#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14039dc10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086830.h"
#include "unsorted/140095400.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140118050.h"
#include "unsorted/14014b910.h"
#include "unsorted/1401938d0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1403718a0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408c7210.h"
#include "unsorted/1412bbc30.h"
#include "unsorted/14133ea10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415b0580.h"
#include "unsorted/1415cb1d0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415f5b40.h"
#include "unsorted/14166b310.h"
#include "unsorted/1416700e0.h"
#include "unsorted/14169e930.h"
#include "unsorted/141873e60.h"
#include "unsorted/1418812e0.h"
#include "unsorted/141af5b20.h"
#include "unsorted/14212bed0.h"
#include "unsorted/14436a1c0.h"
#include "unsorted/1449398f0.h"
#include "unsorted/144939a80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144df2390.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144efb860.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/14518bae0.h"
#include "unsorted/1451e8ce0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456b7570.h"

void sub_14039dc10(struct class_146697800 *a1, struct s_14039dc10_1 *a2, struct class_1466998a0 *a3, uint64_t a4)
{
    int8_t v1, v8, v19, v110, v148, v364, v440, v442, v516, v548, v597, v651, v706;
    uint32_t v2, v12, v15, v17, v22, v111, v151, v166, v170, v173, v177, v199, v260, v294, v297, v304,
        v320, v341, v443, v595, v600, v602, v634, v635, v652, v670, v677, v682, v707, v709, v712, v714,
        v716, v719, v764, v767, v770;
    uint64_t v3, v6, v7, v10, v13, v16, v137, v147, v165, v168, v175, v179, v192, v202, v261, v293, v295,
        v298, v300, v311, v327, v351, v439, v498, v515, v547, v596, v598, v609, v618, v637, v640, v671,
        v686, v693, v708, v711, v713, v715, v762, v765, v768;
    int32_t v4;
    struct s_144efb860_0 *v5;
    struct s_14039dc10_34 *v9;
    struct class_146696f80 *v11, *v21;
    struct s_14039dc10_37 *v14;
    int8_t v18;
    struct s_14039dc10_39 *v20;
    uint128_t v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v101,
        v102, v103, v104, v105, v106, v108, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v136, v138, v139, v140,
        v141, v142, v149, v150, v159, v164, v172, v174, v178, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v193, v194, v195, v196, v200, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v258, v259, v263, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v299, v301, v302, v305,
        v306, v307, v308, v309, v310, v312, v313, v314, v315, v316, v317, v318, v321, v322, v323, v324,
        v325, v326, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v352, v353, v354, v355, v357, v358, v359, v360, v361, v362,
        v363, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379,
        v380, v381, v382, v383, v384, v385, v386, v387, v389, v391, v392, v393, v394, v395, v396, v397,
        v398, v399, v400, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414,
        v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430,
        v431, v432, v433, v434, v435, v436, v437, v438, v441, v445, v446, v447, v448, v449, v450, v451,
        v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467,
        v468, v469, v470, v471, v472, v473, v474, v476, v478, v479, v480, v481, v482, v483, v484, v485,
        v486, v487, v488, v489, v490, v491, v492, v493, v494, v499, v501, v502, v503, v505, v506, v507,
        v508, v509, v510, v511, v512, v514, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526,
        v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542,
        v543, v544, v545, v546, v550, v551, v553, v554, v557, v558, v559, v560, v561, v562, v563, v564,
        v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v577, v578, v579, v580,
        v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v603, v604,
        v605, v606, v607, v608, v610, v611, v612, v613, v614, v615, v616, v617, v619, v620, v621, v622,
        v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v636, v638, v639, v641, v642, v643,
        v644, v645, v646, v647, v648, v649, v650, v653, v656, v657, v658, v659, v660, v661, v662, v663,
        v664, v665, v666, v667, v668, v669, v674, v676, v678, v679, v680, v681, v683, v684, v685, v687,
        v688, v689, v690, v691, v692, v694, v695, v696, v697, v698, v699, v700, v701, v702, v703, v704,
        v705, v726, v727, v728, v739, v740, v753, v754, v755;
    struct s_14039dc10_55 *v24;
    struct s_14039dc10_56 *v25;
    struct class_146697800 *v99;
    struct s_14039dc10_40 *v100, *v388;
    void *v107, *v112, *v146, *v155, *v161, *v356, *v497, *v549, *v717, *v718, *v722, *v735, *v748, *v749;
    float v109, v143, v144, v152, v153, v154, v156, v157, v158, v160, v162, v163, v339, v495, v500, v513,
        v555, v556, v654, v673, v720, v723, v724, v725, v729, v730, v731, v732, v733, v734, v736, v737,
        v738, v741, v742, v743, v744, v745, v746, v747, v750, v751, v752, v756, v757, v758, v759, v760,
        v761;
    struct class_1466998a0 *v133;
    struct s_144f62a80_2 *v145;
    struct s_14039dc10_88 *v167;
    struct class_146696f80 *v169;
    struct s_14039dc10_90 *v171;
    struct s_14039dc10_91 *v176;
    v256_t v197;
    struct class_1466998a0 *v198;
    struct class_1466998a0 *v201;
    struct class_1466998a0 *v203;
    struct class_146696f80 *v262;
    bool v264, v675, v721;
    struct s_14039dc10_69 *v265;
    struct s_14039dc10_57 *v279, *v401, *v496;
    struct s_144efb860_0 *v292;
    struct class_146696f80 *v296;
    struct s_14039dc10_64 *v303;
    struct s_14039dc10_65 *v319;
    struct s_14039dc10_66 *v340;
    struct s_14039dc10_81 *v390;
    struct class_1466998a0 *v444;
    struct class_1466998a0 *v475;
    struct s_14039dc10_72 *v477;
    struct class_1466998a0 *v504;
    struct class_1466998a0 *v552;
    struct class_146696f80 *v599;
    struct s_14039dc10_75 *v601;
    struct s_14039dc10_76 *v633;
    struct s_14039dc10_95 *v655;
    struct class_1466998a0 *v672;
    struct s_14039dc10_47 *v710;
    struct s_144e030b0_0 *v763;
    struct s_144e030b0_0 *v766;
    struct s_144e030b0_0 *v769;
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
    if (v1 < 2) {
        v2 = v1 == 0;
    } else {
        v2 = a1->f0x1060_32;
    }
    v3 = a1->f0x20_64;
    v4 = 1 - v2;
    local_424c = v4;
    *(uint64_u *)&local_4218[88] = v3;
    v5 = ((struct class_146696f80 *)(*(ptr_u *)(a2->f0x3b30_64 + 8)));
    *(ptr_u *)&local_4188[40] = ((char *)((void *)a1)) + (int64_t)v4 * 560 + 176;
    v6 = sub_144f62e80(v5);
    v7 = (int32_t)(5 - v2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_4240))->ctor_2(a2, *(uint8_t *)(v6 + v7 + 140), (uint32_t)v4);
    *(ptr_u *)local_4240 = (void *)&g_14669b0e0;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + v7 + 140);
    *(uint64_u *)&local_4218[56] = v7;
    *(uint64_u *)&local_4128[56] = v4;
    ((struct class_146698b00 *)((struct class_146698b00 *)local_41b8))->ctor_2(a3, v8, (uint32_t)v4);
    v9 = ((struct s_14039dc10_34 *)(*(ptr_u *)&local_4240[8]));
    *(ptr_u *)local_41b8 = (void *)&g_14669b0e0;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v9->f0x3b30_64 + 8))));
    v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
    *(ptr_u *)local_4198 = v11;
    *(uint32_u *)&local_4198[8] = v12;
    v13 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v11->f0x3b30_64 + 8))));
    v14 = ((struct s_14039dc10_37 *)(*(ptr_u *)&local_4240[8]));
    v15 = *(uint32_u *)(v13 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 60);
    *(ptr_u *)local_40e8 = v14;
    *(uint32_u *)&local_40e8[8] = v15;
    v16 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v14->f0x3b30_64 + 8))));
    v17 = *(uint32_u *)(v16 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 60);
    *(uint64_u *)local_3c38 = *(uint64_u *)&local_4240[8];
    *(uint32_u *)&local_3c38[8] = v17;
    sub_1403a1c80(((struct s_1403a1c80_0 *)(local_3c38)), 1);
    local_4248 = (uint64_t)a2;
    sub_1403a3a10(a1, local_3c58, a3, a2);
    local_3c48 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
    sub_1403a3400(local_4240, local_3c58, &local_3c48, 1);
    v18 = a1->f0xf78_64;
    local_4258 = (uint64_t)a3;
    *(ptr_u *)&local_4188[32] = a1;
    if ((v18 & 3) != 0) {
        v19 = v18 > -1;
        if (v18 < 0) {
            v20 = (struct s_14039dc10_39 *)local_4248;
            sub_1403a2a40(((struct s_1403a2a40_0 *)(*(uint64_u *)&local_4188[40])), local_3c38, v20, 0);
            v21 = v11;
            v22 = v12;
            v23 = *(uint128_t *)local_3c38;
        } else if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            v20 = (struct s_14039dc10_39 *)local_4248;
            sub_1403a2a40(((struct s_1403a2a40_0 *)(*(uint64_u *)&local_4188[40])), local_3c38, v20, 0);
            v21 = v11;
            v22 = v12;
            v23 = *(uint128_t *)local_3c38;
        } else {
            v24 = ((struct s_14039dc10_55 *)(*(ptr_u *)(*(uint64_u *)&local_4188[32] + 3904)));
            v25 = (struct s_14039dc10_56 *)sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v24)) + 560)), v24->f0x78c_32);
            sub_14436a200(local_4128, v25->f0x100_32, v25->f0x104_32);
            sub_1451e9330(v11, v12, ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
            v26 = *(uint128_t *)local_3c38;
            v27 = *(uint128_t *)local_3c28;
            v28 = *(uint128_t *)&local_3c28[16];
            v29 = *(uint32_u *)&local_3c28[24];
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
            v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
            v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = rsqrtps(v34);
            v36 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
            v37 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
            v39 = v_fadd32x4(v36, v38);
            v40 = v_fsub32x4(v36, v38);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
            v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
            v44 = (uint32_t)v41;
            v45 = *(uint32_u *)local_3c38;
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = *(uint32_u *)&local_3c28[4];
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = *(uint32_u *)&local_4128[8];
            v50 = (uint32_t)v_fcmp_olt32x4(0, v33);
            v51 = *(uint32_u *)local_4128;
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = *(uint32_u *)&local_4128[4];
            v54 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v30) & v_fcmp_olt32x4(v48, v30), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v48), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v41, v41, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
            v55 = *(uint32_u *)&local_4128[12];
            v56 = v_shuffle32x4(v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54, 0, 1, 2, 7);
            v57 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
            v58 = v_shuffle32x4(v57, v56, 0, 5, 2, 7);
            v59 = v_shuffle32x4(v57, v56, 4, 1, 2, 7);
            v60 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle64x2(v56, v57, 1, 2), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fmul32x4(v56, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            v61 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v60);
            a3->vt->vf17(a3, local_3c38, v60, v52);
            v62 = *(uint128_t *)local_3c38;
            v63 = *(uint128_t *)local_3c28;
            v64 = *(uint128_t *)&local_3c28[16];
            v65 = *(uint32_u *)local_3c38;
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = *(uint32_u *)&local_3c28[4];
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = *(uint32_u *)&local_3c28[24];
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 6), v_shuffle32x4(v71, v71, 1, 2, 4, 5));
            v73 = v_fadd32x4(v72, v_shuffle32x4(v71, v71, 0, 1, 6, 4));
            v74 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v71, v72), v73, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v75 = rsqrtps(v74);
            v76 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v62, 2, 0, 5, 4);
            v77 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v64, 0, 5, 2, 3);
            v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
            v79 = v_fadd32x4(v76, v78);
            v80 = v_fsub32x4(v76, v78);
            v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v82 = v_shuffle32x4(v79, v80, 4, 1, 2, 3);
            v83 = v_shuffle32x4(v79, v80, 0, 5, 2, 3);
            v84 = (uint32_t)v81;
            v85 = (uint32_t)v_fcmp_olt32x4(0, v73);
            v86 = v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v_shuffle32x4(v80, v74, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v66, v70) & v_fcmp_olt32x4(v68, v70), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v79, v80, 1, 0, 6, 6), v74, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v68), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v74, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v74, 4, 1, 2, 3), v_shuffle32x4(v84, v84, 0, 0, 0, 0)))));
            v87 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
            v88 = v_shuffle32x4(v87, v61, 0, 5, 2, 7);
            v89 = (uint32_t)v86;
            v90 = v_shuffle32x4(v87, v61, 4, 1, 2, 7);
            v21 = ((struct class_146696f80 *)(*(ptr_u *)local_4198));
            v22 = *(uint32_u *)&local_4198[8];
            v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6)), v_shuffle32x4(v90, v90, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_shuffle64x2(v61, v87, 1, 2), v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v61, v_shuffle32x4(v86, v86, 3, 3, 7, 7)))))));
            v20 = (struct s_14039dc10_39 *)local_4248;
            v19 = 1;
        }
    } else {
        v19 = 0;
        v20 = (struct s_14039dc10_39 *)local_4248;
        sub_1403a2a40(((struct s_1403a2a40_0 *)(*(uint64_u *)&local_4188[40])), local_3c38, v20, 0);
        v21 = v11;
        v22 = v12;
        v23 = *(uint128_t *)local_3c38;
    }
    sub_1451e9330(v21, v22, ((struct s_14031f560_33 *)(local_4218)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
    v91 = *(uint128_t *)local_3c38;
    v92 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v93 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v94 = v_fneg32x4(v93);
    v95 = v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v92));
    v96 = v_fadd32x4(v95, v95);
    v97 = v_fadd32x4(v_fmuladd32x4(v96, v_shuffle32x4(v23, v23, 3, 3, 7, 7), v91), v_fmuladd32x4(v94, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v92)));
    VCALL(v20, 60)(v20, &local_3c68, v93, v96);
    sub_1415d4170(v20, &local_3c78);
    v98 = local_3c78;
    v99 = ((struct class_146697800 *)(*(ptr_u *)&local_4188[32]));
    v100 = (struct s_14039dc10_40 *)v99->f0x20_64;
    v101 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7)), v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_shuffle32x4(v98, v98, 1, 2, 4, 7)));
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    v106 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), local_3c68);
    if (v100->f0x731_8 != 1 || (v99->f0xf7c_8 & 4) == 0) {
        *(uint32_u *)&local_4240[32] = ((uint64_t)v100 & 0xffffffffffffff00) | 1;
    } else {
        v107 = *(ptr_u *)&local_4240[32];
        if (v107 == NULL) {
            v108 = 0;
            v109 = 0.0f;
        } else {
            v110 = v99->f0x60_8;
            if (v110 < 2) {
                v111 = v110 == 0;
            } else {
                v111 = v99->f0x1060_32;
            }
            v112 = ((char *)(v107)) + (int64_t)(int32_t)(1 - v111) * 12;
            v113 = *(uint32_u *)(((char *)(v112)) + 16);
            v108 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v109 = *(float_u *)(((char *)(v112)) + 24);
        }
        *(uint128_t *)&local_40e8[64] = v108;
        sub_1415d4170(((struct class_146699020 *)(local_4248)), &local_3c88);
        *(uint32_u *)&local_4240[32] = 0;
        v114 = (uint128_t)as_u32(v109 * 0.5f);
        v115 = (uint128_t)as_u32(v109 * 0.31830987f);
        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
        v117 = (v116 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v118 = v_ftosi_rtz32x4(v_fadd32x4(v116, v117));
        v119 = v_sitof32x4(v118);
        v120 = v_fmuladd32x4(v119, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v119, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v114, v114, 0, 0, 0, 0)));
        v121 = v_fmul32x4(v120, v120);
        v122 = v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v123 = v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v120);
        v124 = v118 & u128(0x100000001, 0x100000001);
        v125 = v_select32x4(v_eq32x4(v124, 0), v123, v122);
        v126 = v_select32x4(v_sub32x4(0, v124), v123, v122);
        v127 = v_select32x4(v_eq32x4(v_sub32x4(v118, v_eq32x4(v117, v117)) & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000));
        v128 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v118 & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)), local_3c88), v127, 0, 1, 2, 7);
        v129 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v130 = v_fneg32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7));
        v131 = v_fmuladd32x4(v130, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v129, v_shuffle32x4(v106, v106, 2, 0, 5, 7)));
        v132 = v_fadd32x4(v131, v131);
        v106 = v_fadd32x4(v_fmuladd32x4(v132, v_shuffle32x4(v127, v127, 3, 3, 7, 7), v106), v_fmuladd32x4(v130, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7), v129)));
    }
    v133 = (struct class_1466998a0 *)local_4258;
    sub_1415d4170(((struct class_146699020 *)(local_4248)), &local_3fb8);
    local_3fc8 = v106;
    sub_1451e9330(v21, v22, ((struct s_14031f560_33 *)(local_4218)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
    v134 = *(uint128_t *)&local_3c28[16];
    v135 = v134 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
        v136 = u128(0x3f80000000000000, 0x0);
    } else {
        v137 = v11->vt->vf30(v11, v12);
        v11->vt->vf33(v11, (uint32_t)v137, local_3c38);
        v136 = *(uint128_t *)local_3c38;
    }
    v138 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
    v139 = v_fneg32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7));
    v140 = v_fmuladd32x4(v139, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v138, v_shuffle32x4(v135, v135, 2, 0, 5, 7)));
    v141 = v_fadd32x4(v140, v140);
    v142 = local_3fb8;
    local_3c98 = v_fadd32x4(v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138)), v_fmuladd32x4(v141, v_shuffle32x4(v136, v136, 3, 3, 7, 7), v_fneg32x4(v134)));
    local_3ec8 = v142;
    sub_1403a4940(((struct s_14001cf40_32 *)(local_4198)), &local_3c98, &local_3fc8, &local_3ec8);
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v143 = v99->f0xfc0_f32;
        *(uint128_t *)&local_4218[64] = v106;
        if (v143 >= 0.0f) {
            v144 = v143;
        } else {
            v145 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(v99->f0x28_64 + 56) + 152))));
            v146 = *(ptr_u *)(*(uint64_u *)(v99->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v146)) + ((uint64_t)*(uint8_t *)(((char *)(v146)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v145);
            v147 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
            v148 = *(uint8_t *)(v147 + *(uint64_u *)&local_4218[56] + 140);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_4218))->ctor_2(local_3c38, v148, local_424c);
            *(ptr_u *)local_4218 = (void *)&g_14669b0e0;
            sub_144e04300(((struct s_14212dc80_1 *)(local_4218)), local_4188);
            VCALL(local_4218, 11)(local_4218, local_4128);
            v149 = *(uint128_t *)local_4128;
            v150 = rcpps(v149);
            local_3cb8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v150, v149, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150), *(uint128_u *)local_4188);
            sub_1449398f0(&local_3ca8, local_4218, &local_3cb8);
            v151 = local_3ca8;
            v99->f0xfb0_32 = v151;
            v99->f0xfb4_32 = v151;
            v99->f0xfc0_64 = 0x41490fdb00000000;
            local_3cd8 = u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4);
            sub_1449398f0(&local_3cc8, local_4218, &local_3cd8);
            v152 = v99->f0xfc0_f32;
            v153 = as_f32(local_3cc8);
            if (!(v152 >= 0.0f)) {
                v154 = v153;
            } else {
                v155 = (void *)v99->f0xfb8_64;
                if (v155 != NULL) {
                    v152 = as_f32((uint32_t)VCALL(v155, 1)(v155));
                }
                v156 = v99->f0xfb0_f32;
                v154 = f32_fma(v152, v99->f0xfb4_f32 - v156, v156);
            }
            v99->f0xfb0_f32 = v154;
            v99->f0xfb4_f32 = v153;
            v99->f0xfc0_32 = 0;
            *(ptr_u *)local_3c38 = (void *)&g_146696f80;
            sub_144e2aa90(local_3c28);
            v144 = v99->f0xfc0_f32;
        }
        v157 = v99->f0x40_f32;
        if (!(0.0f >= v157)) {
            if (v144 >= 0.0f) {
                v158 = v99->f0xfc4_f32;
                v159 = (uint128_t)as_u32(v99->f0xfb0_f32 - v99->f0xfb4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v160 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)!(v158 <= 0.0f) & insert128(v159, as_u32(as_f32((uint32_t)v159) / v158), 0, 32)));
                if (!(v160 > 0.0f)) {
                    v144 = 1.0f;
                } else {
                    v144 = f32_min_x86(v157 / v160 + v144, 1.0f);
                }
                v99->f0xfc0_f32 = v144;
            }
        }
        v161 = (void *)v99->f0xfb8_64;
        if (v161 == NULL) {
            v162 = v144;
        } else {
            v162 = as_f32((uint32_t)VCALL(v161, 1)(v161));
        }
        v163 = v99->f0xfb0_f32;
        v164 = (uint128_t)as_u32(f32_fma(v162, v99->f0xfb4_f32 - v163, v163));
        local_3cf8 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        sub_144939a80(local_3ce8, local_4240, &local_3cf8);
        sub_14212bed0(local_4240, local_3ce8, 0);
        v165 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8))));
        v166 = *(uint32_u *)(v165 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 76);
        v167 = ((struct s_14010ab40_32 *)(*(ptr_u *)&local_4240[8]));
        *(uint64_u *)local_4128 = *(uint64_u *)&local_41b8[8];
        *(uint32_u *)&local_4128[8] = v166;
        v168 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v167->f0x3b30_64 + 8))));
        v169 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v170 = *(uint32_u *)(v168 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
        *(ptr_u *)local_4188 = v169;
        *(uint32_u *)&local_4188[8] = v170;
        sub_141571840(((struct s_141571630_0 *)(local_4128)), &local_3d08);
        sub_14505ef20(((struct s_14001cf40_32 *)(local_4188)), ((struct s_14001cf40_32 *)(local_4148)));
        sub_14505ef20(((struct s_14001cf40_32 *)(local_4128)), ((struct s_14001cf40_32 *)(local_3fd8)));
        v171 = ((struct s_14039dc10_90 *)(*(ptr_u *)local_3fd8));
        v172 = local_3d08;
        v173 = *(uint32_u *)&local_3fd8[8];
        if (v173 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v171->f0x8_64)))) {
            v174 = u128(0x3f80000000000000, 0x0);
        } else {
            v175 = VCALL(v171, 30)(v171, v173);
            VCALL(v171, 33)(v171, (uint32_t)v175, local_3c38);
            v174 = *(uint128_t *)local_3c38;
        }
        v176 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_4148));
        v177 = *(uint32_u *)&local_4148[8];
        if (v177 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v176->f0x8_64)))) {
            v178 = u128(0x3f80000000000000, 0x0);
        } else {
            v179 = VCALL(v176, 30)(v176, v177);
            VCALL(v176, 33)(v176, (uint32_t)v179, local_3c38);
            v178 = *(uint128_t *)local_3c38;
        }
        v180 = v_shuffle32x4(v174 ^ u128(0x8000000080000000, 0x8000000080000000), v174, 0, 1, 2, 7);
        v181 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
        v182 = v_fneg32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7));
        v183 = v_fmuladd32x4(v182, v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v181, v_shuffle32x4(v172, v172, 2, 0, 5, 7)));
        v184 = v_fadd32x4(v183, v183);
        v185 = v_fadd32x4(v_fmuladd32x4(v184, v_shuffle32x4(v174, v174, 3, 3, 7, 7), v172), v_fmuladd32x4(v182, v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7), v181)));
        v186 = v_shuffle32x4(v178, v178, 1, 2, 4, 7);
        v187 = v_fneg32x4(v_shuffle32x4(v178, v178, 2, 0, 5, 7));
        v188 = v_fmuladd32x4(v187, v_shuffle32x4(v185, v185, 1, 2, 4, 7), v_fmul32x4(v186, v_shuffle32x4(v185, v185, 2, 0, 5, 7)));
        v189 = v_fadd32x4(v188, v188);
        sub_1451e9330(v169, v170, ((struct s_14031f560_33 *)(local_4218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
        v190 = *(uint128_t *)local_3c28;
        if (__builtin_expect(!!(v170 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v169->f0x8_64)))), 1)) {
            v191 = u128(0x3f80000000000000, 0x0);
        } else {
            v192 = v169->vt->vf30(v169, v170);
            v169->vt->vf33(v169, (uint32_t)v192, local_3c38);
            v191 = *(uint128_t *)local_3c38;
        }
        v193 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
        v194 = v_fneg32x4(v_shuffle32x4(v191, v191, 2, 0, 5, 7));
        v195 = v_fmuladd32x4(v194, v_shuffle32x4(v190, v190, 1, 2, 4, 7), v_fmul32x4(v193, v_shuffle32x4(v190, v190, 2, 0, 5, 7)));
        v196 = v_fadd32x4(v195, v195);
        *(uint128_t *)local_4218 = v_fadd32x4(v_fmuladd32x4(v196, v_shuffle32x4(v191, v191, 3, 3, 7, 7), v190), v_fmuladd32x4(v194, v_shuffle32x4(v196, v196, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7), v193)));
        local_3f68 = v_fadd32x4(v_fmuladd32x4(v189, v_shuffle32x4(v178, v178, 3, 3, 7, 7), v185), v_fmuladd32x4(v187, v_shuffle32x4(v189, v189, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 7), v186)));
        sub_1415f96f0(((struct s_14001cf40_32 *)(local_4188)), local_4218, &local_3f68);
        if ((v99->f0xf78_8 & 2) != 0) {
            *(uint64_u *)local_4218 = 0;
            *(uint64_u *)&local_4218[8] = 0x3f80000000000000;
            *(uint64_u *)&local_4218[16] = 0;
            *(uint64_u *)&local_4218[24] = 0x3f80000000000000;
            *(uint64_u *)&local_4218[32] = 0;
            *(uint64_u *)&local_4218[40] = 0x3f80000000000000;
            sub_1413407e0(local_4218, ((struct s_14133ea40_1 *)(local_4240)));
            v197 = *(v256_u *)(((char *)((void *)v99)) + 2528);
            v198 = (struct class_1466998a0 *)local_4258;
            *(v256_u *)&local_4128[16] = *(v256_u *)(((char *)((void *)v99)) + 2544);
            *(v256_u *)local_4128 = v197;
            v199 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v198->f0x3b30_64 + 8)))) + 56);
            if (v199 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v198->f0x8_64)))) {
                v200 = u128(0x3f80000000000000, 0x0);
            } else {
                v201 = (struct class_1466998a0 *)local_4258;
                v202 = v201->vt->vf30(v201, v199);
                v201->vt->vf33(v201, (uint32_t)v202, local_3c38);
                v200 = *(uint128_t *)local_3c38;
            }
            v203 = (struct class_1466998a0 *)local_4258;
            v203->vt->vf17(v203, local_3c38);
            v204 = *(uint128_t *)local_3c38;
            v205 = *(uint128_t *)local_3c28;
            v206 = *(uint128_t *)&local_3c28[16];
            v207 = *(uint32_u *)local_3c38;
            v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
            v209 = *(uint32_u *)&local_3c28[4];
            v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
            v211 = *(uint32_u *)&local_3c28[24];
            v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
            v213 = v_shuffle32x4(v206, v_shuffle32x4(v204, v205, 0, 5, 2, 3), 4, 5, 2, 3);
            v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 2, 0, 5, 6), v_shuffle32x4(v213, v213, 1, 2, 4, 5));
            v215 = v_fadd32x4(v214, v_shuffle32x4(v213, v213, 0, 1, 6, 4));
            v216 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v213, v214), v215, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v217 = rsqrtps(v216);
            v218 = v_shuffle32x4(v_shuffle32x4(v205, v206, 4, 5, 2, 3), v204, 2, 0, 5, 4);
            v219 = v_shuffle32x4(v_shuffle32x4(v204, v205, 4, 5, 2, 3), v206, 0, 5, 2, 3);
            v220 = v_shuffle32x4(v219, v219, 1, 2, 4, 4);
            v221 = v_fadd32x4(v218, v220);
            v222 = v_fsub32x4(v218, v220);
            v223 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v224 = v_shuffle32x4(v221, v222, 4, 1, 2, 3);
            v225 = v_shuffle32x4(v221, v222, 0, 5, 2, 3);
            v226 = (uint32_t)v223;
            v227 = (uint32_t)v_fcmp_olt32x4(0, v215);
            v228 = v_select32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v223, v223, 3, 3, 7, 7), v_shuffle32x4(v222, v216, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v208, v212) & v_fcmp_olt32x4(v210, v212), v_fmul32x4(v_shuffle32x4(v223, v223, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v221, v222, 1, 0, 6, 6), v216, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v208, v210), v_fmul32x4(v_shuffle32x4(v223, v223, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v225, v225, 1, 2), v216, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v224, v224, 0, 2, 5, 4), v216, 4, 1, 2, 3)))));
            v229 = v200 ^ u128(0x8000000080000000, 0x8000000080000000);
            v230 = v_shuffle32x4(v229, v200, 0, 5, 2, 7);
            v231 = (uint32_t)v228;
            v232 = v_shuffle32x4(v229, v200, 4, 1, 2, 7);
            v233 = v99->f0x9d4_32;
            v234 = v99->f0x9dc_32;
            v235 = v99->f0x9d8_32;
            v236 = v_fmuladd32x4(v_shuffle32x4(v228, v228, 2, 2, 6, 6), v_shuffle32x4(v232, v232, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v228, v228, 1, 1, 5, 5), v_shuffle64x2(v200, v229, 1, 2), v_fmuladd32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_shuffle32x4(v230, v230, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v228, v228, 3, 3, 7, 7), v200))));
            v237 = v99->f0x9d0_32;
            v238 = v_shuffle32x4(v236 ^ u128(0x8000000080000000, 0x8000000080000000), v236, 0, 1, 2, 7);
            v239 = v238 ^ u128(0x8000000080000000, 0x8000000080000000);
            v240 = v_shuffle32x4(v239, v238, 0, 5, 2, 7);
            v241 = v_shuffle32x4(v239, v238, 4, 1, 2, 7);
            local_3d18 = v_fmuladd32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle32x4(v241, v241, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_shuffle64x2(v238, v239, 1, 2), v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle32x4(v240, v240, 3, 2, 5, 4), v_fmul32x4(v238, v_shuffle32x4(v234, v234, 0, 0, 0, 0)))));
            local_3f88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_3f78 = u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2);
            local_3f98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1403a21a0(local_3c38, &local_3d18, &local_3f78, &local_3f88, ((uint64_t)(&local_3f98)));
            v242 = *(uint128_t *)local_3c38;
            v243 = v_shuffle32x4(v239, v236, 0, 1, 2, 7);
            v244 = (uint32_t)v236;
            v245 = v242 ^ u128(0x8000000080000000, 0x8000000080000000);
            v246 = v_shuffle32x4(v245, v242, 0, 5, 2, 7);
            v247 = v_shuffle32x4(v245, v242, 4, 1, 2, 7);
            v248 = v243 ^ u128(0x8000000080000000, 0x8000000080000000);
            v249 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6)), v_shuffle32x4(v247, v247, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v_shuffle64x2(v242, v245, 1, 2), v_fmuladd32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_shuffle32x4(v246, v246, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v236, v236, 3, 3, 7, 7), v242))))));
            v250 = v_shuffle32x4(v248, v243, 0, 5, 2, 7);
            v251 = (uint32_t)v249;
            v252 = v_shuffle32x4(v248, v243, 4, 1, 2, 7);
            v253 = v_fmuladd32x4(v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_shuffle32x4(v252, v252, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_shuffle64x2(v243, v248, 1, 2), v_fmuladd32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v_shuffle32x4(v250, v250, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v249, v249, 3, 3, 7, 7), v243))));
            v254 = *(uint128_t *)local_4128;
            v255 = (uint32_t)v253;
            v256 = v254 ^ u128(0x8000000080000000, 0x8000000080000000);
            v257 = v_shuffle32x4(v256, v254, 0, 5, 2, 7);
            v258 = v_shuffle32x4(v256, v254, 4, 1, 2, 7);
            *(uint128_t *)local_4128 = v_fmuladd32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v_shuffle32x4(v258, v258, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5), v_shuffle64x2(v254, v256, 1, 2), v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v257, v257, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v253, v253, 3, 3, 7, 7), v254))));
            v259 = (uint128_t)as_u32(f32_max_x86(f32_fma(v99->f0x40_f32 + v99->f0x48_f32, -20.0f, 1.0f), 0.0f));
            local_3fa8 = v_shuffle32x4(v259, v259, 0, 0, 0, 0);
            sub_141340930(local_4218, &local_3fa8, local_4128);
            sub_1403a7030(local_4218, ((struct s_1403a7030_1 *)(local_4240)));
        }
        v260 = v99->f0x1088_32;
        v261 = sub_141570710(v99->f0x1050_32, v260);
        v106 = *(uint128_t *)&local_4218[64];
        v133 = (struct class_1466998a0 *)local_4258;
        v262 = (struct class_146696f80 *)local_4248;
        if ((!((v260 >> 8) & 1) & (uint8_t)v261) != 1) {
            v263 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v264 = !(as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(v99)))) > 0.75f);
            v263 = u128(0x8000000080000000, 0x8000000080000000);
            v99->f0xf78_64 = (v99->f0xf78_64 & 0xfffffffffffffdff) | ((uint32_t)!v264 << 9);
        }
    } else {
        v262 = (struct class_146696f80 *)local_4248;
        if ((v99->f0xf78_8 & 1) != 0) {
            if (*(uint8_t *)(v99->f0x20_64 + 1841) != 1) {
                v133->vt->vf22(v133, local_4218);
                if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8)))) + 123) != 1) {
                    *(uint128_t *)local_4088 = *(uint128_t *)local_4218;
                } else {
                    v265 = (struct s_14039dc10_69 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8))));
                    v266 = v265->f0x40_32;
                    v267 = v265->f0x44_32;
                    v268 = v265->f0x48_32;
                    v133->vt->vf17(v133, local_3c38);
                    v269 = *(uint128_t *)local_3c38;
                    v270 = *(uint128_t *)&local_3c28[16];
                    v271 = *(uint128_t *)local_3c28;
                    v272 = v_shuffle32x4(v269, v270, 0, 4, 1, 5);
                    v273 = v_shuffle32x4(v271, 0, 0, 4, 1, 5);
                    *(uint128_t *)local_4088 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v269, v270, 2, 6, 3, 7), v_shuffle32x4(v271, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_shuffle32x4(v272, v273, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v272, v273, 0, 4, 1, 5), v_shuffle32x4(v266, v266, 0, 0, 0, 0))))), *(uint128_u *)local_4218);
                }
                sub_1415d4110(v133, &local_3d28, local_4088);
                v274 = local_3d28;
                v275 = v_shuffle32x4(v_fmul32x4(v274, v274), 0, 0, 1, 2, 7);
                v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                v278 = rsqrtps(v277);
                *(uint128_t *)&local_4188[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v277), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v278, v278), v277), u128(0x3f0000003f000000, 0x3f0000003f000000)), v278, v278), v274), 0x3f80000000000000);
            } else {
                v279 = (struct s_14039dc10_57 *)v99->f0xf40_64;
                v280 = *(uint64_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v279)) + 560)), v279->f0x78c_32) + 72);
                v281 = v_fmul32x4(v280, v280);
                v282 = (uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
                v283 = v_shuffle32x4(v282, v282, 0, 0, 0, 0);
                v284 = rsqrtps(v283);
                v285 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v283) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v284, v284), v283), u128(0x3f0000003f000000, 0x3f0000003f000000)), v284, v284), v_shuffle32x4(v280, v280, 0, 1, 4, 4));
                v262->vt->vf17(v262, local_3c38);
                v286 = *(uint128_t *)local_3c38;
                v287 = *(uint128_t *)&local_3c28[16];
                v288 = *(uint128_t *)local_3c28;
                v289 = v_shuffle32x4(v286, v287, 0, 4, 1, 5);
                v290 = v_shuffle32x4(v288, 0, 0, 4, 1, 5);
                v291 = (uint32_t)v285;
                *(uint128_t *)&local_4188[48] = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v286, v287, 2, 6, 3, 7), v_shuffle32x4(v288, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v289, v290, 2, 6, 3, 7), v_shuffle32x4(v285, v285, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v289, v290, 0, 4, 1, 5), v_shuffle32x4(v291, v291, 0, 0, 0, 0))));
            }
            sub_1415d4170(((struct class_146699020 *)(v133)), local_3fd8);
            v292 = ((struct class_146696f80 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8)));
            *(uint128_t *)&local_40e8[80] = *(uint128_t *)local_3fd8;
            v293 = sub_144f62e80(v292);
            v294 = *(uint32_u *)(v293 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 76);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_41b8[8])), v294, ((struct s_14031f560_33 *)(local_4128)), 0);
            v295 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
            v296 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
            v297 = *(uint32_u *)(v295 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
            sub_1451e9330(v296, v297, ((struct s_14031f560_33 *)(local_4188)), 0);
            v298 = v296->vt->vf49(v296, v297);
            if ((uint8_t)v298 == 255) {
                *(ptr_u *)local_3c38 = (void *)&g_1462feb60;
                *(uint64_u *)&local_3c38[8] = 0;
                *(uint8_t *)local_3c28 = 255;
            } else {
                v296->vt->vf9(v296, local_3c38, (uint32_t)v298);
            }
            sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v296->f0x3b30_64 + 8))));
            sub_1451e9330(v296, v297, ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_141342c90(((struct s_140045f20_0 *)(local_4218)), ((struct s_140003c30_33 *)(local_3c38)));
            v299 = *(uint128_t *)local_3c38;
            v300 = v296->vt->vf49(v296, v297);
            *(uint128_t *)&local_4218[64] = v106;
            if ((uint8_t)v300 == 255) {
                *(ptr_u *)local_3c38 = (void *)&g_1462feb60;
                *(uint64_u *)&local_3c38[8] = 0;
                *(uint8_t *)local_3c28 = 255;
            } else {
                v296->vt->vf9(v296, local_3c38, (uint32_t)v300);
            }
            v301 = v_fmul32x4(v299, u128(0xbf000000, 0xbf00000000000000));
            sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v296->f0x3b30_64 + 8))));
            sub_1451e9330(v296, v297, ((struct s_14031f560_33 *)(local_4218)), 0);
            sub_141342c90(((struct s_140045f20_0 *)(local_4218)), ((struct s_140003c30_33 *)(local_3c38)));
            v302 = *(uint128_t *)local_3c38;
            v133->vt->vf19(v133, local_3d38, 1);
            sub_1415d4110(v133, &local_3fe8, local_3d38);
            v303 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4188));
            v304 = *(uint32_u *)&local_4188[16];
            sub_14536b740(v303, *(uint64_u *)&local_4188[8], ((struct s_14029a420_1 *)(local_3c38)));
            v305 = *(uint128_t *)local_3c38;
            v306 = *(uint128_t *)local_3c28;
            v307 = *(uint128_t *)&local_3c28[16];
            v308 = *(uint128_t *)&local_3c28[32];
            if (v304 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v303->f0x8_64)))) {
                v309 = u128(0x3f80000000000000, 0x0);
                v310 = 0;
            } else {
                v311 = VCALL(v303, 30)(v303, v304);
                VCALL(v303, 33)(v303, (uint32_t)v311, local_3c38);
                v309 = *(uint128_t *)local_3c38;
                v310 = *(uint128_t *)local_3c28;
            }
            v312 = (uint32_t)v301;
            v313 = v_fmul32x4(v302, u128(0x3f000000, 0xbf00000000000000));
            v314 = v_fmuladd32x4(v_shuffle32x4(v301, v301, 2, 2, 6, 6), v307, v_fmuladd32x4(v_shuffle32x4(v301, v301, 1, 1, 5, 5), v306, v_fmuladd32x4(v_shuffle32x4(v312, v312, 0, 0, 0, 0), v305, v308)));
            v315 = v_shuffle32x4(v309, v309, 1, 2, 4, 7);
            v316 = v_fneg32x4(v_shuffle32x4(v309, v309, 2, 0, 5, 7));
            v317 = v_fmuladd32x4(v316, v_shuffle32x4(v314, v314, 1, 2, 4, 7), v_fmul32x4(v315, v_shuffle32x4(v314, v314, 2, 0, 5, 7)));
            v318 = v_fadd32x4(v317, v317);
            local_3d48 = v_fadd32x4(v_fmuladd32x4(v318, v_shuffle32x4(v309, v309, 3, 3, 7, 7), v_fadd32x4(v314, v310)), v_fmuladd32x4(v316, v_shuffle32x4(v318, v318, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v318, v318, 2, 0, 5, 7), v315)));
            sub_1415d4110(v133, &local_3ff8, &local_3d48);
            v319 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4188));
            v320 = *(uint32_u *)&local_4188[16];
            sub_14536b740(v319, *(uint64_u *)&local_4188[8], ((struct s_14029a420_1 *)(local_3c38)));
            v321 = *(uint128_t *)local_3c38;
            v322 = *(uint128_t *)local_3c28;
            v323 = *(uint128_t *)&local_3c28[16];
            v324 = *(uint128_t *)&local_3c28[32];
            if (v320 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v319->f0x8_64)))) {
                v325 = u128(0x3f80000000000000, 0x0);
                v326 = 0;
            } else {
                v327 = VCALL(v319, 30)(v319, v320);
                VCALL(v319, 33)(v319, (uint32_t)v327, local_3c38);
                v325 = *(uint128_t *)local_3c38;
                v326 = *(uint128_t *)local_3c28;
            }
            v328 = (uint32_t)v313;
            v329 = v_fmuladd32x4(v_shuffle32x4(v313, v313, 2, 2, 6, 6), v323, v_fmuladd32x4(v_shuffle32x4(v313, v313, 1, 1, 5, 5), v322, v_fmuladd32x4(v_shuffle32x4(v328, v328, 0, 0, 0, 0), v321, v324)));
            v330 = v_shuffle32x4(v325, v325, 1, 2, 4, 7);
            v331 = v_fneg32x4(v_shuffle32x4(v325, v325, 2, 0, 5, 7));
            v332 = v_fmuladd32x4(v331, v_shuffle32x4(v329, v329, 1, 2, 4, 7), v_fmul32x4(v330, v_shuffle32x4(v329, v329, 2, 0, 5, 7)));
            v333 = v_fadd32x4(v332, v332);
            local_3d68 = v_fadd32x4(v_fmuladd32x4(v333, v_shuffle32x4(v325, v325, 3, 3, 7, 7), v_fadd32x4(v326, v329)), v_fmuladd32x4(v331, v_shuffle32x4(v333, v333, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v333, v333, 2, 0, 5, 7), v330)));
            sub_1415d4110(v133, &local_3d58, &local_3d68);
            v334 = local_3d58;
            v335 = v_fsub32x4(local_3ff8, v334);
            v133->vt->vf60(v133, &local_3d78);
            v336 = v_fmul32x4(v335, local_3d78);
            local_3d88 = v335;
            v337 = v_shuffle32x4(v336, 0, 0, 1, 2, 7);
            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
            local_3ee8 = local_3fe8;
            local_3ed8 = v334;
            v339 = as_f32((uint32_t)sub_144e9cad0(&local_3ed8, &local_3d88, &local_3ee8));
            v340 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4128));
            v341 = *(uint32_u *)&local_4128[16];
            v342 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fsub32x4(v301, v313), v313);
            v343 = (uint128_t)as_u32(1.0f - v339);
            v344 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7))), v_shuffle32x4((uint128_t)as_u32(v339), (uint128_t)as_u32(v339), 0, 0, 0, 0), v_shuffle32x4(v343, v343, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v301, v342), v342);
            sub_14536b740(v340, *(uint64_u *)&local_4128[8], ((struct s_14029a420_1 *)(local_3c38)));
            v345 = *(uint128_t *)local_3c38;
            v346 = *(uint128_t *)local_3c28;
            v347 = *(uint128_t *)&local_3c28[16];
            v348 = *(uint128_t *)&local_3c28[32];
            if (v341 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v340->f0x8_64)))) {
                v349 = u128(0x3f80000000000000, 0x0);
                v350 = 0;
            } else {
                v351 = VCALL(v340, 30)(v340, v341);
                VCALL(v340, 33)(v340, (uint32_t)v351, local_3c38);
                v349 = *(uint128_t *)local_3c38;
                v350 = *(uint128_t *)local_3c28;
            }
            v352 = (uint32_t)v344;
            v353 = v_shuffle32x4(v352, v352, 0, 0, 0, 0);
            v354 = v_shuffle32x4(v344, v344, 1, 1, 5, 5);
            v355 = v_shuffle32x4(v344, v344, 2, 2, 6, 6);
            v356 = (void *)(uint64_t)v133->vt;
            *(uint128_t *)&local_40e8[32] = v355;
            *(uint128_t *)&local_40e8[16] = v353;
            v357 = v_fmuladd32x4(v355, v347, v_fmuladd32x4(v354, v346, v_fmuladd32x4(v353, v345, v348)));
            v358 = v_shuffle32x4(v349, v349, 1, 2, 4, 7);
            v359 = v_fneg32x4(v_shuffle32x4(v349, v349, 2, 0, 5, 7));
            v360 = v_fmuladd32x4(v359, v_shuffle32x4(v357, v357, 1, 2, 4, 7), v_fmul32x4(v358, v_shuffle32x4(v357, v357, 2, 0, 5, 7)));
            v361 = v_fadd32x4(v360, v360);
            v362 = v_fadd32x4(v_fmuladd32x4(v361, v_shuffle32x4(v349, v349, 3, 3, 7, 7), v_fadd32x4(v350, v357)), v_fmuladd32x4(v359, v_shuffle32x4(v361, v361, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v361, v361, 2, 0, 5, 7), v358)));
            ((struct class_1466998a0_vtbl *)v356)->vf19(v133, &local_3d98, 1, v361);
            v363 = local_3d98;
            *(uint128_t *)&local_4088[32] = v362;
            *(uint64_u *)&local_40e8[48] = 0x8000000080000000;
            *(uint64_u *)&local_40e8[56] = 0x8000000080000000;
            v364 = v99->f0xf78_8 & 0x20;
            *(uint128_t *)&local_4088[48] = v354;
            v365 = v_fsub32x4(v363, v362);
            v366 = v_shuffle32x4(v_fmul32x4(v365, v365), 0, 0, 1, 2, 7);
            v367 = v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7));
            v368 = v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7));
            v369 = rsqrtps(v368);
            v370 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v368) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v369, v369), v368), u128(0x3f0000003f000000, 0x3f0000003f000000)), v369, v369), v365);
            v371 = v_shuffle32x4(v_fmul32x4(v370, *(uint128_u *)&local_40e8[80]), 0, 0, 1, 2, 7);
            v372 = v_shuffle32x4(v_fmul32x4(v370, *(uint128_u *)&local_4188[48]), 0, 0, 1, 2, 7);
            v373 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
            v374 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
            v375 = v_fadd32x4(v_shuffle32x4(v373, v373, 0, 2, 4, 6), v_shuffle32x4(v373, v373, 1, 3, 5, 7));
            v376 = v_fadd32x4(v_shuffle32x4(v374, v374, 0, 2, 4, 6), v_shuffle32x4(v374, v374, 1, 3, 5, 7));
            v377 = rcpps(v375);
            v378 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v375, v377, u128(0xbf800000bf800000, 0xbf800000bf800000))), v377, v377), v376);
            v379 = rcpps(v378);
            v380 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v378 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v381 = v_select32x4(v380, v_fmuladd32x4(v_fmuladd32x4(v378, v379, u128(0xbf800000bf800000, 0xbf800000bf800000)), v379, v_fneg32x4(v379)), v378);
            v382 = v_fmul32x4(v381, v381);
            v383 = v_fmul32x4(v382, v382);
            v263 = *(uint128_t *)&local_40e8[48];
            v384 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v383, v383), v381), v_fmuladd32x4(v382, v_fmuladd32x4(v382, v_fmuladd32x4(v382, v_fmuladd32x4(v382, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v382, v381), v_fmuladd32x4(v382, v_fmuladd32x4(v382, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v380 & ((v378 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v381)));
            v385 = v263 ^ v375;
            v386 = v_select32x4(v_fcmp_olt32x4(v375, v385), v_fadd32x4(v384, v_select32x4(v_fcmp_olt32x4(v376, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v384);
            v387 = v_select32x4(v_fcmp_oeq32x4(v375, v385), v_select32x4(v_fcmp_olt32x4(0, v376), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v386);
            if (v364 == 0) {
                v388 = (struct s_14039dc10_40 *)v99->f0x20_64;
                *(uint128_t *)&local_4088[16] = v387;
                if (__builtin_expect(!!(v388->f0x731_8 != 1), 0)) {
                    if ((uint8_t)sub_141570710(v99->f0x1050_32, v99->f0x1088_32) == 0) {
                        sub_141570690(((struct s_14036ec40_0 *)(v99)));
                    }
                    v133->vt->vf22(v133, local_4218);
                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8)))) + 123) != 1) {
                        v389 = *(uint128_t *)local_4218;
                    } else {
                        v390 = (struct s_14039dc10_81 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8))));
                        v391 = v390->f0x40_32;
                        v392 = v390->f0x44_32;
                        v393 = v390->f0x48_32;
                        v133->vt->vf17(v133, local_3c38);
                        v394 = *(uint128_t *)local_3c38;
                        v395 = *(uint128_t *)&local_3c28[16];
                        v396 = *(uint128_t *)local_3c28;
                        v397 = v_shuffle32x4(v394, v395, 0, 4, 1, 5);
                        v398 = v_shuffle32x4(v396, 0, 0, 4, 1, 5);
                        v389 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v393, v393, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v394, v395, 2, 6, 3, 7), v_shuffle32x4(v396, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v392, v392, 0, 0, 0, 0), v_shuffle32x4(v397, v398, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v391, v391, 0, 0, 0, 0), v_shuffle32x4(v397, v398, 0, 4, 1, 5))))), *(uint128_u *)local_4218);
                    }
                    v133->vt->vf17(v133, local_3c38);
                    v399 = (uint32_t)v389;
                    v400 = v_fmuladd32x4(v_shuffle32x4(v389, v389, 2, 2, 6, 6), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v389, v389, 1, 1, 5, 5), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v399, v399, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                } else {
                    v401 = (struct s_14039dc10_57 *)v99->f0xf40_64;
                    v400 = *(uint64_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v401)) + 560)), v401->f0x78c_32 + 1) + 72);
                }
                local_3f08 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
                local_3ef8 = u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd);
                sub_1403a29e0(local_3c38, &local_3ef8, &local_3f08);
                v402 = *(uint128_t *)local_3c38;
                sub_141b09c80(((struct s_14036ec40_0 *)(v99)), local_3da8, ((struct class_146696f80 *)(v133)));
                v403 = *(uint32_u *)local_3da8;
                v404 = *(uint32_u *)&local_3da8[4];
                v405 = *(uint32_u *)&local_3da8[8];
                v133->vt->vf17(v133, local_3c38);
                v406 = v_fmul32x4(v402, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v106 = *(uint128_t *)&local_4218[64];
                v407 = v_fmul32x4(v406, v406);
                v387 = *(uint128_t *)&local_4088[16];
                v408 = (uint64_t)v_fadd32x4(v400, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v405, v405, 0, 0, 0, 0)), *(uint128_u *)&local_3c28[16], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v404, v404, 0, 0, 0, 0), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v403, v403, 0, 0, 0, 0), *(uint128_u *)local_3c38)))));
                v409 = v_shuffle32x4(v_fmul32x4(v408, v408), 0, 0, 1, 2, 7);
                v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                v411 = v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7));
                v412 = rsqrtps(v411);
                v413 = v_fcmp_olt32x4(v411, 0);
                v414 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v412, v412), v411), u128(0x3f0000003f000000, 0x3f0000003f000000)), v412, v412), v408);
                v386 = v_fmul32x4(v414, v_shuffle32x4(v406, v406, 2, 2, 6, 6));
                v415 = v_shuffle32x4(v402, v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v407, v407, 2, 2, 6, 6), v411), v386, v_select32x4(v413, v_fmul32x4(v414, 0), v408)), 4, 5, 2, 3);
                *(uint128_t *)(((char *)((void *)v99)) + 3648) = v415;
                v99->f0xf78_8 = v99->f0xf78_8 | 0x20;
            } else {
                v413 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v415 = *(uint128_t *)(((char *)((void *)v99)) + 3648);
                v106 = *(uint128_t *)&local_4218[64];
            }
            v133->vt->vf17(v133, local_3c38, v386, v413);
            v416 = *(uint128_t *)local_3c38;
            v417 = *(uint128_t *)&local_3c28[16];
            v418 = *(uint128_t *)local_3c28;
            v419 = v_shuffle32x4(v416, v417, 0, 4, 1, 5);
            v420 = v_shuffle32x4(v418, 0, 0, 4, 1, 5);
            v421 = (uint32_t)v415;
            v422 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v416, v417, 2, 6, 3, 7), v_shuffle32x4(v418, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v415, v415, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v419, v420, 2, 6, 3, 7), v_shuffle32x4(v415, v415, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v419, v420, 0, 4, 1, 5), v_shuffle32x4(v421, v421, 0, 0, 0, 0))));
            v423 = v_shuffle32x4(v_fmul32x4(v422, *(uint128_u *)&local_40e8[80]), 0, 0, 1, 2, 7);
            v424 = v_shuffle32x4(v_fmul32x4(v422, *(uint128_u *)&local_4188[48]), 0, 0, 1, 2, 7);
            v425 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
            v426 = v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7));
            v427 = v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7));
            v428 = v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7));
            v429 = rcpps(v427);
            v430 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v427, v429, u128(0xbf800000bf800000, 0xbf800000bf800000))), v429, v429), v428);
            v431 = rcpps(v430);
            v432 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v430 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v433 = v_select32x4(v432, v_fmuladd32x4(v_fmuladd32x4(v430, v431, u128(0xbf800000bf800000, 0xbf800000bf800000)), v431, v_fneg32x4(v431)), v430);
            v434 = v_fmul32x4(v433, v433);
            v435 = v_fmul32x4(v434, v434);
            v436 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v435, v435), v433), v_fmuladd32x4(v434, v_fmuladd32x4(v434, v_fmuladd32x4(v434, v_fmuladd32x4(v434, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v434, v433), v_fmuladd32x4(v434, v_fmuladd32x4(v434, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v432 & ((v263 & v430) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v433)));
            v437 = v263 ^ v427;
            v438 = v_fsub32x4(v_select32x4(v_fcmp_oeq32x4(v427, v437), v_select32x4(v_fcmp_olt32x4(0, v428), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v427, v437), v_fadd32x4(v436, v_select32x4(v_fcmp_olt32x4(v428, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v436)), v387);
            if (*(uint8_t *)(v99->f0x20_64 + 1841) == 1) {
                *(uint32_u *)(v99->f0xf40_64 + 1928) = v438;
            }
            v439 = v99->f0xf78_64;
            v440 = (uint8_t)v439 & 0x40;
            if (v440 == 0) {
                v441 = v_fcmp_uge32x4(v438, u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2)) & u128(0x8000000080000000, 0x8000000080000000);
                v99->f0xf78_64 = ((uint32_t)(v441 == 0) << 6) | v439;
                if (v441 == 0) {
                    v442 = v99->f0x60_8;
                    if (v442 < 2) {
                        v443 = v442 == 0;
                    } else {
                        v443 = v99->f0x1060_32;
                    }
                    v444 = (struct class_1466998a0 *)local_4258;
                    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)v99)) + 176 + (int64_t)(int32_t)(1 - v443) * 560)), local_4218, v444, 0);
                    v445 = *(uint128_t *)local_4218;
                    v444->vt->vf17(v444, local_3c38);
                    v446 = *(uint128_t *)local_3c38;
                    v447 = *(uint128_t *)local_3c28;
                    v448 = *(uint128_t *)&local_3c28[16];
                    v449 = *(uint32_u *)local_3c38;
                    v450 = v_shuffle32x4(v449, v449, 0, 0, 0, 0);
                    v451 = *(uint32_u *)&local_3c28[4];
                    v452 = v_shuffle32x4(v451, v451, 0, 0, 0, 0);
                    v453 = *(uint32_u *)&local_3c28[24];
                    v454 = v_shuffle32x4(v453, v453, 0, 0, 0, 0);
                    v455 = v_shuffle32x4(v448, v_shuffle32x4(v446, v447, 0, 5, 2, 3), 4, 5, 2, 3);
                    v456 = v_fadd32x4(v_shuffle32x4(v455, v455, 2, 0, 5, 6), v_shuffle32x4(v455, v455, 1, 2, 4, 5));
                    v457 = v_fadd32x4(v456, v_shuffle32x4(v455, v455, 0, 1, 6, 4));
                    v458 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v455, v456), v457, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v459 = rsqrtps(v458);
                    v460 = v_shuffle32x4(v_shuffle32x4(v447, v448, 4, 5, 2, 3), v446, 2, 0, 5, 4);
                    v461 = v_shuffle32x4(v_shuffle32x4(v446, v447, 4, 5, 2, 3), v448, 0, 5, 2, 3);
                    v462 = v_shuffle32x4(v461, v461, 1, 2, 4, 4);
                    v463 = v_fadd32x4(v460, v462);
                    v464 = v_fsub32x4(v460, v462);
                    v465 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v459, v459), v458), u128(0x3f0000003f000000, 0x3f0000003f000000)), v459, v459), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v466 = v_shuffle32x4(v463, v464, 4, 1, 2, 3);
                    v467 = v_shuffle32x4(v463, v464, 0, 5, 2, 3);
                    v468 = (uint32_t)v465;
                    v469 = (uint32_t)v_fcmp_olt32x4(0, v457);
                    v470 = v_select32x4(v_shuffle32x4(v469, v469, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v465, v465, 3, 3, 7, 7), v_shuffle32x4(v464, v458, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v450, v454) & v_fcmp_olt32x4(v452, v454), v_fmul32x4(v_shuffle32x4(v465, v465, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v463, v464, 1, 0, 6, 6), v458, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v450, v452), v_fmul32x4(v_shuffle32x4(v465, v465, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v467, v467, 1, 2), v458, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v468, v468, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v466, v466, 0, 2, 5, 4), v458, 4, 1, 2, 3)))));
                    v471 = v263 ^ v445;
                    v472 = v_shuffle32x4(v471, v445, 0, 5, 2, 7);
                    v473 = (uint32_t)v470;
                    v474 = v_shuffle32x4(v471, v445, 4, 1, 2, 7);
                    *(uint128_t *)(((char *)((void *)v99)) + 3664) = v_fmuladd32x4(v_shuffle32x4(v470, v470, 2, 2, 6, 6), v_shuffle32x4(v474, v474, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v470, v470, 1, 1, 5, 5), v_shuffle64x2(v445, v471, 1, 2), v_fmuladd32x4(v_shuffle32x4(v473, v473, 0, 0, 0, 0), v_shuffle32x4(v472, v472, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v470, v470, 3, 3, 7, 7), v445))));
                }
            }
            v475 = (struct class_1466998a0 *)local_4258;
            sub_1415d4170(((struct class_146699020 *)(v475)), &local_4008);
            v475->vt->vf22(v475, local_4218);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v475->f0x3b30_64 + 8)))) + 123) != 1) {
                v476 = *(uint128_t *)local_4218;
            } else {
                v477 = (struct s_14039dc10_72 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v475->f0x3b30_64 + 8))));
                v478 = v477->f0x40_32;
                v479 = v477->f0x44_32;
                v480 = v477->f0x48_32;
                v475->vt->vf17(v475, local_3c38);
                v481 = *(uint128_t *)local_3c38;
                v482 = *(uint128_t *)&local_3c28[16];
                v483 = *(uint128_t *)local_3c28;
                v484 = v_shuffle32x4(v481, v482, 0, 4, 1, 5);
                v485 = v_shuffle32x4(v483, 0, 0, 4, 1, 5);
                v476 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v480, v480, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v481, v482, 2, 6, 3, 7), v_shuffle32x4(v483, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v479, v479, 0, 0, 0, 0), v_shuffle32x4(v484, v485, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v484, v485, 0, 4, 1, 5), v_shuffle32x4(v478, v478, 0, 0, 0, 0))))), *(uint128_u *)local_4218);
            }
            v486 = v_shuffle32x4(v_fmul32x4(v476, local_4008), 0, 0, 1, 2, 7);
            v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
            if (*(uint8_t *)(v99->f0x20_64 + 1841) != 1) {
                v262->vt->vf19(v262, &local_3db8, 1);
                v262->vt->vf17(v262, local_3c38);
                v488 = *(uint128_t *)local_3c38;
                v489 = *(uint128_t *)&local_3c28[16];
                v490 = *(uint32_u *)&local_3c28[8];
                v491 = v_shuffle32x4(v488, v489, 0, 4, 1, 5);
                v492 = v_shuffle32x4(*(uint128_t *)local_3c28, 0, 0, 4, 1, 5);
                v493 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0, v_shuffle32x4(v491, v492, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v491, v492, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v488, v489, 2, 6, 3, 7), v_shuffle32x4(v490, v490, 0, 0, 0, 0), 0, 4, 1, 5))), local_3db8), 0, 0, 1, 2, 7);
                v494 = v_fadd32x4(v_shuffle32x4(v493, v493, 0, 2, 4, 6), v_shuffle32x4(v493, v493, 1, 3, 5, 7));
                v495 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v494, v494, 0, 2, 4, 6), v_shuffle32x4(v494, v494, 1, 3, 5, 7)));
            } else {
                v496 = (struct s_14039dc10_57 *)v99->f0xf40_64;
                v497 = ((char *)((void *)v496)) + 560;
                v498 = sub_1415707e0(((struct s_140a584c0_0 *)(v497)), v496->f0x78c_32);
                v499 = sub_14169fac0(((struct s_140a584c0_0 *)(v497)), (uint32_t)v498, 1.0f);
                v500 = as_f32((uint32_t)v499) + v496->f0x418_f32;
                v262->vt->vf17(v262, local_3c38);
                v501 = *(uint128_u *)local_3c28;
                v502 = v_fadd32x4(v_shuffle32x4(v501, v501, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v262->vt->vf17(v262, local_3c38);
                v503 = rcpps(v502);
                v495 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v503, v502, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v503), as_f32((uint32_t)v503)) * (v500 - *(float_u *)&local_3c28[40]);
            }
            v504 = (struct class_1466998a0 *)local_4258;
            v505 = v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7));
            v504->vt->vf19(v504, &local_3dc8, 1);
            v504->vt->vf17(v504, local_3c38);
            v506 = *(uint128_t *)local_3c38;
            v507 = *(uint128_t *)&local_3c28[16];
            v508 = *(uint32_u *)&local_3c28[8];
            v509 = v_shuffle32x4(v506, v507, 0, 4, 1, 5);
            v510 = v_shuffle32x4(*(uint128_t *)local_3c28, 0, 0, 4, 1, 5);
            v511 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0, v_shuffle32x4(v509, v510, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v509, v510, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v506, v507, 2, 6, 3, 7), v_shuffle32x4(v508, v508, 0, 0, 0, 0), 0, 4, 1, 5))), local_3dc8), 0, 0, 1, 2, 7);
            v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
            v513 = v495 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7)));
            if (!(v513 > 0.0f)) {
                v514 = 0;
            } else {
                local_3f28 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
                local_3f18 = v_shuffle32x4((uint128_t)as_u32(v513), (uint128_t)as_u32(v513), 0, 0, 0, 0);
                sub_1403a29e0(local_3c38, &local_3f18, &local_3f28);
                v514 = *(uint128_t *)local_3c38;
            }
            v515 = v99->f0xf78_64;
            v516 = movemask32x4(v_fcmp_uge32x4(v514, v505));
            if (((uint32_t)v515 & 0x50) == 64) {
                v515 = v515 | ((uint32_t)(((v_fcmp_uge32x4(u128(0x3f060a923f060a92, 0x3f060a923f060a92), v387) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (v516 == 0)) << 4);
                v99->f0xf78_64 = v515;
            }
            if (((uint8_t)v515 & 0x40) == 0) {
                sub_1403a2510(v99, ((struct s_1403a2510_1 *)(local_4240)), ((struct s_1403a5590_2 *)(local_41b8)));
                v133 = (struct class_1466998a0 *)local_4258;
            } else {
                v517 = *(uint128_t *)(((char *)((void *)v99)) + 3664);
                v262->vt->vf17(v262, local_3c38);
                v518 = *(uint128_t *)local_3c38;
                v519 = *(uint128_t *)local_3c28;
                v520 = *(uint128_t *)&local_3c28[16];
                v521 = *(uint32_u *)local_3c38;
                v522 = v_shuffle32x4(v521, v521, 0, 0, 0, 0);
                v523 = *(uint32_u *)&local_3c28[4];
                v524 = v_shuffle32x4(v523, v523, 0, 0, 0, 0);
                v525 = *(uint32_u *)&local_3c28[24];
                v526 = v_shuffle32x4(v525, v525, 0, 0, 0, 0);
                v527 = v_shuffle32x4(v520, v_shuffle32x4(v518, v519, 0, 5, 2, 3), 4, 5, 2, 3);
                v528 = v_fadd32x4(v_shuffle32x4(v527, v527, 2, 0, 5, 6), v_shuffle32x4(v527, v527, 1, 2, 4, 5));
                v529 = v_fadd32x4(v528, v_shuffle32x4(v527, v527, 0, 1, 6, 4));
                v530 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v527, v528), v529, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v531 = rsqrtps(v530);
                v532 = v_shuffle32x4(v_shuffle32x4(v519, v520, 4, 5, 2, 3), v518, 2, 0, 5, 4);
                v533 = v_shuffle32x4(v_shuffle32x4(v518, v519, 4, 5, 2, 3), v520, 0, 5, 2, 3);
                v534 = v_shuffle32x4(v533, v533, 1, 2, 4, 4);
                v535 = v_fadd32x4(v532, v534);
                v536 = v_fsub32x4(v532, v534);
                v537 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v531, v531), v530), u128(0x3f0000003f000000, 0x3f0000003f000000)), v531, v531), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v538 = v_shuffle32x4(v535, v536, 4, 1, 2, 3);
                v539 = v_shuffle32x4(v535, v536, 0, 5, 2, 3);
                v540 = (uint32_t)v537;
                v541 = (uint32_t)v_fcmp_olt32x4(0, v529);
                v542 = v_select32x4(v_shuffle32x4(v541, v541, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v537, v537, 3, 3, 7, 7), v_shuffle32x4(v536, v530, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v522, v526) & v_fcmp_olt32x4(v524, v526), v_fmul32x4(v_shuffle32x4(v537, v537, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v535, v536, 1, 0, 6, 6), v530, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v522, v524), v_fmul32x4(v_shuffle32x4(v537, v537, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v539, v539, 1, 2), v530, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v540, v540, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v538, v538, 0, 2, 5, 4), v530, 4, 1, 2, 3)))));
                v543 = v517 ^ v263;
                v544 = v_shuffle32x4(v543, v517, 0, 5, 2, 7);
                v545 = (uint32_t)v542;
                v546 = v_shuffle32x4(v543, v517, 4, 1, 2, 7);
                local_3dd8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v542, v542, 2, 2, 6, 6)), v_shuffle32x4(v546, v546, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v542, v542, 1, 1, 5, 5), v_shuffle64x2(v517, v543, 1, 2), v_fmuladd32x4(v_shuffle32x4(v545, v545, 0, 0, 0, 0), v_shuffle32x4(v544, v544, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v517, v_shuffle32x4(v542, v542, 3, 3, 7, 7)))))));
                sub_144df2390(v296, v297, &local_3dd8);
                if (((uint8_t)v515 & 0x10) != 0) {
                    if (v516 != 0 || *(uint32_u *)(*(uint64_u *)&local_4188[40] + 384) == 0) {
                        v547 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v262->f0x3b30_64 + 8))));
                        v548 = *(uint8_t *)(v547 + *(uint64_u *)&local_4218[56] + 140);
                        ((struct class_146698b00 *)((struct class_146698b00 *)local_4218))->ctor_2(v262, v548, local_424c);
                        v106 = *(uint128_t *)&local_4218[64];
                        v549 = ((char *)((void *)v99)) + 2528;
                        *(ptr_u *)local_4218 = (void *)&g_14669b0e0;
                        if (v440 == 0) {
                            sub_1413407e0(v549, ((struct s_14133ea40_1 *)(local_4218)));
                        } else {
                            sub_1403a7030(v549, ((struct s_1403a7030_1 *)(local_4218)));
                        }
                        v133 = (struct class_1466998a0 *)local_4258;
                        goto L_b96;
                    }
                    v550 = (uint32_t)as_u128(powf(2.7182817f, v99->f0x40_f32 * -30.0f));
                    v551 = v_fmul32x4(v_shuffle32x4(v550, v550, 0, 0, 0, 0), *(uint128_u *)&v99->f0xe30_32);
                } else {
                    v552 = (struct class_1466998a0 *)local_4258;
                    v552->vt->vf60(v552, &local_3de8);
                    v553 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_4188[48], local_3de8), 0, 0, 1, 2, 7);
                    v554 = v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7));
                    v555 = v99->f0x40_f32;
                    v556 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v514) - as_f32((uint32_t)v505), 0.0f), 1.0f) * *(float_u *)(g_146182278 + ((uint64_t)((v_fcmp_uge32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_shuffle32x4(v554, v554, 0, 2, 4, 6), v_shuffle32x4(v554, v554, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2));
                    v557 = *(uint128_t *)(((char *)((void *)v99)) + 3648);
                    v558 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0x3d23d70a, (uint32_t)-(int32_t)(0.04f < v555), 0, 32), insert128(v514, as_u32(f32_min_x86(v556, 1.0f)), 0, 32), insert128(v514, as_u32(v556), 0, 32))) * v555);
                    v559 = v_shuffle32x4(v_fmul32x4(v557, v557), 0, 0, 1, 2, 7);
                    v560 = v_fadd32x4(v_shuffle32x4(v559, v559, 0, 2, 4, 6), v_shuffle32x4(v559, v559, 1, 3, 5, 7));
                    v561 = v_fadd32x4(v_shuffle32x4(v560, v560, 0, 2, 4, 6), v_shuffle32x4(v560, v560, 1, 3, 5, 7));
                    v562 = rsqrtps(v561);
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)&v99->f0xec0_32)) & 7) == 0), 0)) {
                        v552->vt->vf19(v552, local_3df8, 1, v562);
                        sub_1412bc0c0(((struct class_1466998a0 *)(local_4258)), local_3df8, local_4218, local_4148);
                        v563 = *(uint32_u *)local_4218;
                        v564 = *(uint32_u *)&local_4218[4];
                        v565 = *(uint32_u *)&local_4218[8];
                        ((fn_t)*(uint64_u *)(*(uint64_u *)local_4258 + 136))(local_4258, local_3c38);
                        *(uint128_t *)(((char *)((void *)v99)) + 3760) = v_fmuladd32x4(v_shuffle32x4(v565, v565, 0, 0, 0, 0), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v564, v564, 0, 0, 0, 0), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v563, v563, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                        v566 = *(uint32_u *)local_4148;
                        v567 = *(uint32_u *)&local_4148[4];
                        v568 = *(uint32_u *)&local_4148[8];
                        v552 = (struct class_1466998a0 *)local_4258;
                        v552->vt->vf17(v552, local_3c38);
                        *(uint128_t *)&v99->f0xec0_32 = v_fmuladd32x4(v_shuffle32x4(v568, v568, 0, 0, 0, 0), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v567, v567, 0, 0, 0, 0), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v566, v566, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                    }
                    v552->vt->vf21(v552, local_4218, 1);
                    v569 = v99->f0xec0_32;
                    v570 = v99->f0xec4_32;
                    v571 = v99->f0xec8_32;
                    v552->vt->vf17(v552, local_3c38);
                    v572 = *(uint128_t *)local_3c38;
                    v573 = *(uint128_t *)&local_3c28[16];
                    v574 = *(uint128_t *)local_3c28;
                    v575 = v_shuffle32x4(v572, v573, 0, 4, 1, 5);
                    v576 = v_shuffle32x4(v574, 0, 0, 4, 1, 5);
                    local_3e08 = v_fmuladd32x4(v_shuffle32x4(v571, v571, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v572, v573, 2, 6, 3, 7), v_shuffle32x4(v574, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v570, v570, 0, 0, 0, 0), v_shuffle32x4(v575, v576, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v575, v576, 0, 4, 1, 5), v_shuffle32x4(v569, v569, 0, 0, 0, 0))));
                    sub_1403a24e0(local_4148, ((struct s_1403a70e0_0 *)(local_4218)), &local_3e08);
                    v552->vt->vf19(v552, &local_3e18, 1);
                    v577 = v_fsub32x4(local_3e18, *(uint128_u *)&local_4088[32]);
                    v578 = v_shuffle32x4(v_fmul32x4(v577, v577), 0, 0, 1, 2, 7);
                    v579 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
                    v580 = v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7));
                    v581 = rsqrtps(v580);
                    v582 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v580) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v581, v581), v580), u128(0x3f0000003f000000, 0x3f0000003f000000)), v581, v581), v577);
                    v583 = (uint128_t)as_u32(v99->f0x40_f32 * 5.0f);
                    local_3f38 = v_fmul32x4(v_shuffle32x4(v583, v583, 0, 0, 0, 0), *(uint128_u *)local_4148);
                    sub_1413400e0(local_3e28, &local_3f38);
                    v584 = *(uint128_t *)local_3e28;
                    v585 = v_shuffle32x4(v584, v584, 1, 2, 4, 7);
                    v586 = v_fneg32x4(v_shuffle32x4(v584, v584, 2, 0, 5, 7));
                    v587 = v_fmuladd32x4(v586, v_shuffle32x4(v582, v582, 1, 2, 4, 7), v_fmul32x4(v585, v_shuffle32x4(v582, v582, 2, 0, 5, 7)));
                    v588 = v_fadd32x4(v587, v587);
                    v589 = *(uint32_u *)&local_3e28[12];
                    v590 = v_fmuladd32x4(v588, v_shuffle32x4(v589, v589, 0, 0, 0, 0), v582);
                    v591 = v_fadd32x4(v590, v_fmuladd32x4(v586, v_shuffle32x4(v588, v588, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v588, v588, 2, 0, 5, 7), v585)));
                    v552->vt->vf17(v552, local_3c38, v588, v590);
                    v592 = (uint32_t)v591;
                    local_3f58 = v_fmuladd32x4(v_shuffle32x4(v591, v591, 2, 2, 6, 6), *(uint128_u *)&local_3c28[16], v_fmuladd32x4(v_shuffle32x4(v591, v591, 1, 1, 5, 5), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v592, v592, 0, 0, 0, 0), *(uint128_u *)local_3c38)));
                    local_3f48 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v561) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v562, v562), v561), u128(0x3f0000003f000000, 0x3f0000003f000000)), v562, v562), v557), v_shuffle32x4(v558, v558, 0, 0, 0, 0));
                    sub_14518c0a0(local_3c38, &local_3f48, &local_3f58);
                    v551 = v_fsub32x4(*(uint128_t *)&v99->f0xe30_32, *(uint128_u *)local_3c38);
                }
                *(uint128_t *)&v99->f0xe30_32 = v551;
                v593 = *(uint128_t *)&local_40e8[32];
                v594 = *(uint128_t *)&local_40e8[16];
                v595 = local_424c;
                v596 = *(uint64_u *)&local_4218[56];
                v597 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v262->f0x3b30_64 + 8)))) + v596 + 140);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_4218))->ctor_2(v262, v597, v595);
                *(ptr_u *)local_4218 = (void *)&g_14669b0e0;
                v598 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4218[8] + 0x3b30) + 8))));
                v599 = ((struct class_146696f80 *)(*(ptr_u *)&local_4218[8]));
                v600 = *(uint32_u *)(v598 + ((int64_t)*(int32_u *)&local_4218[24] << 2) + 76);
                sub_1451e9330(v599, v600, ((struct s_14031f560_33 *)(local_4148)), 0);
                v601 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_4148));
                v602 = *(uint32_u *)&local_4148[16];
                sub_14536b740(v601, *(uint64_u *)&local_4148[8], ((struct s_14029a420_1 *)(local_3c38)));
                v603 = *(uint128_t *)local_3c38;
                v604 = *(uint128_t *)local_3c28;
                v605 = *(uint128_t *)&local_3c28[16];
                v606 = *(uint128_t *)&local_3c28[32];
                if (v602 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v601->f0x8_64)))) {
                    v607 = u128(0x3f80000000000000, 0x0);
                    v608 = 0;
                } else {
                    v609 = VCALL(v601, 30)(v601, v602);
                    VCALL(v601, 33)(v601, (uint32_t)v609, local_3c38);
                    v607 = *(uint128_t *)local_3c38;
                    v608 = *(uint128_t *)local_3c28;
                }
                v610 = v_shuffle32x4(v607, v607, 1, 2, 4, 7);
                v611 = v_fmuladd32x4(v593, v605, v_fmuladd32x4(v604, *(uint128_u *)&local_4088[48], v_fmuladd32x4(v594, v603, v606)));
                v612 = v_fneg32x4(v_shuffle32x4(v607, v607, 2, 0, 5, 7));
                v613 = v_fmuladd32x4(v612, v_shuffle32x4(v611, v611, 1, 2, 4, 7), v_fmul32x4(v610, v_shuffle32x4(v611, v611, 2, 0, 5, 7)));
                v614 = v_fadd32x4(v613, v613);
                v615 = v_fadd32x4(v_fmuladd32x4(v614, v_shuffle32x4(v607, v607, 3, 3, 7, 7), v_fadd32x4(v608, v611)), v_fmuladd32x4(v612, v_shuffle32x4(v614, v614, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v614, v614, 2, 0, 5, 7), v610)));
                if (v600 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v599->f0x8_64)))) {
                    v616 = 0;
                    v617 = u128(0x3f80000000000000, 0x0);
                } else {
                    v618 = v599->vt->vf30(v599, v600);
                    v599->vt->vf33(v599, (uint32_t)v618, local_3c38);
                    v616 = *(uint128_t *)local_3c28;
                    v617 = *(uint128_t *)local_3c38;
                }
                v619 = v_fsub32x4(v615, v616);
                v620 = v99->f0xe34_32;
                v621 = v99->f0xe38_32;
                v622 = v_shuffle32x4(v263 ^ v617, v617, 0, 1, 2, 7);
                v623 = v_shuffle32x4(v622, v622, 1, 2, 4, 7);
                v624 = v_fneg32x4(v_shuffle32x4(v622, v622, 2, 0, 5, 7));
                v625 = v_fmuladd32x4(v624, v_shuffle32x4(v619, v619, 1, 2, 4, 7), v_fmul32x4(v623, v_shuffle32x4(v619, v619, 2, 0, 5, 7)));
                v626 = v_fadd32x4(v625, v625);
                v627 = v99->f0xe30_32;
                v262->vt->vf17(v262, local_3c38);
                v628 = *(uint128_t *)local_3c38;
                v629 = *(uint128_t *)&local_3c28[16];
                v630 = *(uint128_t *)local_3c28;
                v631 = v_shuffle32x4(v628, v629, 0, 4, 1, 5);
                v632 = v_shuffle32x4(v630, 0, 0, 4, 1, 5);
                v633 = (struct s_14039dc10_76 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v262->f0x3b30_64 + 8))));
                v133 = (struct class_1466998a0 *)local_4258;
                v634 = v633->f0x38_32;
                v635 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8)))) + 56);
                if (v635 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v133->f0x8_64)))) {
                    v636 = u128(0x3f80000000000000, 0x0);
                } else {
                    v637 = v133->vt->vf30(v133, v635);
                    v133->vt->vf33(v133, (uint32_t)v637, local_3c38);
                    v636 = *(uint128_t *)local_3c38;
                }
                v638 = v_fmuladd32x4(v_shuffle32x4(v621, v621, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v628, v629, 2, 6, 3, 7), v_shuffle32x4(v630, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v620, v620, 0, 0, 0, 0), v_shuffle32x4(v631, v632, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v631, v632, 0, 4, 1, 5), v_shuffle32x4(v627, v627, 0, 0, 0, 0))));
                if (__builtin_expect(!!(v634 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v262->f0x8_64)))), 0)) {
                    v639 = u128(0x3f80000000000000, 0x0);
                } else {
                    v640 = v262->vt->vf30(v262, v634);
                    v262->vt->vf33(v262, (uint32_t)v640, local_3c38);
                    v639 = *(uint128_t *)local_3c38;
                }
                v106 = *(uint128_t *)&local_4218[64];
                local_4048 = v_fadd32x4(v_fmuladd32x4(v626, v_shuffle32x4(v617, v617, 3, 3, 7, 7), v619), v_fmuladd32x4(v624, v_shuffle32x4(v626, v626, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v626, v626, 2, 0, 5, 7), v623)));
                v641 = v_shuffle32x4(v263 ^ v636, v636, 0, 1, 2, 7);
                v642 = v_shuffle32x4(v641, v641, 1, 2, 4, 7);
                v643 = v_fneg32x4(v_shuffle32x4(v641, v641, 2, 0, 5, 7));
                v644 = v_fmuladd32x4(v643, v_shuffle32x4(v638, v638, 1, 2, 4, 7), v_fmul32x4(v642, v_shuffle32x4(v638, v638, 2, 0, 5, 7)));
                v645 = v_fadd32x4(v644, v644);
                v646 = v_fadd32x4(v_fmuladd32x4(v645, v_shuffle32x4(v636, v636, 3, 3, 7, 7), v638), v_fmuladd32x4(v643, v_shuffle32x4(v645, v645, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v645, v645, 2, 0, 5, 7), v642)));
                v647 = v_shuffle32x4(v639, v639, 1, 2, 4, 7);
                v648 = v_fneg32x4(v_shuffle32x4(v639, v639, 2, 0, 5, 7));
                v649 = v_fmuladd32x4(v648, v_shuffle32x4(v646, v646, 1, 2, 4, 7), v_fmul32x4(v647, v_shuffle32x4(v646, v646, 2, 0, 5, 7)));
                v650 = v_fadd32x4(v649, v649);
                local_4018 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                local_4028 = u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd);
                local_4038 = v_fadd32x4(v_fmuladd32x4(v650, v_shuffle32x4(v639, v639, 3, 3, 7, 7), v_fadd32x4(v646, v615)), v_fmuladd32x4(v648, v_shuffle32x4(v650, v650, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v650, v650, 2, 0, 5, 7), v647)));
                v651 = v99->f0x60_8;
                if (v651 < 2) {
                    v652 = v651 == 0;
                } else {
                    v652 = v99->f0x1060_32;
                }
                sub_141881e80(((struct class_146699020 *)(v262)), 1 - v652, &local_4048, ((uint64_t)(&local_4038)), ((uint64_t)(&local_4028)), ((uint64_t)(&local_4018)));
                sub_1413407e0(((char *)((void *)v99)) + 2528, ((struct s_14133ea40_1 *)(local_4218)));
            L_b96:
                if (__builtin_expect(!!(v516 != 0), 0)) {
                    if (*(float_u *)(*(uint64_u *)&local_4218[88] + 312) > 0.0f) {
                        v262->vt->vf18(v262, &local_3e38, 1);
                        v653 = local_3e38;
                        v654 = *(float_u *)(*(uint64_u *)&local_4218[88] + 312);
                        v655 = (struct s_14039dc10_95 *)sub_14166d960(((struct s_14036ec40_0 *)(v99)), 7, 0);
                        v656 = (uint128_t)as_u32(v654 * v99->f0x40_f32);
                        v133->vt->vf19(v133, &local_3e48, 1);
                        v657 = local_3e48;
                        v133->vt->vf17(v133, local_3c38);
                        v658 = *(uint128_t *)local_3c28;
                        v659 = *(uint128_t *)&local_3c28[16];
                        v660 = *(uint128_t *)&local_3c28[32];
                        v661 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v658, v_shuffle32x4(v659, v658, 3, 0, 7, 4), 3, 3, 4, 6)), v657);
                        v662 = (uint32_t)v661;
                        v663 = v_fmuladd32x4(v659, v_shuffle32x4(v661, v661, 2, 2, 6, 6), v_fmuladd32x4(v658, v_shuffle32x4(v661, v661, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v662, v662, 0, 0, 0, 0), *(uint128_u *)local_3c38, v660)));
                        v664 = v_shuffle32x4(v663, v660, 0, 1, 2, 7);
                        v665 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v666 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v665), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v665, v665), v664));
                        v667 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v666));
                        v668 = v_shuffle32x4(v_shuffle32x4(v663, v_fmuladd32x4(v_fneg32x4(v666), u128(0x4200000042000000, 0x4200000042000000), v664), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v667, v667, 0, 0, 0, 0), v660), 0, 1, 2, 7);
                        v669 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v668, v668, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v670 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8)))) + 56);
                        *(ptr_u *)local_3c38 = v133;
                        *(uint32_u *)&local_3c38[8] = v670;
                        *(uint128_t *)(((char *)((void *)v655)) + 32) = v_fmuladd32x4(v_shuffle64x2(v669, v669, 1, 3), 0x4200000042000000, v668);
                        *(uint128_t *)(((char *)((void *)v655)) + 48) = v_fmul32x4(v_shuffle32x4(v656, v656, 0, 0, 0, 0), v_fmul32x4(v653, u128(0x411ccccd, 0x0)));
                        v655->f0x48_16 = 0;
                        if (__builtin_expect(!!((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_3c38))) < 0), 0)) {
                            v671 = 26;
                        } else {
                            v672 = (struct class_1466998a0 *)local_4258;
                            v671 = v672->vt->vf52(v672, v670);
                        }
                        v106 = *(uint128_t *)&local_4218[64];
                        v263 = *(uint128_t *)&local_40e8[48];
                        v133 = (struct class_1466998a0 *)local_4258;
                        v262 = (struct class_146696f80 *)local_4248;
                        v655->f0x44_32 = v671;
                        v655->f0x40_8 = 0;
                    }
                }
            }
            if ((uint8_t)sub_141570710(v99->f0x1050_32, v99->f0x1088_32) != 0) {
                v673 = v99->f0x1038_f32;
                v674 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(v99)))), 1.0f - v673, v673)), 0, 32);
            } else {
                v674 = sub_141570640(((struct s_14036ec40_0 *)(v99)));
            }
            v675 = !(as_f32((uint32_t)v674) > v99->f0x103c_f32);
            v99->f0xf78_64 = (v99->f0xf78_64 & 0xfffffffffffffdff) | ((uint32_t)!v675 << 9);
        } else {
            v263 = u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    if ((int8_t)v99->f0x1088_8 > -1) {
        v676 = 0x3f800000;
    } else {
        v676 = (uint128_t)as_u32(f32_min_x86((v99->f0x40_f32 + v99->f0x48_f32) * 13.157894f, 1.0f));
    }
    v677 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v133->f0x3b30_64 + 8)))) + 56);
    *(ptr_u *)local_3c38 = v133;
    *(uint32_u *)&local_3c38[8] = v677;
    sub_1403a1f10(v676, ((struct s_1403a1f10_1 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_40e8)));
    VCALL(local_4240, 10)(local_4240, local_4218);
    VCALL(local_4240, 11)(local_4240, local_3c38);
    v678 = *(uint128_t *)local_3c38;
    v679 = rcpps(v678);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v679, v678, u128(0xbf800000bf800000, 0xbf800000bf800000))), v679, v679), *(uint128_u *)local_4218), u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        v680 = v99->f0x1080_32;
        v681 = v_shuffle32x4(v680, v680, 0, 0, 0, 0);
    } else if (*(uint8_t *)&local_4240[32] == 0) {
        local_3ea8 = *(uint128_t *)&local_40e8[64];
        sub_1403a50f0(local_3c38, ((struct s_1403a50f0_1 *)(local_4240)), &local_3ea8);
        v681 = *(uint128_t *)local_3c38;
    } else {
        v682 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v262->f0x3b30_64 + 8)))) + 56);
        sub_1451e9330(v262, v682, ((struct s_14031f560_33 *)(local_4218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
        v683 = *(uint128_t *)&local_3c28[16];
        v684 = v263 ^ v683;
        if (v682 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v262->f0x8_64)))) {
            v685 = u128(0x3f80000000000000, 0x0);
        } else {
            v686 = v262->vt->vf30(v262, v682);
            v262->vt->vf33(v262, (uint32_t)v686, local_3c38);
            v685 = *(uint128_t *)local_3c38;
        }
        v687 = v_shuffle32x4(v685, v685, 1, 2, 4, 7);
        v688 = v_fneg32x4(v_shuffle32x4(v685, v685, 2, 0, 5, 7));
        v689 = v_fmuladd32x4(v688, v_shuffle32x4(v684, v684, 1, 2, 4, 7), v_fmul32x4(v687, v_shuffle32x4(v684, v684, 2, 0, 5, 7)));
        v690 = v_fadd32x4(v689, v689);
        sub_1451e9330(v262, v682, ((struct s_14031f560_33 *)(local_4218)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_4218)), *(uint64_u *)&local_4218[8], ((struct s_14029a420_1 *)(local_3c38)));
        v691 = *(uint128_t *)local_3c28;
        if (v682 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v262->f0x8_64)))) {
            v692 = u128(0x3f80000000000000, 0x0);
        } else {
            v693 = v262->vt->vf30(v262, v682);
            v262->vt->vf33(v262, (uint32_t)v693, local_3c38);
            v692 = *(uint128_t *)local_3c38;
        }
        v694 = v_shuffle32x4(v692, v692, 1, 2, 4, 7);
        v695 = v_shuffle32x4(v692, v692, 2, 0, 5, 7);
        v696 = v_fmuladd32x4(v695, v_shuffle32x4(v691, v691, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v694, v_shuffle32x4(v691, v691, 2, 0, 5, 7))));
        v697 = v_fadd32x4(v696, v696);
        v698 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v695), v_shuffle32x4(v697, v697, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v697, v697, 2, 0, 5, 7), v694)), v_fmuladd32x4(v697, v_shuffle32x4(v692, v692, 3, 3, 7, 7), v_fneg32x4(v691)));
        sub_1415d4170(((struct class_146699020 *)(v262)), &local_3e58);
        v699 = local_3e58;
        local_3e68 = 0;
        v700 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v699, v699, 2, 0, 5, 7)), v_shuffle32x4(v698, v698, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v698, v698, 2, 0, 5, 7), v_shuffle32x4(v699, v699, 1, 2, 4, 7)));
        v701 = v_shuffle32x4(v_fmul32x4(v700, v700), 0, 0, 1, 2, 7);
        v702 = v_fadd32x4(v_shuffle32x4(v701, v701, 0, 2, 4, 6), v_shuffle32x4(v701, v701, 1, 3, 5, 7));
        v703 = v_fadd32x4(v_shuffle32x4(v702, v702, 0, 2, 4, 6), v_shuffle32x4(v702, v702, 1, 3, 5, 7));
        v704 = rsqrtps(v703);
        local_3e78 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v703), v_fmul32x4(v700, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v704, v704), v703), u128(0x3f0000003f000000, 0x3f0000003f000000)), v704, v704)), v_fadd32x4(v_fmuladd32x4(v688, v_shuffle32x4(v690, v690, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v690, v690, 2, 0, 5, 7), v687)), v_fmuladd32x4(v690, v_shuffle32x4(v685, v685, 3, 3, 7, 7), v_fneg32x4(v683))));
        sub_1403a2670(local_4240, local_3c38, &local_3e78, &local_3e68);
        local_3e88 = 0;
        local_3e98 = v106;
        sub_1403a2670(local_4240, local_4218, &local_3e98, &local_3e88);
        v705 = *(uint128_t *)local_3c38;
        v681 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)local_4218, v705), v705);
    }
    local_3eb8 = v681;
    sub_1403a1d10(local_4240, &local_3eb8, 1);
    v99->f0x1080_32 = v681;
    v706 = v99->f0x60_8;
    if (v706 < 2) {
        v707 = v706 == 0;
    } else {
        v707 = v99->f0x1060_32;
    }
    sub_144e065a0(local_3c38, ((struct s_14001cf40_32 *)(local_40e8)), ((struct s_1401a1530_0 *)(((char *)((void *)v99)) + ((int64_t)(int32_t)(1 - v707) << 7) + 2128)));
    v708 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8))));
    v709 = *(uint32_u *)(v708 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 60);
    v710 = ((struct s_14039dc10_47 *)(*(ptr_u *)&local_4240[8]));
    *(uint64_u *)local_3c38 = *(uint64_u *)&local_41b8[8];
    *(uint32_u *)&local_3c38[8] = v709;
    v711 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v710->f0x3b30_64 + 8))));
    v712 = *(uint32_u *)(v711 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 68);
    *(uint64_u *)local_4218 = *(uint64_u *)&local_4240[8];
    *(uint32_u *)&local_4218[8] = v712;
    sub_1403a1f10(v676, ((struct s_1403a1f10_1 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_4218)));
    sub_14536c310(((struct s_1401a1530_0 *)(local_3c38)));
    *(uint64_u *)local_4218 = 0;
    *(uint64_u *)&local_4218[8] = 0x3f80000000000000;
    sub_1408ca820(((struct s_1401a1530_0 *)(local_3c38)), 2, -2.9670596f, 0.0, 0x3e32b8c2, ((uint64_t)(local_4218)));
    v713 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
    v714 = *(uint32_u *)(v713 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 68);
    *(uint64_u *)local_4218 = *(uint64_u *)&local_4240[8];
    *(uint32_u *)&local_4218[8] = v714;
    sub_144e065a0(local_4128, ((struct s_14001cf40_32 *)(local_4218)), ((struct s_1401a1530_0 *)(local_3c38)));
    v715 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_41b8[8] + 0x3b30) + 8))));
    v716 = *(uint32_u *)(v715 + ((int64_t)*(int32_u *)&local_41b8[24] << 2) + 68);
    *(uint64_u *)local_3c38 = *(uint64_u *)&local_41b8[8];
    *(uint32_u *)&local_3c38[8] = v716;
    sub_1403a1f10(v676, ((struct s_1403a1f10_1 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_4198)));
    if ((v99->f0xf78_8 & 1) == 0) {
        sub_1403a2510(v99, ((struct s_1403a2510_1 *)(local_4240)), ((struct s_1403a5590_2 *)(local_41b8)));
    }
    sub_144e065a0(local_3c38, ((struct s_14001cf40_32 *)(local_4198)), ((struct s_1401a1530_0 *)(((char *)((void *)v99)) + 2384)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_4218[88] + 1842) != 1), 1)) {
        return;
    }
    v717 = ((char *)((void *)v99)) + *(uint64_u *)&local_4128[56] * 160;
    v718 = ((char *)(v717)) + 2576;
    if ((uint8_t)sub_141570710(v99->f0x1050_32, v99->f0x1088_32) == 0 && (v719 = v99->f0xf78_32, (((v719 & 0x82) == 2) | (uint8_t)((v719 & 0x40) >> 6)) == 0)) {
        sub_1456b7570(((struct s_1456b7570_0 *)(v718)), ((struct s_1456b7570_1 *)(local_4240)), 1);
        v720 = v99->f0x40_f32;
        v721 = 0.0f >= v720;
        if (!v721) {
            v722 = ((char *)(v717)) + 2632;
            v723 = *(float_u *)v722;
            if (v723 >= 0.0f) {
                v724 = *(float_u *)(((char *)(v717)) + 2636);
                if (0.0f >= v724) {
                    v725 = 1.0f;
                } else {
                    v726 = v_fmul32x4(*(uint128_t *)(((char *)(v717)) + 2608), *(uint128_u *)(((char *)(v717)) + 2592));
                    v727 = v_fadd32x4(v_shuffle32x4(v726, v726, 0, 2, 4, 6), v_shuffle32x4(v726, v726, 1, 3, 5, 7));
                    v728 = v_fadd32x4(v_shuffle32x4(v727, v727, 0, 2, 4, 6), v_shuffle32x4(v727, v727, 1, 3, 5, 7));
                    v729 = as_f32((uint32_t)v728 & 0x7fffffff);
                    v730 = as_f32((uint32_t)v728) * as_f32((uint32_t)v728);
                    v731 = 1.0f - v729;
                    v732 = as_f32(rsqrtss(as_u32(v731)));
                    v733 = as_f32(as_u32(f32_fma(f32_fma(v732 * v732 * v731, -0.5f, 0.5f), v732, v732) * v731) & (uint32_t)-(int32_t)(1.1754944e-38f <= v731));
                    v734 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v729), 0, 32) & insert128(v728, as_u32(f32_fma(f32_fma(v729, f32_fma(v729, f32_fma(v729, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v730 * v730, f32_fma(v729, f32_fma(v729, f32_fma(v729, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v733 + v733)), 0, 32))) / v724;
                    if (!(v734 > 0.0f)) {
                        v725 = 1.0f;
                    } else {
                        v725 = f32_min_x86(v720 / v734 + v723, 1.0f);
                    }
                }
                *(float_u *)v722 = v725;
            }
        }
        if (!v721) {
            v735 = ((char *)(v717)) + 2680;
            v736 = *(float_u *)v735;
            if (v736 >= 0.0f) {
                v737 = *(float_u *)(((char *)(v717)) + 2684);
                if (0.0f >= v737) {
                    v738 = 1.0f;
                } else {
                    v739 = v_fmul32x4(*(uint128_t *)(((char *)(v717)) + 2656), *(uint128_u *)(((char *)(v717)) + 2640));
                    v740 = v_fadd32x4(v_shuffle32x4(v739, v739, 0, 2, 4, 6), v_shuffle32x4(v739, v739, 1, 3, 5, 7));
                    v741 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v740, v740, 0, 2, 4, 6), v_shuffle32x4(v740, v740, 1, 3, 5, 7)));
                    v742 = as_f32(as_u32(v741) & 0x7fffffff);
                    v743 = v741 * v741;
                    v744 = 1.0f - v742;
                    v745 = as_f32(rsqrtss(as_u32(v744)));
                    v746 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v744) & as_u32(f32_fma(f32_fma(v745 * v745 * v744, -0.5f, 0.5f), v745, v745) * v744));
                    v747 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v742) & as_u32(f32_fma(f32_fma(v742, f32_fma(v742, f32_fma(v742, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v743 * v743, f32_fma(v742, f32_fma(v742, f32_fma(v742, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v746 + v746))) / v737;
                    if (!(v747 > 0.0f)) {
                        v738 = 1.0f;
                    } else {
                        v738 = f32_min_x86(v720 / v747 + v736, 1.0f);
                    }
                }
                *(float_u *)v735 = v738;
            }
        }
        v748 = ((char *)(v717)) + 2688;
        if (!v721) {
            v749 = ((char *)(v717)) + 2728;
            v750 = *(float_u *)v749;
            if (v750 >= 0.0f) {
                v751 = *(float_u *)(((char *)(v717)) + 2732);
                if (0.0f >= v751) {
                    v752 = 1.0f;
                } else {
                    v753 = v_fmul32x4(*(uint128_t *)(((char *)(v717)) + 2704), *(uint128_u *)v748);
                    v754 = v_fadd32x4(v_shuffle32x4(v753, v753, 0, 2, 4, 6), v_shuffle32x4(v753, v753, 1, 3, 5, 7));
                    v755 = v_fadd32x4(v_shuffle32x4(v754, v754, 0, 2, 4, 6), v_shuffle32x4(v754, v754, 1, 3, 5, 7));
                    v756 = as_f32((uint32_t)v755 & 0x7fffffff);
                    v757 = as_f32((uint32_t)v755) * as_f32((uint32_t)v755);
                    v758 = 1.0f - v756;
                    v759 = as_f32(rsqrtss(as_u32(v758)));
                    v760 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v758) & as_u32(f32_fma(f32_fma(v759 * v759 * v758, -0.5f, 0.5f), v759, v759) * v758));
                    v761 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v756), 0, 32) & insert128(v755, as_u32(f32_fma(f32_fma(v756, f32_fma(v756, f32_fma(v756, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v757 * v757, f32_fma(v756, f32_fma(v756, f32_fma(v756, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v760 + v760)), 0, 32))) / v751;
                    if (!(v761 > 0.0f)) {
                        v752 = 1.0f;
                    } else {
                        v752 = f32_min_x86(v720 / v761 + v750, 1.0f);
                    }
                }
                *(float_u *)v749 = v752;
            }
        }
        v762 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
        v763 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v764 = *(uint32_u *)(v762 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 60);
        sub_141b030b0(((struct s_141b030b0_0 *)(((char *)(v717)) + 2592)), local_3c38);
        sub_144e030b0(v763, v764, local_3c38);
        v765 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
        v766 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v767 = *(uint32_u *)(v765 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 68);
        sub_141b030b0(((struct s_141b030b0_0 *)(((char *)(v717)) + 2640)), local_4218);
        sub_144e030b0(v766, v767, local_4218);
        v768 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_4240[8] + 0x3b30) + 8))));
        v769 = ((struct class_146696f80 *)(*(ptr_u *)&local_4240[8]));
        v770 = *(uint32_u *)(v768 + ((int64_t)*(int32_u *)&local_4240[24] << 2) + 76);
        sub_141b030b0(((struct s_141b030b0_0 *)(v748)), local_4128);
        sub_144e030b0(v769, v770, local_4128);
    } else {
        *(uint32_u *)(((char *)(v717)) + 2632) = 0xbf800000;
        *(uint32_u *)(((char *)(v717)) + 2680) = 0xbf800000;
        *(uint32_u *)(((char *)(v717)) + 2728) = 0xbf800000;
        sub_1456b7570(((struct s_1456b7570_0 *)(v718)), ((struct s_1456b7570_1 *)(local_4240)), 1);
    }
    return;
}

void sub_1403a1c80(struct s_1403a1c80_0 *a1, uint8_t a2)
{
    struct s_1403a1c80_32 *v1, *v5, *v10;
    void *v2;
    uint64_t v3, v9;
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
    v7 = (a2 ^ 1) + (uint32_t)VCALL(v5, 30)(v5, a1->f0x8_32, local_30);
    if (v7 < v6) {
        v8 = v7;
        do {
            v9 = ((uint64_t)(sub_144da1090(v2, v8, local_2c)));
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
        v1 = (struct s_1403a1f10_32 *)a3->f0x0_64;
        v3 = a3->f0x8_32;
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

uint64_t sub_1403a21a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v8;
    uint8_t v9;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
    v9 = ~(uint8_t)v8;
    if ((v9 & 7) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        v1 = (void *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
    } else {
        v10 = *(uint128_t *)a3;
        v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        v16 = v_fmul32x4(v11, v11);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
        v19 = v_fadd32x4(v18, v18);
        v20 = v_fcmp_olt32x4(v19, 0);
        v21 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v19, v_select32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v19), *(uint128_u *)a4), v10 ^ u128(0x8000000080000000, 0x8000000080000000)), v10), *(uint128_u *)v1);
        v22 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v21);
        v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v24 & u128(0x100000001, 0x100000001);
        v31 = v_select32x4(v_eq32x4(v30, 0), v28, v29);
        v32 = v_select32x4(v_sub32x4(0, v30), v28, v29);
        *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v7), v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    return (uint64_t)v1;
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

uint128_t sub_1403a29e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a2;
    if ((v_fcmp_uge32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a3;
        v4 = v_fmul32x4(v1, v_fadd32x4(v3, v3));
        v5 = rsqrtps(v4);
        v1 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4);
        v2 = v1 & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    }
    *(uint128_t *)a1 = v2;
    return v1;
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
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v42, v43, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93;
    uint8_t v7, v37;
    uint32_t v17, v18, v38, v39, v41;
    uint64_t v21, v24, v40, v44;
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
        if (v37 < 2) {
            v38 = v37 == 0;
        } else {
            v38 = a1->f0x1060_32;
        }
        sub_1403a4260(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v38) * 560 + 176)), a2, a4);
        if ((int8_t)a1->f0x1088_8 > -1) {
            return;
        }
        if (!(0.0f > a1->f0x48_f32)) {
            return;
        }
        v39 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
        if (v39 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0x3f80000000000000;
            *(uint128_t *)&local_178[16] = 0;
        } else {
            v40 = a3->vt->vf30(a3, v39);
            a3->vt->vf33(a3, (uint32_t)v40, local_178);
        }
        v41 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a4->f0x3b30_64 + 8)))) + 56);
        if (__builtin_expect(!!(v41 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a4->f0x8_64)))), 0)) {
            v42 = 0;
            v43 = u128(0x3f80000000000000, 0x0);
        } else {
            v44 = VCALL(a4, 30)(a4, v41);
            VCALL(a4, 33)(a4, (uint32_t)v44, local_108);
            v42 = *(uint128_t *)&local_108[16];
            v43 = *(uint128_t *)local_108;
        }
        v45 = *(uint128_t *)local_178;
        v46 = *(uint32_u *)&local_178[8];
        v47 = v_shuffle32x4(v45 ^ u128(0x8000000080000000, 0x8000000080000000), v45, 0, 1, 2, 7);
        v48 = v_fsub32x4(v42, *(uint128_u *)&local_178[16]);
        v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v50 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v51 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v49));
        v52 = v_fadd32x4(v51, v51);
        v53 = *(uint32_u *)&local_178[12];
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = *(uint32_u *)local_178;
        v56 = *(uint32_u *)&local_178[4];
        v57 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
        v58 = v_shuffle32x4(v57, v43, 0, 5, 2, 7);
        v59 = v_shuffle32x4(v57, v43, 4, 1, 2, 7);
        v60 = rcpps(0);
        v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle64x2(v43, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v43, v54))))));
        v62 = v_fneg32x4(v60);
        v63 = a1->f0x48_32;
        v64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, 0, u128(0x3f8000003f800000, 0x3f8000003f800000))), v60, v62), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
        v68 = rsqrtps(v67);
        v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67);
        v70 = v_fmul32x4(v64, v64);
        v71 = v_fmuladd32x4(v_fmul32x4(v70, v70), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v72 = v_select32x4(v64, v_fmuladd32x4(v_fneg32x4(v71), v69, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v69, v71));
        v73 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v72), v72, v_fadd32x4(v72, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v72), v65);
        v74 = v_fmul32x4(v73, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v75 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v76 = v_sitof32x4(v75);
        v77 = v_fmuladd32x4(v76, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v76, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v73));
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v80 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
        v83 = v75 & u128(0x100000001, 0x100000001);
        v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v85 = v_select32x4(v_eq32x4(v83, 0), v82, v79);
        v86 = v_select32x4(v_sub32x4(0, v83), v82, v79);
        v87 = rsqrtps(v84);
        v88 = *(uint128_t *)a2;
        v89 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v84), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v75 & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v61)), v_select32x4(v_eq32x4(v_sub32x4(v75, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v61);
        v90 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
        v91 = v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7));
        v92 = v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v90, v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
        v93 = v_fadd32x4(v92, v92);
        v36 = v_fadd32x4(v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90)), v_fmuladd32x4(v93, v_shuffle32x4(v89, v89, 3, 3, 7, 7), v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49))), v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v48)))), v65, v88)));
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

void class_146699460::vf21(void *a2, uint64_t a3)
{
    struct s_1403a4ee0_34 *v1;
    void *v2, *v4;
    v256_t v3, v5;

    if (__builtin_expect(!!((this->f0x3b40_8 & 1) == 0 || (uint8_t)a3 == 0), 0)) {
        ((struct class_146699e40 *)((struct class_146699e40 *)this))->vf21(a2, a3); return;
    }
    v1 = ((struct s_14025f410_34 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 48)));
    v2 = ((char *)((void *)v1)) + 624;
    if ((v1->f0x1e0_8 & 4) != 0) {
        v3 = *(v256_u *)v2;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v1)) + 640);
        *(v256_u *)a2 = v3;
        return;
    }
    v4 = ((char *)((void *)v1)) + 448;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if ((v1->f0x1e0_8 & 4) == 0) {
        ((struct class_146699e40 *)((struct class_146699e40 *)this))->vf21(v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v1->f0x1e0_8 = v1->f0x1e0_8 | 4;
    }
    v5 = *(v256_u *)v2;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v1)) + 640);
    *(v256_u *)a2 = v5;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}

void class_146699e40::vf21(void *a2, uint64_t a3)
{
    struct s_1403a4fc0_34 *v1;
    void *v2, *v4;
    v256_t v3, v5;

    if (__builtin_expect(!!((this->f0x3b40_8 & 1) == 0 || (uint8_t)a3 == 0), 0)) {
        sub_1403a50a0(this, a2, a3); return;
    }
    v1 = ((struct s_1403a4fc0_34 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 144)));
    v2 = ((char *)((void *)v1)) + 2208;
    if ((v1->f0x850_8 & 2) != 0) {
        v3 = *(v256_u *)v2;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v1)) + 2224);
        *(v256_u *)a2 = v3;
        return;
    }
    v4 = ((char *)((void *)v1)) + 2096;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    if ((v1->f0x850_8 & 2) == 0) {
        sub_1403a50a0(this, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v1->f0x850_8 = v1->f0x850_8 | 2;
    }
    v5 = *(v256_u *)v2;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)v1)) + 2224);
    *(v256_u *)a2 = v5;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}

void sub_1403a50a0(struct class_146699e40 *a1, void *a2, uint64_t a3)
{
    uint8_t local_38[24];

    a1->vt->vf19(a1, local_38, 1);
    sub_1415b1af0(a1, local_38, a2, (uint8_t)a3);
    return;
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
        v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104;
    uint64_t v33, v56;
    uint32_t v34, v57, v73;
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
    local_148 = v4;
    local_138 = v12;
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
    v73 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(v2, v73, ((struct s_14031f560_33 *)(local_210)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_210)), *(uint64_u *)&local_210[8], ((struct s_14029a420_1 *)(local_118)));
    v74 = *(uint128_t *)&local_118[16];
    v75 = *(uint128_t *)a4;
    v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v77 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v78 = v_fmuladd32x4(v77, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v76, v_shuffle32x4(v74, v74, 2, 0, 5, 7))));
    v79 = v_fadd32x4(v78, v78);
    v80 = a4->f0xc_32;
    v81 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76)), v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fneg32x4(v74)));
    v82 = v_fmuladd32x4(v67, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v81, v81, 2, 0, 5, 7)));
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = *(uint128_t *)a3;
    local_1c8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v71) & v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
    local_1d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    local_1b8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v85) & v_fmul32x4(v82, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86));
    local_1f8 = v87;
    sub_1403a6b10(local_118, &local_1d8, &local_1c8, &local_1b8, ((uint64_t)(&local_1f8)));
    v88 = *(uint128_t *)v50;
    v89 = *(uint128_t *)local_118;
    v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
    v91 = v_shuffle32x4(v_fmul32x4(v87, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = rsqrtps(v96);
    v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
    v99 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96);
    v100 = v99 & v98;
    v101 = v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v98;
    v102 = v_fmul32x4(v_fmul32x4(v100, v100), v101);
    v103 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v101);
    v104 = rsqrtps(v103);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v102, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v101, v100, v_fneg32x4(v100))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v103, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v104, v104), u128(0xbf000000bf000000, 0xbf000000bf000000)), v104, v_fneg32x4(v104)), v_fmul32x4(v_fmuladd32x4(v102, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v100)), v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)));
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
        local_78 = *(uint128_t *)a4;
        local_88 = *(uint128_t *)a3;
        local_98 = *(uint128_t *)a2;
        sub_1403a6d70(a1, &local_98, &local_88, &local_78);
    }
    return;
}

uint128_t sub_1403a6d70(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;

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
                v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            } else {
                v20 = v_fmul32x4(v14, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(0x3f800000, v1), 0x3f800000, 0, 4, 2, 3), v1, 0, 4, 1, 5));
                v21 = v_fround_rne32x4(v_fmul32x4(v20, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v22 = v_fmuladd32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v20);
                v23 = v_fmul32x4(v22, v22);
                v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v25 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v24, v22), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)));
                v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                v27 = (uint32_t)v25;
                v28 = rcpps(v26);
                v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4, v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v3)));
            }
            *(uint128_t *)a1 = v2;
            return v2;
        }
        v2 = *(uint128_t *)a4;
    }
    *(uint128_t *)a1 = v2;
    return v2;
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
        v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v67, v68, v85, v105, v106, v109, v110, v112, v115, v120;
    bool v2, v13, v17, v20, v23, v26, v29, v32, v35;
    uint64_t v4, v6, v8, v84, v94, v96, v103, v104, v107, v108;
    uint128_t v9, v10, v16, v38, v39, v44, v46, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v86, v87, v88, v89, v90, v93, v97, v99, v101, v102, v111, v114, v116, v118, v119,
        v121, v122, v123, v124, v125, v126, v127;
    int32_t v36, v37, v69, v91, v92, v95;
    int32_t v66, v98, v100;
    void *v113, *v117;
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
    if (__builtin_expect(!!(v37 == -1 || v36 == -1), 1)) {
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
    if (!f32_lessgreater(as_f32((uint32_t)v44), 0.0f)) {
        v52 = 0.0f;
    } else {
        *(uint32_u *)&local_138[4] = 0;
        v52 = as_f32((uint32_t)v44 & 0x7fffffff);
    }
    v53 = f32_max_x86(v51, 0.0f);
    v54 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3) & 0x7fffffff);
    v55 = f32_max_x86(v54, v52);
    v56 = as_f32(as_u32(v45) & 0x7fffffff);
    v57 = f32_max_x86(v56, v55);
    if (v54 > v52 || v56 > v55) {
        *(uint32_u *)&local_138[4] = (uint32_t)(v56 > v55) + 1;
    }
    *(float_u *)&local_138[36] = v57;
    if (!f32_lessgreater(as_f32((uint32_t)v46), 0.0f)) {
        v58 = 0.0f;
    } else {
        *(uint32_u *)&local_138[8] = 0;
        v58 = as_f32((uint32_t)v46 & 0x7fffffff);
    }
    v59 = f32_max_x86(v57, v53);
    v60 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 3, 3) & 0x7fffffff);
    v61 = f32_max_x86(v60, v58);
    v62 = as_f32(as_u32(v43) & 0x7fffffff);
    v63 = f32_max_x86(v62, v61);
    if (v60 > v58 || v62 > v61) {
        *(uint32_u *)&local_138[8] = (uint32_t)(v62 > v61) + 1;
    }
    v64 = v34 * 0.0006f;
    *(float_u *)&local_138[40] = v63;
    v65 = f32_max_x86(v63, v59);
    v66 = v63 > v59 ? 2 : (v57 > v53 ? 1 : (int32_t)-(int32_t)!(v51 > 0.0f));
    v67 = f32_fma(v1, v40, f32_fma(as_f32((uint32_t)v4), v41, as_f32((uint32_t)v9) * v42));
    v68 = v64 * v64;
    if (as_f32(as_u32(v67) & 0x7fffffff) > f32_max_x86(v68 * v64, v65 * v64)) {
        if (*(float_u *)(local_138 + ((uint64_t)(uint32_t)(v37 + (uint64_t)(v37 < 2) * 3 - 2) << 2) + 32) > v68 && (v69 = v37 + 2, *(float_u *)(local_138 + ((uint64_t)(v69 < 3 ? v69 : v37 - 1) << 2) + 32) > v68)) {
            v70 = *(uint128_t *)a2;
            v71 = v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0);
            v72 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)&local_138[80]), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)&local_138[96]), 0, 0, 1, 2, 7);
            v74 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)&local_138[112]), 0, 0, 1, 2, 7);
            v75 = rcpps(v71);
            v76 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7)));
            *(uint128_t *)a3 = v38;
            return;
        }
    }
    if (!(v65 > v68)) {
        v78 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)v37 << 4));
        v79 = v_shuffle32x4(v_fmul32x4(v78, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v83 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))));
        *(uint128_t *)&local_138[64] = v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v78);
        v84 = (uint64_t)local_138 + ((uint64_t)v36 << 2);
        v85 = *(float_u *)(v84 + 64);
        *(uint128_t *)&local_138[48] = *(uint128_t *)&a1->f0x20_32;
        *(uint128_t *)&local_138[16] = *(uint128_t *)&a1->f0x10_32;
        *(uint128_t *)&local_138[128] = *(uint128_t *)a1;
        v86 = *(uint32_u *)(v84 + 128);
        v87 = v_shuffle32x4(v_shuffle32x4(v86, (uint128_t)*(uint32_u *)(v84 + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v84 + 48), 0, 1, 4, 3);
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = (uint128_t)as_u32(v85 / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))));
        v38 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v87, v86, 0, 1, 2, 4));
        *(uint128_t *)a3 = v38;
        return;
    }
    v91 = v66 + 1;
    v92 = *(uint32_u *)(local_138 + ((int64_t)v66 << 2));
    v93 = *(uint128_t *)(local_138 + ((uint64_t)(uint32_t)v66 << 4) + 80);
    v94 = v91 < 3 ? v91 : (uint32_t)(v66 - 2);
    v95 = v66 + 2;
    v96 = v95 < 3 ? v95 : (uint32_t)(v66 - 1);
    *(uint128_t *)&local_138[64] = *(uint128_t *)(((char *)((void *)a1)) + (v94 << 4));
    *(uint128_t *)&local_138[48] = *(uint128_t *)(((char *)((void *)a1)) + (v96 << 4));
    *(uint128_t *)&local_138[16] = *(uint128_t *)a2;
    v97 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v98 = v92 + 1;
    v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v100 = v92 + 2;
    v101 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = (uint64_t)(uint32_t)(v92 + (uint64_t)((mulhi_s32((uint32_t)v98, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v98 * 1431655766) >> 63)) * 0xfffffffd) + 1) << 2;
    v104 = (uint64_t)local_138 + v103;
    v105 = *(float_u *)(v104 + 48);
    v106 = *(float_u *)(v104 + 64);
    v107 = (uint64_t)(uint32_t)(v92 + (uint64_t)((mulhi_s32((uint32_t)v100, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v100 * 1431655766) >> 63)) * 0xfffffffd) + 2) << 2;
    v108 = (uint64_t)local_138 + v107;
    v109 = *(float_u *)(v108 + 64);
    v110 = *(float_u *)(v108 + 48);
    v111 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))));
    v112 = -1.0f / f32_fma(-v110, v106, v105 * v109);
    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)&local_138[16]);
    v113 = ((char *)((void *)a1)) + v103;
    v114 = *(uint32_u *)v113;
    v115 = *(float_u *)(v108 + 16);
    v116 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v114, (uint128_t)*(uint32_u *)(((char *)(v113)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v113)) + 32), 0, 1, 4, 3), v114, 0, 1, 2, 4);
    v117 = ((char *)((void *)a1)) + v107;
    v118 = *(uint32_u *)v117;
    v119 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v118, (uint128_t)*(uint32_u *)(((char *)(v117)) + 16), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v117)) + 32), 0, 1, 4, 3), v118, 0, 1, 2, 4);
    v120 = *(float_u *)(v104 + 16);
    *(uint32_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)v66 << 2)) = 0;
    *(float_u *)(((char *)(a3)) + (v94 << 2)) = v112 * f32_fma(v120, v110, -(v105 * v115));
    *(float_u *)(((char *)(a3)) + (v96 << 2)) = v112 * f32_fma(v106, v115, -(v109 * v120));
    v121 = *(uint128_t *)a3;
    v122 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7)), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_shuffle32x4(v116, v116, 1, 2, 4, 7)));
    v123 = v_shuffle32x4(v_fmul32x4(v121, v122), 0, 0, 1, 2, 7);
    v124 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
    v125 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))));
    v38 = v_fmuladd32x4(v_fneg32x4(v122), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v121);
    *(uint128_t *)a3 = v38;
    return;
}
