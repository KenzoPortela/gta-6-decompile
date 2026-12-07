#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/network/network_141873e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1418812e0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/animation/animation_14212bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449398f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144939a80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7570.h"

void sub_14039dc10(struct class_146697800 *a1, struct s_14039dc10_1 *a2, struct class_1466998a0 *a3, uint64_t a4)
{
    int8_t v1, v9, v20, v111, v150, v366, v442, v444, v520, v552, v602, v656, v712;
    bool v2, v112, v266, v446, v657, v681, v713, v728;
    uint32_t v3, v13, v16, v18, v23, v113, v153, v168, v172, v175, v179, v201, v262, v296, v299, v306,
        v322, v343, v447, v600, v605, v607, v639, v640, v658, v676, v683, v688, v714, v716, v719, v721,
        v723, v726, v773, v776, v779;
    uint64_t v4, v7, v8, v11, v14, v17, v139, v149, v167, v170, v177, v181, v194, v204, v263, v295, v297,
        v300, v302, v313, v329, v353, v441, v502, v519, v551, v601, v603, v614, v623, v642, v645, v677,
        v692, v699, v715, v718, v720, v722, v771, v774, v777;
    int32_t v5;
    struct s_144efb860_0 *v6;
    struct s_14039dc10_34 *v10;
    struct class_146696f80 *v12, *v22;
    struct s_14039dc10_37 *v15;
    uint8_t v19;
    struct s_14039dc10_39 *v21;
    uint128_t v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v102,
        v103, v104, v105, v106, v107, v109, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v137, v138, v140, v141, v142,
        v143, v144, v151, v152, v161, v166, v174, v176, v180, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v195, v196, v197, v198, v202, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v265, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v301, v303, v304, v307,
        v308, v309, v310, v311, v312, v314, v315, v316, v317, v318, v319, v320, v323, v324, v325, v326,
        v327, v328, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v354, v355, v356, v357, v359, v360, v361, v362, v363, v364,
        v365, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381,
        v382, v383, v384, v385, v386, v387, v388, v389, v391, v393, v394, v395, v396, v397, v398, v399,
        v400, v401, v402, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416,
        v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432,
        v433, v434, v435, v436, v437, v438, v439, v440, v443, v449, v450, v451, v452, v453, v454, v455,
        v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471,
        v472, v473, v474, v475, v476, v477, v478, v480, v482, v483, v484, v485, v486, v487, v488, v489,
        v490, v491, v492, v493, v494, v495, v496, v497, v498, v503, v505, v506, v507, v509, v510, v511,
        v512, v513, v514, v515, v516, v518, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530,
        v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546,
        v547, v548, v549, v550, v554, v555, v557, v558, v561, v562, v563, v564, v565, v566, v567, v568,
        v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584,
        v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v608,
        v609, v610, v611, v612, v613, v615, v616, v617, v618, v619, v620, v621, v622, v624, v625, v626,
        v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v641, v643, v644, v646, v647,
        v648, v649, v650, v651, v652, v653, v654, v655, v659, v662, v663, v664, v665, v666, v667, v668,
        v669, v670, v671, v672, v673, v674, v675, v680, v682, v684, v685, v686, v687, v689, v690, v691,
        v693, v694, v695, v696, v697, v698, v700, v701, v702, v703, v704, v705, v706, v707, v708, v709,
        v710, v711, v733, v734, v735, v746, v747, v762, v763, v764;
    struct s_14039dc10_55 *v25;
    struct s_14039dc10_56 *v26;
    struct class_146697800 *v100;
    struct s_14039dc10_40 *v101, *v390;
    void *v108, *v114, *v148, *v157, *v163, *v358, *v445, *v501, *v553, *v724, *v725, *v729, *v742, *v755,
        *v756, *v757, *v758;
    float v110, v145, v146, v154, v155, v156, v158, v159, v160, v162, v164, v165, v341, v499, v504, v517,
        v559, v560, v660, v679, v727, v730, v731, v732, v736, v737, v738, v739, v740, v741, v743, v744,
        v745, v748, v749, v750, v751, v752, v753, v754, v759, v760, v761, v765, v766, v767, v768, v769,
        v770;
    struct class_1466998a0 *v135;
    struct s_144f62a80_2 *v147;
    struct s_14039dc10_88 *v169;
    struct class_146696f80 *v171;
    struct s_14039dc10_90 *v173;
    struct s_14039dc10_91 *v178;
    v256_t v199;
    struct class_1466998a0 *v200;
    struct class_1466998a0 *v203;
    struct class_1466998a0 *v205;
    struct class_146696f80 *v264;
    struct s_14039dc10_69 *v267;
    struct s_14039dc10_57 *v281, *v403, *v500;
    struct s_144efb860_0 *v294;
    struct class_146696f80 *v298;
    struct s_14039dc10_64 *v305;
    struct s_14039dc10_65 *v321;
    struct s_14039dc10_66 *v342;
    struct s_14039dc10_81 *v392;
    struct class_1466998a0 *v448;
    struct class_1466998a0 *v479;
    struct s_14039dc10_72 *v481;
    struct class_1466998a0 *v508;
    struct class_1466998a0 *v556;
    struct class_146696f80 *v604;
    struct s_14039dc10_75 *v606;
    struct s_14039dc10_76 *v638;
    struct class_1465e2900 *v661;
    struct class_1466998a0 *v678;
    struct s_14039dc10_47 *v717;
    struct s_144e030b0_0 *v772;
    struct s_144e030b0_0 *v775;
    struct s_144e030b0_0 *v778;
    uint64_t local_4258;
    uint32_t local_424c;
    uint64_t local_4248;
    uint8_t local_4240[40];
    uint8_t local_4218[96];
    uint8_t local_41b8[28];
    uint8_t local_4198[12];
    uint8_t local_4188[64];
    uint8_t local_4148[20];
    uint8_t local_4128[64];
    uint8_t local_40e8[96];
    uint8_t local_4088[64];
    uint128_t local_4048;
    uint128_t local_4038;
    uint128_t local_4028;
    uint128_t local_4018;
    uint128_t local_4008;
    uint128_t local_3ff8;
    uint128_t local_3fe8;
    uint8_t local_3fd8[16];
    uint128_t local_3fc8;
    uint128_t local_3fb8;
    uint128_t local_3fa8;
    uint128_t local_3f98;
    uint128_t local_3f88;
    uint128_t local_3f78;
    uint128_t local_3f68;
    uint128_t local_3f58;
    uint128_t local_3f48;
    uint128_t local_3f38;
    uint128_t local_3f28;
    uint128_t local_3f18;
    uint128_t local_3f08;
    uint128_t local_3ef8;
    uint128_t local_3ee8;
    uint128_t local_3ed8;
    uint128_t local_3ec8;
    uint128_t local_3eb8;
    uint128_t local_3ea8;
    uint128_t local_3e98;
    uint128_t local_3e88;
    uint128_t local_3e78;
    uint128_t local_3e68;
    uint128_t local_3e58;
    uint128_t local_3e48;
    uint128_t local_3e38;
    uint8_t local_3e28[16];
    uint128_t local_3e18;
    uint128_t local_3e08;
    uint8_t local_3df8[16];
    uint128_t local_3de8;
    uint128_t local_3dd8;
    uint128_t local_3dc8;
    uint128_t local_3db8;
    uint8_t local_3da8[12];
    uint128_t local_3d98;
    uint128_t local_3d88;
    uint128_t local_3d78;
    uint128_t local_3d68;
    uint128_t local_3d58;
    uint128_t local_3d48;
    uint8_t local_3d38[16];
    uint128_t local_3d28;
    uint128_t local_3d18;
    uint128_t local_3d08;
    uint128_t local_3cf8;
    uint8_t local_3ce8[16];
    uint128_t local_3cd8;
    uint32_t local_3cc8;
    uint128_t local_3cb8;
    uint32_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint8_t local_3c58[16];
    uint128_t local_3c48;
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = a1->f0x60_8;
    *(uint64_u *)&local_4240[32] = a4;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = a1->f0x20_64;
    v5 = 1 - v3;
    local_424c = v5;
    *(uint64_u *)&local_4218[88] = v4;
    v6 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
    *(ptr_u *)&local_4188[40] = ((char *)((void *)a1)) + (int64_t)v5 * 560 + 176;
    v7 = sub_144f62e80(v6);
    v8 = (int32_t)(5 - v3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_4240))->ctor_2(a2, *(uint8_t *)(v7 + v8 + 140), (uint32_t)v5);
    *(ptr_u *)local_4240 = (void *)&g_14669b0e0;
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + v8 + 140);
    *(uint64_u *)&local_4218[56] = v8;
    *(uint64_u *)&local_4128[56] = v5;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_41b8))->ctor_2(a3, v9, (uint32_t)v5);
    v10 = ((struct s_14039dc10_34 *)(*(ptr_u *)&local_4240[8]));
    *(ptr_u *)local_41b8 = (void *)&g_14669b0e0;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v10->f0x3b30_64 + 8))));
    v12 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
    v13 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
    *(ptr_u *)local_4198 = v12;
    *(uint32_u *)&local_4198[8] = v13;
    v14 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v12->f0x3b30_64 + 8))));
    v15 = ((struct s_14039dc10_37 *)(*(ptr_u *)&local_4240[8]));
    v16 = *(uint32_u *)(v14 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 60);
    *(ptr_u *)local_40e8 = v15;
    *(uint32_u *)&local_40e8[8] = v16;
    v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v15->f0x3b30_64 + 8))));
    v18 = *(uint32_u *)(v17 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 60);
    *(uint64_u *)local_3c38 = *(uint64_u *)&local_4240[8];
    *(uint32_u *)&local_3c38[8] = v18;
    sub_1403a1c80(((struct s_1403a1c80_0 *)(local_3c38)), 1);
    local_4248 = (uint64_t)a2;
    sub_1403a3a10(a1, local_3c58, a3, a2);
    local_3c48 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    sub_1403a3400(local_4240, local_3c58, &local_3c48, 1);
    v19 = a1->f0xf78_64;
    local_4258 = (uint64_t)a3;
    *(ptr_u *)&local_4188[32] = a1;
    if ((v19 & 3) != 0) {
        v20 = v19 > -1;
        if (v19 < 0) {
            v21 = (struct s_14039dc10_39 *)local_4248;
            sub_1403a2a40(((struct s_1403a2a40_0 *)(*(uint64_u *)&local_4188[40])), local_3c38, v21, 0);
            v22 = v12;
            v23 = v13;
            v24 = *(uint128_t *)local_3c38;
        } else if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            v21 = (struct s_14039dc10_39 *)local_4248;
            sub_1403a2a40(((struct s_1403a2a40_0 *)(*(uint64_u *)&local_4188[40])), local_3c38, v21, 0);
            v22 = v12;
            v23 = v13;
            v24 = *(uint128_t *)local_3c38;
        } else {
            v25 = ((struct s_14039dc10_55 *)(*(ptr_u *)(*(uint64_u *)&local_4188[32] + 3904)));
            v26 = (struct s_14039dc10_56 *)sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v25)) + 560)), v25->f0x78c_32);
            sub_14436a200(local_4128, v26->f0x100_32, v26->f0x104_32);
            sub_1451e9330(v12, v13, ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
            v27 = *(uint128_t *)local_3c38;
            v28 = *(uint128_t *)local_3c28;
            v29 = *(uint128_t *)&local_3c28[16];
            v30 = *(uint32_u *)&local_3c28[24];
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
            v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
            v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v27, 2, 0, 5, 4);
            v38 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
            v40 = v_fadd32x4(v37, v39);
            v41 = v_fsub32x4(v37, v39);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
            v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v45 = (uint32_t)v42;
            v46 = *(uint32_u *)local_3c38;
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = *(uint32_u *)&local_3c28[4];
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint32_u *)&local_4128[8];
            v51 = (uint32_t)v_fcmp_olt32x4(0, v34);
            v52 = *(uint32_u *)local_4128;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = *(uint32_u *)&local_4128[4];
            v55 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v31) & v_fcmp_olt32x4(v49, v31), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v49), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
            v56 = *(uint32_u *)&local_4128[12];
            v57 = v_shuffle32x4(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55, 0, 1, 2, 7);
            v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
            v59 = v_shuffle32x4(v58, v57, 0, 5, 2, 7);
            v60 = v_shuffle32x4(v58, v57, 4, 1, 2, 7);
            v61 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle64x2(v57, v58, 1, 2), v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v57, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            v62 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v61);
            a3->vt->vf17(a3, local_3c38, v61, v53);
            v63 = *(uint128_t *)local_3c38;
            v64 = *(uint128_t *)local_3c28;
            v65 = *(uint128_t *)&local_3c28[16];
            v66 = *(uint32_u *)local_3c38;
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = *(uint32_u *)&local_3c28[4];
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = *(uint32_u *)&local_3c28[24];
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = v_shuffle32x4(v65, v_shuffle32x4(v63, v64, 0, 5, 2, 3), 4, 5, 2, 3);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 6), v_shuffle32x4(v72, v72, 1, 2, 4, 5));
            v74 = v_fadd32x4(v73, v_shuffle32x4(v72, v72, 0, 1, 6, 4));
            v75 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v72, v73), v74, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v76 = rsqrtps(v75);
            v77 = v_shuffle32x4(v_shuffle32x4(v64, v65, 4, 5, 2, 3), v63, 2, 0, 5, 4);
            v78 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v65, 0, 5, 2, 3);
            v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 4);
            v80 = v_fadd32x4(v77, v79);
            v81 = v_fsub32x4(v77, v79);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v83 = v_shuffle32x4(v80, v81, 4, 1, 2, 3);
            v84 = v_shuffle32x4(v80, v81, 0, 5, 2, 3);
            v85 = (uint32_t)v82;
            v86 = (uint32_t)v_fcmp_olt32x4(0, v74);
            v87 = v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), v_shuffle32x4(v81, v75, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v67, v71) & v_fcmp_olt32x4(v69, v71), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v80, v81, 1, 0, 6, 6), v75, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v67, v69), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v84, v84, 1, 2), v75, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 2, 5, 4), v75, 4, 1, 2, 3), v_shuffle32x4(v85, v85, 0, 0, 0, 0)))));
            v88 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            v89 = v_shuffle32x4(v88, v62, 0, 5, 2, 7);
            v90 = (uint32_t)v87;
            v91 = v_shuffle32x4(v88, v62, 4, 1, 2, 7);
            v22 = ((struct class_146696f80 *)(*(ptr_u *)local_4198));
            v23 = *(uint32_u *)&local_4198[8];
            v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6)), v_shuffle32x4(v91, v91, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle64x2(v62, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v62, v_shuffle32x4(v87, v87, 3, 3, 7, 7)))))));
            v21 = (struct s_14039dc10_39 *)local_4248;
            v20 = 1;
        }
    } else {
        v20 = 0;
        v21 = (struct s_14039dc10_39 *)local_4248;
        sub_1403a2a40(((struct s_1403a2a40_0 *)(*(uint64_u *)&local_4188[40])), local_3c38, v21, 0);
        v22 = v12;
        v23 = v13;
        v24 = *(uint128_t *)local_3c38;
    }
    sub_1451e9330(v22, v23, ((struct s_14031f560_33 *)(local_4218)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
    v92 = *(uint128_t *)local_3c38;
    v93 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v94 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v95 = v_fneg32x4(v94);
    v96 = v_fmuladd32x4(v95, v_shuffle32x4(v92, v92, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 0, 5, 7), v93));
    v97 = v_fadd32x4(v96, v96);
    v98 = v_fadd32x4(v_fmuladd32x4(v97, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v92), v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v93)));
    VCALL(v21, 60)(v21, &local_3c68, v94, v97);
    sub_1415d4170(v21, &local_3c78);
    v99 = local_3c78;
    v100 = ((struct class_146697800 *)(*(ptr_u *)&local_4188[32]));
    v101 = (struct s_14039dc10_40 *)v100->f0x20_64;
    v102 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7)), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v_shuffle32x4(v99, v99, 1, 2, 4, 7)));
    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = rsqrtps(v105);
    v107 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v105), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102), local_3c68);
    if (v101->f0x731_8 != 1 || (v100->f0xf7c_8 & 4) == 0) {
        *(uint32_u *)&local_4240[32] = ((uint64_t)v101 & 0xffffffffffffff00) | 1;
    } else {
        v108 = *(ptr_u *)&local_4240[32];
        if (v108 == NULL) {
            v109 = 0;
            v110 = 0.0f;
        } else {
            v111 = v100->f0x60_8;
            v112 = v111 == 0;
            if (v111 < 2) {
                v113 = v112;
            } else {
                v113 = v100->f0x1060_32;
            }
            v114 = ((char *)(v108)) + (int64_t)(int32_t)(1 - v113) * 12;
            v115 = *(uint32_u *)(((char *)(v114)) + 16);
            v109 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v110 = *(float_u *)(((char *)(v114)) + 24);
        }
        *(uint128_t *)&local_40e8[64] = v109;
        sub_1415d4170(((struct class_146699020 *)(local_4248)), &local_3c88);
        *(uint32_u *)&local_4240[32] = 0;
        v116 = (uint128_t)as_u32(v110 * 0.5f);
        v117 = (uint128_t)as_u32(v110 * 0.31830987f);
        v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
        v119 = (v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v120 = v_ftosi_rtz32x4(v_fadd32x4(v118, v119));
        v121 = v_sitof32x4(v120);
        v122 = v_fmuladd32x4(v121, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v121, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v116, v116, 0, 0, 0, 0)));
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v_fmuladd32x4(v_fmul32x4(v123, v122), v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v122);
        v126 = v120 & u128(0x100000001, 0x100000001);
        v127 = v_select32x4(v_eq32x4(v126, 0), v125, v124);
        v128 = v_select32x4(v_sub32x4(0, v126), v125, v124);
        v129 = v_select32x4(v_eq32x4(v_sub32x4(v120, v_eq32x4(v119, v119)) & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000));
        v130 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v120 & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000)), local_3c88), v129, 0, 1, 2, 7);
        v131 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
        v132 = v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7));
        v133 = v_fmuladd32x4(v132, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
        v134 = v_fadd32x4(v133, v133);
        v107 = v_fadd32x4(v_fmuladd32x4(v134, v_shuffle32x4(v129, v129, 3, 3, 7, 7), v107), v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131)));
    }
    v135 = (struct class_1466998a0 *)local_4258;
    sub_1415d4170(((struct class_146699020 *)(local_4248)), &local_3fb8);
    local_3fc8 = v107;
    sub_1451e9330(v22, v23, ((struct s_14031f560_33 *)(local_4218)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
    v136 = *(uint128_t *)&local_3c28[16];
    v137 = v136 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v138 = u128(0x3f80000000000000, 0x0);
    } else {
        v139 = v12->vt->vf30(v12, v13);
        v12->vt->vf33(v12, (uint32_t)v139, local_3c38);
        v138 = *(uint128_t *)local_3c38;
    }
    v140 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
    v141 = v_fneg32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7));
    v142 = v_fmuladd32x4(v141, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v140, v_shuffle32x4(v137, v137, 2, 0, 5, 7)));
    v143 = v_fadd32x4(v142, v142);
    v144 = local_3fb8;
    local_3c98 = v_fadd32x4(v_fmuladd32x4(v141, v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7), v140)), v_fmuladd32x4(v143, v_shuffle32x4(v138, v138, 3, 3, 7, 7), v_fneg32x4(v136)));
    local_3ec8 = v144;
    sub_1403a4940(((struct s_14001cf40_32 *)(local_4198)), &local_3c98, &local_3fc8, &local_3ec8);
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v145 = v100->f0xfc0_f32;
        *(uint128_t *)&local_4218[64] = v107;
        if (v145 >= 0.0f) {
            v146 = v145;
        } else {
            v147 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(v100->f0x28_64 + 56) + 152))));
            v148 = *(ptr_u *)(*(uint64_u *)(v100->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v148)) + ((uint64_t)*(uint8_t *)(((char *)(v148)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v147);
            v149 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
            v150 = *(uint8_t *)(v149 + *(uint64_u *)&local_4218[56] + 140);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_4218))->ctor_2(local_3c38, v150, local_424c);
            *(ptr_u *)local_4218 = (void *)&g_14669b0e0;
            sub_144e04300(((struct s_14212dc80_1 *)(local_4218)), local_4188);
            VCALL(local_4218, 11)(local_4218, local_4128);
            v151 = *(uint128_t *)local_4128;
            v152 = rcpps(v151);
            local_3cb8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v152, v151, u128(0xbf800000bf800000, 0xbf800000bf800000))), v152, v152), *(uint128_u *)local_4188);
            sub_1449398f0(&local_3ca8, local_4218, &local_3cb8);
            v153 = local_3ca8;
            v100->f0xfb0_32 = v153;
            v100->f0xfb4_32 = v153;
            v100->f0xfc0_64 = 0x41490fdb00000000;
            local_3cd8 = u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4);
            sub_1449398f0(&local_3cc8, local_4218, &local_3cd8);
            v154 = v100->f0xfc0_f32;
            v155 = as_f32(local_3cc8);
            if (!(v154 >= 0.0f)) {
                v156 = v155;
            } else {
                v157 = (void *)v100->f0xfb8_64;
                if (v157 != NULL) {
                    v154 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v157, 1))(v157));
                }
                v158 = v100->f0xfb0_f32;
                v156 = f32_fma(v154, v100->f0xfb4_f32 - v158, v158);
            }
            v100->f0xfb0_f32 = v156;
            v100->f0xfb4_f32 = v155;
            v100->f0xfc0_32 = 0;
            *(ptr_u *)local_3c38 = (void *)&g_146696f80;
            sub_144e2aa90(local_3c28);
            v146 = v100->f0xfc0_f32;
        }
        v159 = v100->f0x40_f32;
        if (!(0.0f >= v159)) {
            if (v146 >= 0.0f) {
                v160 = v100->f0xfc4_f32;
                v161 = (uint128_t)as_u32(v100->f0xfb0_f32 - v100->f0xfb4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v162 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v160 <= 0.0f) & insert128(v161, as_u32(as_f32((uint32_t)v161) / v160), 0, 32)));
                if (!(v162 > 0.0f)) {
                    v146 = 1.0f;
                } else {
                    v146 = f32_min_x86(v159 / v162 + v146, 1.0f);
                }
                v100->f0xfc0_f32 = v146;
            }
        }
        v163 = (void *)v100->f0xfb8_64;
        if (v163 == NULL) {
            v164 = v146;
        } else {
            v164 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v163, 1))(v163));
        }
        v165 = v100->f0xfb0_f32;
        v166 = (uint128_t)as_u32(f32_fma(v164, v100->f0xfb4_f32 - v165, v165));
        local_3cf8 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
        sub_144939a80(local_3ce8, local_4240, &local_3cf8);
        sub_14212bed0(local_4240, local_3ce8, 0);
        v167 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8))));
        v168 = *(uint32_u *)(v167 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 76);
        v169 = ((struct s_14010ab40_32 *)(*(ptr_u *)&local_4240[8]));
        *(uint64_u *)local_4128 = *(uint64_u *)&local_41b8[8];
        *(uint32_u *)&local_4128[8] = v168;
        v170 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v169->f0x3b30_64 + 8))));
        v171 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v172 = *(uint32_u *)(v170 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
        *(ptr_u *)local_4188 = v171;
        *(uint32_u *)&local_4188[8] = v172;
        sub_141571840(((struct s_141571630_0 *)(local_4128)), &local_3d08);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_4188)), ((struct s_14001cf40_32 *)(local_4148)));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_4128)), ((struct s_14001cf40_32 *)(local_3fd8)));
        v173 = ((struct s_14039dc10_90 *)(*(ptr_u *)local_3fd8));
        v174 = local_3d08;
        v175 = *(uint32_u *)&local_3fd8[8];
        if (v175 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v173->f0x8_64)))) {
            v176 = u128(0x3f80000000000000, 0x0);
        } else {
            v177 = VCALL(v173, 30)(v173, v175);
            VCALL(v173, 33)(v173, (uint32_t)v177, local_3c38);
            v176 = *(uint128_t *)local_3c38;
        }
        v178 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4148));
        v179 = *(uint32_u *)&local_4148[8];
        if (v179 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v178->f0x8_64)))) {
            v180 = u128(0x3f80000000000000, 0x0);
        } else {
            v181 = VCALL(v178, 30)(v178, v179);
            VCALL(v178, 33)(v178, (uint32_t)v181, local_3c38);
            v180 = *(uint128_t *)local_3c38;
        }
        v182 = v_shuffle32x4(v176 ^ u128(0x8000000080000000, 0x8000000080000000), v176, 0, 1, 2, 7);
        v183 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
        v184 = v_fneg32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7));
        v185 = v_fmuladd32x4(v184, v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmul32x4(v183, v_shuffle32x4(v174, v174, 2, 0, 5, 7)));
        v186 = v_fadd32x4(v185, v185);
        v187 = v_fadd32x4(v_fmuladd32x4(v186, v_shuffle32x4(v176, v176, 3, 3, 7, 7), v174), v_fmuladd32x4(v184, v_shuffle32x4(v186, v186, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7), v183)));
        v188 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
        v189 = v_fneg32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7));
        v190 = v_fmuladd32x4(v189, v_shuffle32x4(v187, v187, 1, 2, 4, 7), v_fmul32x4(v188, v_shuffle32x4(v187, v187, 2, 0, 5, 7)));
        v191 = v_fadd32x4(v190, v190);
        sub_1451e9330(v171, v172, ((struct s_14031f560_33 *)(local_4218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
        v192 = *(uint128_t *)local_3c28;
        if (__builtin_expect(!!(v172 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v171->f0x8_64)))), 1)) {
            v193 = u128(0x3f80000000000000, 0x0);
        } else {
            v194 = v171->vt->vf30(v171, v172);
            v171->vt->vf33(v171, (uint32_t)v194, local_3c38);
            v193 = *(uint128_t *)local_3c38;
        }
        v195 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
        v196 = v_fneg32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 7));
        v197 = v_fmuladd32x4(v196, v_shuffle32x4(v192, v192, 1, 2, 4, 7), v_fmul32x4(v195, v_shuffle32x4(v192, v192, 2, 0, 5, 7)));
        v198 = v_fadd32x4(v197, v197);
        *(uint128_t *)local_4218 = v_fadd32x4(v_fmuladd32x4(v198, v_shuffle32x4(v193, v193, 3, 3, 7, 7), v192), v_fmuladd32x4(v196, v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v198, v198, 2, 0, 5, 7), v195)));
        local_3f68 = v_fadd32x4(v_fmuladd32x4(v191, v_shuffle32x4(v180, v180, 3, 3, 7, 7), v187), v_fmuladd32x4(v189, v_shuffle32x4(v191, v191, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7), v188)));
        sub_1415f96f0(((struct s_14001cf40_32 *)(local_4188)), local_4218, &local_3f68);
        if (__builtin_expect(!!((v100->f0xf78_8 & 2) != 0), 1)) {
            *(uint64_u *)local_4218 = 0;
            *(uint64_u *)&local_4218[8] = 0x3f80000000000000;
            *(uint64_u *)&local_4218[16] = 0;
            *(uint64_u *)&local_4218[24] = 0x3f80000000000000;
            *(uint64_u *)&local_4218[32] = 0;
            *(uint64_u *)&local_4218[40] = 0x3f80000000000000;
            sub_1413407e0(local_4218, ((struct s_14133ea40_1 *)(local_4240)));
            v199 = *(v256_u *)(((char *)((void *)v100)) + 2528);
            v200 = (struct class_1466998a0 *)local_4258;
            *(v256_u *)&local_4128[16] = *(v256_u *)(((char *)((void *)v100)) + 2544);
            *(v256_u *)local_4128 = v199;
            v201 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v200->f0x3b30_64 + 8)))) + 56);
            if (v201 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v200->f0x8_64)))) {
                v202 = u128(0x3f80000000000000, 0x0);
            } else {
                v203 = (struct class_1466998a0 *)local_4258;
                v204 = v203->vt->vf30(v203, v201);
                v203->vt->vf33(v203, (uint32_t)v204, local_3c38);
                v202 = *(uint128_t *)local_3c38;
            }
            v205 = (struct class_1466998a0 *)local_4258;
            v205->vt->vf17(v205, local_3c38);
            v206 = *(uint128_t *)local_3c38;
            v207 = *(uint128_t *)local_3c28;
            v208 = *(uint128_t *)&local_3c28[16];
            v209 = *(uint32_u *)local_3c38;
            v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
            v211 = *(uint32_u *)&local_3c28[4];
            v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
            v213 = *(uint32_u *)&local_3c28[24];
            v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
            v215 = v_shuffle32x4(v208, v_shuffle32x4(v206, v207, 0, 5, 2, 3), 4, 5, 2, 3);
            v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 2, 0, 5, 6), v_shuffle32x4(v215, v215, 1, 2, 4, 5));
            v217 = v_fadd32x4(v216, v_shuffle32x4(v215, v215, 0, 1, 6, 4));
            v218 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v215, v216), v217, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v219 = rsqrtps(v218);
            v220 = v_shuffle32x4(v_shuffle32x4(v207, v208, 4, 5, 2, 3), v206, 2, 0, 5, 4);
            v221 = v_shuffle32x4(v_shuffle32x4(v206, v207, 4, 5, 2, 3), v208, 0, 5, 2, 3);
            v222 = v_shuffle32x4(v221, v221, 1, 2, 4, 4);
            v223 = v_fadd32x4(v220, v222);
            v224 = v_fsub32x4(v220, v222);
            v225 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v219, v219), v218), u128(0x3f0000003f000000, 0x3f0000003f000000)), v219, v219), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v226 = v_shuffle32x4(v223, v224, 4, 1, 2, 3);
            v227 = v_shuffle32x4(v223, v224, 0, 5, 2, 3);
            v228 = (uint32_t)v225;
            v229 = (uint32_t)v_fcmp_olt32x4(0, v217);
            v230 = v_select32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v225, v225, 3, 3, 7, 7), v_shuffle32x4(v224, v218, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v210, v214) & v_fcmp_olt32x4(v212, v214), v_fmul32x4(v_shuffle32x4(v225, v225, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v223, v224, 1, 0, 6, 6), v218, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v210, v212), v_fmul32x4(v_shuffle32x4(v225, v225, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v227, v227, 1, 2), v218, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v226, v226, 0, 2, 5, 4), v218, 4, 1, 2, 3)))));
            v231 = v202 ^ u128(0x8000000080000000, 0x8000000080000000);
            v232 = v_shuffle32x4(v231, v202, 0, 5, 2, 7);
            v233 = (uint32_t)v230;
            v234 = v_shuffle32x4(v231, v202, 4, 1, 2, 7);
            v235 = v100->f0x9d4_32;
            v236 = v100->f0x9dc_32;
            v237 = v100->f0x9d8_32;
            v238 = v_fmuladd32x4(v_shuffle32x4(v230, v230, 2, 2, 6, 6), v_shuffle32x4(v234, v234, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v230, v230, 1, 1, 5, 5), v_shuffle64x2(v202, v231, 1, 2), v_fmuladd32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_shuffle32x4(v232, v232, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v230, v230, 3, 3, 7, 7), v202))));
            v239 = v100->f0x9d0_32;
            v240 = v_shuffle32x4(v238 ^ u128(0x8000000080000000, 0x8000000080000000), v238, 0, 1, 2, 7);
            v241 = v240 ^ u128(0x8000000080000000, 0x8000000080000000);
            v242 = v_shuffle32x4(v241, v240, 0, 5, 2, 7);
            v243 = v_shuffle32x4(v241, v240, 4, 1, 2, 7);
            local_3d18 = v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle32x4(v243, v243, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle64x2(v240, v241, 1, 2), v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v242, v242, 3, 2, 5, 4), v_fmul32x4(v240, v_shuffle32x4(v236, v236, 0, 0, 0, 0)))));
            local_3f88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_3f78 = u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2);
            local_3f98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1403a21a0(local_3c38, &local_3d18, &local_3f78, &local_3f88, ((uint64_t)(&local_3f98)));
            v244 = *(uint128_t *)local_3c38;
            v245 = v_shuffle32x4(v241, v238, 0, 1, 2, 7);
            v246 = (uint32_t)v238;
            v247 = v244 ^ u128(0x8000000080000000, 0x8000000080000000);
            v248 = v_shuffle32x4(v247, v244, 0, 5, 2, 7);
            v249 = v_shuffle32x4(v247, v244, 4, 1, 2, 7);
            v250 = v245 ^ u128(0x8000000080000000, 0x8000000080000000);
            v251 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v238, v238, 2, 2, 6, 6)), v_shuffle32x4(v249, v249, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v238, v238, 1, 1, 5, 5), v_shuffle64x2(v244, v247, 1, 2), v_fmuladd32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_shuffle32x4(v248, v248, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v238, v238, 3, 3, 7, 7), v244))))));
            v252 = v_shuffle32x4(v250, v245, 0, 5, 2, 7);
            v253 = (uint32_t)v251;
            v254 = v_shuffle32x4(v250, v245, 4, 1, 2, 7);
            v255 = v_fmuladd32x4(v_shuffle32x4(v251, v251, 2, 2, 6, 6), v_shuffle32x4(v254, v254, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v251, v251, 1, 1, 5, 5), v_shuffle64x2(v245, v250, 1, 2), v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), v_shuffle32x4(v252, v252, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v251, v251, 3, 3, 7, 7), v245))));
            v256 = *(uint128_t *)local_4128;
            v257 = (uint32_t)v255;
            v258 = v256 ^ u128(0x8000000080000000, 0x8000000080000000);
            v259 = v_shuffle32x4(v258, v256, 0, 5, 2, 7);
            v260 = v_shuffle32x4(v258, v256, 4, 1, 2, 7);
            *(uint128_t *)local_4128 = v_fmuladd32x4(v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_shuffle32x4(v260, v260, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_shuffle64x2(v256, v258, 1, 2), v_fmuladd32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_shuffle32x4(v259, v259, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v255, v255, 3, 3, 7, 7), v256))));
            v261 = (uint128_t)as_u32(f32_max_x86(f32_fma(v100->f0x40_f32 + v100->f0x48_f32, -20.0f, 1.0f), 0.0f));
            local_3fa8 = v_shuffle32x4(v261, v261, 0, 0, 0, 0);
            sub_141340930(local_4218, &local_3fa8, local_4128);
            sub_1403a7030(local_4218, ((struct s_1403a7030_1 *)(local_4240)));
        }
        v262 = v100->f0x1088_32;
        v263 = sub_141570710(v100->f0x1050_32, v262);
        v107 = *(uint128_t *)&local_4218[64];
        v135 = (struct class_1466998a0 *)local_4258;
        v264 = (struct class_146696f80 *)local_4248;
        if ((!((v262 >> 8) & 1) & (uint8_t)v263) != 1) {
            v265 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v266 = !(as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(v100)))) > 0.75f);
            v265 = u128(0x8000000080000000, 0x8000000080000000);
            v100->f0xf78_64 = (v100->f0xf78_64 & 0xfffffffffffffdff) | ((uint32_t)!v266 << 9);
        }
    } else {
        v264 = (struct class_146696f80 *)local_4248;
        if ((v100->f0xf78_8 & 1) != 0) {
            if (*(uint8_t *)(v100->f0x20_64 + 1841) != 1) {
                v135->vt->vf22(v135, local_4218);
                if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8)))) + 123) != 1), 1)) {
                    *(uint128_t *)local_4088 = *(uint128_t *)local_4218;
                } else {
                    v267 = (struct s_14039dc10_69 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8))));
                    v268 = v267->f0x40_32;
                    v269 = v267->f0x44_32;
                    v270 = v267->f0x48_32;
                    v135->vt->vf17(v135, local_3c38);
                    v271 = *(uint128_t *)local_3c38;
                    v272 = *(uint128_t *)&local_3c28[16];
                    v273 = *(uint128_t *)local_3c28;
                    v274 = v_shuffle32x4(v271, v272, 0, 4, 1, 5);
                    v275 = v_shuffle32x4(v273, 0, 0, 4, 1, 5);
                    *(uint128_t *)local_4088 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v271, v272, 2, 6, 3, 7), v_shuffle32x4(v273, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v269, v269, 0, 0, 0, 0), v_shuffle32x4(v274, v275, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v274, v275, 0, 4, 1, 5), v_shuffle32x4(v268, v268, 0, 0, 0, 0))))), *(uint128_u *)local_4218);
                }
                sub_1415d4110(v135, &local_3d28, local_4088);
                v276 = local_3d28;
                v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
                v280 = rsqrtps(v279);
                *(uint128_t *)&local_4188[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v279), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v280, v280), v279), u128(0x3f0000003f000000, 0x3f0000003f000000)), v280, v280), v276), 0x3f80000000000000);
            } else {
                v281 = (struct s_14039dc10_57 *)v100->f0xf40_64;
                v282 = *(uint64_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v281)) + 560)), v281->f0x78c_32) + 72);
                v283 = v_fmul32x4(v282, v282);
                v284 = (uint32_t)v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                v285 = v_shuffle32x4(v284, v284, 0, 0, 0, 0);
                v286 = rsqrtps(v285);
                v287 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v285) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v286, v286), v285), u128(0x3f0000003f000000, 0x3f0000003f000000)), v286, v286), v_shuffle32x4(v282, v282, 0, 1, 4, 4));
                v264->vt->vf17(v264, local_3c38);
                v288 = *(uint128_t *)local_3c38;
                v289 = *(uint128_t *)&local_3c28[16];
                v290 = *(uint128_t *)local_3c28;
                v291 = v_shuffle32x4(v288, v289, 0, 4, 1, 5);
                v292 = v_shuffle32x4(v290, 0, 0, 4, 1, 5);
                v293 = (uint32_t)v287;
                *(uint128_t *)&local_4188[48] = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v288, v289, 2, 6, 3, 7), v_shuffle32x4(v290, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v291, v292, 2, 6, 3, 7), v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v291, v292, 0, 4, 1, 5), v_shuffle32x4(v293, v293, 0, 0, 0, 0))));
            }
            sub_1415d4170(((struct class_146699020 *)(v135)), local_3fd8);
            v294 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8)));
            *(uint128_t *)&local_40e8[80] = *(uint128_t *)local_3fd8;
            v295 = sub_144f62e80(v294);
            v296 = *(uint32_u *)(v295 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 76);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_41b8[8])), v296, ((struct s_14031f560_33 *)(local_4128)), 0);
            v297 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
            v298 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
            v299 = *(uint32_u *)(v297 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
            sub_1451e9330(v298, v299, ((struct s_14031f560_33 *)(local_4188)), 0);
            v300 = v298->vt->vf49(v298, v299);
            if ((uint8_t)v300 == 255) {
                *(ptr_u *)local_3c38 = (void *)&g_1462feb60;
                *(uint64_u *)&local_3c38[8] = 0;
                *(uint8_t *)local_3c28 = 255;
            } else {
                v298->vt->vf9(v298, local_3c38, (uint32_t)v300);
            }
            sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v298->f0x3b30_64 + 8))));
            sub_1451e9330(v298, v299, ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_141342c90(((struct s_140045f20_0 *)(local_4218)), ((struct s_140003c30_33 *)(local_3c38)));
            v301 = *(uint128_t *)local_3c38;
            v302 = v298->vt->vf49(v298, v299);
            *(uint128_t *)&local_4218[64] = v107;
            if ((uint8_t)v302 == 255) {
                *(ptr_u *)local_3c38 = (void *)&g_1462feb60;
                *(uint64_u *)&local_3c38[8] = 0;
                *(uint8_t *)local_3c28 = 255;
            } else {
                v298->vt->vf9(v298, local_3c38, (uint32_t)v302);
            }
            v303 = v_fmul32x4(v301, u128(0xbf000000, 0xbf00000000000000));
            sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v298->f0x3b30_64 + 8))));
            sub_1451e9330(v298, v299, ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_141342c90(((struct s_140045f20_0 *)(local_4218)), ((struct s_140003c30_33 *)(local_3c38)));
            v304 = *(uint128_t *)local_3c38;
            v135->vt->vf19(v135, local_3d38, 1);
            sub_1415d4110(v135, &local_3fe8, local_3d38);
            v305 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4188));
            v306 = *(uint32_u *)&local_4188[16];
            sub_14536b740(v305, *(uint64_u *)&local_4188[8], ((struct s_14029a420_1 *)(local_3c38)));
            v307 = *(uint128_t *)local_3c38;
            v308 = *(uint128_t *)local_3c28;
            v309 = *(uint128_t *)&local_3c28[16];
            v310 = *(uint128_t *)&local_3c28[32];
            if (v306 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v305->f0x8_64)))) {
                v311 = u128(0x3f80000000000000, 0x0);
                v312 = 0;
            } else {
                v313 = VCALL(v305, 30)(v305, v306);
                VCALL(v305, 33)(v305, (uint32_t)v313, local_3c38);
                v312 = *(uint128_t *)local_3c28;
                v311 = *(uint128_t *)local_3c38;
            }
            v314 = (uint32_t)v303;
            v315 = v_fmul32x4(v304, u128(0x3f000000, 0xbf00000000000000));
            v316 = v_fmuladd32x4(v_shuffle32x4(v303, v303, 2, 2, 6, 6), v309, v_fmuladd32x4(v_shuffle32x4(v303, v303, 1, 1, 5, 5), v308, v_fmuladd32x4(v_shuffle32x4(v314, v314, 0, 0, 0, 0), v307, v310)));
            v317 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
            v318 = v_fneg32x4(v_shuffle32x4(v311, v311, 2, 0, 5, 7));
            v319 = v_fmuladd32x4(v318, v_shuffle32x4(v316, v316, 1, 2, 4, 7), v_fmul32x4(v317, v_shuffle32x4(v316, v316, 2, 0, 5, 7)));
            v320 = v_fadd32x4(v319, v319);
            local_3d48 = v_fadd32x4(v_fmuladd32x4(v320, v_shuffle32x4(v311, v311, 3, 3, 7, 7), v_fadd32x4(v316, v312)), v_fmuladd32x4(v318, v_shuffle32x4(v320, v320, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v320, v320, 2, 0, 5, 7), v317)));
            sub_1415d4110(v135, &local_3ff8, &local_3d48);
            v321 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4188));
            v322 = *(uint32_u *)&local_4188[16];
            sub_14536b740(v321, *(uint64_u *)&local_4188[8], ((struct s_14029a420_1 *)(local_3c38)));
            v323 = *(uint128_t *)local_3c38;
            v324 = *(uint128_t *)local_3c28;
            v325 = *(uint128_t *)&local_3c28[16];
            v326 = *(uint128_t *)&local_3c28[32];
            if (v322 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v321->f0x8_64)))) {
                v327 = u128(0x3f80000000000000, 0x0);
                v328 = 0;
            } else {
                v329 = VCALL(v321, 30)(v321, v322);
                VCALL(v321, 33)(v321, (uint32_t)v329, local_3c38);
                v327 = *(uint128_t *)local_3c38;
                v328 = *(uint128_t *)local_3c28;
            }
            v330 = (uint32_t)v315;
            v331 = v_fmuladd32x4(v_shuffle32x4(v315, v315, 2, 2, 6, 6), v325, v_fmuladd32x4(v_shuffle32x4(v315, v315, 1, 1, 5, 5), v324, v_fmuladd32x4(v_shuffle32x4(v330, v330, 0, 0, 0, 0), v323, v326)));
            v332 = v_shuffle32x4(v327, v327, 1, 2, 4, 7);
            v333 = v_fneg32x4(v_shuffle32x4(v327, v327, 2, 0, 5, 7));
            v334 = v_fmuladd32x4(v333, v_shuffle32x4(v331, v331, 1, 2, 4, 7), v_fmul32x4(v332, v_shuffle32x4(v331, v331, 2, 0, 5, 7)));
            v335 = v_fadd32x4(v334, v334);
            local_3d68 = v_fadd32x4(v_fmuladd32x4(v335, v_shuffle32x4(v327, v327, 3, 3, 7, 7), v_fadd32x4(v328, v331)), v_fmuladd32x4(v333, v_shuffle32x4(v335, v335, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v335, v335, 2, 0, 5, 7), v332)));
            sub_1415d4110(v135, &local_3d58, &local_3d68);
            v336 = local_3d58;
            v337 = v_fsub32x4(local_3ff8, v336);
            v135->vt->vf60(v135, &local_3d78);
            v338 = v_fmul32x4(v337, local_3d78);
            local_3d88 = v337;
            v339 = v_shuffle32x4(v338, 0, 0, 1, 2, 7);
            v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
            local_3ee8 = local_3fe8;
            local_3ed8 = v336;
            v341 = as_f32((uint32_t)sub_144e9cad0(&local_3ed8, &local_3d88, &local_3ee8));
            v342 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4128));
            v343 = *(uint32_u *)&local_4128[16];
            v344 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fsub32x4(v303, v315), v315);
            v345 = (uint128_t)as_u32(1.0f - v341);
            v346 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7))), v_shuffle32x4((uint128_t)as_u32(v341), (uint128_t)as_u32(v341), 0, 0, 0, 0), v_shuffle32x4(v345, v345, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v303, v344), v344);
            sub_14536b740(v342, *(uint64_u *)&local_4128[8], ((struct s_14029a420_1 *)(local_3c38)));
            v347 = *(uint128_t *)local_3c38;
            v348 = *(uint128_t *)local_3c28;
            v349 = *(uint128_t *)&local_3c28[16];
            v350 = *(uint128_t *)&local_3c28[32];
            if (v343 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v342->f0x8_64)))) {
                v351 = u128(0x3f80000000000000, 0x0);
                v352 = 0;
            } else {
                v353 = VCALL(v342, 30)(v342, v343);
                VCALL(v342, 33)(v342, (uint32_t)v353, local_3c38);
                v351 = *(uint128_t *)local_3c38;
                v352 = *(uint128_t *)local_3c28;
            }
            v354 = (uint32_t)v346;
            v355 = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
            v356 = v_shuffle32x4(v346, v346, 1, 1, 5, 5);
            v357 = v_shuffle32x4(v346, v346, 2, 2, 6, 6);
            v358 = (void *)(uint64_t)v135->vt;
            *(uint128_t *)&local_40e8[32] = v357;
            *(uint128_t *)&local_40e8[16] = v355;
            v359 = v_fmuladd32x4(v357, v349, v_fmuladd32x4(v356, v348, v_fmuladd32x4(v355, v347, v350)));
            v360 = v_shuffle32x4(v351, v351, 1, 2, 4, 7);
            v361 = v_fneg32x4(v_shuffle32x4(v351, v351, 2, 0, 5, 7));
            v362 = v_fmuladd32x4(v361, v_shuffle32x4(v359, v359, 1, 2, 4, 7), v_fmul32x4(v360, v_shuffle32x4(v359, v359, 2, 0, 5, 7)));
            v363 = v_fadd32x4(v362, v362);
            v364 = v_fadd32x4(v_fmuladd32x4(v363, v_shuffle32x4(v351, v351, 3, 3, 7, 7), v_fadd32x4(v352, v359)), v_fmuladd32x4(v361, v_shuffle32x4(v363, v363, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v363, v363, 2, 0, 5, 7), v360)));
            ((struct class_1466998a0_vtbl *)v358)->vf19(v135, &local_3d98, 1, v363);
            v365 = local_3d98;
            *(uint128_t *)&local_4088[32] = v364;
            *(uint64_u *)&local_40e8[48] = 0x8000000080000000;
            *(uint64_u *)&local_40e8[56] = 0x8000000080000000;
            v366 = v100->f0xf78_8 & 0x20;
            *(uint128_t *)&local_4088[48] = v356;
            v367 = v_fsub32x4(v365, v364);
            v368 = v_shuffle32x4(v_fmul32x4(v367, v367), 0, 0, 1, 2, 7);
            v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
            v370 = v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7));
            v371 = rsqrtps(v370);
            v372 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v370) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v371, v371), v370), u128(0x3f0000003f000000, 0x3f0000003f000000)), v371, v371), v367);
            v373 = v_shuffle32x4(v_fmul32x4(v372, *(uint128_u *)&local_40e8[80]), 0, 0, 1, 2, 7);
            v374 = v_shuffle32x4(v_fmul32x4(v372, *(uint128_u *)&local_4188[48]), 0, 0, 1, 2, 7);
            v375 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
            v376 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
            v377 = v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7));
            v378 = v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7));
            v379 = rcpps(v377);
            v380 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v377, v379, u128(0xbf800000bf800000, 0xbf800000bf800000))), v379, v379), v378);
            v381 = rcpps(v380);
            v382 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v380 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v383 = v_select32x4(v382, v_fmuladd32x4(v_fmuladd32x4(v380, v381, u128(0xbf800000bf800000, 0xbf800000bf800000)), v381, v_fneg32x4(v381)), v380);
            v384 = v_fmul32x4(v383, v383);
            v385 = v_fmul32x4(v384, v384);
            v265 = *(uint128_t *)&local_40e8[48];
            v386 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v385, v385), v383), v_fmuladd32x4(v384, v_fmuladd32x4(v384, v_fmuladd32x4(v384, v_fmuladd32x4(v384, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v384, v383), v_fmuladd32x4(v384, v_fmuladd32x4(v384, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v382 & ((v380 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v383)));
            v387 = v265 ^ v377;
            v388 = v_select32x4(v_fcmp_olt32x4(v377, v387), v_fadd32x4(v386, v_select32x4(v_fcmp_olt32x4(v378, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v386);
            v389 = v_select32x4(v_fcmp_oeq32x4(v377, v387), v_select32x4(v_fcmp_olt32x4(0, v378), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v388);
            if (v366 == 0) {
                v390 = (struct s_14039dc10_40 *)v100->f0x20_64;
                *(uint128_t *)&local_4088[16] = v389;
                if (__builtin_expect(!!(v390->f0x731_8 != 1), 0)) {
                    if ((uint8_t)sub_141570710(v100->f0x1050_32, v100->f0x1088_32) == 0) {
                        sub_141570690(((struct s_14036ec40_0 *)(v100)));
                    }
                    v135->vt->vf22(v135, local_4218);
                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8)))) + 123) != 1) {
                        v391 = *(uint128_t *)local_4218;
                    } else {
                        v392 = (struct s_14039dc10_81 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8))));
                        v393 = v392->f0x40_32;
                        v394 = v392->f0x44_32;
                        v395 = v392->f0x48_32;
                        v135->vt->vf17(v135, local_3c38);
                        v396 = *(uint128_t *)local_3c38;
                        v397 = *(uint128_t *)&local_3c28[16];
                        v398 = *(uint128_t *)local_3c28;
                        v399 = v_shuffle32x4(v396, v397, 0, 4, 1, 5);
                        v400 = v_shuffle32x4(v398, 0, 0, 4, 1, 5);
                        v391 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v395, v395, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v396, v397, 2, 6, 3, 7), v_shuffle32x4(v398, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v394, v394, 0, 0, 0, 0), v_shuffle32x4(v399, v400, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v393, v393, 0, 0, 0, 0), v_shuffle32x4(v399, v400, 0, 4, 1, 5))))), *(uint128_u *)local_4218);
                    }
                    v135->vt->vf17(v135, local_3c38);
                    v401 = (uint32_t)v391;
                    v402 = v_fmuladd32x4(v_shuffle32x4(v391, v391, 2, 2, 6, 6), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v391, v391, 1, 1, 5, 5), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v401, v401, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                } else {
                    v403 = (struct s_14039dc10_57 *)v100->f0xf40_64;
                    v402 = *(uint64_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v403)) + 560)), v403->f0x78c_32 + 1) + 72);
                }
                local_3f08 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
                local_3ef8 = u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd);
                sub_1403a29e0(local_3c38, &local_3ef8, &local_3f08);
                v404 = *(uint128_t *)local_3c38;
                sub_141b09c80(((struct s_14036ec40_0 *)(v100)), local_3da8, ((struct class_146696f80 *)(v135)));
                v405 = *(uint32_u *)local_3da8;
                v406 = *(uint32_u *)&local_3da8[4];
                v407 = *(uint32_u *)&local_3da8[8];
                v135->vt->vf17(v135, local_3c38);
                v408 = v_fmul32x4(v404, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v107 = *(uint128_t *)&local_4218[64];
                v409 = v_fmul32x4(v408, v408);
                v389 = *(uint128_t *)&local_4088[16];
                v410 = (uint64_t)v_fadd32x4(v402, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v407, v407, 0, 0, 0, 0)), *(uint128_u *)&local_3c28[16], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v406, v406, 0, 0, 0, 0), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v405, v405, 0, 0, 0, 0), *(uint128_u *)local_3c38)))));
                v411 = v_shuffle32x4(v_fmul32x4(v410, v410), 0, 0, 1, 2, 7);
                v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
                v413 = v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7));
                v414 = rsqrtps(v413);
                v415 = v_fcmp_olt32x4(v413, 0);
                v416 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v414, v414), v413), u128(0x3f0000003f000000, 0x3f0000003f000000)), v414, v414), v410);
                v388 = v_fmul32x4(v416, v_shuffle32x4(v408, v408, 2, 2, 6, 6));
                v417 = v_shuffle32x4(v404, v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v409, v409, 2, 2, 6, 6), v413), v388, v_select32x4(v415, v_fmul32x4(v416, 0), v410)), 4, 5, 2, 3);
                *(uint128_t *)(((char *)((void *)v100)) + 3648) = v417;
                v100->f0xf78_8 = v100->f0xf78_8 | 0x20;
            } else {
                v415 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v417 = *(uint128_t *)(((char *)((void *)v100)) + 3648);
                v107 = *(uint128_t *)&local_4218[64];
            }
            v135->vt->vf17(v135, local_3c38, v388, v415);
            v418 = *(uint128_t *)local_3c38;
            v419 = *(uint128_t *)&local_3c28[16];
            v420 = *(uint128_t *)local_3c28;
            v421 = v_shuffle32x4(v418, v419, 0, 4, 1, 5);
            v422 = v_shuffle32x4(v420, 0, 0, 4, 1, 5);
            v423 = (uint32_t)v417;
            v424 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v418, v419, 2, 6, 3, 7), v_shuffle32x4(v420, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v417, v417, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v421, v422, 2, 6, 3, 7), v_shuffle32x4(v417, v417, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v421, v422, 0, 4, 1, 5), v_shuffle32x4(v423, v423, 0, 0, 0, 0))));
            v425 = v_shuffle32x4(v_fmul32x4(v424, *(uint128_u *)&local_40e8[80]), 0, 0, 1, 2, 7);
            v426 = v_shuffle32x4(v_fmul32x4(v424, *(uint128_u *)&local_4188[48]), 0, 0, 1, 2, 7);
            v427 = v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7));
            v428 = v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7));
            v429 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
            v430 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
            v431 = rcpps(v429);
            v432 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v429, v431, u128(0xbf800000bf800000, 0xbf800000bf800000))), v431, v431), v430);
            v433 = rcpps(v432);
            v434 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v432 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v435 = v_select32x4(v434, v_fmuladd32x4(v_fmuladd32x4(v432, v433, u128(0xbf800000bf800000, 0xbf800000bf800000)), v433, v_fneg32x4(v433)), v432);
            v436 = v_fmul32x4(v435, v435);
            v437 = v_fmul32x4(v436, v436);
            v438 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v437, v437), v435), v_fmuladd32x4(v436, v_fmuladd32x4(v436, v_fmuladd32x4(v436, v_fmuladd32x4(v436, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v436, v435), v_fmuladd32x4(v436, v_fmuladd32x4(v436, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v434 & ((v265 & v432) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v435)));
            v439 = v265 ^ v429;
            v440 = v_fsub32x4(v_select32x4(v_fcmp_oeq32x4(v429, v439), v_select32x4(v_fcmp_olt32x4(0, v430), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v429, v439), v_fadd32x4(v438, v_select32x4(v_fcmp_olt32x4(v430, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v438)), v389);
            if (*(uint8_t *)(v100->f0x20_64 + 1841) == 1) {
                *(uint32_u *)(v100->f0xf40_64 + 1928) = v440;
            }
            v441 = v100->f0xf78_64;
            v442 = (uint8_t)v441 & 0x40;
            if (v442 == 0) {
                v443 = v_fcmp_uge32x4(v440, u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2)) & u128(0x8000000080000000, 0x8000000080000000);
                v100->f0xf78_64 = ((uint32_t)(v443 == 0) << 6) | v441;
                if (v443 == 0) {
                    v444 = v100->f0x60_8;
                    v445 = ((char *)((void *)v100)) + 176;
                    v446 = v444 == 0;
                    if (v444 < 2) {
                        v447 = v446;
                    } else {
                        v447 = v100->f0x1060_32;
                    }
                    v448 = (struct class_1466998a0 *)local_4258;
                    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)(v445)) + (int64_t)(int32_t)(1 - v447) * 560)), local_4218, v448, 0);
                    v449 = *(uint128_t *)local_4218;
                    v448->vt->vf17(v448, local_3c38);
                    v450 = *(uint128_t *)local_3c38;
                    v451 = *(uint128_t *)local_3c28;
                    v452 = *(uint128_t *)&local_3c28[16];
                    v453 = *(uint32_u *)local_3c38;
                    v454 = v_shuffle32x4(v453, v453, 0, 0, 0, 0);
                    v455 = *(uint32_u *)&local_3c28[4];
                    v456 = v_shuffle32x4(v455, v455, 0, 0, 0, 0);
                    v457 = *(uint32_u *)&local_3c28[24];
                    v458 = v_shuffle32x4(v457, v457, 0, 0, 0, 0);
                    v459 = v_shuffle32x4(v452, v_shuffle32x4(v450, v451, 0, 5, 2, 3), 4, 5, 2, 3);
                    v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 2, 0, 5, 6), v_shuffle32x4(v459, v459, 1, 2, 4, 5));
                    v461 = v_fadd32x4(v460, v_shuffle32x4(v459, v459, 0, 1, 6, 4));
                    v462 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v459, v460), v461, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v463 = rsqrtps(v462);
                    v464 = v_shuffle32x4(v_shuffle32x4(v451, v452, 4, 5, 2, 3), v450, 2, 0, 5, 4);
                    v465 = v_shuffle32x4(v_shuffle32x4(v450, v451, 4, 5, 2, 3), v452, 0, 5, 2, 3);
                    v466 = v_shuffle32x4(v465, v465, 1, 2, 4, 4);
                    v467 = v_fadd32x4(v464, v466);
                    v468 = v_fsub32x4(v464, v466);
                    v469 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v463, v463), v462), u128(0x3f0000003f000000, 0x3f0000003f000000)), v463, v463), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v470 = v_shuffle32x4(v467, v468, 4, 1, 2, 3);
                    v471 = v_shuffle32x4(v467, v468, 0, 5, 2, 3);
                    v472 = (uint32_t)v469;
                    v473 = (uint32_t)v_fcmp_olt32x4(0, v461);
                    v474 = v_select32x4(v_shuffle32x4(v473, v473, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v469, v469, 3, 3, 7, 7), v_shuffle32x4(v468, v462, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v454, v458) & v_fcmp_olt32x4(v456, v458), v_fmul32x4(v_shuffle32x4(v469, v469, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v467, v468, 1, 0, 6, 6), v462, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v454, v456), v_fmul32x4(v_shuffle32x4(v469, v469, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v471, v471, 1, 2), v462, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v472, v472, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v470, v470, 0, 2, 5, 4), v462, 4, 1, 2, 3)))));
                    v475 = v265 ^ v449;
                    v476 = v_shuffle32x4(v475, v449, 0, 5, 2, 7);
                    v477 = (uint32_t)v474;
                    v478 = v_shuffle32x4(v475, v449, 4, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)v100)) + 3664) = v_fmuladd32x4(v_shuffle32x4(v474, v474, 2, 2, 6, 6), v_shuffle32x4(v478, v478, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v474, v474, 1, 1, 5, 5), v_shuffle64x2(v449, v475, 1, 2), v_fmuladd32x4(v_shuffle32x4(v477, v477, 0, 0, 0, 0), v_shuffle32x4(v476, v476, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v474, v474, 3, 3, 7, 7), v449))));
                }
            }
            v479 = (struct class_1466998a0 *)local_4258;
            sub_1415d4170(((struct class_146699020 *)(v479)), &local_4008);
            v479->vt->vf22(v479, local_4218);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v479->f0x3b30_64 + 8)))) + 123) != 1) {
                v480 = *(uint128_t *)local_4218;
            } else {
                v481 = (struct s_14039dc10_72 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v479->f0x3b30_64 + 8))));
                v482 = v481->f0x40_32;
                v483 = v481->f0x44_32;
                v484 = v481->f0x48_32;
                v479->vt->vf17(v479, local_3c38);
                v485 = *(uint128_t *)local_3c38;
                v486 = *(uint128_t *)&local_3c28[16];
                v487 = *(uint128_t *)local_3c28;
                v488 = v_shuffle32x4(v485, v486, 0, 4, 1, 5);
                v489 = v_shuffle32x4(v487, 0, 0, 4, 1, 5);
                v480 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v484, v484, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v485, v486, 2, 6, 3, 7), v_shuffle32x4(v487, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v483, v483, 0, 0, 0, 0), v_shuffle32x4(v488, v489, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v488, v489, 0, 4, 1, 5), v_shuffle32x4(v482, v482, 0, 0, 0, 0))))), *(uint128_u *)local_4218);
            }
            v490 = v_shuffle32x4(v_fmul32x4(v480, local_4008), 0, 0, 1, 2, 7);
            v491 = v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7));
            if (*(uint8_t *)(v100->f0x20_64 + 1841) != 1) {
                v264->vt->vf19(v264, &local_3db8, 1);
                v264->vt->vf17(v264, local_3c38);
                v492 = *(uint128_t *)local_3c38;
                v493 = *(uint128_t *)&local_3c28[16];
                v494 = *(uint32_u *)&local_3c28[8];
                v495 = v_shuffle32x4(v492, v493, 0, 4, 1, 5);
                v496 = v_shuffle32x4(*(uint128_t *)local_3c28, 0, 0, 4, 1, 5);
                v497 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0, v_shuffle32x4(v495, v496, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v495, v496, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v492, v493, 2, 6, 3, 7), v_shuffle32x4(v494, v494, 0, 0, 0, 0), 0, 4, 1, 5))), local_3db8), 0, 0, 1, 2, 7);
                v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
                v499 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7)));
            } else {
                v500 = (struct s_14039dc10_57 *)v100->f0xf40_64;
                v501 = ((char *)((void *)v500)) + 560;
                v502 = sub_1415707e0(((struct s_140a584c0_0 *)(v501)), v500->f0x78c_32);
                v503 = sub_14169fac0(((struct s_140a584c0_0 *)(v501)), (uint32_t)v502, 1.0f);
                v504 = as_f32((uint32_t)v503) + v500->f0x418_f32;
                v264->vt->vf17(v264, local_3c38);
                v505 = *(uint128_u *)local_3c28;
                v506 = v_fadd32x4(v_shuffle32x4(v505, v505, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v264->vt->vf17(v264, local_3c38);
                v507 = rcpps(v506);
                v499 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v507, v506, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v507), as_f32((uint32_t)v507)) * (v504 - *(float_u *)&local_3c28[40]);
            }
            v508 = (struct class_1466998a0 *)local_4258;
            v509 = v_fadd32x4(v_shuffle32x4(v491, v491, 0, 2, 4, 6), v_shuffle32x4(v491, v491, 1, 3, 5, 7));
            v508->vt->vf19(v508, &local_3dc8, 1);
            v508->vt->vf17(v508, local_3c38);
            v510 = *(uint128_t *)local_3c38;
            v511 = *(uint128_t *)&local_3c28[16];
            v512 = *(uint32_u *)&local_3c28[8];
            v513 = v_shuffle32x4(v510, v511, 0, 4, 1, 5);
            v514 = v_shuffle32x4(*(uint128_t *)local_3c28, 0, 0, 4, 1, 5);
            v515 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0, v_shuffle32x4(v513, v514, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v513, v514, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v510, v511, 2, 6, 3, 7), v_shuffle32x4(v512, v512, 0, 0, 0, 0), 0, 4, 1, 5))), local_3dc8), 0, 0, 1, 2, 7);
            v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
            v517 = v499 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7)));
            if (!(v517 > 0.0f)) {
                v518 = 0;
            } else {
                local_3f28 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
                local_3f18 = v_shuffle32x4((uint128_t)as_u32(v517), (uint128_t)as_u32(v517), 0, 0, 0, 0);
                sub_1403a29e0(local_3c38, &local_3f18, &local_3f28);
                v518 = *(uint128_t *)local_3c38;
            }
            v519 = v100->f0xf78_64;
            v520 = movemask32x4(v_fcmp_uge32x4(v518, v509));
            if (((uint32_t)v519 & 0x50) == 64) {
                v519 = v519 | ((uint32_t)(((v_fcmp_uge32x4(u128(0x3f060a923f060a92, 0x3f060a923f060a92), v389) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (v520 == 0)) << 4);
                v100->f0xf78_64 = v519;
            }
            if (((uint8_t)v519 & 0x40) == 0) {
                sub_1403a2510(v100, ((struct s_1403a2510_1 *)(local_4240)), ((struct s_1403a5590_2 *)(local_41b8)));
                v135 = (struct class_1466998a0 *)local_4258;
            } else {
                v521 = *(uint128_t *)(((char *)((void *)v100)) + 3664);
                v264->vt->vf17(v264, local_3c38);
                v522 = *(uint128_t *)local_3c38;
                v523 = *(uint128_t *)local_3c28;
                v524 = *(uint128_t *)&local_3c28[16];
                v525 = *(uint32_u *)local_3c38;
                v526 = v_shuffle32x4(v525, v525, 0, 0, 0, 0);
                v527 = *(uint32_u *)&local_3c28[4];
                v528 = v_shuffle32x4(v527, v527, 0, 0, 0, 0);
                v529 = *(uint32_u *)&local_3c28[24];
                v530 = v_shuffle32x4(v529, v529, 0, 0, 0, 0);
                v531 = v_shuffle32x4(v524, v_shuffle32x4(v522, v523, 0, 5, 2, 3), 4, 5, 2, 3);
                v532 = v_fadd32x4(v_shuffle32x4(v531, v531, 2, 0, 5, 6), v_shuffle32x4(v531, v531, 1, 2, 4, 5));
                v533 = v_fadd32x4(v532, v_shuffle32x4(v531, v531, 0, 1, 6, 4));
                v534 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v531, v532), v533, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v535 = rsqrtps(v534);
                v536 = v_shuffle32x4(v_shuffle32x4(v523, v524, 4, 5, 2, 3), v522, 2, 0, 5, 4);
                v537 = v_shuffle32x4(v_shuffle32x4(v522, v523, 4, 5, 2, 3), v524, 0, 5, 2, 3);
                v538 = v_shuffle32x4(v537, v537, 1, 2, 4, 4);
                v539 = v_fadd32x4(v536, v538);
                v540 = v_fsub32x4(v536, v538);
                v541 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v535, v535), v534), u128(0x3f0000003f000000, 0x3f0000003f000000)), v535, v535), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v542 = v_shuffle32x4(v539, v540, 4, 1, 2, 3);
                v543 = v_shuffle32x4(v539, v540, 0, 5, 2, 3);
                v544 = (uint32_t)v541;
                v545 = (uint32_t)v_fcmp_olt32x4(0, v533);
                v546 = v_select32x4(v_shuffle32x4(v545, v545, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v541, v541, 3, 3, 7, 7), v_shuffle32x4(v540, v534, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v526, v530) & v_fcmp_olt32x4(v528, v530), v_fmul32x4(v_shuffle32x4(v541, v541, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v539, v540, 1, 0, 6, 6), v534, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v526, v528), v_fmul32x4(v_shuffle32x4(v541, v541, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v543, v543, 1, 2), v534, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v544, v544, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v542, v542, 0, 2, 5, 4), v534, 4, 1, 2, 3)))));
                v547 = v521 ^ v265;
                v548 = v_shuffle32x4(v547, v521, 0, 5, 2, 7);
                v549 = (uint32_t)v546;
                v550 = v_shuffle32x4(v547, v521, 4, 1, 2, 7);
                local_3dd8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v546, v546, 2, 2, 6, 6)), v_shuffle32x4(v550, v550, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v546, v546, 1, 1, 5, 5), v_shuffle64x2(v521, v547, 1, 2), v_fmuladd32x4(v_shuffle32x4(v549, v549, 0, 0, 0, 0), v_shuffle32x4(v548, v548, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v521, v_shuffle32x4(v546, v546, 3, 3, 7, 7)))))));
                sub_144df2390(v298, v299, &local_3dd8);
                if (((uint8_t)v519 & 0x10) != 0) {
                    if (v520 != 0 || *(uint32_u *)(*(uint64_u *)&local_4188[40] + 384) == 0) {
                        v551 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v264->f0x3b30_64 + 8))));
                        v552 = *(uint8_t *)(v551 + *(uint64_u *)&local_4218[56] + 140);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_4218))->ctor_2(v264, v552, local_424c);
                        v107 = *(uint128_t *)&local_4218[64];
                        v553 = ((char *)((void *)v100)) + 2528;
                        *(ptr_u *)local_4218 = (void *)&g_14669b0e0;
                        if (v442 == 0) {
                            sub_1413407e0(v553, ((struct s_14133ea40_1 *)(local_4218)));
                        } else {
                            sub_1403a7030(v553, ((struct s_1403a7030_1 *)(local_4218)));
                        }
                        v135 = (struct class_1466998a0 *)local_4258;
                        goto L_b96;
                    }
                    v554 = (uint32_t)as_u128(powf(2.7182817f, v100->f0x40_f32 * -30.0f));
                    v555 = v_fmul32x4(v_shuffle32x4(v554, v554, 0, 0, 0, 0), *(uint128_u *)&v100->f0xe30_32);
                } else {
                    v556 = (struct class_1466998a0 *)local_4258;
                    v556->vt->vf60(v556, &local_3de8);
                    v557 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_4188[48], local_3de8), 0, 0, 1, 2, 7);
                    v558 = v_fadd32x4(v_shuffle32x4(v557, v557, 0, 2, 4, 6), v_shuffle32x4(v557, v557, 1, 3, 5, 7));
                    v559 = v100->f0x40_f32;
                    v560 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v518) - as_f32((uint32_t)v509), 0.0f), 1.0f) * *(float_u *)(g_146182278 + ((uint64_t)((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_shuffle32x4(v558, v558, 0, 2, 4, 6), v_shuffle32x4(v558, v558, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2));
                    v561 = *(uint128_t *)(((char *)((void *)v100)) + 3648);
                    v562 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0x3d23d70a, (uint32_t)-(int32_t)(0.04f < v559), 0, 32), insert128(v518, as_u32(f32_min_x86(v560, 1.0f)), 0, 32), insert128(v518, as_u32(v560), 0, 32))) * v559);
                    v563 = v_shuffle32x4(v_fmul32x4(v561, v561), 0, 0, 1, 2, 7);
                    v564 = v_fadd32x4(v_shuffle32x4(v563, v563, 0, 2, 4, 6), v_shuffle32x4(v563, v563, 1, 3, 5, 7));
                    v565 = v_fadd32x4(v_shuffle32x4(v564, v564, 0, 2, 4, 6), v_shuffle32x4(v564, v564, 1, 3, 5, 7));
                    v566 = rsqrtps(v565);
                    v567 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v565) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v566, v566), v565), u128(0x3f0000003f000000, 0x3f0000003f000000)), v566, v566), v561), v_shuffle32x4(v562, v562, 0, 0, 0, 0));
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)&v100->f0xec0_32)) & 7) == 0), 0)) {
                        v556->vt->vf19(v556, local_3df8, 1, v566);
                        sub_1412bc0c0(((struct class_1466998a0 *)(local_4258)), local_3df8, local_4218, local_4148);
                        v568 = *(uint32_u *)local_4218;
                        v569 = *(uint32_u *)&local_4218[4];
                        v570 = *(uint32_u *)&local_4218[8];
                        ((fn_t)*(uint64_u *)(*(uint64_u *)local_4258 + 136))(local_4258, local_3c38);
                        *(uint128_t *)(((char *)((void *)v100)) + 3760) = v_fmuladd32x4(v_shuffle32x4(v570, v570, 0, 0, 0, 0), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v569, v569, 0, 0, 0, 0), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v568, v568, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                        v571 = *(uint32_u *)local_4148;
                        v572 = *(uint32_u *)&local_4148[4];
                        v573 = *(uint32_u *)&local_4148[8];
                        v556 = (struct class_1466998a0 *)local_4258;
                        v556->vt->vf17(v556, local_3c38);
                        *(uint128_t *)&v100->f0xec0_32 = v_fmuladd32x4(v_shuffle32x4(v573, v573, 0, 0, 0, 0), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v572, v572, 0, 0, 0, 0), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v571, v571, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                    }
                    v556->vt->vf21(v556, local_4218, 1);
                    v574 = v100->f0xec0_32;
                    v575 = v100->f0xec4_32;
                    v576 = v100->f0xec8_32;
                    v556->vt->vf17(v556, local_3c38);
                    v577 = *(uint128_t *)local_3c38;
                    v578 = *(uint128_t *)&local_3c28[16];
                    v579 = *(uint128_t *)local_3c28;
                    v580 = v_shuffle32x4(v577, v578, 0, 4, 1, 5);
                    v581 = v_shuffle32x4(v579, 0, 0, 4, 1, 5);
                    local_3e08 = v_fmuladd32x4(v_shuffle32x4(v576, v576, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v577, v578, 2, 6, 3, 7), v_shuffle32x4(v579, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v575, v575, 0, 0, 0, 0), v_shuffle32x4(v580, v581, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v580, v581, 0, 4, 1, 5), v_shuffle32x4(v574, v574, 0, 0, 0, 0))));
                    sub_1403a24e0(local_4148, ((struct s_1403a70e0_0 *)(local_4218)), &local_3e08);
                    v556->vt->vf19(v556, &local_3e18, 1);
                    v582 = v_fsub32x4(local_3e18, *(uint128_u *)&local_4088[32]);
                    v583 = v_shuffle32x4(v_fmul32x4(v582, v582), 0, 0, 1, 2, 7);
                    v584 = v_fadd32x4(v_shuffle32x4(v583, v583, 0, 2, 4, 6), v_shuffle32x4(v583, v583, 1, 3, 5, 7));
                    v585 = v_fadd32x4(v_shuffle32x4(v584, v584, 0, 2, 4, 6), v_shuffle32x4(v584, v584, 1, 3, 5, 7));
                    v586 = rsqrtps(v585);
                    v587 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v585) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v586, v586), v585), u128(0x3f0000003f000000, 0x3f0000003f000000)), v586, v586), v582);
                    v588 = (uint128_t)as_u32(v100->f0x40_f32 * 5.0f);
                    local_3f38 = v_fmul32x4(v_shuffle32x4(v588, v588, 0, 0, 0, 0), *(uint128_u *)local_4148);
                    sub_1413400e0(local_3e28, &local_3f38);
                    v589 = *(uint128_t *)local_3e28;
                    v590 = v_shuffle32x4(v589, v589, 1, 2, 4, 7);
                    v591 = v_fneg32x4(v_shuffle32x4(v589, v589, 2, 0, 5, 7));
                    v592 = v_fmuladd32x4(v591, v_shuffle32x4(v587, v587, 1, 2, 4, 7), v_fmul32x4(v590, v_shuffle32x4(v587, v587, 2, 0, 5, 7)));
                    v593 = v_fadd32x4(v592, v592);
                    v594 = *(uint32_u *)&local_3e28[12];
                    v595 = v_fmuladd32x4(v593, v_shuffle32x4(v594, v594, 0, 0, 0, 0), v587);
                    v596 = v_fadd32x4(v595, v_fmuladd32x4(v591, v_shuffle32x4(v593, v593, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v593, v593, 2, 0, 5, 7), v590)));
                    v556->vt->vf17(v556, local_3c38, v593, v595);
                    v597 = (uint32_t)v596;
                    local_3f58 = v_fmuladd32x4(v_shuffle32x4(v596, v596, 2, 2, 6, 6), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v596, v596, 1, 1, 5, 5), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v597, v597, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                    local_3f48 = v567;
                    sub_14518c0a0(local_3c38, &local_3f48, &local_3f58);
                    v555 = v_fsub32x4(*(uint128_t *)&v100->f0xe30_32, *(uint128_u *)local_3c38);
                }
                *(uint128_t *)&v100->f0xe30_32 = v555;
                v598 = *(uint128_t *)&local_40e8[32];
                v599 = *(uint128_t *)&local_40e8[16];
                v600 = local_424c;
                v601 = *(uint64_u *)&local_4218[56];
                v602 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v264->f0x3b30_64 + 8)))) + v601 + 140);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_4218))->ctor_2(v264, v602, v600);
                *(ptr_u *)local_4218 = (void *)&g_14669b0e0;
                v603 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4218[8] + 0x3b30) + 8))));
                v604 = ((struct class_146696f80 *)(*(ptr_u *)&local_4218[8]));
                v605 = *(uint32_u *)(v603 + ((int64_t)*(int32_u *)&local_4218[24] << 2) + 76);
                sub_1451e9330(v604, v605, ((struct s_14031f560_33 *)(local_4148)), 0);
                v606 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4148));
                v607 = *(uint32_u *)&local_4148[16];
                sub_14536b740(v606, *(uint64_u *)&local_4148[8], ((struct s_14029a420_1 *)(local_3c38)));
                v608 = *(uint128_t *)local_3c38;
                v609 = *(uint128_t *)local_3c28;
                v610 = *(uint128_t *)&local_3c28[16];
                v611 = *(uint128_t *)&local_3c28[32];
                if (v607 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v606->f0x8_64)))) {
                    v612 = u128(0x3f80000000000000, 0x0);
                    v613 = 0;
                } else {
                    v614 = VCALL(v606, 30)(v606, v607);
                    VCALL(v606, 33)(v606, (uint32_t)v614, local_3c38);
                    v612 = *(uint128_t *)local_3c38;
                    v613 = *(uint128_t *)local_3c28;
                }
                v615 = v_shuffle32x4(v612, v612, 1, 2, 4, 7);
                v616 = v_fmuladd32x4(v598, v610, v_fmuladd32x4(v609, *(uint128_u *)&local_4088[48], v_fmuladd32x4(v599, v608, v611)));
                v617 = v_fneg32x4(v_shuffle32x4(v612, v612, 2, 0, 5, 7));
                v618 = v_fmuladd32x4(v617, v_shuffle32x4(v616, v616, 1, 2, 4, 7), v_fmul32x4(v615, v_shuffle32x4(v616, v616, 2, 0, 5, 7)));
                v619 = v_fadd32x4(v618, v618);
                v620 = v_fadd32x4(v_fmuladd32x4(v619, v_shuffle32x4(v612, v612, 3, 3, 7, 7), v_fadd32x4(v613, v616)), v_fmuladd32x4(v617, v_shuffle32x4(v619, v619, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v619, v619, 2, 0, 5, 7), v615)));
                if (v605 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v604->f0x8_64)))) {
                    v621 = 0;
                    v622 = u128(0x3f80000000000000, 0x0);
                } else {
                    v623 = v604->vt->vf30(v604, v605);
                    v604->vt->vf33(v604, (uint32_t)v623, local_3c38);
                    v621 = *(uint128_t *)local_3c28;
                    v622 = *(uint128_t *)local_3c38;
                }
                v624 = v_fsub32x4(v620, v621);
                v625 = v100->f0xe34_32;
                v626 = v100->f0xe38_32;
                v627 = v_shuffle32x4(v265 ^ v622, v622, 0, 1, 2, 7);
                v628 = v_shuffle32x4(v627, v627, 1, 2, 4, 7);
                v629 = v_fneg32x4(v_shuffle32x4(v627, v627, 2, 0, 5, 7));
                v630 = v_fmuladd32x4(v629, v_shuffle32x4(v624, v624, 1, 2, 4, 7), v_fmul32x4(v628, v_shuffle32x4(v624, v624, 2, 0, 5, 7)));
                v631 = v_fadd32x4(v630, v630);
                v632 = v100->f0xe30_32;
                v264->vt->vf17(v264, local_3c38);
                v633 = *(uint128_t *)local_3c38;
                v634 = *(uint128_t *)&local_3c28[16];
                v635 = *(uint128_t *)local_3c28;
                v636 = v_shuffle32x4(v633, v634, 0, 4, 1, 5);
                v637 = v_shuffle32x4(v635, 0, 0, 4, 1, 5);
                v638 = (struct s_14039dc10_76 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v264->f0x3b30_64 + 8))));
                v135 = (struct class_1466998a0 *)local_4258;
                v639 = v638->f0x38_32;
                v640 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8)))) + 56);
                if (v640 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v135->f0x8_64)))) {
                    v641 = u128(0x3f80000000000000, 0x0);
                } else {
                    v642 = v135->vt->vf30(v135, v640);
                    v135->vt->vf33(v135, (uint32_t)v642, local_3c38);
                    v641 = *(uint128_t *)local_3c38;
                }
                v643 = v_fmuladd32x4(v_shuffle32x4(v626, v626, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v633, v634, 2, 6, 3, 7), v_shuffle32x4(v635, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v625, v625, 0, 0, 0, 0), v_shuffle32x4(v636, v637, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v636, v637, 0, 4, 1, 5), v_shuffle32x4(v632, v632, 0, 0, 0, 0))));
                if (__builtin_expect(!!(v639 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v264->f0x8_64)))), 0)) {
                    v644 = u128(0x3f80000000000000, 0x0);
                } else {
                    v645 = v264->vt->vf30(v264, v639);
                    v264->vt->vf33(v264, (uint32_t)v645, local_3c38);
                    v644 = *(uint128_t *)local_3c38;
                }
                v107 = *(uint128_t *)&local_4218[64];
                local_4048 = v_fadd32x4(v_fmuladd32x4(v631, v_shuffle32x4(v622, v622, 3, 3, 7, 7), v624), v_fmuladd32x4(v629, v_shuffle32x4(v631, v631, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v631, v631, 2, 0, 5, 7), v628)));
                v646 = v_shuffle32x4(v265 ^ v641, v641, 0, 1, 2, 7);
                v647 = v_shuffle32x4(v646, v646, 1, 2, 4, 7);
                v648 = v_fneg32x4(v_shuffle32x4(v646, v646, 2, 0, 5, 7));
                v649 = v_fmuladd32x4(v648, v_shuffle32x4(v643, v643, 1, 2, 4, 7), v_fmul32x4(v647, v_shuffle32x4(v643, v643, 2, 0, 5, 7)));
                v650 = v_fadd32x4(v649, v649);
                v651 = v_fadd32x4(v_fmuladd32x4(v650, v_shuffle32x4(v641, v641, 3, 3, 7, 7), v643), v_fmuladd32x4(v648, v_shuffle32x4(v650, v650, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v650, v650, 2, 0, 5, 7), v647)));
                v652 = v_shuffle32x4(v644, v644, 1, 2, 4, 7);
                v653 = v_fneg32x4(v_shuffle32x4(v644, v644, 2, 0, 5, 7));
                v654 = v_fmuladd32x4(v653, v_shuffle32x4(v651, v651, 1, 2, 4, 7), v_fmul32x4(v652, v_shuffle32x4(v651, v651, 2, 0, 5, 7)));
                v655 = v_fadd32x4(v654, v654);
                local_4018 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                local_4028 = u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd);
                local_4038 = v_fadd32x4(v_fmuladd32x4(v655, v_shuffle32x4(v644, v644, 3, 3, 7, 7), v_fadd32x4(v651, v620)), v_fmuladd32x4(v653, v_shuffle32x4(v655, v655, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v655, v655, 2, 0, 5, 7), v652)));
                v656 = v100->f0x60_8;
                v657 = v656 == 0;
                if (v656 < 2) {
                    v658 = v657;
                } else {
                    v658 = v100->f0x1060_32;
                }
                sub_141881e80(((struct class_146699020 *)(v264)), 1 - v658, &local_4048, ((uint64_t)(&local_4038)), ((uint64_t)(&local_4028)), ((uint64_t)(&local_4018)));
                sub_1413407e0(((char *)((void *)v100)) + 2528, ((struct s_14133ea40_1 *)(local_4218)));
            L_b96:
                if (__builtin_expect(!!(v520 != 0), 0)) {
                    if (*(float_u *)(*(uint64_u *)&local_4218[88] + 312) > 0.0f) {
                        v264->vt->vf18(v264, &local_3e38, 1);
                        v659 = local_3e38;
                        v660 = *(float_u *)(*(uint64_u *)&local_4218[88] + 312);
                        v661 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(v100)), 7, 0);
                        v662 = (uint128_t)as_u32(v660 * v100->f0x40_f32);
                        v135->vt->vf19(v135, &local_3e48, 1);
                        v663 = local_3e48;
                        v135->vt->vf17(v135, local_3c38);
                        v664 = *(uint128_t *)local_3c28;
                        v665 = *(uint128_t *)&local_3c28[16];
                        v666 = *(uint128_t *)&local_3c28[32];
                        v667 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v664, v_shuffle32x4(v665, v664, 3, 0, 7, 4), 3, 3, 4, 6)), v663);
                        v668 = (uint32_t)v667;
                        v669 = v_fmuladd32x4(v665, v_shuffle32x4(v667, v667, 2, 2, 6, 6), v_fmuladd32x4(v664, v_shuffle32x4(v667, v667, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v668, v668, 0, 0, 0, 0), *(uint128_u *)local_3c38, v666)));
                        v670 = v_shuffle32x4(v669, v666, 0, 1, 2, 7);
                        v671 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v672 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v671), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v671, v671), v670));
                        v673 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v672));
                        v674 = v_shuffle32x4(v_shuffle32x4(v669, v_fmuladd32x4(v_fneg32x4(v672), u128(0x4200000042000000, 0x4200000042000000), v670), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v673, v673, 0, 0, 0, 0), v666), 0, 1, 2, 7);
                        v675 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v674, v674, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v676 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8)))) + 56);
                        *(ptr_u *)local_3c38 = v135;
                        *(uint32_u *)&local_3c38[8] = v676;
                        *(uint128_t *)(((char *)((void *)v661)) + 32) = v_fmuladd32x4(v_shuffle64x2(v675, v675, 1, 3), 0x4200000042000000, v674);
                        *(uint128_t *)(((char *)((void *)v661)) + 48) = v_fmul32x4(v_shuffle32x4(v662, v662, 0, 0, 0, 0), v_fmul32x4(v659, u128(0x411ccccd, 0x0)));
                        v661->f0x48_16 = 0;
                        if (__builtin_expect(!!((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_3c38))) < 0), 0)) {
                            v677 = 26;
                        } else {
                            v678 = (struct class_1466998a0 *)local_4258;
                            v677 = v678->vt->vf52(v678, v676);
                        }
                        v107 = *(uint128_t *)&local_4218[64];
                        v265 = *(uint128_t *)&local_40e8[48];
                        v135 = (struct class_1466998a0 *)local_4258;
                        v264 = (struct class_146696f80 *)local_4248;
                        v661->f0x44_32 = v677;
                        v661->f0x40_8 = 0;
                    }
                }
            }
            if ((uint8_t)sub_141570710(v100->f0x1050_32, v100->f0x1088_32) != 0) {
                v679 = v100->f0x1038_f32;
                v680 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(v100)))), 1.0f - v679, v679)), 0, 32);
            } else {
                v680 = sub_141570640(((struct s_14036ec40_0 *)(v100)));
            }
            v681 = !(as_f32((uint32_t)v680) > v100->f0x103c_f32);
            v100->f0xf78_64 = (v100->f0xf78_64 & 0xfffffffffffffdff) | ((uint32_t)!v681 << 9);
        } else {
            v265 = u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    if ((int8_t)v100->f0x1088_8 > -1) {
        v682 = 0x3f800000;
    } else {
        v682 = (uint128_t)as_u32(f32_min_x86((v100->f0x40_f32 + v100->f0x48_f32) * 13.157894f, 1.0f));
    }
    v683 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v135->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_3c38 = v135;
    *(uint32_u *)&local_3c38[8] = v683;
    sub_1403a1f10(v682, ((struct s_1403a1f10_1 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_40e8)));
    VCALL(local_4240, 10)(local_4240, local_4218);
    VCALL(local_4240, 11)(local_4240, local_3c38);
    v684 = *(uint128_t *)local_3c38;
    v685 = rcpps(v684);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v685, v684, u128(0xbf800000bf800000, 0xbf800000bf800000))), v685, v685), *(uint128_u *)local_4218), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        v686 = v100->f0x1080_32;
        v687 = v_shuffle32x4(v686, v686, 0, 0, 0, 0);
    } else if (*(uint8_t *)&local_4240[32] == 0) {
        local_3ea8 = *(uint128_t *)&local_40e8[64];
        sub_1403a50f0(local_3c38, ((struct s_1403a50f0_1 *)(local_4240)), &local_3ea8);
        v687 = *(uint128_t *)local_3c38;
    } else {
        v688 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v264->f0x3b30_64 + 8)))) + 56);
        sub_1451e9330(v264, v688, ((struct s_14031f560_33 *)(local_4218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
        v689 = *(uint128_t *)&local_3c28[16];
        v690 = v265 ^ v689;
        if (v688 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v264->f0x8_64)))) {
            v691 = u128(0x3f80000000000000, 0x0);
        } else {
            v692 = v264->vt->vf30(v264, v688);
            v264->vt->vf33(v264, (uint32_t)v692, local_3c38);
            v691 = *(uint128_t *)local_3c38;
        }
        v693 = v_shuffle32x4(v691, v691, 1, 2, 4, 7);
        v694 = v_fneg32x4(v_shuffle32x4(v691, v691, 2, 0, 5, 7));
        v695 = v_fmuladd32x4(v694, v_shuffle32x4(v690, v690, 1, 2, 4, 7), v_fmul32x4(v693, v_shuffle32x4(v690, v690, 2, 0, 5, 7)));
        v696 = v_fadd32x4(v695, v695);
        sub_1451e9330(v264, v688, ((struct s_14031f560_33 *)(local_4218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
        v697 = *(uint128_t *)local_3c28;
        if (v688 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v264->f0x8_64)))) {
            v698 = u128(0x3f80000000000000, 0x0);
        } else {
            v699 = v264->vt->vf30(v264, v688);
            v264->vt->vf33(v264, (uint32_t)v699, local_3c38);
            v698 = *(uint128_t *)local_3c38;
        }
        v700 = v_shuffle32x4(v698, v698, 1, 2, 4, 7);
        v701 = v_shuffle32x4(v698, v698, 2, 0, 5, 7);
        v702 = v_fmuladd32x4(v701, v_shuffle32x4(v697, v697, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v700, v_shuffle32x4(v697, v697, 2, 0, 5, 7))));
        v703 = v_fadd32x4(v702, v702);
        v704 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v701), v_shuffle32x4(v703, v703, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v703, v703, 2, 0, 5, 7), v700)), v_fmuladd32x4(v703, v_shuffle32x4(v698, v698, 3, 3, 7, 7), v_fneg32x4(v697)));
        sub_1415d4170(((struct class_146699020 *)(v264)), &local_3e58);
        v705 = local_3e58;
        local_3e68 = 0;
        v706 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v705, v705, 2, 0, 5, 7)), v_shuffle32x4(v704, v704, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v704, v704, 2, 0, 5, 7), v_shuffle32x4(v705, v705, 1, 2, 4, 7)));
        v707 = v_shuffle32x4(v_fmul32x4(v706, v706), 0, 0, 1, 2, 7);
        v708 = v_fadd32x4(v_shuffle32x4(v707, v707, 0, 2, 4, 6), v_shuffle32x4(v707, v707, 1, 3, 5, 7));
        v709 = v_fadd32x4(v_shuffle32x4(v708, v708, 0, 2, 4, 6), v_shuffle32x4(v708, v708, 1, 3, 5, 7));
        v710 = rsqrtps(v709);
        local_3e78 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v709), v_fmul32x4(v706, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v710, v710), v709), u128(0x3f0000003f000000, 0x3f0000003f000000)), v710, v710)), v_fadd32x4(v_fmuladd32x4(v694, v_shuffle32x4(v696, v696, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v696, v696, 2, 0, 5, 7), v693)), v_fmuladd32x4(v696, v_shuffle32x4(v691, v691, 3, 3, 7, 7), v_fneg32x4(v689))));
        sub_1403a2670(local_4240, local_3c38, &local_3e78, &local_3e68);
        local_3e88 = 0;
        local_3e98 = v107;
        sub_1403a2670(local_4240, local_4218, &local_3e98, &local_3e88);
        v711 = *(uint128_t *)local_3c38;
        v687 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)local_4218, v711), v711);
    }
    local_3eb8 = v687;
    sub_1403a1d10(local_4240, &local_3eb8, 1);
    v100->f0x1080_32 = v687;
    v712 = v100->f0x60_8;
    v713 = v712 == 0;
    if (v712 < 2) {
        v714 = v713;
    } else {
        v714 = v100->f0x1060_32;
    }
    sub_144e065a0(local_3c38, ((struct s_14001cf40_32 *)(local_40e8)), ((struct s_1401a1530_0 *)(((char *)((void *)v100)) + ((int64_t)(int32_t)(1 - v714) << 7) + 2128)));
    v715 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8))));
    v716 = *(uint32_u *)(v715 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 60);
    v717 = ((struct s_14039dc10_47 *)(*(ptr_u *)&local_4240[8]));
    *(uint64_u *)local_3c38 = *(uint64_u *)&local_41b8[8];
    *(uint32_u *)&local_3c38[8] = v716;
    v718 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v717->f0x3b30_64 + 8))));
    v719 = *(uint32_u *)(v718 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 68);
    *(uint64_u *)local_4218 = *(uint64_u *)&local_4240[8];
    *(uint32_u *)&local_4218[8] = v719;
    sub_1403a1f10(v682, ((struct s_1403a1f10_1 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_4218)));
    sub_14536c310(((struct s_1401a1530_0 *)(local_3c38)));
    *(uint64_u *)local_4218 = 0;
    *(uint64_u *)&local_4218[8] = 0x3f80000000000000;
    sub_1408ca820(((struct s_1401a1530_0 *)(local_3c38)), 2, -2.9670596f, 0.0, 0x3e32b8c2, ((uint64_t)(local_4218)));
    v720 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
    v721 = *(uint32_u *)(v720 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 68);
    *(uint64_u *)local_4218 = *(uint64_u *)&local_4240[8];
    *(uint32_u *)&local_4218[8] = v721;
    sub_144e065a0(local_4128, ((struct s_14001cf40_32 *)(local_4218)), ((struct s_1401a1530_0 *)(local_3c38)));
    v722 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8))));
    v723 = *(uint32_u *)(v722 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 68);
    *(uint64_u *)local_3c38 = *(uint64_u *)&local_41b8[8];
    *(uint32_u *)&local_3c38[8] = v723;
    sub_1403a1f10(v682, ((struct s_1403a1f10_1 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_4198)));
    if ((v100->f0xf78_8 & 1) == 0) {
        sub_1403a2510(v100, ((struct s_1403a2510_1 *)(local_4240)), ((struct s_1403a5590_2 *)(local_41b8)));
    }
    sub_144e065a0(local_3c38, ((struct s_14001cf40_32 *)(local_4198)), ((struct s_1401a1530_0 *)(((char *)((void *)v100)) + 2384)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_4218[88] + 1842) != 1), 1)) {
        return;
    }
    v724 = ((char *)((void *)v100)) + *(uint64_u *)&local_4128[56] * 160;
    v725 = ((char *)(v724)) + 2576;
    if ((uint8_t)sub_141570710(v100->f0x1050_32, v100->f0x1088_32) == 0 && (v726 = v100->f0xf78_32, (((v726 & 0x82) == 2) | (uint8_t)((v726 & 0x40) >> 6)) == 0)) {
        sub_1456b7570(((struct s_1456b7570_0 *)(v725)), ((struct s_1456b7570_1 *)(local_4240)), 1);
        v727 = v100->f0x40_f32;
        v728 = 0.0f >= v727;
        if (!v728) {
            v729 = ((char *)(v724)) + 2632;
            v730 = *(float_u *)v729;
            if (v730 >= 0.0f) {
                v731 = *(float_u *)(((char *)(v724)) + 2636);
                if (0.0f >= v731) {
                    v732 = 1.0f;
                } else {
                    v733 = v_fmul32x4(*(uint128_t *)(((char *)(v724)) + 2608), *(uint128_u *)(((char *)(v724)) + 2592));
                    v734 = v_fadd32x4(v_shuffle32x4(v733, v733, 0, 2, 4, 6), v_shuffle32x4(v733, v733, 1, 3, 5, 7));
                    v735 = v_fadd32x4(v_shuffle32x4(v734, v734, 0, 2, 4, 6), v_shuffle32x4(v734, v734, 1, 3, 5, 7));
                    v736 = as_f32((uint32_t)v735 & 0x7fffffff);
                    v737 = as_f32((uint32_t)v735) * as_f32((uint32_t)v735);
                    v738 = 1.0f - v736;
                    v739 = as_f32(rsqrtss(as_u32(v738)));
                    v740 = as_f32(as_u32(f32_fma(f32_fma(v739 * v739 * v738, -0.5f, 0.5f), v739, v739) * v738) & (uint32_t)-(int32_t)(1.1754944e-38f <= v738));
                    v741 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v736), 0, 32) & insert128(v735, as_u32(f32_fma(f32_fma(v736, f32_fma(v736, f32_fma(v736, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v737 * v737, f32_fma(v736, f32_fma(v736, f32_fma(v736, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v740 + v740)), 0, 32))) / v731;
                    if (!(v741 > 0.0f)) {
                        v732 = 1.0f;
                    } else {
                        v732 = f32_min_x86(v727 / v741 + v730, 1.0f);
                    }
                }
                *(float_u *)v729 = v732;
            }
        }
        if (!v728) {
            v742 = ((char *)(v724)) + 2680;
            v743 = *(float_u *)v742;
            if (v743 >= 0.0f) {
                v744 = *(float_u *)(((char *)(v724)) + 2684);
                if (0.0f >= v744) {
                    v745 = 1.0f;
                } else {
                    v746 = v_fmul32x4(*(uint128_t *)(((char *)(v724)) + 2656), *(uint128_u *)(((char *)(v724)) + 2640));
                    v747 = v_fadd32x4(v_shuffle32x4(v746, v746, 0, 2, 4, 6), v_shuffle32x4(v746, v746, 1, 3, 5, 7));
                    v748 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v747, v747, 0, 2, 4, 6), v_shuffle32x4(v747, v747, 1, 3, 5, 7)));
                    v749 = as_f32(as_u32(v748) & 0x7fffffff);
                    v750 = v748 * v748;
                    v751 = 1.0f - v749;
                    v752 = as_f32(rsqrtss(as_u32(v751)));
                    v753 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v751) & as_u32(f32_fma(f32_fma(v752 * v752 * v751, -0.5f, 0.5f), v752, v752) * v751));
                    v754 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v749) & as_u32(f32_fma(f32_fma(v749, f32_fma(v749, f32_fma(v749, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v750 * v750, f32_fma(v749, f32_fma(v749, f32_fma(v749, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v753 + v753))) / v744;
                    if (!(v754 > 0.0f)) {
                        v745 = 1.0f;
                    } else {
                        v745 = f32_min_x86(v727 / v754 + v743, 1.0f);
                    }
                }
                *(float_u *)v742 = v745;
            }
        }
        v755 = ((char *)(v724)) + 2592;
        v756 = ((char *)(v724)) + 2640;
        v757 = ((char *)(v724)) + 2688;
        if (!v728) {
            v758 = ((char *)(v724)) + 2728;
            v759 = *(float_u *)v758;
            if (v759 >= 0.0f) {
                v760 = *(float_u *)(((char *)(v724)) + 2732);
                if (0.0f >= v760) {
                    v761 = 1.0f;
                } else {
                    v762 = v_fmul32x4(*(uint128_t *)(((char *)(v724)) + 2704), *(uint128_u *)v757);
                    v763 = v_fadd32x4(v_shuffle32x4(v762, v762, 0, 2, 4, 6), v_shuffle32x4(v762, v762, 1, 3, 5, 7));
                    v764 = v_fadd32x4(v_shuffle32x4(v763, v763, 0, 2, 4, 6), v_shuffle32x4(v763, v763, 1, 3, 5, 7));
                    v765 = as_f32((uint32_t)v764 & 0x7fffffff);
                    v766 = as_f32((uint32_t)v764) * as_f32((uint32_t)v764);
                    v767 = 1.0f - v765;
                    v768 = as_f32(rsqrtss(as_u32(v767)));
                    v769 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v767) & as_u32(f32_fma(f32_fma(v768 * v768 * v767, -0.5f, 0.5f), v768, v768) * v767));
                    v770 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v765), 0, 32) & insert128(v764, as_u32(f32_fma(f32_fma(v765, f32_fma(v765, f32_fma(v765, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v766 * v766, f32_fma(v765, f32_fma(v765, f32_fma(v765, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v769 + v769)), 0, 32))) / v760;
                    if (!(v770 > 0.0f)) {
                        v761 = 1.0f;
                    } else {
                        v761 = f32_min_x86(v727 / v770 + v759, 1.0f);
                    }
                }
                *(float_u *)v758 = v761;
            }
        }
        v771 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
        v772 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v773 = *(uint32_u *)(v771 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 60);
        sub_141b030b0(((struct s_141b030b0_0 *)(v755)), local_3c38);
        sub_144e030b0(v772, v773, local_3c38);
        v774 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
        v775 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v776 = *(uint32_u *)(v774 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 68);
        sub_141b030b0(((struct s_141b030b0_0 *)(v756)), local_4218);
        sub_144e030b0(v775, v776, local_4218);
        v777 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
        v778 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v779 = *(uint32_u *)(v777 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
        sub_141b030b0(((struct s_141b030b0_0 *)(v757)), local_4128);
        sub_144e030b0(v778, v779, local_4128);
    } else {
        *(uint32_u *)(((char *)(v724)) + 2632) = 0xbf800000;
        *(uint32_u *)(((char *)(v724)) + 2680) = 0xbf800000;
        *(uint32_u *)(((char *)(v724)) + 2728) = 0xbf800000;
        sub_1456b7570(((struct s_1456b7570_0 *)(v725)), ((struct s_1456b7570_1 *)(local_4240)), 1);
    }
    return;
}

void sub_1403a1c80(struct s_1403a1c80_0 *a1, uint8_t a2)
{
    struct s_1403a1c80_32 *v1, *v5, *v10;
    void *v2, *v9;
    uint64_t v3;
    struct s_1403a1c80_33 *v4;
    uint16_t v6;
    uint32_t v7, v8, v11;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = (struct s_1403a1c80_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x8_64;
    v3 = VCALL(v1, 30)(v1, a1->f0x8_32);
    v4 = (struct s_1403a1c80_33 *)sub_144da1090(v2, (uint32_t)v3, local_30);
    v5 = (struct s_1403a1c80_32 *)a1->f0x0_64;
    v6 = v4->f0x4e_16;
    v7 = (a2 ^ 1) + ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 30))(v5, a1->f0x8_32, local_30);
    if (v7 < v6) {
        v8 = v7;
        do {
            v9 = (void *)sub_144da1090(v2, v8, local_2c);
            v10 = (struct s_1403a1c80_32 *)a1->f0x0_64;
            VCALL(v10, 38)(v10, v8, v9);
            v11 = v8 + 1;
            v8 = v11;
        } while (v6 != v8);
    }
    return;
}

void sub_1403a1d10(void *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 4)(a1, local_a8);
    v1 = *(uint128_t *)a2;
    VCALL(a1, 7)(a1, &local_48);
    v2 = local_48;
    local_78 = v1;
    local_68 = v2;
    sub_1408c89f0(((struct s_14001cf40_32 *)(local_a8)), &local_68, &local_78);
    if (a3 != 0) {
        VCALL(a1, 6)(a1, local_a8);
        v3 = *(uint128_u *)a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        VCALL(a1, 7)(a1, &local_58);
        v4 = local_58;
        local_98 = v3;
        local_88 = v4;
        sub_1408c89f0(((struct s_14001cf40_32 *)(local_a8)), &local_88, &local_98);
    }
    return;
}

void *sub_1403a1de0(void *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    sub_1403a1e00(a1, a2);
    return a2;
}

void sub_1403a1e00(void *a1, void *a2)
{
    uint32_t v1, v6;
    struct s_1403a1e00_32 *v2;
    uint128_t v3, v7;
    uint64_t v4, v8;
    struct s_1403a1e00_33 *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[12];
    uint8_t local_58[12];

    VCALL(a1, 6)(a1, local_58);
    v1 = *(uint32_u *)&local_58[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_58));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_88);
        v3 = *(uint128_t *)&local_88[16];
    }
    VCALL(a1, 4)(a1, local_68);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_68));
    v6 = *(uint32_u *)&local_68[8];
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v8, local_88);
        v7 = *(uint128_t *)&local_88[16];
    }
    local_a8 = v3;
    local_98 = v7;
    sub_1413419c0(&local_98, &local_a8, a2);
    return;
}

void sub_1403a1f10(float a1, struct s_1403a1f10_1 *a2, struct s_1403a1f10_2 *a3)
{
    struct s_1403a1f10_32 *v1;
    uint32_t v2, v3, v8;
    uint128_t v4, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v5, v7, v11;
    struct s_1403a1f10_33 *v9;
    uint8_t local_d8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1403a1f10_32 *)a3->f0x0_64;
    v2 = a3->f0x8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = v2;
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 34)(v1, (uint32_t)v5, local_d8);
        v3 = a3->f0x8_32;
        v1 = (struct s_1403a1f10_32 *)a3->f0x0_64;
        v4 = *(uint128_t *)local_d8;
    }
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v6 = u128(0x3f80000000000000, 0x0);
    } else {
        v7 = VCALL(v1, 30)(v1, v3);
        VCALL(v1, 33)(v1, (uint32_t)v7, local_d8);
        v6 = *(uint128_t *)local_d8;
    }
    v8 = a2->f0x8_32;
    v9 = (struct s_1403a1f10_33 *)a2->f0x0_64;
    if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = VCALL(v9, 30)(v9, v8);
        VCALL(v9, 33)(v9, (uint32_t)v11, local_d8);
        v10 = *(uint128_t *)local_d8;
    }
    v12 = (uint32_t)v10;
    v13 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_shuffle32x4(v13, v6, 0, 5, 2, 7);
    v15 = (uint128_t)as_u32(a1 * 0.87266463f);
    v16 = v_shuffle32x4(v13, v6, 4, 1, 2, 7);
    v17 = (uint32_t)v4;
    v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6)), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle64x2(v6, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v6, v_shuffle32x4(v10, v10, 3, 3, 7, 7)))))));
    v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_shuffle32x4(v19, v18, 0, 1, 2, 7);
    v21 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v21, v20, 0, 5, 2, 7);
    v23 = v_shuffle32x4(v21, v20, 4, 1, 2, 7);
    local_78 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_shuffle64x2(v20, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v20, v_shuffle32x4(v4, v4, 3, 3, 7, 7)))));
    local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_98 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1403a21a0(local_d8, &local_78, &local_98, &local_a8, ((uint64_t)(&local_b8)));
    v24 = *(uint32_u *)&local_d8[12];
    v25 = *(uint32_u *)local_d8;
    v26 = *(uint32_u *)&local_d8[4];
    v27 = v_shuffle32x4(v19, v18, 0, 5, 2, 7);
    v28 = *(uint32_u *)&local_d8[8];
    v29 = v_shuffle32x4(v19, v18, 4, 1, 2, 7);
    local_88 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle64x2(v18, v19, 1, 2), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18))));
    sub_144e030b0(((struct class_146696f80 *)(a3->f0x0_64)), a3->f0x8_32, &local_88);
    return;
}

void sub_1403a21a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    } else {
        v8 = *(uint128_t *)a3;
        v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = v_fmul32x4(v9, v9);
        v15 = v_fmuladd32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v16 = v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v13), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v15));
        v17 = v_fadd32x4(v16, v16);
        v18 = v_fcmp_olt32x4(v17, 0);
        v19 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v17, v_select32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v17), *(uint128_u *)a4), v8 ^ u128(0x8000000080000000, 0x8000000080000000)), v8), *(uint128_u *)v1);
        v20 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v19);
        v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
        v23 = v_sitof32x4(v22);
        v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
        v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v22 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v26, v27);
        v30 = v_select32x4(v_sub32x4(0, v28), v26, v27);
        *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v7), v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    return;
}

void sub_1403a24e0(void *a1, struct s_1403a70e0_0 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1403a70e0(a2, &local_18, a1);
    return;
}

uint64_t sub_1403a2510(struct class_146697800 *a1, struct s_1403a2510_1 *a2, struct s_1403a5590_2 *a3)
{
    uint64_t v1, v6;
    struct class_146696f80 *v2;
    uint32_t v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v2 = (struct class_146696f80 *)a2->f0x8_64;
    v3 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    *(ptr_u *)local_c8 = v2;
    *(uint32_u *)&local_c8[8] = v3;
    sub_141571840(((struct s_141571630_0 *)(local_c8)), &local_d8);
    sub_1451e9330(v2, v3, ((struct s_14031f560_33 *)(local_b8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_b8)), *(uint64_u *)&local_b8[8], ((struct s_14029a420_1 *)(local_88)));
    v4 = *(uint128_t *)&local_88[16];
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = v2->vt->vf30(v2, v3);
        v2->vt->vf33(v2, (uint32_t)v6, local_88);
        v5 = *(uint128_t *)local_88;
    }
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = local_d8;
    *(uint128_t *)local_b8 = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v4), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    local_98 = v11;
    sub_1415f96f0(((struct s_14001cf40_32 *)(local_c8)), local_b8, &local_98);
    return sub_1403a5590(((struct s_14036ec40_0 *)(a1)), a2, a3);
}

void sub_1403a2670(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v5;
    struct s_1403a2670_32 *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v4, v8;
    struct s_1403a2670_33 *v6;
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    VCALL(a1, 5)(a1, local_f8);
    v1 = *(uint32_u *)&local_f8[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_f8));
    if (v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_e8);
        v3 = *(uint128_t *)&local_e8[16];
    }
    VCALL(a1, 6)(a1, local_f8);
    v5 = *(uint32_u *)&local_f8[8];
    v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_f8));
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
        v7 = 0;
    } else {
        v8 = VCALL(v6, 30)(v6, v5);
        VCALL(v6, 33)(v6, (uint32_t)v8, local_e8);
        v7 = *(uint128_t *)&local_e8[16];
    }
    v9 = v_fsub32x4(v3, v7);
    VCALL(a1, 7)(a1, local_e8);
    v10 = *(uint128_t *)local_e8;
    local_98 = v9;
    local_88 = v10;
    sub_1416700e0(local_f8, &local_98, &local_88);
    v11 = *(uint128_t *)local_f8;
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v16, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
    } else {
        local_b8 = *(uint128_t *)local_e8;
        local_c8 = *(uint128_t *)a3;
        sub_1416700e0(&local_a8, &local_c8, &local_b8);
        v17 = local_a8;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fmul32x4(v16, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
        v27 = rsqrtps(v26);
        v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
        v29 = v_fmul32x4(v24, v24);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7))), *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fmul32x4(v_fcmp_une32x4(v33, 0) & ((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), v28, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v28)));
    }
    return;
}

void sub_1403a29e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    if ((v_fcmp_uge32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = v_fmul32x4(v1, v_fadd32x4(v3, v3));
        v5 = rsqrtps(v4);
        v2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1403a2a40(struct s_1403a2a40_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v8, v21, v29;
    uint32_t v2;
    void *v3, *v52, *v121;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160;
    struct s_1403a2a40_33 *v13;
    struct s_1403a2a40_35 *v14;
    int16_t v19, v20;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (uint64_t)((uint32_t)a4 << 6) | 0x190;
    if (__builtin_expect(!!(a1->f0x220_8 != 1), 1)) {
        v2 = a1->f0x210_32;
        if (v2 == 0) {
            v3 = ((char *)((void *)a1)) + v1;
            v4 = *(uint128_t *)(((char *)(v3)) + 48);
            v5 = *(uint128_t *)v3;
            v6 = *(uint128_t *)(((char *)(v3)) + 16);
            v7 = *(uint128_t *)(((char *)(v3)) + 32);
        } else {
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v8 + 8) != (uint16_t)(v2 >> 16)) {
                v9 = u128(0x3f800000, 0x0);
                v10 = 0x3f80000000000000;
                v11 = 0x3f800000;
                v12 = 0;
            } else {
                v13 = ((struct s_1403a2a40_33 *)(*(ptr_u *)v8));
                if (v13 == NULL) {
                    v9 = u128(0x3f800000, 0x0);
                    v10 = 0x3f80000000000000;
                    v11 = 0x3f800000;
                    v12 = 0;
                } else {
                    v14 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
                    if (v14 == NULL) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else if (v14->f0x10_8 != 6) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else {
                        v19 = a1->f0x214_16;
                        if (v19 == 0xfffe) {
                            v15 = 0x3f800000;
                            v16 = 0x3f80000000000000;
                            v17 = u128(0x3f800000, 0x0);
                            v18 = 0;
                        } else {
                            v20 = (uint16_t)sub_1403dc2f0(v13, v19);
                            if (v20 == 0xffff || v20 >= v14->f0x9a_16) {
                                v15 = 0x3f800000;
                                v16 = 0x3f80000000000000;
                                v17 = u128(0x3f800000, 0x0);
                                v18 = 0;
                            } else {
                                v21 = v14->f0x78_64 + ((uint32_t)v20 << 6);
                                v15 = *(uint128_t *)v21;
                                v16 = *(uint128_t *)(v21 + 16);
                                v17 = *(uint128_t *)(v21 + 32);
                                v18 = *(uint128_t *)(v21 + 48);
                            }
                        }
                    }
                    v22 = *(uint128_t *)(((char *)((void *)v13)) + 128);
                    v23 = *(uint128_t *)(((char *)((void *)v13)) + 80);
                    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
                    v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
                    v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
                    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
                    v30 = ((uint128_t)v29 << 64) | v29;
                    v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
                    v32 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    v36 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 96), 4, 5, 6, 3);
                    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                    v38 = rcpps(v37);
                    v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
                    v40 = v_fmul32x4(v15, v39);
                    v41 = v_fmul32x4(v16, v39);
                    v42 = v_fmul32x4(v17, v39);
                    v43 = (uint32_t)v40;
                    v44 = (uint32_t)v41;
                    v45 = (uint32_t)v42;
                    v46 = (uint32_t)v18;
                    v47 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 112), 4, 5, 6, 3);
                    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
                    v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
                    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
                    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                    v9 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
                    v10 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
                    v11 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23)));
                    v12 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
                }
            }
            v52 = ((char *)((void *)a1)) + v1;
            v53 = *(uint128_t *)(((char *)(v52)) + 48);
            v54 = *(uint128_t *)v52;
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v53), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6)));
            v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v58 = (uint32_t)v56;
            v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
            v63 = rcpps(v62);
            v64 = v_select32x4(v_fcmp_oeq32x4(v62 ^ u128(0x8000000080000000, 0x8000000080000000), v62), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63));
            v65 = v_fmul32x4(v64, *(uint128_u *)(((char *)(v52)) + 16));
            v66 = v_fmul32x4(v64, *(uint128_u *)(((char *)(v52)) + 32));
            v67 = v_fmul32x4(v54, v64);
            v68 = (uint32_t)v67;
            v69 = (uint32_t)v65;
            v70 = (uint32_t)v66;
            v71 = v_fadd32x4(v62, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v72 = v_fmuladd32x4(v9, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v12)));
            v73 = v_shuffle32x4(v72, v12, 0, 1, 2, 7);
            v74 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v75 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v74, v74), v73));
            v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
            v4 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v73), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v12), 0, 1, 2, 7);
            v5 = v_fmuladd32x4(v9, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v11)));
            v6 = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v11))), v71, 0, 1, 2, 4);
            v7 = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v11))), v71, 0, 1, 2, 6);
        }
        VCALL(a3, 17)(a3, local_118);
        v77 = *(uint128_t *)&local_118[16];
        v78 = *(uint128_t *)&local_118[32];
        v79 = *(uint128_t *)&local_118[48];
        v80 = v_fadd32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v77, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = rcpps(v80);
        local_128 = v_sub16x8(v4, v79);
        v82 = v_shuffle32x4(v_fsub32x4(v4, v79), local_128, 0, 1, 2, 7);
        v83 = *(uint128_t *)local_118;
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v82);
        v86 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        v87 = v_shuffle32x4(v_fmul32x4(v85, v78), 0, 0, 1, 2, 7);
        v88 = v_shuffle32x4(v83, v78, 0, 4, 1, 5);
        v89 = v_shuffle32x4(v_fmul32x4(v83, v85), 0, 0, 1, 2, 7);
        v90 = v_shuffle32x4(v_fmul32x4(v85, v77), 0, 0, 1, 2, 7);
        v91 = v_shuffle32x4(v_shuffle32x4(v83, v78, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v92 = v_shuffle32x4(v88, v86, 0, 4, 1, 5);
        v93 = (uint32_t)v5;
        v94 = v_shuffle32x4(v88, v86, 2, 6, 3, 7);
        v95 = (uint32_t)v6;
        v96 = v_fmuladd32x4(v91, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v97 = (uint32_t)v7;
        v98 = v_fmuladd32x4(v91, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v99 = v_fadd32x4(v_shuffle32x4(v87, v90, 0, 2, 4, 6), v_shuffle32x4(v87, v90, 1, 3, 5, 7));
        v100 = v_fmuladd32x4(v91, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v94, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v92, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
        v101 = v_fadd32x4(v_shuffle32x4(v89, v90, 0, 2, 4, 6), v_shuffle32x4(v89, v90, 1, 3, 5, 7));
        v102 = v_shuffle32x4(v_shuffle32x4(v96, v98, 4, 5, 2, 3), v100, 0, 5, 2, 3);
        v103 = v_shuffle32x4(v102, v102, 1, 2, 4, 4);
        v104 = v_shuffle32x4(v100, v_shuffle32x4(v96, v98, 0, 5, 2, 3), 4, 5, 2, 3);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 6), v_shuffle32x4(v104, v104, 1, 2, 4, 5));
        v106 = v_fadd32x4(v105, v_shuffle32x4(v104, v104, 0, 1, 6, 4));
        v107 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v104, v105), v106, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v108 = (uint32_t)v_fcmp_olt32x4(0, v106);
        v109 = rsqrtps(v107);
        v110 = v_shuffle32x4(v98, v98, 1, 1, 5, 5);
        v111 = v_shuffle32x4(v100, v100, 2, 2, 6, 6);
        v112 = v_shuffle32x4(v_shuffle32x4(v98, v100, 4, 5, 2, 3), v96, 2, 0, 5, 4);
        v113 = (uint32_t)v96;
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = v_fadd32x4(v103, v112);
        v116 = v_fsub32x4(v112, v103);
        v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v118 = v_shuffle32x4(v115, v116, 4, 1, 2, 3);
        v119 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
        v120 = (uint32_t)v117;
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_shuffle32x4(v116, v107, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v111) & v_fcmp_olt32x4(v110, v111), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v115, v116, 1, 0, 6, 6), v107, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v110), v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v119, v119, 1, 2), v107, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v118, v118, 0, 2, 5, 4), v107, 4, 1, 2, 3), v_shuffle32x4(v120, v120, 0, 0, 0, 0)))));
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v101, v99, 0, 2, 4, 6), v_shuffle32x4(v101, v99, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81));
    } else {
        VCALL(a3, 59)(a3, local_118);
        v121 = ((char *)((void *)a1)) + v1;
        v122 = *(uint128_t *)(((char *)(v121)) + 48);
        v123 = *(uint128_t *)local_118;
        v124 = *(uint128_t *)&local_118[16];
        v125 = *(uint32_u *)(((char *)(v121)) + 20);
        v126 = *(uint128_t *)&local_118[32];
        v127 = *(uint32_u *)(((char *)(v121)) + 24);
        v128 = *(uint32_u *)(((char *)(v121)) + 8);
        v129 = *(uint32_u *)(((char *)(v121)) + 40);
        v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v131 = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v122);
        v132 = *(uint32_u *)v121;
        v133 = *(uint32_u *)(((char *)(v121)) + 4);
        v134 = *(uint32_u *)(((char *)(v121)) + 16);
        v135 = (uint32_t)v131;
        v136 = v_fmuladd32x4(v126, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v123, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
        v137 = *(uint32_u *)(((char *)(v121)) + 36);
        v138 = v_fmuladd32x4(v126, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v123, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
        v139 = *(uint32_u *)(((char *)(v121)) + 32);
        v140 = v_fmuladd32x4(v126, v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v123, v_shuffle32x4(v139, v139, 0, 0, 0, 0))));
        v141 = v_fmuladd32x4(v126, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v124, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmuladd32x4(v123, v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
        v142 = v_shuffle32x4(v140, v_shuffle32x4(v136, v138, 0, 5, 2, 3), 4, 5, 2, 3);
        v143 = v_shuffle32x4(v_shuffle32x4(v136, v138, 4, 5, 2, 3), v140, 0, 5, 2, 3);
        v144 = v_shuffle32x4(v143, v143, 1, 2, 4, 4);
        v145 = v_fadd32x4(v_shuffle32x4(v142, v142, 2, 0, 5, 6), v_shuffle32x4(v142, v142, 1, 2, 4, 5));
        v146 = v_fadd32x4(v145, v_shuffle32x4(v142, v142, 0, 1, 6, 4));
        v147 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v142, v145), v146, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v148 = rsqrtps(v147);
        v149 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
        v150 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
        v151 = v_shuffle32x4(v_shuffle32x4(v138, v140, 4, 5, 2, 3), v136, 2, 0, 5, 4);
        v152 = (uint32_t)v136;
        v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
        v154 = v_fadd32x4(v144, v151);
        v155 = v_fsub32x4(v151, v144);
        v156 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148));
        v157 = v_shuffle32x4(v154, v155, 4, 1, 2, 3);
        v158 = v_shuffle32x4(v154, v155, 0, 5, 2, 3);
        v159 = (uint32_t)v156;
        v160 = (uint32_t)v_fcmp_olt32x4(0, v146);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v156, v156, 3, 3, 7, 7), v_shuffle32x4(v155, v147, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v153, v150) & v_fcmp_olt32x4(v149, v150), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v154, v155, 1, 0, 6, 6), v147, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v153, v149), v_fmul32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v158, v158, 1, 2), v147, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v157, v157, 0, 2, 5, 4), v147, 4, 1, 2, 3), v_shuffle32x4(v159, v159, 0, 0, 0, 0)))));
        *(uint128_t *)(((char *)(a2)) + 16) = v141;
    }
    return;
}

uint64_t sub_1403a3400(void *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_1403a3400_32 *v1;
    uint32_t v2, v11, v27, v50, v53;
    uint128_t v3, v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v55, v56, v59, v62;
    int64_t v5, v21, v37, v52, v58, v61, v64;
    struct s_1403a3400_33 *v10;
    struct s_1403a3400_34 *v26;
    uint8_t v51, v54;
    void *v57, *v60, *v63;
    uint8_t local_1d8[12];
    uint8_t local_1c8[12];
    uint8_t local_1b8[12];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[48];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    VCALL(a1, 4)(a1, local_1b8);
    VCALL(a1, 5)(a1, local_1c8);
    VCALL(a1, 6)(a1, local_1d8);
    v1 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_1b8));
    v2 = *(uint32_u *)&local_1b8[8];
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v3 = u128(0x3f80000000000000, 0x0);
        v4 = 0;
    } else {
        v5 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v5, local_168);
        v3 = *(uint128_t *)local_168;
        v4 = *(uint128_t *)&local_168[16];
    }
    v6 = v_fadd32x4(v3, v3);
    v7 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_1c8));
    v11 = *(uint32_u *)&local_1c8[8];
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v9, v6, v_fmul32x4(v12, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v8, v6));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fneg32x4(v_fmuladd32x4(v8, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_f8 = v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_f8[16] = v18;
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v16, v17, 4, 5, 2, 3);
    *(uint128_t *)&local_f8[48] = v4;
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v19 = u128(0x3f80000000000000, 0x0);
        v20 = 0;
    } else {
        v21 = VCALL(v10, 30)(v10, v11, v17, v18);
        VCALL(v10, 33)(v10, (uint32_t)v21, local_1a8);
        v19 = *(uint128_t *)local_1a8;
        v20 = *(uint128_t *)&local_1a8[16];
    }
    v22 = v_fadd32x4(v19, v19);
    v23 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
    v24 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v26 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_1d8));
    v27 = *(uint32_u *)&local_1d8[8];
    v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v25, v22, v_fmul32x4(v28, v23));
    v31 = v_fmuladd32x4(v_fneg32x4(v23), v29, v_fmul32x4(v24, v22));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v25, v_fneg32x4(v_fmuladd32x4(v24, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
    v34 = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_168 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_168[16] = v34;
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v32, v33, 4, 5, 2, 3);
    *(uint128_t *)&local_168[48] = v20;
    if (v27 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v26->f0x8_64)))) {
        v35 = u128(0x3f80000000000000, 0x0);
        v36 = 0;
    } else {
        v37 = VCALL(v26, 30)(v26, v27, v33, v31);
        VCALL(v26, 33)(v26, (uint32_t)v37, local_128);
        v35 = *(uint128_t *)local_128;
        v36 = *(uint128_t *)&local_128[16];
    }
    v38 = v_fadd32x4(v35, v35);
    v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v41 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v44 = v_fmuladd32x4(v41, v38, v_fmul32x4(v42, v40));
    v45 = v_fmuladd32x4(v_fneg32x4(v40), v43, v_fmul32x4(v39, v38));
    v46 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fneg32x4(v_fmuladd32x4(v39, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_1a8 = v_shuffle32x4(v45, v_shuffle32x4(v46, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v44, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v46, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_1a8[48] = v36;
    v47 = *(uint128_t *)a2;
    v48 = v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v49 = v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
    v50 = movemask32x4(v_fcmp_ole32x4(v49, v47) & v_fcmp_ole32x4(v47, v48));
    v51 = ~(uint8_t)v50;
    if ((v51 & 7) == 0) {
        v52 = ((uint64_t)v50 & 0xffffffffffffff00) | v51;
    } else {
        v53 = movemask32x4(v_fcmp_ole32x4(v49, v36) & v_fcmp_ole32x4(v36, v48));
        v54 = (uint8_t)v53 & 7;
        if (__builtin_expect(!!(v54 == 7), 0)) {
            v52 = ((uint64_t)v53 & 0xffffffffffffff00) | v54;
        } else {
            v55 = *(uint128_t *)a3;
            local_a8 = v34;
            local_98 = v55;
            local_b8 = *(uint128_t *)a2;
            sub_141873e60(((struct s_140103c40_33 *)(local_f8)), ((struct s_140103c40_33 *)(local_168)), local_1a8, &local_b8, ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), 0);
            v56 = *(uint128_t *)&local_f8[32];
            v57 = *(ptr_u *)local_1b8;
            v58 = *(uint32_u *)&local_1b8[8];
            *(v256_u *)local_128 = *(v256_u *)local_f8;
            *(uint128_t *)&local_128[32] = v56;
            sub_1403a3880(v57, v58, ((struct s_140118050_0 *)(local_128)));
            v59 = *(uint128_t *)&local_168[32];
            v60 = *(ptr_u *)local_1c8;
            v61 = *(uint32_u *)&local_1c8[8];
            *(v256_u *)local_128 = *(v256_u *)local_168;
            *(uint128_t *)&local_128[32] = v59;
            v52 = sub_1403a3880(v60, v61, ((struct s_140118050_0 *)(local_128)));
            if (a4 == 0) {
                v62 = *(uint128_t *)&local_1a8[32];
                v63 = *(ptr_u *)local_1d8;
                v64 = *(uint32_u *)&local_1d8[8];
                *(v256_u *)local_128 = *(v256_u *)local_1a8;
                *(uint128_t *)&local_128[32] = v62;
                v52 = sub_1403a3880(v63, v64, ((struct s_140118050_0 *)(local_128)));
            }
        }
    }
    return v52;
}

uint64_t sub_1403a3880(void *a1, uint64_t a2, struct s_1403a3880_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    uint64_t v27;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = a3->f0x28_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7));
    v21 = a3->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a3->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_select32x4(v_fcmp_olt32x4(v22, v16) & v_fcmp_olt32x4(v24, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3))));
    v26 = (uint32_t)v_fcmp_olt32x4(0, v6);
    local_58 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20, v25);
    v27 = VCALL(a1, 30)(a1, v20, v25, 0.0);
    return VCALL(a1, 36)(a1, (uint32_t)v27, &local_58);
}

void sub_1403a3a10(struct class_146697800 *a1, void *a2, struct class_1466998a0 *a3, struct s_1403a3a10_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v22, v23, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v43, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94;
    uint8_t v7, v37;
    uint32_t v17, v18, v39, v40, v42;
    uint64_t v21, v24, v41, v45;
    bool v38;
    uint8_t local_178[48];
    uint128_t local_138;
    uint8_t local_128[8];
    uint128_t local_118;
    uint8_t local_108[64];

    if (__builtin_expect(!!((a1->f0xf78_32 & 0x82) == 2), 1)) {
        a3->vt->vf59(a3, local_108);
        v1 = a1->f0xdb0_32;
        v2 = a1->f0xdb4_32;
        v3 = a1->f0xdb8_32;
        v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(*(uint128_t *)local_108, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
            a3->vt->vf19(a3, &local_118, 1);
            v5 = v_fsub32x4(v4, local_118);
            a3->vt->vf17(a3, local_178);
            v6 = (uint32_t)v5;
            v7 = a1->f0xf78_8 & 1;
            v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_178)));
            local_138 = v8;
            sub_1415d2ad0(((struct s_14036ec40_0 *)(a1)), local_128, ((struct class_146699e40 *)(a3)), &local_138, 0, v7, 1);
            v9 = local_118;
            v10 = *(uint32_u *)local_128;
            v11 = *(uint32_u *)&local_128[4];
            a3->vt->vf17(a3, local_178);
            v12 = *(uint128_t *)local_178;
            v13 = *(uint128_t *)&local_178[32];
            v14 = *(uint128_t *)&local_178[16];
            v15 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
            v4 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v15, v16, 0, 4, 1, 5), v9)));
            *(uint128_t *)a2 = v4;
        }
        v17 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a4->f0x3b30_64 + 8)))) + 56);
        v18 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
        if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
            v19 = 0;
            v20 = u128(0x3f80000000000000, 0x0);
        } else {
            v21 = a3->vt->vf30(a3, v18);
            a3->vt->vf33(a3, (uint32_t)v21, local_178);
            v19 = *(uint128_t *)&local_178[16];
            v20 = *(uint128_t *)local_178;
        }
        if (v17 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a4->f0x8_64)))) {
            v22 = u128(0x3f80000000000000, 0x0);
            v23 = 0;
        } else {
            v24 = VCALL(a4, 30)(a4, v17);
            VCALL(a4, 33)(a4, (uint32_t)v24, local_178);
            v22 = *(uint128_t *)local_178;
            v23 = *(uint128_t *)&local_178[16];
        }
        v25 = v_fsub32x4(v4, v19);
        v26 = v_shuffle32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v28 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
        v29 = v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        v30 = v_fadd32x4(v29, v29);
        v31 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v25), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
        v32 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v33 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v34 = v_fmuladd32x4(v33, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
        v35 = v_fadd32x4(v34, v34);
        v36 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_fadd32x4(v23, v31)), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32)));
    } else {
        v37 = a1->f0x60_8;
        v38 = v37 == 0;
        if (v37 < 2) {
            v39 = v38;
        } else {
            v39 = a1->f0x1060_32;
        }
        sub_1403a4260(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v39) * 560 + 176)), a2, a4);
        if ((int8_t)a1->f0x1088_8 > -1) {
            return;
        }
        if (!(0.0f > a1->f0x48_f32)) {
            return;
        }
        v40 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
        if (v40 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0x3f80000000000000;
            *(uint128_t *)&local_178[16] = 0;
        } else {
            v41 = a3->vt->vf30(a3, v40);
            a3->vt->vf33(a3, (uint32_t)v41, local_178);
        }
        v42 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a4->f0x3b30_64 + 8)))) + 56);
        if (__builtin_expect(!!(v42 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a4->f0x8_64)))), 0)) {
            v43 = 0;
            v44 = u128(0x3f80000000000000, 0x0);
        } else {
            v45 = VCALL(a4, 30)(a4, v42);
            VCALL(a4, 33)(a4, (uint32_t)v45, local_108);
            v43 = *(uint128_t *)&local_108[16];
            v44 = *(uint128_t *)local_108;
        }
        v46 = *(uint128_t *)local_178;
        v47 = *(uint32_u *)&local_178[8];
        v48 = v_shuffle32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46, 0, 1, 2, 7);
        v49 = v_fsub32x4(v43, *(uint128_u *)&local_178[16]);
        v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v50));
        v53 = v_fadd32x4(v52, v52);
        v54 = *(uint32_u *)&local_178[12];
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = *(uint32_u *)local_178;
        v57 = *(uint32_u *)&local_178[4];
        v58 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        v59 = v_shuffle32x4(v58, v44, 0, 5, 2, 7);
        v60 = v_shuffle32x4(v58, v44, 4, 1, 2, 7);
        v61 = rcpps(0);
        v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0)), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle64x2(v44, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v44, v55))))));
        v63 = v_fneg32x4(v61);
        v64 = a1->f0x48_32;
        v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, 0, u128(0x3f8000003f800000, 0x3f8000003f800000))), v61, v63), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v67 = v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v68 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67);
        v69 = rsqrtps(v68);
        v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v68);
        v71 = v_fmul32x4(v65, v65);
        v72 = v_fmuladd32x4(v_fmul32x4(v71, v71), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v73 = v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v72), v70, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v70, v72));
        v74 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v73), v73, v_fadd32x4(v73, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v73), v66);
        v75 = v_fmul32x4(v74, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v74));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v84 = v76 & u128(0x100000001, 0x100000001);
        v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v86 = v_select32x4(v_eq32x4(v84, 0), v83, v80);
        v87 = v_select32x4(v_sub32x4(0, v84), v83, v80);
        v88 = rsqrtps(v85);
        v89 = *(uint128_t *)a2;
        v90 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v85), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v62)), v_select32x4(v_eq32x4(v_sub32x4(v76, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v62);
        v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v92 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
        v93 = v_fmuladd32x4(v92, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v91, v_shuffle32x4(v89, v89, 2, 0, 5, 7)));
        v94 = v_fadd32x4(v93, v93);
        v36 = v_fadd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v91)), v_fmuladd32x4(v94, v_shuffle32x4(v90, v90, 3, 3, 7, 7), v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50))), v_fmuladd32x4(v_fneg32x4(v55), v53, v_fneg32x4(v49)))), v66, v89)));
    }
    *(uint128_t *)a2 = v36;
    return;
}

void sub_1403a4260(struct s_1403a4260_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if (__builtin_expect(!!(a1->f0x220_8 == 1), 0)) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
        VCALL(a3, 59)(a3, local_98);
        v4 = (uint32_t)v3;
        v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(*(uint128_t *)local_98, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_98[48])));
    } else {
        sub_1403a4400(a1, &local_a8, a3);
        VCALL(a3, 17)(a3, local_98);
        v6 = *(uint128_t *)&local_98[48];
        v7 = local_a8;
        local_b8 = v_sub16x8(v7, v6);
        v8 = v_shuffle32x4(v_fsub32x4(v7, v6), local_b8, 0, 1, 2, 7);
        v9 = *(uint128_t *)&local_98[16];
        v10 = *(uint128_t *)&local_98[32];
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8);
        v13 = *(uint128_t *)local_98;
        v14 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v15 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_shuffle32x4(v13, v10, 0, 4, 1, 5);
        v17 = (uint32_t)v12;
        v18 = rcpps(v15);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v14, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v18, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)));
    }
    *(uint128_t *)a2 = v5;
    return;
}

void sub_1403a4400(struct s_1403a4400_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v25, v33;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70;
    struct s_1403a4400_33 *v17;
    struct s_1403a4400_35 *v18;
    uint16_t v23, v24;
    uint8_t local_138[64];
    uint8_t local_f8[64];

    if (a1->f0x220_8 != 1) {
        v1 = a1->f0x210_32;
        if (v1 == 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 448);
            return;
        }
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            v3 = 0x3f800000;
            v4 = 0;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 448);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            v10 = (uint32_t)v9;
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4)));
            v13 = v_shuffle32x4(v12, v4, 0, 1, 2, 7);
            v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
            v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4), 0, 1, 2, 7);
            *(uint128_t *)a2 = v16;
            return;
        }
        v17 = ((struct s_1403a4400_33 *)(*(ptr_u *)v2));
        if (v17 == NULL) {
            v3 = 0x3f800000;
            v4 = 0;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 448);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            v10 = (uint32_t)v9;
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4)));
            v13 = v_shuffle32x4(v12, v4, 0, 1, 2, 7);
            v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
            v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4), 0, 1, 2, 7);
            *(uint128_t *)a2 = v16;
            return;
        }
        v18 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
        if (v18 == NULL) {
            v19 = 0x3f800000;
            v20 = 0x3f80000000000000;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0;
        } else if (v18->f0x10_8 != 6) {
            v19 = 0x3f800000;
            v20 = 0x3f80000000000000;
            v21 = u128(0x3f800000, 0x0);
            v22 = 0;
        } else {
            v23 = a1->f0x214_16;
            if (v23 == 0xfffe) {
                v19 = 0x3f800000;
                v20 = 0x3f80000000000000;
                v21 = u128(0x3f800000, 0x0);
                v22 = 0;
            } else {
                v24 = (uint16_t)sub_1403dc2f0(v17, v23);
                if (v24 == 0xffff) {
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                    v22 = 0;
                } else if (v24 >= v18->f0x9a_16) {
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                    v22 = 0;
                } else {
                    v25 = v18->f0x78_64 + ((uint32_t)v24 << 6);
                    v19 = *(uint128_t *)v25;
                    v20 = *(uint128_t *)(v25 + 16);
                    v21 = *(uint128_t *)(v25 + 32);
                    v22 = *(uint128_t *)(v25 + 48);
                }
            }
        }
        v26 = *(uint128_t *)(((char *)((void *)v17)) + 128);
        v27 = *(uint128_t *)(((char *)((void *)v17)) + 80);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
        v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = ((uint128_t)v33 << 64) | v33;
        v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
        v36 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 96), 4, 5, 6, 3);
        v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
        v42 = rcpps(v41);
        v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
        v44 = v_fmul32x4(v19, v43);
        v45 = v_fmul32x4(v20, v43);
        v46 = v_fmul32x4(v43, v21);
        v47 = (uint32_t)v44;
        v48 = (uint32_t)v45;
        v49 = (uint32_t)v46;
        v50 = (uint32_t)v22;
        v51 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 112), 4, 5, 6, 3);
        v52 = v_fmuladd32x4(v51, v_shuffle32x4(v22, v22, 2, 2, 2, 2), v_fmuladd32x4(v40, v_shuffle32x4(v22, v22, 1, 1, 1, 1), v_fmuladd32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v35)));
        v53 = v_shuffle32x4(v52, v34, 0, 1, 2, 4);
        v54 = v_fround_rtz32x4(v_fmul32x4(v53, v31));
        v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
        v3 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
        v4 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35), 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v10 = (uint32_t)v9;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4)));
        v13 = v_shuffle32x4(v12, v4, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    } else {
        v56 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56);
        VCALL(a3, 59)(a3, local_138);
        v59 = (uint32_t)v58;
        v60 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
        v61 = v_fmuladd32x4(v60, *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
        VCALL(a3, 17)(a3, local_138, v60);
        v62 = *(uint128_t *)&local_138[16];
        v63 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v62, v_shuffle32x4(v62, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61);
        VCALL(a3, 17)(a3, local_f8);
        v64 = *(uint128_t *)&local_f8[48];
        v65 = (uint32_t)v63;
        v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v67 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)local_f8, v64)));
        v68 = v_shuffle32x4(v67, v64, 0, 1, 2, 7);
        v69 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66), v68));
        v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
        v16 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v64), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v16;
    return;
}

void sub_1403a4940(struct s_1403a4940_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_146696f80 *v1;
    uint128_t v2, v4, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint32_t v3, v5;
    uint64_t v6, v14, v25;
    uint128_t local_c8;
    uint128_t local_a8;

    v1 = (struct class_146696f80 *)a1->f0x0_64;
    v2 = *(uint128_t *)a4;
    v3 = a1->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v4 = u128(0x3f80000000000000, 0x0);
        v5 = v3;
    } else {
        v6 = v1->vt->vf30(v1, v3);
        v1->vt->vf33(v1, (uint32_t)v6, &local_c8);
        v1 = (struct class_146696f80 *)a1->f0x0_64;
        v4 = local_c8;
        v5 = a1->f0x8_32;
    }
    v7 = *(uint128_t *)a3;
    v8 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v13 = u128(0x3f80000000000000, 0x0);
    } else {
        v14 = v1->vt->vf30(v1, v5, v9, v12);
        v1->vt->vf33(v1, (uint32_t)v14, &local_c8);
        v13 = local_c8;
        v1 = (struct class_146696f80 *)a1->f0x0_64;
        v5 = a1->f0x8_32;
    }
    v15 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 3, 3, 7, 7), v2), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v16 = *(uint128_t *)a2;
    v17 = v_shuffle32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18));
    v23 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 3, 3, 7, 7), v7), v22);
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        v24 = u128(0x3f80000000000000, 0x0);
    } else {
        v25 = v1->vt->vf30(v1, v5, v22, v21);
        v1->vt->vf33(v1, (uint32_t)v25, &local_c8);
        v24 = local_c8;
    }
    v26 = v_shuffle32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
    v29 = v_fmuladd32x4(v28, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
    v30 = v_fadd32x4(v29, v29);
    v31 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v16), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
    v32 = v_shuffle32x4(v_fmul32x4(v23, v15), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v31, v15), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fneg32x4(v15);
    v37 = v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v23);
    v38 = v_fmuladd32x4(v36, v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v31);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    v44 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v37);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v43), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v51, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v52 = u128(0x3f80000000000000, 0x0);
    } else {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v51, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v53 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v54 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7))), v15), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fmin_x86_32x4(v_fmax_x86_32x4(v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v58 = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58);
            v60 = rsqrtps(v59);
            v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59);
            v62 = v_fmul32x4(v57, v57);
            v63 = v_fmuladd32x4(v_fmul32x4(v62, v62), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v64 = v_select32x4(v57, v_fmuladd32x4(v_fneg32x4(v63), v61, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v63, v61));
            v65 = v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v51 = (v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v53 = v_fadd32x4(v65, v51);
            v54 = v_fmul32x4(v64, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v66 = v_ftosi_rtz32x4(v53);
        v67 = v_sitof32x4(v66);
        v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v54));
        v69 = v_fmul32x4(v68, v68);
        v70 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v71 = v66 & u128(0x100000001, 0x100000001);
        v72 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
        v73 = v_select32x4(v_eq32x4(v71, 0), v72, v70);
        v74 = v_select32x4(v_sub32x4(0, v71), v72, v70);
        v52 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000)), v15), v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    local_a8 = v52;
    sub_144e067d0(a1, &local_a8);
    return;
}

struct s_1403a4ee0_16 *class_146699460::vf21(void *a2, uint64_t a3)
{
    struct s_1403a4ee0_16 *v1;
    struct s_1403a4ee0_33 *v2;
    void *v3, *v5;
    v256_t v4, v6;

    if (__builtin_expect(!!((this->f0x3b40_8 & 1) == 0 || (uint8_t)a3 == 0), 0)) {
        return ((struct s_1403a4ee0_16 *)(((struct class_146699e40 *)((struct class_146699e40 *)this))->vf21(a2, a3)));
    }
    v1 = (struct s_1403a4ee0_16 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8))));
    v2 = (struct s_1403a4ee0_33 *)v1->f0x30_64;
    v3 = ((char *)((void *)v2)) + 624;
    if ((v2->f0x1e0_8 & 4) != 0) {
        v4 = *(v256_u *)v3;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v2)) + 640);
        *(v256_u *)a2 = v4;
        return v1;
    }
    v5 = ((char *)((void *)v2)) + 448;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    if ((v2->f0x1e0_8 & 4) == 0) {
        ((struct class_146699e40 *)((struct class_146699e40 *)this))->vf21(v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v2->f0x1e0_8 = v2->f0x1e0_8 | 4;
    }
    v6 = *(v256_u *)v3;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v2)) + 640);
    *(v256_u *)a2 = v6;
    return ((struct s_1403a4ee0_16 *)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
}

struct s_1403a4fc0_16 *class_146699e40::vf21(void *a2, uint64_t a3)
{
    struct s_1403a4fc0_16 *v1;
    struct s_1403a4fc0_33 *v2;
    void *v3, *v5;
    v256_t v4, v6;

    if (__builtin_expect(!!((this->f0x3b40_8 & 1) == 0 || (uint8_t)a3 == 0), 0)) {
        return ((struct s_1403a4fc0_16 *)(sub_1403a50a0(this, a2, a3)));
    }
    v1 = (struct s_1403a4fc0_16 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8))));
    v2 = (struct s_1403a4fc0_33 *)v1->f0x90_64;
    v3 = ((char *)((void *)v2)) + 2208;
    if ((v2->f0x850_8 & 2) != 0) {
        v4 = *(v256_u *)v3;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v2)) + 2224);
        *(v256_u *)a2 = v4;
        return v1;
    }
    v5 = ((char *)((void *)v2)) + 2096;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    if ((v2->f0x850_8 & 2) == 0) {
        sub_1403a50a0(this, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v2->f0x850_8 = v2->f0x850_8 | 2;
    }
    v6 = *(v256_u *)v3;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v2)) + 2224);
    *(v256_u *)a2 = v6;
    return ((struct s_1403a4fc0_16 *)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
}

uint64_t sub_1403a50a0(struct class_146699e40 *a1, void *a2, uint64_t a3)
{
    uint8_t local_38[24];

    a1->vt->vf19(a1, local_38, 1);
    return sub_1415b1af0(a1, local_38, a2, (uint8_t)a3);
}

void sub_1403a50f0(void *a1, struct s_1403a50f0_1 *a2, void *a3)
{
    struct s_1415d4170_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1415d4170_0 *)a2->f0x8_64;
    sub_1403a5330(&local_a8, a2, ((uint64_t)(&local_98)));
    v2 = local_98;
    v3 = v_fsub32x4(*(uint128_t *)a3, local_a8);
    sub_1415d4170(v1, &local_b8);
    v4 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v6 & u128(0x100000001, 0x100000001);
    v9 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    local_c8 = 0;
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v8, 0), v11, v12);
    v14 = v_select32x4(v_sub32x4(0, v8), v11, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), local_b8), v15, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v20 = v_fadd32x4(v19, v19);
    local_d8 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 3, 3, 7, 7), v2), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
    sub_1403a2670(a2, a1, &local_d8, &local_c8);
    return;
}

void sub_1403a5330(void *a1, struct s_1403a5330_1 *a2, uint64_t a3)
{
    struct s_1403a5330_32 *v1, *v5, *v9, *v13;
    uint32_t v2, v6, v10, v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15;
    uint128_t v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1403a5330_32 *)a2->f0x8_64;
    sub_1415d4170(v1, local_58);
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 56);
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))), 0)) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x3f80000000000000;
        *(uint128_t *)&local_78[16] = 0;
    } else {
        v3 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v3, local_78);
    }
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v5 = (struct s_1403a5330_32 *)a2->f0x8_64;
    v6 = *(uint32_u *)(v4 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    if (__builtin_expect(!!(v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))), 0)) {
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0x3f80000000000000;
        *(uint128_t *)&local_98[16] = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_98);
        v5 = (struct s_1403a5330_32 *)a2->f0x8_64;
    }
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8))));
    v9 = (struct s_1403a5330_32 *)a2->f0x8_64;
    v10 = *(uint32_u *)(v8 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 68);
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_b8[16] = 0;
    } else {
        v11 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 33)(v9, (uint32_t)v11, local_b8);
        v9 = (struct s_1403a5330_32 *)a2->f0x8_64;
    }
    v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v13 = (struct s_1403a5330_32 *)a2->f0x8_64;
    v14 = *(uint32_u *)(v12 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    if (v14 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v13->f0x8_64)))) {
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_d8[16] = 0;
    } else {
        v15 = VCALL(v13, 30)(v13, v14);
        VCALL(v13, 33)(v13, (uint32_t)v15, local_d8);
    }
    v16 = *(uint128_t *)&local_b8[16];
    local_38 = *(uint128_t *)&local_98[16];
    local_48 = v16;
    sub_1403a62d0(a1, a2, local_58, ((struct s_140006c10_32 *)(local_78)), ((uint64_t)(&local_38)), ((uint64_t)(&local_48)), ((uint64_t)(local_d8)), a3);
    return;
}

uint64_t sub_1403a5590(struct s_1403a5590_0 *a1, struct s_1403a5590_1 *a2, struct s_1403a5590_2 *a3)
{
    struct s_1403a5590_32 *v1, *v21;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v23, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v111,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v154, v155, v156, v157;
    struct s_1403a5590_35 *v3;
    uint64_t v13, v17, v20, v24, v35, v43, v58, v88, v110, v112, v153;
    struct class_146696f80 *v14, *v18;
    uint32_t v15, v19, v22;
    struct s_144efb860_0 *v16;
    uint8_t local_238[64];
    uint8_t local_1f8[80];
    uint8_t local_1a8[112];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1403a5590_32 *)a3->f0x8_64;
    VCALL(v1, 60)(v1, &local_138);
    VCALL(v1, 22)(v1, local_238);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 123) != 1) {
        v2 = *(uint128_t *)local_238;
    } else {
        v3 = (struct s_1403a5590_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))));
        v4 = v3->f0x40_32;
        v5 = v3->f0x44_32;
        v6 = v3->f0x48_32;
        VCALL(v1, 17)(v1, local_1f8);
        v7 = *(uint128_t *)local_1f8;
        v8 = *(uint128_t *)&local_1f8[32];
        v9 = *(uint128_t *)&local_1f8[16];
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0))))), *(uint128_u *)local_238);
    }
    v12 = v_fmul32x4(v2, local_138);
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v14 = (struct class_146696f80 *)a2->f0x8_64;
    v15 = *(uint32_u *)(v13 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    sub_1415d4170(((struct class_146699020 *)(v14)), &local_e8);
    v16 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8)));
    *(uint128_t *)&local_238[32] = local_e8;
    v17 = sub_144f62e80(v16);
    v18 = (struct class_146696f80 *)a2->f0x8_64;
    v19 = *(uint32_u *)(v17 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 68);
    v20 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v21 = (struct s_1403a5590_32 *)a3->f0x8_64;
    v22 = *(uint32_u *)(v20 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 68);
    *(ptr_u *)local_1a8 = v21;
    *(uint32_u *)&local_1a8[8] = v22;
    if (v22 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v21->f0x8_64)))) {
        v23 = u128(0x3f80000000000000, 0x0);
    } else {
        v24 = VCALL(v21, 30)(v21, v22);
        VCALL(v21, 33)(v21, (uint32_t)v24, local_1f8);
        v23 = *(uint128_t *)local_1f8;
    }
    v25 = a1->f0x40_32;
    sub_1412bc1d0(((struct s_14001cf40_32 *)(local_1a8)), &local_f8);
    local_118 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), local_f8);
    sub_1413400e0(local_1f8, &local_118);
    v26 = *(uint32_u *)&local_1f8[12];
    v27 = *(uint32_u *)local_1f8;
    v28 = *(uint32_u *)&local_1f8[4];
    v29 = *(uint32_u *)&local_1f8[8];
    v30 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v30, v23, 0, 5, 2, 7);
    v32 = v_shuffle32x4(v30, v23, 4, 1, 2, 7);
    v33 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v23, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v23))));
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
        v34 = u128(0x3f80000000000000, 0x0);
    } else {
        v35 = v18->vt->vf30(v18, v19);
        v18->vt->vf33(v18, (uint32_t)v35, local_1f8);
        v34 = *(uint128_t *)local_1f8;
    }
    v36 = (uint32_t)v33;
    *(uint64_u *)&local_1f8[64] = 0x8000000080000000;
    *(uint64_u *)&local_1f8[72] = 0x8000000080000000;
    v37 = v_shuffle32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34, 0, 1, 2, 7);
    v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v39 = v_shuffle32x4(v38, v37, 0, 5, 2, 7);
    v40 = v_shuffle32x4(v38, v37, 4, 1, 2, 7);
    sub_1451e9330(v14, v15, ((struct s_14031f560_33 *)(local_238)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_238)), *(uint64_u *)&local_238[8], ((struct s_14029a420_1 *)(local_1f8)));
    v41 = *(uint128_t *)local_1f8;
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v42 = u128(0x3f80000000000000, 0x0);
    } else {
        v43 = v14->vt->vf30(v14, v15);
        v14->vt->vf33(v14, (uint32_t)v43, local_1f8);
        v42 = *(uint128_t *)local_1f8;
    }
    *(uint128_t *)&local_238[48] = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v45 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
    v47 = v_fadd32x4(v46, v46);
    v48 = v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 3, 3, 7, 7), v41), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)));
    v49 = *(uint128_t *)&local_238[32];
    local_128 = v48;
    *(uint128_t *)local_238 = v49;
    sub_1415cb1d0(local_1f8, &local_128, local_238);
    v50 = *(uint128_t *)local_1f8;
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), v48);
    sub_1451e9330(v14, v15, ((struct s_14031f560_33 *)(local_238)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_238)), *(uint64_u *)&local_238[8], ((struct s_14029a420_1 *)(local_1f8)));
    v56 = *(uint128_t *)&local_1f8[32];
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v57 = u128(0x3f80000000000000, 0x0);
    } else {
        v58 = v14->vt->vf30(v14, v15);
        v14->vt->vf33(v14, (uint32_t)v58, local_1f8);
        v57 = *(uint128_t *)local_1f8;
    }
    v59 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
    v60 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
    *(uint128_t *)&local_1a8[16] = v55;
    v61 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v37, v38, 1, 2), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v37, v_shuffle32x4(v33, v33, 3, 3, 7, 7)))));
    v62 = *(uint128_t *)&local_1f8[64];
    v63 = v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v59, v_shuffle32x4(v56, v56, 2, 0, 5, 7))));
    v64 = v_fadd32x4(v63, v63);
    v65 = *(uint128_t *)&local_238[32];
    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
    v68 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v59)), v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_fneg32x4(v56)));
    *(uint128_t *)&local_1a8[48] = v66;
    *(uint128_t *)&local_1a8[64] = v67;
    v69 = v_shuffle32x4(v_fmul32x4(v68, v_fmuladd32x4(v_fneg32x4(v67), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v66))), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v68, v65), 0, 0, 1, 2, 7);
    *(uint64_u *)&local_1a8[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1a8[104] = 0x7fffffff7fffffff;
    v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v75 = rcpps(v73);
    v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v74);
    v77 = rcpps(v76);
    v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(uint64_u *)&local_1a8[80] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_1a8[88] = 0x3fc90fdb3fc90fdb;
    v79 = v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v76);
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmul32x4(v80, v80);
    v82 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v78 & ((v76 & v62) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v79)));
    v83 = v73 ^ v62;
    v84 = *(uint128_t *)&local_238[48];
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    sub_1451e9330(v14, v15, ((struct s_14031f560_33 *)(local_238)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_238)), *(uint64_u *)&local_238[8], ((struct s_14029a420_1 *)(local_1f8)));
    v86 = *(uint128_t *)local_1f8;
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v87 = u128(0x3f80000000000000, 0x0);
    } else {
        v88 = v14->vt->vf30(v14, v15);
        v14->vt->vf33(v14, (uint32_t)v88, local_1f8);
        v87 = *(uint128_t *)local_1f8;
    }
    v89 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    *(uint128_t *)&local_238[48] = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v90 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
    *(uint128_t *)&local_1a8[32] = v_select32x4(v_fcmp_oeq32x4(v73, v83), v_select32x4(v_fcmp_olt32x4(0, v74), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v73, v83), v_fadd32x4(v82, v_select32x4(v_fcmp_olt32x4(v74, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v82));
    v91 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    v92 = v_fneg32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7));
    v93 = v_fmuladd32x4(v92, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v91, v_shuffle32x4(v86, v86, 2, 0, 5, 7)));
    v94 = v_fadd32x4(v93, v93);
    v95 = *(uint128_t *)&local_1f8[64];
    v96 = v_fadd32x4(v_fmuladd32x4(v94, v_shuffle32x4(v87, v87, 3, 3, 7, 7), v86), v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v91)));
    v97 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v98 = v95 ^ v97;
    v99 = v_fneg32x4(v97);
    v100 = v_fmuladd32x4(v99, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v96, v96, 2, 0, 5, 7)));
    v101 = v_fadd32x4(v100, v100);
    *(uint128_t *)local_238 = *(uint128_t *)&local_238[32];
    v102 = v_fadd32x4(v_fmuladd32x4(v90, v101, v96), v_fmuladd32x4(v99, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v101, v101, 2, 0, 5, 7))));
    local_128 = v102;
    sub_1415cb1d0(local_1f8, &local_128, local_238);
    v103 = *(uint128_t *)local_1f8;
    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = rsqrtps(v106);
    v108 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v106), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103), v102);
    sub_1451e9330(v14, v15, ((struct s_14031f560_33 *)(local_238)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_238)), *(uint64_u *)&local_238[8], ((struct s_14029a420_1 *)(local_1f8)));
    v109 = *(uint128_t *)&local_1f8[32];
    v110 = sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)));
    if (__builtin_expect(!!(v15 == (uint32_t)v110), 0)) {
        v111 = u128(0x3f80000000000000, 0x0);
    } else {
        v112 = v14->vt->vf30(v14, v15);
        v110 = v14->vt->vf33(v14, (uint32_t)v112, local_1f8);
        v111 = *(uint128_t *)local_1f8;
    }
    v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
    v114 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
    v115 = v_fmuladd32x4(v114, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v113, v_shuffle32x4(v109, v109, 2, 0, 5, 7))));
    v116 = v_fadd32x4(v115, v115);
    v117 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v114), v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v113)), v_fmuladd32x4(v116, v_shuffle32x4(v111, v111, 3, 3, 7, 7), v_fneg32x4(v109)));
    v118 = v_fmuladd32x4(v98, v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v89, v_shuffle32x4(v117, v117, 2, 0, 5, 7)));
    v119 = v_fadd32x4(v118, v118);
    v120 = v_fmuladd32x4(v98, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmuladd32x4(v89, v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_fmuladd32x4(v119, v90, v117)));
    v121 = v_shuffle32x4(v_fmul32x4(v120, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 1, 2, 4, 7)), *(uint128_t *)&local_1a8[64], v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), *(uint128_u *)&local_1a8[48]))), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = v_shuffle32x4(v_fmul32x4(v120, *(uint128_u *)&local_238[32]), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = rcpps(v125);
    v128 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v125, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127), v126);
    v129 = rcpps(v128);
    v130 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v128 & *(uint128_u *)&local_1a8[96]);
    v131 = v_select32x4(v130, v_fmuladd32x4(v_fmuladd32x4(v128, v129, u128(0xbf800000bf800000, 0xbf800000bf800000)), v129, v_fneg32x4(v129)), v128);
    v132 = v_fmul32x4(v131, v131);
    v133 = v_fmul32x4(v132, v132);
    v134 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v133, v133), v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v132, v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v130 & ((v95 & v128) | *(uint128_u *)&local_1a8[80]), v131)));
    v135 = v95 ^ v125;
    v136 = v_fadd32x4(v_fsub32x4(*(uint128_t *)&local_1a8[32], v_select32x4(v_fcmp_oeq32x4(v125, v135), v_select32x4(v_fcmp_olt32x4(0, v126), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v125, v135), v_fadd32x4(v134, v_select32x4(v_fcmp_olt32x4(v126, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v134))), v_fcmp_olt32x4(0, *(uint128_u *)&local_238[48]) & u128(0x3db2b8c23db2b8c2, 0x3db2b8c23db2b8c2));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v136, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        return v110;
    }
    v137 = rcpps(u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2));
    v138 = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v137), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2), u128(0x3f8000003f800000, 0x3f8000003f800000)), v137, v137), v136), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v136);
    v139 = v_fmul32x4(v138, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v140 = (v95 & v139) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v141 = v_ftosi_rtz32x4(v_fadd32x4(v139, v140));
    v142 = v_sitof32x4(v141);
    v143 = v_fmuladd32x4(v142, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v142, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v138, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v144 = v_fmul32x4(v143, v143);
    v145 = v_fmuladd32x4(v_fmul32x4(v144, v143), v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v143);
    v146 = v141 & u128(0x100000001, 0x100000001);
    v147 = v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v148 = v_select32x4(v_eq32x4(v146, 0), v145, v147);
    v149 = v_select32x4(v_sub32x4(0, v146), v145, v147);
    v150 = v_fmul32x4(v_select32x4(v_eq32x4(v141 & u128(0x200000002, 0x200000002), 0), v148, v95 ^ v148), *(uint128_u *)&local_1a8[16]);
    v151 = v_select32x4(v_eq32x4(v_sub32x4(v141, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v149, v95 ^ v149);
    if (v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
        v152 = u128(0x3f80000000000000, 0x0);
    } else {
        v153 = v14->vt->vf30(v14, v15);
        v14->vt->vf33(v14, (uint32_t)v153, local_1f8);
        v152 = *(uint128_t *)local_1f8;
    }
    v154 = v95 ^ v152;
    v155 = (uint32_t)v150;
    v156 = v_shuffle32x4(v154, v152, 0, 5, 2, 7);
    v157 = v_shuffle32x4(v154, v152, 4, 1, 2, 7);
    local_108 = v_fmuladd32x4(v_shuffle32x4(v150, v150, 2, 2, 6, 6), v_shuffle32x4(v157, v157, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), v_shuffle64x2(v152, v154, 1, 2), v_fmuladd32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v_shuffle32x4(v156, v156, 3, 2, 5, 4), v_fmul32x4(v152, v_shuffle32x4(v151, v151, 3, 3, 7, 7)))));
    v110 = sub_144df2390(v14, v15, &local_108);
    return v110;
}

void sub_1403a62d0(void *a1, struct s_1403a62d0_1 *a2, void *a3, struct s_1403a62d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1403a62d0_32 *v1;
    struct class_146696f80 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105;
    uint64_t v33, v56;
    uint32_t v34, v57, v74;
    void *v50;
    uint8_t local_210[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];

    v1 = (struct s_1403a62d0_32 *)a7;
    v2 = (struct class_146696f80 *)a2->f0x8_64;
    v3 = *(uint128_t *)a5;
    v4 = v_fsub32x4(*(uint128_t *)a6, v3);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 16), v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v12, v4), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21);
    v24 = v_fmul32x4(v19, v19);
    v25 = *(uint128_t *)a3;
    local_138 = v12;
    local_148 = v4;
    v26 = v_fmuladd32x4(v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v27 = rcpps(u128(0x3db2b8c23db2b8c2, 0x3db2b8c23db2b8c2));
    sub_1416700e0(&local_128, &local_148, &local_138);
    v28 = local_128;
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
    v34 = *(uint32_u *)(v33 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x8_64)), v34, ((struct s_14031f560_33 *)(local_210)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_210)), *(uint64_u *)&local_210[8], ((struct s_14029a420_1 *)(local_118)));
    v35 = *(uint128_t *)local_118;
    v36 = *(uint128_t *)v1;
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v37, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
    v40 = v_fadd32x4(v39, v39);
    v41 = v1->f0xc_32;
    v42 = *(uint128_t *)a3;
    local_158 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v25);
    local_178 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x3db2b8c23db2b8c2, 0x3db2b8c23db2b8c2), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v_fadd32x4(v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v26), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v26, v23)), u128(0xbd567750bd567750, 0xbd567750bd567750))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_fadd32x4(v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v35), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)));
    v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7)));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    local_168 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), v25);
    local_1e8 = v42;
    sub_1403a6b10(local_1a8, &local_178, &local_168, &local_158, ((uint64_t)(&local_1e8)));
    local_198 = *(uint128_t *)a3;
    sub_1416700e0(&local_188, local_1a8, &local_198);
    v49 = local_188;
    v50 = (void *)a8;
    v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    *(uint128_t *)v50 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v49);
    v55 = *(uint128_t *)a3;
    v56 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v57 = *(uint32_u *)(v56 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(a2->f0x8_64)), v57, ((struct s_14031f560_33 *)(local_210)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_210)), *(uint64_u *)&local_210[8], ((struct s_14029a420_1 *)(local_118)));
    v58 = *(uint128_t *)local_118;
    v59 = *(uint128_t *)v1;
    v60 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
    v61 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v62 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
    v63 = v_fmuladd32x4(v62, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v61, v_shuffle32x4(v58, v58, 2, 0, 5, 7)));
    v64 = v_fadd32x4(v63, v63);
    v65 = v1->f0xc_32;
    v66 = v_fadd32x4(v_fmuladd32x4(v64, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v58), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)));
    v67 = v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7));
    v68 = v_fmuladd32x4(v67, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v66, v66, 2, 0, 5, 7)));
    v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = rsqrtps(v71);
    v73 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v71) & v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
    v74 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(v2, v74, ((struct s_14031f560_33 *)(local_210)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_210)), *(uint64_u *)&local_210[8], ((struct s_14029a420_1 *)(local_118)));
    v75 = *(uint128_t *)&local_118[16];
    v76 = *(uint128_t *)a4;
    v77 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
    v78 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
    v79 = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v77, v_shuffle32x4(v75, v75, 2, 0, 5, 7))));
    v80 = v_fadd32x4(v79, v79);
    v81 = a4->f0xc_32;
    v82 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v80, v80, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7), v77)), v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fneg32x4(v75)));
    v83 = v_fmuladd32x4(v67, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v82, v82, 2, 0, 5, 7)));
    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = rsqrtps(v86);
    v88 = *(uint128_t *)a3;
    local_1c8 = v73;
    local_1d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_1b8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v86) & v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87));
    local_1f8 = v88;
    sub_1403a6b10(local_118, &local_1d8, &local_1c8, &local_1b8, ((uint64_t)(&local_1f8)));
    v89 = *(uint128_t *)v50;
    v90 = *(uint128_t *)local_118;
    v91 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7)), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_shuffle32x4(v89, v89, 2, 0, 5, 7)));
    v92 = v_shuffle32x4(v_fmul32x4(v88, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = rsqrtps(v97);
    v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97);
    v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97);
    v101 = v100 & v99;
    v102 = v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v99;
    v103 = v_fmul32x4(v_fmul32x4(v101, v101), v102);
    v104 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v102);
    v105 = rsqrtps(v104);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v103, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v102, v101, v_fneg32x4(v101))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v104, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v105, v105), u128(0xbf000000bf000000, 0xbf000000bf000000)), v105, v_fneg32x4(v105)), v_fmul32x4(v_fmuladd32x4(v103, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v101)), v_fcmp_une32x4(v94, 0) & ((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_1403a6b10(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v6 = v_eq32x4(v5, v5);
    if (__builtin_expect(!!((~(v5 & v_fcmp_ole32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & v6) == 0), 0)) {
        v7 = *(uint128_t *)a2;
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb))));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v6) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a5), v17, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v20 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v22 = v_fadd32x4(v21, v21);
        *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 3, 3, 7, 7), v1), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
    } else {
        local_88 = *(uint128_t *)a3;
        local_78 = *(uint128_t *)a4;
        local_98 = *(uint128_t *)a2;
        sub_1403a6d70(a1, &local_98, &local_88, &local_78);
    }
    return;
}

void sub_1403a6d70(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v2 = *(uint128_t *)a3;
    } else {
        if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            v3 = *(uint128_t *)a4;
            v4 = *(uint128_t *)a3;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
            v10 = rsqrtps(v9);
            v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v9, v_fmul32x4(v10, v10)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
            v12 = v_fmul32x4(v7, v7);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v12), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v14 = v_select32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v11, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v11, v13));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v15 = v_fmuladd32x4(v_fsub32x4(v3, v4), v1, v4);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            } else {
                v21 = v_fmul32x4(v14, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(0x3f800000, v1), 0x3f800000, 0, 4, 2, 3), v1, 0, 4, 1, 5));
                v22 = v_fround_rne32x4(v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v23 = v_fmuladd32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v26 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v22) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v25, v23), v_fmuladd32x4(v_fneg32x4(v23), v25, u128(0x8000000080000000, 0x8000000080000000)));
                v27 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                v28 = (uint32_t)v26;
                v29 = rcpps(v27);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v4, v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v3)));
            }
            *(uint128_t *)a1 = v20;
            return;
        }
        v2 = *(uint128_t *)a4;
    }
    *(uint128_t *)a1 = v2;
    return;
}

uint64_t sub_1403a7030(void *a1, struct s_1403a7030_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    struct s_1403a7030_32 *v3, *v6, *v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    v3 = (struct s_1403a7030_32 *)a2->f0x8_64;
    local_28 = *(uint128_t *)a1;
    sub_144e030b0(((struct class_146696f80 *)(v3)), v2, &local_28);
    v4 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v5 = *(uint32_u *)(v4 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 68);
    v6 = (struct s_1403a7030_32 *)a2->f0x8_64;
    local_38 = *(uint128_t *)(((char *)(a1)) + 16);
    sub_144e030b0(((struct class_146696f80 *)(v6)), v5, &local_38);
    v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v8 = *(uint32_u *)(v7 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    v9 = (struct s_1403a7030_32 *)a2->f0x8_64;
    local_48 = *(uint128_t *)(((char *)(a1)) + 32);
    return sub_144e030b0(((struct class_146696f80 *)(v9)), v8, &local_48);
}

void sub_1403a70e0(struct s_1403a70e0_0 *a1, void *a2, void *a3)
{
    float v1, v3, v5, v7, v11, v12, v14, v15, v18, v19, v21, v22, v24, v25, v27, v28, v30, v31, v33, v34,
        v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v60, v61, v62,
        v63, v64, v65, v66, v67, v69, v70, v87, v107, v108, v111, v112, v114, v117, v122;
    bool v2, v13, v17, v20, v23, v26, v29, v32, v35, v52;
    uint64_t v4, v6, v8, v86, v96, v98, v105, v106, v109, v110;
    uint128_t v9, v10, v16, v38, v39, v44, v46, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v88, v89, v90, v91, v92, v95, v99, v101, v103, v104, v113, v116, v118, v120, v121,
        v123, v124, v125, v126, v127, v128, v129;
    uint32_t v36, v37, v71, v93, v94, v97;
    int32_t v59, v68, v100, v102;
    void *v115, *v119;
    uint8_t local_138[144];

    v1 = a1->f0x0_f32;
    v2 = !f32_lessgreater(0.0f, v1);
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(as_u32(v1) & 0x7fffffff);
    }
    v4 = a1->f0x4_64;
    v5 = a1->f0x10_f32;
    v6 = a1->f0x14_64;
    v7 = a1->f0x20_f32;
    v8 = a1->f0x24_64;
    v9 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3);
    v10 = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 1, 1, 3, 3);
    v11 = as_f32((uint32_t)v4 & 0x7fffffff);
    v12 = f32_max_x86(v11, v3);
    v13 = v11 > v3;
    v14 = as_f32((uint32_t)v9 & 0x7fffffff);
    v15 = f32_max_x86(v14, v12);
    v16 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 1, 1, 3, 3);
    v17 = v14 > v12;
    v18 = as_f32(as_u32(v5) & 0x7fffffff);
    v19 = f32_max_x86(v18, v15);
    v20 = v18 > v15;
    v21 = as_f32((uint32_t)v6 & 0x7fffffff);
    v22 = f32_max_x86(v21, v19);
    v23 = v21 > v19;
    v24 = as_f32((uint32_t)v10 & 0x7fffffff);
    v25 = f32_max_x86(v24, v22);
    v26 = v24 > v22;
    v27 = as_f32(as_u32(v7) & 0x7fffffff);
    v28 = f32_max_x86(v27, v25);
    v29 = v27 > v25;
    v30 = as_f32((uint32_t)v8 & 0x7fffffff);
    v31 = f32_max_x86(v30, v28);
    v32 = v30 > v28;
    v33 = as_f32((uint32_t)v16 & 0x7fffffff);
    v34 = f32_max_x86(v33, v31);
    v35 = v33 > v31;
    v36 = v35 ? 2 : (v32 ? 1 : (v29 ? 0 : (v26 ? 2 : (v23 ? 1 : (v20 ? 0 : (v17 ? 2 : (v13 ? 1 : (int32_t)-(int32_t)v2)))))));
    v37 = v35 ? 2 : (v32 ? 2 : (v29 ? 2 : (v26 ? 1 : ((v23 | v20) != 0 ? 1 : (v17 ? 0 : (v13 ? 0 : (int32_t)-(int32_t)v2))))));
    if (__builtin_expect(!!(1e-8f > v34), 0)) {
        v38 = 0;
        *(uint128_t *)a3 = v38;
        return;
    }
    if (v37 == -1 || v36 == -1) {
        v38 = 0;
        *(uint128_t *)a3 = v38;
        return;
    }
    v39 = v_shuffle32x4(v9, (uint128_t)as_u32(v1), 0, 4, 2, 3);
    *(uint32_u *)&local_138[8] = 0xffffffff;
    *(uint64_u *)local_138 = 0xffffffffffffffff;
    v40 = f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v16), -(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)));
    v41 = f32_fma(v7, as_f32((uint32_t)v10), -(v5 * as_f32((uint32_t)v16)));
    v42 = f32_fma(v5, as_f32((uint32_t)v8), -(v7 * as_f32((uint32_t)v6)));
    v43 = f32_fma(v1, as_f32((uint32_t)v6), -(v5 * as_f32((uint32_t)v4)));
    v44 = v_fmuladd32x4(v39, (uint128_t)v8, v_fneg32x4(v_fmul32x4(v_shuffle32x4(v16, (uint128_t)as_u32(v7), 0, 4, 2, 3), (uint128_t)v4)));
    *(uint128_t *)&local_138[32] = 0;
    *(float_u *)&local_138[80] = v40;
    *(float_u *)&local_138[84] = v41;
    *(float_u *)&local_138[88] = v42;
    v45 = f32_fma(as_f32((uint32_t)v4), v7, -(as_f32((uint32_t)v8) * v1));
    v46 = v_fmuladd32x4((uint128_t)v4, v_shuffle32x4(v10, (uint128_t)as_u32(v5), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v39, (uint128_t)v6)));
    *(uint64_u *)&local_138[96] = v44;
    *(float_u *)&local_138[104] = v45;
    *(uint64_u *)&local_138[112] = v46;
    *(float_u *)&local_138[120] = v43;
    if (!f32_lessgreater(v40, 0.0f)) {
        v47 = 0.0f;
    } else {
        *(uint32_u *)local_138 = 0;
        v47 = as_f32(as_u32(v40) & 0x7fffffff);
    }
    v48 = as_f32(as_u32(v41) & 0x7fffffff);
    v49 = f32_max_x86(v48, v47);
    v50 = as_f32(as_u32(v42) & 0x7fffffff);
    v51 = f32_max_x86(v50, v49);
    if (v48 > v47 || v50 > v49) {
        *(uint32_u *)local_138 = (uint32_t)(v50 > v49) + 1;
    }
    *(float_u *)&local_138[32] = v51;
    v52 = !(v51 > 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v44), 0.0f)) {
        v53 = 0.0f;
    } else {
        *(uint32_u *)&local_138[4] = 0;
        v53 = as_f32((uint32_t)v44 & 0x7fffffff);
    }
    v54 = f32_max_x86(v51, 0.0f);
    v55 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3) & 0x7fffffff);
    v56 = f32_max_x86(v55, v53);
    v57 = as_f32(as_u32(v45) & 0x7fffffff);
    v58 = f32_max_x86(v57, v56);
    if (v55 > v53 || v57 > v56) {
        *(uint32_u *)&local_138[4] = (uint32_t)(v57 > v56) + 1;
    }
    *(float_u *)&local_138[36] = v58;
    v59 = v58 > v54 ? 1 : (int32_t)-(int32_t)v52;
    if (!f32_lessgreater(as_f32((uint32_t)v46), 0.0f)) {
        v60 = 0.0f;
    } else {
        *(uint32_u *)&local_138[8] = 0;
        v60 = as_f32((uint32_t)v46 & 0x7fffffff);
    }
    v61 = f32_max_x86(v58, v54);
    v62 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3) & 0x7fffffff);
    v63 = f32_max_x86(v62, v60);
    v64 = as_f32(as_u32(v43) & 0x7fffffff);
    v65 = f32_max_x86(v64, v63);
    if (v62 > v60 || v64 > v63) {
        *(uint32_u *)&local_138[8] = (uint32_t)(v64 > v63) + 1;
    }
    v66 = v34 * 0.0006f;
    *(float_u *)&local_138[40] = v65;
    v67 = f32_max_x86(v65, v61);
    v68 = v65 > v61 ? 2 : v59;
    v69 = f32_fma(v1, v40, f32_fma(as_f32((uint32_t)v4), v41, as_f32((uint32_t)v9) * v42));
    v70 = v66 * v66;
    if (as_f32(as_u32(v69) & 0x7fffffff) > f32_max_x86(v70 * v66, v67 * v66)) {
        if (*(float_u *)(local_138 + ((uint64_t)(uint32_t)(v37 + (uint64_t)(v37 < 2) * 3 - 2) << 2) + 32) > v70 && (v71 = v37 + 2, *(float_u *)(local_138 + ((uint64_t)(v71 < 3 ? v71 : v37 - 1) << 2) + 32) > v70)) {
            v72 = *(uint128_t *)a2;
            v73 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
            v74 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_138[80]), 0, 0, 1, 2, 7);
            v75 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_138[96]), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)&local_138[112]), 0, 0, 1, 2, 7);
            v77 = rcpps(v73);
            v78 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v74, v75, 0, 2, 4, 6), v_shuffle32x4(v74, v75, 1, 3, 5, 7));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7)));
            *(uint128_t *)a3 = v38;
            return;
        }
    }
    if (!(v67 > v70)) {
        v80 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v37 << 4));
        v81 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v85 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))));
        *(uint128_t *)&local_138[64] = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v80);
        v86 = (uint64_t)local_138 + ((uint64_t)v36 << 2);
        v87 = *(float_u *)(v86 + 64);
        *(uint128_t *)&local_138[48] = *(uint128_t *)&a1->f0x20_32;
        *(uint128_t *)&local_138[16] = *(uint128_t *)&a1->f0x10_32;
        *(uint128_t *)&local_138[128] = *(uint128_t *)a1;
        v88 = *(uint32_u *)(v86 + 128);
        v89 = v_shuffle32x4(v_shuffle32x4(v88, (uint128_t)*(uint32_u *)(v86 + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v86 + 48), 0, 1, 4, 3);
        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = (uint128_t)as_u32(v87 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))));
        v38 = v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v89, v88, 0, 1, 2, 4));
        *(uint128_t *)a3 = v38;
        return;
    }
    v93 = v68 + 1;
    v94 = *(uint32_u *)(local_138 + ((int64_t)v68 << 2));
    v95 = *(uint128_t *)(local_138 + ((uint64_t)(uint32_t)v68 << 4) + 80);
    v96 = v93 < 3 ? v93 : (uint32_t)(v68 - 2);
    v97 = v68 + 2;
    v98 = v97 < 3 ? v97 : (uint32_t)(v68 - 1);
    *(uint128_t *)&local_138[64] = *(uint128_t *)(((char *)((void *)a1)) + (v96 << 4));
    *(uint128_t *)&local_138[48] = *(uint128_t *)(((char *)((void *)a1)) + (v98 << 4));
    *(uint128_t *)&local_138[16] = *(uint128_t *)a2;
    v99 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v100 = v94 + 1;
    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v102 = v94 + 2;
    v103 = v_shuffle32x4(v_fmul32x4(v95, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = (uint64_t)(uint32_t)(v94 + (uint64_t)((mulhi_s32((uint32_t)v100, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v100 * 1431655766) >> 63)) * 0xfffffffd) + 1) << 2;
    v106 = (uint64_t)local_138 + v105;
    v107 = *(float_u *)(v106 + 48);
    v108 = *(float_u *)(v106 + 64);
    v109 = (uint64_t)(uint32_t)(v94 + (uint64_t)((mulhi_s32((uint32_t)v102, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v102 * 1431655766) >> 63)) * 0xfffffffd) + 2) << 2;
    v110 = (uint64_t)local_138 + v109;
    v111 = *(float_u *)(v110 + 64);
    v112 = *(float_u *)(v110 + 48);
    v113 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))));
    v114 = -1.0f / f32_fma(-v112, v108, v107 * v111);
    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v_fneg32x4(v95), v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)&local_138[16]);
    v115 = ((char *)((void *)a1)) + v105;
    v116 = *(uint32_u *)v115;
    v117 = *(float_u *)(v110 + 16);
    v118 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v116, (uint128_t)*(uint32_u *)(((char *)(v115)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v115)) + 32), 0, 1, 4, 3), v116, 0, 1, 2, 4);
    v119 = ((char *)((void *)a1)) + v109;
    v120 = *(uint32_u *)v119;
    v121 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v120, (uint128_t)*(uint32_u *)(((char *)(v119)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v119)) + 32), 0, 1, 4, 3), v120, 0, 1, 2, 4);
    v122 = *(float_u *)(v106 + 16);
    *(uint32_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)v68 << 2)) = 0;
    *(float_u *)(((char *)(a3)) + (v96 << 2)) = v114 * f32_fma(v122, v112, -(v107 * v117));
    *(float_u *)(((char *)(a3)) + (v98 << 2)) = v114 * f32_fma(v108, v117, -(v111 * v122));
    v123 = *(uint128_t *)a3;
    v124 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7)), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v118, v118, 1, 2, 4, 7)));
    v125 = v_shuffle32x4(v_fmul32x4(v123, v124), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))));
    v38 = v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v123);
    *(uint128_t *)a3 = v38;
    return;
}
