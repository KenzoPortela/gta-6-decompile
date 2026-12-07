#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140086fc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400eb890.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ee3a0.h"
#include "americas/src/sub_story/game/system/system_140126940.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140432eb0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee90.h"
#include "americas/src/sub_story/game/control/control_14160bca0.h"
#include "americas/src/sub_story/game/text/text_1418a39a0.h"
#include "americas/src/sub_story/game/physics/physics_142117f70.h"
#include "americas/src/sub_story/game/physics/physics_142119ae0.h"
#include "americas/src/sub_story/game/physics/physics_142119c30.h"
#include "americas/src/sub_story/game/physics/physics_142119e50.h"
#include "americas/src/sub_story/game/physics/physics_14211a9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef8c0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/physics/physics_1447d49f0.h"
#include "americas/src/sub_story/game/physics/physics_1447d4c50.h"
#include "americas/src/sub_story/game/physics/physics_1447d4eb0.h"
#include "americas/src/sub_story/game/physics/physics_1447d51d0.h"
#include "americas/src/sub_story/game/physics/physics_1447d5350.h"
#include "americas/src/sub_story/game/physics/physics_1447d54e0.h"
#include "americas/src/sub_story/game/physics/physics_1447d5690.h"
#include "americas/src/sub_story/game/physics/physics_1447d5860.h"
#include "americas/src/sub_story/game/physics/physics_1447d5a60.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/physics/physics_1447de7e0.h"
#include "americas/src/sub_story/game/physics/physics_1447dee80.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447f12a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f76f90.h"
#include "americas/src/sub_story/game/peds/peds_144f76fb0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a6590.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef310.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"
#include "americas/src/sub_story/game/physics/physics_145f297d0.h"
#include "americas/src/sub_story/game/physics/physics_145f29a70.h"
#include "americas/src/sub_story/game/system/system_145f29b90.h"
#include "americas/src/sub_story/game/system/system_145f29bc0.h"
#include "americas/src/sub_story/game/system/system_145f29be0.h"
#include "americas/src/sub_story/game/physics/physics_145f29e10.h"
#include "americas/src/sub_story/game/physics/physics_145f29e70.h"
#include "americas/src/sub_story/game/physics/physics_145f29e90.h"
#include "americas/src/sub_story/game/physics/physics_145f29f00.h"
#include "americas/src/sub_story/game/physics/physics_145f2a020.h"
#include "americas/src/sub_story/game/physics/physics_145f2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_145f2a1e0.h"
#include "americas/src/sub_story/game/physics/physics_145f2a2f0.h"
#include "americas/src/sub_story/game/physics/physics_145f2a380.h"
#include "americas/src/sub_story/game/physics/physics_145f2a3a0.h"
#include "americas/src/sub_story/game/physics/physics_145f2a470.h"
#include "americas/src/sub_story/game/physics/physics_145f2a5e0.h"
#include "americas/src/sub_story/game/physics/physics_145f2a650.h"
#include "americas/src/sub_story/game/physics/physics_145f2a7b0.h"

int32_t sub_144f6ad10(struct s_144f6ad10_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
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
    uint64_t v1, v3, v18, v53, v54, v55, v56, v57, v67, v68, v71, v72, v73, v74, v76, v78, v80, v82, v84,
        v86, v92, v93, v94, v100, v101, v103, v104, v110, v112, v113, v127, v136, v137, v139, v140, v141,
        v142, v143, v145, v146, v150, v151, v153, v154, v157, v158, v163, v164, v171, v172, v174, v175,
        v187, v200, v210, v212, v213, v215, v241, v242, v244, v248, v249, v250, v251, v253, v256, v257,
        v261, v262, v264, v265, v266, v271, v272, v276, v277, v278, v280, v281, v282, v288, v289, v293,
        v294, v298, v299, v303, v304, v305, v306, v307, v310, v311, v317, v318, v319, v324, v325, v326,
        v328, v330, v332, v337, v339, v340, v341, v346, v347, v348, v351, v359, v360, v361, v366, v367,
        v368, v371, v374, v379, v380, v386, v395, v402, v409, v411, v412, v413, v415, v416, v422, v423,
        v430, v431, v432, v434, v441, v443, v448, v449, v454, v461, v462, v463, v465, v468, v484, v488,
        v489, v490, v491, v501, v502, v505, v506, v508, v510, v512, v514, v516, v518, v524, v525, v526,
        v532, v533, v535, v536, v539, v542, v544, v545, v556, v559, v568, v569, v571, v572, v573, v574,
        v575, v577, v578, v582, v583, v585, v586, v589, v590, v595, v596, v602, v603, v606, v607, v619,
        v642, v644, v645, v647, v649, v674, v675, v678, v682, v683, v684, v685, v687, v690, v691, v695,
        v696, v698, v699, v700, v705, v706, v711, v712, v713, v715, v716, v717, v723, v724, v728, v729,
        v733, v734, v738, v739, v741, v742, v743, v746, v747, v753, v754, v759, v760, v761, v763, v765,
        v768, v773, v774, v779, v780, v781, v784, v788, v793, v794, v799, v800, v801, v804, v808, v813,
        v814, v818, v827, v833, v840, v842, v843, v844, v846, v847, v852, v853, v860, v861, v862, v864,
        v872, v877, v882, v883, v890, v891, v892, v894, v897, v906;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v13, v16, v19, v21, v22, v25, v27, v28, v36, v48, v58,
        v59, v60, v61, v64, v87, v96, v128, v129, v131, v135, v148, v156, v162, v168, v169, v179, v182,
        v196, v204, v239, v254, v259, v269, v275, v286, v291, v296, v301, v308, v312, v313, v315, v316,
        v321, v322, v333, v334, v335, v338, v343, v344, v354, v355, v357, v358, v363, v364, v375, v381,
        v383, v385, v388, v389, v391, v393, v397, v398, v399, v400, v404, v405, v407, v408, v417, v418,
        v420, v421, v425, v426, v428, v429, v444, v450, v451, v452, v453, v456, v457, v459, v460, v469,
        v470, v471, v473, v474, v475, v476, v477, v478, v479, v480, v482, v492, v493, v494, v495, v496,
        v498, v519, v528, v560, v561, v563, v567, v580, v588, v594, v600, v601, v611, v614, v615, v620,
        v629, v634, v672, v688, v693, v703, v710, v721, v726, v731, v736, v744, v749, v750, v751, v752,
        v756, v757, v769, v770, v771, v772, v776, v777, v789, v790, v791, v792, v796, v797, v809, v815,
        v816, v817, v820, v821, v823, v825, v829, v830, v831, v832, v835, v836, v838, v839, v848, v849,
        v850, v851, v855, v856, v858, v859, v873, v878, v879, v880, v881, v885, v886, v888, v889, v899,
        v900, v901, v902, v903, v904, v905;
    float v6, v14, v20, v23, v26, v29, v34, v38, v39, v42, v44, v46, v52, v63, v188, v201, v207, v481,
        v487, v497, v621, v631, v639, v667, v907;
    bool v12, v41, v50, v245, v268, v679, v702, v909;
    uint128_t v15, v17, v33, v35, v40, v51, v65, v95, v105, v106, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v155, v189, v194, v202, v203, v206, v208, v211, v214, v216, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v329, v414, v485, v499, v527, v537, v538, v546, v547, v548, v549, v550, v551,
        v552, v553, v554, v555, v587, v622, v626, v632, v633, v637, v640, v643, v646, v648, v650, v651,
        v652, v653, v654, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v665, v666, v668,
        v669, v670, v671, v764, v845;
    int32_t v24, v30, v43, v45, v47, v62, v102, v107, v111, v124, v183, v184, v190, v442, v472, v483,
        v534, v543, v616, v623, v627, v628, v898, v908;
    double v31, v32;
    struct s_144f6ad10_82 *v37;
    uint8_t v49, v130, v180, v181, v185, v186, v191, v192, v193, v195, v197, v198, v314, v336, v356, v382,
        v384, v401, v419, v486, v562, v612, v613, v617, v618, v624, v625, v630, v910, v911;
    void *v66, *v70, *v75, *v77, *v81, *v83, *v88, *v89, *v97, *v98, *v108, *v109, *v125, *v126, *v132,
        *v133, *v138, *v144, *v147, *v149, *v159, *v160, *v161, *v165, *v166, *v167, *v170, *v176, *v177,
        *v178, *v205, *v217, *v240, *v243, *v247, *v255, *v258, *v260, *v263, *v267, *v270, *v274, *v279,
        *v283, *v287, *v290, *v292, *v295, *v297, *v300, *v302, *v309, *v331, *v350, *v352, *v353, *v370,
        *v372, *v373, *v376, *v377, *v392, *v394, *v396, *v433, *v436, *v437, *v439, *v445, *v446, *v464,
        *v466, *v467, *v500, *v504, *v507, *v509, *v513, *v515, *v520, *v521, *v529, *v530, *v540, *v541,
        *v557, *v558, *v564, *v565, *v570, *v576, *v579, *v581, *v591, *v592, *v593, *v597, *v598, *v599,
        *v604, *v608, *v609, *v610, *v635, *v636, *v673, *v677, *v681, *v689, *v692, *v694, *v697, *v701,
        *v704, *v708, *v709, *v714, *v718, *v722, *v725, *v727, *v730, *v732, *v735, *v737, *v740, *v745,
        *v748, *v766, *v767, *v783, *v785, *v786, *v787, *v803, *v805, *v806, *v807, *v810, *v811, *v824,
        *v826, *v828, *v863, *v866, *v867, *v869, *v871, *v874, *v875, *v893, *v895, *v896;
    struct s_144f6ad10_32 *v69;
    int64_t v79, v85, v209, v511, v517, v641;
    struct s_144f6ad10_34 *v90, *v134, *v199, *v522, *v566, *v638;
    struct s_144f6ad10_35 *v91, *v523;
    struct s_144f6ad10_36 *v99, *v447, *v531, *v876;
    struct s_144f6ad10_37 *v152;
    struct s_144f6ad10_53 *v173;
    uint16_t v246, v252, v680, v686;
    struct s_144f6ad10_44 *v273;
    struct s_144f76210_1 *v284;
    struct s_144f6ad10_39 *v285, *v720;
    struct s_144f6ad10_55 *v320;
    struct s_144f6ad10_57 *v323;
    struct s_144f6ad10_67 *v327;
    struct s_144f6ad10_58 *v342;
    struct s_144f6ad10_60 *v345;
    struct s_144f6ad10_68 *v349;
    struct s_144f6ad10_61 *v362;
    struct s_144f6ad10_63 *v365;
    struct s_144f6ad10_69 *v369;
    struct s_144f6ad10_40 *v378, *v812;
    struct s_144f6ad10_42 *v387, *v390;
    struct s_144f6ad10_41 *v403, *v406, *v410, *v424, *v427;
    v256_t v435, v438, v440, v865, v868, v870;
    struct s_144f6ad10_43 *v455, *v458;
    struct s_144f6ad10_45 *v503;
    struct s_144f6ad10_47 *v584;
    struct s_144f6ad10_54 *v605;
    struct s_144f6ad10_48 *v676;
    struct s_144f6ad10_52 *v707;
    struct s_144f76210_1 *v719;
    struct s_144f6ad10_70 *v755;
    struct s_144f6ad10_72 *v758;
    struct s_144f6ad10_83 *v762;
    struct s_144f6ad10_73 *v775;
    struct s_144f6ad10_75 *v778;
    struct s_144f6ad10_84 *v782;
    struct s_144f6ad10_76 *v795;
    struct s_144f6ad10_78 *v798;
    struct s_144f6ad10_85 *v802;
    struct s_144f6ad10_50 *v819, *v822;
    struct s_144f6ad10_49 *v834, *v837, *v841, *v854, *v857;
    struct s_144f6ad10_51 *v884, *v887;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[48];
    uint8_t local_258[64];
    uint8_t local_218[48];
    uint8_t local_1e8[104];
    uint8_t local_180[152];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x1bc_32;
    v2 = a1->f0x34_32;
    v3 = (int32_t)a1->f0x14c_32;
    *(ptr_u *)&local_180[136] = a1;
    *(uint64_u *)&local_218[16] = v1;
    *(uint32_u *)&local_180[148] = v2;
    v4 = (v2 >> 8) & 1;
    *(uint32_u *)&local_180[116] = v4;
    if (v4 != 0) {
        v5 = a1->f0x30_32;
        v6 = a1->f0x18_f32;
        v7 = (v5 >> 4) & 0x1ff;
        v8 = (v5 >> 13) & 0x1ff;
        v9 = v5 >> 22;
        v10 = v7 < v9 ? v7 : v9;
        v11 = v5 & 0xf;
        v12 = v11 == 0;
        if (__builtin_expect(!!(v12 || v7 < v8), 0)) {
            v13 = v7 < v8 ? v8 : v10;
            v14 = v6 * (float)(int32_t)v13;
            a1->f0x48_f32 = v14;
            if (v12) {
                v15 = (uint128_t)as_u32(v14);
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v16 = *(uint32_u *)&local_180[148];
                v17 = (uint128_t)as_u32(v6);
                v18 = v13;
            } else {
                v19 = v7;
                v20 = v6;
                v18 = v13;
                v21 = v11;
                v15 = (uint128_t)as_u32(v14);
                do {
                    v22 = v19 << 1;
                    v23 = v20 * 0.5f;
                    v24 = v22 < v8 ? v8 : (v22 < v9 ? v22 : v9);
                    v18 = (uint32_t)v18 + v24;
                    v15 = insert128(v15, as_u32(f32_fma(v23, (float)v24, as_f32((uint32_t)v15))), 0, 32);
                    v19 = v22;
                    v20 = v23;
                    v21 = v21 - 1;
                } while (v21 != 0);
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v16 = *(uint32_u *)&local_180[148];
                a1->f0x48_32 = v15;
                v17 = (uint128_t)as_u32(v6);
            }
        } else {
            v25 = v7;
            v26 = v6;
            v18 = v10;
            v27 = v11;
            v15 = (uint128_t)as_u32(v6 * (float)(int32_t)v10);
            do {
                v28 = v25 << 1;
                v29 = v26 * 0.5f;
                v30 = v28 < v8 ? v8 : (v28 < v9 ? v28 : v9);
                v18 = (uint32_t)v18 + v30;
                v15 = insert128(v15, as_u32(f32_fma(v29, (float)v30, as_f32((uint32_t)v15))), 0, 32);
                v25 = v28;
                v26 = v29;
                v27 = v27 - 1;
            } while (v27 != 0);
            v16 = v2;
            a1->f0x48_32 = v15;
            v17 = (uint128_t)as_u32(v6);
        }
    } else {
        v15 = a1->f0x48_32;
        v16 = v2;
        v17 = 0;
        v18 = 0;
    }
    v31 = (double)as_f32((uint32_t)v15) + a1->f0x50_f64;
    a1->f0x50_f64 = v31;
    v32 = v31 - a1->f0x58_f64;
    v33 = insert128(v15, as_u64(v32), 0, 64);
    v34 = (float)v32;
    v35 = insert128(v33, as_u32(v34), 0, 32);
    if (__builtin_expect(!!(!((v16 >> 8) & 1)), 0)) {
        v36 = a1->f0x14_32;
        if (v36 != 0) {
            if (v36 != 1) {
                if (v36 != 2) {
                    v18 = v34 > 0.0f;
                    v17 = v35;
                } else {
                    v37 = ((struct s_144f6ad10_82 *)(*(ptr_u *)&local_180[136]));
                    v38 = v37->f0x18_f32;
                    v39 = v37->f0x60_f32;
                    v40 = v_ftosi_rtz32x4(v_fround_rup32x4(v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v38 * 1.25f), (uint128_t)as_u32(v38), 0, 4, 2, 3))));
                    v41 = (!(0.0f >= v39) | ((int32_t)v40 >= (int32_t)(uint32_t)(v40 >> 32))) != 0;
                    if (v41) {
                        v42 = v39 - as_f32((uint32_t)v15);
                    } else {
                        v42 = 0.25f;
                    }
                    v43 = v41 ? (uint32_t)(v40 >> 32) : (uint32_t)v40;
                    *(float_u *)(*(uint64_u *)&local_180[136] + 96) = v42;
                    if (v43 < 1) {
                        v18 = (uint32_t)v43;
                        v17 = 0;
                    } else {
                        v18 = (uint32_t)v43;
                        v17 = insert128(v33, as_u32(v34 / (float)v43), 0, 32);
                    }
                }
                v16 = *(uint32_u *)&local_180[148];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            } else {
                v44 = f32_round_ceil(v34 / a1->f0x18_f32);
                v45 = f32_to_i32_trunc(v44);
                if (v45 < 1) {
                    v18 = (uint32_t)v45;
                    v17 = 0;
                } else {
                    v18 = (uint32_t)v45;
                    v17 = insert128(v33, as_u32(v34 / v44), 0, 32);
                }
            }
        } else {
            v46 = a1->f0x18_f32;
            v47 = f32_to_i32_trunc(f32_round_floor(v34 / v46));
            if (v47 > 0) {
                v18 = (uint32_t)v47;
                v17 = (uint128_t)as_u32(v46);
            } else {
                v18 = (uint32_t)v47;
                v17 = 0;
            }
        }
    }
    *(uint64_u *)&local_288[40] = v3;
    *(uint64_u *)&local_218[24] = v18;
    v48 = v16 & 0x100;
    *(ptr_u *)&local_180[48] = ((char *)((void *)a1)) + 328;
    *(ptr_u *)&local_180[56] = ((char *)((void *)a1)) + 440;
    v49 = v48 != 0 ? v48 >> 8 : (uint32_t)((int32_t)v18 > 0);
    v50 = (int32_t)v18 < 1;
    if (!v50) {
        if (v49 != 0) {
            *(uint64_u *)&local_1e8[48] = 0;
            *(uint64_u *)local_180 = 0x100000001;
            v51 = a1->f0x28_64;
            *(uint64_u *)&local_180[8] = v_fmul32x4(v51, v51);
            v52 = 1.0f / as_f32((uint32_t)v17);
            *(uint32_u *)&local_180[16] = v17;
            *(float_u *)&local_180[20] = v52;
            *(float_u *)&local_180[24] = v52 * v52;
            *(uint32_u *)&local_180[32] = 0xffffffff;
            *(uint8_t *)&local_180[36] = (uint8_t)(v16 >> 9) & 1;
            if (((uint8_t)v16 & 2) == 0) {
                *(uint64_u *)&local_1e8[56] = 0;
                *(uint64_u *)&local_1e8[32] = 0;
                v53 = (uint64_t)&local_318;
            } else {
                v54 = ((v3 << 2) + 15) & 0xfffffffffffffff0;
                ((void (*)(FD_ANYARGS))__chkstk)(1);
                v55 = (uint64_t)&local_318 - v54;
                v56 = a1->f0x104_32;
                *(uint64_u *)&local_1e8[32] = v55;
                v57 = ((v56 << 2) + 15) & 0xfffffffffffffff0;
                ((void (*)(FD_ANYARGS))__chkstk)(1);
                v53 = v55 - v57;
                *(uint64_u *)&local_1e8[56] = v53;
                v18 = __clobbered_r10;
            }
            v58 = a1->f0x30_32;
            *(uint32_u *)&local_180[92] = 0;
            *(uint32_u *)&local_1e8[64] = v18 - 1;
            v59 = (v58 >> 4) & 0x1ff;
            v60 = (v58 >> 13) & 0x1ff;
            v61 = v58 >> 22;
            *(uint32_u *)&local_180[88] = v59;
            *(ptr_u *)&local_1e8[88] = ((char *)((void *)a1)) + 848;
            *(uint32_u *)&local_218[32] = v59 < v60 ? v60 : (v59 < v61 ? v59 : v61);
            *(ptr_u *)&local_180[96] = ((char *)((void *)a1)) + 456;
            *(ptr_u *)&local_1e8[40] = ((char *)((void *)a1)) + 852;
            *(ptr_u *)&local_180[104] = ((char *)((void *)a1)) + 424;
            *(ptr_u *)&local_180[40] = ((char *)((void *)a1)) + 344;
            *(ptr_u *)&local_180[64] = ((char *)((void *)a1)) + 408;
            *(uint64_u *)&local_218[40] = *(uint64_u *)&local_218[16] << 5;
            v62 = 0;
            do {
                v63 = as_f32((uint32_t)v17) / as_f32((uint32_t)v35);
                *(uint32_u *)&local_180[28] = v62;
                *(uint32_u *)&local_180[144] = v62;
                v64 = a1->f0x22c_32;
                v65 = v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0);
                if (v64 != 0) {
                    v66 = (void *)a1->f0x230_64;
                    v67 = (uint64_t)v64 << 3;
                    v68 = 0;
                    for (;;) {
                        v69 = ((struct s_144f6ad10_32 *)(*(ptr_u *)(((char *)(v66)) + v68)));
                        if (v69 != NULL) {
                            *(uint128_t *)local_218 = v65;
                            v70 = (void *)v69->f0x0_64;
                            v71 = *(uint64_u *)(((char *)(v70)) + 72);
                            if (__builtin_expect(!!(v71 != (uint64_t)class_14667dae0__vf9), 0)) {
                                if (__builtin_expect(!!(v71 != (uint64_t)class_14667d1e0__vf9), 0)) {
                                    if (v71 != (uint64_t)class_14667d9c0__vf9) {
                                        v72 = v53 - 32;
                                        ((fn_t)v71)(v69, local_218);
                                        v53 = v72 + 32;
                                    } else {
                                        v73 = *(uint64_u *)(((char *)(v70)) + 16);
                                        if (v73 != (uint64_t)sub_1406b05c0) {
                                            v74 = v53 - 32;
                                            ((fn_t)v73)(v69, sub_1406b05c0, v71);
                                            v53 = v74 + 32;
                                        }
                                    }
                                } else {
                                    v75 = (void *)v69->f0x30_64;
                                    v76 = v69->f0x40_64;
                                    v77 = (void *)v69->f0x50_64;
                                    v78 = *(uint64_u *)(((char *)(v70)) + 16);
                                    if (v78 != (uint64_t)class_14667d1e0__vf2) {
                                        v79 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v78))(v69, class_14667d1e0__vf2, v75, v77);
                                        v16 = *(uint32_u *)&local_180[148];
                                    } else {
                                        v79 = v69->f0x10_16;
                                    }
                                    *(uint128_t *)local_258 = *(uint128_t *)local_218;
                                    v80 = v53 - 48;
                                    *(uint64_u *)(v53 - 16) = v76;
                                    sub_144f705e0(local_258, v79, v75, v77, __unset(stack_28));
                                    v53 = v80 + 48;
                                }
                            } else {
                                v81 = (void *)v69->f0x28_64;
                                v82 = v69->f0x38_64;
                                v83 = (void *)v69->f0x48_64;
                                v84 = *(uint64_u *)(((char *)(v70)) + 16);
                                if (__builtin_expect(!!(v84 != (uint64_t)sub_144f73280), 1)) {
                                    v85 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v84))(v69, sub_144f73280, v81, v83);
                                    v16 = *(uint32_u *)&local_180[148];
                                } else {
                                    v85 = *(uint32_u *)(v69->f0x68_64 + 20);
                                }
                                *(uint128_t *)local_258 = *(uint128_t *)local_218;
                                v86 = v53 - 48;
                                *(uint64_u *)(v53 - 16) = v82;
                                sub_144f6f890(local_258, v85, v81, v83, __unset(stack_28));
                                v53 = v86 + 48;
                            }
                        }
                        v68 = v68 + 8;
                        if (v67 == v68) break;
                    }
                }
                v87 = a1->f0x104_32;
                if (__builtin_expect(!!(v87 != 0), 1)) {
                    v88 = (void *)a1->f0x108_64;
                    v89 = ((char *)(v88)) + ((uint64_t)v87 << 3);
                    do {
                        v90 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v88));
                        if (v90 == NULL) goto continue_b32;
                        v91 = (struct s_144f6ad10_35 *)v90->f0x90_64;
                        if (v91 == NULL) goto continue_b32;
                        if (v91->f0x24_32 == 0) goto continue_b32;
                        v92 = 0;
                        v93 = 0;
                        for (;;) {
                            v92 = v92 + 1;
                            v94 = v91->f0x18_64 + v93;
                            v95 = *(uint128_t *)v94;
                            *(uint128_t *)v94 = v_fmuladd32x4(v65, v_fsub32x4(*(uint128_t *)(v91->f0x28_64 + v93), v95), v95);
                            v93 = v93 + 16;
                            if (v92 >= v91->f0x24_32) break;
                        }
                    continue_b32:
                        v88 = ((char *)(v88)) + 8;
                    } while (v88 != v89);
                }
                v96 = a1->f0x2bc_32;
                if (v96 != 0) {
                    v97 = (void *)a1->f0x2c0_64;
                    v98 = ((char *)(v97)) + ((uint64_t)v96 << 3);
                    do {
                        v99 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v97));
                        *(uint128_t *)local_1e8 = v65;
                        v100 = *(uint64_u *)(v99->f0x0_64 + 56);
                        if (v100 != (uint64_t)class_14667dce0__vf7) {
                            if (v100 != (uint64_t)class_14667dc90__vf7) {
                                v101 = v53 - 32;
                                ((fn_t)v100)(v99, local_1e8);
                                v53 = v101 + 32;
                            } else {
                                v102 = v99->f0xc_32;
                                if (v63 != 1.0f) {
                                    if (v102 < 1) goto continue_b45;
                                    v103 = (uint64_t)(uint32_t)v102 << 5;
                                    v104 = 0;
                                    do {
                                        v105 = *(uint128_t *)(v99->f0x10_64 + v104);
                                        *(uint128_t *)(v99->f0x30_64 + v104) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v99->f0x20_64 + v104), v105), *(uint128_u *)local_1e8, v105);
                                        v106 = *(uint128_t *)(v99->f0x10_64 + v104 + 16);
                                        *(uint128_t *)(v99->f0x30_64 + v104 + 16) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v99->f0x20_64 + v104 + 16), v106), *(uint128_u *)local_1e8, v106);
                                        v104 = v104 + 32;
                                    } while (v103 != v104);
                                } else {
                                    v107 = v102;
                                    v108 = (void *)v99->f0x30_64;
                                    v109 = (void *)v99->f0x20_64;
                                    v110 = v53 - 32;
                                    memcpy(v108, v109, (int64_t)v107 << 5);
                                    v53 = v110 + 32;
                                }
                            }
                        } else {
                            v111 = v99->f0x1c_32;
                            if (v63 != 1.0f) {
                                if (v111 < 1) goto continue_b45;
                                v112 = (uint64_t)(uint32_t)v111 << 5;
                                v113 = 0;
                                do {
                                    v114 = *(uint128_t *)(v99->f0x20_64 + v113);
                                    *(uint128_t *)(v99->f0x40_64 + v113) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v99->f0x30_64 + v113), v114), *(uint128_u *)local_1e8, v114);
                                    v115 = *(uint128_t *)(v99->f0x30_64 + v113 + 16);
                                    v116 = *(uint128_t *)(v99->f0x20_64 + v113 + 16);
                                    v117 = v_fmul32x4(v116, v115);
                                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                    v119 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), 0), v115 ^ u128(0x8000000080000000, 0x8000000080000000), v115), v116), *(uint128_u *)local_1e8, v116);
                                    v120 = v_fmul32x4(v119, v119);
                                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                                    v123 = rsqrtps(v122);
                                    *(uint128_t *)(v99->f0x40_64 + v113 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v119);
                                    v113 = v113 + 32;
                                } while (v112 != v113);
                            } else {
                                v124 = v111;
                                v125 = (void *)v99->f0x40_64;
                                v126 = (void *)v99->f0x30_64;
                                v127 = v53 - 32;
                                memcpy(v125, v126, (int64_t)v124 << 5);
                                v53 = v127 + 32;
                            }
                        }
                    continue_b45:
                        v97 = ((char *)(v97)) + 8;
                    } while (v97 != v98);
                }
                v128 = a1->f0x34_32;
                if (__builtin_expect(!!((((uint8_t)v128 >> 3) & (*(uint32_u *)&local_180[144] == 0)) != 0), 0)) {
                    a1->f0x35b_8 = 0;
                    v129 = a1->f0x104_32;
                    if (v129 == 0) {
                        v130 = 0;
                        v131 = v128;
                    } else {
                        v132 = (void *)a1->f0x108_64;
                        v133 = ((char *)(v132)) + ((uint64_t)v129 << 3);
                        v130 = 0;
                        do {
                            v134 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v132));
                            if (v134 == NULL) goto continue_b159;
                            v134->f0xf4_16 = 0;
                            v135 = v134->f0x6c_32;
                            if (v135 != 0) {
                                v136 = (uint64_t)v135 << 3;
                                v137 = 0;
                                do {
                                    v138 = *(ptr_u *)(((char *)((void *)v134)) + v137 + 112);
                                    if (__builtin_expect(!!((v134->f0x20_8 & 1) != 0), 0)) {
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v138, 3))(v138)   != 9) goto continue_b154;
                                    }
                                    v139 = *(uint64_u *)(*(uint64_u *)v138 + 80);
                                    if (v139 != (uint64_t)sub_1456b1090) {
                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v139))(v138, v134->f0x60_64, 1, v134->f0x40_64)   != 0) {
                                            v134->f0xf4_8 = 1;
                                        }
                                    }
                                    v140 = *(uint64_u *)(*(uint64_u *)v138 + 88);
                                    if (v140 == (uint64_t)sub_1456b1090) goto continue_b154;
                                    v141 = v134->f0x60_64;
                                    v142 = v134->f0x50_64;
                                    *(uint64_u *)(v53 - 16) = v134->f0x40_64;
                                    *(uint64_u *)(v53 - 8) = v142;
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v140))(v138, v141, v142, 2)   != 0) {
                                        v134->f0xf5_8 = 1;
                                    }
                                continue_b154:
                                    v137 = v137 + 8;
                                } while (v136 != v137);
                            }
                            v143 = *(uint64_u *)v134->f0x0_64;
                            if (v143 != (uint64_t)sub_14503f490) {
                                v143 = ((fn_t)v143)(v134);
                                if ((uint8_t)v143 != 0 && (v134->f0x20_8 & 1) == 0) {
                                    v144 = (void *)v134->f0x128_64;
                                    if (v144 != NULL) {
                                        v145 = v134->f0x40_64;
                                        v146 = v134->f0x60_64;
                                        v147 = *(ptr_u *)v144;
                                        *(uint64_u *)(v53 - 16) = v134->f0x118_64;
                                        VTCALL(v147, 10)(v144, v146, 1, v145,   &v143);
                                    }
                                }
                            }
                            if (a1->f0x35b_8 != 0) {
                                v130 = 1;
                            } else {
                                v130 = v134->f0xf4_8;
                            }
                            v16 = *(uint32_u *)&local_180[148];
                            a1->f0x35b_8 = v130;
                        continue_b159:
                            v132 = ((char *)(v132)) + 8;
                        } while (v132 != v133);
                        v131 = a1->f0x34_32;
                    }
                    a1->f0x35a_8 = a1->f0x35a_8 != 0 ? 1 : (uint32_t)v130;
                } else {
                    v131 = v128;
                }
                *(uint32_u *)&local_180[120] = v131;
                if (((uint8_t)v131 & 0x90) != 0) {
                    memset(((void *)(a1->f0x170_64)), 0, (uint64_t)a1->f0x16c_32 << 4);
                    memset(((void *)(a1->f0x1e0_64)), 0, (uint64_t)a1->f0x1dc_32 << 5);
                }
                v148 = a1->f0x104_32;
                if (v148 != 0) {
                    v149 = (void *)a1->f0x108_64;
                    v150 = (uint64_t)v148 << 3;
                    v151 = 0;
                    do {
                        v152 = ((struct s_144f6ad10_37 *)(*(ptr_u *)(((char *)(v149)) + v151)));
                        if (v152 == NULL) goto continue_b53;
                        v153 = *(uint64_u *)v152->f0x0_64;
                        if (v153 != (uint64_t)sub_14503f490) {
                            v154 = v53 - 32;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v153))(v152)   != 0) {
                                v155 = *(uint128_u *)(((char *)((void *)v152)) + 280);
                                v156 = v152->f0x110_32;
                                v157 = v152->f0x48_64;
                                v158 = v152->f0x58_64;
                                v159 = (void *)v152->f0x50_64;
                                v160 = (void *)v152->f0x40_64;
                                v161 = (void *)v152->f0x60_64;
                                v162 = v152->f0x24_32;
                                local_2c8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                                *(uint128_u *)(v53 - 24) = v155;
                                *(uint64_u *)(v53 - 40) = v157;
                                *(uint32_u *)v154 = v156;
                                *(uint32_u *)(v53 - 48) = v17;
                                *(uint64_u *)(v53 - 56) = v158;
                                *(ptr_u *)(v53 - 64) = &local_2c8;
                                sub_1400eb9b0(v162, v161, v160, v159, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                                goto continue_b53;
                            }
                        }
                        v163 = v152->f0x48_64;
                        v164 = v152->f0x58_64;
                        v165 = (void *)v152->f0x50_64;
                        v166 = (void *)v152->f0x40_64;
                        v167 = (void *)v152->f0x60_64;
                        v168 = v152->f0x24_32;
                        local_2b8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                        *(uint64_u *)(v53 - 24) = v164;
                        *(uint64_u *)(v53 - 8) = v163;
                        *(uint32_u *)(v53 - 16) = v17;
                        *(ptr_u *)(v53 - 32) = &local_2b8;
                        sub_144f6f740(v168, v167, v166, v165, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    continue_b53:
                        v151 = v151 + 8;
                    } while (v150 != v151);
                }
                v169 = a1->f0x114_32;
                if (__builtin_expect(!!(v169 != 0), 0)) {
                    v170 = (void *)a1->f0x118_64;
                    v171 = (uint64_t)v169 << 3;
                    v172 = 0;
                    for (;;) {
                        v173 = ((struct s_144f6ad10_53 *)(*(ptr_u *)(((char *)(v170)) + v172)));
                        if (v173 != NULL) {
                            v174 = v173->f0x30_64;
                            v175 = v173->f0x40_64;
                            v176 = (void *)v173->f0x38_64;
                            v177 = (void *)v173->f0x28_64;
                            v178 = (void *)v173->f0x48_64;
                            v179 = v173->f0x20_32;
                            local_2a8 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                            *(uint64_u *)(v53 - 8) = v174;
                            *(uint32_u *)(v53 - 16) = v17;
                            *(uint64_u *)(v53 - 24) = v175;
                            *(ptr_u *)(v53 - 32) = &local_2a8;
                            sub_1400ed410(v179, v178, v177, v176, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                        }
                        v172 = v172 + 8;
                        if (v171 == v172) break;
                    }
                }
                if (a1->f0x358_8 != 0) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 4256);
                }
                a1->f0x350_64 = 0;
                sub_144f70240(a1, ((struct s_140003340_34 *)(local_180)));
                v180 = a1->f0x24_8;
                v181 = a1->f0x25_8;
                v182 = a1->f0x1c_32;
                v183 = a1->f0x20_32;
                *(uint32_u *)&local_180[32] = 0xffffffff;
                if ((v16 & 0x200) == 0) {
                    sub_144f70ab0(a1, ((struct s_1447dbe40_3 *)(local_180)));
                }
                v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) - as_f32((uint32_t)v17)), 0, 32);
                *(uint8_t *)&local_1e8[16] = v181;
                v184 = v182 - 1;
                *(uint8_t *)&local_180[72] = v180;
                v185 = v180 ^ 1;
                v186 = (v180 | v181) ^ 1;
                v187 = 1;
                v188 = 3.4028235e38f;
                v189 = 0x7f7fffff;
                do {
                    v190 = v187 - 1;
                    *(uint32_u *)&local_180[32] = v190;
                    v191 = v190 < v184;
                    v192 = (uint32_t)v183 == (uint32_t)v187;
                    if (__builtin_expect(!!((v192 | v185 | v191) == 0), 0)) {
                        sub_144f75780(a1);
                    }
                    v193 = v192 | v186 | v191;
                    v194 = sub_144f6f9d0(a1, ((struct s_1447dbe40_3 *)(local_180)));
                    if ((v193 & 1) == 0) {
                        if (*(uint8_t *)&local_180[72] != 0) {
                            v189 = sub_144f73290(((struct s_1400ebd90_0 *)(*(uint64_u *)&local_180[136])));
                        }
                        if ((*(uint8_t *)&local_1e8[16] & 1) != 0) {
                            v188 = as_f32((uint32_t)v194);
                        }
                        v183 = v183;
                    } else {
                        v183 = v183;
                    }
                    a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                    if ((int32_t)v187 >= v183 || !(as_f32((uint32_t)v189) > *(float_u *)&local_180[8])) break;
                    v187 = (uint32_t)v187 + 1;
                } while (v188 > *(float_u *)&local_180[12]);
                a1->f0x64_32 = 0;
                sub_144f6fb70(a1, ((struct s_140003340_34 *)(local_180)));
                if (a1->f0x358_8 == 1) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 0xfeff);
                }
                v195 = *(uint8_t *)&local_180[120] & 0x10;
                v196 = a1->f0x34_32;
                a1->f0x350_64 = 0;
                if (v195 != 0) {
                    v197 = 1;
                } else {
                    v197 = (v196 & 0x40) >> 6;
                }
                if (v197 != 0) {
                    v198 = v196;
                    v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                    v200 = __clobbered_rcx;
                } else {
                    v201 = *(float_u *)&local_180[20];
                    v202 = a1->f0x340_32;
                    v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
                    v204 = a1->f0x104_32;
                    if (v204 == 0) {
                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v200 = v204;
                    } else {
                        v205 = (void *)a1->f0x108_64;
                        v200 = (uint64_t)v205 + ((uint64_t)v204 << 3);
                        v206 = v203 ^ u128(0x8000000080000000, 0x8000000080000000);
                        do {
                            v199 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v205));
                            if (v199 == NULL) goto continue_b74;
                            if ((int32_t)v199->f0x24_32 < 1) goto continue_b74;
                            v207 = *(float_u *)&local_180[16];
                            v208 = (uint128_t)as_u32(0.25f * (v207 * v207));
                            v209 = 0;
                            v210 = 0;
                            do {
                                v211 = *(uint32_u *)(v199->f0x60_64 + (v209 << 2));
                                v209 = v209 + 1;
                                *(uint128_t *)(v199->f0x50_64 + v210) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)(v199->f0x58_64 + v210), v_shuffle32x4(v211, v211, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 240)), v_fsub32x4(*(uint128_t *)(v199->f0x48_64 + v210), *(uint128_u *)(v199->f0x40_64 + v210))), v_shuffle32x4((uint128_t)as_u32(v201), (uint128_t)as_u32(v201), 0, 0, 0, 0));
                                v212 = v199->f0x50_64 + v210;
                                *(uint128_t *)v212 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v212, v206), v203);
                                v210 = v210 + 16;
                            } while (v209 < (int32_t)v199->f0x24_32);
                        continue_b74:
                            v205 = ((char *)(v205)) + 8;
                        } while ((uint64_t)v205 != v200);
                    }
                    if (*(int32_u *)&local_218[16] > 0) {
                        *(uint128_t *)&local_180[120] = v_shuffle32x4((uint128_t)as_u32(v201), (uint128_t)as_u32(v201), 0, 0, 0, 0);
                        *(float_u *)&local_1e8[96] = v201 + v201;
                        *(uint64_u *)&local_288[16] = 0x7fffffff7fffffff;
                        *(uint64_u *)&local_288[24] = 0x7fffffff7fffffff;
                        *(uint64_u *)&local_180[72] = 0x8000000080000000;
                        *(uint64_u *)&local_180[80] = 0x8000000080000000;
                        *(uint128_t *)&local_1e8[16] = v203 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v213 = 0;
                        for (;;) {
                            v214 = *(uint128_t *)&local_180[72];
                            *(uint128_t *)(a1->f0x1e0_64 + v213) = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a1->f0x1d0_64 + v213), *(uint128_u *)(a1->f0x1c0_64 + v213)), *(uint128_u *)&local_180[120]);
                            v215 = a1->f0x1e0_64 + v213;
                            *(uint128_t *)v215 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v215, *(uint128_u *)&local_1e8[16]), v203);
                            v199 = (struct s_144f6ad10_34 *)a1->f0x1d0_64;
                            v216 = *(uint128_t *)(a1->f0x1c0_64 + v213 + 16);
                            v217 = ((char *)((void *)v199)) + v213;
                            v218 = *(uint32_u *)(((char *)(v217)) + 16);
                            v219 = *(uint32_u *)(((char *)(v217)) + 20);
                            v220 = v_shuffle32x4(v216 ^ v214, v216, 0, 1, 2, 7);
                            v221 = v220 ^ v214;
                            v222 = *(uint32_u *)(((char *)(v217)) + 28);
                            v223 = v_shuffle32x4(v221, v220, 0, 5, 2, 7);
                            v224 = v_shuffle32x4(v221, v220, 4, 1, 2, 7);
                            v225 = *(uint32_u *)(((char *)(v217)) + 24);
                            v226 = v_fmuladd32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_shuffle32x4(v224, v224, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_shuffle64x2(v220, v221, 1, 2), v_fmuladd32x4(v_shuffle32x4(v218, v218, 0, 0, 0, 0), v_shuffle32x4(v223, v223, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v220))));
                            v227 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v226, v226, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v228 = v227 & *(uint128_u *)&local_288[16];
                            v229 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v228);
                            v230 = v_fmul32x4(v227, v227);
                            v231 = v_fmuladd32x4(v_fmul32x4(v230, v230), v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v232 = rsqrtps(v229);
                            v233 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                            v200 = a1->f0x1e0_64;
                            v234 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v229) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232), v229);
                            v235 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                            v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                            v237 = rsqrtps(v236);
                            v238 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v227, v_fmuladd32x4(v_fneg32x4(v231), v234, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v234, v231))) * *(float_u *)&local_1e8[96]);
                            *(uint128_t *)(v200 + v213 + 16) = v_fmul32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v236) & v_fmul32x4(v226, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237)));
                            v213 = v213 + 32;
                            if (*(uint64_u *)&local_218[40] == v213) break;
                        }
                    }
                    if (a1->f0x358_8 != 0) {
                        sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 1028);
                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v200 = __clobbered_rcx;
                    }
                    a1->f0x350_64 = 0;
                    v239 = a1->f0x28c_32;
                    if (v239 != 0) {
                        v240 = (void *)a1->f0x290_64;
                        v241 = (uint64_t)v239 << 3;
                        v242 = 0;
                        do {
                            v200 = *(uint64_u *)(((char *)(v240)) + v242);
                            v243 = (void *)a1->f0x170_64;
                            v244 = *(uint64_u *)(*(uint64_u *)v200 + 112);
                            v245 = v244 != (uint64_t)sub_142119e50;
                            if (v245) {
                                if (v245) {
                                    ((fn_t)v244)(v200, a1->f0x190_64, local_180, v243);
                                    v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                    v200 = __clobbered_rcx;
                                    goto continue_b83;
                                }
                                v246 = *(uint16_u *)(v200 + 16);
                                if (v246 == 0) {
                                    v199 = (struct s_144f6ad10_34 *)sub_142119e50;
                                    goto continue_b83;
                                }
                                v247 = *(ptr_u *)(v200 + 8);
                                v248 = *(uint64_u *)(v200 + 40);
                                local_298 = *(uint128_u *)&local_180[20];
                                *(uint64_u *)(v53 - 16) = v248;
                                v249 = v246;
                                v250 = (uint64_t)&local_298;
                                v251 = v53 - 48;
                            } else {
                                v252 = *(uint16_u *)(v200 + 16);
                                if (v252 == 0) {
                                    v199 = (struct s_144f6ad10_34 *)sub_142119e50;
                                    goto continue_b83;
                                }
                                v247 = *(ptr_u *)(v200 + 8);
                                v253 = *(uint64_u *)(v200 + 40);
                                *(uint128_t *)local_288 = *(uint128_u *)&local_180[20];
                                *(uint64_u *)(v53 - 16) = v253;
                                v249 = v252;
                                v250 = (uint64_t)local_288;
                                v251 = v53 - 48;
                            }
                            sub_144f6f800(v249, v247, ((void *)(v250)), v243, __unset(stack_28));
                            v53 = v251 + 48;
                            v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                            v200 = __clobbered_rcx;
                        continue_b83:
                            v242 = v242 + 8;
                        } while (v241 != v242);
                    }
                    v254 = a1->f0x29c_32;
                    if (__builtin_expect(!!(v254 != 0), 1)) {
                        v255 = (void *)a1->f0x2a0_64;
                        v256 = (uint64_t)v254 << 3;
                        v257 = 0;
                        for (;;) {
                            v258 = *(ptr_u *)(((char *)(v255)) + v257);
                            VCALL(v258, 14)(v258, a1->f0x200_64, local_180, a1->f0x1e0_64);
                            v257 = v257 + 8;
                            if (__builtin_expect(!!(v256 == v257), 0)) {
                                v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v200 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                    v259 = a1->f0x2ac_32;
                    if (__builtin_expect(!!(v259 != 0), 1)) {
                        v260 = (void *)a1->f0x2b0_64;
                        v261 = (uint64_t)v259 << 3;
                        v262 = 0;
                        for (;;) {
                            v263 = *(ptr_u *)(((char *)(v260)) + v262);
                            v264 = a1->f0x1e0_64;
                            v265 = a1->f0x190_64;
                            v266 = a1->f0x200_64;
                            v267 = *(ptr_u *)v263;
                            *(uint64_u *)(v53 - 8) = a1->f0x170_64;
                            *(uint64_u *)(v53 - 16) = v264;
                            VTCALL(v267, 14)(v263, v266, v265, local_180);
                            v262 = v262 + 8;
                            if (v261 == v262) {
                                v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v200 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                    if (__builtin_expect(!!(a1->f0x358_8 != 0), 0)) {
                        sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_1e8[88])), ((void *)(*(uint64_u *)&local_1e8[40])), 1028);
                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v200 = __clobbered_rcx;
                    }
                    a1->f0x350_64 = 0;
                    v198 = a1->f0x34_32;
                }
                if (__builtin_expect(!!((v198 & 2) != 0 && *(uint32_u *)&local_180[144] == *(uint32_u *)&local_1e8[64]), 0)) {
                    v268 = (v198 & 4) != 0;
                    if (__builtin_expect(!!(v268), 0)) {
                        sub_1400ebf50(a1, ((void *)(*(uint64_u *)&local_1e8[32])), *(uint64_u *)&local_288[40]);
                        sub_1400ebd90(a1, ((void *)(*(uint64_u *)&local_1e8[56])));
                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v200 = __clobbered_rcx;
                    }
                    v269 = a1->f0x22c_32;
                    if (__builtin_expect(!!(v269 != 0), 0)) {
                        v270 = (void *)a1->f0x230_64;
                        v271 = (uint64_t)v269 << 3;
                        v272 = 0;
                        for (;;) {
                            v273 = ((struct s_1400ec4a0_1 *)(*(ptr_u *)(((char *)(v270)) + v272)));
                            if (v273 != NULL) {
                                if (__builtin_expect(!!(v268), 0)) {
                                    sub_1400ec4a0(a1, v273, ((void *)(*(uint64_u *)&local_1e8[32])), ((void *)(*(uint64_u *)&local_1e8[56])));
                                }
                                v274 = (void *)v273->f0x0_64;
                                v199 = ((struct s_144f6ad10_34 *)(*(ptr_u *)(((char *)(v274)) + 48)));
                                if ((void *)v199 != sub_140004810) {
                                    v275 = a1->f0x48_32;
                                    v276 = a1->f0x40_64;
                                    if ((void *)v199 != class_14667d150__vf6) {
                                        ((fn_t)v199)(v273, v199, v276);
                                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                        v200 = __clobbered_rcx;
                                    } else {
                                        *(uint64_u *)&local_180[120] = v273->f0x40_64;
                                        *(uint64_u *)&local_1e8[16] = v273->f0x60_64;
                                        v277 = v53 - 32;
                                        *(uint64_u *)&local_180[72] = v276;
                                        v278 = VTCALL(v274, 17)(v273, v199, v276);
                                        v279 = (void *)v273->f0x0_64;
                                        *(uint64_u *)&local_1e8[96] = v273->f0x20_64;
                                        v280 = VTCALL(v279, 2)(v273);
                                        v281 = *(uint64_u *)&local_180[120];
                                        v282 = *(uint64_u *)&local_1e8[16];
                                        v283 = *(ptr_u *)&local_1e8[96];
                                        *(uint64_u *)v277 = v278;
                                        *(uint64_u *)(v53 - 24) = v281;
                                        v284 = ((struct s_1406b03a0_2 *)(*(ptr_u *)&local_180[72]));
                                        *(uint64_u *)(v53 - 16) = v282;
                                        sub_144f76210(v275, v284, (uint32_t)v280, v283, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                        v200 = __clobbered_rcx;
                                    }
                                } else {
                                    v200 = (uint64_t)sub_140004810;
                                }
                            }
                            v272 = v272 + 8;
                            if (v271 == v272) break;
                        }
                    }
                }
                v285 = (struct s_144f6ad10_39 *)a1->f0x40_64;
                if (__builtin_expect(!!(v285 != NULL && v285->f0x18_32 != 0), 1)) {
                    v286 = a1->f0x28c_32;
                    if (__builtin_expect(!!(v286 != 0), 0)) {
                        v287 = (void *)a1->f0x290_64;
                        v288 = (uint64_t)v286 << 3;
                        v289 = 0;
                        do {
                            v290 = *(ptr_u *)(((char *)(v287)) + v289);
                            VCALL(v290, 16)(v290, v17, a1->f0x40_64);
                            v289 = v289 + 8;
                        } while (v288 != v289);
                        v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                        v200 = __clobbered_rcx;
                    }
                    v291 = a1->f0x29c_32;
                    if (__builtin_expect(!!(v291 != 0), 0)) {
                        v292 = (void *)a1->f0x2a0_64;
                        v293 = (uint64_t)v291 << 3;
                        v294 = 0;
                        for (;;) {
                            v295 = *(ptr_u *)(((char *)(v292)) + v294);
                            VCALL(v295, 17)(v295, v17, a1->f0x40_64);
                            v294 = v294 + 8;
                            if (v293 == v294) {
                                v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v200 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                    v296 = a1->f0x2ac_32;
                    if (v296 != 0) {
                        v297 = (void *)a1->f0x2b0_64;
                        v298 = (uint64_t)v296 << 3;
                        v299 = 0;
                        for (;;) {
                            v300 = *(ptr_u *)(((char *)(v297)) + v299);
                            VCALL(v300, 17)(v300, v17, a1->f0x40_64);
                            v299 = v299 + 8;
                            if (__builtin_expect(!!(v298 == v299), 0)) {
                                v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v200 = __clobbered_rcx;
                                break;
                            }
                        }
                    }
                }
                v301 = a1->f0x104_32;
                if (v301 != 0) {
                    v302 = (void *)a1->f0x108_64;
                    v303 = (uint64_t)v301 << 3;
                    v304 = 0;
                    do {
                        v200 = *(uint64_u *)(((char *)(v302)) + v304);
                        if (v200 == 0) goto continue_b97;
                        v305 = *(uint64_u *)*(uint64_u *)v200;
                        if (v305 != (uint64_t)sub_14503f490) {
                            v306 = v53 - 32;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v305))(v200, sub_14503f490)   != 0) {
                                sub_1400eb890(((void *)(v200)));
                                v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                                v53 = v306 + 32;
                                goto continue_b97;
                            }
                            v199 = (struct s_144f6ad10_34 *)__clobbered_rdx;
                            v307 = v53 - 32;
                            sub_144f6f710(((void *)(v200)));
                        } else {
                            v199 = (struct s_144f6ad10_34 *)sub_14503f490;
                            v307 = v53 - 32;
                            sub_144f6f710(((void *)(v200)));
                        }
                        v53 = v307 + 32;
                    continue_b97:
                        v304 = v304 + 8;
                    } while (v303 != v304);
                }
                v308 = a1->f0x114_32;
                if (v308 != 0) {
                    v309 = (void *)a1->f0x118_64;
                    v310 = (uint64_t)v308 << 3;
                    v311 = 0;
                    for (;;) {
                        v200 = *(uint64_u *)(((char *)(v309)) + v311);
                        if (v200 != 0) {
                            sub_1400ec310(((void *)(v200)));
                        }
                        v311 = v311 + 8;
                        if (v310 == v311) break;
                    }
                }
                v312 = a1->f0x148_32;
                v313 = a1->f0x14c_32;
                if (__builtin_expect(!!(v313 == 0), 1)) {
                    v314 = 0;
                } else {
                    v314 = v312 == 0;
                }
                v315 = a1->f0x15c_32;
                if (v314 == 0) {
                    v316 = *(uint32_u *)*(uint64_u *)&local_180[40];
                    if (v315 == 0) {
                        v317 = 0;
                    } else {
                        v317 = ((uint64_t)v199 & 0xffffffffffffff00) | (uint8_t)(v316 == 0);
                    }
                    if (__builtin_expect(!!((uint8_t)v317 == 0), 1)) {
                        a1->f0x148_32 = v316;
                        a1->f0x158_32 = v312;
                        a1->f0x14c_32 = v315;
                        a1->f0x15c_32 = v313;
                        v318 = a1->f0x150_64;
                        a1->f0x150_64 = a1->f0x160_64;
                        a1->f0x160_64 = v318;
                        goto L_b104;
                    }
                }
                if (v313 <= v315) {
                    if (v313 >= v315) {
                        v319 = v313;
                        goto L_b564;
                    }
                    if (v312 >= v315) {
                        v320 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                        v321 = v315;
                    } else {
                        v320 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                        sub_1418a39a0(v320, v315);
                        v321 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 348);
                    }
                    v322 = v313;
                    v323 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[40]));
                } else if (*(uint32_u *)*(uint64_u *)&local_180[40] >= v313) {
                    v320 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[40]));
                    v322 = v315;
                    v321 = v313;
                    v323 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[48]));
                } else {
                    v320 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[40]));
                    sub_1418a39a0(v320, v313);
                    v322 = v315;
                    v321 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 332);
                    v323 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[48]));
                }
                v319 = v322;
                v324 = v319 << 4;
                memcpy(((void *)(v320->f0x8_64 + v324)), ((void *)(v324 + v323->f0x8_64)), (v321 - v319) << 4);
            L_b564:
                if ((uint32_t)v319 != 0) {
                    v325 = (uint64_t)(uint32_t)v319 << 4;
                    v326 = 0;
                    do {
                        v327 = ((struct s_144f6ad10_67 *)(*(ptr_u *)&local_180[136]));
                        v328 = v327->f0x150_64 + v326;
                        v329 = *(uint128_t *)v328;
                        v330 = v327->f0x160_64 + v326;
                        *(uint128_t *)v328 = *(uint128_t *)v330;
                        *(uint128_t *)v330 = v329;
                        v326 = v326 + 16;
                    } while (v325 != v326);
                }
                v331 = *(ptr_u *)&local_180[40];
                v317 = *(uint64_u *)&local_180[48];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v332 = *(uint64_u *)v317;
                *(uint64_u *)v317 = *(uint64_u *)v331;
                *(uint64_u *)v331 = v332;
            L_b104:
                v333 = a1->f0x19c_32;
                v334 = a1->f0x198_32;
                v335 = a1->f0x1ac_32;
                if (((v333 != 0) & (v334 == 0)) == 0) {
                    v336 = v335 != 0;
                    v337 = (v317 & 0xffffffffffffff00) | v336;
                    v338 = *(uint32_u *)*(uint64_u *)&local_180[104];
                    if ((v336 & (v338 == 0)) == 0) {
                        a1->f0x198_32 = v338;
                        a1->f0x1a8_32 = v334;
                        a1->f0x19c_32 = v335;
                        a1->f0x1ac_32 = v333;
                        v339 = a1->f0x1a0_64;
                        v340 = a1->f0x1b0_64;
                        a1->f0x1a0_64 = v340;
                        a1->f0x1b0_64 = v339;
                        goto L_b107;
                    }
                }
                if (v333 <= v335) {
                    if (v333 >= v335) {
                        v341 = v333;
                        goto L_b571;
                    }
                    if (v334 >= v335) {
                        v342 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[64]));
                        v343 = v335;
                    } else {
                        v342 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[64]));
                        sub_1457ef310(v342, v335);
                        v343 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 428);
                    }
                    v344 = v333;
                    v345 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[104]));
                } else if (*(uint32_u *)*(uint64_u *)&local_180[104] >= v333) {
                    v342 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                    v344 = v335;
                    v343 = v333;
                    v345 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[64]));
                } else {
                    v342 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                    sub_1457ef310(v342, v333);
                    v344 = v335;
                    v343 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 412);
                    v345 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[64]));
                }
                v341 = v344;
                v346 = v341 << 5;
                memcpy(((void *)(v342->f0x8_64 + v346)), ((void *)(v346 + v345->f0x8_64)), (v343 - v341) << 5);
            L_b571:
                if ((uint32_t)v341 != 0) {
                    v347 = (uint64_t)(uint32_t)v341 << 5;
                    v348 = 0;
                    do {
                        v349 = ((struct s_144f6ad10_68 *)(*(ptr_u *)&local_180[136]));
                        v350 = (void *)v349->f0x1b0_64;
                        v351 = v349->f0x1a0_64 + v348;
                        *(v256_u *)local_258 = *(v256_u *)v351;
                        v352 = ((char *)(v350)) + v348;
                        *(v256_u *)v351 = *(v256_u *)v352;
                        *(v256_u *)v352 = *(v256_u *)local_258;
                        v348 = v348 + 32;
                    } while (v347 != v348);
                }
                v353 = *(ptr_u *)&local_180[104];
                v337 = *(uint64_u *)&local_180[64];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v340 = *(uint64_u *)v337;
                *(uint64_u *)v337 = *(uint64_u *)v353;
                *(uint64_u *)v353 = v340;
            L_b107:
                v354 = a1->f0x1b8_32;
                v355 = a1->f0x1bc_32;
                if (__builtin_expect(!!(v355 != 0), 0)) {
                    v356 = v354 == 0;
                } else {
                    v356 = 0;
                }
                v357 = a1->f0x1cc_32;
                if (v356 == 0) {
                    v358 = *(uint32_u *)*(uint64_u *)&local_180[96];
                    if (v357 != 0) {
                        v359 = (v337 & 0xffffffffffffff00) | (uint8_t)(v358 == 0);
                    } else {
                        v359 = 0;
                    }
                    if (__builtin_expect(!!((uint8_t)v359 == 0), 1)) {
                        a1->f0x1b8_32 = v358;
                        a1->f0x1c8_32 = v354;
                        a1->f0x1bc_32 = v357;
                        a1->f0x1cc_32 = v355;
                        v360 = a1->f0x1c0_64;
                        a1->f0x1c0_64 = a1->f0x1d0_64;
                        a1->f0x1d0_64 = v360;
                        goto L_b114;
                    }
                }
                if (v355 <= v357) {
                    if (v355 >= v357) {
                        v361 = v355;
                        goto L_b578;
                    }
                    if (v354 >= v357) {
                        v362 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                        v363 = v357;
                    } else {
                        v362 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                        sub_1456a6590(v362, v357);
                        v363 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 460);
                    }
                    v364 = v355;
                    v365 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[96]));
                } else if (*(uint32_u *)*(uint64_u *)&local_180[96] >= v355) {
                    v362 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[96]));
                    v364 = v357;
                    v363 = v355;
                    v365 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[56]));
                } else {
                    v362 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[96]));
                    sub_1456a6590(v362, v355);
                    v364 = v357;
                    v363 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 444);
                    v365 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[56]));
                }
                v361 = v364;
                v366 = v361 << 5;
                memcpy(((void *)(v362->f0x8_64 + v366)), ((void *)(v366 + v365->f0x8_64)), (v363 - v361) << 5);
            L_b578:
                if ((uint32_t)v361 != 0) {
                    v367 = (uint64_t)(uint32_t)v361 << 5;
                    v368 = 0;
                    do {
                        v369 = ((struct s_144f6ad10_69 *)(*(ptr_u *)&local_180[136]));
                        v370 = (void *)v369->f0x1d0_64;
                        v371 = v369->f0x1c0_64 + v368;
                        *(v256_u *)local_258 = *(v256_u *)v371;
                        v372 = ((char *)(v370)) + v368;
                        *(v256_u *)v371 = *(v256_u *)v372;
                        *(v256_u *)v372 = *(v256_u *)local_258;
                        v368 = v368 + 32;
                    } while (v367 != v368);
                }
                v373 = *(ptr_u *)&local_180[96];
                v359 = *(uint64_u *)&local_180[56];
                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                v374 = *(uint64_u *)v359;
                *(uint64_u *)v359 = *(uint64_u *)v373;
                *(uint64_u *)v373 = v374;
            L_b114:
                a1->f0x58_f64 = (double)as_f32((uint32_t)v17) + a1->f0x58_f64;
                v375 = a1->f0x22c_32;
                if (v375 != 0) {
                    v376 = (void *)a1->f0x230_64;
                    v377 = ((char *)(v376)) + ((uint64_t)v375 << 3);
                    for (;;) {
                        v378 = ((struct s_144f6ad10_40 *)(*(ptr_u *)v376));
                        if (__builtin_expect(!!(v378 != NULL), 0)) {
                            v379 = *(uint64_u *)(v378->f0x0_64 + 80);
                            if (v379 != (uint64_t)class_14667dae0__vf10) {
                                if (v379 != (uint64_t)class_14667d1e0__vf10) {
                                    if (v379 != (uint64_t)class_14667d9c0__vf10) {
                                        ((fn_t)v379)(v378);
                                        v359 = __clobbered_rdx;
                                        goto L_b123;
                                    }
                                    v380 = v378->f0x28_64;
                                    v381 = v378->f0x3c_32;
                                    v382 = (uint32_t)v380 == 0;
                                    if (__builtin_expect(!!((((uint32_t)(v380 >> 32) != 0) & v382) != 0), 1)) {
                                        v359 = (v359 & 0xffffffffffffff00) | v382;
                                    } else {
                                        v383 = v378->f0x38_32;
                                        v384 = v381 != 0;
                                        v359 = (v359 & 0xffffffffffffff00) | v384;
                                        if ((v384 & (v383 == 0)) == 0) {
                                            v378->f0x28_32 = v383;
                                            v378->f0x2c_32 = v381;
                                            v378->f0x38_64 = v380;
                                            goto L_b129;
                                        }
                                    }
                                    *(ptr_u *)&local_180[120] = ((char *)((void *)v378)) + 44;
                                    if ((uint32_t)(v380 >> 32) <= v381) {
                                        if ((uint32_t)(v380 >> 32) >= v381) {
                                            v385 = v381;
                                            v386 = v380;
                                            goto L_b587;
                                        }
                                        if ((uint32_t)v380 >= v381) {
                                            v387 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 40));
                                            v388 = (uint32_t)(v380 >> 32);
                                            v389 = v381;
                                            v390 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                        } else {
                                            sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v378)) + 40)), v381);
                                            v391 = (uint32_t)(v380 >> 32);
                                            v392 = ((char *)((void *)v378)) + 60;
                                            v387 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 40));
                                            v390 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                            v388 = v391;
                                            v389 = *(uint32_u *)v392;
                                        }
                                    } else if (v378->f0x38_32 >= (uint32_t)(v380 >> 32)) {
                                        v387 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                        v388 = v381;
                                        v389 = (uint32_t)(v380 >> 32);
                                        v390 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 40));
                                    } else {
                                        sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56)), (uint32_t)(v380 >> 32));
                                        v393 = v381;
                                        v394 = *(ptr_u *)&local_180[120];
                                        v387 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                        v390 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 40));
                                        v388 = v393;
                                        v389 = *(uint32_u *)v394;
                                    }
                                    v395 = v388;
                                    memcpy(((void *)(v387->f0x8_64 + v395)), ((void *)(v395 + v390->f0x8_64)), v389 - v395);
                                    v385 = v378->f0x3c_32;
                                    v386 = v378->f0x28_64;
                                    v359 = __clobbered_rdx;
                                L_b587:
                                    v396 = *(ptr_u *)&local_180[120];
                                    v378->f0x28_32 = v378->f0x38_32;
                                    *(uint32_u *)v396 = v385;
                                    v378->f0x38_64 = v386;
                                    a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                                    goto L_b123;
                                }
                                v397 = v378->f0x2c_32;
                                v398 = v378->f0x28_32;
                                v399 = v378->f0x3c_32;
                                if (((v397 != 0) & (v398 == 0)) == 0) {
                                    v400 = v378->f0x38_32;
                                    v401 = v399 != 0;
                                    v359 = (v359 & 0xffffffffffffff00) | v401;
                                    if (__builtin_expect(!!((v401 & (v400 == 0)) == 0), 1)) {
                                        v378->f0x28_32 = v400;
                                        v378->f0x38_32 = v398;
                                        v378->f0x2c_32 = v399;
                                        v378->f0x3c_32 = v397;
                                        goto L_b129;
                                    }
                                }
                                *(ptr_u *)&local_180[120] = ((char *)((void *)v378)) + 40;
                                if (v397 <= v399) {
                                    if (v397 >= v399) {
                                        v402 = v397;
                                        goto L_b553;
                                    }
                                    if (v398 >= v399) {
                                        v403 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                        v404 = v397;
                                        v405 = v399;
                                        v406 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                    } else {
                                        *(ptr_u *)&local_180[72] = ((char *)((void *)v378)) + 60;
                                        v403 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                        sub_145f29e10(v403, v399);
                                        v407 = v397;
                                        v406 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                        v404 = v407;
                                        v405 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                    }
                                } else if (v378->f0x38_32 >= v397) {
                                    v403 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                    v404 = v399;
                                    v405 = v397;
                                    v406 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                } else {
                                    *(ptr_u *)&local_180[72] = ((char *)((void *)v378)) + 44;
                                    sub_145f29e10(((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56)), v397);
                                    v408 = v399;
                                    v403 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                    v406 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    v404 = v408;
                                    v405 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                }
                                v402 = v404;
                                v409 = v402 << 4;
                                memcpy(((void *)(v403->f0x8_64 + v409)), ((void *)(v409 + v406->f0x8_64)), (v405 - v402) << 4);
                            L_b553:
                                if ((uint32_t)v402 == 0) {
                                    v410 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                    goto L_b494;
                                }
                                v411 = (uint64_t)(uint32_t)v402 << 4;
                                v412 = 0;
                                do {
                                    v413 = v378->f0x30_64 + v412;
                                    v414 = *(uint128_t *)v413;
                                    v415 = v378->f0x40_64 + v412;
                                    *(uint128_t *)v413 = *(uint128_t *)v415;
                                    *(uint128_t *)v415 = v414;
                                    v412 = v412 + 16;
                                } while (v411 != v412);
                                v410 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 56));
                                goto L_b494;
                            L_b129:
                                v416 = v378->f0x30_64;
                                v378->f0x30_64 = v378->f0x40_64;
                                v378->f0x40_64 = v416;
                                goto L_b123;
                            }
                            v417 = v378->f0x20_32;
                            v418 = v378->f0x24_32;
                            if (v418 == 0) {
                                v419 = 0;
                            } else {
                                v419 = v417 == 0;
                            }
                            v420 = v378->f0x34_32;
                            if (v419 == 0) {
                                v421 = v378->f0x30_32;
                                if (__builtin_expect(!!(v420 == 0), 1)) {
                                    v359 = 0;
                                } else {
                                    v359 = (v359 & 0xffffffffffffff00) | (uint8_t)(v421 == 0);
                                }
                                if ((uint8_t)v359 == 0) {
                                    v378->f0x20_32 = v421;
                                    v378->f0x30_32 = v417;
                                    v378->f0x24_32 = v420;
                                    v378->f0x34_32 = v418;
                                    v422 = v378->f0x28_64;
                                    v378->f0x28_64 = v378->f0x38_64;
                                    v378->f0x38_64 = v422;
                                    goto L_b123;
                                }
                            }
                            *(ptr_u *)&local_180[120] = ((char *)((void *)v378)) + 32;
                            if (v418 <= v420) {
                                if (v418 >= v420) {
                                    v423 = v418;
                                    goto L_b491;
                                }
                                if (v417 >= v420) {
                                    v424 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    v425 = v418;
                                    v426 = v420;
                                    v427 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48));
                                } else {
                                    *(ptr_u *)&local_180[72] = ((char *)((void *)v378)) + 52;
                                    v424 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    sub_14211a9e0(v424, v420);
                                    v428 = v418;
                                    v427 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48));
                                    v425 = v428;
                                    v426 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                }
                            } else if (v378->f0x30_32 >= v418) {
                                v424 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48));
                                v425 = v420;
                                v426 = v418;
                                v427 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                            } else {
                                *(ptr_u *)&local_180[72] = ((char *)((void *)v378)) + 36;
                                sub_14211a9e0(((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48)), v418);
                                v429 = v420;
                                v424 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48));
                                v427 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                v425 = v429;
                                v426 = *(uint32_u *)*(uint64_u *)&local_180[72];
                            }
                            v423 = v425;
                            v430 = v423 << 6;
                            memcpy(((void *)(v424->f0x8_64 + v430)), ((void *)(v430 + v427->f0x8_64)), (v426 - v423) << 6);
                        L_b491:
                            if ((uint32_t)v423 == 0) {
                                v410 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48));
                            } else {
                                v431 = (uint64_t)(uint32_t)v423 << 6;
                                v432 = 0;
                                do {
                                    v433 = (void *)v378->f0x38_64;
                                    v434 = v378->f0x28_64 + v432;
                                    v435 = *(v256_u *)v434;
                                    v436 = (void *)(v434 + 32);
                                    *(v256_u *)&local_258[32] = *(v256_u *)v436;
                                    *(v256_u *)local_258 = v435;
                                    v437 = ((char *)(v433)) + v432;
                                    v438 = *(v256_u *)v437;
                                    v439 = ((char *)(v437)) + 32;
                                    *(v256_u *)v436 = *(v256_u *)v439;
                                    *(v256_u *)v434 = v438;
                                    v440 = *(v256_u *)local_258;
                                    *(v256_u *)v439 = *(v256_u *)&local_258[32];
                                    *(v256_u *)v437 = v440;
                                    v432 = v432 + 64;
                                } while (v431 != v432);
                                v410 = ((struct s_140058f30_0 *)(((char *)((void *)v378)) + 48));
                            }
                        L_b494:
                            v359 = *(uint64_u *)&local_180[120];
                            v441 = *(uint64_u *)v359;
                            *(uint64_u *)v359 = v410->f0x0_64;
                            v410->f0x0_64 = v441;
                            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        }
                    L_b123:
                        v376 = ((char *)(v376)) + 8;
                        if (v376 == v377) break;
                    }
                }
                v442 = *(uint32_u *)&local_180[144];
                if (v442 >= *(int32_u *)&local_1e8[64]) {
                    v443 = (uint32_t)v442;
                } else {
                    v444 = a1->f0x2bc_32;
                    if (v444 == 0) {
                        v443 = v444;
                    } else {
                        v445 = (void *)a1->f0x2c0_64;
                        v446 = ((char *)(v445)) + ((uint64_t)v444 << 3);
                        do {
                            v447 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v445));
                            v448 = *(uint64_u *)(v447->f0x0_64 + 64);
                            if (v448 != (uint64_t)class_14667dd30__vf8) {
                                if (v448 != (uint64_t)class_14667dc90__vf8) {
                                    v449 = v53 - 32;
                                    v443 = ((fn_t)v448)(v447);
                                } else {
                                    v449 = v53 - 32;
                                    ((void (*)(FD_ANYARGS))sub_1400eba90)(((char *)((void *)v447)) + 8, ((char *)((void *)v447)) + 40,   &v443);
                                }
                                v53 = v449 + 32;
                            } else {
                                v450 = v447->f0x1c_32;
                                v451 = v447->f0x18_32;
                                v452 = v447->f0x3c_32;
                                if (((v450 != 0) & (v451 == 0)) == 0) {
                                    v453 = v447->f0x38_32;
                                    if (((v452 != 0) & (v453 == 0)) == 0) {
                                        v447->f0x18_32 = v453;
                                        v447->f0x38_32 = v451;
                                        v447->f0x1c_32 = v452;
                                        v447->f0x3c_32 = v450;
                                        v443 = v447->f0x20_64;
                                        v447->f0x20_64 = v447->f0x40_64;
                                        v447->f0x40_64 = v443;
                                        goto continue_b141;
                                    }
                                }
                                *(ptr_u *)&local_180[120] = ((char *)((void *)v447)) + 24;
                                if (v450 <= v452) {
                                    if (v450 >= v452) {
                                        v454 = v450;
                                        goto L_b515;
                                    }
                                    if (v451 >= v452) {
                                        v455 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                        v456 = v450;
                                        v457 = v452;
                                        v458 = ((struct s_1400eba90_0 *)(((char *)((void *)v447)) + 56));
                                    } else {
                                        *(ptr_u *)&local_180[72] = ((char *)((void *)v447)) + 60;
                                        v455 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                        sub_1458dce90(v455, v452);
                                        v459 = v450;
                                        v458 = ((struct s_1400eba90_0 *)(((char *)((void *)v447)) + 56));
                                        v456 = v459;
                                        v457 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                    }
                                } else if (v447->f0x38_32 >= v450) {
                                    v455 = ((struct s_1400eba90_0 *)(((char *)((void *)v447)) + 56));
                                    v456 = v452;
                                    v457 = v450;
                                    v458 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                } else {
                                    *(ptr_u *)&local_180[72] = ((char *)((void *)v447)) + 28;
                                    sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v447)) + 56)), v450);
                                    v460 = v452;
                                    v455 = ((struct s_1400eba90_0 *)(((char *)((void *)v447)) + 56));
                                    v458 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                    v456 = v460;
                                    v457 = *(uint32_u *)*(uint64_u *)&local_180[72];
                                }
                                v454 = v456;
                                v461 = v454 << 5;
                                memcpy(((void *)(v455->f0x8_64 + v461)), ((void *)(v461 + v458->f0x8_64)), (v457 - v454) << 5);
                            L_b515:
                                if ((uint32_t)v454 != 0) {
                                    v462 = (uint64_t)(uint32_t)v454 << 5;
                                    v463 = 0;
                                    do {
                                        v464 = (void *)v447->f0x40_64;
                                        v465 = v447->f0x20_64 + v463;
                                        *(v256_u *)local_258 = *(v256_u *)v465;
                                        v466 = ((char *)(v464)) + v463;
                                        *(v256_u *)v465 = *(v256_u *)v466;
                                        *(v256_u *)v466 = *(v256_u *)local_258;
                                        v463 = v463 + 32;
                                    } while (v462 != v463);
                                }
                                v467 = *(ptr_u *)&local_180[120];
                                v443 = v447->f0x38_64;
                                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                                v468 = *(uint64_u *)v467;
                                *(uint64_u *)v467 = v443;
                                v447->f0x38_64 = v468;
                            }
                        continue_b141:
                            v445 = ((char *)(v445)) + 8;
                        } while (v445 != v446);
                    }
                }
                v469 = *(uint32_u *)&local_180[148];
                v470 = (v443 & 0xffffffffffffff00) | 1;
                v471 = v469 & 0x100;
                if (v471 != 0) {
                    v472 = *(uint64_u *)&local_218[24];
                    v473 = (uint32_t)*(uint64_u *)&local_1e8[48] + 1;
                    if (v473 >= *(uint32_u *)&local_218[32]) {
                        v474 = a1->f0x30_32;
                        v475 = *(uint32_u *)&local_180[92];
                        v476 = *(uint32_u *)&local_180[116];
                        v477 = *(uint32_u *)&local_180[88];
                        *(uint64_u *)&local_1e8[48] = 0;
                        v478 = v477 << 1;
                        *(uint32_u *)&local_180[88] = v478;
                        v479 = (v474 >> 13) & 0x1ff;
                        v480 = v474 >> 22;
                        *(uint32_u *)&local_180[116] = ((uint64_t)v476 & 0xffffffffffffff00) | ((uint8_t)v476 & (v475 < (v474 & 0xf)));
                        *(uint32_u *)&local_218[32] = v478 < v479 ? v479 : (v478 < v480 ? v478 : v480);
                        *(uint32_u *)&local_180[92] = v475 + 1;
                        v17 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v17)), 0, 32);
                    } else {
                        *(uint64_u *)&local_1e8[48] = v473;
                    }
                    v481 = 1.0f / as_f32((uint32_t)v17);
                    v482 = *(uint32_u *)&local_180[144];
                    *(uint32_u *)&local_180[16] = v17;
                    v470 = *(uint32_u *)&local_180[116];
                    *(float_u *)&local_180[20] = v481;
                    *(float_u *)&local_180[24] = v481 * v481;
                } else {
                    v482 = *(uint32_u *)&local_180[144];
                    v472 = *(uint64_u *)&local_218[24];
                }
                v483 = v482 + 1;
                v62 = v483;
                v16 = v469;
            } while (((uint8_t)(v471 == 0 ? (uint32_t)(v62 < v472) : (uint32_t)*(uint8_t *)&local_180[116]) & 1) != 0);
            if (((a1->f0x14_32 == 0) & (uint8_t)v470) == 0) {
                a1->f0x58_64 = a1->f0x50_64;
            }
            return v470;
        }
    }
    if (v50) {
        v484 = (uint64_t)&a1->f0x148_32;
    } else {
        *(uint64_u *)local_180 = 0x100000001;
        v485 = a1->f0x28_64;
        v486 = (uint8_t)(v16 >> 9) & 1;
        *(uint64_u *)&local_180[8] = v_fmul32x4(v485, v485);
        *(uint32_u *)&local_180[16] = v17;
        v487 = 1.0f / as_f32((uint32_t)v17);
        *(float_u *)&local_180[20] = v487;
        *(float_u *)&local_180[24] = v487 * v487;
        *(uint32_u *)&local_180[32] = 0xffffffff;
        *(uint8_t *)&local_180[36] = v486;
        v484 = ((uint64_t)(v16 >> 9) & 0xffffffffffffff00) | v486;
    }
    if (((uint8_t)v16 & 2) == 0) {
        *(uint64_u *)&local_218[40] = 0;
        *(uint64_u *)&local_1e8[56] = 0;
        v488 = (uint64_t)&local_318;
    } else {
        v489 = ((v3 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v490 = (uint64_t)&local_318 - v489;
        v491 = a1->f0x104_32;
        *(uint64_u *)&local_1e8[56] = v490;
        v484 = ((v491 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v488 = v490 - v484;
        *(uint64_u *)&local_218[40] = v488;
        v18 = __clobbered_r10;
    }
    if (v49 != 0) {
        v492 = a1->f0x30_32;
        *(uint64_u *)&local_218[32] = 0;
        *(uint32_u *)&local_1e8[32] = 0;
        *(uint32_u *)&local_180[40] = v18 - 1;
        v493 = (v492 >> 4) & 0x1ff;
        v494 = (v492 >> 13) & 0x1ff;
        v495 = v492 >> 22;
        *(uint32_u *)&local_180[92] = v493;
        *(ptr_u *)&local_180[64] = ((char *)((void *)a1)) + 848;
        *(uint32_u *)&local_180[88] = v493 < v494 ? v494 : (v493 < v495 ? v493 : v495);
        *(ptr_u *)&local_180[104] = ((char *)((void *)a1)) + 456;
        *(ptr_u *)&local_1e8[88] = ((char *)((void *)a1)) + 852;
        *(ptr_u *)&local_180[72] = ((char *)((void *)a1)) + 424;
        *(ptr_u *)&local_180[96] = ((char *)((void *)a1)) + 344;
        *(ptr_u *)&local_1e8[96] = ((char *)((void *)a1)) + 408;
        *(uint64_u *)&local_1e8[40] = *(uint64_u *)&local_218[16] << 5;
        v496 = 0;
        do {
            v497 = as_f32((uint32_t)v17) / as_f32((uint32_t)v35);
            *(uint32_u *)&local_180[28] = v496;
            *(uint32_u *)&local_180[144] = v496;
            v498 = a1->f0x22c_32;
            v499 = v_shuffle32x4((uint128_t)as_u32(v497), (uint128_t)as_u32(v497), 0, 0, 0, 0);
            if (v498 != 0) {
                v500 = (void *)a1->f0x230_64;
                v501 = (uint64_t)v498 << 3;
                v502 = 0;
                for (;;) {
                    v503 = ((struct s_144f6ad10_45 *)(*(ptr_u *)(((char *)(v500)) + v502)));
                    if (v503 != NULL) {
                        *(uint128_t *)local_218 = v499;
                        v504 = (void *)v503->f0x0_64;
                        v505 = *(uint64_u *)(((char *)(v504)) + 72);
                        if (v505 != (uint64_t)class_14667dae0__vf9) {
                            if (v505 != (uint64_t)class_14667d1e0__vf9) {
                                if (v505 != (uint64_t)class_14667d9c0__vf9) {
                                    ((fn_t)v505)(v503, local_218);
                                } else {
                                    v506 = *(uint64_u *)(((char *)(v504)) + 16);
                                    if (v506 != (uint64_t)sub_1406b05c0) {
                                        ((fn_t)v506)(v503, sub_1406b05c0, v505);
                                    }
                                }
                            } else {
                                v507 = (void *)v503->f0x30_64;
                                v508 = v503->f0x40_64;
                                v509 = (void *)v503->f0x50_64;
                                v510 = *(uint64_u *)(((char *)(v504)) + 16);
                                if (v510 != (uint64_t)class_14667d1e0__vf2) {
                                    v511 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v510))(v503, class_14667d1e0__vf2, v507, v509);
                                    v496 = *(uint32_u *)&local_180[144];
                                    v16 = *(uint32_u *)&local_180[148];
                                } else {
                                    v511 = v503->f0x10_16;
                                }
                                *(uint128_t *)local_258 = *(uint128_t *)local_218;
                                v512 = v488 - 48;
                                *(uint64_u *)(v488 - 16) = v508;
                                sub_144f705e0(local_258, v511, v507, v509, __unset(stack_28));
                                v488 = v512 + 48;
                            }
                        } else {
                            v513 = (void *)v503->f0x28_64;
                            v514 = v503->f0x38_64;
                            v515 = (void *)v503->f0x48_64;
                            v516 = *(uint64_u *)(((char *)(v504)) + 16);
                            if (v516 != (uint64_t)sub_144f73280) {
                                v517 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v516))(v503, sub_144f73280, v513, v515);
                                v496 = *(uint32_u *)&local_180[144];
                                v16 = *(uint32_u *)&local_180[148];
                            } else {
                                v517 = *(uint32_u *)(v503->f0x68_64 + 20);
                            }
                            *(uint128_t *)local_258 = *(uint128_t *)local_218;
                            v518 = v488 - 48;
                            *(uint64_u *)(v488 - 16) = v514;
                            sub_144f6f890(local_258, v517, v513, v515, __unset(stack_28));
                            v488 = v518 + 48;
                        }
                    }
                    v502 = v502 + 8;
                    if (v501 == v502) break;
                }
            }
            v519 = a1->f0x104_32;
            if (v519 != 0) {
                v520 = (void *)a1->f0x108_64;
                v521 = ((char *)(v520)) + ((uint64_t)v519 << 3);
                do {
                    v522 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v520));
                    if (v522 == NULL) goto continue_b253;
                    v523 = (struct s_144f6ad10_35 *)v522->f0x90_64;
                    if (v523 == NULL) goto continue_b253;
                    if (v523->f0x24_32 == 0) goto continue_b253;
                    v524 = 0;
                    v525 = 0;
                    for (;;) {
                        v524 = v524 + 1;
                        v526 = v523->f0x18_64 + v525;
                        v527 = *(uint128_t *)v526;
                        *(uint128_t *)v526 = v_fmuladd32x4(v499, v_fsub32x4(*(uint128_t *)(v523->f0x28_64 + v525), v527), v527);
                        v525 = v525 + 16;
                        if (v524 >= v523->f0x24_32) break;
                    }
                continue_b253:
                    v520 = ((char *)(v520)) + 8;
                } while (v520 != v521);
            }
            v528 = a1->f0x2bc_32;
            if (v528 != 0) {
                v529 = (void *)a1->f0x2c0_64;
                v530 = ((char *)(v529)) + ((uint64_t)v528 << 3);
                do {
                    v531 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v529));
                    *(uint128_t *)local_1e8 = v499;
                    v532 = *(uint64_u *)(v531->f0x0_64 + 56);
                    if (v532 != (uint64_t)class_14667dce0__vf7) {
                        if (v532 != (uint64_t)class_14667dc90__vf7) {
                            v533 = v488 - 32;
                            ((fn_t)v532)(v531, local_1e8);
                            v488 = v533 + 32;
                        } else {
                            v534 = v531->f0xc_32;
                            if (v497 != 1.0f) {
                                if (v534 < 1) goto continue_b265;
                                v535 = (int64_t)v534 << 5;
                                v536 = 0;
                                do {
                                    v537 = *(uint128_t *)(v531->f0x10_64 + v536);
                                    *(uint128_t *)(v531->f0x30_64 + v536) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v531->f0x20_64 + v536), v537), *(uint128_u *)local_1e8, v537);
                                    v538 = *(uint128_t *)(v531->f0x10_64 + v536 + 16);
                                    *(uint128_t *)(v531->f0x30_64 + v536 + 16) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v531->f0x20_64 + v536 + 16), v538), *(uint128_u *)local_1e8, v538);
                                    v536 = v536 + 32;
                                } while (v535 != v536);
                            } else {
                                v539 = v534;
                                v540 = (void *)v531->f0x30_64;
                                v541 = (void *)v531->f0x20_64;
                                v542 = v488 - 32;
                                memcpy(v540, v541, v539 << 5);
                                v488 = v542 + 32;
                            }
                        }
                    } else {
                        v543 = v531->f0x1c_32;
                        if (v497 != 1.0f) {
                            if (v543 < 1) goto continue_b265;
                            v544 = (int64_t)v543 << 5;
                            v545 = 0;
                            do {
                                v546 = *(uint128_t *)(v531->f0x20_64 + v545);
                                *(uint128_t *)(v531->f0x40_64 + v545) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v531->f0x30_64 + v545), v546), *(uint128_u *)local_1e8, v546);
                                v547 = *(uint128_t *)(v531->f0x30_64 + v545 + 16);
                                v548 = *(uint128_t *)(v531->f0x20_64 + v545 + 16);
                                v549 = v_fmul32x4(v548, v547);
                                v550 = v_fadd32x4(v_shuffle32x4(v549, v549, 0, 2, 4, 6), v_shuffle32x4(v549, v549, 1, 3, 5, 7));
                                v551 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v550, v550, 0, 2, 4, 6), v_shuffle32x4(v550, v550, 1, 3, 5, 7)), 0), v547 ^ u128(0x8000000080000000, 0x8000000080000000), v547), v548), *(uint128_u *)local_1e8, v548);
                                v552 = v_fmul32x4(v551, v551);
                                v553 = v_fadd32x4(v_shuffle32x4(v552, v552, 0, 2, 4, 6), v_shuffle32x4(v552, v552, 1, 3, 5, 7));
                                v554 = v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7));
                                v555 = rsqrtps(v554);
                                *(uint128_t *)(v531->f0x40_64 + v545 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v555, v555), v554), u128(0x3f0000003f000000, 0x3f0000003f000000)), v555, v555), v551);
                                v545 = v545 + 32;
                            } while (v544 != v545);
                        } else {
                            v556 = v543;
                            v557 = (void *)v531->f0x40_64;
                            v558 = (void *)v531->f0x30_64;
                            v559 = v488 - 32;
                            memcpy(v557, v558, v556 << 5);
                            v488 = v559 + 32;
                        }
                    }
                continue_b265:
                    v529 = ((char *)(v529)) + 8;
                } while (v529 != v530);
            }
            v560 = a1->f0x34_32;
            if (((v496 == 0) & ((uint8_t)v560 >> 3)) == 1) {
                a1->f0x35b_8 = 0;
                v561 = a1->f0x104_32;
                if (v561 == 0) {
                    v562 = 0;
                    v563 = v560;
                } else {
                    v564 = (void *)a1->f0x108_64;
                    v565 = ((char *)(v564)) + ((uint64_t)v561 << 3);
                    v562 = 0;
                    do {
                        v566 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v564));
                        if (v566 == NULL) goto continue_b370;
                        v566->f0xf4_16 = 0;
                        v567 = v566->f0x6c_32;
                        if (v567 != 0) {
                            v568 = (uint64_t)v567 << 3;
                            v569 = 0;
                            do {
                                v570 = *(ptr_u *)(((char *)((void *)v566)) + v569 + 112);
                                if ((v566->f0x20_8 & 1) != 0) {
                                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v570, 3))(v570)   != 9) goto continue_b365;
                                }
                                v571 = *(uint64_u *)(*(uint64_u *)v570 + 80);
                                if (v571 != (uint64_t)sub_1456b1090) {
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v571))(v570, v566->f0x60_64, 1, v566->f0x40_64)   != 0) {
                                        v566->f0xf4_8 = 1;
                                    }
                                }
                                v572 = *(uint64_u *)(*(uint64_u *)v570 + 88);
                                if (v572 == (uint64_t)sub_1456b1090) goto continue_b365;
                                v573 = v566->f0x60_64;
                                v574 = v566->f0x50_64;
                                *(uint64_u *)(v488 - 16) = v566->f0x40_64;
                                *(uint64_u *)(v488 - 8) = v574;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v572))(v570, v573, v574, 2)   != 0) {
                                    v566->f0xf5_8 = 1;
                                }
                            continue_b365:
                                v569 = v569 + 8;
                            } while (v568 != v569);
                        }
                        v575 = *(uint64_u *)v566->f0x0_64;
                        if (v575 != (uint64_t)sub_14503f490) {
                            v575 = ((fn_t)v575)(v566);
                            if ((uint8_t)v575 != 0 && (v566->f0x20_8 & 1) == 0) {
                                v576 = (void *)v566->f0x128_64;
                                if (v576 != NULL) {
                                    v577 = v566->f0x40_64;
                                    v578 = v566->f0x60_64;
                                    v579 = *(ptr_u *)v576;
                                    *(uint64_u *)(v488 - 16) = v566->f0x118_64;
                                    VTCALL(v579, 10)(v576, v578, 1, v577,   &v575);
                                }
                            }
                        }
                        if (a1->f0x35b_8 == 1) {
                            v562 = 1;
                        } else {
                            v562 = v566->f0xf4_8;
                        }
                        v16 = *(uint32_u *)&local_180[148];
                        a1->f0x35b_8 = v562;
                    continue_b370:
                        v564 = ((char *)(v564)) + 8;
                    } while (v564 != v565);
                    v563 = a1->f0x34_32;
                }
                a1->f0x35a_8 = a1->f0x35a_8 != 0 ? 1 : (uint32_t)v562;
            } else {
                v563 = v560;
            }
            *(uint32_u *)&local_1e8[64] = v563;
            if (((uint8_t)v563 & 0x90) != 0) {
                memset(((void *)(a1->f0x170_64)), 0, (uint64_t)a1->f0x16c_32 << 4);
                memset(((void *)(a1->f0x1e0_64)), 0, (uint64_t)a1->f0x1dc_32 << 5);
            }
            v580 = a1->f0x104_32;
            if (v580 != 0) {
                v581 = (void *)a1->f0x108_64;
                v582 = (uint64_t)v580 << 3;
                v583 = 0;
                do {
                    v584 = ((struct s_144f6ad10_37 *)(*(ptr_u *)(((char *)(v581)) + v583)));
                    if (v584 == NULL) goto continue_b273;
                    v585 = *(uint64_u *)v584->f0x0_64;
                    if (v585 != (uint64_t)sub_14503f490) {
                        v586 = v488 - 32;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v585))(v584)   != 0) {
                            v587 = *(uint128_u *)(((char *)((void *)v584)) + 280);
                            v588 = v584->f0x110_32;
                            v589 = v584->f0x48_64;
                            v590 = v584->f0x58_64;
                            v591 = (void *)v584->f0x50_64;
                            v592 = (void *)v584->f0x40_64;
                            v593 = (void *)v584->f0x60_64;
                            v594 = v584->f0x24_32;
                            local_318 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                            *(uint128_u *)(v488 - 24) = v587;
                            *(uint64_u *)(v488 - 40) = v589;
                            *(uint32_u *)v586 = v588;
                            *(uint32_u *)(v488 - 48) = v17;
                            *(uint64_u *)(v488 - 56) = v590;
                            *(ptr_u *)(v488 - 64) = &local_318;
                            sub_1400eb9b0(v594, v593, v592, v591, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                            goto continue_b273;
                        }
                    }
                    v595 = v584->f0x48_64;
                    v596 = v584->f0x58_64;
                    v597 = (void *)v584->f0x50_64;
                    v598 = (void *)v584->f0x40_64;
                    v599 = (void *)v584->f0x60_64;
                    v600 = v584->f0x24_32;
                    local_308 = *(uint128_t *)(((char *)((void *)a1)) + 240);
                    *(uint64_u *)(v488 - 24) = v596;
                    *(uint64_u *)(v488 - 8) = v595;
                    *(uint32_u *)(v488 - 16) = v17;
                    *(ptr_u *)(v488 - 32) = &local_308;
                    sub_144f6f740(v600, v599, v598, v597, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                continue_b273:
                    v583 = v583 + 8;
                } while (v582 != v583);
            }
            v601 = a1->f0x114_32;
            if (v601 != 0) {
                v602 = a1->f0x118_64;
                v603 = (uint64_t)v601 << 3;
                v604 = NULL;
                for (;;) {
                    v605 = ((struct s_144f6ad10_53 *)(*(ptr_u *)(((char *)(v604)) + v602)));
                    if (v605 != NULL) {
                        v606 = v605->f0x30_64;
                        v607 = v605->f0x40_64;
                        v608 = (void *)v605->f0x38_64;
                        v609 = (void *)v605->f0x28_64;
                        v610 = (void *)v605->f0x48_64;
                        v611 = v605->f0x20_32;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)&local_180[136] + 240);
                        *(uint64_u *)(v488 - 8) = v606;
                        *(uint32_u *)(v488 - 16) = v17;
                        *(uint64_u *)(v488 - 24) = v607;
                        *(ptr_u *)(v488 - 32) = &local_2f8;
                        sub_1400ed410(v611, v610, v609, v608, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    }
                    v604 = ((char *)(v604)) + 8;
                    if (v603 == (uint64_t)v604) {
                        a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        v16 = *(uint32_u *)&local_180[148];
                        break;
                    }
                }
            }
            if (a1->f0x358_8 == 1) {
                sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 4256);
            }
            a1->f0x350_64 = 0;
            sub_144f70240(a1, ((struct s_140003340_34 *)(local_180)));
            v612 = a1->f0x24_8;
            v613 = a1->f0x25_8;
            v614 = a1->f0x1c_32;
            v615 = a1->f0x20_32;
            *(uint32_u *)&local_180[32] = 0xffffffff;
            if (!((v16 >> 9) & 1)) {
                sub_144f70ab0(a1, ((struct s_1447dbe40_3 *)(local_180)));
            }
            v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) - as_f32((uint32_t)v17)), 0, 32);
            *(uint8_t *)&local_1e8[48] = v613;
            v616 = v614 - 1;
            *(uint8_t *)&local_1e8[16] = v612;
            *(uint32_u *)&local_180[120] = v615;
            v617 = v612 ^ 1;
            v618 = (v612 | v613) ^ 1;
            v619 = 1;
            v620 = v615;
            v621 = 3.4028235e38f;
            v622 = 0x7f7fffff;
            do {
                v623 = v619 - 1;
                *(uint32_u *)&local_180[32] = v623;
                v624 = v623 < v616;
                if (((v620 == (uint32_t)v619) | v617 | v624) != 1) {
                    sub_144f75780(a1);
                    v620 = v620;
                }
                v625 = (v620 == (uint32_t)v619) | v618 | v624;
                v626 = sub_144f6f9d0(a1, ((struct s_1447dbe40_3 *)(local_180)));
                if ((v625 & 1) == 0) {
                    if (*(uint8_t *)&local_1e8[16] != 0) {
                        v622 = sub_144f73290(a1);
                    }
                    v627 = *(uint32_u *)&local_180[144];
                    if ((*(uint8_t *)&local_1e8[48] & 1) != 0) {
                        v621 = as_f32((uint32_t)v626);
                    }
                } else {
                    v627 = *(uint32_u *)&local_180[144];
                }
                v628 = *(uint32_u *)&local_180[120];
                if ((int32_t)v619 >= v628 || !(as_f32((uint32_t)v622) > *(float_u *)&local_180[8])) break;
                v619 = (uint32_t)v619 + 1;
                v620 = v628;
            } while (v621 > *(float_u *)&local_180[12]);
            a1->f0x64_32 = 0;
            sub_144f6fb70(a1, ((struct s_140003340_34 *)(local_180)));
            if (a1->f0x358_8 == 1) {
                sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 0xfeff);
            }
            a1->f0x350_64 = 0;
            v629 = a1->f0x34_32;
            if (((v629 & 0x40) | (*(uint32_u *)&local_1e8[64] & 0x10)) != 0) {
                v630 = v629;
            } else {
                v631 = *(float_u *)&local_180[20];
                v632 = a1->f0x340_32;
                v633 = v_shuffle32x4(v632, v632, 0, 0, 0, 0);
                v634 = a1->f0x104_32;
                if (v634 != 0) {
                    v635 = (void *)a1->f0x108_64;
                    v636 = ((char *)(v635)) + ((uint64_t)v634 << 3);
                    v637 = v633 ^ u128(0x8000000080000000, 0x8000000080000000);
                    do {
                        v638 = ((struct s_144f6ad10_34 *)(*(ptr_u *)v635));
                        if (v638 == NULL) goto continue_b292;
                        if ((int32_t)v638->f0x24_32 < 1) goto continue_b292;
                        v639 = *(float_u *)&local_180[16];
                        v640 = (uint128_t)as_u32(0.25f * (v639 * v639));
                        v641 = 0;
                        v642 = 0;
                        do {
                            v643 = *(uint32_u *)(v638->f0x60_64 + (v641 << 2));
                            v641 = v641 + 1;
                            *(uint128_t *)(v638->f0x50_64 + v642) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v640, v640, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)(v638->f0x58_64 + v642), v_shuffle32x4(v643, v643, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 240)), v_fsub32x4(*(uint128_t *)(v638->f0x48_64 + v642), *(uint128_u *)(v638->f0x40_64 + v642))), v_shuffle32x4((uint128_t)as_u32(v631), (uint128_t)as_u32(v631), 0, 0, 0, 0));
                            v644 = v638->f0x50_64 + v642;
                            *(uint128_t *)v644 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v644, v637), v633);
                            v642 = v642 + 16;
                        } while (v641 < (int32_t)v638->f0x24_32);
                    continue_b292:
                        v635 = ((char *)(v635)) + 8;
                    } while (v635 != v636);
                }
                if (*(int32_u *)&local_218[16] > 0) {
                    *(uint128_t *)&local_180[120] = v_shuffle32x4((uint128_t)as_u32(v631), (uint128_t)as_u32(v631), 0, 0, 0, 0);
                    *(uint64_u *)&local_1e8[16] = 0x8000000080000000;
                    *(uint64_u *)&local_1e8[24] = 0x8000000080000000;
                    *(uint64_u *)&local_1e8[64] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_1e8[72] = 0x7fffffff7fffffff;
                    v645 = 0;
                    for (;;) {
                        v646 = *(uint128_t *)&local_1e8[16];
                        *(uint128_t *)(a1->f0x1e0_64 + v645) = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a1->f0x1d0_64 + v645), *(uint128_u *)(a1->f0x1c0_64 + v645)), *(uint128_u *)&local_180[120]);
                        v647 = a1->f0x1e0_64 + v645;
                        *(uint128_t *)v647 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v647, v633 ^ v646), v633);
                        v648 = *(uint128_t *)(a1->f0x1c0_64 + v645 + 16);
                        v649 = a1->f0x1d0_64 + v645;
                        v650 = *(uint32_u *)(v649 + 28);
                        v651 = *(uint32_u *)(v649 + 16);
                        v652 = v_shuffle32x4(v648 ^ v646, v648, 0, 1, 2, 7);
                        v653 = v652 ^ v646;
                        v654 = *(uint32_u *)(v649 + 20);
                        v655 = v_shuffle32x4(v653, v652, 0, 5, 2, 7);
                        v656 = *(uint32_u *)(v649 + 24);
                        v657 = v_shuffle32x4(v653, v652, 4, 1, 2, 7);
                        v658 = v_fmuladd32x4(v_shuffle32x4(v656, v656, 0, 0, 0, 0), v_shuffle32x4(v657, v657, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v654, v654, 0, 0, 0, 0), v_shuffle64x2(v652, v653, 1, 2), v_fmuladd32x4(v_shuffle32x4(v651, v651, 0, 0, 0, 0), v_shuffle32x4(v655, v655, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v650, v650, 0, 0, 0, 0), v652))));
                        v659 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v658, v658, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v660 = v659 & *(uint128_u *)&local_1e8[64];
                        v661 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v660);
                        v662 = v_fmul32x4(v659, v659);
                        v663 = v_fmuladd32x4(v_fmul32x4(v662, v662), v_fmuladd32x4(v660, v_fmuladd32x4(v660, v_fmuladd32x4(v660, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v660, v_fmuladd32x4(v660, v_fmuladd32x4(v660, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v664 = rsqrtps(v661);
                        v665 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v661) & v_fmul32x4(v661, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v661, v_fmul32x4(v664, v664)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v664, v664));
                        v666 = v_shuffle32x4(v_fmul32x4(v658, v658), 0, 0, 1, 2, 7);
                        v667 = as_f32((uint32_t)v_select32x4(v659, v_fmuladd32x4(v_fneg32x4(v663), v665, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v663, v665)));
                        v668 = v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7));
                        v669 = (uint128_t)as_u32(v631 * (v667 + v667));
                        v670 = v_fadd32x4(v_shuffle32x4(v668, v668, 0, 2, 4, 6), v_shuffle32x4(v668, v668, 1, 3, 5, 7));
                        v671 = rsqrtps(v670);
                        *(uint128_t *)(a1->f0x1e0_64 + v645 + 16) = v_fmul32x4(v_shuffle32x4(v669, v669, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v670) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v670, v_fmul32x4(v671, v671)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v671, v671), v658));
                        v645 = v645 + 32;
                        if (*(uint64_u *)&local_1e8[40] == v645) break;
                    }
                }
                if (a1->f0x358_8 == 1) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 1028);
                }
                a1->f0x350_64 = 0;
                v672 = a1->f0x28c_32;
                if (v672 != 0) {
                    v673 = (void *)a1->f0x290_64;
                    v674 = (uint64_t)v672 << 3;
                    v675 = 0;
                    do {
                        v676 = ((struct s_144f6ad10_38 *)(*(ptr_u *)(((char *)(v673)) + v675)));
                        v677 = (void *)a1->f0x170_64;
                        v678 = *(uint64_u *)(v676->f0x0_64 + 112);
                        v679 = v678 != (uint64_t)sub_142119e50;
                        if (v679) {
                            if (v679) {
                                ((fn_t)v678)(v676, a1->f0x190_64, local_180, v677);
                                goto continue_b301;
                            }
                            v680 = v676->f0x10_16;
                            if (v680 == 0) goto continue_b301;
                            v681 = (void *)v676->f0x8_64;
                            v682 = v676->f0x28_64;
                            local_2e8 = *(uint128_u *)&local_180[20];
                            *(uint64_u *)(v488 - 16) = v682;
                            v683 = v680;
                            v684 = (uint64_t)&local_2e8;
                            v685 = v488 - 48;
                        } else {
                            v686 = v676->f0x10_16;
                            if (v686 == 0) goto continue_b301;
                            v681 = (void *)v676->f0x8_64;
                            v687 = v676->f0x28_64;
                            local_2d8 = *(uint128_u *)&local_180[20];
                            *(uint64_u *)(v488 - 16) = v687;
                            v683 = v686;
                            v684 = (uint64_t)&local_2d8;
                            v685 = v488 - 48;
                        }
                        sub_144f6f800(v683, v681, ((void *)(v684)), v677, __unset(stack_28));
                        v488 = v685 + 48;
                    continue_b301:
                        v675 = v675 + 8;
                    } while (v674 != v675);
                }
                v688 = a1->f0x29c_32;
                if (v688 != 0) {
                    v689 = (void *)a1->f0x2a0_64;
                    v690 = (uint64_t)v688 << 3;
                    v691 = 0;
                    for (;;) {
                        v692 = *(ptr_u *)(((char *)(v689)) + v691);
                        VCALL(v692, 14)(v692, a1->f0x200_64, local_180, a1->f0x1e0_64);
                        v691 = v691 + 8;
                        if (v690 == v691) break;
                    }
                }
                v693 = a1->f0x2ac_32;
                if (v693 != 0) {
                    v694 = (void *)a1->f0x2b0_64;
                    v695 = (uint64_t)v693 << 3;
                    v696 = 0;
                    for (;;) {
                        v697 = *(ptr_u *)(((char *)(v694)) + v696);
                        v698 = a1->f0x1e0_64;
                        v699 = a1->f0x190_64;
                        v700 = a1->f0x200_64;
                        v701 = *(ptr_u *)v697;
                        *(uint64_u *)(v488 - 8) = a1->f0x170_64;
                        *(uint64_u *)(v488 - 16) = v698;
                        VTCALL(v701, 14)(v697, v700, v699, local_180);
                        v696 = v696 + 8;
                        if (v695 == v696) break;
                    }
                }
                if (a1->f0x358_8 == 1) {
                    sub_1447e8280(a1, ((void *)(*(uint64_u *)&local_180[64])), ((void *)(*(uint64_u *)&local_1e8[88])), 1028);
                }
                a1->f0x350_64 = 0;
                v630 = a1->f0x34_32;
            }
            if ((v630 & 2) != 0 && (uint32_t)v627 == *(uint32_u *)&local_180[40]) {
                v702 = (v630 & 4) != 0;
                if (v702) {
                    sub_1400ebf50(a1, ((void *)(*(uint64_u *)&local_1e8[56])), *(uint64_u *)&local_288[40]);
                    sub_1400ebd90(a1, ((void *)(*(uint64_u *)&local_218[40])));
                }
                v703 = a1->f0x22c_32;
                if (v703 != 0) {
                    v704 = (void *)a1->f0x230_64;
                    v705 = (uint64_t)v703 << 3;
                    v706 = 0;
                    for (;;) {
                        v707 = ((struct s_1400ec4a0_1 *)(*(ptr_u *)(((char *)(v704)) + v706)));
                        if (v707 != NULL) {
                            if (v702) {
                                sub_1400ec4a0(a1, v707, ((void *)(*(uint64_u *)&local_1e8[56])), ((void *)(*(uint64_u *)&local_218[40])));
                            }
                            v708 = (void *)v707->f0x0_64;
                            v709 = *(ptr_u *)(((char *)(v708)) + 48);
                            if ((void *)v709 != sub_140004810) {
                                v710 = a1->f0x48_32;
                                v711 = a1->f0x40_64;
                                if ((void *)v709 != class_14667d150__vf6) {
                                    ((fn_t)v709)(v707, v709, v711);
                                } else {
                                    *(uint64_u *)&local_180[120] = v707->f0x40_64;
                                    *(uint64_u *)&local_1e8[16] = v707->f0x60_64;
                                    v712 = v488 - 32;
                                    *(uint64_u *)&local_1e8[64] = v711;
                                    v713 = VTCALL(v708, 17)(v707, v709, v711);
                                    v714 = (void *)v707->f0x0_64;
                                    *(uint64_u *)&local_1e8[48] = v707->f0x20_64;
                                    v715 = VTCALL(v714, 2)(v707);
                                    v716 = *(uint64_u *)&local_180[120];
                                    v717 = *(uint64_u *)&local_1e8[16];
                                    v718 = *(ptr_u *)&local_1e8[48];
                                    *(uint64_u *)v712 = v713;
                                    v627 = *(uint32_u *)&local_180[144];
                                    *(uint64_u *)(v488 - 24) = v716;
                                    v719 = ((struct s_1406b03a0_2 *)(*(ptr_u *)&local_1e8[64]));
                                    *(uint64_u *)(v488 - 16) = v717;
                                    sub_144f76210(v710, v719, (uint32_t)v715, v718, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                }
                            }
                        }
                        v706 = v706 + 8;
                        if (v705 == v706) break;
                    }
                }
            }
            v720 = (struct s_144f6ad10_39 *)a1->f0x40_64;
            if (v720 != NULL && v720->f0x18_32 != 0) {
                v721 = a1->f0x28c_32;
                if (v721 != 0) {
                    v722 = (void *)a1->f0x290_64;
                    v723 = (uint64_t)v721 << 3;
                    v724 = 0;
                    do {
                        v725 = *(ptr_u *)(((char *)(v722)) + v724);
                        VCALL(v725, 16)(v725, v17, a1->f0x40_64);
                        v724 = v724 + 8;
                    } while (v723 != v724);
                }
                v726 = a1->f0x29c_32;
                if (v726 != 0) {
                    v727 = (void *)a1->f0x2a0_64;
                    v728 = (uint64_t)v726 << 3;
                    v729 = 0;
                    for (;;) {
                        v730 = *(ptr_u *)(((char *)(v727)) + v729);
                        VCALL(v730, 17)(v730, v17, a1->f0x40_64);
                        v729 = v729 + 8;
                        if (v728 == v729) break;
                    }
                }
                v731 = a1->f0x2ac_32;
                v627 = *(uint32_u *)&local_180[144];
                if (v731 != 0) {
                    v732 = (void *)a1->f0x2b0_64;
                    v733 = (uint64_t)v731 << 3;
                    v734 = 0;
                    for (;;) {
                        v735 = *(ptr_u *)(((char *)(v732)) + v734);
                        VCALL(v735, 17)(v735, v17, a1->f0x40_64);
                        v734 = v734 + 8;
                        if (v733 == v734) break;
                    }
                }
            }
            v736 = a1->f0x104_32;
            v16 = *(uint32_u *)&local_180[148];
            if (v736 != 0) {
                v737 = (void *)a1->f0x108_64;
                v738 = (uint64_t)v736 << 3;
                v739 = 0;
                do {
                    v740 = *(ptr_u *)(((char *)(v737)) + v739);
                    if (v740 == NULL) goto continue_b315;
                    v741 = *(uint64_u *)*(uint64_u *)v740;
                    if (v741 != (uint64_t)sub_14503f490) {
                        v742 = v488 - 32;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v741))(v740, sub_14503f490)   != 0) {
                            sub_1400eb890(v740);
                            v488 = v742 + 32;
                            goto continue_b315;
                        }
                        v743 = v488 - 32;
                        sub_144f6f710(v740);
                    } else {
                        v743 = v488 - 32;
                        sub_144f6f710(v740);
                    }
                    v488 = v743 + 32;
                continue_b315:
                    v739 = v739 + 8;
                } while (v738 != v739);
            }
            v744 = a1->f0x114_32;
            if (v744 != 0) {
                v745 = (void *)a1->f0x118_64;
                v746 = (uint64_t)v744 << 3;
                v747 = 0;
                for (;;) {
                    v748 = *(ptr_u *)(((char *)(v745)) + v747);
                    if (v748 != NULL) {
                        sub_1400ec310(v748);
                    }
                    v747 = v747 + 8;
                    if (v746 == v747) {
                        a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        v627 = *(uint32_u *)&local_180[144];
                        v16 = *(uint32_u *)&local_180[148];
                        break;
                    }
                }
            }
            v749 = a1->f0x14c_32;
            v750 = a1->f0x148_32;
            v751 = a1->f0x15c_32;
            if (((v750 == 0) & (v749 != 0)) != 1) {
                v752 = *(uint32_u *)*(uint64_u *)&local_180[96];
                if (((v751 != 0) & (v752 == 0)) == 0) {
                    a1->f0x148_32 = v752;
                    a1->f0x158_32 = v750;
                    a1->f0x14c_32 = v751;
                    a1->f0x15c_32 = v749;
                    v753 = a1->f0x150_64;
                    a1->f0x150_64 = a1->f0x160_64;
                    a1->f0x160_64 = v753;
                    goto L_b320;
                }
            }
            if (v749 <= v751) {
                if (v749 >= v751) {
                    v754 = v749;
                    goto L_b683;
                }
                if (v750 >= v751) {
                    v755 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                    v756 = v751;
                } else {
                    v755 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[48]));
                    sub_1418a39a0(v755, v751);
                    v756 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 348);
                }
                v757 = v749;
                v758 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[96]));
            } else if (*(uint32_u *)*(uint64_u *)&local_180[96] >= v749) {
                v755 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[96]));
                v757 = v751;
                v756 = v749;
                v758 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[48]));
            } else {
                v755 = ((struct s_1408a4e50_0 *)(*(ptr_u *)&local_180[96]));
                sub_1418a39a0(v755, v749);
                v757 = v751;
                v756 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 332);
                v758 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[48]));
            }
            v754 = v757;
            v759 = v754 << 4;
            memcpy(((void *)(v755->f0x8_64 + v759)), ((void *)(v759 + v758->f0x8_64)), (v756 - v754) << 4);
        L_b683:
            if ((uint32_t)v754 != 0) {
                v760 = (uint64_t)(uint32_t)v754 << 4;
                v761 = 0;
                do {
                    v762 = ((struct s_144f6ad10_67 *)(*(ptr_u *)&local_180[136]));
                    v763 = v762->f0x150_64 + v761;
                    v764 = *(uint128_t *)v763;
                    v765 = v762->f0x160_64 + v761;
                    *(uint128_t *)v763 = *(uint128_t *)v765;
                    *(uint128_t *)v765 = v764;
                    v761 = v761 + 16;
                } while (v760 != v761);
            }
            v766 = *(ptr_u *)&local_180[96];
            v767 = *(ptr_u *)&local_180[48];
            v16 = *(uint32_u *)&local_180[148];
            v627 = *(uint32_u *)&local_180[144];
            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            v768 = *(uint64_u *)v767;
            *(uint64_u *)v767 = *(uint64_u *)v766;
            *(uint64_u *)v766 = v768;
        L_b320:
            v769 = a1->f0x19c_32;
            v770 = a1->f0x198_32;
            v771 = a1->f0x1ac_32;
            if (((v770 == 0) & (v769 != 0)) != 1) {
                v772 = *(uint32_u *)*(uint64_u *)&local_180[72];
                if (((v771 != 0) & (v772 == 0)) == 0) {
                    a1->f0x198_32 = v772;
                    a1->f0x1a8_32 = v770;
                    a1->f0x19c_32 = v771;
                    a1->f0x1ac_32 = v769;
                    v773 = a1->f0x1a0_64;
                    a1->f0x1a0_64 = a1->f0x1b0_64;
                    a1->f0x1b0_64 = v773;
                    goto L_b323;
                }
            }
            if (v769 <= v771) {
                if (v769 >= v771) {
                    v774 = v769;
                    goto L_b690;
                }
                if (v770 >= v771) {
                    v775 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1e8[96]));
                    v776 = v771;
                } else {
                    v775 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1e8[96]));
                    sub_1457ef310(v775, v771);
                    v776 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 428);
                }
                v777 = v769;
                v778 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[72]));
            } else if (*(uint32_u *)*(uint64_u *)&local_180[72] >= v769) {
                v775 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[72]));
                v777 = v771;
                v776 = v769;
                v778 = ((struct s_140001140_32 *)(*(ptr_u *)&local_1e8[96]));
            } else {
                v775 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[72]));
                sub_1457ef310(v775, v769);
                v777 = v771;
                v776 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 412);
                v778 = ((struct s_140001140_32 *)(*(ptr_u *)&local_1e8[96]));
            }
            v774 = v777;
            v779 = v774 << 5;
            memcpy(((void *)(v775->f0x8_64 + v779)), ((void *)(v779 + v778->f0x8_64)), (v776 - v774) << 5);
        L_b690:
            if ((uint32_t)v774 != 0) {
                v780 = (uint64_t)(uint32_t)v774 << 5;
                v781 = 0;
                do {
                    v782 = ((struct s_144f6ad10_68 *)(*(ptr_u *)&local_180[136]));
                    v783 = (void *)v782->f0x1b0_64;
                    v784 = v782->f0x1a0_64 + v781;
                    *(v256_u *)local_258 = *(v256_u *)v784;
                    v785 = ((char *)(v783)) + v781;
                    *(v256_u *)v784 = *(v256_u *)v785;
                    *(v256_u *)v785 = *(v256_u *)local_258;
                    v781 = v781 + 32;
                } while (v780 != v781);
            }
            v786 = *(ptr_u *)&local_180[72];
            v787 = *(ptr_u *)&local_1e8[96];
            v16 = *(uint32_u *)&local_180[148];
            v627 = *(uint32_u *)&local_180[144];
            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            v788 = *(uint64_u *)v787;
            *(uint64_u *)v787 = *(uint64_u *)v786;
            *(uint64_u *)v786 = v788;
        L_b323:
            v789 = a1->f0x1bc_32;
            v790 = a1->f0x1b8_32;
            v791 = a1->f0x1cc_32;
            if (((v790 == 0) & (v789 != 0)) != 1) {
                v792 = *(uint32_u *)*(uint64_u *)&local_180[104];
                if (((v791 != 0) & (v792 == 0)) == 0) {
                    a1->f0x1b8_32 = v792;
                    a1->f0x1c8_32 = v790;
                    a1->f0x1bc_32 = v791;
                    a1->f0x1cc_32 = v789;
                    v793 = a1->f0x1c0_64;
                    a1->f0x1c0_64 = a1->f0x1d0_64;
                    a1->f0x1d0_64 = v793;
                    goto L_b326;
                }
            }
            if (v789 <= v791) {
                if (v789 >= v791) {
                    v794 = v789;
                    goto L_b697;
                }
                if (v790 >= v791) {
                    v795 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                    v796 = v791;
                } else {
                    v795 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[56]));
                    sub_1456a6590(v795, v791);
                    v796 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 460);
                }
                v797 = v789;
                v798 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[104]));
            } else if (*(uint32_u *)*(uint64_u *)&local_180[104] >= v789) {
                v795 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                v797 = v791;
                v796 = v789;
                v798 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[56]));
            } else {
                v795 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_180[104]));
                sub_1456a6590(v795, v789);
                v797 = v791;
                v796 = *(uint32_u *)(*(uint64_u *)&local_180[136] + 444);
                v798 = ((struct s_140001140_32 *)(*(ptr_u *)&local_180[56]));
            }
            v794 = v797;
            v799 = v794 << 5;
            memcpy(((void *)(v795->f0x8_64 + v799)), ((void *)(v799 + v798->f0x8_64)), (v796 - v794) << 5);
        L_b697:
            if ((uint32_t)v794 != 0) {
                v800 = (uint64_t)(uint32_t)v794 << 5;
                v801 = 0;
                do {
                    v802 = ((struct s_144f6ad10_69 *)(*(ptr_u *)&local_180[136]));
                    v803 = (void *)v802->f0x1d0_64;
                    v804 = v802->f0x1c0_64 + v801;
                    *(v256_u *)local_258 = *(v256_u *)v804;
                    v805 = ((char *)(v803)) + v801;
                    *(v256_u *)v804 = *(v256_u *)v805;
                    *(v256_u *)v805 = *(v256_u *)local_258;
                    v801 = v801 + 32;
                } while (v800 != v801);
            }
            v806 = *(ptr_u *)&local_180[104];
            v807 = *(ptr_u *)&local_180[56];
            v16 = *(uint32_u *)&local_180[148];
            v627 = *(uint32_u *)&local_180[144];
            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
            v808 = *(uint64_u *)v807;
            *(uint64_u *)v807 = *(uint64_u *)v806;
            *(uint64_u *)v806 = v808;
        L_b326:
            a1->f0x58_f64 = (double)as_f32((uint32_t)v17) + a1->f0x58_f64;
            v809 = a1->f0x22c_32;
            if (v809 != 0) {
                v810 = (void *)a1->f0x230_64;
                v811 = ((char *)(v810)) + ((uint64_t)v809 << 3);
                for (;;) {
                    v812 = ((struct s_144f6ad10_40 *)(*(ptr_u *)v810));
                    if (v812 != NULL) {
                        v813 = *(uint64_u *)(v812->f0x0_64 + 80);
                        if (v813 != (uint64_t)class_14667dae0__vf10) {
                            if (v813 != (uint64_t)class_14667d1e0__vf10) {
                                if (v813 != (uint64_t)class_14667d9c0__vf10) {
                                    ((fn_t)v813)(v812);
                                    goto L_b334;
                                }
                                v814 = v812->f0x28_64;
                                v815 = v812->f0x3c_32;
                                if ((((uint32_t)v814 == 0) & ((uint32_t)(v814 >> 32) != 0)) != 1) {
                                    v816 = v812->f0x38_32;
                                    if (((v815 != 0) & (v816 == 0)) == 0) {
                                        v812->f0x28_32 = v816;
                                        v812->f0x2c_32 = v815;
                                        v812->f0x38_64 = v814;
                                        goto L_b340;
                                    }
                                }
                                *(ptr_u *)&local_180[120] = ((char *)((void *)v812)) + 44;
                                if ((uint32_t)(v814 >> 32) <= v815) {
                                    if ((uint32_t)(v814 >> 32) >= v815) {
                                        v817 = v815;
                                        v818 = v814;
                                        goto L_b706;
                                    }
                                    if ((uint32_t)v814 >= v815) {
                                        v819 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 40));
                                        v820 = (uint32_t)(v814 >> 32);
                                        v821 = v815;
                                        v822 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                    } else {
                                        sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v812)) + 40)), v815);
                                        v823 = (uint32_t)(v814 >> 32);
                                        v824 = ((char *)((void *)v812)) + 60;
                                        v819 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 40));
                                        v822 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                        v820 = v823;
                                        v821 = *(uint32_u *)v824;
                                    }
                                } else if (v812->f0x38_32 >= (uint32_t)(v814 >> 32)) {
                                    v819 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                    v820 = v815;
                                    v821 = (uint32_t)(v814 >> 32);
                                    v822 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 40));
                                } else {
                                    sub_145ba7050(((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56)), (uint32_t)(v814 >> 32));
                                    v825 = v815;
                                    v826 = *(ptr_u *)&local_180[120];
                                    v819 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                    v822 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 40));
                                    v820 = v825;
                                    v821 = *(uint32_u *)v826;
                                }
                                v827 = v820;
                                memcpy(((void *)(v819->f0x8_64 + v827)), ((void *)(v827 + v822->f0x8_64)), v821 - v827);
                                v817 = v812->f0x3c_32;
                                v818 = v812->f0x28_64;
                            L_b706:
                                v828 = *(ptr_u *)&local_180[120];
                                v812->f0x28_32 = v812->f0x38_32;
                                *(uint32_u *)v828 = v817;
                                v812->f0x38_64 = v818;
                                v627 = *(uint32_u *)&local_180[144];
                                a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                                v16 = *(uint32_u *)&local_180[148];
                                goto L_b334;
                            }
                            v829 = v812->f0x2c_32;
                            v830 = v812->f0x28_32;
                            v831 = v812->f0x3c_32;
                            if (((v830 == 0) & (v829 != 0)) != 1) {
                                v832 = v812->f0x38_32;
                                if (((v831 != 0) & (v832 == 0)) == 0) {
                                    v812->f0x28_32 = v832;
                                    v812->f0x38_32 = v830;
                                    v812->f0x2c_32 = v831;
                                    v812->f0x3c_32 = v829;
                                    goto L_b340;
                                }
                            }
                            *(ptr_u *)&local_180[120] = ((char *)((void *)v812)) + 40;
                            if (v829 <= v831) {
                                if (v829 >= v831) {
                                    v833 = v829;
                                    goto L_b669;
                                }
                                if (v830 >= v831) {
                                    v834 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    v835 = v829;
                                    v836 = v831;
                                    v837 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                } else {
                                    *(ptr_u *)&local_1e8[64] = ((char *)((void *)v812)) + 60;
                                    v834 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                    sub_145f29e10(v834, v831);
                                    v838 = v829;
                                    v837 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                    v835 = v838;
                                    v836 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                                }
                            } else if (v812->f0x38_32 >= v829) {
                                v834 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                v835 = v831;
                                v836 = v829;
                                v837 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                            } else {
                                *(ptr_u *)&local_1e8[64] = ((char *)((void *)v812)) + 44;
                                sub_145f29e10(((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56)), v829);
                                v839 = v831;
                                v834 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                v837 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                v835 = v839;
                                v836 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                            }
                            v833 = v835;
                            v840 = v833 << 4;
                            memcpy(((void *)(v834->f0x8_64 + v840)), ((void *)(v840 + v837->f0x8_64)), (v836 - v833) << 4);
                        L_b669:
                            if ((uint32_t)v833 == 0) {
                                v841 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                                goto L_b610;
                            }
                            v842 = (uint64_t)(uint32_t)v833 << 4;
                            v843 = 0;
                            do {
                                v844 = v812->f0x30_64 + v843;
                                v845 = *(uint128_t *)v844;
                                v846 = v812->f0x40_64 + v843;
                                *(uint128_t *)v844 = *(uint128_t *)v846;
                                *(uint128_t *)v846 = v845;
                                v843 = v843 + 16;
                            } while (v842 != v843);
                            v841 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 56));
                            goto L_b610;
                        L_b340:
                            v847 = v812->f0x30_64;
                            v812->f0x30_64 = v812->f0x40_64;
                            v812->f0x40_64 = v847;
                            v627 = *(uint32_u *)&local_180[144];
                            v16 = *(uint32_u *)&local_180[148];
                            goto L_b334;
                        }
                        v848 = v812->f0x24_32;
                        v849 = v812->f0x20_32;
                        v850 = v812->f0x34_32;
                        if (((v849 == 0) & (v848 != 0)) != 1) {
                            v851 = v812->f0x30_32;
                            if (((v850 != 0) & (v851 == 0)) == 0) {
                                v812->f0x20_32 = v851;
                                v812->f0x30_32 = v849;
                                v812->f0x24_32 = v850;
                                v812->f0x34_32 = v848;
                                v852 = v812->f0x28_64;
                                v812->f0x28_64 = v812->f0x38_64;
                                v812->f0x38_64 = v852;
                                v627 = *(uint32_u *)&local_180[144];
                                v16 = *(uint32_u *)&local_180[148];
                                goto L_b334;
                            }
                        }
                        *(ptr_u *)&local_180[120] = ((char *)((void *)v812)) + 32;
                        if (v848 <= v850) {
                            if (v848 >= v850) {
                                v853 = v848;
                                goto L_b607;
                            }
                            if (v849 >= v850) {
                                v854 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                v855 = v848;
                                v856 = v850;
                                v857 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48));
                            } else {
                                *(ptr_u *)&local_1e8[64] = ((char *)((void *)v812)) + 52;
                                v854 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                                sub_14211a9e0(v854, v850);
                                v858 = v848;
                                v857 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48));
                                v855 = v858;
                                v856 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                            }
                        } else if (v812->f0x30_32 >= v848) {
                            v854 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48));
                            v855 = v850;
                            v856 = v848;
                            v857 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                        } else {
                            *(ptr_u *)&local_1e8[64] = ((char *)((void *)v812)) + 36;
                            sub_14211a9e0(((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48)), v848);
                            v859 = v850;
                            v854 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48));
                            v857 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_180[120]));
                            v855 = v859;
                            v856 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                        }
                        v853 = v855;
                        v860 = v853 << 6;
                        memcpy(((void *)(v854->f0x8_64 + v860)), ((void *)(v860 + v857->f0x8_64)), (v856 - v853) << 6);
                    L_b607:
                        if ((uint32_t)v853 == 0) {
                            v841 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48));
                        } else {
                            v861 = (uint64_t)(uint32_t)v853 << 6;
                            v862 = 0;
                            do {
                                v863 = (void *)v812->f0x38_64;
                                v864 = v812->f0x28_64 + v862;
                                v865 = *(v256_u *)v864;
                                v866 = (void *)(v864 + 32);
                                *(v256_u *)&local_258[32] = *(v256_u *)v866;
                                *(v256_u *)local_258 = v865;
                                v867 = ((char *)(v863)) + v862;
                                v868 = *(v256_u *)v867;
                                v869 = ((char *)(v867)) + 32;
                                *(v256_u *)v866 = *(v256_u *)v869;
                                *(v256_u *)v864 = v868;
                                v870 = *(v256_u *)local_258;
                                *(v256_u *)v869 = *(v256_u *)&local_258[32];
                                *(v256_u *)v867 = v870;
                                v862 = v862 + 64;
                            } while (v861 != v862);
                            v841 = ((struct s_140058f30_0 *)(((char *)((void *)v812)) + 48));
                        }
                    L_b610:
                        v871 = *(ptr_u *)&local_180[120];
                        v872 = *(uint64_u *)v871;
                        *(uint64_u *)v871 = v841->f0x0_64;
                        v841->f0x0_64 = v872;
                        v627 = *(uint32_u *)&local_180[144];
                        a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                        v16 = *(uint32_u *)&local_180[148];
                    }
                L_b334:
                    v810 = ((char *)(v810)) + 8;
                    if (v810 == v811) break;
                }
            }
            if (v627 < *(int32_u *)&local_180[40]) {
                v873 = a1->f0x2bc_32;
                if (v873 != 0) {
                    v874 = (void *)a1->f0x2c0_64;
                    v875 = ((char *)(v874)) + ((uint64_t)v873 << 3);
                    do {
                        v876 = ((struct s_144f6ad10_36 *)(*(ptr_u *)v874));
                        v877 = *(uint64_u *)(v876->f0x0_64 + 64);
                        if (v877 != (uint64_t)class_14667dd30__vf8) {
                            if (v877 != (uint64_t)class_14667dc90__vf8) {
                                ((fn_t)v877)(v876);
                            } else {
                                sub_1400eba90(((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 8)), ((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 40)));
                            }
                        } else {
                            v878 = v876->f0x1c_32;
                            v879 = v876->f0x18_32;
                            v880 = v876->f0x3c_32;
                            if (((v879 == 0) & (v878 != 0)) != 1) {
                                v881 = v876->f0x38_32;
                                if (((v880 != 0) & (v881 == 0)) == 0) {
                                    v876->f0x18_32 = v881;
                                    v876->f0x38_32 = v879;
                                    v876->f0x1c_32 = v880;
                                    v876->f0x3c_32 = v878;
                                    v627 = *(uint32_u *)&local_180[144];
                                    v882 = v876->f0x20_64;
                                    v876->f0x20_64 = v876->f0x40_64;
                                    v876->f0x40_64 = v882;
                                    goto continue_b352;
                                }
                            }
                            *(ptr_u *)&local_180[120] = ((char *)((void *)v876)) + 24;
                            if (v878 <= v880) {
                                if (v878 >= v880) {
                                    v883 = v878;
                                    goto L_b638;
                                }
                                if (v879 >= v880) {
                                    v884 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                    v885 = v878;
                                    v886 = v880;
                                    v887 = ((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 56));
                                } else {
                                    *(ptr_u *)&local_1e8[64] = ((char *)((void *)v876)) + 60;
                                    v884 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                    sub_1458dce90(v884, v880);
                                    v888 = v878;
                                    v887 = ((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 56));
                                    v885 = v888;
                                    v886 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                                }
                            } else if (v876->f0x38_32 >= v878) {
                                v884 = ((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 56));
                                v885 = v880;
                                v886 = v878;
                                v887 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                            } else {
                                *(ptr_u *)&local_1e8[64] = ((char *)((void *)v876)) + 28;
                                sub_1458dce90(((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 56)), v878);
                                v889 = v880;
                                v884 = ((struct s_1400eba90_0 *)(((char *)((void *)v876)) + 56));
                                v887 = ((struct s_1400eba90_0 *)(*(ptr_u *)&local_180[120]));
                                v885 = v889;
                                v886 = *(uint32_u *)*(uint64_u *)&local_1e8[64];
                            }
                            v883 = v885;
                            v890 = v883 << 5;
                            memcpy(((void *)(v884->f0x8_64 + v890)), ((void *)(v890 + v887->f0x8_64)), (v886 - v883) << 5);
                        L_b638:
                            if ((uint32_t)v883 != 0) {
                                v891 = (uint64_t)(uint32_t)v883 << 5;
                                v892 = 0;
                                do {
                                    v893 = (void *)v876->f0x40_64;
                                    v894 = v876->f0x20_64 + v892;
                                    *(v256_u *)local_258 = *(v256_u *)v894;
                                    v895 = ((char *)(v893)) + v892;
                                    *(v256_u *)v894 = *(v256_u *)v895;
                                    *(v256_u *)v895 = *(v256_u *)local_258;
                                    v892 = v892 + 32;
                                } while (v891 != v892);
                            }
                            v896 = *(ptr_u *)&local_180[120];
                            v16 = *(uint32_u *)&local_180[148];
                            v627 = *(uint32_u *)&local_180[144];
                            a1 = ((struct s_1400ebd90_0 *)(*(ptr_u *)&local_180[136]));
                            v897 = *(uint64_u *)v896;
                            *(uint64_u *)v896 = v876->f0x38_64;
                            v876->f0x38_64 = v897;
                        }
                    continue_b352:
                        v874 = ((char *)(v874)) + 8;
                    } while (v874 != v875);
                }
            }
            if ((v16 >> 8) & 1) {
                v898 = *(uint64_u *)&local_218[24];
                v899 = (uint32_t)*(uint64_u *)&local_218[32] + 1;
                if (v899 >= *(uint32_u *)&local_180[88]) {
                    v900 = a1->f0x30_32;
                    v901 = *(uint32_u *)&local_1e8[32];
                    v902 = *(uint32_u *)&local_180[116];
                    v903 = *(uint32_u *)&local_180[92] << 1;
                    *(uint32_u *)&local_180[92] = v903;
                    v904 = (v900 >> 13) & 0x1ff;
                    v905 = v900 >> 22;
                    *(uint32_u *)&local_180[116] = ((uint64_t)v902 & 0xffffffffffffff00) | ((uint8_t)v902 & (v901 < (v900 & 0xf)));
                    *(uint32_u *)&local_180[88] = v903 < v904 ? v904 : (v903 < v905 ? v903 : v905);
                    *(uint32_u *)&local_1e8[32] = v901 + 1;
                    v17 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)v17)), 0, 32);
                    v906 = 0;
                } else {
                    v906 = v899;
                }
                v907 = 1.0f / as_f32((uint32_t)v17);
                *(uint32_u *)&local_180[16] = v17;
                *(uint64_u *)&local_218[32] = v906;
                *(float_u *)&local_180[20] = v907;
                *(float_u *)&local_180[24] = v907 * v907;
            } else {
                v898 = *(uint64_u *)&local_218[24];
            }
            v908 = v627 + 1;
            v909 = v908 < v898;
            v496 = v908;
        } while (((uint8_t)((v16 >> 8) & 1 ? (uint32_t)*(uint8_t *)&local_180[116] : (uint32_t)v909) & 1) != 0);
        v484 = v909;
    }
    v910 = !((v16 >> 8) & 1);
    if (a1->f0x14_32 != 0) {
        v470 = (v484 & 0xffffffffffffff00) | v910;
        a1->f0x58_64 = a1->f0x50_64;
        return v470;
    }
    v911 = v910 | *(uint8_t *)&local_180[116];
    v470 = (v484 & 0xffffffffffffff00) | v911;
    if ((v911 & 1) != 0) {
        return v470;
    }
    a1->f0x58_64 = a1->f0x50_64;
    return v470;
}

int8_t sub_144f6f700(void)
{
    return 1;
}

void sub_144f6f710(void *a1)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)(a1)) + 64;
    v2 = *(uint128_u *)v1;
    *(uint128_t *)v1 = v_shuffle32x4(v2, v2, 2, 3, 0, 1);
    return;
}

uint64_t sub_144f6f720(struct s_144f6f720_0 *a1)
{
    return a1->f0x8_64;
}

int16_t class_14667d1e0__vf2(struct class_14667d1e0 *self)
{
    return self->f0x10_16;
}

void sub_144f6f740(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v2;
    float v3, v4;
    uint128_t v5, v11;
    uint64_t v6, v7, v8, v9, v10;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = as_f32(a7);
    v4 = v3 * v3 * 0.25f;
    v5 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)a5);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a1 >= 1) {
            v6 = (uint64_t)(uint32_t)a1 << 4;
            v7 = 0;
            do {
                *(uint128_t *)(((char *)(v2)) + v7) = v_fadd32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(a4)) + v7), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v5), *(uint128_u *)(((char *)(a3)) + v7));
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    } else if (a1 >= 1) {
        v8 = (uint64_t)(uint32_t)a1 << 2;
        v9 = 0;
        do {
            v10 = v9 << 2;
            v11 = (uint128_t)as_u32(v4 * *(float_u *)(((char *)(a2)) + v9));
            *(uint128_t *)(((char *)(v2)) + v10) = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + v10), v_fadd32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(a4)) + v10), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v5), *(uint128_u *)(((char *)(a3)) + v10)));
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    return;
}

void *sub_144f6f800(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v6, v8, v9, v10;
    void *v2, *v3, *v7;
    uint64_t v4;
    float v5, v11;

    v1 = *(uint32_u *)a3;
    v2 = (void *)(a5 + 16);
    v3 = ((char *)(a2)) + 2;
    v4 = a1;
    do {
        v5 = *(float_u *)(((char *)(v2)) + 12);
        if (v5 == 0.0f) goto continue_144f6f820;
        v6 = *(uint128_t *)(((char *)(v2)) - 16);
        v7 = ((char *)(a4)) + ((uint32_t)*(uint16_u *)v3 << 4);
        v8 = *(uint128_t *)v7;
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)v2), v_shuffle32x4(v1, v1, 0, 0, 0, 0), v8), v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (0.0f > v11) {
            *(uint128_t *)v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)), v6, v8);
        }
    continue_144f6f820:
        v2 = ((char *)(v2)) + 32;
        v3 = ((char *)(v3)) + 36;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2;
}

void *sub_144f6f890(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v7, *v9, *v11;
    float v2;
    uint64_t v3, v4, v12, v15;
    uint128_t v6, v8, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (__builtin_expect(!!(v2 == 1.0f), 0)) {
        return memcpy(v1, a4, (int64_t)a2 << 6);
    }
    if (a2 >= 1) {
        v3 = (uint64_t)(uint32_t)a2 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(a4)) + v4;
            v6 = *(uint128_t *)v5;
            v7 = ((char *)(a3)) + v4;
            v8 = *(uint128_t *)v7;
            v9 = ((char *)(v1)) + v4;
            *(uint128_t *)v9 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v6, v8), *(uint128_u *)a1, v8), *(uint128_u *)v9, 0, 1, 2, 7);
            *(uint32_u *)(((char *)(v9)) + 12) = (uint32_t)(v6 >> 96);
            v10 = *(uint128_t *)(((char *)(v7)) + 16);
            v11 = ((char *)(v9)) + 16;
            *(uint128_t *)v11 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 16), v10), *(uint128_u *)a1, v10), *(uint128_u *)v11, 0, 1, 2, 7);
            v12 = *(uint64_u *)(((char *)(v5)) + 36);
            v13 = *(uint32_u *)(((char *)(v5)) + 32);
            v14 = *(uint32_u *)(((char *)(v7)) + 32);
            v15 = *(uint64_u *)(((char *)(v7)) + 36);
            v16 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v14, 0, 1, 2, 4);
            v17 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4), v16), *(uint128_u *)a1, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
            *(uint32_u *)(((char *)(v9)) + 40) = (uint32_t)(v22 >> 64);
            *(uint64_u *)(((char *)(v9)) + 32) = v22;
            *(uint16_u *)(((char *)(v9)) + 46) = *(uint16_u *)(((char *)(v7)) + 46);
            v4 = v4 + 64;
        } while (v3 != v4);
    }
    return a1;
}

float sub_144f6f9d0(struct s_144f6f9d0_0 *a1, struct s_144f70690_1 *a2)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v8, v9, v10;
    struct s_144f6f9d0_32 *v6;
    int64_t v7;
    uint128_t v11, v12;
    float v13;

    v1 = (void *)a1->f0x108_64;
    v2 = a1->f0x104_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = ((char *)(v1)) + ((uint64_t)v2 << 3);
        do {
            v5 = *(ptr_u *)v1;
            if (v5 == NULL) goto continue_b4;
            v6 = (struct s_144f6f9d0_32 *)sub_144f6fae0(((struct s_140001550_33 *)(((char *)(v5)) + 104)));
            if (v6 == NULL) goto continue_b4;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   < 1) goto continue_b4;
            v7 = 0;
            v8 = 96;
            for (;;) {
                v7 = v7 + 1;
                v9 = v6->f0x30_64 + v8;
                *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v9 = v256(0, 0, 0, 0);
                v10 = VCALL(v6, 4)(v6);
                v8 = v8 + 160;
                if (v7 >= (int32_t)v10) break;
            }
        continue_b4:
            v1 = ((char *)(v1)) + 8;
        } while (v1 != v4);
        v3 = a1->f0x104_32;
        v1 = (void *)a1->f0x108_64;
    }
    v11 = sub_144f70f30(v3, ((uint64_t)(v1)), a2);
    v12 = sub_144f70ab0(a1, a2);
    v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)sub_144f70690(a1, a2)) + as_f32((uint32_t)v11);
    return v13;
}

void *sub_144f6fae0(struct s_144f6fae0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    bool v6;
    uint8_t v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v2 = *(ptr_u *)(((char *)((void *)a1)) + v4 + 8);
            v5 = *(uint64_u *)(*(uint64_u *)v2 + 24);
            v6 = v5 == (uint64_t)sub_14508de70;
            v7 = (v5 == (uint64_t)sub_144f480c0) | v6;
            if (v7 != 0) goto continue_b3;
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v2, v5, v6, v7)   == 9) break;
        continue_b3:
            v4 = v4 + 8;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                v2 = NULL;
                break;
            }
        }
    }
    return v2;
}

void sub_144f6fb70(struct s_144f6fb70_0 *a1, struct s_144f6fb70_1 *a2)
{
    uint32_t v1, v2, v3, v7, v17, v20;
    void *v4, *v5, *v10, *v11, *v16, *v18;
    struct s_144f6fb70_32 *v6;
    uint64_t v8, v9, v12, v14, v15, v19, v21;
    uint128_t v13;
    struct s_144f6fb70_33 *v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 1)) {
        v2 = v1;
    } else {
        v3 = a1->f0x104_32;
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = (void *)a1->f0x108_64;
            v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
            do {
                v6 = ((struct s_144f6fb70_32 *)(*(ptr_u *)v4));
                if (v6 == NULL) goto continue_b10;
                v7 = v6->f0x6c_32;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    v8 = (uint64_t)v7 << 3;
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)(((char *)((void *)v6)) + v9 + 112);
                        if (__builtin_expect(!!((v6->f0x20_8 & 1) != 0), 0)) {
                            local_48 = (uint64_t)v10;
                            v11 = *(ptr_u *)v10;
                            local_50 = (uint64_t)a2;
                            if (((uint32_t (*)(FD_ANYARGS))VTCALL(v11, 3))(v10)   != 9) goto continue_b8;
                        }
                        v12 = *(uint64_u *)(*(uint64_u *)v10 + 64);
                        if (v12 != (uint64_t)sub_145955790) {
                            v13 = a2->f0x10_32;
                            v14 = v6->f0x48_64;
                            local_50 = (uint64_t)a2;
                            ((fn_t)v12)(v10, v13, v14);
                        }
                    continue_b8:
                        v9 = v9 + 8;
                    } while (v8 != v9);
                }
                v15 = *(uint64_u *)v6->f0x0_64;
                if (v15 == (uint64_t)sub_14503f490) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v15))(v6)   == 0 || (v6->f0x20_8 & 1) != 0) goto continue_b10;
                v16 = (void *)v6->f0x128_64;
                if (v16 != NULL) {
                    VCALL(v16, 8)(v16, a2, v6->f0x48_64, v6->f0x120_64);
                }
            continue_b10:
                v4 = ((char *)(v4)) + 8;
            } while (v4 != v5);
            v2 = a1->f0x34_32;
        }
    }
    v17 = a1->f0x104_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1->f0x108_64;
    v19 = (uint64_t)v17 << 3;
    v20 = (v2 & 0x20) >> 5;
    v21 = 0;
    do {
        v22 = ((struct s_14008e140_35 *)(*(ptr_u *)(((char *)(v18)) + v21)));
        if (v22 != NULL) {
            sub_144f6fcf0(a1, v22->f0xf8_32, (uint8_t)v20);
        }
        v21 = v21 + 8;
    } while (v19 != v21);
    return;
}

void sub_144f6fcf0(struct s_144f6fcf0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144f6fcf0_33 *v1;
    struct s_144f6fcf0_34 *v2;
    int32_t v3, v9, v35, v41;
    uint64_t v4, v5, v6, v8, v12, v17, v18, v28, v29, v32, v34, v36, v37, v42, v49, v51, v62;
    int32_t v7, v16, v38, v64;
    uint128_t v10, v11, v20, v22, v27, v30, v44, v45, v46, v47, v50, v52, v53, v54, v55, v58, v59, v60;
    struct s_144f6fcf0_36 *v13;
    void *v14, *v15, *v19, *v21, *v31, *v33, *v40, *v43, *v48;
    float v23, v24, v25, v26, v56, v61;
    int16_t v39;
    uint8_t v57;
    struct s_144f6fcf0_39 *v63;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = (struct s_144f6fcf0_33 *)sub_144f70230(((void *)(a1->f0x108_64)), ((void *)(*(uint64_u *)(a1->f0x2f8_64 + 8))), a2);
    if (__builtin_expect(!!(a1->f0x2bc_32 == 0), 1)) {
        return;
    }
    v2 = (struct s_144f6fcf0_34 *)v1->f0xa8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (a3 != 0) {
        v2->f0x80_32 = 0;
    } else if ((int32_t)v2->f0x80_32 < 0) {
        return;
    }
    v3 = v1->f0x24_32;
    *(ptr_u *)&local_128[72] = v1;
    *(uint64_u *)&local_128[64] = v3;
    v4 = (uint64_t)v3 << 4;
    if (v3 == 0) {
        memset(0, 0, v4);
    } else {
        v5 = (v4 + 15) & 0xfffffffffffffff0;
        *(uint64_u *)&local_128[32] = *(uint32_u *)(*(uint64_u *)&local_128[72] + 56);
        __chkstk();
        v6 = (uint64_t)&local_158 - v5;
        v7 = *(uint32_u *)&local_128[64];
        v8 = v6 - 32;
        *(uint64_u *)&local_128[56] = v6;
        memset(((void *)(v6)), 0, (int64_t)v7 << 4);
        if (v7 >= 1) {
            *(uint64_u *)&local_128[48] = 0;
            do {
                v9 = a1->f0x2bc_32;
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v10 = 0;
                } else {
                    v11 = *(uint128_t *)(a1->f0x160_64 + ((uint64_t)((uint32_t)*(uint64_u *)&local_128[32] + (uint32_t)*(uint64_u *)&local_128[48]) << 4));
                    v12 = a1->f0x2c0_64;
                    *(uint64_u *)&local_128[40] = v12;
                    *(uint64_u *)&local_128[24] = v12 + ((uint64_t)v9 << 3);
                    v10 = 0;
                    do {
                        v13 = ((struct s_144f6fcf0_36 *)(*(ptr_u *)*(uint64_u *)&local_128[40]));
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)   != 1) goto continue_b19;
                        v15 = (void *)v13->f0x40_64;
                        v14 = (void *)v13->f0x10_64;
                        v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 2))(v13);
                        if (v16 < 1) goto continue_b19;
                        v17 = 0;
                        v18 = 0;
                        do {
                            if (v17 <= 63 && !((*(uint32_u *)(((char *)((void *)v13)) + (v17 >> 5 << 2) + 72) >> ((uint32_t)v17 & 0x1f)) & 1)) goto continue_b18;
                            v19 = ((char *)(v14)) + v18;
                            if (*(uint32_u *)(((char *)(v19)) + 12) == 2) {
                                v20 = *(uint128_t *)v19;
                                v21 = ((char *)(v15)) + (v18 << 1);
                                v22 = *(uint128_t *)(((char *)(v21)) + 16);
                                local_158 = v11;
                                local_148 = *(uint128_t *)v21;
                                local_138 = v22;
                                *(uint32_u *)(v6 - 16) = (uint32_t)(v20 >> 64);
                                *(uint32_u *)(v6 - 24) = (uint32_t)(v20 >> 32);
                                *(uint32_u *)v8 = v20;
                                sub_1400ee3a0(((struct s_140006c10_32 *)(local_128)), &local_158, &local_148, &local_138, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                v23 = *(float_u *)&local_128[12];
                                v24 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7));
                                v25 = f32_max_x86(0.04f - as_f32(as_u32(v24 - v23) & 0x7fffffff), 0.0f);
                                v26 = 12.5f * v25;
                                v27 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < v24), insert128(0x41480000, as_u32(v26), 0, 32), insert128(0x3f800000, as_u32(1.0f - v26), 0, 32));
                                v10 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_128, v10), v10), insert128(0x3f000000, as_u32(f32_fma(v26, 0.5f * v25, f32_max_x86(v24, v23))), 0, 32), 0, 1, 2, 4);
                            }
                        continue_b18:
                            v17 = v17 + 1;
                            v18 = v18 + 16;
                        } while ((uint32_t)v16 != v17);
                    continue_b19:
                        v28 = *(uint64_u *)&local_128[40] + 8;
                        *(uint64_u *)&local_128[40] = v28;
                    } while (v28 != *(uint64_u *)&local_128[24]);
                }
                v29 = *(uint64_u *)&local_128[48];
                v30 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
                v31 = *(ptr_u *)&local_128[56];
                v32 = v29 + 1;
                *(uint64_u *)&local_128[48] = v32;
                *(uint128_t *)(((char *)(v31)) + (v29 << 4)) = v_shuffle32x4(v10, insert128(v30, as_u32(as_f32((uint32_t)v30) + -0.01f), 0, 32), 0, 1, 2, 4);
            } while (v32 != *(uint64_u *)&local_128[64]);
            v33 = *(ptr_u *)(*(uint64_u *)&local_128[72] + 168);
            v34 = VCALL(v33, 16)(v33, v32);
            v35 = *(uint64_u *)&local_128[32];
            v36 = *(uint64_u *)&local_128[64] * 22;
            v37 = 0;
            v38 = 0;
            do {
                v39 = *(uint16_u *)(v34 + v37 + 20);
                if (v39 == 0xffff) break;
                v40 = *(ptr_u *)&local_128[56];
                v41 = *(uint16_u *)(v34 + (uint64_t)v39 * 22 + 12);
                v42 = (uint32_t)v39 << 4;
                v43 = ((char *)(v40)) + v42;
                v44 = *(uint128_t *)v43;
                v45 = *(uint128_t *)(((char *)(v40)) + (v41 << 4));
                if (!(*(float_u *)(((char *)(v43)) + 12) > 0.0f) && (v46 = v_shuffle32x4(v_fmul32x4(v45, v44), 0, 0, 1, 2, 7), v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))))) goto continue_b31;
                v48 = (void *)a1->f0x160_64;
                v49 = (uint64_t)(v39 + v35) << 4;
                v50 = v_fmuladd32x4(v45, v_shuffle32x4(v45, v45, 3, 3, 7, 7), *(uint128_u *)(((char *)(v48)) + ((uint64_t)(v41 + v35) << 4)));
                v51 = a1->f0x150_64 + v49;
                v52 = *(uint128_t *)v51;
                v53 = *(uint128_t *)(((char *)(v48)) + v49);
                v54 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v52, v50), v45), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                v57 = 0.0f > v56;
                if (0.0f > v56) {
                    v58 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v45);
                    v53 = v_fadd32x4(v58, v53);
                    v52 = v_fadd32x4(v58, v52);
                }
                v59 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v53, v50), v45), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                if (__builtin_expect(!!(0.0f > v61), 0)) {
                    v62 = v42 + *(uint64_u *)&local_128[56];
                    *(uint128_t *)v62 = v_shuffle32x4(v45, v44, 0, 1, 2, 7);
                    *(uint32_u *)(v62 + 12) = 0;
                    v53 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0), v53);
                    v57 = 1;
                }
                *(uint128_t *)v51 = v52;
                *(uint128_t *)(a1->f0x160_64 + v49) = v53;
                v38 = v38 + (uint32_t)v57;
            continue_b31:
                v37 = v37 + 22;
            } while (v36 != v37);
            if (v38 < 1) {
                v63 = ((struct s_140096f50_193 *)(*(ptr_u *)(*(uint64_u *)&local_128[72] + 168)));
                v63->f0x80_32 = 0xffffffff;
                return;
            }
            v63 = ((struct s_140096f50_193 *)(*(ptr_u *)(*(uint64_u *)&local_128[72] + 168)));
            v64 = v63->f0x80_32;
            if (v64 > 238) {
                v63->f0x80_32 = 0xffffffff;
                return;
            }
            v63->f0x80_32 = v64 + 1;
            return;
        }
    }
    VCALL(v2, 16)(v2);
    v63 = ((struct s_140096f50_193 *)(*(ptr_u *)(*(uint64_u *)&local_128[72] + 168)));
    v63->f0x80_32 = 0xffffffff;
    return;
}

void *sub_144f70230(void *a1, void *a2, uint32_t a3)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint16_u *)(((char *)(a2)) + ((uint64_t)(a3 >> 16) << 3) + 2) << 3));
}

void sub_144f70240(struct s_144f70240_0 *a1, struct s_144f70240_1 *a2)
{
    uint32_t v1, v5, v10, v13, v19, v21, v23, v28, v33, v38, v44, v45, v50;
    void *v2, *v3, *v12, *v14, *v24, *v27, *v29, *v32, *v34, *v37, *v39, *v46, *v49, *v51, *v54;
    struct s_144f70240_32 *v4;
    uint64_t v6, v7, v9, v11, v15, v16, v18, v20, v22, v25, v26, v30, v31, v35, v36, v40, v41, v43, v47,
        v48, v52, v53;
    struct s_144f70240_33 *v8;
    struct s_144f70240_34 *v17;
    struct s_144f70240_35 *v42;

    v1 = a1->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x108_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_144f70240_32 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b11;
            v5 = v4->f0x6c_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_144f70240_33 *)(*(ptr_u *)(((char *)((void *)v4)) + v7 + 112)));
                    if ((v4->f0x20_8 & 1) != 0) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 9) goto continue_b9;
                    }
                    v9 = *(uint64_u *)(v8->f0x0_64 + 96);
                    if (__builtin_expect(!!(v9 != (uint64_t)sub_1447de990), 0)) {
                        ((fn_t)v9)(v8, a2, v4->f0x60_64, v4->f0x48_64);
                    } else {
                        v10 = v8->f0x34_32;
                        if (v10 != 0) {
                            memset(((void *)(v8->f0x38_64)), 0, (uint64_t)v10 << 2);
                        }
                    }
                continue_b9:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v11 = *(uint64_u *)v4->f0x0_64;
            if (v11 == (uint64_t)sub_14503f490) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(v4)   == 0 || (v4->f0x20_8 & 1) != 0) goto continue_b11;
            v12 = (void *)v4->f0x128_64;
            if (v12 != NULL) {
                VCALL(v12, 11)(v12, a2, v4->f0x60_64, v4->f0x48_64, v4->f0x120_64);
            }
        continue_b11:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    v13 = a1->f0x23c_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x240_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        for (;;) {
            v17 = ((struct s_144f70240_34 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            v18 = *(uint64_u *)(v17->f0x0_64 + 40);
            if (__builtin_expect(!!(v18 != (uint64_t)sub_145955790), 0)) {
                if (__builtin_expect(!!(v18 != (uint64_t)class_14667d1e0__vf5), 0)) {
                    if (v18 != (uint64_t)class_14667d9c0__vf5) {
                        ((fn_t)v18)(v17, a2->f0x10_32, 1);
                    } else {
                        v19 = v17->f0x5c_32;
                        if (v19 != 0) {
                            v20 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                            memset(((void *)(v17->f0x60_64)), 0, v20);
                        }
                    }
                } else {
                    v21 = v17->f0x5c_32;
                    if (v21 != 0) {
                        v22 = (uint64_t)v21 << 5;
                        memset(((void *)(v17->f0x60_64)), 0, v22);
                    }
                }
            }
            v16 = v16 + 8;
            if (v15 == v16) break;
        }
    }
    v23 = a1->f0x24c_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (void *)a1->f0x250_64;
        v25 = (uint64_t)v23 << 3;
        v26 = 0;
        for (;;) {
            v27 = *(ptr_u *)(((char *)(v24)) + v26);
            VCALL(v27, 5)(v27, a2->f0x10_32, 1);
            v26 = v26 + 8;
            if (v25 == v26) break;
        }
    }
    v28 = a1->f0x25c_32;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = (void *)a1->f0x260_64;
        v30 = (uint64_t)v28 << 3;
        v31 = 0;
        for (;;) {
            v32 = *(ptr_u *)(((char *)(v29)) + v31);
            VCALL(v32, 5)(v32, a2->f0x10_32, 1);
            v31 = v31 + 8;
            if (v30 == v31) break;
        }
    }
    v33 = a1->f0x26c_32;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = (void *)a1->f0x270_64;
        v35 = (uint64_t)v33 << 3;
        v36 = 0;
        for (;;) {
            v37 = *(ptr_u *)(((char *)(v34)) + v36);
            VCALL(v37, 5)(v37, a2->f0x10_32, 1);
            v36 = v36 + 8;
            if (v35 == v36) break;
        }
    }
    v38 = a1->f0x28c_32;
    if (v38 != 0) {
        v39 = (void *)a1->f0x290_64;
        v40 = (uint64_t)v38 << 3;
        v41 = 0;
        do {
            v42 = ((struct s_143632e50_1 *)(*(ptr_u *)(((char *)(v39)) + v41)));
            v43 = *(uint64_u *)(v42->f0x0_64 + 40);
            if (__builtin_expect(!!(v43 != (uint64_t)class_14667de20__vf5), 0)) {
                ((fn_t)v43)(v42, a2->f0x10_32, 1);
            } else {
                v44 = v42->f0x24_32;
                if (v44 != 0) {
                    memset(((void *)(v42->f0x28_64)), 0, (uint64_t)v44 << 5);
                }
            }
            v41 = v41 + 8;
        } while (v40 != v41);
    }
    v45 = a1->f0x29c_32;
    if (__builtin_expect(!!(v45 != 0), 0)) {
        v46 = (void *)a1->f0x2a0_64;
        v47 = (uint64_t)v45 << 3;
        v48 = 0;
        for (;;) {
            v49 = *(ptr_u *)(((char *)(v46)) + v48);
            VCALL(v49, 5)(v49, a2->f0x10_32, 1);
            v48 = v48 + 8;
            if (v47 == v48) break;
        }
    }
    v50 = a1->f0x2ac_32;
    if (__builtin_expect(!!(v50 != 0), 0)) {
        v51 = (void *)a1->f0x2b0_64;
        v52 = (uint64_t)v50 << 3;
        v53 = 0;
        for (;;) {
            v54 = *(ptr_u *)(((char *)(v51)) + v53);
            VCALL(v54, 5)(v54, a2->f0x10_32, 1);
            v53 = v53 + 8;
            if (v52 == v53) break;
        }
    }
    return;
}

void sub_144f705e0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v5, *v7;
    float v2;
    uint64_t v3, v4, v8, v9;
    uint128_t v6;

    v1 = (void *)a5;
    v2 = *(float_u *)a1;
    if (__builtin_expect(!!(v2 != 1.0f), 1)) {
        if (a2 >= 1) {
            v3 = (uint64_t)(uint32_t)a2 << 4;
            v4 = 0;
            do {
                v5 = ((char *)(a3)) + v4;
                v6 = *(uint128_t *)v5;
                v7 = ((char *)(v1)) + v4;
                *(uint128_t *)v7 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v4), v6), *(uint128_u *)a1, v6), *(uint128_u *)v7, 0, 1, 2, 7);
                *(uint32_u *)(((char *)(v7)) + 12) = *(uint32_u *)(((char *)(v5)) + 12);
                v4 = v4 + 16;
            } while (v3 != v4);
        }
    } else {
        memcpy(v1, a4, (int64_t)a2 << 4);
        if (a2 >= 1) {
            v8 = (uint64_t)(uint32_t)a2 << 4;
            v9 = 0;
            do {
                *(uint32_u *)(((char *)(v1)) + v9 + 12) = *(uint32_u *)(((char *)(a3)) + v9 + 12);
                v9 = v9 + 16;
            } while (v8 != v9);
        }
    }
    return;
}

float sub_144f70690(struct s_144f70690_0 *a1, struct s_144f70690_1 *a2)
{
    void *r8;
    uint32_t v1, v2, v33, v40;
    void *v3, *v16, *v17, *v18, *v22, *v34, *v38, *v41, *v45;
    uint64_t v4, v5, v8, v9, v10, v11, v15, v21, v23, v24, v27, v28, v29, v30, v31, v32, v35, v36, v42,
        v43;
    float v6, v37, v44;
    struct s_144f70690_32 *v7;
    uint128_t v12, v39, v46;
    int16_t v13, v19, v25;
    struct s_144f70690_33 *v14, *v20, *v26;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x28c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x290_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v6 = 0.0f;
        for (;;) {
            v7 = ((struct s_144f70690_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            v8 = a1->f0x150_64;
            v9 = a1->f0x160_64;
            v10 = a1->f0x190_64;
            v11 = *(uint64_u *)(v7->f0x0_64 + 104);
            if (__builtin_expect(!!(v11 != (uint64_t)class_14667dec0__vf13), 0)) {
                if (v11 != (uint64_t)class_14667dd80__vf13) {
                    if (v11 != (uint64_t)class_14667df60__vf13) {
                        v12 = ((fn_t)v11)(v7, v10, a2, v8, v9);
                        r8 = (void *)__clobbered_r8;
                        goto L_b8;
                    }
                    v13 = v7->f0x10_16;
                    if (v13 == 0) {
                        v12 = 0;
                        goto L_b8;
                    }
                    v14 = (struct s_144f70690_33 *)v7->f0x30_64;
                    v15 = v7->f0x28_64;
                    local_78 = (uint64_t)v3;
                    *(uint64_u *)local_88 = v8;
                    v16 = (void *)v14->f0x30_64;
                    v17 = (void *)v14->f0x10_64;
                    local_70 = (uint64_t)v16;
                    v18 = (void *)v14->f0x0_64;
                    local_80 = (uint64_t)v17;
                    VTCALL(v18, 2)(v14, v17, r8, v8);
                    ((void (*)(FD_ANYARGS))sub_144f76bc0)(v13, v7->f0x8_64, v17, v16, a2->f0x0_32, a2->f0xc_32, *(uint64_u *)local_88, v9, v15,   &v12);
                    r8 = v17;
                    goto L_b8;
                }
                v19 = v7->f0x10_16;
                local_70 = v10;
                if (v19 == 0) {
                    v12 = 0;
                    goto L_b8;
                }
                v20 = (struct s_144f70690_33 *)v7->f0x30_64;
                v21 = v7->f0x28_64;
                v22 = (void *)v20->f0x30_64;
                r8 = (void *)v20->f0x10_64;
                v23 = *(uint64_u *)(v20->f0x0_64 + 16);
                if (__builtin_expect(!!(v23 != (uint64_t)sub_14032dac0), 1)) {
                    *(uint32_u *)local_88 = v19;
                    local_78 = (uint64_t)v3;
                    local_68 = (uint64_t)r8;
                    local_80 = (uint64_t)a2;
                    ((fn_t)v23)(v20, v23, r8, v22);
                    v24 = *(uint32_u *)local_88;
                } else {
                    v24 = v19;
                }
                ((void (*)(FD_ANYARGS))sub_144f74f20)(v24, v7->f0x8_64, r8, v22, v10, a2->f0x0_32, a2->f0xc_32, v8, v9, v21,   &v12);
            } else {
                v25 = v7->f0x10_16;
                if (v25 == 0) {
                    v12 = 0;
                    goto L_b8;
                }
                v26 = (struct s_144f70690_33 *)v7->f0x30_64;
                local_70 = v10;
                local_78 = (uint64_t)v3;
                v27 = v7->f0x28_64;
                v28 = v26->f0x40_64;
                v30 = v26->f0x10_64;
                v29 = v26->f0x20_64;
                v31 = *(uint64_u *)(v26->f0x0_64 + 16);
                if (v31 != (uint64_t)sub_140126940) {
                    *(uint32_u *)local_88 = v25;
                    local_68 = v29;
                    local_60 = v30;
                    local_80 = (uint64_t)a2;
                    ((fn_t)v31)(v26, v31, v30, v29);
                    v32 = *(uint32_u *)local_88;
                } else {
                    v32 = v25;
                }
                ((void (*)(FD_ANYARGS))sub_144f720a0)(v32, v7->f0x8_64, v30, v29, v28, v10, a2->f0x0_32, a2->f0xc_32, v8, v9, v27,   &v12);
                r8 = (void *)__clobbered_r8;
            }
        L_b8:
            v6 = as_f32((uint32_t)v12) + v6;
            v5 = v5 + 8;
            if (v4 == v5) {
                v2 = as_u32(v6);
                break;
            }
        }
    }
    v33 = a1->f0x29c_32;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = (void *)a1->f0x2a0_64;
        v35 = (uint64_t)v33 << 3;
        v36 = 0;
        v37 = as_f32(v2);
        for (;;) {
            v38 = *(ptr_u *)(((char *)(v34)) + v36);
            v39 = VCALL(v38, 16)(v38, a1->f0x200_64, a1->f0x210_64, a2, a1->f0x1c0_64, a1->f0x1d0_64);
            v37 = as_f32((uint32_t)v39) + v37;
            v36 = v36 + 8;
            if (__builtin_expect(!!(v35 == v36), 1)) {
                v2 = as_u32(v37);
                break;
            }
        }
    }
    v40 = a1->f0x2ac_32;
    if (v40 != 0) {
        v41 = (void *)a1->f0x2b0_64;
        v42 = (uint64_t)v40 << 3;
        v43 = 0;
        v44 = as_f32(v2);
        for (;;) {
            v45 = *(ptr_u *)(((char *)(v41)) + v43);
            v46 = VCALL(v45, 16)(v45, a1->f0x200_64, a1->f0x210_64, a1->f0x190_64, 0, a2, a1->f0x1c0_64, a1->f0x1d0_64, a1->f0x150_64, a1->f0x160_64);
            v44 = as_f32((uint32_t)v46) + v44;
            v43 = v43 + 8;
            if (v42 == v43) {
                v2 = as_u32(v44);
                break;
            }
        }
    }
    return as_f32(v2);
}

float sub_144f70ab0(struct s_144f70ab0_0 *a1, struct s_144f71490_3 *a2)
{
    uint32_t v1, v2, v36, v43, v50;
    void *v3, *v8, *v9, *v10, *v16, *v32, *v37, *v41, *v44, *v48, *v51, *v55;
    uint64_t v4, v5, v11, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31,
        v33, v34, v35, v38, v39, v45, v46, v52, v53;
    float v6, v40, v47, v54;
    struct s_144f70ab0_32 *v7;
    int64_t v18, v27;
    uint128_t v19, v42, v49, v56;
    uint8_t local_c8[16];
    uint64_t local_88;
    uint64_t local_80;

    v1 = a1->f0x23c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x240_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v6 = 0.0f;
        for (;;) {
            v7 = ((struct s_144f70ab0_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            v8 = (void *)a1->f0x150_64;
            v9 = (void *)a1->f0x160_64;
            v10 = (void *)v7->f0x0_64;
            v11 = *(uint64_u *)(((char *)(v10)) + 104);
            if (__builtin_expect(!!(v11 != (uint64_t)class_14667da50__vf13), 0)) {
                if (v11 == (uint64_t)class_14667d150__vf13) {
                    v12 = v7->f0x60_64;
                    v13 = v7->f0x30_64;
                    v14 = v7->f0x40_64;
                    v15 = *(uint64_u *)(((char *)(v10)) + 136);
                    if (__builtin_expect(!!(v15 != (uint64_t)sub_144f6f720), 0)) {
                        local_80 = (uint64_t)v8;
                        local_88 = (uint64_t)v7;
                        v16 = (void *)((fn_t)v15)(v7, v15, v7, v8);
                        v10 = (void *)v7->f0x0_64;
                    } else {
                        v16 = (void *)v7->f0x8_64;
                    }
                    v17 = *(uint64_u *)(((char *)(v10)) + 16);
                    if (__builtin_expect(!!(v17 != (uint64_t)class_14667d1e0__vf2), 0)) {
                        local_80 = (uint64_t)v8;
                        local_88 = (uint64_t)v16;
                        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v17))(v7, v16, v7, v8);
                    } else {
                        v18 = v7->f0x10_16;
                    }
                    ((int8_t (*)(FD_ANYARGS))sub_144f75940)(v18, v16, a2, v8, v9, v13, v14, v12,   &v19);
                } else {
                    v20 = a1->f0x190_64;
                    if (__builtin_expect(!!(v11 != (uint64_t)class_14667d780__vf13), 1)) {
                        v19 = ((fn_t)v11)(v7, v20, a2, v8, v9);
                    } else {
                        v21 = v7->f0x60_64;
                        v22 = v7->f0x30_64;
                        v23 = v7->f0x40_64;
                        v24 = *(uint64_u *)(((char *)(v10)) + 136);
                        if (v24 != (uint64_t)sub_140086fc0) {
                            local_80 = (uint64_t)v8;
                            local_88 = (uint64_t)v7;
                            v25 = ((fn_t)v24)(v7, v20, v7, v8);
                            v10 = (void *)v7->f0x0_64;
                        } else {
                            v25 = v7->f0x8_64;
                        }
                        v26 = *(uint64_u *)(((char *)(v10)) + 16);
                        if (v26 != (uint64_t)sub_1406b05c0) {
                            local_80 = (uint64_t)v8;
                            local_88 = v25;
                            v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v26))(v7, v20, v7, v8);
                        } else {
                            v27 = v7->f0x10_16;
                        }
                        *(uint128_u *)local_c8 = 0;
                        ((uint64_t (*)(FD_ANYARGS))sub_144f76fb0)(v27, v25, v8, v9, *(uint64_u *)local_c8, *(uint64_u *)&local_c8[8], v20, a2, v22, v23, v21,   &v19);
                    }
                }
            } else {
                v28 = v7->f0x28_64;
                v29 = v7->f0x38_64;
                v30 = v7->f0x7c_32;
                v31 = *(uint64_u *)(((char *)(v10)) + 128);
                if (__builtin_expect(!!(v31 != (uint64_t)sub_1400eb9a0), 0)) {
                    local_80 = (uint64_t)v8;
                    local_88 = (uint64_t)v7;
                    v32 = (void *)((fn_t)v31)(v7, v31, v7, v8);
                    v10 = (void *)v7->f0x0_64;
                } else {
                    v32 = *(ptr_u *)(v7->f0x68_64 + 24);
                }
                v33 = *(uint64_u *)(((char *)(v10)) + 16);
                if (v33 != (uint64_t)sub_144f73280) {
                    local_80 = (uint64_t)v8;
                    local_88 = (uint64_t)v7;
                    v34 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v33))(v7, v32, v7, v8);
                } else {
                    v34 = *(uint32_u *)(v7->f0x68_64 + 20);
                }
                v35 = v30 << 4;
                sub_144f71490(v34, v32, ((struct s_144f71490_2 *)(((char *)((void *)v7)) + 112)), a2, ((uint64_t)(((char *)(v8)) + v35)), ((uint64_t)(((char *)(v9)) + v35)), v28, v29);
                v19 = 0;
            }
            v6 = as_f32((uint32_t)v19) + v6;
            v5 = v5 + 8;
            if (v4 == v5) {
                v2 = as_u32(v6);
                break;
            }
        }
    }
    v36 = a1->f0x24c_32;
    if (v36 != 0) {
        v37 = (void *)a1->f0x250_64;
        v38 = (uint64_t)v36 << 3;
        v39 = 0;
        v40 = as_f32(v2);
        for (;;) {
            v41 = *(ptr_u *)(((char *)(v37)) + v39);
            v42 = VCALL(v41, 13)(v41, a1->f0x190_64, a1->f0x150_64, a1->f0x1a0_64, a2, a1->f0x160_64, a1->f0x1b0_64);
            v40 = as_f32((uint32_t)v42) + v40;
            v39 = v39 + 8;
            if (v38 == v39) {
                v2 = as_u32(v40);
                break;
            }
        }
    }
    v43 = a1->f0x25c_32;
    if (v43 != 0) {
        v44 = (void *)a1->f0x260_64;
        v45 = (uint64_t)v43 << 3;
        v46 = 0;
        v47 = as_f32(v2);
        for (;;) {
            v48 = *(ptr_u *)(((char *)(v44)) + v46);
            v49 = VCALL(v48, 13)(v48, a1->f0x200_64, a1->f0x1c0_64, a2, a1->f0x1d0_64);
            v47 = as_f32((uint32_t)v49) + v47;
            v46 = v46 + 8;
            if (v45 == v46) {
                v2 = as_u32(v47);
                break;
            }
        }
    }
    v50 = a1->f0x26c_32;
    if (v50 != 0) {
        v51 = (void *)a1->f0x270_64;
        v52 = (uint64_t)v50 << 3;
        v53 = 0;
        v54 = as_f32(v2);
        for (;;) {
            v55 = *(ptr_u *)(((char *)(v51)) + v53);
            v56 = VCALL(v55, 13)(v55, a1->f0x200_64, a1->f0x1c0_64, a1->f0x190_64, a1->f0x150_64, a2, a1->f0x1d0_64, a1->f0x160_64);
            v54 = as_f32((uint32_t)v56) + v54;
            v53 = v53 + 8;
            if (v52 == v53) {
                v2 = as_u32(v54);
                break;
            }
        }
    }
    return as_f32(v2);
}

float sub_144f70f30(uint32_t a1, uint64_t a2, struct s_144f70f30_2 *a3)
{
    uint32_t v1, v5, v44;
    uint64_t v2, v3, v6, v7, v11, v13, v16, v18, v19, v21, v22, v25, v26, v28, v30, v41, v42, v46, v48;
    struct s_144f70f30_32 *v4;
    struct s_144f70f30_34 *v8;
    void *v9, *v10, *v12, *v33, *v49;
    uint8_t v14, v34;
    struct s_144f70f30_33 *v15, *v17, *v23, *v32, *v35, *v37, *v40, *v45;
    uint128_t v20, v29, v36, v38, v43, v47;
    bool v24;
    int64_t v27, v31;
    uint16_t v39;
    uint64_t local_90;
    uint8_t local_88[8];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2 + ((uint64_t)a1 << 3);
        v3 = a2;
        v1 = 0;
        do {
            v4 = ((struct s_144f70f30_32 *)(*(ptr_u *)a2));
            if (v4 == NULL) goto continue_b25;
            v5 = v4->f0x6c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_144f70f30_34 *)(*(ptr_u *)(((char *)((void *)v4)) + v7 + 112)));
                    if ((v4->f0x20_8 & 1) != 0) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 9) {
                            v3 = __clobbered_rdx;
                            goto continue_b23;
                        }
                        v3 = __clobbered_rdx;
                    }
                    v9 = (void *)v8->f0x0_64;
                    v10 = (void *)v4->f0x40_64;
                    v11 = v4->f0x48_64;
                    v12 = (void *)v4->f0x60_64;
                    v13 = *(uint64_u *)(((char *)(v9)) + 104);
                    if (!(v13 != (uint64_t)class_14667c350__vf13)) {
                        v30 = *(uint64_u *)(((char *)(v9)) + 32);
                        if (__builtin_expect(!!(v30 != (uint64_t)sub_140432eb0), 0)) {
                            local_90 = v11;
                            v31 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v30))(v8, v3, v12, v10);
                        } else {
                            v32 = (struct s_144f70f30_33 *)v8->f0x8_64;
                            if (__builtin_expect(!!(v32 == NULL), 0)) {
                                v33 = ((char *)((void *)v8)) + 24;
                            } else {
                                v33 = ((char *)((void *)v32)) + 8;
                            }
                            v31 = *(uint16_u *)v33;
                        }
                        v34 = v8->f0x40_8;
                        if (__builtin_expect(!!((((int32_t)v31 < 5) | (v34 != 4)) == 0), 0)) {
                            v35 = (struct s_144f70f30_33 *)v8->f0x8_64;
                            ((int32_t (*)(FD_ANYARGS))sub_1447dee80)(v31, *(uint64_u *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v35 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v35)), v12, v10, a3, v11, v8->f0x28_64, v8->f0x38_64,   &v36);
                            v3 = __clobbered_rdx;
                            v1 = as_u32(as_f32((uint32_t)v36) + as_f32(v1));
                        } else {
                            local_90 = v6;
                            if (v34 == 0) {
                                if ((int32_t)v31 > 8) goto L_144f71084;
                            } else if ((((int32_t)v31 > 8) & (v34 == 8)) != 0) goto L_144f71084;
                            v37 = (struct s_144f70f30_33 *)v8->f0x8_64;
                            v3 = *(uint64_u *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v37 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v37));
                            v38 = sub_144f73370(v31, ((void *)(v3)), v12, v10, ((uint64_t)(a3)), v11, v8->f0x28_64, v8->f0x38_64);
                            v1 = as_u32(as_f32((uint32_t)v38) + as_f32(v1));
                            goto continue_b23;
                        L_144f71084:
                            v39 = v8->f0x42_16;
                            v3 = (uint64_t)v39 << 3;
                            if (v39 != 0) {
                                v40 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                v41 = v8->f0x38_64;
                                v42 = v8->f0x28_64;
                                *(uint32_u *)local_88 = v31;
                                v43 = sub_144f75210(v3, ((void *)(*(uint64_u *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v40 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v40)))), v12, a3->f0x0_32, a3->f0xc_32, v11, v42, v41);
                                v31 = *(uint32_u *)local_88;
                            } else {
                                v43 = 0;
                            }
                            v44 = (uint32_t)v31 - (uint32_t)v3;
                            if ((uint32_t)v31 > (uint32_t)v3) {
                                v45 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                if (v45 == NULL) {
                                    v45 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 16));
                                }
                                v46 = (uint64_t)v39 << 5;
                                v47 = sub_144f738f0(v44, ((void *)(((uint32_t)v3 << 4) + *(uint64_u *)(v8->f0x18_16 == 0 ? (uint64_t)v45 : (uint64_t)&v8->f0x10_64))), v12, v10, ((uint64_t)(a3)), v11, v46 + v8->f0x28_64, v8->f0x38_64 + v46);
                                v43 = insert128(v47, as_u32(as_f32((uint32_t)v47) + as_f32((uint32_t)v43)), 0, 32);
                                v3 = __clobbered_rdx;
                            }
                            v1 = as_u32(as_f32((uint32_t)v43) + as_f32(v1));
                        }
                    } else {
                        if (v13 == (uint64_t)class_14667c950__vf13) {
                            v14 = v8->f0x40_8;
                            if (v14 == 8 || v14 == 4) {
                                v15 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                v16 = v8->f0x38_64;
                                *(uint64_u *)local_88 = v8->f0x28_64;
                                local_90 = v16;
                                v17 = (struct s_144f70f30_33 *)(v8->f0x18_16 != 0 ? (uint64_t)&v8->f0x10_64 : (v15 == NULL ? (uint64_t)&v8->f0x10_64 : (uint64_t)v15));
                                v18 = v17->f0x0_64;
                                v19 = VTCALL(v9, 4)(v8, ((char *)((void *)v8)) + 16, v12, v17);
                                sub_1447dbe40((uint32_t)v19, ((struct s_1447dbe40_1 *)(v18)), v12, a3, v11, *(uint64_u *)local_88, v16);
                                v20 = 0;
                            } else {
                                v21 = v8->f0x38_64;
                                v22 = v8->f0x28_64;
                                v23 = (struct s_144f70f30_33 *)v8->f0x8_64;
                                v24 = v23 == NULL;
                                if (v24 || v8->f0x18_16 != 0) {
                                    v25 = v8->f0x10_64;
                                    v26 = *(uint64_u *)(((char *)(v9)) + 32);
                                    local_90 = (uint64_t)v12;
                                    *(uint64_u *)local_88 = v22;
                                    if (v26 != (uint64_t)sub_144f76f90) {
                                        v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v26))(v8, v25, sub_144f76f90, v10);
                                    } else {
                                        v27 = *(uint16_u *)(v24 ? (uint64_t)&v8->f0x18_16 : (uint64_t)&v23->f0x8_16);
                                    }
                                    v22 = *(uint64_u *)local_88;
                                } else {
                                    v25 = v23->f0x0_64;
                                    v28 = *(uint64_u *)(((char *)(v9)) + 32);
                                    if (v28 != (uint64_t)sub_144f76f90) {
                                        local_90 = (uint64_t)v12;
                                        *(uint64_u *)local_88 = v22;
                                        v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v28))(v8, v25, v12, sub_144f76f90);
                                        v22 = *(uint64_u *)local_88;
                                    } else {
                                        v27 = v23->f0x8_16;
                                    }
                                }
                                v20 = sub_144f76400(v27, ((struct s_1447dbe40_1 *)(v25)), v12, a3, v11, v22, v21);
                            }
                            v3 = __clobbered_rdx;
                            v1 = as_u32(as_f32((uint32_t)v20) + as_f32(v1));
                        } else {
                            v29 = ((fn_t)v13)(v8, v12, v10, a3, v11);
                            v3 = __clobbered_rdx;
                            v1 = as_u32(as_f32((uint32_t)v29) + as_f32(v1));
                        }
                    }
                continue_b23:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v48 = *(uint64_u *)v4->f0x0_64;
            if (v48 == (uint64_t)sub_14503f490) goto continue_b25;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v48))(v4)   == 0 || (v4->f0x20_8 & 1) != 0) {
                v3 = __clobbered_rdx;
                goto continue_b25;
            }
            v49 = (void *)v4->f0x128_64;
            if (v49 == NULL) {
                v3 = __clobbered_rdx;
            } else {
                VCALL(v49, 12)(v49, v4->f0x60_64, v4->f0x40_64, v4->f0x118_64, a3, v4->f0x48_64, v4->f0x120_64);
                v3 = __clobbered_rdx;
            }
        continue_b25:
            a2 = a2 + 8;
        } while (a2 != v2);
    }
    return as_f32(v1);
}

void sub_144f71490(uint32_t a1, void *a2, struct s_144f71490_2 *a3, struct s_144f71490_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1, v3, v7, v9, v10, v11, v12, v20, v21, v26, v27, v36, v73;
    int64_t v2;
    bool v4, v8, v13, v115;
    float v5, v14, v15, v16, v40, v57, v68, v70, v82, v83, v84, v95, v96, v97, v105, v106, v107, v108,
        v110, v111, v112, v113, v114, v150;
    uint32_t v6, v22, v23, v24, v34;
    void *v17, *v18, *v35, *v37, *v39, *v41, *v42, *v50, *v59, *v72, *v76, *v92, *v128, *v129, *v130,
        *v134, *v140, *v142, *v152;
    int32_t v19, v25, v124;
    uint128_t v28, v29, v30, v31, v32, v45, v46, v52, v53, v54, v55, v56, v58, v61, v62, v63, v64, v65,
        v66, v67, v69, v71, v74, v77, v78, v79, v80, v81, v85, v87, v88, v89, v90, v91, v93, v94, v98,
        v99, v100, v101, v102, v103, v104, v109, v116, v117, v118, v119, v120, v121, v122, v135, v137,
        v138, v139, v144, v145, v146, v147, v148, v149, v151, v153, v154, v155, v156;
    uint64_t v33, v38, v44, v47, v48, v49, v51, v60, v75, v86, v123, v125, v126, v131, v133, v136, v141,
        v143, v157;
    int16_t v43, v127, v132;
    uint8_t local_159;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[16];
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x0_8;
    v2 = a1;
    v3 = v1 & 0xf;
    v4 = v3 != 1;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = a3->f0x4_f32;
    } else {
        v5 = 0.0f;
    }
    v6 = a4->f0x20_32;
    v7 = v4 & (v6 != -1);
    v8 = v3 != 5;
    v9 = (v1 & 0xc) != 0;
    v10 = (v3 > 2) | v9;
    v11 = (v1 & 0x10) >> 4;
    v12 = a3->f0xb_8;
    v13 = v6 == 0;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        v14 = 1.0f;
    } else {
        v15 = (float)(int32_t)(uint32_t)v12 * 0.015686275f;
        v14 = v15 * v15;
    }
    local_154 = as_u32(v14);
    v16 = a4->f0xc_f32;
    v17 = (void *)a8;
    v18 = (void *)a7;
    v19 = a4->f0x0_32;
    v20 = v11 & v10;
    local_150 = (uint64_t)a2;
    if (__builtin_expect(!!(v7 != 1), 0)) {
        if (!(0.0f > v16)) {
            sub_144f71ef0(a1, a2, ((void *)(a6)), v17, local_154);
            v21 = v20;
            v22 = v2;
            a2 = (void *)local_150;
        } else {
            v23 = v19 > 1 ? v19 : 1;
            for (;;) {
                sub_144f71ef0(a1, a2, ((void *)(a6)), v17, local_154);
                a2 = (void *)local_150;
                v24 = v23 - 1;
                if (v23 == 1) {
                    v21 = v20;
                    v22 = v2;
                    break;
                }
                v23 = v24;
            }
        }
    } else {
        v25 = a3->f0x1_8;
        local_144 = as_u32(v16);
        v26 = v13 & v10;
        v27 = v8 & v9;
        local_13c = a1;
        local_159 = v20;
        local_140 = v19;
        v28 = (uint128_t)as_u32((float)v25 * 0.003921569f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = rcpps(v29);
        v31 = v_fcmp_une32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
        v32 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a3->f0x2_8 * 0.003921569f);
        local_158 = (uint32_t)v_fcmp_olt32x4(0, v32) & (uint32_t)v_fcmp_olt32x4(0, v31);
        local_148 = as_u32(0.64f / v5);
        v22 = v2;
        v33 = 0;
        do {
            v34 = local_154;
            v35 = (void *)a6;
            local_110 = v33;
            sub_144f71ef0(v22, a2, v35, v17, v34);
            v36 = local_158;
            v37 = (void *)a5;
            a2 = (void *)local_150;
            if ((int32_t)v22 < 1) goto continue_b32;
            v38 = 0;
            do {
                v39 = ((char *)(v17)) + (v38 << 6);
                v40 = *(float_u *)(((char *)(v39)) + 12);
                if (!(v40 > 0.0f)) {
                    v41 = ((char *)(v39)) + 48;
                    *(uint128_t *)v41 = v_shuffle32x4(0, *(uint128_u *)v41, 0, 1, 2, 7);
                    *(uint32_u *)(((char *)(v39)) + 60) = 0;
                } else {
                    v42 = ((char *)(v39)) + 46;
                    v43 = *(uint16_u *)v42;
                    v44 = v38 << 4;
                    v45 = *(uint128_t *)(((char *)(v37)) + v44);
                    v46 = *(uint128_t *)(a6 + v44);
                    if (__builtin_expect(!!(((v40 > v5) & v26) == 1), 0)) {
                        local_f8 = v46;
                        v47 = sub_144f71e30(a2, v17, &local_f8, v43);
                        v36 = local_158;
                        v37 = (void *)a5;
                        a2 = (void *)local_150;
                        *(uint16_u *)v42 = v47;
                    } else {
                        v47 = v43;
                    }
                    v48 = (uint16_t)v47;
                    v49 = (uint32_t)(uint16_t)v47 << 6;
                    v50 = ((char *)(v18)) + v49;
                    v51 = *(uint64_u *)(((char *)(v50)) + 36);
                    v52 = *(uint32_u *)(((char *)(v50)) + 32);
                    v53 = v_shuffle32x4(insert128(v52, v51, 64, 64), (uint128_t)v51, 0, 2, 5, 7);
                    v54 = *(uint128_t *)(((char *)(v50)) + 16);
                    v55 = v_shuffle32x4(v_fmul32x4(v53, v_fsub32x4(v45, v54)), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(0.0f > v57), 0)) {
                        v58 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v53, v52, 0, 1, 2, 4));
                        v46 = v_fadd32x4(v46, v58);
                        v45 = v_fadd32x4(v45, v58);
                    }
                    v59 = ((char *)(v17)) + v49;
                    v60 = *(uint64_u *)(((char *)(v59)) + 36);
                    v61 = *(uint32_u *)(((char *)(v59)) + 32);
                    v62 = v_shuffle32x4(v_shuffle32x4(insert128(v61, v60, 64, 64), (uint128_t)v60, 0, 2, 5, 7), v61, 0, 1, 2, 4);
                    v63 = *(uint128_t *)(((char *)(v59)) + 16);
                    if (v27 != 0) {
                        v64 = v_fsub32x4(v46, v63);
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = f32_fma(-as_f32((uint32_t)v67), as_f32(local_148), 1.0f);
                        if (__builtin_expect(!!(!(v68 > 0.001f)), 0)) {
                            v69 = v63;
                        } else {
                            v70 = v68 * v68;
                            v71 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
                            v72 = ((char *)(a2)) + v48 * 22;
                            v73 = *(uint8_t *)(((char *)(v72)) + 10);
                            *(uint128_t *)local_128 = insert128(v67, as_u32(v70), 0, 32);
                            v74 = v_fmul32x4(v71, v62);
                            local_138 = v_fmul32x4(v71, v63);
                            if (v73 != 0) {
                                v75 = 0;
                                do {
                                    v76 = ((char *)(v17)) + ((uint32_t)*(uint16_u *)(((char *)(v72)) + (v75 << 1) + 12) << 6);
                                    v77 = *(uint128_t *)(((char *)(v76)) + 16);
                                    v78 = v_fsub32x4(v46, v77);
                                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                    v82 = f32_fma(-as_f32((uint32_t)v81), as_f32(local_148), 1.0f);
                                    if (!(0.0f >= v82)) {
                                        v83 = as_f32((uint32_t)*(uint128_t *)local_128);
                                        v84 = v82 * v82;
                                        local_108 = v74;
                                        v85 = v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0);
                                        *(uint128_t *)local_128 = insert128(v81, as_u32(v84 + v83), 0, 32);
                                        v86 = *(uint64_u *)(((char *)(v76)) + 36);
                                        local_138 = v_fmuladd32x4(v85, v77, local_138);
                                        v87 = *(uint32_u *)(((char *)(v76)) + 32);
                                        v74 = v_fmuladd32x4(v85, v_shuffle32x4(v_shuffle32x4(insert128(v87, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v87, 0, 1, 2, 4), local_108);
                                    }
                                    v75 = v75 + 1;
                                } while (v73 != v75);
                                v88 = *(uint32_u *)local_128;
                                v71 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                            }
                            v89 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                            v91 = rcpps(v71);
                            v69 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), local_138);
                            v62 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))), v74);
                            v36 = local_158;
                        }
                    } else {
                        v69 = v63;
                    }
                    v92 = ((char *)(v39)) + 48;
                    v93 = v_shuffle32x4(v_fmul32x4(v62, v_fsub32x4(v46, v69)), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    *(uint128_t *)v92 = v_shuffle32x4(v62, *(uint128_u *)v92, 0, 1, 2, 7);
                    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                    *(float_u *)(((char *)(v39)) + 60) = v95;
                    v96 = as_f32(as_u32(v95) ^ 0x80000000);
                    if (v96 > v95) {
                        v46 = v_fmuladd32x4(v62, v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v96), 0, 0, 0, 0), v46);
                        v97 = 1.5259022e-5f * (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(a2)) + v48 * 22 + 8);
                        if (__builtin_expect(!!(v97 > 0.0f), 0)) {
                            v98 = v_fadd32x4(v_fsub32x4(v46, v45), v_fsub32x4(v54, v63));
                            v99 = v_shuffle32x4(v_fmul32x4(v98, v62), 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = v_fmuladd32x4(v_fneg32x4(v62), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v98);
                            v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                            v105 = as_f32((uint32_t)v104) + 1.1920929e-7f;
                            v106 = as_f32(rsqrtss(as_u32(v105)));
                            v107 = v106 * -0.5f * f32_fma(v106, v105 * v106, -3.0f);
                            v108 = v97 * v96;
                            v109 = (uint32_t)v_select32x4(insert128(0x37800080, (uint32_t)-(int32_t)(v108 * v107 < 1.0f), 0, 32), insert128(v104, as_u32(f32_fma(-v108, v107, -0.0f)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
                            v46 = v_fmuladd32x4(v101, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v46);
                        }
                    } else if ((v36 & 1) != 0) {
                        v110 = as_f32((uint32_t)v31) * v96;
                        if (__builtin_expect(!!(v110 > -1.0f), 1)) {
                            v111 = 1.0f + v110;
                            v112 = as_f32((uint32_t)v32) * (v111 * v111);
                            v113 = 1.5259022e-5f * (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(a2)) + v48 * 22 + 8);
                            v114 = v112 * v113;
                            v115 = !(v113 > 0.0f);
                            if (v115 || !(1.0f > v114)) {
                                local_138 = v32;
                                if (!v115) {
                                    *(uint128_t *)local_128 = v_fsub32x4(v46, v45);
                                    v116 = v_fadd32x4(v_fsub32x4(v54, v63), *(uint128_u *)local_128);
                                    v117 = v_shuffle32x4(v_fmul32x4(v62, v116), 0, 0, 1, 2, 7);
                                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                                    v119 = (uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v114 < 1.0f), 0, 32), insert128(0x37800080, as_u32(f32_fma(-v112, v113, -0.0f)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
                                    v46 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)), v_fneg32x4(v116))), v_shuffle32x4(v119, v119, 0, 0, 0, 0), v46);
                                }
                                v37 = (void *)a5;
                                a2 = (void *)local_150;
                                v36 = local_158;
                                v32 = local_138;
                            } else {
                                v120 = v_fadd32x4(v_fsub32x4(v54, v63), v_fsub32x4(v46, v45));
                                v121 = v_shuffle32x4(v_fmul32x4(v62, v120), 0, 0, 1, 2, 7);
                                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                                v46 = v_fmuladd32x4(v_fmuladd32x4(v62, v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v_fneg32x4(v120)), v_shuffle32x4((uint128_t)as_u32(v114), (uint128_t)as_u32(v114), 0, 0, 0, 0), v46);
                            }
                        }
                    }
                    v123 = v44 + a6;
                    *(uint128_t *)(((char *)(v37)) + v44) = v45;
                    *(uint128_t *)v123 = v46;
                }
                v38 = v38 + 1;
            } while (v38 != (uint64_t)v2);
        continue_b32:
            v22 = local_13c;
            v21 = local_159;
            v124 = (uint32_t)local_110 + 1;
            v33 = (uint32_t)v124;
        } while (v124 < (int32_t)local_140 && 0.0f > as_f32(local_144));
    }
    if (__builtin_expect(!!(v21 == 0), 1)) {
        return;
    }
    if ((int32_t)v22 < 1) {
        return;
    }
    v125 = (uint64_t)v22 * 22;
    v126 = 0;
    do {
        v127 = *(uint16_u *)(((char *)(a2)) + v126 + 20);
        if (v127 == 0xffff) {
            return;
        }
        v128 = ((char *)(v17)) + ((uint32_t)v127 << 6);
        v129 = ((char *)(v128)) + 46;
        v130 = ((char *)(v17)) + ((uint32_t)*(uint16_u *)v129 << 6);
        v131 = *(uint64_u *)(((char *)(v130)) + 36);
        v132 = *(uint16_u *)(((char *)(v17)) + ((uint32_t)*(uint16_u *)(((char *)(a2)) + (uint64_t)v127 * 22 + 12) << 6) + 46);
        v133 = (uint32_t)v132 << 6;
        v134 = ((char *)(v17)) + v133;
        v135 = *(uint32_u *)(((char *)(v134)) + 32);
        v136 = *(uint64_u *)(((char *)(v134)) + 36);
        v137 = v_shuffle32x4(insert128(v135, v136, 64, 64), (uint128_t)v136, 0, 2, 5, 7);
        v138 = v_shuffle32x4(v_fmul32x4(v137, v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v130)) + 32), v131, 64, 64), (uint128_t)v131, 0, 2, 5, 7)), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7))))) goto continue_b49;
        v140 = (void *)a5;
        v141 = (uint32_t)v127 << 4;
        *(uint16_u *)v129 = v132;
        v142 = ((char *)(v18)) + v133;
        v143 = *(uint64_u *)(((char *)(v142)) + 36);
        v144 = *(uint32_u *)(((char *)(v142)) + 32);
        v145 = v_shuffle32x4(insert128(v144, v143, 64, 64), (uint128_t)v143, 0, 2, 5, 7);
        v146 = *(uint128_t *)(((char *)(v140)) + v141);
        v147 = *(uint128_t *)(a6 + v141);
        v148 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v146, *(uint128_u *)(((char *)(v142)) + 16)), v145), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v150 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)));
        if (__builtin_expect(!!(0.0f > v150), 0)) {
            v151 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v145, v144, 0, 1, 2, 4));
            v147 = v_fadd32x4(v151, v147);
            v146 = v_fadd32x4(v151, v146);
        }
        v152 = ((char *)(v128)) + 48;
        v153 = v_fsub32x4(v147, *(uint128_u *)(((char *)(v134)) + 16));
        *(uint128_t *)v152 = v_shuffle32x4(v137, *(uint128_u *)v152, 0, 1, 2, 7);
        v154 = v_shuffle32x4(v_fmul32x4(v153, v137), 0, 0, 1, 2, 7);
        v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v128)) + 60) = v156;
        if (0.0f > as_f32((uint32_t)v156)) {
            v147 = v_fmuladd32x4(v_fneg32x4(v156), v_shuffle32x4(v137, v135, 0, 1, 2, 4), v147);
        }
        a2 = (void *)local_150;
        v157 = v141 + a6;
        *(uint128_t *)(a5 + v141) = v146;
        *(uint128_t *)v157 = v147;
    continue_b49:
        v126 = v126 + 22;
    } while (v125 != v126);
    return;
}

int32_t sub_144f71e30(void *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v10, v11, v17;
    uint128_t v4, v5, v6, v7, v12, v13, v14;
    uint64_t v8;
    float v9, v15, v16;

    v1 = ((char *)(a1)) + (uint64_t)(uint16_t)a4 * 22;
    v2 = *(uint8_t *)(((char *)(v1)) + 10);
    if (v2 == 0) {
        v3 = a4;
    } else {
        v4 = *(uint128_t *)a3;
        v5 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)(uint16_t)a4 << 6) + 16), v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = 0;
        v9 = 3.4028235e38f;
        v10 = ((uint64_t)a3 & 0xffffffffffff0000) | 0xffff;
        do {
            v11 = *(uint16_u *)(((char *)(v1)) + (v8 << 1) + 12);
            v12 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + (v11 << 6) + 16), v4);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = f32_min_x86(v15, v9);
            v17 = v9 > v15 ? v11 : v10;
            v8 = v8 + 1;
            v9 = v16;
            v10 = v17;
        } while (v2 != v8);
        v3 = v16 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) ? a4 : ((uint16_t)v17 == 0xffff ? a4 : v17);
    }
    return v3;
}

void sub_144f71ef0(int32_t a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v6, v12, v13, v16, v18, v22;
    uint64_t v2, v4;
    void *v3, *v5;
    uint128_t v7, v8, v9, v10, v11, v14, v17, v19, v20, v21, v23;
    uint16_t v15;

    v1 = as_f32(a5);
    if (a1 < 1) {
        return;
    }
    v2 = 0;
    v3 = ((char *)(a2)) + 6;
    v4 = 0;
    do {
        v5 = ((char *)(a4)) + (v2 << 2);
        v6 = *(float_u *)(((char *)(v5)) + 12);
        v7 = *(uint128_t *)v5;
        if (v6 > 0.0f) {
            v8 = *(uint128_t *)(((char *)(a3)) + v2);
            v9 = v_fsub32x4(v8, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) / (v6 + 1.1920929e-7f);
            if (v12 > 1.0f) {
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v14 = (uint128_t)as_u32(v13 * -0.5f * f32_fma(v13, v12 * v13, -3.0f));
                v8 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9, v7);
            }
            v15 = *(uint16_u *)v3;
            v16 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v3)) - 2) * 0.00024414435f;
            if (v4 == v15) {
                v7 = v8;
                goto continue_b3;
            }
            v17 = *(uint128_t *)(((char *)(a4)) + ((uint32_t)v15 << 6));
            v18 = v16 * v16 * v1;
            v19 = v_fsub32x4(v8, v17);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            if (!(v22 > v18)) {
                v7 = v8;
            } else {
                v23 = (uint128_t)as_u32(f32_sqrt(v18 / (v22 + 1.1920929e-7f)));
                v7 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v19, v17);
            }
        }
    continue_b3:
        *(uint128_t *)(((char *)(a3)) + v2) = v7;
        v4 = v4 + 1;
        v2 = v2 + 16;
        v3 = ((char *)(v3)) + 22;
    } while ((uint32_t)a1 != v4);
    return;
}

void sub_144f720a0(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v5, v9, v12, v14, v15, v17, v28;
    int32_t v2, v46;
    void *v3, *v4, *v13, *v18, *v23, *v25, *v44, *v45;
    float v6, v8, v27, v30, v31, v40, v41, v42;
    uint16_t v7;
    uint32_t v10;
    uint128_t v11, v16, v19, v20, v21, v22, v24, v26, v29, v32, v33, v34, v35, v36, v37, v38, v39, v43;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a11;
    local_190 = a4;
    *(uint64_u *)&local_178[40] = a3;
    *(uint64_u *)&local_178[16] = a1;
    *(uint64_u *)&local_178[32] = a2 + 28;
    *(uint64_u *)&local_178[24] = v1 + 28;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&local_178[32];
        v4 = *(ptr_u *)&local_178[24];
        v5 = *(uint64_u *)&local_178[16];
        local_194 = v2;
        v6 = 0.0f;
        do {
            v7 = *(uint16_u *)(((char *)(v3)) - 26);
            v8 = *(float_u *)(a6 + ((uint64_t)v7 << 2));
            if (v8 == 0.0f) goto continue_b2;
            v9 = (uint32_t)v7 << 4;
            v10 = *(uint16_u *)(((char *)(v3)) - 20);
            v11 = *(uint32_u *)v3;
            v12 = a9 + v9;
            v13 = (void *)local_190;
            v14 = v10 << 5;
            v15 = v9 + a10;
            v16 = *(uint128_t *)v12;
            v17 = (v10 << 4) + *(uint64_u *)&local_178[40];
            *(uint64_u *)local_178 = 0;
            *(uint64_u *)&local_178[8] = 0xff7fffff00000000;
            v18 = ((char *)(v13)) + v14;
            local_f8 = *(uint128_t *)(((char *)(v18)) + 16);
            local_118 = v16;
            v19 = *(uint128_t *)v18;
            local_108 = v19;
            if (__builtin_expect(!!((uint8_t)sub_144f72470(&local_118, v11, &local_108, &local_f8, v17, ((uint64_t)(local_178))) != 0), 0)) {
                v20 = *(uint32_u *)&local_178[12];
                v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_178);
                v22 = v_fadd32x4(v21, *(uint128_u *)v15);
                *(uint128_t *)v12 = v_fadd32x4(v21, *(uint128_u *)v12);
                *(uint128_t *)v15 = v22;
            }
            v23 = (void *)a5;
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0xff7fffff00000000;
            v24 = *(uint128_t *)v15;
            v25 = ((char *)(v23)) + v14;
            local_128 = *(uint128_t *)(((char *)(v25)) + 16);
            v26 = *(uint128_t *)v25;
            local_148 = v24;
            local_138 = v26;
            if ((uint8_t)sub_144f72470(&local_148, v11, &local_138, &local_128, v17, ((uint64_t)(local_188))) != 0) {
                v27 = *(float_u *)&local_188[12];
                v28 = v14 + local_190;
                v29 = *(uint128_t *)local_188;
                v30 = v27 / v8;
                v31 = v8 * v30;
                v32 = v_fmuladd32x4(v29, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), *(uint128_u *)v15);
                *(float_u *)v4 = v30 + *(float_u *)v4;
                v33 = v_fsub32x4(*(uint128_t *)v25, *(uint128_u *)v28);
                v34 = v_fsub32x4(v32, v_fadd32x4(v33, *(uint128_u *)v12));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v29), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = v_fmuladd32x4(v_fneg32x4(v29), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v34);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                v41 = as_f32(rsqrtss(as_u32(v40)));
                v42 = v31 * *(float_u *)(((char *)(v3)) - 8) / (as_f32(as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40) & (uint32_t)-(int32_t)(1.1754944e-38f <= v40)) + 1e-12f);
                v43 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < 1.0f), (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)v15 = v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v32);
                v44 = ((char *)(v4)) - 28;
                *(uint128_t *)v44 = v_shuffle32x4(v29, *(uint128_u *)v44, 0, 1, 2, 7);
                *(float_u *)(((char *)(v4)) - 16) = v27;
                v45 = ((char *)(v4)) - 12;
                *(uint128_t *)v45 = v_shuffle32x4(v33, *(uint128_u *)v45, 0, 1, 2, 7);
                v6 = f32_fma(v30, v30, v6);
            }
        continue_b2:
            v3 = ((char *)(v3)) + 36;
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v46 = local_194 + 1;
        v2 = v46;
    } while (v2 < (int32_t)a7 && v6 > as_f32(a8));
    return;
}

uint64_t sub_144f72470(void *a1, uint128_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144f72470_32 *v1;
    uint32_t v2, v10, v15, v19, v20, v21, v25, v26, v27, v30, v33, v34, v37, v39, v42, v43, v46, v47,
        v50, v51, v52, v58, v59;
    struct s_144f729b0_3 *v3;
    float v4, v7, v11;
    uint128_t v5, v8, v9, v12, v13, v14, v16, v17, v18, v22, v23, v24, v28, v29, v31, v32, v35, v36, v38,
        v40, v41, v44, v45, v48, v49, v53, v54, v55, v56, v57;
    uint64_t v6;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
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
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144f72470_32 *)a5;
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 > 15), 1)) {
        return 0;
    }
    v3 = (struct s_144f729b0_3 *)a6;
    switch ((uint64_t)v2) {
    case 0:
        v4 = as_f32((uint32_t)a2) + v1->f0x0_f32;
        local_1d8 = *(uint128_t *)a3;
        v5 = *(uint128_t *)a1;
        local_1c8 = v5;
        v6 = sub_144f731e0(&local_1c8, &local_1d8, v4, v3);
        return v6;
    case 1:
        v7 = as_f32((uint32_t)a2) + v1->f0x0_f32;
        v8 = *(uint128_t *)a4;
        v9 = *(uint128_t *)a1;
        local_2c8 = *(uint128_t *)a3;
        v10 = v1->f0x4_32;
        local_2b8 = v9;
        local_2d8 = v8;
        v6 = sub_144f73040(&local_2b8, &local_2c8, ((struct s_140006c10_32 *)(&local_2d8)), v7, v10, ((uint64_t)(v3)));
        return v6;
    case 2:
        v11 = as_f32((uint32_t)a2) + v1->f0x4_f32;
        v12 = insert128(a2, as_u32(as_f32((uint32_t)a2) + v1->f0x0_f32), 0, 32);
        v13 = *(uint128_t *)a4;
        v14 = *(uint128_t *)a1;
        local_298 = *(uint128_t *)a3;
        v15 = v1->f0x8_32;
        local_288 = v14;
        local_2a8 = v13;
        v6 = sub_144f72e70(&local_288, &local_298, &local_2a8, v12, v11, v15, ((uint64_t)(v3)));
        return v6;
    case 3:
        v16 = *(uint128_t *)a4;
        v17 = *(uint128_t *)a1;
        v18 = v1->f0x0_32;
        local_178 = *(uint128_t *)a3;
        v19 = v1->f0x4_32;
        local_168 = v17;
        local_188 = v16;
        v6 = sub_1447d4c50(&local_168, &local_178, ((struct s_140006c10_32 *)(&local_188)), v18, v19, ((uint64_t)(v3)));
        return v6;
    case 4:
        v21 = v1->f0x4_32;
        v20 = v1->f0x0_32;
        v22 = *(uint128_t *)a1;
        local_18 = *(uint128_t *)a4;
        local_158 = *(uint128_t *)a3;
        local_148 = v22;
        v6 = sub_1447d4eb0(&local_148, a2, &local_158, ((struct s_140006c10_32 *)(&local_18)), v20, v21, ((uint64_t)(v3)));
        break;
    case 5:
        v23 = *(uint128_t *)a4;
        v24 = *(uint128_t *)a1;
        v25 = v1->f0x8_32;
        v26 = v1->f0x0_32;
        local_128 = *(uint128_t *)a3;
        v27 = v1->f0x4_32;
        local_118 = v24;
        local_138 = v23;
        v6 = sub_1447d51d0(&local_118, &local_128, &local_138, v26, v27, v25, ((uint64_t)(v3)));
        return v6;
    case 6:
        local_1e8 = *(uint128_t *)v1;
        v28 = *(uint128_t *)a1;
        local_1f8 = *(uint128_t *)a4;
        local_278 = *(uint128_t *)a3;
        local_268 = v28;
        v6 = sub_144f72a50(&local_268, a2, &local_278, ((struct s_140006c10_32 *)(&local_1f8)), ((uint64_t)(&local_1e8)), ((uint64_t)(v3)));
        break;
    case 7:
        v29 = *(uint128_t *)a1;
        local_258 = *(uint128_t *)a3;
        v30 = v1->f0x0_32;
        local_248 = v29;
        v6 = sub_144f729b0(&local_248, &local_258, v30, v3);
        return v6;
    case 8:
        v31 = *(uint128_t *)a4;
        v32 = *(uint128_t *)a1;
        v33 = v1->f0x0_32;
        local_f8 = *(uint128_t *)a3;
        v34 = v1->f0x4_32;
        local_e8 = v32;
        local_108 = v31;
        v6 = sub_1447d5350(&local_e8, &local_f8, ((struct s_140006c10_32 *)(&local_108)), v33, v34, ((uint64_t)(v3)));
        return v6;
    case 9:
        v36 = *(uint128_t *)a1;
        v35 = *(uint128_t *)a4;
        v37 = v1->f0x8_32;
        v38 = v1->f0x0_32;
        local_c8 = *(uint128_t *)a3;
        v39 = v1->f0x4_32;
        local_b8 = v36;
        local_d8 = v35;
        v6 = sub_1447d54e0(&local_b8, &local_c8, &local_d8, v38, v39, v37, ((uint64_t)(v3)));
        return v6;
    case 10:
        v40 = *(uint128_t *)a4;
        v41 = *(uint128_t *)a1;
        v42 = v1->f0x0_32;
        local_98 = *(uint128_t *)a3;
        v43 = v1->f0x4_32;
        local_88 = v41;
        local_a8 = v40;
        v6 = sub_1447d5690(&local_88, &local_98, ((struct s_140006c10_32 *)(&local_a8)), v42, v43, ((uint64_t)(v3)));
        return v6;
    case 11:
        v44 = *(uint128_t *)a4;
        v45 = *(uint128_t *)a1;
        v46 = v1->f0x0_32;
        local_68 = *(uint128_t *)a3;
        v47 = v1->f0x4_32;
        local_58 = v45;
        local_78 = v44;
        v6 = sub_1447d5860(&local_58, &local_68, ((struct s_140006c10_32 *)(&local_78)), v46, v47, ((uint64_t)(v3)));
        return v6;
    case 12:
        v48 = *(uint128_t *)a4;
        v49 = *(uint128_t *)a1;
        v50 = v1->f0x8_32;
        v51 = v1->f0x0_32;
        local_38 = *(uint128_t *)a3;
        v52 = v1->f0x4_32;
        local_28 = v49;
        local_48 = v48;
        v6 = sub_1447d5a60(&local_28, &local_38, &local_48, v51, v52, v50, ((uint64_t)(v3)));
        return v6;
    case 13:
        v53 = *(uint128_t *)a4;
        v54 = *(uint128_t *)a1;
        local_218 = *(uint128_t *)a3;
        v55 = *(uint128_t *)v1;
        local_208 = v54;
        local_228 = v53;
        local_238 = v55;
        v6 = sub_144f72ce0(&local_208, &local_218, ((struct s_140006c10_32 *)(&local_228)), &local_238, ((uint64_t)(v3)));
        return v6;
    case 14:
        v6 = 0;
        break;
    case 15:
        v56 = *(uint128_t *)a4;
        v57 = *(uint128_t *)a1;
        v58 = v1->f0x0_32;
        local_1a8 = *(uint128_t *)a3;
        v59 = v1->f0x4_32;
        local_198 = v57;
        local_1b8 = v56;
        ((void (*)(FD_ANYARGS))sub_1447d49f0)(&local_198, &local_1a8, &local_1b8, v58, v59, v3,   &v6);
        return v6;
    default:
        __unreachable();
    }
    return v6;
}

int8_t sub_144f729b0(void *a1, void *a2, float a3, struct s_144f729b0_3 *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9;
    float v4, v6;
    bool v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = v4 > a3 * a3;
    if (v5) {
        v6 = f32_sqrt(v4);
        v7 = (uint128_t)as_u32(v6 + 1e-6f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1), *(uint128_u *)a4, 0, 1, 2, 7);
        a4->f0xc_f32 = v6 - a3;
    }
    return v5;
}

int8_t sub_144f72a50(void *a1, uint128_t a2, void *a3, struct s_144f72a50_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    struct s_144f72b70_3 *v2;
    uint64_t v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = (struct s_144f72b70_3 *)a6;
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v4 = *(uint128_t *)a5;
    v5 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a4->f0xc_32;
    local_48 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    local_58 = v4;
    v11 = sub_144f72b70(&local_48, a2, &local_58, v2);
    if (__builtin_expect(!!((uint8_t)v11 != 0), 0)) {
        v12 = *(uint128_t *)v2;
        v13 = *(uint128_t *)a4;
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = a4->f0xc_32;
        *(uint128_t *)v2 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14))), v12, 0, 1, 2, 7);
    }
    return v11;
}

int8_t sub_144f72b70(void *a1, float a2, void *a3, struct s_144f72b70_3 *a4)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v15, v16;
    uint32_t v5;
    uint8_t v6;
    uint64_t v7, v21;
    float v11, v12, v17, v18, v19, v20;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 7) != 0), 1)) {
        v4 = (uint128_t)as_u32(a2);
        v5 = movemask32x4(v_fcmp_olt32x4(v3, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2)));
        v6 = ~(uint8_t)v5;
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        if (__builtin_expect(!!((v6 & 7) == 0), 0)) {
            v8 = v_fsub32x4(v1, v_fmin_x86_32x4(v_fmax_x86_32x4(v1, v2 ^ u128(0x8000000080000000, 0x8000000080000000)), v2));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            if (a2 * a2 >= v11) {
                v12 = f32_sqrt(v11);
                a4->f0xc_f32 = a2 - v12;
                v13 = (uint128_t)as_u32(v12 + 1e-6f);
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rcpps(v14);
                *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v8), *(uint128_u *)a4, 0, 1, 2, 7);
                return 1;
            }
        }
        return 0;
    }
    v16 = v_fsub32x4(v2, v3);
    v17 = f32_min_x86(as_f32((uint32_t)v16), 3.4028235e38f);
    v18 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v19 = f32_min_x86(v18, v17);
    v7 = !(v17 > v18) ? (3.4028235e38f > as_f32((uint32_t)v16) ? (uint64_t)0 : 0xffffffff) : 1;
    v20 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
    local_18 = 0;
    v21 = (!(v19 > v20) ? v7 : 2) << 2;
    *(uint32_u *)(((char *)((void *)&local_18)) + v21) = (*(uint32_u *)(((char *)(a1)) + v21) & 0x80000000) | 0x3f800000;
    *(uint128_t *)a4 = v_shuffle32x4(local_18, *(uint128_u *)a4, 0, 1, 2, 7);
    a4->f0xc_f32 = f32_min_x86(v20, v19) + a2;
    return 1;
}

int8_t sub_144f72ce0(void *a1, void *a2, struct s_144f72ce0_2 *a3, void *a4, uint64_t a5)
{
    struct s_144f72ce0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v20, v21, v22, v23, v24, v25,
        v26, v27;
    uint8_t v13;
    float v17, v18, v19;

    v1 = (struct s_144f72ce0_32 *)a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a3->f0xc_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v9, v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v13 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v3)) & 7;
    if (v13 != 7) {
        v14 = v_fsub32x4(v12, v_fmin_x86_32x4(v_fmax_x86_32x4(v12, v3 ^ u128(0x8000000080000000, 0x8000000080000000)), v3));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17));
        v20 = (uint128_t)as_u32(v19 + 1e-6f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v14);
        v26 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v23));
        v27 = v_fadd32x4(v26, v26);
        *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v23))), v_fmuladd32x4(v_fneg32x4(v27), v11, v_fneg32x4(v25))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = v19;
    }
    return v13 != 7;
}

int8_t sub_144f72e70(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_144f72e70_32 *v1;
    float v2, v3, v15, v19, v20;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v21, v22, v23, v24, v25,
        v26;

    v1 = (struct s_144f72e70_32 *)a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (__builtin_expect(!!(0.0f >= v3), 1)) {
        return 0;
    }
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v7));
    v10 = v_fadd32x4(v9, v9);
    v11 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v12 = v_fadd32x4(v_fmuladd32x4(v11, v10, v5), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    if (as_f32((uint32_t)v13) > v3 + v2) {
        return 0;
    }
    if (as_f32(as_u32(v3 + as_f32((uint32_t)a4)) ^ 0x80000000) > as_f32((uint32_t)v13)) {
        return 0;
    }
    if (as_f32((uint32_t)v13) > v3) {
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) - v3), 0, 32);
        a4 = (uint128_t)as_u32(v2);
    } else {
        v15 = as_f32((uint32_t)v13) + v3;
        v14 = insert128(v13, as_u32(v15), 0, 32);
        if (!(as_f32(as_u32(v3) ^ 0x80000000) > as_f32((uint32_t)v13))) {
            v14 = 0;
            a4 = insert128(v13, as_u32(v15 * (v2 - as_f32((uint32_t)a4)) / (v3 + v3) + as_f32((uint32_t)a4)), 0, 32);
        }
    }
    v16 = v_shuffle32x4(v12, v14, 0, 4, 2, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(v19 > as_f32((uint32_t)a4) * as_f32((uint32_t)a4))) {
        v20 = f32_sqrt(v19);
        v21 = (uint128_t)as_u32(1.0f / (v20 + 1e-6f));
        v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v16);
        v23 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v24 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
        v25 = v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v23));
        v26 = v_fadd32x4(v25, v25);
        *(uint128_t *)v1 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v26, v11, v22), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = as_f32((uint32_t)a4) - v20;
        return 1;
    }
    return 0;
}

int8_t sub_144f73040(void *a1, void *a2, struct s_144f73040_2 *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_144f73040_32 *v1;
    float v2, v17, v20;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23,
        v24, v25;

    v1 = (struct s_144f73040_32 *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a3->f0xc_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    if (as_f32((uint32_t)v12 & 0x7fffffff) > v2 + a4) {
        return 0;
    }
    if (as_f32((uint32_t)v12) > v2) {
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) - v2), 0, 32);
    } else if (as_f32(as_u32(v2) ^ 0x80000000) > as_f32((uint32_t)v12)) {
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v2), 0, 32);
    } else {
        v13 = 0;
    }
    v14 = v_shuffle32x4(v11, v13, 0, 4, 2, 3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v17 > a4 * a4)), 0)) {
        v18 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v20 = f32_sqrt(v17);
        v21 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v18));
        v22 = v_fadd32x4(v21, v21);
        v23 = (uint128_t)as_u32(v20 + 1e-6f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = rcpps(v24);
        *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v_fadd32x4(v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v18))), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v3, v3, 3, 3, 7, 7), v_fneg32x4(v14)))), *(uint128_u *)v1, 0, 1, 2, 7);
        v1->f0xc_f32 = a4 - v20;
        return 1;
    }
    return 0;
}

int8_t sub_144f731e0(void *a1, void *a2, float a3, struct s_144f731e0_3 *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9;
    float v4, v6;
    bool v5;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = a3 * a3 > v4;
    if (v5) {
        v6 = f32_sqrt(v4);
        v7 = (uint128_t)as_u32(v6 + 1e-6f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        *(uint128_t *)a4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v1), *(uint128_u *)a4, 0, 1, 2, 7);
        a4->f0xc_f32 = a3 - v6;
    }
    return v5;
}

int32_t sub_144f73280(struct s_144f73280_0 *a1)
{
    return *(uint32_u *)(a1->f0x68_64 + 20);
}

uint128_t sub_144f73290(struct s_144f73290_0 *a1)
{
    int32_t v1, v10;
    uint128_t v2, v7, v8, v9, v17, v18, v19, v20, v21, v22;
    void *v3, *v4, *v11, *v12, *v15, *v16;
    uint64_t v5, v6, v13, v14;

    v1 = a1->f0x15c_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x160_64;
        v4 = (void *)a1->f0x2e0_64;
        v5 = (int64_t)v1 << 4;
        v6 = 0;
        v2 = 0;
        do {
            v7 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + v6), *(uint128_u *)(((char *)(v3)) + v6));
            v6 = v6 + 16;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v2);
        } while (v5 != v6);
    }
    v10 = a1->f0x1cc_32;
    if (__builtin_expect(!!(v10 > 0), 0)) {
        v11 = (void *)a1->f0x1d0_64;
        v12 = (void *)a1->f0x2f0_64;
        v13 = (int64_t)v10 << 5;
        v14 = 0;
        for (;;) {
            v15 = ((char *)(v12)) + v14;
            v16 = ((char *)(v11)) + v14;
            v17 = v_fsub32x4(*(uint128_t *)(((char *)(v15)) + 16), *(uint128_u *)(((char *)(v16)) + 16));
            v18 = v_fsub32x4(*(uint128_t *)v15, *(uint128_u *)v16);
            v14 = v14 + 32;
            v19 = v_fmul32x4(v17, v17);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_fadd32x4(v2, v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
            if (v13 == v14) break;
        }
    }
    return v2;
}

float sub_144f73370(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v13, *v18, *v20, *v29;
    struct s_144f73370_32 *v4;
    uint64_t v5, v11, v16, v17;
    float v6, v7, v8, v26, v27, v28, v30, v31, v32, v34, v35, v36, v37, v38, v40, v41, v47, v48, v51,
        v52, v55, v59, v63, v65, v66, v67, v71, v72, v77, v78, v84;
    int32_t v9, v85;
    uint32_t v10, v12, v79;
    uint16_t v14, v15, v33;
    uint128_t v19, v21, v22, v23, v24, v25, v39, v42, v43, v44, v45, v46, v49, v50, v53, v54, v56, v57,
        v58, v60, v61, v62, v68, v69, v70, v73, v74, v75, v76, v81, v82, v83;
    uint8_t v64, v80;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (struct s_144f73370_32 *)a5;
    if (__builtin_expect(!!(a1 >= 1), 1)) {
        v5 = (uint64_t)(uint32_t)a1 << 2;
        v6 = v4->f0x14_f32;
        v7 = v4->f0xc_f32;
        v8 = v4->f0x18_f32;
        v9 = v4->f0x0_32;
        v10 = 0;
        for (;;) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = ((char *)(a2)) + (v11 << 2);
                v14 = *(uint16_u *)v13;
                v15 = *(uint16_u *)(((char *)(v13)) + 2);
                v16 = (uint32_t)v14 << 4;
                v17 = (uint32_t)v15 << 4;
                v18 = ((char *)(v1)) + v17;
                v19 = *(uint128_t *)v18;
                v20 = ((char *)(v1)) + v16;
                v21 = *(uint128_t *)v20;
                v22 = v_fsub32x4(v21, v19);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32(rcpss(rsqrtss((uint32_t)v25)));
                if (!(1e-6f > v26)) {
                    v27 = 1.0f / v26;
                } else {
                    v27 = 0.0f;
                }
                v28 = *(float_u *)(((char *)(v2)) + v11);
                v29 = ((char *)(v3)) + v11;
                v30 = *(float_u *)v29;
                v31 = *(float_u *)(((char *)(a3)) + ((uint64_t)v14 << 2));
                v32 = *(float_u *)(((char *)(a3)) + ((uint64_t)v15 << 2));
                v33 = *(uint16_u *)(((char *)(v13)) + 14);
                v34 = 1.0f / v28;
                v35 = v34 * v26;
                if (v33 != 0) {
                    if (v33 != 0xffff) {
                        v36 = (float)(int32_t)(uint32_t)v33 * 1.5259255e-5f;
                        if (v36 != 3.4028235e38f) {
                            v37 = 1.0f / v35;
                            if (!(v36 > v37)) goto L_b7;
                            v38 = v28 / v36;
                            v39 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v22);
                            v40 = v38 - v28;
                            v41 = v34 * (v32 + (v31 + 1e-12f));
                            v42 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
                            v43 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
                            v44 = (uint128_t)as_u32(v36 * v34 * (v38 - v26) / (v41 + 1.0000009e-18f));
                            v45 = v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                            *(uint128_t *)v20 = v_fmuladd32x4(v45, v43, v21);
                            v46 = v_fmuladd32x4(v_fneg32x4(v42), v45, *(uint128_u *)v18);
                            *(uint128_t *)v18 = v46;
                            v47 = *(float_u *)(((char *)(v13)) + 8);
                            v48 = v47 * v8;
                            v49 = *(uint16_u *)(((char *)(v13)) + 12);
                            __unknown("unlifted vcvtph2ps",   v49,   &v50);
                            v51 = f32_max_x86(v48, 1.0000009e-18f);
                            if ((!f32_lessgreater(as_f32((uint32_t)v50), 0.0f) & !f32_unordered(as_f32((uint32_t)v50), 0.0f)) == 0) {
                                v52 = v47 * v6;
                                __unknown("unlifted vcvtph2ps",   v49,   &v53);
                                v54 = *(uint128_t *)v20;
                                v55 = f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) * v52 * as_f32((uint32_t)v53);
                                v56 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v54, v_fadd32x4(v46, *(uint128_u *)(((char *)(a4)) + v16))), *(uint128_u *)(((char *)(a4)) + v17)), v39), 0, 0, 1, 2, 7);
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = f32_fma(v55, as_f32((uint32_t)v58), f32_fma(v51, v30, v40)) / f32_fma(v41, -1.0f - v55, -v51);
                            } else {
                                v59 = f32_fma(-v51, v30, -v40) / (v51 + v41);
                                v54 = *(uint128_t *)v20;
                            }
                            v60 = (uint128_t)as_u32(v34 * v59);
                            v61 = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v39);
                            *(uint128_t *)v20 = v_fmuladd32x4(v61, v43, v54);
                            v62 = v_fmuladd32x4(v_fneg32x4(v61), v42, *(uint128_u *)v18);
                            *(float_u *)v29 = v30 + v59;
                            *(uint128_t *)v18 = v62;
                            v63 = v59 * v59;
                            v12 = as_u32(v63 + as_f32(v12));
                            goto continue_b15;
                        }
                    }
                    if (v28 > v26) goto continue_b15;
                    v64 = 0;
                    v65 = *(float_u *)(((char *)(v13)) + 8);
                    goto L_b9;
                }
                if (v26 > v28) goto continue_b15;
                v36 = -1.0f;
                v37 = 1.0f / v35;
            L_b7:
                v64 = 1;
                if (v36 > v37) {
                    v65 = 0.0f;
                } else {
                    v65 = *(float_u *)(((char *)(v13)) + 8);
                }
            L_b9:
                v66 = v26 - v28;
                v67 = v65 * v8;
                v68 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v22);
                v69 = *(uint16_u *)(((char *)(v13)) + 12);
                __unknown("unlifted vcvtph2ps",   v69,   &v70);
                v71 = f32_max_x86(v67, 1.0000009e-18f);
                if (__builtin_expect(!!((!f32_lessgreater(as_f32((uint32_t)v70), 0.0f) & !f32_unordered(as_f32((uint32_t)v70), 0.0f)) == 0), 0)) {
                    v72 = v65 * v6;
                    __unknown("unlifted vcvtph2ps",   v69,   &v73);
                    v74 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v21, v_fadd32x4(v19, *(uint128_u *)(((char *)(a4)) + v16))), *(uint128_u *)(((char *)(a4)) + v17)), v68), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66) * v72 * as_f32((uint32_t)v73);
                    v78 = f32_fma(v77, as_f32((uint32_t)v76), f32_fma(v71, v30, v66)) / f32_fma(v77 + 1.0f, v34 * (-1e-12f - v31 - v32), -v71);
                } else {
                    v17 = v15;
                    v78 = f32_fma(v71, v30, v66) / f32_fma(v34, -1e-12f - v31 - v32, -v71);
                    v16 = v14;
                }
                v79 = (v16 & 0xffffffffffffff00) | (uint8_t)(0.0f > v78);
                if (v64 == 0) {
                    v80 = v79;
                } else {
                    v80 = 1;
                }
                if (v80 == 0) {
                    v78 = 0.0f;
                }
                v81 = (uint128_t)as_u32(v34 * v78);
                v82 = v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v68);
                *(uint128_t *)v20 = v_fmuladd32x4(v82, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v21);
                v83 = v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), *(uint128_u *)v18);
                *(float_u *)v29 = v30 + v78;
                *(uint128_t *)v18 = v83;
                v84 = v78 * v78;
                v12 = as_u32(v84 + as_f32(v12));
            continue_b15:
                v11 = v11 + 4;
            } while (v5 != v11);
            v85 = v10 + 1;
            if (v85 >= v9 || !(as_f32(v12) > v7)) {
                return as_f32(v12);
            }
            v10 = v85;
        }
    }
    return 0.0f;
}

float sub_144f738f0(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm4;
    uint64_t v1, v2, v3, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v28, v31, v34, v40,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v75, v76, v78, v81, v83, v87, v91, v93, v95, v97,
        v99, v100, v101, v102, v103, v113, v114, v119, v126, v135, v136, v137, v138, v160, v254, v255,
        v256, v257, v258, v267, v272, v273, v274, v280, v281, v282, v283, v284, v285, v286, v402, v406;
    struct s_144f738f0_32 *v4;
    void *v5, *v6, *v36, *v38, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v70, *v73,
        *v85, *v89, *v98, *v161, *v178, *v330, *v385, *v386, *v387, *v388, *v389, *v390, *v391, *v392,
        *v393, *v394, *v395, *v397, *v398, *v399, *v400, *v401, *v404;
    uint32_t v9, v177, v241, v242;
    v256_t v10, v11, v106, v111, v115, v116, v117, v118, v120, v121, v122, v123, v124, v125, v127, v130,
        v131, v132, v134, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v162, v163, v164, v169, v170, v172, v173, v174, v175, v176, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v253, v259, v260, v261,
        v262, v263, v264, v265, v266, v268, v269, v270, v271, v275, v276, v277, v278, v279, v288, v289,
        v290, v291, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v331,
        v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379,
        v380, v382, v383, v384, v403, v405;
    float v20, v396;
    uint16_t v21, v24, v27, v30, v33, v37, v39, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v71,
        v74, v86, v90, v107, v109, v112;
    uint128_t v23, v26, v29, v32, v35, v72, v77, v79, v80, v82, v84, v88, v92, v94, v96, v104, v105, v108,
        v110, v128, v129, v133, v139, v140, v141, v142, v165, v166, v167, v168, v171, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v235, v236, v237, v238, v239, v240, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v287, v292, v293, v294, v295, v296, v310, v311, v312,
        v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328,
        v329, v381, v407, v408;
    int32_t v409;
    uint8_t v410;
    uint8_t local_658[1392];

    v1 = (uint64_t)local_658 & 0xffffffffffffffe0;
    v2 = v1 + 136;
    *(ptr_u *)v2 = a4;
    v3 = v1 + 312;
    *(ptr_u *)v3 = a3;
    if (a1 >= 8) {
        v4 = (struct s_144f738f0_32 *)a5;
        v5 = (void *)a6;
        v6 = ((char *)(a2)) + 126;
        v7 = v1 + 304;
        *(ptr_u *)v7 = v6;
        v8 = v1 + 48;
        *(uint64_u *)v8 = (uint32_t)a1 & 0x7ffffff8;
        v9 = v4->f0xc_32;
        v10 = zext256_32(v4->f0x14_32);
        v11 = zext256_32(v4->f0x18_32);
        v12 = v1 + 128;
        *(uint32_u *)v12 = v4->f0x0_32;
        v13 = v1 + 124;
        *(uint32_u *)v13 = v9;
        v14 = v1 + 704;
        *(v256_t *)v14 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
        v15 = v1 + 736;
        *(v256_t *)v15 = v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0);
        v16 = v1 + 992;
        *(v256_t *)v16 = v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000);
        v17 = 0;
        for (;;) {
            v18 = v1 + 296;
            *(uint64_u *)v18 = v17;
            v19 = v1 + 112;
            *(uint64_u *)v19 = 0;
            v20 = 0.0f;
            do {
                v21 = *(uint16_u *)v6;
                v22 = v1 + 132;
                *(float_u *)v22 = v20;
                if (__builtin_expect(!!(v21 != 0), 1)) {
                    if (v21 == 0xffff) {
                        v23 = 0x7f7fffff;
                    } else {
                        v23 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v21 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v23 = 0xbf800000;
                }
                v24 = *(uint16_u *)(((char *)(v6)) - 16);
                v25 = v1 + 192;
                *(uint128_t *)v25 = v23;
                if (v24 != 0) {
                    if (v24 == 0xffff) {
                        v26 = 0x7f7fffff;
                    } else {
                        v26 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v24 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v26 = 0xbf800000;
                }
                v27 = *(uint16_u *)(((char *)(v6)) - 32);
                v28 = v1 + 576;
                *(uint128_t *)v28 = v26;
                if (v27 != 0) {
                    if (v27 == 0xffff) {
                        v29 = 0x7f7fffff;
                    } else {
                        v29 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v27 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v29 = 0xbf800000;
                }
                v30 = *(uint16_u *)(((char *)(v6)) - 48);
                v31 = v1 + 352;
                *(uint128_t *)v31 = v29;
                if (__builtin_expect(!!(v30 != 0), 1)) {
                    if (v30 == 0xffff) {
                        v32 = 0x7f7fffff;
                    } else {
                        v32 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v30 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v32 = 0xbf800000;
                }
                v33 = *(uint16_u *)(((char *)(v6)) - 64);
                v34 = v1 + 320;
                *(uint128_t *)v34 = v32;
                if (__builtin_expect(!!(v33 != 0), 0)) {
                    if (v33 == 0xffff) {
                        v35 = 0x7f7fffff;
                    } else {
                        v35 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v33 * 1.5259255e-5f);
                        xmm4 = 0;
                    }
                } else {
                    v35 = 0xbf800000;
                }
                v36 = ((char *)(v6)) - 14;
                v37 = *(uint16_u *)v36;
                v38 = ((char *)(v6)) - 12;
                v39 = *(uint16_u *)v38;
                v40 = v1 + 416;
                *(uint128_t *)v40 = v35;
                v41 = ((char *)(v6)) - 30;
                v42 = *(uint16_u *)v41;
                v43 = ((char *)(v6)) - 28;
                v44 = *(uint16_u *)v43;
                v45 = ((char *)(v6)) - 46;
                v46 = *(uint16_u *)v45;
                v47 = ((char *)(v6)) - 44;
                v48 = *(uint16_u *)v47;
                v49 = ((char *)(v6)) - 62;
                v50 = *(uint16_u *)v49;
                v51 = ((char *)(v6)) - 60;
                v52 = *(uint16_u *)v51;
                v53 = ((char *)(v6)) - 78;
                v54 = *(uint16_u *)v53;
                v55 = ((char *)(v6)) - 76;
                v56 = *(uint16_u *)v55;
                v57 = ((char *)(v6)) - 94;
                v58 = *(uint16_u *)v57;
                v59 = ((char *)(v6)) - 92;
                v60 = *(uint16_u *)v59;
                v61 = v1 + 72;
                *(uint64_u *)v61 = v37;
                v62 = v1 + 104;
                *(uint64_u *)v62 = v54;
                v63 = v1 + 88;
                *(uint64_u *)v63 = v42;
                v64 = v1 + 56;
                *(uint64_u *)v64 = v39;
                v65 = v1 + 64;
                *(uint64_u *)v65 = v44;
                v66 = v1 + 96;
                *(uint64_u *)v66 = v46;
                v67 = v1 + 80;
                *(uint64_u *)v67 = v48;
                v68 = v1 + 152;
                *(uint64_u *)v68 = v52;
                v69 = v1 + 40;
                *(uint64_u *)v69 = v60;
                v70 = ((char *)(v6)) - 126;
                v71 = *(uint16_u *)v70;
                v72 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v37 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v39 << 4)));
                v73 = ((char *)(v6)) - 108;
                v74 = *(uint16_u *)v73;
                v75 = v1 + 144;
                *(uint64_u *)v75 = v71;
                v76 = v1 + 384;
                *(uint128_t *)v76 = v72;
                v77 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v42 << 4));
                v78 = v1 + 176;
                *(uint64_u *)v78 = v58;
                v79 = v_fsub32x4(v77, *(uint128_u *)(((char *)(v5)) + ((uint32_t)v44 << 4)));
                v80 = *(uint128_t *)(((char *)(v5)) + ((uint32_t)v46 << 4));
                v81 = v1 + 160;
                *(uint64_u *)v81 = v50;
                v82 = v_fsub32x4(v80, *(uint128_u *)(((char *)(v5)) + ((uint32_t)v48 << 4)));
                v83 = v1 + 184;
                *(uint64_u *)v83 = v56;
                v84 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v50 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v52 << 4)));
                v85 = ((char *)(v6)) - 110;
                v86 = *(uint16_u *)v85;
                v87 = *(uint64_u *)v66;
                v88 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v54 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v56 << 4)));
                v89 = ((char *)(v6)) - 124;
                v90 = *(uint16_u *)v89;
                v91 = v1 + 168;
                *(uint64_u *)v91 = v86;
                v92 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v58 << 4)), *(uint128_u *)(((char *)(v5)) + ((uint32_t)v60 << 4)));
                v93 = (uint32_t)v74 << 4;
                v94 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v86 << 4)), *(uint128_u *)(((char *)(v5)) + v93));
                v95 = (uint32_t)v90 << 4;
                v96 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + ((uint32_t)v71 << 4)), *(uint128_u *)(((char *)(v5)) + v95));
                v97 = *(uint64_u *)v19 << 2;
                v98 = *(ptr_u *)v3;
                v99 = v1 + 544;
                *(v256_t *)v99 = *(v256_u *)(a8 + v97);
                v100 = *(uint64_u *)v62;
                v101 = v1 + 224;
                *(uint128_t *)v101 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v50 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + (v87 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v63 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v61 << 2)), 0, 1, 2, 4);
                v102 = *(uint64_u *)v67;
                v103 = v1 + 480;
                *(v256_t *)v103 = zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v71 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v86 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v58 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (v100 << 2)), 0, 1, 2, 4));
                v104 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v52 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + (v102 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v65 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + (*(uint64_u *)v64 << 2)), 0, 1, 2, 4);
                v105 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v90 << 2)), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v74 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v60 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v98)) + ((uint64_t)v56 << 2)), 0, 1, 2, 4);
                v106 = *(v256_u *)(a7 + v97);
                v107 = *(uint16_u *)(((char *)(v6)) - 80);
                if (__builtin_expect(!!(v107 != 0), 1)) {
                    if (v107 == 0xffff) {
                        v108 = 0x7f7fffff;
                    } else {
                        v108 = insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v107 * 1.5259255e-5f), 0, 32);
                    }
                } else {
                    v108 = 0xbf800000;
                }
                v109 = *(uint16_u *)(((char *)(v6)) - 96);
                if (v109 != 0) {
                    if (v109 == 0xffff) {
                        v110 = 0x7f7fffff;
                    } else {
                        v110 = insert128(xmm4, as_u32((float)(int32_t)(uint32_t)v109 * 1.5259255e-5f), 0, 32);
                    }
                } else {
                    v110 = 0xbf800000;
                }
                v111 = *(v256_t *)v16;
                v112 = *(uint16_u *)(((char *)(v6)) - 112);
                v113 = v1 + 512;
                *(v256_t *)v113 = v106;
                v114 = v1 + 1024;
                *(v256_t *)v114 = concat256_128(v104, v105);
                v115 = concat256_128(rcpps(extract128_256(v106, 128)), rcpps(trunc128_256(v106)));
                v116 = concat256_128(v84, v96);
                v117 = concat256_128(v79, v92);
                v118 = v_shuffle32x8(v116, v117, 0, 8, 1, 9, 4, 12, 5, 13);
                v119 = v1 + 256;
                *(v256_t *)v119 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v106, v115, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v115, v115);
                v120 = concat256_128(v82, v94);
                v121 = concat256_128(*(uint128_u *)v76, v88);
                v122 = v_shuffle32x8(v120, v121, 0, 8, 1, 9, 4, 12, 5, 13);
                v123 = v_shuffle32x8(v_shuffle32x8(v116, v117, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v120, v121, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
                v124 = v_shuffle32x8(v118, v122, 0, 8, 1, 9, 4, 12, 5, 13);
                v125 = v_shuffle32x8(v118, v122, 2, 10, 3, 11, 6, 14, 7, 15);
                *(v256_t *)v76 = v124;
                v126 = v1 + 672;
                *(v256_t *)v126 = v125;
                v127 = v_fmuladd32x8(v123, v123, v_fmuladd32x8(v125, v125, v_fmul32x8(v124, v124)));
                v128 = rcpps(rsqrtps(trunc128_256(v127)));
                v129 = rcpps(rsqrtps(extract128_256(v127, 128)));
                v130 = concat256_128(v129, v128);
                v131 = concat256_128(rcpps(v129), rcpps(v128));
                v132 = v_fcmp_une32x8(v130, xor256(v130, v111));
                if (v112 == 0) {
                    v133 = 0xbf800000;
                } else if (v112 == 0xffff) {
                    v133 = 0x7f7fffff;
                } else {
                    v133 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v112 * 1.5259255e-5f);
                }
                v134 = v_fmul32x8(v130, *(v256_u *)v119);
                v135 = v1 + 1088;
                v136 = v1 + 1344;
                v137 = v1 + 1312;
                v138 = v1 + 640;
                *(v256_t *)v138 = v123;
                v139 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v133, v110, 0, 4, 2, 3), v108, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v40, 0, 1, 2, 4);
                v140 = *(uint128_u *)v101;
                v141 = trunc128_256(*(v256_t *)v103);
                *(v256_t *)v101 = and256(v132, v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v130, v131, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v131, v131));
                v142 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v34, (uint128_t)*(uint32_u *)v31, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v28, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v25, 0, 1, 2, 4);
                *(v256_t *)v25 = v134;
                *(v256_t *)v40 = concat256_128(v140, v141);
                v143 = concat256_128(v142, v139);
                *(v256_t *)v28 = v143;
                *(v256_t *)v34 = v_fcmp_olt32x8(v143, v256(0, 0, 0, 0));
                *(v256_t *)v137 = v256(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                *(v256_t *)v136 = v143;
                *(v256_t *)v31 = v130;
                sub_144f74f00(((void *)(v135)), ((void *)(v136)), ((void *)(v137)));
                v144 = *(v256_t *)v31;
                v145 = *(v256_t *)v113;
                v146 = *(v256_t *)v34;
                v147 = *(v256_t *)v25;
                v148 = *(v256_t *)v28;
                v149 = and256(v146, v_fcmp_olt32x8(v145, v144));
                v150 = *(v256_t *)v135;
                v151 = v_select32x8(or256(v149, and256(v_fcmp_olt32x8(v144, v145), v150)), v256(0, 0, 0, 0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                v152 = concat256_128(rcpps(extract128_256(v147, 128)), rcpps(trunc128_256(v147)));
                v153 = xor256(v150, *(v256_u *)&g_145fc7000);
                v154 = *(v256_t *)v114;
                v155 = *(v256_t *)v16;
                v156 = v_sext16to32x8(((uint128_t)v_truncsats32to16x4(extract128_256(v149, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v149)));
                v157 = v_select32x8(and256(not256(or256(v_fcmp_uge32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v147, v152, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v152, v152), v148), v146)), v153), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v256(0, 0, 0, 0));
                v158 = xor256(v154, v155);
                if (eq1_256(and256(v_fcmp_oeq32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v157), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                    v159 = *(v256_t *)v138;
                    v160 = *(uint64_u *)v8;
                    v161 = (void *)a8;
                    v162 = v_fsub32x8(v144, v145);
                    v163 = *(v256_t *)v126;
                    v164 = v_select32x8(v156, v256(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x8(and256(v_fcmp_olt32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x8(v148, *(v256_u *)v25)), v153), v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 54), (uint128_t)*(uint32_u *)(((char *)(v6)) - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 6), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 118), (uint128_t)*(uint32_u *)(((char *)(v6)) - 102), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 86), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 70), 0, 1, 2, 4))));
                    v165 = insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 114), 0, 16);
                    v166 = insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 82), 0, 16);
                    v167 = insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 66), 0, 16);
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 50), 0, 16), insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 34), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 18), 0, 16), insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 2), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v168);
                    v169 = v_fmul32x8(v164, *(v256_u *)v15);
                    v170 = *(v256_t *)v101;
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(v165, insert128(trunc128_256(v158), *(uint16_u *)(((char *)(v6)) - 98), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v166, v167, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v171);
                    v172 = v_fmax_x86_32x8(v169, v256(0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7));
                    v173 = *(v256_t *)v76;
                    *(v256_t *)v25 = v_fmul32x8(v159, v170);
                    v174 = v_fmul32x8(v173, v170);
                    v175 = concat256_128(v168, v171);
                    v176 = v_fmul32x8(v163, v170);
                    if (ne1_256(and256(v_fcmp_une32x8(v256(0, 0, 0, 0), v175), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                        v177 = *(uint64_u *)v61;
                        v178 = *(ptr_u *)v2;
                        *(v256_t *)v101 = v151;
                        v179 = v_fmul32x8(v_fmul32x8(v_fmul32x8(and256(v162, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_u *)v14), v164), v175);
                        v180 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v81 << 4)), *(uint128_u *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v68 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v75 << 4)), *(uint128_u *)(((char *)(v178)) + v95)));
                        v181 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v63 << 4)), *(uint128_u *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v65 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v78 << 4)), *(uint128_u *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v69 << 4))));
                        v182 = v_shuffle32x8(v180, v181, 0, 8, 1, 9, 4, 12, 5, 13);
                        v183 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v66 << 4)), *(uint128_u *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v67 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v91 << 4)), *(uint128_u *)(((char *)(v178)) + v93)));
                        v184 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v178)) + (v177 << 4)), *(uint128_u *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v64 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v62 << 4)), *(uint128_u *)(((char *)(v178)) + ((uint32_t)*(uint64_u *)v83 << 4))));
                        v185 = v_shuffle32x8(v183, v184, 0, 8, 1, 9, 4, 12, 5, 13);
                        v186 = *(v256_t *)v25;
                        v187 = *(v256_t *)v40;
                        v188 = *(v256_t *)v101;
                        v189 = *(v256_t *)v119;
                        v190 = v_fmuladd32x8(v_fadd32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v179), v_fmul32x8(v189, v_fadd32x8(v154, v_fadd32x8(v187, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)))), v172);
                        v191 = concat256_128(rcpps(extract128_256(v190, 128)), rcpps(trunc128_256(v190)));
                        v192 = v_fmul32x8(v_fmuladd32x8(v179, v_fmuladd32x8(v186, v_fsub32x8(v159, v_shuffle32x8(v_shuffle32x8(v180, v181, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v183, v184, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13)), v_fmuladd32x8(v176, v_fsub32x8(v163, v_shuffle32x8(v182, v185, 2, 10, 3, 11, 6, 14, 7, 15)), v_fmul32x8(v_fsub32x8(*(v256_t *)v76, v_shuffle32x8(v182, v185, 0, 8, 1, 9, 4, 12, 5, 13)), v174))), v_fmuladd32x8(v172, *(v256_t *)v99, v162)), v_fmuladd32x8(v_fmuladd32x8(v191, v190, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v191, v_fneg32x8(v191)));
                        v193 = trunc128_256(v192);
                        v194 = extract128_256(v192, 128);
                        v195 = trunc128_256(v188);
                        v196 = extract128_256(v188, 128);
                        v197 = trunc128_256(v189);
                        v198 = extract128_256(v189, 128);
                        v199 = trunc128_256(v186);
                        v200 = extract128_256(v186, 128);
                        v201 = trunc128_256(v187);
                        v202 = extract128_256(v187, 128);
                    } else {
                        v203 = *(v256_t *)v40;
                        v204 = *(v256_t *)v25;
                        v205 = *(v256_t *)v119;
                        v206 = v_fmuladd32x8(v205, v_fadd32x8(v154, v_fadd32x8(v203, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc))), v172);
                        v207 = concat256_128(rcpps(extract128_256(v206, 128)), rcpps(trunc128_256(v206)));
                        v208 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v207, v206, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v207, v_fneg32x8(v207)), v_fmuladd32x8(v172, *(v256_t *)v99, v162));
                        v193 = trunc128_256(v208);
                        v194 = extract128_256(v208, 128);
                        v195 = trunc128_256(v151);
                        v196 = extract128_256(v151, 128);
                        v197 = trunc128_256(v205);
                        v198 = extract128_256(v205, 128);
                        v199 = trunc128_256(v204);
                        v200 = extract128_256(v204, 128);
                        v201 = trunc128_256(v203);
                        v202 = extract128_256(v203, 128);
                    }
                    v209 = concat256_128(v194, v193);
                    v210 = v_fmul32x8(concat256_128(v196, v195), v_select32x8(v150, v_fmin_x86_32x8(v209, v256(0, 0, 0, 0)), v209));
                    v211 = v_fmul32x8(concat256_128(v198, v197), v210);
                    v212 = v_fmul32x8(v211, concat256_128(v200, v199));
                    v213 = v_fmul32x8(v211, v176);
                    v214 = v_fmul32x8(v211, v174);
                    v215 = concat256_128(v202, v201);
                    v216 = v_fmul32x8(v215, v212);
                    v217 = v_fmul32x8(v215, v213);
                    v218 = v_fmul32x8(v214, v215);
                    v219 = v_fmul32x8(v212, v158);
                    v220 = v_shuffle32x8(v218, v216, 0, 8, 1, 9, 4, 12, 5, 13);
                    v221 = v_shuffle32x8(v217, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v222 = v_shuffle32x8(v218, v216, 2, 10, 3, 11, 6, 14, 7, 15);
                    v223 = v_shuffle32x8(v217, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v224 = v_shuffle32x8(v222, v223, 2, 10, 3, 11, 6, 14, 7, 15);
                    v225 = v_shuffle32x8(v222, v223, 0, 8, 1, 9, 4, 12, 5, 13);
                    v226 = v_fmul32x8(v213, v158);
                    v227 = v_fmul32x8(v214, v158);
                    v228 = v_shuffle32x8(v220, v221, 2, 10, 3, 11, 6, 14, 7, 15);
                    v229 = v_shuffle32x8(v220, v221, 0, 8, 1, 9, 4, 12, 5, 13);
                    *(uint128_u *)v119 = extract128_256(v228, 128);
                    v230 = v_shuffle32x8(v227, v219, 0, 8, 1, 9, 4, 12, 5, 13);
                    v231 = v_shuffle32x8(v226, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v232 = v_shuffle32x8(v227, v219, 2, 10, 3, 11, 6, 14, 7, 15);
                    v233 = v_shuffle32x8(v230, v231, 0, 8, 1, 9, 4, 12, 5, 13);
                    v234 = v_shuffle32x8(v230, v231, 2, 10, 3, 11, 6, 14, 7, 15);
                    v235 = trunc128_256(v233);
                    v236 = extract128_256(v233, 128);
                    v237 = trunc128_256(v234);
                    v238 = extract128_256(v234, 128);
                    v239 = trunc128_256(v226);
                    v240 = extract128_256(v226, 128);
                    v241 = v90;
                    v242 = v74;
                    v243 = trunc128_256(v232);
                    v244 = extract128_256(v232, 128);
                    v245 = trunc128_256(v229);
                    v246 = trunc128_256(v228);
                    v247 = trunc128_256(v225);
                    v248 = trunc128_256(v224);
                    v249 = extract128_256(v229, 128);
                    xmm4 = extract128_256(v225, 128);
                    v250 = extract128_256(v224, 128);
                    v251 = trunc128_256(v210);
                    v252 = extract128_256(v210, 128);
                } else {
                    v253 = *(v256_t *)v101;
                    v254 = v1 + 1152;
                    *(v256_t *)v254 = v156;
                    *(v256_t *)v34 = v157;
                    v255 = v1 + 1120;
                    *(v256_t *)v255 = v153;
                    v256 = v1 + 1056;
                    v257 = v1 + 1280;
                    v258 = v1 + 1248;
                    v259 = v_fmul32x8(v253, *(v256_u *)v138);
                    v260 = v_fmul32x8(v253, *(v256_u *)v126);
                    v261 = v_fmul32x8(v253, *(v256_u *)v76);
                    v262 = concat256_128(rcpps(extract128_256(v148, 128)), rcpps(trunc128_256(v148)));
                    v263 = *(v256_t *)v40;
                    v264 = v_fmul32x8(v145, v_select32x8(v_fcmp_oeq32x8(v148, xor256(v148, v155)), v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v148, v262, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v262, v262)));
                    v265 = *(v256_t *)v119;
                    v266 = v_fmul32x8(v265, v_fadd32x8(v154, v_fadd32x8(v263, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc))));
                    v267 = v1 + 864;
                    *(v256_t *)v267 = v266;
                    v268 = v_fadd32x8(v266, v256(0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7));
                    v269 = concat256_128(rcpps(extract128_256(v268, 128)), rcpps(trunc128_256(v268)));
                    v270 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v269, v268, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v269, v_fneg32x8(v269)), v_fmax_x86_32x8(v_fsub32x8(v144, v264), v256(0, 0, 0, 0)));
                    v271 = v_fmin_x86_32x8(v270, *(v256_u *)&g_145f437e0);
                    *(v256_t *)v103 = v259;
                    *(v256_t *)v101 = v151;
                    v272 = v1 + 960;
                    *(v256_t *)v272 = v260;
                    v273 = v1 + 928;
                    *(v256_t *)v273 = v261;
                    v274 = v1 + 448;
                    *(v256_t *)v274 = v_fsub32x8(v144, v145);
                    v275 = *(v256_t *)v34;
                    v276 = v_fmul32x8(v_fmul32x8(v_fmul32x8(v151, v265), v148), v_select32x8(v150, v271, v270));
                    v277 = v_fmul32x8(v275, v_fmul32x8(v259, v276));
                    v278 = v_fmul32x8(v275, v_fmul32x8(v260, v276));
                    v279 = v_fmul32x8(v275, v_fmul32x8(v261, v276));
                    v280 = v1 + 896;
                    *(v256_t *)v280 = v_fmul32x8(v263, v277);
                    *(v256_t *)v31 = v_fmul32x8(v263, v278);
                    v281 = v1 + 608;
                    *(v256_t *)v281 = v_fsub32x8(v264, v145);
                    *(v256_t *)v113 = v_fmul32x8(v158, v277);
                    v282 = v1 + 832;
                    *(v256_t *)v282 = v_fmul32x8(v158, v279);
                    v283 = v1 + 768;
                    *(v256_t *)v283 = v_fmul32x8(v158, v278);
                    v284 = v1 + 800;
                    *(v256_t *)v284 = v_fmul32x8(v263, v279);
                    *(v256_t *)v258 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                    *(v256_t *)v257 = v275;
                    sub_144f74f00(((void *)(v256)), ((void *)(v257)), ((void *)(v258)));
                    v285 = v1 + 1216;
                    v286 = v1 + 1184;
                    v287 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 54), (uint128_t)*(uint32_u *)(((char *)(v6)) - 38), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 22), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 6), 0, 1, 2, 4);
                    *(v256_t *)v274 = v_select32x8(*(v256_t *)v256, *(v256_u *)v281, *(v256_t *)v274);
                    v288 = v_fmul32x8(*(v256_t *)v28, *(v256_u *)v25);
                    v289 = concat256_128(v287, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) - 118), (uint128_t)*(uint32_u *)(((char *)(v6)) - 102), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 86), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 70), 0, 1, 2, 4));
                    *(v256_t *)v281 = v289;
                    *(v256_t *)v25 = v_select32x8(*(v256_t *)v254, v256(0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b, 0x5d5e0b6b5d5e0b6b), v_select32x8(and256(v_fcmp_olt32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v288), *(v256_u *)v255), *(v256_u *)&g_145f437e0, v289));
                    *(v256_t *)v286 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
                    *(v256_t *)v285 = *(v256_t *)v34;
                    sub_144f74f00(((void *)(v256)), ((void *)(v285)), ((void *)(v286)));
                    v290 = v_select32x8(*(v256_t *)v256, *(v256_u *)v281, *(v256_t *)v25);
                    v291 = v_fmax_x86_32x8(v_fmul32x8(v290, *(v256_u *)v15), v256(0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7, 0x219392f7219392f7));
                    v292 = insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 114), 0, 16);
                    v293 = insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 82), 0, 16);
                    v294 = insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 66), 0, 16);
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 50), 0, 16), insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 34), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 18), 0, 16), insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 2), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v295);
                    __unknown("unlifted vcvtph2ps",   v_shuffle32x4(v_shuffle16x8(v292, insert128(trunc128_256(v291), *(uint16_u *)(((char *)(v6)) - 98), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v293, v294, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5),   &v296);
                    v297 = concat256_128(v295, v296);
                    if (eq1_256(and256(v_fcmp_une32x8(v297, v256(0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                        v298 = *(v256_t *)v283;
                        v299 = *(v256_t *)v272;
                        v300 = *(v256_t *)v273;
                        v301 = *(v256_t *)v113;
                        v302 = *(v256_t *)v282;
                        v303 = *(v256_t *)v280;
                        v305 = *(v256_t *)v284;
                        v304 = *(v256_t *)v31;
                        v306 = v_fadd32x8(v291, *(v256_u *)v267);
                        v307 = concat256_128(rcpps(extract128_256(v306, 128)), rcpps(trunc128_256(v306)));
                        v308 = *(v256_t *)v103;
                        v309 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v307, v306, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v307, v_fneg32x8(v307)), v_fmuladd32x8(v291, *(v256_t *)v99, *(v256_u *)v274));
                        v310 = trunc128_256(v309);
                        v311 = extract128_256(v309, 128);
                        v312 = trunc128_256(v308);
                        v313 = extract128_256(v308, 128);
                        v314 = trunc128_256(v299);
                        v315 = extract128_256(v299, 128);
                        v316 = trunc128_256(v300);
                        v317 = extract128_256(v300, 128);
                        v318 = trunc128_256(v305);
                        v319 = extract128_256(v305, 128);
                        v320 = trunc128_256(v304);
                        v321 = extract128_256(v304, 128);
                        v322 = trunc128_256(v303);
                        v323 = extract128_256(v303, 128);
                        v324 = trunc128_256(v302);
                        v325 = extract128_256(v302, 128);
                        v326 = trunc128_256(v298);
                        v327 = extract128_256(v298, 128);
                        v328 = trunc128_256(v301);
                        v329 = extract128_256(v301, 128);
                        v161 = (void *)a8;
                        v160 = *(uint64_u *)v8;
                    } else {
                        v330 = *(ptr_u *)v2;
                        v332 = *(v256_t *)v280;
                        v331 = *(v256_t *)v274;
                        v333 = *(v256_t *)v113;
                        v334 = *(v256_t *)v31;
                        v335 = *(v256_t *)v283;
                        v336 = *(v256_t *)v284;
                        v337 = *(v256_t *)v282;
                        v338 = v_fmul32x8(v_fmul32x8(v_fmul32x8(and256(v331, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_u *)v14), v290), v297);
                        v339 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v81 << 4)), *(uint128_u *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v68 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v75 << 4)), *(uint128_u *)(((char *)(v330)) + v95)));
                        v340 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v63 << 4)), *(uint128_u *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v65 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v78 << 4)), *(uint128_u *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v69 << 4))));
                        v341 = v_shuffle32x8(v339, v340, 0, 8, 1, 9, 4, 12, 5, 13);
                        v342 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v66 << 4)), *(uint128_u *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v67 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v91 << 4)), *(uint128_u *)(((char *)(v330)) + v93)));
                        v343 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v61 << 4)), *(uint128_u *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v64 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v62 << 4)), *(uint128_u *)(((char *)(v330)) + ((uint32_t)*(uint64_u *)v83 << 4))));
                        v344 = v_shuffle32x8(v342, v343, 0, 8, 1, 9, 4, 12, 5, 13);
                        v345 = *(v256_t *)v272;
                        v346 = *(v256_t *)v273;
                        v347 = *(v256_t *)v103;
                        v348 = v_fmuladd32x8(v_fadd32x8(v338, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), *(v256_u *)v267, v291);
                        v349 = concat256_128(rcpps(extract128_256(v348, 128)), rcpps(trunc128_256(v348)));
                        v350 = v_fmul32x8(v_fmuladd32x8(v338, v_fmuladd32x8(v347, v_fsub32x8(v_fadd32x8(v332, *(v256_u *)v138), v_fadd32x8(v333, v_shuffle32x8(v_shuffle32x8(v339, v340, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v342, v343, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13))), v_fmuladd32x8(v345, v_fsub32x8(v_fadd32x8(v334, *(v256_u *)v126), v_fadd32x8(v335, v_shuffle32x8(v341, v344, 2, 10, 3, 11, 6, 14, 7, 15))), v_fmul32x8(v346, v_fsub32x8(v_fadd32x8(v336, *(v256_u *)v76), v_fadd32x8(v337, v_shuffle32x8(v341, v344, 0, 8, 1, 9, 4, 12, 5, 13)))))), v_fmuladd32x8(v291, *(v256_t *)v99, v331)), v_fmuladd32x8(v_fmuladd32x8(v349, v348, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v349, v_fneg32x8(v349)));
                        v310 = trunc128_256(v350);
                        v311 = extract128_256(v350, 128);
                        v312 = trunc128_256(v347);
                        v313 = extract128_256(v347, 128);
                        v314 = trunc128_256(v345);
                        v315 = extract128_256(v345, 128);
                        v316 = trunc128_256(v346);
                        v317 = extract128_256(v346, 128);
                        v318 = trunc128_256(v336);
                        v319 = extract128_256(v336, 128);
                        v320 = trunc128_256(v334);
                        v321 = extract128_256(v334, 128);
                        v322 = trunc128_256(v332);
                        v323 = extract128_256(v332, 128);
                        v324 = trunc128_256(v337);
                        v325 = extract128_256(v337, 128);
                        v326 = trunc128_256(v335);
                        v327 = extract128_256(v335, 128);
                        v328 = trunc128_256(v333);
                        v329 = extract128_256(v333, 128);
                        v161 = (void *)a8;
                        v160 = *(uint64_u *)v8;
                    }
                    v351 = *(v256_t *)v135;
                    v352 = concat256_128(v311, v310);
                    v241 = *(uint16_u *)v89;
                    v242 = *(uint16_u *)v73;
                    *(uint64_u *)v69 = *(uint16_u *)v59;
                    v353 = v_fmul32x8(v_select32x8(v351, v_fmin_x86_32x8(v352, v256(0, 0, 0, 0)), v352), *(v256_u *)v101);
                    v354 = v_fmul32x8(v353, *(v256_u *)v119);
                    v355 = v_fmul32x8(v354, concat256_128(v313, v312));
                    v356 = v_fmul32x8(v354, concat256_128(v315, v314));
                    v357 = *(v256_t *)v40;
                    v358 = v_fmul32x8(v354, concat256_128(v317, v316));
                    v359 = v_fmuladd32x8(v358, v357, concat256_128(v319, v318));
                    v360 = v_fmuladd32x8(v356, v357, concat256_128(v321, v320));
                    v361 = v_fmuladd32x8(v355, v357, concat256_128(v323, v322));
                    v362 = *(v256_t *)v114;
                    v363 = v_fneg32x8(v362);
                    v364 = v_fmuladd32x8(v363, v358, concat256_128(v325, v324));
                    v365 = v_fmuladd32x8(v363, v356, concat256_128(v327, v326));
                    v366 = v_fmuladd32x8(v_fneg32x8(v355), v362, concat256_128(v329, v328));
                    v367 = v_shuffle32x8(v359, v361, 0, 8, 1, 9, 4, 12, 5, 13);
                    v368 = v_shuffle32x8(v360, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v369 = v_shuffle32x8(v367, v368, 0, 8, 1, 9, 4, 12, 5, 13);
                    v370 = v_shuffle32x8(v367, v368, 2, 10, 3, 11, 6, 14, 7, 15);
                    v371 = v_shuffle32x8(v359, v361, 2, 10, 3, 11, 6, 14, 7, 15);
                    v372 = v_shuffle32x8(v360, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v373 = v_shuffle32x8(v371, v372, 0, 8, 1, 9, 4, 12, 5, 13);
                    v374 = v_shuffle32x8(v371, v372, 2, 10, 3, 11, 6, 14, 7, 15);
                    *(uint128_u *)v119 = extract128_256(v370, 128);
                    v375 = v_shuffle32x8(v364, v366, 0, 8, 1, 9, 4, 12, 5, 13);
                    v376 = v_shuffle32x8(v365, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v377 = v_shuffle32x8(v375, v376, 0, 8, 1, 9, 4, 12, 5, 13);
                    v378 = v_shuffle32x8(v375, v376, 2, 10, 3, 11, 6, 14, 7, 15);
                    v379 = v_shuffle32x8(v364, v366, 2, 10, 3, 11, 6, 14, 7, 15);
                    v235 = trunc128_256(v377);
                    v236 = extract128_256(v377, 128);
                    v237 = trunc128_256(v378);
                    v238 = extract128_256(v378, 128);
                    v239 = trunc128_256(v365);
                    v240 = extract128_256(v365, 128);
                    v243 = trunc128_256(v379);
                    v244 = extract128_256(v379, 128);
                    v245 = trunc128_256(v369);
                    v246 = trunc128_256(v370);
                    v247 = trunc128_256(v373);
                    v248 = trunc128_256(v374);
                    v249 = extract128_256(v369, 128);
                    xmm4 = extract128_256(v373, 128);
                    v250 = extract128_256(v374, 128);
                    v251 = trunc128_256(v353);
                    v252 = extract128_256(v353, 128);
                }
                v380 = v_shuffle32x8(concat256_128(v240, v239), v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v381 = *(uint128_t *)v119;
                v382 = concat256_128(v244, v243);
                v383 = v_shuffle32x8(v382, v380, 0, 8, 1, 9, 4, 12, 5, 13);
                v384 = v_shuffle32x8(v382, v380, 2, 10, 3, 11, 6, 14, 7, 15);
                v385 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v70 << 4);
                *(uint128_t *)v385 = v_fadd32x4(v245, *(uint128_u *)v385);
                v386 = ((char *)(v5)) + (v241 << 4);
                *(uint128_t *)v386 = v_fadd32x4(v235, *(uint128_u *)v386);
                v387 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v85 << 4);
                *(uint128_t *)v387 = v_fadd32x4(v246, *(uint128_u *)v387);
                v388 = ((char *)(v5)) + (v242 << 4);
                *(uint128_t *)v388 = v_fadd32x4(v237, *(uint128_u *)v388);
                v389 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v57 << 4);
                *(uint128_t *)v389 = v_fadd32x4(v247, *(uint128_u *)v389);
                v390 = ((char *)(v5)) + ((uint32_t)*(uint64_u *)v69 << 4);
                *(uint128_t *)v390 = v_fadd32x4(trunc128_256(v383), *(uint128_u *)v390);
                v391 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v53 << 4);
                *(uint128_t *)v391 = v_fadd32x4(v248, *(uint128_u *)v391);
                v392 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v55 << 4);
                *(uint128_t *)v392 = v_fadd32x4(trunc128_256(v384), *(uint128_u *)v392);
                v393 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v49 << 4);
                *(uint128_t *)v393 = v_fadd32x4(v249, *(uint128_u *)v393);
                v394 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v51 << 4);
                *(uint128_t *)v394 = v_fadd32x4(v236, *(uint128_u *)v394);
                v395 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v45 << 4);
                v396 = *(float_u *)v22;
                *(uint128_t *)v395 = v_fadd32x4(v381, *(uint128_u *)v395);
                v397 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v47 << 4);
                *(uint128_t *)v397 = v_fadd32x4(v238, *(uint128_u *)v397);
                v398 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v41 << 4);
                *(uint128_t *)v398 = v_fadd32x4(xmm4, *(uint128_u *)v398);
                v399 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v43 << 4);
                *(uint128_t *)v399 = v_fadd32x4(extract128_256(v383, 128), *(uint128_u *)v399);
                v400 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v36 << 4);
                *(uint128_t *)v400 = v_fadd32x4(v250, *(uint128_u *)v400);
                v401 = ((char *)(v5)) + ((uint32_t)*(uint16_u *)v38 << 4);
                *(uint128_t *)v401 = v_fadd32x4(extract128_256(v384, 128), *(uint128_u *)v401);
                v402 = *(uint64_u *)v19;
                v403 = concat256_128(v252, v251);
                v404 = ((char *)(v161)) + (v402 << 2);
                *(v256_u *)v404 = v_fadd32x8(v403, *(v256_u *)v404);
                v405 = v_fmul32x8(v403, v403);
                v406 = v402 + 8;
                *(uint64_u *)v19 = v406;
                v407 = v_fadd32x4(trunc128_256(v405), extract128_256(v405, 128));
                v408 = v_fadd32x4(v407, v_shuffle64x2(v407, v407, 1, 2));
                v20 = v396 + (as_f32((uint32_t)v408) + as_f32((uint32_t)v_shuffle32x4(v408, v408, 1, 1, 3, 3)));
                v6 = ((char *)(v6)) + 128;
            } while (v406 < v160);
            v409 = (uint32_t)*(uint64_u *)v18 + 1;
            if (v409 < *(int32_u *)v12) {
                v410 = v20 > *(float_u *)v13;
            } else {
                v410 = 0;
            }
            if (v410 == 0) {
                return v20;
            }
            v6 = *(ptr_u *)v7;
            v17 = (uint32_t)v409;
        }
    }
    return 0.0f;
}

void sub_144f74f00(void *a1, void *a2, void *a3)
{
    *(v256_t *)a1 = v_fcmp_oeq32x8(*(v256_t *)a3, *(v256_u *)a2);
    return;
}

void sub_144f74f20(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v11, v14, v16, v26, v32, v33, v34, v43, v44, v45;
    int32_t v2, v8, v49;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v17, *v22, *v28, *v47, *v48;
    uint64_t v12, v15, v18, v21;
    uint16_t v13;
    uint128_t v19, v20, v23, v24, v25, v27, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v46;

    v1 = as_f32(a7);
    v2 = a6;
    v3 = (void *)a5;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = ((char *)(a2)) + 28;
    v7 = (void *)(a10 + 28);
    v8 = 0;
    do {
        v9 = v6;
        v10 = v7;
        v11 = 0.0f;
        v12 = a1;
        do {
            v13 = *(uint16_u *)(((char *)(v9)) - 26);
            v14 = *(float_u *)(((char *)(v3)) + ((uint64_t)v13 << 2)) * *(float_u *)(((char *)(v9)) - 16);
            if (v14 == 0.0f) goto continue_b2;
            v15 = (uint32_t)v13 << 4;
            v16 = *(float_u *)v9;
            v17 = ((char *)(v4)) + v15;
            v18 = v15 + (uint64_t)v5;
            v19 = *(uint128_t *)v17;
            v20 = *(uint128_t *)v18;
            v21 = (uint32_t)*(uint16_u *)(((char *)(v9)) - 20) << 5;
            v22 = ((char *)(a3)) + v21;
            v23 = *(uint128_t *)(((char *)(v22)) + 16);
            v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v19, *(uint128_u *)v22), v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v16 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            if (v26 > 0.0f) {
                v27 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v23);
                v19 = v_fadd32x4(v19, v27);
                v20 = v_fadd32x4(v20, v27);
                *(uint128_t *)v17 = v19;
                *(uint128_t *)v18 = v20;
            }
            v28 = ((char *)(a4)) + v21;
            v29 = *(uint128_t *)(((char *)(v28)) + 16);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v_fsub32x4(v20, *(uint128_u *)v28)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v16 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v32 > 0.0f), 0)) {
                v33 = v32 / v14;
                v34 = v33 * v14;
                v35 = v_fmuladd32x4(v29, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v20);
                *(float_u *)v10 = v33 + *(float_u *)v10;
                v36 = v_fsub32x4(*(uint128_t *)v28, *(uint128_u *)v22);
                v37 = v_fsub32x4(v35, v_fadd32x4(v36, v19));
                v38 = v_shuffle32x4(v_fmul32x4(v37, v29), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fmuladd32x4(v_fneg32x4(v29), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v37);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                v44 = as_f32(rsqrtss(as_u32(v43)));
                v45 = v34 * *(float_u *)(((char *)(v9)) - 8) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(v43 * f32_fma(f32_fma(v43 * (v44 * v44), -0.5f, 0.5f), v44, v44))) + 1e-12f);
                v46 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 1.0f), (uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint128_t *)v18 = v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v35);
                v47 = ((char *)(v10)) - 28;
                *(uint128_t *)v47 = v_shuffle32x4(v29, *(uint128_u *)v47, 0, 1, 2, 7);
                *(float_u *)(((char *)(v10)) - 16) = v32;
                v48 = ((char *)(v10)) - 12;
                *(uint128_t *)v48 = v_shuffle32x4(v36, *(uint128_u *)v48, 0, 1, 2, 7);
                v11 = f32_fma(v33, v33, v11);
            }
        continue_b2:
            v9 = ((char *)(v9)) + 36;
            v10 = ((char *)(v10)) + 32;
            v12 = v12 - 1;
        } while (v12 != 0);
        v49 = v8 + 1;
        v8 = v49;
    } while (v8 < v2 && v11 > v1);
    return;
}

float sub_144f75210(int32_t a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v112;
    void *v2, *v3, *v4, *v5, *v8, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v27, *v29, *v31, *v33, *v35,
        *v37, *v39, *v45, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104,
        *v105, *v106, *v107, *v108;
    uint64_t v6, v9, v41;
    uint32_t v7, v10;
    uint16_t v12, v14, v16, v18, v20, v22, v24, v25, v26, v28, v30, v32, v34, v36, v38, v40;
    v256_t v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v109;
    uint128_t v46, v57, v58, v110, v111;
    int32_t v113;

    v1 = as_f32(a5);
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (__builtin_expect(!!(a1 >= 8), 1)) {
        v5 = ((char *)(a2)) + 114;
        v6 = (uint32_t)a1 & 0x7ffffff8;
        v7 = 0;
        for (;;) {
            v8 = v5;
            v9 = 0;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) - 50;
                v12 = *(uint16_u *)v11;
                v13 = ((char *)(v8)) - 48;
                v14 = *(uint16_u *)v13;
                v15 = ((char *)(v8)) - 34;
                v16 = *(uint16_u *)v15;
                v17 = ((char *)(v8)) - 32;
                v18 = *(uint16_u *)v17;
                v19 = ((char *)(v8)) - 18;
                v20 = *(uint16_u *)v19;
                v21 = ((char *)(v8)) - 16;
                v22 = *(uint16_u *)v21;
                v23 = ((char *)(v8)) - 2;
                v24 = *(uint16_u *)v23;
                v25 = *(uint16_u *)v8;
                v26 = *(uint16_u *)(((char *)(v8)) - 114);
                v27 = ((char *)(v8)) - 98;
                v28 = *(uint16_u *)v27;
                v29 = ((char *)(v8)) - 80;
                v30 = *(uint16_u *)v29;
                v31 = ((char *)(v8)) - 64;
                v32 = *(uint16_u *)v31;
                v33 = ((char *)(v8)) - 82;
                v34 = *(uint16_u *)v33;
                v35 = ((char *)(v8)) - 112;
                v36 = *(uint16_u *)v35;
                v37 = ((char *)(v8)) - 96;
                v38 = *(uint16_u *)v37;
                v39 = ((char *)(v8)) - 66;
                v40 = *(uint16_u *)v39;
                v41 = v9 << 2;
                v42 = *(v256_u *)(((char *)(v3)) + v41);
                v43 = concat256_128(rcpps(extract128_256(v42, 128)), rcpps(trunc128_256(v42)));
                v44 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v42, v43, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v43, v43);
                v45 = ((char *)(v2)) + ((uint32_t)v26 << 4);
                v46 = *(uint128_t *)v45;
                v47 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v12 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v14 << 4))), v_fsub32x4(v46, *(uint128_u *)(((char *)(v2)) + ((uint32_t)v36 << 4))));
                v48 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v20 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v22 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v34 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v30 << 4))));
                v49 = v_shuffle32x8(v47, v48, 0, 8, 1, 9, 4, 12, 5, 13);
                v50 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v16 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v18 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v28 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v38 << 4))));
                v51 = concat256_128(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v24 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v25 << 4))), v_fsub32x4(*(uint128_t *)(((char *)(v2)) + ((uint32_t)v40 << 4)), *(uint128_u *)(((char *)(v2)) + ((uint32_t)v32 << 4))));
                v52 = v_shuffle32x8(v50, v51, 0, 8, 1, 9, 4, 12, 5, 13);
                v53 = v_shuffle32x8(v_shuffle32x8(v47, v48, 2, 10, 3, 11, 6, 14, 7, 15), v_shuffle32x8(v50, v51, 2, 10, 3, 11, 6, 14, 7, 15), 0, 8, 1, 9, 4, 12, 5, 13);
                v54 = v_shuffle32x8(v49, v52, 0, 8, 1, 9, 4, 12, 5, 13);
                v55 = v_shuffle32x8(v49, v52, 2, 10, 3, 11, 6, 14, 7, 15);
                v56 = v_fmuladd32x8(v53, v53, v_fmuladd32x8(v55, v55, v_fmul32x8(v54, v54)));
                v57 = rcpps(rsqrtps(trunc128_256(v56)));
                v58 = rcpps(rsqrtps(extract128_256(v56, 128)));
                v59 = concat256_128(v58, v57);
                v60 = concat256_128(rcpps(v58), rcpps(v57));
                v61 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v12 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v16 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v20 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v24 << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v26 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v28 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v34 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v40 << 2)), 0, 1, 2, 4));
                v62 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v14 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v18 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v22 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v25 << 2)), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v36 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v38 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v30 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v32 << 2)), 0, 1, 2, 4));
                v63 = xor256(v62, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
                v64 = v_fmul32x8(v44, v_fadd32x8(v_fadd32x8(v61, v256(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v62));
                v65 = concat256_128(rcpps(extract128_256(v64, 128)), rcpps(trunc128_256(v64)));
                v66 = v_fmul32x8(v_fmuladd32x8(v_fmuladd32x8(v65, v64, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x8(v65)), v_fsub32x8(v59, v42));
                v67 = v_fmul32x8(v_fmul32x8(v44, v66), and256(v_fcmp_une32x8(v59, xor256(v59, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000))), v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v59, v60, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v60, v60)));
                v68 = v_fmul32x8(v67, v54);
                v69 = v_fmul32x8(v67, v53);
                v70 = v_fmul32x8(v67, v55);
                v71 = v_fmul32x8(v70, v61);
                v72 = v_fmul32x8(v61, v69);
                v73 = v_fmul32x8(v61, v68);
                v74 = v_fmul32x8(v63, v69);
                v75 = v_fmul32x8(v70, v63);
                v76 = v_fmul32x8(v63, v68);
                v77 = v_shuffle32x8(v73, v72, 0, 8, 1, 9, 4, 12, 5, 13);
                v78 = v_shuffle32x8(v71, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v79 = v_shuffle32x8(v73, v72, 2, 10, 3, 11, 6, 14, 7, 15);
                v80 = v_shuffle32x8(v71, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v81 = v_shuffle32x8(v76, v74, 0, 8, 1, 9, 4, 12, 5, 13);
                v82 = v_shuffle32x8(v76, v74, 2, 10, 3, 11, 6, 14, 7, 15);
                v83 = v_shuffle32x8(v75, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                v84 = v_shuffle32x8(v77, v78, 0, 8, 1, 9, 4, 12, 5, 13);
                v85 = v_shuffle32x8(v79, v80, 0, 8, 1, 9, 4, 12, 5, 13);
                v86 = v_shuffle32x8(v79, v80, 2, 10, 3, 11, 6, 14, 7, 15);
                v87 = v_shuffle32x8(v75, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                v88 = v_shuffle32x8(v77, v78, 2, 10, 3, 11, 6, 14, 7, 15);
                v89 = v_shuffle32x8(v82, v83, 0, 8, 1, 9, 4, 12, 5, 13);
                v90 = v_shuffle32x8(v81, v87, 0, 8, 1, 9, 4, 12, 5, 13);
                v91 = v_shuffle32x8(v81, v87, 2, 10, 3, 11, 6, 14, 7, 15);
                v92 = v_shuffle32x8(v82, v83, 2, 10, 3, 11, 6, 14, 7, 15);
                *(uint128_t *)v45 = v_fadd32x4(v46, trunc128_256(v84));
                v93 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v35 << 4);
                *(uint128_t *)v93 = v_fadd32x4(trunc128_256(v90), *(uint128_u *)v93);
                v94 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v27 << 4);
                *(uint128_t *)v94 = v_fadd32x4(trunc128_256(v88), *(uint128_u *)v94);
                v95 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v37 << 4);
                *(uint128_t *)v95 = v_fadd32x4(trunc128_256(v91), *(uint128_u *)v95);
                v96 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v33 << 4);
                *(uint128_t *)v96 = v_fadd32x4(trunc128_256(v85), *(uint128_u *)v96);
                v97 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v29 << 4);
                *(uint128_t *)v97 = v_fadd32x4(trunc128_256(v89), *(uint128_u *)v97);
                v98 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v39 << 4);
                *(uint128_t *)v98 = v_fadd32x4(trunc128_256(v86), *(uint128_u *)v98);
                v99 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v31 << 4);
                *(uint128_t *)v99 = v_fadd32x4(trunc128_256(v92), *(uint128_u *)v99);
                v100 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v11 << 4);
                *(uint128_t *)v100 = v_fadd32x4(extract128_256(v84, 128), *(uint128_u *)v100);
                v101 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v13 << 4);
                *(uint128_t *)v101 = v_fadd32x4(extract128_256(v90, 128), *(uint128_u *)v101);
                v102 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v15 << 4);
                *(uint128_t *)v102 = v_fadd32x4(extract128_256(v88, 128), *(uint128_u *)v102);
                v103 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v17 << 4);
                *(uint128_t *)v103 = v_fadd32x4(extract128_256(v91, 128), *(uint128_u *)v103);
                v104 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v19 << 4);
                *(uint128_t *)v104 = v_fadd32x4(extract128_256(v85, 128), *(uint128_u *)v104);
                v105 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v21 << 4);
                *(uint128_t *)v105 = v_fadd32x4(extract128_256(v89, 128), *(uint128_u *)v105);
                v106 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v23 << 4);
                *(uint128_t *)v106 = v_fadd32x4(extract128_256(v86, 128), *(uint128_u *)v106);
                v107 = ((char *)(v2)) + ((uint32_t)*(uint16_u *)v8 << 4);
                *(uint128_t *)v107 = v_fadd32x4(extract128_256(v92, 128), *(uint128_u *)v107);
                v108 = ((char *)(v4)) + v41;
                *(v256_u *)v108 = v_fadd32x8(v66, *(v256_u *)v108);
                v109 = v_fmul32x8(v66, v66);
                v9 = v9 + 8;
                v110 = v_fadd32x4(trunc128_256(v109), extract128_256(v109, 128));
                v111 = v_fadd32x4(v110, v_shuffle64x2(v110, v110, 1, 2));
                v112 = as_f32(v10) + (as_f32((uint32_t)v111) + as_f32((uint32_t)v_shuffle32x4(v111, v111, 1, 1, 3, 3)));
                v10 = as_u32(v112);
                v8 = ((char *)(v8)) + 128;
            } while (v9 < v6);
            v113 = v7 + 1;
            if (v113 >= a4 || !(v112 > v1)) {
                return as_f32(v10);
            }
            v7 = v113;
        }
    }
    return 0.0f;
}

void sub_144f75780(struct s_144f75780_0 *a1)
{
    uint32_t v1, v5, v7, v10, v14;
    void *v2, *v4, *v11, *v13;
    uint64_t v3, v6, v8, v9, v12, v15, v16;

    v1 = a1->f0x15c_32;
    v2 = (void *)a1->f0x160_64;
    v3 = (uint64_t)v1 << 4;
    if (__builtin_expect(!!(a1->f0x2d8_32 < v1), 1)) {
        a1->f0x2dc_32 = 0;
        v4 = (void *)sub_144d9c140(16, v3);
        v5 = a1->f0x2dc_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x2e0_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x2e0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x2e0_64 = (uint64_t)v4;
        a1->f0x2d8_32 = v1;
    } else {
        v7 = a1->f0x2dc_32;
        v4 = (void *)a1->f0x2e0_64;
        if (v7 < v1) {
            memcpy(v4, v2, (uint64_t)v7 << 4);
            v8 = a1->f0x2dc_32;
            v9 = v8 << 4;
            v4 = (void *)(v9 + a1->f0x2e0_64);
            v2 = ((char *)(v2)) + v9;
            v3 = (v1 - v8) << 4;
        }
    }
    memcpy(v4, v2, v3);
    a1->f0x2dc_32 = v1;
    v10 = a1->f0x1cc_32;
    v11 = (void *)a1->f0x1d0_64;
    v12 = (uint64_t)v10 << 5;
    if (a1->f0x2e8_32 < v10) {
        a1->f0x2ec_32 = 0;
        sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 744)), v10);
        v13 = (void *)a1->f0x2f0_64;
    } else {
        v14 = a1->f0x2ec_32;
        v13 = (void *)a1->f0x2f0_64;
        if (v14 < v10) {
            memcpy(v13, v11, (uint64_t)v14 << 5);
            v15 = a1->f0x2ec_32;
            v16 = v15 << 5;
            v13 = (void *)(v16 + a1->f0x2f0_64);
            v11 = ((char *)(v11)) + v16;
            v12 = (v10 - v15) << 5;
        } else {
            if (v10 == 0) {
                a1->f0x2ec_32 = v10;
                return;
            }
            if (v10 == 1) {
                *(v256_u *)v13 = *(v256_u *)v11;
                a1->f0x2ec_32 = v10;
                return;
            }
        }
    }
    memcpy(v13, v11, v12);
    a1->f0x2ec_32 = v10;
    return;
}

int8_t sub_144f75940(int32_t a1, void *a2, struct s_144f75940_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v13, *v16, *v29, *v108;
    uint32_t v5, v11, v19;
    uint8_t v6;
    float v7, v8, v9, v14, v17, v27, v34, v35, v71, v100;
    int32_t v10, v111;
    uint64_t v12, v15, v18, v21, v22, v28, v63, v64, v105, v107;
    uint128_t v20, v23, v24, v25, v26, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65,
        v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104,
        v106, v109, v110;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a5;
    v4 = (void *)a7;
    v5 = a3->f0x20_32;
    if (v5 == -1) {
        v6 = 1;
    } else {
        v6 = (v5 == 0) & a3->f0x24_8;
    }
    if (a1 >= 1) {
        v7 = a3->f0x14_f32;
        v8 = a3->f0x18_f32;
        v9 = a3->f0xc_f32;
        v10 = a3->f0x0_32;
        v11 = 0;
        for (;;) {
            v12 = 0;
            v13 = a2;
            v14 = 0.0f;
            do {
                v15 = v12 << 4;
                v16 = ((char *)(v4)) + v15;
                v17 = *(float_u *)(((char *)(v16)) + 12);
                if (0.0f >= v17) goto continue_b22;
                v18 = v12 * 96 + (uint64_t)a2;
                v19 = (uint32_t)*(uint16_u *)v18 & 0xf;
                if (v19 == 0) {
                    v20 = 0;
                } else {
                    v21 = 0;
                    v20 = 0;
                    do {
                        v22 = v21 + 1;
                        v23 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v13)) + v21 + 20));
                        v20 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v21 << 1) + 4) << 4)), v20);
                        v21 = v22;
                    } while (v19 != v21);
                }
                v24 = *(uint32_u *)(v18 + 28);
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = *(uint128_t *)v16;
                v27 = *(float_u *)(v18 + 80);
                v28 = (v12 << 5) + (uint64_t)v2;
                v29 = (void *)(v28 + 16);
                v30 = *(uint128_t *)v29;
                v31 = v_fmul32x4(v25, 0x3f800000);
                v32 = v_fmul32x4(0x3f80000000000000, v25);
                v33 = v_fmul32x4(v25, u128(0x3f800000, 0x0));
                v34 = *(float_u *)(v18 + 84);
                v35 = v27 * v8;
                v36 = v_fsub32x4(v20, v26);
                if (__builtin_expect(!!(!(v34 > 0.0f)), 0)) {
                    v37 = (uint128_t)as_u32(f32_max_x86(v35, 1.0000009e-18f));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_fmuladd32x4(v38, u128(0x3f800000, 0x0), v33);
                    v40 = v_fmuladd32x4(v38, 0x3f80000000000000, v32);
                    v41 = v_fmuladd32x4(0x3f800000, v38, v31);
                    v42 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                    v44 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
                    v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                    v46 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                    v47 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v48 = v_fmuladd32x4(v_fneg32x4(v45), v44, v_fmul32x4(v42, v43));
                    v49 = v_fmuladd32x4(v_fneg32x4(v47), v42, v_fmul32x4(v46, v45));
                    v50 = v_fmuladd32x4(v_fneg32x4(v43), v46, v_fmul32x4(v47, v44));
                    v51 = v_shuffle32x4(v_fmul32x4(v48, v39), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = rcpps(v53);
                    v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
                    v56 = v_shuffle32x4(v49, v48, 0, 4, 1, 5);
                    v57 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                    v58 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_fneg32x4(v36));
                    v59 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
                    v60 = v_fmul32x4(v55, v_shuffle32x4(v56, v57, 2, 6, 3, 7));
                    v61 = v_fmul32x4(v55, v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                } else {
                    if (__builtin_expect(!!(v6 != 0), 0)) {
                        if (__builtin_expect(!!((uint16_t)v19 == 0), 1)) {
                            v62 = 0;
                        } else {
                            v63 = 0;
                            v62 = 0;
                            do {
                                v64 = v63 + 1;
                                v65 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v13)) + v63 + 20));
                                v62 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v63 << 1) + 4) << 4)), v62);
                                v63 = v64;
                            } while (v19 != v63);
                        }
                        *(uint128_t *)v28 = v_shuffle32x4(v_fsub32x4(v62, *(uint128_u *)(((char *)(v1)) + v15)), *(uint128_u *)v28, 0, 1, 2, 7);
                        *(float_u *)(v28 + 12) = v27 * v7 * v34;
                    }
                    v66 = *(uint128_t *)v28;
                    v67 = (uint128_t)as_u32(1.0f + *(float_u *)(v28 + 12));
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = v_fmul32x4(0x3f80000000000000, v68);
                    v70 = v_fmul32x4(v68, u128(0x3f800000, 0x0));
                    if (!(v35 > 1.0000009e-18f)) {
                        v71 = 1.0000009e-18f;
                    } else {
                        v71 = v35;
                    }
                    v72 = v_fmul32x4(0x3f800000, v68);
                    v73 = (uint32_t)v31;
                    v74 = (uint32_t)v32;
                    v75 = (uint32_t)v33;
                    v76 = v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0);
                    v77 = v_fmuladd32x4(0x3f800000, v76, v_fmuladd32x4(v70, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
                    v78 = v_fmuladd32x4(v76, 0x3f80000000000000, v_fmuladd32x4(v70, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v74, v74, 0, 0, 0, 0)))));
                    v79 = v_fmuladd32x4(v76, u128(0x3f800000, 0x0), v_fmuladd32x4(v70, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0)))));
                    v80 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                    v81 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                    v82 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                    v83 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                    v84 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                    v85 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                    v86 = v_fmuladd32x4(v_fneg32x4(v80), v84, v_fmul32x4(v82, v83));
                    v87 = v_fmuladd32x4(v_fneg32x4(v81), v83, v_fmul32x4(v80, v85));
                    v88 = v_fmuladd32x4(v_fneg32x4(v82), v85, v_fmul32x4(v81, v84));
                    v89 = v_shuffle32x4(v_fmul32x4(v86, v79), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rcpps(v91);
                    v93 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                    v59 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, v92);
                    v94 = v_shuffle32x4(v87, v86, 0, 4, 1, 5);
                    v58 = v_fmuladd32x4(v_fsub32x4(v66, v36), v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v36)));
                    v55 = v_shuffle32x4(v94, v93, 0, 4, 1, 5);
                    v60 = v_fmul32x4(v_shuffle32x4(v94, v93, 2, 6, 3, 7), v59);
                    v61 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5), v59);
                    v14 = v14;
                }
                v95 = (uint32_t)v58;
                v96 = v_fmuladd32x4(v61, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v59, v_shuffle32x4(v95, v95, 0, 0, 0, 0)), v55)));
                v97 = v_fadd32x4(v30, v96);
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) * v8;
                if (v100 > v17 * v17) {
                    v101 = (uint128_t)as_u32(f32_sqrt(v100));
                    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                    v103 = rcpps(v102);
                    v96 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v97, v_shuffle32x4(v26, v26, 3, 3, 3, 3))), v_fmuladd32x4(v_fmuladd32x4(v103, v102, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)), v_fneg32x4(v30));
                }
                if ((uint16_t)v19 != 0) {
                    v104 = (uint32_t)v96;
                    v105 = 0;
                    do {
                        v106 = *(uint32_u *)(((char *)(v13)) + (v105 << 2) + 32);
                        v107 = v105 + 1;
                        v108 = ((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)(v13)) + (v105 << 1) + 4) << 4);
                        *(uint128_t *)v108 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v33, v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v32, v_fmul32x4(v31, v_shuffle32x4(v104, v104, 0, 0, 0, 0)))), v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)v108);
                        v105 = v107;
                    } while (v19 != v105);
                }
                *(uint128_t *)v29 = v_fadd32x4(v30, v96);
                v109 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v14 = v14 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
            continue_b22:
                v12 = v12 + 1;
                v13 = ((char *)(v13)) + 96;
            } while (v12 != (uint32_t)a1);
            v111 = v11 + 1;
            if (v111 >= v10 || !(v14 > v9)) {
                return v6;
            }
            v11 = v111;
        }
    }
    return v6;
}

void sub_144f75f70(int32_t a1, void *a2, int32_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v6, *v8, *v11;
    int32_t v4, v28;
    uint64_t v5, v7;
    float v9, v16, v17, v20, v21, v26;
    uint128_t v10, v12, v13, v14, v15, v18, v22, v23, v24, v25, v27;
    uint16_t v19;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a1 < 1) {
        return;
    }
    v3 = ((char *)(a2)) + 4;
    v4 = 0;
    do {
        v5 = 0;
        v6 = v3;
        v7 = 0;
        do {
            v8 = ((char *)(v2)) + v5;
            v9 = *(float_u *)(((char *)(v8)) + 12);
            v10 = *(uint128_t *)v8;
            if (v9 > 0.0f) {
                v11 = ((char *)(v1)) + v5;
                v12 = *(uint128_t *)v11;
                v13 = v_fsub32x4(v12, v10);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) / (v9 + 1.1920929e-7f);
                if (v16 > 1.0f) {
                    v17 = as_f32(rsqrtss(as_u32(v16)));
                    v18 = (uint128_t)as_u32(v17 * -0.5f * f32_fma(v17, v16 * v17, -3.0f));
                    v12 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v13, v10);
                    *(uint128_t *)v11 = v12;
                }
                v19 = *(uint16_u *)v6;
                v20 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v6)) - 2) * 0.00024414435f;
                if (v7 == v19) goto continue_144f76085;
                v21 = v20 * v20;
                v22 = *(uint128_t *)(((char *)(v2)) + ((uint32_t)v19 << 4));
                v23 = v_fsub32x4(v12, v22);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                if (!(v26 > v21)) goto continue_144f76085;
                v27 = (uint128_t)as_u32(f32_sqrt(v21 / v26));
                v10 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23, v22);
            }
            *(uint128_t *)(((char *)(v1)) + v5) = v10;
        continue_144f76085:
            v7 = v7 + 1;
            v5 = v5 + 16;
            v6 = ((char *)(v6)) + 6;
        } while ((uint32_t)a1 != v7);
        v28 = v4 + 1;
        v4 = v28;
    } while (v4 < a3 && 0.0f > a4);
    return;
}

uint64_t class_14667c850::vf8(float a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    float v6, v7, v8, v9;

    v1 = this->vt->vf4(this);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (void *)this->f0x38_64;
    v1 = (uint32_t)v1;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + (v4 << 2);
        v6 = *(float_u *)v5;
        v7 = *(float_u *)(((char *)(v3)) + (v4 << 3)) - v6;
        v8 = as_f32(as_u32(v7) & 0x7fffffff);
        if (__builtin_expect(!!(v8 > 0.05f), 0)) {
            v9 = f32_fma(-0.05f / v8 + 1.0f, v7 * f32_min_x86(1.0f, a2 * 10000.0f), v6);
            *(uint32_u *)v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < -100.0f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v9)), 0, 32));
        }
        v4 = v4 + 1;
    } while (v1 != v4);
    return v1;
}

int8_t sub_144f76210(float a1, struct s_144f76210_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v12, *v24;
    uint32_t v4, v18;
    uint64_t v5, v8, v10, v19, v20, v22;
    float v7, v9, v11, v14, v16, v17, v21, v23, v26, v28, v29;
    uint128_t v13, v15, v25, v27;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 4;
        v6 = ((char *)(v3)) + 92;
        v7 = 1.0f / (a1 * a1);
        if (a2 != NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b7;
                v10 = (uint64_t)v1 + v8 + 12;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b7;
                v12 = ((char *)(v2)) + (v8 << 1);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (!(v16 >= v9) && !(0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff))) goto continue_b7;
                v17 = v11 - f32_sqrt(v16);
                if (0.0f >= v17) {
                    v18 = a2->f0x4_32;
                    v4 = v4 + 1;
                    if (v18 >= a2->f0x0_32) {
                        a2->f0x8_32 = a2->f0x8_32 + 1;
                    } else {
                        v19 = a2->f0x10_64 + ((uint64_t)v18 << 3);
                        *(uint32_u *)v19 = 1;
                        *(uint32_u *)(v19 + 4) = *(uint32_u *)(((char *)(a4)) + v8);
                        a2->f0x4_32 = a2->f0x4_32 + 1;
                    }
                    v17 = 0.0f;
                }
                *(float_u *)v10 = v17;
            continue_b7:
                v8 = v8 + 16;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 96;
            }
        }
        v20 = 0;
        v4 = 0;
        do {
            v21 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v21)) goto continue_b14;
            v22 = (uint64_t)v1 + v20 + 12;
            v23 = *(float_u *)v22;
            if (!(v23 > 0.0f)) goto continue_b14;
            v24 = ((char *)(v2)) + (v20 << 1);
            v25 = *(uint64_u *)(((char *)(v24)) + 20);
            v26 = *(float_u *)(((char *)(v24)) + 16);
            v27 = v_fmul32x4(v25, v25);
            v28 = (as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) + f32_fma(v26, v26, as_f32((uint32_t)v27))) * v7;
            if (__builtin_expect(!!(v28 >= v21 || 0.0001f > as_f32(as_u32(f32_fma(-v23, v23, v28)) & 0x7fffffff)), 0)) {
                v29 = v23 - f32_sqrt(v28);
                *(float_u *)v22 = f32_max_x86(0.0f, v29);
                v4 = v4 + 1 - !(0.0f >= v29);
            }
        continue_b14:
            v20 = v20 + 16;
            v6 = ((char *)(v6)) + 96;
        } while (v5 != v20);
    }
    return v4 != 0;
}

float sub_144f76400(int32_t a1, struct s_144f76400_1 *a2, void *a3, struct s_144f76400_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v12, *v19, *v21, *v23, *v25, *v34, *v36, *v78, *v79;
    float v4, v5, v15, v16, v31, v41, v61, v62, v63, v64, v65, v68, v69, v70, v76, v77, v80, v81, v82,
        v83, v84, v85, v86, v87, v108, v116;
    int32_t v6, v124;
    uint32_t v7, v10;
    uint64_t v8, v11;
    struct s_144f76400_1 *v9;
    uint16_t v13, v14, v17, v18, v32, v33;
    uint128_t v20, v22, v24, v26, v27, v28, v29, v30, v35, v37, v38, v39, v40, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v66, v67, v71, v72, v73,
        v74, v75, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121,
        v122, v123;
    uint8_t local_198[8];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 >= 1) {
        v4 = a4->f0x18_f32;
        v5 = a4->f0xc_f32;
        v6 = a4->f0x0_32;
        v7 = 0;
        for (;;) {
            v8 = 0;
            v9 = a2;
            v10 = 0;
            do {
                v11 = v8 << 3;
                v12 = ((char *)(v2)) + v11;
                if ((*(uint8_t *)v12 & 1) != 0) goto continue_b24;
                v13 = v9->f0x0_16;
                v14 = v9->f0x2_16;
                if (v13 == v14) goto continue_b24;
                v15 = v9->f0xc_f32;
                v16 = v15 * v4 * v9->f0x14_f32;
                if (!(v16 > 1.0000009e-18f)) {
                    v16 = 1.0000009e-18f;
                }
                v17 = v9->f0x4_16;
                v18 = v9->f0x6_16;
                v19 = ((char *)(v1)) + ((uint32_t)v13 << 4);
                v20 = *(uint128_t *)v19;
                v21 = ((char *)(v1)) + ((uint32_t)v14 << 4);
                v22 = *(uint128_t *)v21;
                *(uint64_u *)local_198 = v18;
                v23 = ((char *)(v1)) + ((uint32_t)v17 << 4);
                v24 = *(uint128_t *)v23;
                v25 = ((char *)(v1)) + ((uint32_t)v18 << 4);
                v26 = *(uint128_t *)v25;
                v27 = v_fadd32x4(v26, v24);
                v28 = v_fmul32x4(v_fsub32x4(v27, v_fadd32x4(v22, v20)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                if (v31 == 0.0f) goto continue_b24;
                v32 = v9->f0x8_16;
                v33 = v9->f0xa_16;
                v34 = ((char *)(v1)) + ((uint32_t)v32 << 4);
                v35 = *(uint128_t *)v34;
                v36 = ((char *)(v1)) + ((uint32_t)v33 << 4);
                v37 = *(uint128_t *)v36;
                v38 = v_fmul32x4(v_fadd32x4(v37, v_fsub32x4(v35, v27)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                if (v41 != 0.0f) {
                    v42 = v_fsub32x4(v26, v24);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                    v48 = v_shuffle32x4(v_fmul32x4(v47, v28), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fneg32x4(v47);
                    v52 = v_fmuladd32x4(v51, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28);
                    v53 = v_shuffle32x4(v_fmul32x4(v47, v38), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v38);
                    v57 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                    v63 = v62 * v61;
                    v64 = as_f32(rsqrtss(as_u32(v63)));
                    v65 = -0.5f * v64 * f32_fma(v64, v63 * v64, -3.0f);
                    v66 = v_shuffle32x4(v_fmul32x4(v52, v56), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                    v69 = v68 * v65;
                    if (!(v69 > -1.0f)) {
                        v69 = -1.0f;
                    }
                    if (!(1.0f > v69)) {
                        v69 = 1.0f;
                    }
                    v70 = 1.0f + v69;
                    v71 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 5, 7))), v42), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    if (f32_lessgreater(as_f32((uint32_t)v73), 0.0f) || f32_unordered(as_f32((uint32_t)v73), 0.0f)) {
                        v74 = 0x3f800000;
                    } else {
                        v74 = 0;
                    }
                    v75 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v74);
                    if (v70 != 0.0f) {
                        v76 = (1.0f - v69) / v70;
                        if (0.0f > v76) {
                            v76 = 0.0f;
                        }
                        v77 = f32_sqrt(v76 * 0.5f) * as_f32((uint32_t)v75);
                    } else {
                        v77 = as_f32((uint32_t)v75) * 3.4028235e38f;
                    }
                    v78 = ((char *)(v3)) + v11;
                    v79 = ((char *)(v78)) + 4;
                    v80 = *(float_u *)v79;
                    v81 = *(float_u *)(((char *)(a3)) + ((uint64_t)v17 << 2));
                    v82 = *(float_u *)(((char *)(a3)) + ((uint64_t)v13 << 2));
                    v83 = *(float_u *)(((char *)(a3)) + ((uint64_t)v14 << 2));
                    v84 = *(float_u *)(((char *)(a3)) + ((uint64_t)v32 << 2));
                    v85 = *(float_u *)(((char *)(a3)) + (*(uint64_u *)local_198 << 2));
                    *(uint32_u *)local_198 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v33 << 2));
                    v86 = v77 - v9->f0x10_f32;
                    v87 = v70 * v70 * v77;
                    *(float_u *)v78 = v86;
                    if (v87 != 0.0f) {
                        v88 = v_fmuladd32x4(v51, v_shuffle32x4(v47, v47, 1, 1, 5, 5), 0x3f80000000000000);
                        v89 = (uint128_t)as_u32(v68 / v62);
                        v90 = (uint128_t)as_u32(v68 / v61);
                        v91 = v_fneg32x4(v56);
                        v92 = v_fmuladd32x4(v91, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v52);
                        v93 = v_fmuladd32x4(v52, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v91);
                        v94 = (uint32_t)v47;
                        v95 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                        v96 = v_fmuladd32x4(v51, v_shuffle32x4(v94, v94, 0, 0, 0, 0), 0x3f800000);
                        v97 = v_fmuladd32x4(v51, v_shuffle32x4(v47, v47, 2, 2, 6, 6), u128(0x3f800000, 0x0));
                        v98 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
                        v99 = v_shuffle32x4(v98, v95, 2, 6, 3, 7);
                        v100 = v_shuffle32x4(v98, v95, 0, 4, 1, 5);
                        v101 = (uint32_t)v92;
                        v102 = (uint32_t)v93;
                        v103 = v_shuffle32x4(v_shuffle32x4(v96, v97, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v104 = (uint128_t)as_u32(v15 * -0.5f * v65 / v87);
                        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                        v106 = v_fmul32x4(v_fmuladd32x4(v103, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v100))), v105);
                        v107 = v_fmul32x4(v105, v_fmuladd32x4(v103, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v99, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v100))));
                        v108 = *(float_u *)local_198;
                        v109 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v107, v106);
                        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        v114 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                        v116 = f32_fma(v15 + v15, v86 - *(float_u *)(((char *)(v12)) + 4), v16 * v80) / f32_fma(-as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7))), v83 + v82, -f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))), v85 + v81, f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))), v108 + v84, v16)));
                        v117 = (uint128_t)as_u32(v116 * v82);
                        v118 = (uint128_t)as_u32(v116 * v85);
                        v119 = (uint128_t)as_u32(v116 * v83);
                        v120 = (uint128_t)as_u32(v116 * v81);
                        v121 = v_fneg32x4(v111);
                        v122 = (uint128_t)as_u32(v116 * v84);
                        v123 = (uint128_t)as_u32(v116 * v108);
                        v20 = v_fmuladd32x4(v107, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v20);
                        v22 = v_fmuladd32x4(v107, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v22);
                        v24 = v_fmuladd32x4(v121, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v24);
                        v26 = v_fmuladd32x4(v121, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v26);
                        v35 = v_fmuladd32x4(v106, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v35);
                        v37 = v_fmuladd32x4(v106, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v37);
                    } else {
                        v116 = 0.0f;
                    }
                    *(uint128_t *)v21 = v22;
                    *(uint128_t *)v19 = v20;
                    *(uint128_t *)v23 = v24;
                    *(uint128_t *)v25 = v26;
                    *(uint128_t *)v34 = v35;
                    *(uint128_t *)v36 = v37;
                    *(float_u *)v79 = v116 + v80;
                    v10 = as_u32(f32_fma(v116, v116, as_f32(v10)));
                }
            continue_b24:
                v8 = v8 + 1;
                v9 = ((struct s_1447dbe40_1 *)(((char *)((void *)v9)) + 40));
            } while ((uint32_t)a1 != v8);
            v124 = v7 + 1;
            if (v124 >= v6 || !(as_f32(v10) > v5)) {
                return as_f32(v10);
            }
            v7 = v124;
        }
    }
    return 0.0f;
}

void sub_144f76bc0(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1, v6, v60;
    void *v2, *v3, *v4, *v8, *v10, *v21, *v29, *v38, *v39, *v51, *v57, *v58;
    float v5, v9, v11, v25, v35, v36, v47, v48, v49;
    uint64_t v7, v15, v16, v17, v20, v52, v55, v56;
    uint32_t v12;
    uint128_t v13, v14, v18, v19, v22, v23, v24, v26, v27, v28, v30, v31, v32, v33, v34, v37, v40, v41,
        v42, v43, v44, v45, v46, v50, v53, v54, v59;

    v1 = a5;
    v2 = (void *)a7;
    v3 = (void *)a8;
    v4 = (void *)a9;
    v5 = as_f32(a6);
    v6 = 0;
    do {
        v7 = 0;
        v8 = a2;
        v9 = 0.0f;
        for (;;) {
            v10 = ((char *)(a2)) + v7 * 92;
            v11 = *(float_u *)(((char *)(v10)) + 28) * *(float_u *)(((char *)(v10)) + 68);
            if (v11 != 0.0f) {
                v12 = (uint32_t)*(uint16_u *)v10 & 0xf;
                if (v12 == 0) {
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = 0;
                    v14 = 0;
                    v13 = 0;
                    do {
                        v16 = v15 + 1;
                        v17 = (uint32_t)*(uint16_u *)(((char *)(v8)) + (v15 << 1) + 4) << 4;
                        v18 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + v15 + 20));
                        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                        v14 = v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v2)) + v17), v14);
                        v13 = v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v3)) + v17), v13);
                        v15 = v16;
                    } while (v12 != v15);
                }
                v20 = (uint32_t)*(uint16_u *)(((char *)(v10)) + 64) << 5;
                v21 = ((char *)(a3)) + v20;
                v22 = *(uint128_t *)(((char *)(v21)) + 16);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v_fsub32x4(v14, *(uint128_u *)v21)), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                if (0.0f > v25) {
                    v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v22);
                    v27 = v_fadd32x4(v13, v26);
                    v28 = v_fadd32x4(v14, v26);
                } else {
                    v27 = v13;
                    v28 = v14;
                }
                v29 = ((char *)(a4)) + v20;
                v30 = *(uint128_t *)(((char *)(v29)) + 16);
                v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v27, *(uint128_u *)v29), v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v33)), 0)) {
                    v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v35 = as_f32((uint32_t)v34) / v11;
                    v36 = v35 * v11;
                    v37 = v_fmuladd32x4(v30, v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v27);
                    v38 = ((char *)(v4)) + (v7 << 5);
                    v39 = ((char *)(v38)) + 28;
                    *(float_u *)v39 = v35 + *(float_u *)v39;
                    v40 = v_fsub32x4(*(uint128_t *)v29, *(uint128_u *)v21);
                    v41 = v_fsub32x4(v37, v_fadd32x4(v28, v40));
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v30), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fmuladd32x4(v_fneg32x4(v30), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v41);
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                    v48 = as_f32(rsqrtss(as_u32(v47)));
                    v49 = v36 * *(float_u *)(((char *)(v10)) + 76) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47)) + 1e-12f);
                    v50 = (uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v49 < 1.0f), 0, 32), insert128(v34, as_u32(v49), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)v38 = v_shuffle32x4(v30, *(uint128_u *)v38, 0, 1, 2, 7);
                    *(uint32_u *)(((char *)(v38)) + 12) = v34;
                    v51 = ((char *)(v38)) + 16;
                    *(uint128_t *)v51 = v_shuffle32x4(v40, *(uint128_u *)v51, 0, 1, 2, 7);
                    v27 = v_fmuladd32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v37);
                    v9 = f32_fma(v35, v35, v9);
                }
                if ((uint16_t)v12 != 0) {
                    v52 = 0;
                    do {
                        v53 = *(uint32_u *)(((char *)(v8)) + (v52 << 2) + 32);
                        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                        v55 = v52 + 1;
                        v56 = (uint32_t)*(uint16_u *)(((char *)(v8)) + (v52 << 1) + 4) << 4;
                        v57 = ((char *)(v2)) + v56;
                        v58 = ((char *)(v3)) + v56;
                        v59 = v_fmuladd32x4(v_fsub32x4(v27, v13), v54, *(uint128_u *)v58);
                        *(uint128_t *)v57 = v_fmuladd32x4(v54, v_fsub32x4(v28, v14), *(uint128_t *)v57);
                        *(uint128_t *)v58 = v59;
                        v52 = v55;
                    } while (v12 != v52);
                }
            }
            v7 = v7 + 1;
            v8 = ((char *)(v8)) + 92;
            if (v7 == a1) break;
        }
        v60 = v6 + 1;
        v6 = v60;
    } while (v6 < v1 && v9 > v5);
    return;
}
