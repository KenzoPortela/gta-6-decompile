#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9780.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_140d1d280.h"
#include "americas/src/sub_story/game/audio/audio_1412a5260.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/script/script_1453c6aa0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1458c3000.h"

void sub_141bd9780(struct s_141bd9780_0 *a1, struct s_141bd9780_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v96, v656;
    struct s_141bd9780_32 *v3;
    struct s_144f62a80_2 *v6;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v68, v69,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91,
        v92, v93, v97, v100, v101, v102, v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v231, v232, v233, v234, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327,
        v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343,
        v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359,
        v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375,
        v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v391, v392,
        v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408,
        v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424,
        v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440,
        v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456,
        v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472,
        v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488,
        v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504,
        v505, v506, v507, v508, v509, v511, v512, v514, v515, v516, v517, v518, v519, v522, v524, v525,
        v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541,
        v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557,
        v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573,
        v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589,
        v590, v591, v592, v593, v594, v595, v596, v597, v598, v599, v600, v601, v602, v603, v604, v605,
        v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621,
        v622, v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v636, v637, v638, v639, v640,
        v641, v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v657,
        v659, v660, v661, v662, v663, v664, v665, v666, v667, v668, v669;
    uint64_t v9, v98, v109, v207, v658;
    void *v40, *v42, *v94, *v99, *v513, *v670;
    float v44, v65, v66, v70, v71, v85, v235, v314, v390, v510, v520, v521, v523, v633, v634, v635;
    struct s_141bd9780_35 *v95;
    struct s_144e05fa0_0 *v103;
    uint8_t v230;
    uint128_t local_3fb8;
    uint8_t local_3fa8[16];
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
    uint8_t local_3e88[64];
    uint8_t local_3e48[272];
    uint128_t local_3d38;
    uint128_t local_3d28;
    uint128_t local_3d18;
    uint128_t local_3d08;
    uint128_t local_3cf8;
    uint128_t local_3ce8;
    uint8_t local_3cd8[16];
    uint8_t local_3cc8[16];
    uint128_t local_3cb8;
    uint8_t local_3ca8[16];
    uint128_t local_3c98;
    uint8_t local_3c88[16];
    uint128_t local_3c78;
    uint8_t local_3c68[16];
    uint128_t local_3c58;
    uint8_t local_3c48[12];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = a1->f0x68_32;
    v2 = v1 | 1;
    a1->f0x68_32 = v2;
    v3 = (struct s_141bd9780_32 *)a2->f0x18_64;
    if (((uint8_t)v1 & 8) == 0 && v3->f0x60_8 == 0) {
        v4 = v1 | 0x49;
        a1->f0x68_32 = v4;
        v5 = v4;
    } else {
        v5 = v2;
    }
    if (((uint8_t)v5 & 8) == 0) {
        if ((uint8_t)sub_1458c3000(a1, a2) == 0) {
            v3->f0x60_8 = 0;
        } else {
            v6 = (struct s_144f62a80_2 *)sub_1400c8100(((struct s_1400c7c00_0 *)(sub_14036f1c0(((void *)(*(uint64_u *)(a2->f0x10_64 + 16)))))));
            ((struct class_146699460 *)((struct class_146699460 *)local_3c38))->ctor_2(((struct class_146696f80 *)(a2->f0x10_64)), v6);
            if (((uint8_t)v5 & 4) == 0) {
                v7 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
                if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
                    v8 = u128(0x3f80000000000000, 0x0);
                } else {
                    v9 = VCALL(local_3c38, 30)(local_3c38, v7);
                    VCALL(local_3c38, 33)(local_3c38, (uint32_t)v9, local_3e48);
                    v8 = *(uint128_t *)local_3e48;
                }
                VCALL(local_3c38, 17)(local_3c38, local_3e48);
                v10 = *(uint128_t *)local_3e48;
                v11 = *(uint128_t *)&local_3e48[16];
                v12 = *(uint128_t *)&local_3e48[32];
                v13 = *(uint32_u *)local_3e48;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = *(uint32_u *)&local_3e48[20];
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = *(uint32_u *)&local_3e48[40];
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
                v21 = v_fadd32x4(v20, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
                v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = rsqrtps(v22);
                v24 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
                v25 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
                v27 = v_fadd32x4(v24, v26);
                v28 = v_fsub32x4(v24, v26);
                v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v30 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
                v31 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
                v32 = (uint32_t)v29;
                v33 = (uint32_t)v_fcmp_olt32x4(0, v21);
                v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_shuffle32x4(v28, v22, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v14, v18) & v_fcmp_olt32x4(v16, v18), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v28, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v14, v16), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v22, 4, 1, 2, 3)))));
                v35 = (uint32_t)v34;
                v36 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_shuffle32x4(v36, v8, 0, 5, 2, 7);
                v38 = v_shuffle32x4(v36, v8, 4, 1, 2, 7);
                v39 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v8, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v8))));
            } else {
                v39 = *(uint128_t *)a1;
            }
            *(uint128_t *)(((char *)((void *)v3)) + 16) = v39;
            v40 = ((char *)((void *)a1)) + 32;
            v41 = *(uint128_t *)v40;
            v42 = ((char *)((void *)a1)) + 48;
            v43 = *(uint128_t *)v42;
            v44 = a2->f0x28_f32;
            v45 = v_fsub32x4(v41, v43);
            *(float_u *)local_3fa8 = v44;
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
            v51 = (uint128_t)as_u32(v44 * 60.0f);
            v52 = v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v43);
            v53 = v_fsub32x4(v41, v52);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v50), v58) & v_fcmp_ole32x4(v58, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50))) & 7) != 0) {
                v52 = v41;
            }
            *(uint128_t *)v42 = v52;
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf22(&local_3c58);
            v59 = local_3c58;
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v64 = rcpps(u128(0x41f0000041f00000, 0x41f0000041f00000));
            v65 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62), v_fmuladd32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0xc1200000c1200000, 0xc1200000c1200000)), u128(0xc1200000c1200000, 0xc1200000c1200000))) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v64), u128(0x41f0000041f00000, 0x41f0000041f00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v64), as_f32((uint32_t)v64)), 0.0f), 1.0f);
            if (v65 > 0.0f) {
                v66 = a1->f0x60_f32 * 8.0f;
                v67 = *(uint128_t *)v40;
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                v71 = as_f32(rsqrtss(as_u32(v70)));
                if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v70) & as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70)) > v66) {
                    v72 = *(uint128_t *)v42;
                    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = rsqrtps(v75);
                    v77 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76);
                    if (as_f32(as_u32(as_f32((uint32_t)v77) * as_f32((uint32_t)v75)) & (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v75))) > v66) {
                        v78 = v_fmul32x4(v_fcmp_olt32x4(0, v75) & v_fmul32x4(v77, v72), v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0));
                        v79 = v_fsub32x4(v78, v67);
                        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v83 = rsqrtps(v82);
                        v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79);
                        v85 = *(float_u *)local_3fa8;
                        v86 = (uint128_t)as_u32(v65 * (v85 + v85));
                        v87 = v_fmuladd32x4(v84, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v67);
                        v88 = v_fsub32x4(v78, v87);
                        v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = rsqrtps(v91);
                        v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88);
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v84), v93) & v_fcmp_ole32x4(v93, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v84))) & 7) != 0) {
                            v87 = v78;
                        }
                        *(uint128_t *)v40 = v87;
                    }
                }
            }
            v94 = *(ptr_u *)(sub_14036f1a0(((void *)(*(uint64_u *)(a2->f0x10_64 + 16)))) + 8);
            *(uint128_t *)&local_3e48[192] = VCALL(v94, 17)(v94);
            sub_14540f110(((struct class_146696f80 *)(local_3c38)), ((struct s_14001cf40_32 *)(local_3c48)), 0);
            v95 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3c48));
            v96 = *(uint32_u *)&local_3c48[8];
            if (v96 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v95->f0x8_64)))) {
                v97 = u128(0x3f80000000000000, 0x0);
            } else {
                v98 = VCALL(v95, 30)(v95, v96);
                VCALL(v95, 33)(v95, (uint32_t)v98, local_3e48);
                v97 = *(uint128_t *)local_3e48;
            }
            v99 = (void *)v95->f0x0_64;
            *(uint128_t *)&local_3e48[256] = v97;
            VTCALL(v99, 17)(v95, local_3e48);
            v100 = *(uint128_t *)&local_3e48[32];
            v101 = *(uint128_t *)local_3e48;
            v102 = *(uint128_t *)a1;
            v103 = (struct s_144e05fa0_0 *)v95->f0x8_64;
            *(uint128_t *)&local_3e48[160] = *(uint128_t *)&local_3e48[16];
            v104 = *(uint32_u *)local_3e48;
            *(uint128_t *)&local_3e48[144] = v100;
            v105 = *(uint32_u *)&local_3e48[20];
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            *(uint128_t *)&local_3e48[176] = v101;
            *(uint128_t *)&local_3e48[240] = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v107 = *(uint32_u *)&local_3e48[40];
            *(uint128_t *)&local_3e48[224] = v106;
            *(uint128_t *)&local_3e48[208] = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
            if (v96 == (uint32_t)sub_144e05fa0(v103)) {
                v108 = u128(0x3f80000000000000, 0x0);
            } else {
                v109 = VCALL(v95, 30)(v95, v96, v106);
                VCALL(v95, 33)(v95, (uint32_t)v109, local_3e48);
                v108 = *(uint128_t *)local_3e48;
            }
            VCALL(v95, 17)(v95, local_3e48);
            v110 = *(uint128_t *)local_3e48;
            v111 = *(uint128_t *)&local_3e48[16];
            v112 = *(uint128_t *)&local_3e48[32];
            v113 = *(uint32_u *)local_3e48;
            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v115 = *(uint32_u *)&local_3e48[20];
            v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
            v117 = *(uint32_u *)&local_3e48[40];
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            local_3cf8 = v102;
            v119 = v_shuffle32x4(v112, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 6), v_shuffle32x4(v119, v119, 1, 2, 4, 5));
            v121 = v_fadd32x4(v120, v_shuffle32x4(v119, v119, 0, 1, 6, 4));
            v122 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v119, v120), v121, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v123 = rsqrtps(v122);
            v124 = v_shuffle32x4(v_shuffle32x4(v111, v112, 4, 5, 2, 3), v110, 2, 0, 5, 4);
            v125 = v_shuffle32x4(v_shuffle32x4(v110, v111, 4, 5, 2, 3), v112, 0, 5, 2, 3);
            v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 4);
            v127 = v_fadd32x4(v124, v126);
            v128 = v_fsub32x4(v124, v126);
            v129 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v130 = v_shuffle32x4(v127, v128, 4, 1, 2, 3);
            v131 = v_shuffle32x4(v127, v128, 0, 5, 2, 3);
            v132 = (uint32_t)v129;
            v133 = (uint32_t)v_fcmp_olt32x4(0, v121);
            v134 = v_select32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v129, v129, 3, 3, 7, 7), v_shuffle32x4(v128, v122, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v118) & v_fcmp_olt32x4(v116, v118), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v127, v128, 1, 0, 6, 6), v122, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v116), v_fmul32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v131, v131, 1, 2), v122, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v130, v130, 0, 2, 5, 4), v122, 4, 1, 2, 3)))));
            v135 = v108 ^ u128(0x8000000080000000, 0x8000000080000000);
            v136 = v_shuffle32x4(v135, v108, 0, 5, 2, 7);
            v137 = (uint32_t)v134;
            v138 = v_shuffle32x4(v135, v108, 4, 1, 2, 7);
            local_3ce8 = v_fmuladd32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_shuffle32x4(v138, v138, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_shuffle64x2(v108, v135, 1, 2), v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v136, v136, 3, 2, 5, 4), v_fmul32x4(v108, v_shuffle32x4(v134, v134, 3, 3, 7, 7)))));
            sub_1453c6cc0(local_3c68, &local_3ce8, ((struct s_14007c4d0_32 *)(&local_3cf8)));
            v139 = *(uint32_u *)&local_3c68[12];
            local_3e98 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            local_3f98 = u128(0x100000001, 0x100000001);
            v140 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v141 = v140 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v142 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141);
            v143 = rsqrtps(v142);
            v144 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v142);
            v145 = v_fmul32x4(v140, v140);
            v146 = v_fmuladd32x4(v_fmul32x4(v145, v145), v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v147 = v_select32x4(v140, v_fmuladd32x4(v_fneg32x4(v146), v144, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v144, v146));
            v148 = v_fadd32x4(v147, v147);
            v149 = v_fcmp_olt32x4(v148, 0);
            v150 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v148, v_select32x4(v149, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v149, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v148);
            local_3f68 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v151 = v_fmul32x4(v150, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v152 = v_ftosi_rtz32x4(v_fadd32x4(v151, (v151 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v153 = v_sitof32x4(v152);
            v154 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v153, v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v150)));
            local_3f78 = u128(0x200000002, 0x200000002);
            v155 = v_fmul32x4(v154, v154);
            v156 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
            v157 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v158 = v152 & u128(0x100000001, 0x100000001);
            v159 = v_select32x4(v_eq32x4(v158, 0), v156, v157);
            v160 = v_select32x4(v_sub32x4(0, v158), v156, v157);
            v161 = v159 ^ u128(0x8000000080000000, 0x8000000080000000);
            v162 = *(uint128_t *)local_3c68;
            v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = rsqrtps(v165);
            v167 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v152 & u128(0x200000002, 0x200000002), 0), v159, v161), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v162)), v_select32x4(v_eq32x4(v_sub32x4(v152, v_eq32x4(v161, v161)) & u128(0x200000002, 0x200000002), 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v168 = v_fmul32x4(u128(0x3f80000000000000, 0x0), v167);
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v170), v170, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v172 = rsqrtps(v171);
            v173 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v171) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v172, v172), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v172, v172), v171);
            v174 = rcpps(v170);
            v175 = v_fmul32x4(v173, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v170, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), v174, v174));
            v176 = rcpps(v175);
            v177 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v175 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v178 = v_select32x4(v177, v_fmuladd32x4(v_fmuladd32x4(v175, v176, u128(0xbf800000bf800000, 0xbf800000bf800000)), v176, v_fneg32x4(v176)), v175);
            v179 = v_fmul32x4(v178, v178);
            v180 = v_fmul32x4(v179, v179);
            v181 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v180, v180), v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v179, v178), v_fmuladd32x4(v179, v_fmuladd32x4(v179, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v177 & ((v175 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v178)));
            v182 = v173 ^ u128(0x8000000080000000, 0x8000000080000000);
            v183 = v170 ^ u128(0x8000000080000000, 0x8000000080000000);
            v184 = v_select32x4(v_fcmp_oeq32x4(v170, v183), v_select32x4(v_fcmp_olt32x4(v182, v173), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v170, v183), v_fadd32x4(v181, v_select32x4(v_fcmp_olt32x4(v173, v182), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v181));
            v185 = v_fround_rne32x4(v_fmul32x4(v184, u128(0x3ea2f983, 0x3ea2f983)));
            v186 = v_fmuladd32x4(v185, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v184, u128(0x3f800000, 0x3f800000)));
            v187 = v_fmul32x4(v186, v186);
            v188 = v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v189 = rcpps(v173);
            v190 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v185) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v188, v186), v_fmuladd32x4(v_fneg32x4(v186), v188, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v173, v189, u128(0xbf800000bf800000, 0xbf800000bf800000))), v189, v189));
            v191 = (uint32_t)v190;
            v192 = v_fmuladd32x4(v167, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(u128(0x3f80000000000000, 0x0), v_shuffle32x4(v191, v191, 0, 0, 0, 0)));
            v193 = v_fmul32x4(v192, v192);
            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v196 = rsqrtps(v195);
            v197 = v_select32x4(v_fcmp_oeq32x4(v173, v182), u128(0x3f80000000000000, 0x0), v_fmul32x4(v192, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000)), v196, v196)));
            ((struct class_146699460 *)((struct class_146699460 *)local_3c38))->vf21(local_3e88, ((uint64_t)&local_3cf8 & 0xffffffffffffff00) | 1);
            VCALL(local_3c38, 17)(local_3c38, local_3e48);
            v198 = *(uint128_t *)local_3e48;
            v199 = *(uint128_t *)&local_3e48[16];
            v200 = *(uint128_t *)&local_3e48[32];
            v201 = *(uint32_u *)local_3e48;
            v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
            v203 = *(uint32_u *)&local_3e48[20];
            v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
            v205 = *(uint32_u *)&local_3e48[40];
            v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
            v207 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v208 = v_shuffle32x4(v200, v_shuffle32x4(v198, v199, 0, 5, 2, 3), 4, 5, 2, 3);
            v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 2, 0, 5, 6), v_shuffle32x4(v208, v208, 1, 2, 4, 5));
            v210 = v_fadd32x4(v209, v_shuffle32x4(v208, v208, 0, 1, 6, 4));
            v211 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v208, v209), v210, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v212 = rsqrtps(v211);
            v213 = v_shuffle32x4(v_shuffle32x4(v199, v200, 4, 5, 2, 3), v198, 2, 0, 5, 4);
            v214 = v_shuffle32x4(v_shuffle32x4(v198, v199, 4, 5, 2, 3), v200, 0, 5, 2, 3);
            v215 = v_shuffle32x4(v214, v214, 1, 2, 4, 4);
            v216 = v_fadd32x4(v213, v215);
            v217 = v_fsub32x4(v213, v215);
            v218 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v219 = v_shuffle32x4(v216, v217, 4, 1, 2, 3);
            v220 = v_shuffle32x4(v216, v217, 0, 5, 2, 3);
            v221 = (uint32_t)v218;
            v222 = (uint32_t)v197;
            v223 = (uint32_t)v_fcmp_olt32x4(0, v210);
            v224 = v_select32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v218, v218, 3, 3, 7, 7), v_shuffle32x4(v217, v211, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v202, v206) & v_fcmp_olt32x4(v204, v206), v_fmul32x4(v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v216, v217, 1, 0, 6, 6), v211, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v202, v204), v_fmul32x4(v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v220, v220, 1, 2), v211, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v219, v219, 0, 2, 5, 4), v211, 4, 1, 2, 3)))));
            v225 = v224 ^ u128(0x8000000080000000, 0x8000000080000000);
            v226 = v_shuffle32x4(v225, v224, 0, 5, 2, 7);
            v227 = v_shuffle32x4(v225, v224, 4, 1, 2, 7);
            v228 = v_fmuladd32x4(v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_shuffle32x4(v227, v227, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_shuffle64x2(v224, v225, 1, 2), v_fmuladd32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v_shuffle32x4(v226, v226, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v197, v197, 3, 3, 7, 7), v224))));
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf19(local_3c88, v207);
            sub_141bdc390(((uint64_t)(&local_3c78)), local_3c38, local_3c88);
            ((struct class_146699e40 *)((struct class_146699e40 *)local_3c38))->vf19(local_3ca8, v207);
            sub_141bdc630(((uint64_t)(&local_3c98)), ((struct class_146699460 *)(local_3c38)), local_3ca8);
            v229 = v_fsub32x4(local_3c78, local_3c98);
            v230 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 141);
            *(ptr_u *)&local_3e48[8] = local_3c38;
            *(uint8_t *)&local_3e48[16] = v230;
            *(ptr_u *)local_3e48 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3e48))->vf1(&local_3cb8);
            v231 = local_3cb8;
            *(uint64_u *)&local_3e48[128] = 0x8000000080000000;
            *(uint64_u *)&local_3e48[136] = 0x8000000080000000;
            v232 = v_shuffle32x4(v_fmul32x4(v231, v229), 0, 0, 1, 2, 7);
            v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
            v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
            if (as_f32((uint32_t)v234) >= 0.0f) {
                v235 = f32_min_x86(as_f32((uint32_t)v234), 50.0f);
            } else {
                v235 = f32_max_x86(as_f32((uint32_t)v234), -50.0f);
            }
            v236 = v_shuffle32x4(v228, v228, 3, 3, 7, 7);
            v237 = *(uint32_u *)local_3e88;
            v238 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
            local_3fb8 = v228;
            v239 = *(uint32_u *)&local_3e88[16];
            v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
            v241 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v235), (uint128_t)as_u32(v235), 0, 0, 0, 0), v231, v_fmuladd32x4(v_fneg32x4(v234), v231, v229));
            *(uint128_t *)&local_3e48[112] = v236;
            local_3ec8 = v238;
            local_3ee8 = v240;
            v242 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
            v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
            v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
            v245 = rsqrtps(v244);
            v246 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v245, v245), v244), u128(0x3f0000003f000000, 0x3f0000003f000000)), v245, v245), v241);
            v247 = v_fadd32x4(v228, v228);
            v248 = v_shuffle32x4(v228, v228, 1, 2, 4, 7);
            v249 = v_select32x4(v_fcmp_olt32x4(u128(0x451c4000451c4000, 0x451c4000451c4000), v244), v_fmul32x4(v246, u128(0x4248000042480000, 0x4248000042480000)), v_select32x4(v_fcmp_olt32x4(v244, 0), v_fmul32x4(v246, 0), v241));
            v250 = v_shuffle32x4(v228, v228, 2, 0, 5, 7);
            local_3f28 = v249;
            v251 = v_shuffle32x4(v247, v247, 1, 2, 4, 7);
            v252 = v_shuffle32x4(v247, v247, 2, 0, 5, 7);
            v253 = v_fneg32x4(v236);
            v254 = v_fmuladd32x4(v253, v252, v_fmul32x4(v248, v247));
            v255 = v_fmuladd32x4(v250, v247, v_fmul32x4(v236, v251));
            v256 = v_fmuladd32x4(v_fneg32x4(v252), v250, v_fneg32x4(v_fmuladd32x4(v248, v251, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v257 = v_shuffle32x4(v254, v_shuffle32x4(v256, v255, 0, 5, 2, 3), 4, 5, 2, 3);
            v258 = v_shuffle32x4(v256, v_shuffle32x4(v255, v254, 0, 5, 2, 3), 4, 5, 2, 3);
            v259 = *(uint32_u *)&local_3e88[4];
            v260 = v_shuffle32x4(v259, v259, 0, 0, 0, 0);
            v261 = v_shuffle32x4(v255, v_shuffle32x4(v254, v256, 0, 5, 2, 3), 4, 5, 2, 3);
            local_3eb8 = v260;
            v262 = *(uint32_u *)&local_3e88[8];
            v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
            local_3f88 = v263;
            v264 = v_fmuladd32x4(v263, v258, v_fmuladd32x4(v260, v261, v_fmul32x4(v238, v257)));
            v265 = *(uint32_u *)&local_3e88[20];
            v266 = v_shuffle32x4(v265, v265, 0, 0, 0, 0);
            local_3ed8 = v266;
            v267 = *(uint32_u *)&local_3e88[24];
            v268 = v_shuffle32x4(v267, v267, 0, 0, 0, 0);
            v269 = v_fmuladd32x4(v268, v258, v_fmuladd32x4(v266, v261, v_fmul32x4(v240, v257)));
            local_3ea8 = v268;
            v270 = (uint32_t)v256;
            v271 = (uint32_t)v254;
            v272 = *(uint32_u *)&local_3e88[32];
            v273 = v_shuffle32x4(v272, v272, 0, 0, 0, 0);
            local_3f48 = v273;
            v274 = *(uint32_u *)&local_3e88[36];
            v275 = v_shuffle32x4(v274, v274, 0, 0, 0, 0);
            v276 = *(uint32_u *)&local_3e88[40];
            v277 = v_shuffle32x4(v276, v276, 0, 0, 0, 0);
            local_3f58 = v275;
            v278 = v_fmuladd32x4(v277, v258, v_fmuladd32x4(v275, v261, v_fmul32x4(v273, v257)));
            v279 = (uint32_t)v255;
            local_3f38 = v277;
            v280 = v_fmuladd32x4(v278, v_shuffle32x4(v279, v279, 0, 0, 0, 0), v_fmuladd32x4(v269, v_shuffle32x4(v271, v271, 0, 0, 0, 0), v_fmul32x4(v264, v_shuffle32x4(v270, v270, 0, 0, 0, 0))));
            v281 = v_fmuladd32x4(v278, v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_fmuladd32x4(v269, v_shuffle32x4(v256, v256, 1, 1, 5, 5), v_fmul32x4(v264, v_shuffle32x4(v255, v255, 1, 1, 5, 5))));
            v282 = v_fmuladd32x4(v278, v_shuffle32x4(v256, v256, 2, 2, 6, 6), v_fmuladd32x4(v269, v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_fmul32x4(v264, v_shuffle32x4(v254, v254, 2, 2, 6, 6))));
            v283 = v_shuffle32x4(v280, v280, 1, 2, 4, 7);
            v284 = v_shuffle32x4(v280, v280, 2, 0, 5, 7);
            v285 = v_shuffle32x4(v281, v281, 2, 0, 5, 7);
            v286 = v_shuffle32x4(v281, v281, 1, 2, 4, 7);
            v287 = v_shuffle32x4(v282, v282, 1, 2, 4, 7);
            v288 = v_shuffle32x4(v282, v282, 2, 0, 5, 7);
            v289 = v_fmuladd32x4(v_fneg32x4(v286), v284, v_fmul32x4(v285, v283));
            v290 = v_fmuladd32x4(v_fneg32x4(v283), v288, v_fmul32x4(v287, v284));
            v291 = v_shuffle32x4(v249, v249, 2, 0, 5, 7);
            v292 = v_shuffle32x4(v249, v249, 1, 2, 4, 7);
            v293 = v_fmuladd32x4(v_fneg32x4(v287), v285, v_fmul32x4(v286, v288));
            local_3f18 = v291;
            local_3f08 = v292;
            v294 = v_fmuladd32x4(v_fneg32x4(v250), v292, v_fmul32x4(v291, v248));
            v295 = v_fadd32x4(v294, v294);
            v296 = *(uint128_t *)&local_3e48[128];
            v297 = v_shuffle32x4(v_fmul32x4(v282, v289), 0, 0, 1, 2, 7);
            v298 = v_shuffle32x4(v290, 0, 0, 4, 1, 5);
            v299 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            v301 = rcpps(v300);
            v302 = *(uint128_t *)v42;
            v303 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v301, v300, u128(0xbf800000bf800000, 0xbf800000bf800000))), v301, v301);
            v304 = v_shuffle32x4(v293, v289, 0, 4, 1, 5);
            local_3ef8 = v302;
            v305 = v_fadd32x4(v_fadd32x4(v302, v_fmuladd32x4(v253, v295, v_fneg32x4(v249))), v_fmuladd32x4(v250, v_shuffle32x4(v295, v295, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v295, v295, 2, 0, 5, 7), v248))));
            v306 = (uint32_t)v305;
            v307 = local_3f78;
            v308 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v293, v289, 2, 6, 3, 7), v_shuffle32x4(v290, 0, 2, 6, 3, 7), 0, 4, 1, 5), v303), v_shuffle32x4(v305, v305, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v304, v298, 2, 6, 3, 7), v303), v_shuffle32x4(v305, v305, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v304, v298, 0, 4, 1, 5), v_shuffle32x4(v306, v306, 0, 0, 0, 0)), v303)));
            v309 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
            v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = rsqrtps(v311);
            v313 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v311), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312);
            v314 = 0.5f * *(float_u *)local_3fa8 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v311)) & as_u32(as_f32((uint32_t)v313) * as_f32((uint32_t)v311)));
            v315 = (uint128_t)as_u32(v314 * 0.31830987f);
            v316 = v_shuffle32x4(v315, v315, 0, 0, 0, 0);
            v317 = (uint128_t)as_u32(v314 * 0.5f);
            v318 = v_ftosi_rtz32x4(v_fadd32x4(v316, (v296 & v316) | local_3f68));
            v319 = v_sitof32x4(v318);
            v320 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v319, v_fmuladd32x4(v319, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v317, v317, 0, 0, 0, 0)));
            v321 = v_fmul32x4(v320, v320);
            v322 = v_fmuladd32x4(v_fmul32x4(v321, v320), v_fmuladd32x4(v321, v_fmuladd32x4(v321, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v320);
            v323 = v_fmuladd32x4(v321, v_fmuladd32x4(v321, v_fmuladd32x4(v321, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v324 = v318 & local_3f98;
            v325 = v_select32x4(v_eq32x4(v324, 0), v322, v323);
            v326 = v_select32x4(v_sub32x4(0, v324), v322, v323);
            v327 = v296 ^ v325;
            v328 = v_select32x4(v_eq32x4(v307 & v_sub32x4(v318, v_eq32x4(v327, v327)), 0), v326, v296 ^ v326);
            v329 = local_3fb8;
            v330 = v_fmul32x4(v_select32x4(v_eq32x4(v307 & v318, 0), v325, v327), v_fcmp_olt32x4(0, v311) & v_fmul32x4(v313, v308));
            v331 = v296 ^ v329;
            v332 = v_shuffle32x4(v331, v329, 0, 5, 2, 7);
            v333 = v_shuffle32x4(v332, v332, 3, 2, 5, 4);
            v334 = (uint32_t)v330;
            *(uint128_t *)&local_3e48[96] = v333;
            v335 = v_shuffle64x2(v329, v331, 1, 2);
            v336 = v_shuffle32x4(v331, v329, 4, 1, 2, 7);
            v337 = v_shuffle32x4(v336, v336, 1, 0, 7, 6);
            *(uint128_t *)&local_3e48[80] = v335;
            *(uint128_t *)&local_3e48[64] = v337;
            v338 = v_fmuladd32x4(v337, v_shuffle32x4(v330, v330, 2, 2, 6, 6), v_fmuladd32x4(v335, v_shuffle32x4(v330, v330, 1, 1, 5, 5), v_fmuladd32x4(v333, v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v328, v328, 3, 3, 7, 7), v329))));
            v339 = v_fadd32x4(v338, v338);
            v340 = v_shuffle32x4(v338, v338, 1, 2, 4, 7);
            v341 = v_shuffle32x4(v338, v338, 3, 3, 7, 7);
            v342 = v_shuffle32x4(v338, v338, 2, 0, 5, 7);
            v343 = v_shuffle32x4(v339, v339, 1, 2, 4, 7);
            v344 = v_shuffle32x4(v339, v339, 2, 0, 5, 7);
            v345 = v_fneg32x4(v341);
            v346 = v_fmuladd32x4(v345, v344, v_fmul32x4(v340, v339));
            v347 = v_fmuladd32x4(v342, v339, v_fmul32x4(v341, v343));
            v348 = v_fmuladd32x4(v_fneg32x4(v344), v342, v_fneg32x4(v_fmuladd32x4(v340, v343, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v349 = (uint32_t)v346;
            v350 = (uint32_t)v348;
            v351 = v_shuffle32x4(v346, v_shuffle32x4(v348, v347, 0, 5, 2, 3), 4, 5, 2, 3);
            v352 = v_shuffle32x4(v347, v_shuffle32x4(v346, v348, 0, 5, 2, 3), 4, 5, 2, 3);
            v353 = v_shuffle32x4(v348, v_shuffle32x4(v347, v346, 0, 5, 2, 3), 4, 5, 2, 3);
            v354 = local_3f68;
            v355 = v_fmuladd32x4(v353, local_3ea8, v_fmuladd32x4(v352, local_3ed8, v_fmul32x4(v351, local_3ee8)));
            v356 = v_fmuladd32x4(v353, local_3f88, v_fmuladd32x4(v352, local_3eb8, v_fmul32x4(v351, local_3ec8)));
            v357 = v_fmuladd32x4(v353, local_3f38, v_fmuladd32x4(v352, local_3f58, v_fmul32x4(v351, local_3f48)));
            v358 = (uint32_t)v347;
            v359 = v_fmuladd32x4(v357, v_shuffle32x4(v358, v358, 0, 0, 0, 0), v_fmuladd32x4(v355, v_shuffle32x4(v349, v349, 0, 0, 0, 0), v_fmul32x4(v356, v_shuffle32x4(v350, v350, 0, 0, 0, 0))));
            v360 = v_fmuladd32x4(v357, v_shuffle32x4(v346, v346, 1, 1, 5, 5), v_fmuladd32x4(v355, v_shuffle32x4(v348, v348, 1, 1, 5, 5), v_fmul32x4(v356, v_shuffle32x4(v347, v347, 1, 1, 5, 5))));
            v361 = v_shuffle32x4(v359, v359, 2, 0, 5, 7);
            v362 = v_fmuladd32x4(v357, v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_fmuladd32x4(v355, v_shuffle32x4(v347, v347, 2, 2, 6, 6), v_fmul32x4(v356, v_shuffle32x4(v346, v346, 2, 2, 6, 6))));
            v363 = v_shuffle32x4(v359, v359, 1, 2, 4, 7);
            v364 = v_shuffle32x4(v360, v360, 2, 0, 5, 7);
            v365 = v_shuffle32x4(v360, v360, 1, 2, 4, 7);
            v366 = v_shuffle32x4(v362, v362, 2, 0, 5, 7);
            v367 = v_fmuladd32x4(v_fneg32x4(v365), v361, v_fmul32x4(v363, v364));
            v368 = v_shuffle32x4(v362, v362, 1, 2, 4, 7);
            v369 = v_fmuladd32x4(v_fneg32x4(v368), v364, v_fmul32x4(v365, v366));
            v370 = v_fmuladd32x4(v_fneg32x4(v363), v366, v_fmul32x4(v368, v361));
            v371 = v_shuffle32x4(v_fmul32x4(v367, v362), 0, 0, 1, 2, 7);
            v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
            v373 = v_fmuladd32x4(v_fneg32x4(v342), local_3f08, v_fmul32x4(v340, local_3f18));
            v374 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
            v375 = v_fadd32x4(v373, v373);
            v376 = local_3f98;
            v377 = rcpps(v374);
            v378 = v_shuffle32x4(v370, 0, 0, 4, 1, 5);
            v379 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v345, v375, v_fneg32x4(local_3f28)), local_3ef8), v_fmuladd32x4(v342, v_shuffle32x4(v375, v375, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v340, v_shuffle32x4(v375, v375, 2, 0, 5, 7)))));
            v380 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v377, v374, u128(0xbf800000bf800000, 0xbf800000bf800000))), v377, v377);
            v381 = v_shuffle32x4(v369, v367, 0, 4, 1, 5);
            v382 = local_3f78;
            v383 = (uint32_t)v379;
            v384 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v369, v367, 2, 6, 3, 7), v_shuffle32x4(v370, 0, 2, 6, 3, 7), 0, 4, 1, 5), v380), v_shuffle32x4(v379, v379, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v381, v378, 2, 6, 3, 7), v380), v_shuffle32x4(v379, v379, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v383, v383, 0, 0, 0, 0), v_shuffle32x4(v381, v378, 0, 4, 1, 5)), v380)));
            v385 = v_shuffle32x4(v_fmul32x4(v384, v384), 0, 0, 1, 2, 7);
            v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
            v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
            v388 = rsqrtps(v387);
            v389 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v388, v388), v387), u128(0x3f0000003f000000, 0x3f0000003f000000)), v388, v388);
            v390 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v387)) & as_u32(as_f32((uint32_t)v389) * as_f32((uint32_t)v387))) * *(float_u *)local_3fa8;
            v391 = (uint128_t)as_u32(v390 * 0.31830987f);
            v392 = v_shuffle32x4(v391, v391, 0, 0, 0, 0);
            v393 = (uint128_t)as_u32(v390 * 0.5f);
            v394 = v_ftosi_rtz32x4(v_fadd32x4(v392, v354 | (v296 & v392)));
            v395 = v_sitof32x4(v394);
            v396 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v395, v_fmuladd32x4(v395, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v393, v393, 0, 0, 0, 0)));
            v397 = v_fmul32x4(v396, v396);
            v398 = v_fmuladd32x4(v_fmul32x4(v397, v396), v_fmuladd32x4(v397, v_fmuladd32x4(v397, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v396);
            v399 = v_fmuladd32x4(v397, v_fmuladd32x4(v397, v_fmuladd32x4(v397, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v400 = v376 & v394;
            v401 = v_select32x4(v_eq32x4(v400, 0), v398, v399);
            v402 = v_select32x4(v_sub32x4(0, v400), v398, v399);
            v403 = local_3e98;
            v404 = v_fmul32x4(v_fcmp_olt32x4(0, v387) & v_fmul32x4(v384, v389), v_select32x4(v_eq32x4(v382 & v394, 0), v401, v296 ^ v401));
            v405 = v_select32x4(v_eq32x4(v382 & v_sub32x4(v394, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v402, v296 ^ v402);
            v406 = (uint32_t)v404;
            v407 = v_fmuladd32x4(v_shuffle32x4(v404, v404, 2, 2, 6, 6), *(uint128_u *)&local_3e48[64], v_fmuladd32x4(v_shuffle32x4(v404, v404, 1, 1, 5, 5), *(uint128_u *)&local_3e48[80], v_fmuladd32x4(v_shuffle32x4(v406, v406, 0, 0, 0, 0), *(uint128_u *)&local_3e48[96], v_fmul32x4(v_shuffle32x4(v405, v405, 3, 3, 7, 7), local_3fb8))));
            v408 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v407, v407, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v409 = v403 & v408;
            v410 = v_fmul32x4(v408, v408);
            v411 = v_fmuladd32x4(v_fmul32x4(v410, v410), v_fmuladd32x4(v409, v_fmuladd32x4(v409, v_fmuladd32x4(v409, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v409, v_fmuladd32x4(v409, v_fmuladd32x4(v409, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v412 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v409);
            v413 = rsqrtps(v412);
            v414 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v412) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v413, v413), v412), u128(0x3f0000003f000000, 0x3f0000003f000000)), v413, v413), v412);
            v415 = v_select32x4(v408, v_fmuladd32x4(v_fneg32x4(v411), v414, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v414, v411));
            v416 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v415), v415, v_fadd32x4(v415, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v417 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v416);
            v418 = v_ftosi_rtz32x4(v_fadd32x4(v417, v354 | (v296 & v417)));
            v419 = v_sitof32x4(v418);
            v420 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v419, v_fmuladd32x4(v419, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v416)));
            v421 = v_fmul32x4(v420, v420);
            v422 = v_fmuladd32x4(v_fmul32x4(v421, v420), v_fmuladd32x4(v421, v_fmuladd32x4(v421, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v420);
            v423 = v_fmuladd32x4(v421, v_fmuladd32x4(v421, v_fmuladd32x4(v421, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v424 = v376 & v418;
            v425 = v_select32x4(v_eq32x4(v424, 0), v422, v423);
            v426 = v_select32x4(v_sub32x4(0, v424), v422, v423);
            v427 = v_shuffle32x4(v_fmul32x4(v407, v407), 0, 0, 1, 2, 7);
            v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
            v429 = v_fadd32x4(v_shuffle32x4(v428, v428, 0, 2, 4, 6), v_shuffle32x4(v428, v428, 1, 3, 5, 7));
            v430 = rsqrtps(v429);
            v431 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v429), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v382 & v418, 0), v425, v296 ^ v425), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v430, v430), v429), u128(0x3f0000003f000000, 0x3f0000003f000000)), v430, v430), v407)), v_select32x4(v_eq32x4(v382 & v_sub32x4(v418, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v426, v296 ^ v426), 0, 1, 2, 7), v407);
            v432 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_3e48[112], u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v433 = v403 & v432;
            v434 = v_fmul32x4(v432, v432);
            v435 = v_fmuladd32x4(v_fmul32x4(v434, v434), v_fmuladd32x4(v433, v_fmuladd32x4(v433, v_fmuladd32x4(v433, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v433, v_fmuladd32x4(v433, v_fmuladd32x4(v433, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v436 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v433);
            v437 = rsqrtps(v436);
            v438 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v436) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v437, v437), v436), u128(0x3f0000003f000000, 0x3f0000003f000000)), v437, v437), v436);
            v439 = v_select32x4(v432, v_fmuladd32x4(v_fneg32x4(v435), v438, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v438, v435));
            v440 = v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v439), v439, v_fadd32x4(v439, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v441 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v440);
            v442 = v_ftosi_rtz32x4(v_fadd32x4(v441, v354 | (v296 & v441)));
            v443 = v_sitof32x4(v442);
            v444 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v443, v_fmuladd32x4(v443, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v440, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v445 = v_fmul32x4(v444, v444);
            v446 = v_fmuladd32x4(v_fmul32x4(v445, v444), v_fmuladd32x4(v445, v_fmuladd32x4(v445, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v444);
            v447 = v_fmuladd32x4(v445, v_fmuladd32x4(v445, v_fmuladd32x4(v445, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v448 = v376 & v442;
            v449 = v_select32x4(v_eq32x4(v448, 0), v446, v447);
            v450 = v_select32x4(v_sub32x4(0, v448), v446, v447);
            v451 = local_3fb8;
            v452 = v_shuffle32x4(v_fmul32x4(v451, v451), 0, 0, 1, 2, 7);
            v453 = v_fadd32x4(v_shuffle32x4(v452, v452, 0, 2, 4, 6), v_shuffle32x4(v452, v452, 1, 3, 5, 7));
            v454 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
            v455 = rsqrtps(v454);
            v456 = (uint32_t)v431;
            v457 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v454), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v455, v455), v454), u128(0x3f0000003f000000, 0x3f0000003f000000)), v455, v455), v451), v_select32x4(v_eq32x4(v382 & v442, 0), v449, v296 ^ v449)), v_select32x4(v_eq32x4(v382 & v_sub32x4(v442, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v450, v296 ^ v450), 0, 1, 2, 7), v451);
            v458 = v296 ^ v457;
            v459 = v_shuffle32x4(v458, v457, 0, 5, 2, 7);
            v460 = v_shuffle32x4(v458, v457, 4, 1, 2, 7);
            v461 = v_fmuladd32x4(v_shuffle32x4(v431, v431, 2, 2, 6, 6), v_shuffle32x4(v460, v460, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v431, v431, 1, 1, 5, 5), v_shuffle64x2(v457, v458, 1, 2), v_fmuladd32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), v_shuffle32x4(v459, v459, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v431, v431, 3, 3, 7, 7), v457))));
            v462 = v_fadd32x4(v461, v461);
            v463 = v_shuffle32x4(v461, v461, 3, 3, 7, 7);
            v464 = v_shuffle32x4(v461, v461, 1, 2, 4, 7);
            v465 = v_shuffle32x4(v461, v461, 2, 0, 5, 7);
            v466 = v_shuffle32x4(v462, v462, 1, 2, 4, 7);
            v467 = v_shuffle32x4(v462, v462, 2, 0, 5, 7);
            v468 = v_fmuladd32x4(v465, v462, v_fmul32x4(v466, v463));
            v469 = v_fmuladd32x4(v_fneg32x4(v467), v465, v_fneg32x4(v_fmuladd32x4(v464, v466, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v470 = v_fneg32x4(v463);
            v471 = v_fmuladd32x4(v470, v467, v_fmul32x4(v464, v462));
            v472 = v_shuffle32x4(v471, v_shuffle32x4(v469, v468, 0, 5, 2, 3), 4, 5, 2, 3);
            v473 = v_shuffle32x4(v468, v_shuffle32x4(v471, v469, 0, 5, 2, 3), 4, 5, 2, 3);
            v474 = v_shuffle32x4(v469, v_shuffle32x4(v468, v471, 0, 5, 2, 3), 4, 5, 2, 3);
            v475 = (uint32_t)v471;
            v476 = v_fmuladd32x4(v474, local_3ea8, v_fmuladd32x4(v473, local_3ed8, v_fmul32x4(v472, local_3ee8)));
            v477 = v_fmuladd32x4(v474, local_3f38, v_fmuladd32x4(v473, local_3f58, v_fmul32x4(v472, local_3f48)));
            v478 = v_fmuladd32x4(v474, local_3f88, v_fmuladd32x4(v473, local_3eb8, v_fmul32x4(v472, local_3ec8)));
            v479 = (uint32_t)v469;
            v480 = (uint32_t)v468;
            v481 = v_fmuladd32x4(v477, v_shuffle32x4(v480, v480, 0, 0, 0, 0), v_fmuladd32x4(v476, v_shuffle32x4(v475, v475, 0, 0, 0, 0), v_fmul32x4(v478, v_shuffle32x4(v479, v479, 0, 0, 0, 0))));
            v482 = v_fmuladd32x4(v477, v_shuffle32x4(v471, v471, 1, 1, 5, 5), v_fmuladd32x4(v476, v_shuffle32x4(v469, v469, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v468, v468, 1, 1, 5, 5), v478)));
            v483 = v_shuffle32x4(v481, v481, 2, 0, 5, 7);
            v484 = v_fmuladd32x4(v477, v_shuffle32x4(v469, v469, 2, 2, 6, 6), v_fmuladd32x4(v476, v_shuffle32x4(v468, v468, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v471, v471, 2, 2, 6, 6), v478)));
            v485 = v_shuffle32x4(v481, v481, 1, 2, 4, 7);
            v486 = v_shuffle32x4(v482, v482, 2, 0, 5, 7);
            v487 = v_shuffle32x4(v482, v482, 1, 2, 4, 7);
            v488 = v_shuffle32x4(v484, v484, 2, 0, 5, 7);
            v489 = v_fmuladd32x4(v_fneg32x4(v487), v483, v_fmul32x4(v485, v486));
            v490 = v_shuffle32x4(v484, v484, 1, 2, 4, 7);
            v491 = v_fmuladd32x4(v_fneg32x4(v490), v486, v_fmul32x4(v488, v487));
            v492 = v_fmuladd32x4(v_fneg32x4(v485), v488, v_fmul32x4(v490, v483));
            v493 = v_fmuladd32x4(v_fneg32x4(v465), local_3f08, v_fmul32x4(v464, local_3f18));
            v494 = v_fadd32x4(v493, v493);
            v495 = v_shuffle32x4(v_fmul32x4(v489, v484), 0, 0, 1, 2, 7);
            v496 = v_fadd32x4(v_shuffle32x4(v495, v495, 0, 2, 4, 6), v_shuffle32x4(v495, v495, 1, 3, 5, 7));
            v497 = v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7));
            v498 = rcpps(v497);
            v499 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v498, v497, u128(0xbf800000bf800000, 0xbf800000bf800000))), v498, v498);
            v500 = v_shuffle32x4(v491, v489, 0, 4, 1, 5);
            v501 = v_shuffle32x4(v492, 0, 0, 4, 1, 5);
            v502 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v470, v494, v_fneg32x4(local_3f28)), local_3ef8), v_fmuladd32x4(v465, v_shuffle32x4(v494, v494, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v494, v494, 2, 0, 5, 7), v464))));
            v503 = (uint32_t)v502;
            v504 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v491, v489, 2, 6, 3, 7), v_shuffle32x4(v492, 0, 2, 6, 3, 7), 0, 4, 1, 5), v499), v_shuffle32x4(v502, v502, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v500, v501, 2, 6, 3, 7), v499), v_shuffle32x4(v502, v502, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v503, v503, 0, 0, 0, 0), v_shuffle32x4(v500, v501, 0, 4, 1, 5)), v499)));
            v505 = v_shuffle32x4(v_fmul32x4(v504, v504), 0, 0, 1, 2, 7);
            v506 = v_fadd32x4(v_shuffle32x4(v505, v505, 0, 2, 4, 6), v_shuffle32x4(v505, v505, 1, 3, 5, 7));
            v507 = v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7));
            v508 = rsqrtps(v507);
            v509 = v_fmul32x4(v504, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v508, v508), v507), u128(0x3f0000003f000000, 0x3f0000003f000000)), v508, v508));
            v510 = as_f32((uint32_t)*(uint128_t *)&local_3e48[192]);
            v511 = (uint128_t)as_u32(v510 * v510);
            v512 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v511, v511, 0, 0, 0, 0), v507), v_fmul32x4(v509, v_shuffle32x4((uint128_t)as_u32(v510), (uint128_t)as_u32(v510), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v507, 0), v_fmul32x4(0, v509), v504));
            v513 = ((char *)((void *)a1)) + 64;
            *(uint128_t *)v513 = v512;
            v514 = v_shuffle32x4(v_fmul32x4(v512, v512), 0, 0, 1, 2, 7);
            v515 = v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7));
            v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
            v517 = rsqrtps(v516);
            v518 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v517, v517), v516), u128(0x3f0000003f000000, 0x3f0000003f000000)), v517, v517);
            v519 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v516)), 0, 32) & insert128(v518, as_u32(as_f32((uint32_t)v518) * as_f32((uint32_t)v516)), 0, 32);
            v520 = f32_min_x86(as_f32((uint32_t)v519), v510) * *(float_u *)local_3fa8;
            local_3fb8 = v_fcmp_olt32x4(0, v516) & v_fmul32x4(v512, v518);
            v521 = f32_min_x86(v520, 3.0f);
            v522 = insert128(v519, as_u32(v521), 0, 32);
            if (!(v521 > 0.01f)) {
                v523 = v521;
            } else {
                v524 = *(uint128_t *)&local_3e48[176];
                v525 = *(uint128_t *)&local_3e48[160];
                v526 = *(uint128_t *)&local_3e48[144];
                *(uint128_t *)local_3fa8 = v522;
                v527 = v_shuffle32x4(v526, v_shuffle32x4(v524, v525, 0, 5, 2, 3), 4, 5, 2, 3);
                v528 = v_shuffle32x4(v_shuffle32x4(v524, v525, 4, 5, 2, 3), v526, 0, 5, 2, 3);
                v529 = v_shuffle32x4(v_shuffle32x4(v525, v526, 4, 5, 2, 3), v524, 2, 0, 5, 4);
                v530 = v_shuffle32x4(v528, v528, 1, 2, 4, 4);
                v531 = v_fadd32x4(v_shuffle32x4(v527, v527, 2, 0, 5, 6), v_shuffle32x4(v527, v527, 1, 2, 4, 5));
                v532 = v_fadd32x4(v529, v530);
                v533 = v_fsub32x4(v529, v530);
                v534 = v_fadd32x4(v531, v_shuffle32x4(v527, v527, 0, 1, 6, 4));
                v535 = v_shuffle32x4(v532, v533, 0, 5, 2, 3);
                v536 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v527, v531), v534, 0, 1, 2, 7));
                v537 = *(uint128_t *)&local_3e48[224];
                v538 = rsqrtps(v536);
                v539 = v_shuffle32x4(v532, v533, 4, 1, 2, 3);
                v540 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v538, v538), v536), u128(0x3f0000003f000000, 0x3f0000003f000000)), v538, v538));
                v541 = *(uint128_t *)&local_3e48[240];
                v542 = (uint32_t)v540;
                v543 = *(uint128_t *)&local_3e48[208];
                v544 = (uint32_t)v_fcmp_olt32x4(0, v534);
                v545 = *(uint128_t *)&local_3e48[256];
                v546 = v_select32x4(v_shuffle32x4(v544, v544, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v540, v540, 3, 3, 7, 7), v_shuffle32x4(v533, v536, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v541, v543) & v_fcmp_olt32x4(v537, v543), v_fmul32x4(v_shuffle32x4(v540, v540, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v532, v533, 1, 0, 6, 6), v536, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v541, v537), v_fmul32x4(v_shuffle32x4(v540, v540, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v535, v535, 1, 2), v536, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v542, v542, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v539, v539, 0, 2, 5, 4), v536, 4, 1, 2, 3)))));
                v547 = (uint32_t)v546;
                v548 = v296 ^ v545;
                v549 = v_shuffle32x4(v548, v545, 0, 5, 2, 7);
                v550 = v_shuffle32x4(v548, v545, 4, 1, 2, 7);
                v551 = v_fmuladd32x4(v_shuffle32x4(v546, v546, 2, 2, 6, 6), v_shuffle32x4(v550, v550, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v546, v546, 1, 1, 5, 5), v_shuffle64x2(v545, v548, 1, 2), v_fmuladd32x4(v_shuffle32x4(v547, v547, 0, 0, 0, 0), v_shuffle32x4(v549, v549, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v546, v546, 3, 3, 7, 7), v545))));
                v552 = v_fadd32x4(v551, v551);
                v553 = v_shuffle32x4(v551, v551, 3, 3, 7, 7);
                v554 = v_shuffle32x4(v551, v551, 1, 2, 4, 7);
                v555 = v_shuffle32x4(v551, v551, 2, 0, 5, 7);
                v556 = v_shuffle32x4(v552, v552, 1, 2, 4, 7);
                v557 = v_shuffle32x4(v552, v552, 2, 0, 5, 7);
                v558 = v_fmuladd32x4(v555, v552, v_fmul32x4(v556, v553));
                v559 = v_fmuladd32x4(v_fneg32x4(v553), v557, v_fmul32x4(v554, v552));
                v560 = v_fmuladd32x4(v_fneg32x4(v557), v555, v_fneg32x4(v_fmuladd32x4(v554, v556, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v561 = v_shuffle32x4(v560, v_shuffle32x4(v558, v559, 0, 5, 2, 3), 4, 5, 2, 3);
                v562 = v_shuffle32x4(v559, v_shuffle32x4(v560, v558, 0, 5, 2, 3), 4, 5, 2, 3);
                v563 = v_shuffle32x4(v558, v_shuffle32x4(v559, v560, 0, 5, 2, 3), 4, 5, 2, 3);
                v564 = v_shuffle32x4(v561, v_shuffle32x4(v562, v563, 0, 5, 2, 3), 4, 5, 2, 3);
                v565 = v_fadd32x4(v_shuffle32x4(v564, v564, 2, 0, 5, 6), v_shuffle32x4(v564, v564, 1, 2, 4, 5));
                v566 = v_shuffle32x4(v_shuffle32x4(v563, v561, 4, 5, 2, 3), v562, 2, 0, 5, 4);
                v567 = v_shuffle32x4(v_shuffle32x4(v562, v563, 4, 5, 2, 3), v561, 0, 5, 2, 3);
                v568 = v_shuffle32x4(v567, v567, 1, 2, 4, 4);
                v569 = v_fadd32x4(v565, v_shuffle32x4(v564, v564, 0, 1, 6, 4));
                v570 = v_fsub32x4(v566, v568);
                v571 = v_fadd32x4(v566, v568);
                v572 = (uint32_t)v_fcmp_olt32x4(0, v569);
                v573 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v564, v565), v569, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v574 = rsqrtps(v573);
                v575 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v574, v574), v573), u128(0x3f0000003f000000, 0x3f0000003f000000)), v574, v574), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v576 = v_shuffle32x4(v560, v560, 2, 2, 6, 6);
                v577 = (uint32_t)v560;
                v578 = v_shuffle32x4(v577, v577, 0, 0, 0, 0);
                v579 = v_shuffle32x4(v560, v560, 1, 1, 5, 5);
                v580 = v_shuffle32x4(v571, v570, 0, 5, 2, 3);
                v581 = v_shuffle32x4(v571, v570, 4, 1, 2, 3);
                v582 = (uint32_t)v575;
                v583 = v_select32x4(v_shuffle32x4(v572, v572, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v575, v575, 3, 3, 7, 7), v_shuffle32x4(v570, v573, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v578, v576) & v_fcmp_olt32x4(v579, v576), v_fmul32x4(v_shuffle32x4(v575, v575, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v571, v570, 1, 0, 6, 6), v573, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v578, v579), v_fmul32x4(v_shuffle32x4(v575, v575, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v580, v580, 1, 2), v573, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v582, v582, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v581, v581, 0, 2, 5, 4), v573, 4, 1, 2, 3)))));
                v584 = local_3fb8;
                v585 = local_3f78;
                local_3f88 = v583;
                v586 = (uint128_t)as_u32(v521 * 0.5f);
                v587 = v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v521), (uint128_t)as_u32(v521), 0, 0, 0, 0), u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v588 = v587 & local_3f98;
                v589 = v_sitof32x4(v587);
                v590 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v589, v_fmuladd32x4(v589, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v586, v586, 0, 0, 0, 0)));
                v591 = v_fmul32x4(v590, v590);
                v592 = v_fmuladd32x4(v_fmuladd32x4(v591, v_fmuladd32x4(v591, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v591, v590), v590);
                v593 = v_fmuladd32x4(v591, v_fmuladd32x4(v591, v_fmuladd32x4(v591, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v594 = v_select32x4(v_eq32x4(v588, 0), v592, v593);
                v595 = v_select32x4(v_sub32x4(0, v588), v592, v593);
                v596 = *(uint128_t *)a1;
                local_3d08 = v583;
                v597 = v_fmul32x4(v584, v_select32x4(v_eq32x4(v585 & v587, 0), v594, v296 ^ v594));
                v598 = v_select32x4(v_eq32x4(v585 & v_sub32x4(v587, v_eq32x4(v594, v594)), 0), v595, v296 ^ v595);
                v599 = (uint32_t)v597;
                v600 = v296 ^ v596;
                v601 = v_shuffle32x4(v600, v596, 0, 5, 2, 7);
                v602 = v_shuffle32x4(v600, v596, 4, 1, 2, 7);
                v603 = v_fmuladd32x4(v_shuffle32x4(v597, v597, 2, 2, 6, 6), v_shuffle32x4(v602, v602, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v597, v597, 1, 1, 5, 5), v_shuffle64x2(v596, v600, 1, 2), v_fmuladd32x4(v_shuffle32x4(v599, v599, 0, 0, 0, 0), v_shuffle32x4(v601, v601, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v598, v598, 3, 3, 7, 7), v596))));
                local_3d18 = v603;
                sub_1453c6cc0(local_3cc8, &local_3d08, ((struct s_14007c4d0_32 *)(&local_3d18)));
                v604 = *(uint32_u *)&local_3cc8[12];
                v605 = local_3e98;
                v606 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v604, v604, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v607 = v605 & v606;
                v608 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v607);
                v609 = rsqrtps(v608);
                v610 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v608) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v609, v609), v608), u128(0x3f0000003f000000, 0x3f0000003f000000)), v609, v609), v608);
                v611 = v_fmul32x4(v606, v606);
                v612 = v_fmuladd32x4(v_fmul32x4(v611, v611), v_fmuladd32x4(v607, v_fmuladd32x4(v607, v_fmuladd32x4(v607, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v607, v_fmuladd32x4(v607, v_fmuladd32x4(v607, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v613 = v_select32x4(v606, v_fmuladd32x4(v_fneg32x4(v612), v610, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v610, v612));
                v614 = v_fmul32x4(v584, v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3ba3d6dd3ba3d6dd, 0x3ba3d6dd3ba3d6dd), v296 ^ u128(0x3ba3d6dd3ba3d6dd, 0x3ba3d6dd3ba3d6dd)));
                v615 = v_select32x4(v_eq32x4(v585 & u128(0x100000001, 0x100000001), 0), u128(0x3f7fff2e3f7fff2e, 0x3f7fff2e3f7fff2e), v296 ^ u128(0x3f7fff2e3f7fff2e, 0x3f7fff2e3f7fff2e));
                v616 = v296 ^ v603;
                v617 = (uint32_t)v614;
                v618 = v_shuffle32x4(v616, v603, 0, 5, 2, 7);
                v619 = v_shuffle32x4(v616, v603, 4, 1, 2, 7);
                v620 = v_fadd32x4(v613, v613);
                v621 = v_fcmp_olt32x4(v620, 0);
                local_3d28 = local_3f88;
                local_3d38 = v_fmuladd32x4(v_shuffle32x4(v614, v614, 2, 2, 6, 6), v_shuffle32x4(v619, v619, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v614, v614, 1, 1, 5, 5), v_shuffle64x2(v603, v616, 1, 2), v_fmuladd32x4(v_shuffle32x4(v617, v617, 0, 0, 0, 0), v_shuffle32x4(v618, v618, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v615, v615, 3, 3, 7, 7), v603))));
                sub_1453c6cc0(local_3cd8, &local_3d28, ((struct s_14007c4d0_32 *)(&local_3d38)));
                v622 = *(uint32_u *)&local_3cd8[12];
                v623 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v622, v622, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v624 = v605 & v623;
                v625 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v624);
                v626 = v_fmul32x4(v623, v623);
                v627 = v_fmuladd32x4(v_fmul32x4(v626, v626), v_fmuladd32x4(v624, v_fmuladd32x4(v624, v_fmuladd32x4(v624, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v624, v_fmuladd32x4(v624, v_fmuladd32x4(v624, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v628 = rsqrtps(v625);
                v629 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v625) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v628, v628), v625), u128(0x3f0000003f000000, 0x3f0000003f000000)), v628, v628), v625);
                v630 = v_select32x4(v623, v_fmuladd32x4(v_fneg32x4(v627), v629, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v627, v629));
                v631 = v_fadd32x4(v630, v630);
                v632 = v_fcmp_olt32x4(v631, 0);
                v633 = as_f32(as_u32(f32_fma(-6.2831855f, as_f32((uint32_t)v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v620, v_select32x4(v621, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v621, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))))), as_f32((uint32_t)v620))) & (uint32_t)v605);
                v634 = as_f32((uint32_t)v605 & as_u32(f32_fma(-6.2831855f, as_f32((uint32_t)v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v631, v_select32x4(v632, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v632, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))))), as_f32((uint32_t)v631)))) - v633;
                v521 = as_f32((uint32_t)*(uint128_t *)local_3fa8);
                if (!(v634 > 0.0f)) {
                    v523 = v521;
                } else {
                    v523 = f32_max_x86(0.0f, 3.0f - v633) * 100.0f * v634;
                }
            }
            v635 = f32_min_x86(v521, v523);
            v636 = local_3f78;
            v637 = (uint128_t)as_u32(v635 * 0.31830987f);
            v638 = v_shuffle32x4(v637, v637, 0, 0, 0, 0);
            v639 = (uint128_t)as_u32(v635 * 0.5f);
            v640 = v_ftosi_rtz32x4(v_fadd32x4(v638, (v296 & v638) | local_3f68));
            v641 = v_sitof32x4(v640);
            v642 = v_fmuladd32x4(v641, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v641, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v639, v639, 0, 0, 0, 0)));
            v643 = v_fmul32x4(v642, v642);
            v644 = v_fmuladd32x4(v_fmul32x4(v643, v642), v_fmuladd32x4(v643, v_fmuladd32x4(v643, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v642);
            v645 = v_fmuladd32x4(v643, v_fmuladd32x4(v643, v_fmuladd32x4(v643, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v646 = v640 & local_3f98;
            v647 = v_select32x4(v_eq32x4(v646, 0), v644, v645);
            v648 = v_select32x4(v_sub32x4(0, v646), v644, v645);
            v649 = *(uint128_t *)a1;
            v650 = v_select32x4(v_eq32x4(v_sub32x4(v640, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v636, 0), v648, v296 ^ v648);
            v651 = v_fmul32x4(v_select32x4(v_eq32x4(v640 & v636, 0), v647, v296 ^ v647), local_3fb8);
            v652 = v296 ^ v649;
            v653 = v_shuffle32x4(v652, v649, 0, 5, 2, 7);
            v654 = (uint32_t)v651;
            v655 = v_shuffle32x4(v652, v649, 4, 1, 2, 7);
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v651, v651, 2, 2, 6, 6), v_shuffle32x4(v655, v655, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v651, v651, 1, 1, 5, 5), v_shuffle64x2(v649, v652, 1, 2), v_fmuladd32x4(v_shuffle32x4(v654, v654, 0, 0, 0, 0), v_shuffle32x4(v653, v653, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v650, v650, 3, 3, 7, 7), v649))));
            v656 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
            if (v656 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))) {
                v657 = 0;
            } else {
                v658 = VCALL(local_3c38, 30)(local_3c38, v656);
                VCALL(local_3c38, 33)(local_3c38, (uint32_t)v658, local_3e48);
                v657 = *(uint128_t *)&local_3e48[16];
            }
            VCALL(local_3c38, 17)(local_3c38, local_3e48);
            v659 = *(uint128_t *)&local_3e48[16];
            v660 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v659, v_shuffle32x4(v659, *(uint128_u *)&local_3e48[32], 3, 0, 7, 4), 3, 3, 6, 4)), v657);
            VCALL(local_3c38, 17)(local_3c38, local_3e88);
            v661 = *(uint128_t *)&local_3e88[48];
            v662 = (uint32_t)v660;
            v663 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v664 = v_fmuladd32x4(v_shuffle32x4(v660, v660, 2, 2, 6, 6), *(uint128_u *)&local_3e88[32], v_fmuladd32x4(v_shuffle32x4(v660, v660, 1, 1, 5, 5), *(uint128_u *)&local_3e88[16], v_fmuladd32x4(v_shuffle32x4(v662, v662, 0, 0, 0, 0), *(uint128_u *)local_3e88, v661)));
            v665 = v_shuffle32x4(v664, v661, 0, 1, 2, 7);
            v666 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v663), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v663, v663), v665));
            v667 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v666));
            v668 = v_shuffle32x4(v_shuffle32x4(v664, v_fmuladd32x4(v_fneg32x4(v666), u128(0x4200000042000000, 0x4200000042000000), v665), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v667, v667, 0, 0, 0, 0), v661), 0, 1, 2, 7);
            v669 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v668, v668, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v670 = ((char *)((void *)v3)) + 32;
            *(uint128_t *)v670 = v_fmuladd32x4(v_shuffle64x2(v669, v669, 1, 3), 0x4200000042000000, v668);
            *(uint128_t *)v3 = *(uint128_t *)a1;
            *(uint128_t *)(((char *)((void *)v3)) + 48) = *(uint128_t *)v670;
            *(uint128_t *)(((char *)((void *)v3)) + 64) = 0;
            *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)v513;
            v3->f0x60_8 = 1;
            *(ptr_u *)local_3c38 = (void *)&g_146696f80;
            sub_144e2aa90(local_3c28);
        }
    } else {
        a1->f0x68_32 = v5 & 0xfffffffb;
        a1->f0x6c_8 = 0;
        v3->f0x60_8 = 0;
    }
    return;
}

void sub_141bdc390(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v5, v6;
    void *v2;
    int16_t v3;
    uint32_t v4, v7;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(ptr_u *)a2;
    local_f0 = a1;
    v3 = ((uint16_t (*)(FD_ANYARGS))VTCALL(v2, 5))(a2, 0);
    if (v3 >= 1) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            VCALL(a2, 6)(a2, &local_78, v4);
            local_b8 = local_78;
            sub_1412bc1d0(((struct s_14001cf40_32 *)(&local_b8)), &local_98);
            sub_14069e2c0(((struct s_14001cf40_32 *)(&local_b8)), &local_a8);
            v6 = local_98;
            local_d8 = local_a8;
            local_c8 = v1;
            local_e8 = v6;
            sub_141bdc4c0(&local_88, ((struct s_14001cf40_32 *)(&local_b8)), &local_c8, &local_d8, ((uint64_t)(&local_e8)));
            v5 = v_fadd32x4(v5, local_88);
            v7 = v4 + 1;
            if ((uint16_t)v3 == (uint16_t)v7) {
                *(uint128_t *)local_f0 = v5;
                return;
            }
            v4 = v7;
        }
    }
    v5 = 0;
    *(uint128_t *)local_f0 = v5;
    return;
}

void sub_141bdc4c0(void *a1, struct s_141bdc4c0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v7;
    struct class_146696f80 *v3;
    uint32_t v5, v6, v10, v11;
    uint64_t v8, v9;
    uint8_t local_108[20];
    uint8_t local_f0[20];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct class_146696f80 *)a2->f0x0_64;
    v4 = *(uint128_t *)a5;
    v5 = (uint32_t)sub_14536b190(v3, a2->f0x8_32);
    if (v5 != 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            sub_1451e9330(((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, ((struct s_14031f560_33 *)(local_108)), v6);
            v8 = *(uint64_u *)local_108;
            v9 = *(uint64_u *)&local_108[8];
            v10 = *(uint32_u *)&local_108[16];
            local_b8 = v4;
            local_c8 = v1;
            local_d8 = v2;
            *(uint64_u *)local_f0 = v8;
            *(uint64_u *)&local_f0[8] = v9;
            *(uint32_u *)&local_f0[16] = v10;
            sub_14536b780(v9, local_98);
            sub_1412bc4c0(&local_a8, v3, ((struct s_1400e24b0_2 *)(local_f0)), local_98, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
            v7 = v_fadd32x4(v7, local_a8);
            v11 = v6 + 1;
            if (v5 == v11) {
                *(uint128_t *)a1 = v7;
                return;
            }
            v6 = v11;
        }
    }
    v7 = 0;
    *(uint128_t *)a1 = v7;
    return;
}

void sub_141bdc630(uint64_t a1, struct class_146699460 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v5, v10, v11, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26;
    int16_t v4;
    uint32_t v6, v8, v9, v13, v27;
    struct class_146696f80 *v7;
    struct s_141bdc630_32 *v12;
    uint64_t v20;
    uint8_t local_1c8[32];
    uint8_t local_1a8[20];
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)(uint64_t)a2->vt;
    *(uint64_u *)&local_1c8[24] = a1;
    ((struct class_146699460_vtbl *)v1)->vf6(a2, local_108, 0);
    sub_1412bc1d0(((struct s_14001cf40_32 *)(local_108)), &local_e8);
    v2 = *(uint128_t *)a3;
    v3 = local_e8;
    v4 = ((uint16_t (*)(FD_ANYARGS))a2->vt->vf5)(a2, 0);
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        do {
            a2->vt->vf6(a2, &local_f8, v6);
            *(uint128_t *)local_1c8 = local_f8;
            v7 = ((struct class_146696f80 *)(*(ptr_u *)local_1c8));
            v8 = *(uint32_u *)&local_1c8[8];
            v9 = (uint32_t)sub_14536b190(v7, v8);
            if (v9 != 1) {
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    sub_1406a1720(((struct s_14001cf40_32 *)(local_1c8)), local_178);
                    v10 = *(uint128_t *)local_178;
                }
            } else {
                sub_1451e9330(v7, v8, ((struct s_14031f560_33 *)(local_1a8)), 0);
                sub_1406a1d70(((struct s_1400e24b0_2 *)(local_1a8)), &local_188);
                v11 = local_188;
                v12 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_1a8));
                v13 = *(uint32_u *)&local_1a8[16];
                sub_14536b740(v12, *(uint64_u *)&local_1a8[8], ((struct s_14029a420_1 *)(local_178)));
                v14 = *(uint128_t *)local_178;
                v15 = *(uint128_t *)&local_178[16];
                v16 = *(uint128_t *)&local_178[32];
                v17 = *(uint128_t *)&local_178[48];
                if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
                    v18 = u128(0x3f80000000000000, 0x0);
                    v19 = 0;
                } else {
                    v20 = VCALL(v12, 30)(v12, v13);
                    VCALL(v12, 33)(v12, (uint32_t)v20, local_178);
                    v18 = *(uint128_t *)local_178;
                    v19 = *(uint128_t *)&local_178[16];
                }
                v21 = (uint32_t)v11;
                v22 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v16, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v15, v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14, v17)));
                v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                v24 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
                v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v23, v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
                v26 = v_fadd32x4(v25, v25);
                v10 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fadd32x4(v22, v19)), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
            }
            *(uint128_t *)local_178 = v10;
            sub_1415f9490(((struct s_14001cf40_32 *)(local_108)), &local_188, local_178);
            local_128 = local_188;
            local_118 = v2;
            local_138 = v3;
            sub_141bdc4c0(local_1a8, ((struct s_14001cf40_32 *)(local_1c8)), &local_118, &local_128, ((uint64_t)(&local_138)));
            v5 = v_fadd32x4(v5, *(uint128_u *)local_1a8);
            v27 = v6 + 1;
            v6 = v27;
        } while ((uint16_t)v4 != (uint16_t)v6);
    }
    *(uint128_t *)*(uint64_u *)&local_1c8[24] = v5;
    return;
}
