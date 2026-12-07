#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/network/network_1446929b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4260.h"

void sub_144ef6ee0(struct s_144ef6ee0_0 *a1, void *a2, struct s_144ef6ee0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm3;
    uint32_t v1, v2, v50, v58;
    uint64_t v3, v6, v8, v16, v38, v39, v41, v42, v43, v45, v46, v47, v51, v53, v54, v55, v56, v57, v59,
        v61, v69;
    uint32_t v4, v5, v90;
    uint128_t v7, v11, v13, v14, v15, v17, v18, v19, v20, v24, v31, v32, v36, v60, v64, v66, v67, v68,
        v70, v71, v72, v73, v77, v84, v85, v89;
    v256_t v9, v10, v12, v21, v22, v23, v25, v26, v27, v28, v29, v30, v33, v34, v35, v62, v63, v65, v74,
        v75, v76, v78, v79, v80, v81, v82, v83, v86, v87, v88;
    void *v37, *v44, *v48, *v49;
    struct s_144ef74d0_0 *v40;
    uint8_t v52;
    uint8_t local_148[120];
    uint8_t local_d0[24];

    v1 = a3->f0xb0_32;
    if (v1 >= 1) {
        memset(a4, 0, (uint64_t)(uint32_t)v1 << 2);
        xmm3 = __clobbered_xmm3;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        xmm3 = __clobbered_xmm3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_148[72] = 0;
    }
    *(uint64_u *)&local_148[80] = 0;
    *(uint64_u *)&local_148[88] = (uint32_t)v1;
    *(ptr_u *)&local_148[112] = a4;
    v2 = a3->f0xb0_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = v4 + 1;
            v6 = (uint64_t)local_148 + ((uint64_t)(v4 >> 6) << 3) + 72;
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            v4 = v5;
        } while ((uint32_t)v2 != v4);
        v7 = v_eq32x4(xmm3, xmm3);
        v8 = (uint32_t)(v2 + 3) & 0xfffffffc;
        v9 = zext256_64((uint64_t)(uint32_t)v2 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        v15 = u128(0x1, 0x0);
        v16 = 0;
        v17 = u128(0x3, 0x2);
        do {
            v18 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            if (((uint8_t)~(uint32_t)v18 & 1) == 0) {
                v19 = v18;
            } else {
                v19 = *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 72);
            }
            if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v7) >> 32) & 1) == 0), 0)) {
                v20 = 0;
            } else {
                v21 = v_shuffle32x8(zext256_128(v19), zext256_128(insert128(v19, *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 72), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v19 = trunc128_256(v21);
                v20 = extract128_256(v21, 128);
            }
            v22 = concat256_128(v17, v15);
            v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v24 = extract64_256(v23, 128);
            if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v7) >> 64) & 1) != 0) {
                v25 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 72));
                v26 = v_shuffle32x8(concat256_128(v20, v19), v_shuffle64x4(v25, v25, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v19 = trunc128_256(v26);
                v20 = extract128_256(v26, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                v27 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 72));
                v28 = v_shuffle32x8(concat256_128(v20, v19), v_shuffle64x4(v27, v27, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v19 = trunc128_256(v28);
                v20 = extract128_256(v28, 128);
            }
            v29 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
            v30 = and256(not256(v23), v_shl64x4(v_lshrv64x4(concat256_128(v20, v19), and256(v22, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v16,   a3,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v16 = v16 + 4;
            v33 = concat256_128(v14, v13);
            v34 = or256(v33, concat256_128(v31, v32));
            v13 = trunc128_256(v34);
            v14 = extract128_256(v34, 128);
            v15 = trunc128_256(v29);
            v17 = extract128_256(v29, 128);
        } while (v8 != v16);
        v35 = v_select64x4(v23, v33, v34);
        v36 = trunc128_256(v35) | extract128_256(v35, 128);
        v3 = v36 | v_shuffle32x4(v36, v36, 2, 3, 6, 7);
    }
    *(uint64_u *)&local_148[80] = v3;
    if (a1->f0x8_32 == 0) {
        return;
    }
    v37 = (void *)a1 + 16;
    *(uint64_u *)&local_148[104] = a5 + 512;
    v38 = 0;
    do {
        v39 = (uint64_t)v37 + (v38 << 4) + 8;
        v40 = *(ptr_u *)v39;
        if (v40 == NULL) goto continue_b22;
        *(ptr_u *)local_d0 = a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(ptr_u *)&local_148[96] = v40;
            sub_1455db994();
            v40 = *(ptr_u *)&local_148[96];
        }
        v41 = a8;
        v42 = a7;
        v43 = a6;
        *(uint128_u *)&local_d0[8] = *(uint128_u *)&local_148[72];
        if ((uint8_t)sub_144ef74d0(v40, a2, a3, local_d0, v43, v42, v41) == 0 || *(int32_u *)&local_148[88] < 1) goto continue_b22;
        v45 = *(uint64_u *)&local_148[88];
        v44 = *(ptr_u *)&local_148[112];
        v46 = *(uint64_u *)v39;
        v47 = 0;
        v48 = *(ptr_u *)&local_148[104];
        do {
            if ((*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v47 >> 6) << 3) + 128) >> (v47 & 0x3f)) & 1) {
                v49 = v44 + (v47 << 2);
                *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                v50 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v50 + 1;
                *(uint64_u *)(v48 + ((int64_t)v50 << 3) - 512) = v46;
            }
            v47 = v47 + 1;
            v48 = v48 + 520;
        } while (v45 != v47);
        if ((*(uint8_t *)&local_d0[16] & 2) == 0) goto continue_b22;
        v51 = 0;
        v52 = 0;
        for (;;) {
            v53 = (uint64_t)local_148 + ((uint64_t)((uint32_t)v51 >> 6) << 3);
            v54 = *(uint64_u *)&local_148[88];
            if (!((*(uint64_u *)(v53 + 128) >> (v51 & 0x3f)) & 1) || (*(uint8_t *)((void *)a3 + (v51 << 3)) & 2) == 0) {
                v51 = v51 + 1;
                if (v54 != v51) continue;
                if ((v52 & 1) == 0) goto continue_b22;
                break;
            }
            v55 = v51 + 1;
            v56 = ~((uint64_t)1 << ((uint8_t)v51 & 0x3f));
            v57 = v53 + 72;
            *(uint64_u *)v57 = *(uint64_u *)v57 & v56;
            if (v55 == v54) break;
            v51 = v55;
            v52 = 1;
        }
        if (*(uint64_u *)&local_148[72] == 0) break;
        v58 = a3->f0xb0_32;
        if (v58 < 1) {
            v59 = 0;
        } else {
            v60 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
            v61 = (uint32_t)(v58 + 3) & 0xfffffffc;
            v62 = zext256_64((uint64_t)((int64_t)v58 - 1));
            v63 = v_shuffle64x4(v62, v62, 0, 0, 0, 0);
            v64 = trunc128_256(v63) ^ u128(0x8000000000000000, 0x8000000000000000);
            v65 = xor256(v63, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v66 = 0;
            v67 = 0;
            v68 = u128(0x1, 0x0);
            v69 = 0;
            v70 = u128(0x3, 0x2);
            do {
                v71 = v_sgt64x2(v68 ^ u128(0x8000000000000000, 0x8000000000000000), v64);
                if (((uint8_t)~(uint32_t)v71 & 1) == 0) {
                    v72 = v71;
                } else {
                    v72 = *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v69 >> 6) << 3) + 72);
                }
                if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v71, v71, 2, 2, 2, 2) ^ v60) >> 32) & 1) == 0), 0)) {
                    v73 = 0;
                } else {
                    v74 = v_shuffle32x8(zext256_128(v72), zext256_128(insert128(v72, *(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v69 >> 6) << 3) + 72), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v72 = trunc128_256(v74);
                    v73 = extract128_256(v74, 128);
                }
                v75 = concat256_128(v70, v68);
                v76 = v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v65);
                v77 = extract64_256(v76, 128);
                if (((uint8_t)((v_shuffle64x2(v77, v77, 0, 0) ^ v60) >> 64) & 1) != 0) {
                    v78 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v69 >> 6) << 3) + 72));
                    v79 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle64x4(v78, v78, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v72 = trunc128_256(v79);
                    v73 = extract128_256(v79, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v76, 128), extract128_256(v76, 128), 2, 2, 2, 2) ^ v60) >> 96) & 1) != 0) {
                    v80 = zext256_64(*(uint64_u *)(local_148 + ((uint64_t)((uint32_t)v69 >> 6) << 3) + 72));
                    v81 = v_shuffle32x8(concat256_128(v73, v72), v_shuffle64x4(v80, v80, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v72 = trunc128_256(v81);
                    v73 = extract128_256(v81, 128);
                }
                v82 = v_add64x4(v75, v256(0x4, 0x4, 0x4, 0x4));
                v83 = and256(not256(v76), v_shl64x4(v_lshrv64x4(concat256_128(v73, v72), and256(v75, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v69,   a3,   trunc128_256(v83),   extract128_256(v83, 128),   &v84,   &v85);
                v69 = v69 + 4;
                v86 = concat256_128(v67, v66);
                v87 = or256(v86, concat256_128(v84, v85));
                v66 = trunc128_256(v87);
                v67 = extract128_256(v87, 128);
                v68 = trunc128_256(v82);
                v70 = extract128_256(v82, 128);
            } while (v61 != v69);
            v88 = v_select64x4(v76, v86, v87);
            v89 = trunc128_256(v88) | extract128_256(v88, 128);
            v59 = v89 | v_shuffle32x4(v89, v89, 2, 3, 6, 7);
        }
        *(uint64_u *)&local_148[80] = v59;
    continue_b22:
        v90 = a1->f0x8_32;
        v38 = v38 + 1;
    } while (v38 < (v90 > 63 ? 64 : v90));
    return;
}

int32_t sub_144ef74d0(struct s_144ef74d0_0 *a1, uint64_t a2, struct s_144ef74d0_2 *a3, struct s_144ef74d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm3;
    int32_t v1, v32, v65, v98, v134, v172, v209, v242, v274, v314, v347, v379, v424, v436, v445, v479,
        v484, v493, v516, v556, v589, v625, v658, v702, v738, v773, v816;
    uint64_t v2, v3, v4, v7, v8, v9, v33, v34, v35, v66, v67, v68, v99, v100, v101, v102, v130, v133,
        v135, v136, v137, v145, v173, v174, v175, v203, v207, v210, v211, v212, v240, v243, v244, v245,
        v275, v276, v277, v306, v307, v308, v309, v315, v316, v317, v348, v349, v350, v380, v381, v382,
        v390, v415, v416, v417, v420, v421, v425, v427, v431, v432, v435, v437, v439, v440, v441, v442,
        v443, v446, v447, v455, v476, v483, v485, v487, v495, v500, v501, v502, v503, v504, v505, v506,
        v508, v514, v517, v525, v550, v552, v553, v554, v557, v558, v559, v567, v590, v591, v592, v600,
        v623, v626, v627, v628, v636, v659, v660, v661, v662, v670, v691, v692, v703, v704, v705, v706,
        v714, v735, v736, v739, v740, v741, v749, v770, v771, v774, v775, v776, v784, v811, v817, v818,
        v819, v821, v829;
    void *v5, *v10, *v31, *v64, *v97, *v171, *v208, *v241, *v273, *v313, *v346, *v378, *v444, *v481, *v482,
        *v488, *v492, *v507, *v515, *v555, *v588, *v624, *v657, *v699, *v701, *v737, *v772, *v805, *v806,
        *v815;
    uint32_t v6, v204, v311, v412, v422, v423, v426, v428, v429, v430, v433, v438, v486, v489, v490, v491,
        v494, v497, v498, v499, v512, v551, v622, v694, v697, v698, v814;
    uint128_t v11, v12, v13, v14, v15, v16, v23, v24, v25, v26, v30, v38, v40, v41, v42, v43, v44, v45,
        v46, v50, v57, v58, v62, v71, v73, v74, v75, v76, v77, v78, v79, v83, v90, v91, v95, v105, v107,
        v108, v109, v110, v111, v112, v113, v117, v124, v125, v129, v140, v142, v143, v144, v146, v147,
        v148, v149, v153, v161, v162, v166, v167, v168, v169, v170, v178, v180, v181, v182, v183, v184,
        v185, v186, v190, v197, v198, v202, v215, v217, v218, v219, v220, v221, v222, v223, v227, v234,
        v235, v239, v248, v250, v251, v252, v253, v254, v255, v256, v260, v267, v268, v272, v280, v282,
        v283, v284, v285, v286, v287, v288, v292, v299, v300, v304, v320, v322, v323, v324, v325, v326,
        v327, v328, v332, v339, v340, v344, v353, v355, v356, v357, v358, v359, v360, v361, v365, v372,
        v373, v377, v385, v387, v388, v389, v391, v392, v393, v394, v398, v405, v406, v410, v450, v452,
        v453, v454, v456, v457, v458, v459, v463, v470, v471, v475, v520, v522, v523, v524, v526, v527,
        v528, v529, v533, v540, v541, v545, v547, v548, v549, v562, v564, v565, v566, v568, v569, v570,
        v571, v575, v582, v583, v587, v595, v597, v598, v599, v601, v602, v603, v604, v608, v615, v616,
        v620, v631, v633, v634, v635, v637, v638, v639, v640, v644, v651, v652, v656, v665, v667, v668,
        v669, v671, v672, v673, v674, v678, v685, v686, v690, v709, v711, v712, v713, v715, v716, v717,
        v718, v722, v729, v730, v734, v744, v746, v747, v748, v750, v751, v752, v753, v757, v764, v765,
        v769, v779, v781, v782, v783, v785, v786, v787, v788, v792, v799, v800, v804, v807, v808, v809,
        v810, v820, v824, v826, v827, v828, v830, v831, v832, v833, v837, v844, v845, v849;
    v256_t v17, v18, v19, v20, v21, v22, v27, v28, v29, v36, v37, v39, v47, v48, v49, v51, v52, v53, v54,
        v55, v56, v59, v60, v61, v69, v70, v72, v80, v81, v82, v84, v85, v86, v87, v88, v89, v92, v93,
        v94, v103, v104, v106, v114, v115, v116, v118, v119, v120, v121, v122, v123, v126, v127, v128,
        v138, v139, v141, v150, v151, v152, v154, v155, v157, v158, v159, v160, v163, v164, v165, v176,
        v177, v179, v187, v188, v189, v191, v192, v193, v194, v195, v196, v199, v200, v201, v213, v214,
        v216, v224, v225, v226, v228, v229, v230, v231, v232, v233, v236, v237, v238, v246, v247, v249,
        v257, v258, v259, v261, v262, v263, v264, v265, v266, v269, v270, v271, v278, v279, v281, v289,
        v290, v291, v293, v294, v295, v296, v297, v298, v301, v302, v303, v318, v319, v321, v329, v330,
        v331, v333, v334, v335, v336, v337, v338, v341, v342, v343, v351, v352, v354, v362, v363, v364,
        v366, v367, v368, v369, v370, v371, v374, v375, v376, v383, v384, v386, v395, v396, v397, v399,
        v400, v401, v402, v403, v404, v407, v408, v409, v448, v449, v451, v460, v461, v462, v464, v465,
        v466, v467, v468, v469, v472, v473, v474, v518, v519, v521, v530, v531, v532, v534, v535, v536,
        v537, v538, v539, v542, v543, v544, v560, v561, v563, v572, v573, v574, v576, v577, v578, v579,
        v580, v581, v584, v585, v586, v593, v594, v596, v605, v606, v607, v609, v610, v611, v612, v613,
        v614, v617, v618, v619, v629, v630, v632, v641, v642, v643, v645, v646, v647, v648, v649, v650,
        v653, v654, v655, v663, v664, v666, v675, v676, v677, v679, v680, v681, v682, v683, v684, v687,
        v688, v689, v707, v708, v710, v719, v720, v721, v723, v724, v725, v726, v727, v728, v731, v732,
        v733, v742, v743, v745, v754, v755, v756, v758, v759, v760, v761, v762, v763, v766, v767, v768,
        v777, v778, v780, v789, v790, v791, v793, v794, v795, v796, v797, v798, v801, v802, v803, v822,
        v823, v825, v834, v835, v836, v838, v839, v840, v841, v842, v843, v846, v847, v848;
    struct s_144ef74d0_38 *v63;
    struct s_144ef74d0_46 *v96;
    struct s_144ef74d0_32 *v131;
    int8_t v132, v156, v310, v312, v411, v418, v419, v434, v509, v813;
    struct s_144ef74d0_47 *v205;
    struct s_144ef62d0_0 *v206;
    struct s_144ef74d0_39 *v305;
    uint16_t v345;
    struct s_144ef74d0_33 *v413;
    struct s_144ef74d0_34 *v414;
    bool v477;
    struct s_144ef74d0_36 *v478, *v510, *v546;
    struct s_144ef74d0_35 *v480;
    struct s_144ef74d0_45 *v496;
    struct s_144fe0120_1 *v511;
    struct s_144efaed0_0 *v513;
    struct s_144ef74d0_44 *v621;
    struct s_144ef74d0_40 *v693;
    struct s_144ef74d0_43 *v695;
    struct s_144ef74d0_41 *v696;
    struct s_144ef74d0_42 *v700;
    struct s_144ef74d0_37 *v812;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint32_t local_184;
    uint8_t local_180[8];
    uint8_t local_178[16];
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

    v1 = a3->f0xb0_32;
    v2 = a4->f0x10_64;
    if (((uint32_t)v2 & 0x200) != 0) {
        if ((uint8_t)sub_144e72540(a1->f0x9c_32) == 0) {
            v3 = (uint64_t)a4;
            v4 = a2;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1456a4260(a4, 512, __noarg, xmm3) == 0), 1)) {
                return 0;
            }
            v2 = a4->f0x10_64;
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
            v4 = __clobbered_rdx;
        }
    } else {
        v3 = (uint64_t)a4;
        v4 = a2;
    }
    if (__builtin_expect(!!(((uint32_t)v2 & 0x4000) != 0 && (a1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
        if ((uint8_t)sub_1456a4260(a4, 0x4000, __noarg, xmm3) == 0) {
            return 0;
        }
        v2 = a4->f0x10_64;
        v4 = __clobbered_rdx;
        v3 = __clobbered_r9;
        xmm3 = __clobbered_xmm3;
    }
    if (__builtin_expect(!!(((uint32_t)v2 & 0x100) != 0), 1)) {
        if ((uint8_t)sub_144e72540(a1->f0x9c_32) == 0) {
            v5 = (void *)a4->f0x0_64;
            v6 = *(uint32_u *)(v5 + 176);
            if ((int32_t)v6 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v2 = 0;
                a4->f0x10_64 = v2;
                v4 = (int32_t)v6;
            } else {
                v7 = 0;
                do {
                    if ((*(uint8_t *)(v5 + (v7 << 3) + 1) & 1) != 0) {
                        v3 = (uint32_t)v7 >> 6;
                        v8 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v8 = *(uint64_u *)v8 & rol64(0xfffffffffffffffe, (uint8_t)v7 & 0x3f);
                    }
                    v7 = v7 + 1;
                } while ((uint64_t)(int32_t)v6 != v7);
                if (__builtin_expect(!!(a4->f0x8_64 == 0), 0)) {
                    return 0;
                }
                if (__builtin_expect(!!(v6 < 8), 0)) {
                    v9 = 0;
                    v2 = 0;
                } else {
                    v10 = v5 + 32;
                    v9 = v6 & 0x7ffffff8;
                    v3 = 0;
                    v11 = u128(0x1, 0x0);
                    v12 = u128(0x3, 0x2);
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    do {
                        v17 = concat256_128(v12, v11);
                        v18 = v_add64x4(v17, v256(0x8, 0x8, 0x8, 0x8));
                        v19 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
                        v21 = v_shl64x4(v_lshrv64x4(v20, and256(v_add64x4(v17, v256(0x4, 0x4, 0x4, 0x4)), v256(0x3f, 0x3f, 0x3f, 0x3f))), 63);
                        v22 = v_shl64x4(v_lshrv64x4(v20, and256(v17, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63);
                        __unknown("unlifted vpmaskmovq mem=read",   v10,   v3,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
                        __unknown("unlifted vpmaskmovq mem=read",   v10,   v3,   trunc128_256(v21),   extract128_256(v21, 128),   &v25,   &v26);
                        v3 = v3 + 8;
                        v27 = or256(concat256_128(v14, v13), concat256_128(v23, v24));
                        v28 = or256(concat256_128(v16, v15), concat256_128(v25, v26));
                        v11 = trunc128_256(v18);
                        v12 = extract128_256(v18, 128);
                        v13 = trunc128_256(v27);
                        v14 = extract128_256(v27, 128);
                        v15 = trunc128_256(v28);
                        v16 = extract128_256(v28, 128);
                    } while (v9 != v3);
                    v29 = or256(v28, v27);
                    v30 = trunc128_256(v29) | extract128_256(v29, 128);
                    v2 = v30 | v_shuffle32x4(v30, v30, 2, 3, 2, 3);
                    if (v9 == (uint64_t)(int32_t)v6) {
                        xmm3 = u128(0x3f, 0x3f);
                        a4->f0x10_64 = v2;
                        v4 = (int32_t)v6;
                        goto L_b20;
                    }
                    xmm3 = u128(0x3f, 0x3f);
                }
                do {
                    if ((*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v9 >> 6) << 3) + 8) >> (v9 & 0x3f)) & 1) {
                        v2 = v2 | *(uint64_u *)(v5 + (v9 << 3));
                    }
                    v9 = v9 + 1;
                } while ((uint64_t)(int32_t)v6 != v9);
                a4->f0x10_64 = v2;
                v4 = (int32_t)v6;
            }
        }
    }
L_b20:
    if (((uint8_t)v2 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1400825f0(a1) == 0), 1)) {
            v31 = (void *)a4->f0x0_64;
            v32 = *(uint32_u *)(v31 + 176);
            if (v32 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v2 = 0;
                v4 = v32;
                v3 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
            } else {
                v33 = 0;
                v3 = __clobbered_r9;
                do {
                    if (__builtin_expect(!!((*(uint8_t *)(v31 + (v33 << 3)) & 1) != 0), 0)) {
                        v3 = (uint32_t)v33 >> 6;
                        v34 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v34 = *(uint64_u *)v34 & rol64(0xfffffffffffffffe, (uint8_t)v33 & 0x3f);
                    }
                    v33 = v33 + 1;
                } while ((uint64_t)v32 != v33);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v35 = (uint32_t)(v32 + 3) & 0xfffffffc;
                v36 = zext256_64((uint64_t)((int64_t)v32 - 1));
                v37 = v_shuffle64x4(v36, v36, 0, 0, 0, 0);
                v38 = trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000);
                v39 = xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v40 = 0;
                v41 = 0;
                v42 = u128(0x1, 0x0);
                v4 = 0;
                v43 = u128(0x3, 0x2);
                do {
                    v44 = v_sgt64x2(v42 ^ u128(0x8000000000000000, 0x8000000000000000), v38);
                    if (((uint8_t)~(uint32_t)v44 & 1) == 0) {
                        v45 = v44;
                    } else {
                        v45 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v44, v44, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v46 = 0;
                    } else {
                        v47 = v_shuffle32x8(zext256_128(v45), zext256_128(insert128(v45, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v45 = trunc128_256(v47);
                        v46 = extract128_256(v47, 128);
                    }
                    v48 = concat256_128(v43, v42);
                    v49 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
                    v50 = extract64_256(v49, 128);
                    if (((uint8_t)((v_shuffle64x2(v50, v50, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v51 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v52 = v_shuffle32x8(concat256_128(v46, v45), v_shuffle64x4(v51, v51, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v45 = trunc128_256(v52);
                        v46 = extract128_256(v52, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v49, 128), extract128_256(v49, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v53 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v54 = v_shuffle32x8(concat256_128(v46, v45), v_shuffle64x4(v53, v53, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v45 = trunc128_256(v54);
                        v46 = extract128_256(v54, 128);
                    }
                    v55 = v_add64x4(v48, v256(0x4, 0x4, 0x4, 0x4));
                    v56 = and256(not256(v49), v_shl64x4(v_lshrv64x4(concat256_128(v46, v45), and256(v48, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v31,   v4,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
                    v4 = v4 + 4;
                    v59 = concat256_128(v41, v40);
                    v60 = or256(v59, concat256_128(v57, v58));
                    v40 = trunc128_256(v60);
                    v41 = extract128_256(v60, 128);
                    v42 = trunc128_256(v55);
                    v43 = extract128_256(v55, 128);
                } while (v35 != v4);
                v61 = v_select64x4(v49, v59, v60);
                v62 = trunc128_256(v61) | extract128_256(v61, 128);
                v2 = v62 | v_shuffle32x4(v62, v62, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v2;
        } else {
            v2 = a4->f0x10_64;
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
        }
    }
    if ((v2 >> 33) & 1) {
        v63 = (struct s_144ef74d0_38 *)sub_144edb7b0(a1->f0x9c_32);
        if (v63 == NULL || (v63->f0x15c9_8 & 0x20) == 0) {
            v64 = (void *)a4->f0x0_64;
            v65 = *(uint32_u *)(v64 + 176);
            if (__builtin_expect(!!(v65 < 1), 0)) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v2 = 0;
                v4 = v65;
            } else {
                v66 = 0;
                do {
                    if ((*(uint64_u *)(v64 + (v66 << 3)) & 0x200000000) != 0) {
                        v3 = rol64(0xfffffffffffffffe, (uint8_t)v66 & 0x3f);
                        v67 = (uint64_t)a4 + ((uint64_t)((uint32_t)v66 >> 6) << 3) + 8;
                        *(uint64_u *)v67 = *(uint64_u *)v67 & v3;
                    }
                    v66 = v66 + 1;
                } while ((uint64_t)v65 != v66);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v68 = (uint32_t)(v65 + 3) & 0xfffffffc;
                v69 = zext256_64((uint64_t)((int64_t)v65 - 1));
                v70 = v_shuffle64x4(v69, v69, 0, 0, 0, 0);
                v71 = trunc128_256(v70) ^ u128(0x8000000000000000, 0x8000000000000000);
                v72 = xor256(v70, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v73 = 0;
                v74 = 0;
                v75 = u128(0x1, 0x0);
                v4 = 0;
                v76 = u128(0x3, 0x2);
                do {
                    v77 = v_sgt64x2(v75 ^ u128(0x8000000000000000, 0x8000000000000000), v71);
                    if (((uint8_t)~(uint32_t)v77 & 1) == 0) {
                        v78 = v77;
                    } else {
                        v78 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v77, v77, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v79 = 0;
                    } else {
                        v80 = v_shuffle32x8(zext256_128(v78), zext256_128(insert128(v78, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v78 = trunc128_256(v80);
                        v79 = extract128_256(v80, 128);
                    }
                    v81 = concat256_128(v76, v75);
                    v82 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72);
                    v83 = extract64_256(v82, 128);
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle64x2(v83, v83, 0, 0) ^ xmm3) >> 64) & 1) != 0), 0)) {
                        v84 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v85 = v_shuffle32x8(concat256_128(v79, v78), v_shuffle64x4(v84, v84, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v78 = trunc128_256(v85);
                        v79 = extract128_256(v85, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v82, 128), extract128_256(v82, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v86 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v87 = v_shuffle32x8(concat256_128(v79, v78), v_shuffle64x4(v86, v86, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v78 = trunc128_256(v87);
                        v79 = extract128_256(v87, 128);
                    }
                    v88 = v_add64x4(v81, v256(0x4, 0x4, 0x4, 0x4));
                    v89 = and256(not256(v82), v_shl64x4(v_lshrv64x4(concat256_128(v79, v78), and256(v81, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v64,   v4,   trunc128_256(v89),   extract128_256(v89, 128),   &v90,   &v91);
                    v4 = v4 + 4;
                    v92 = concat256_128(v74, v73);
                    v93 = or256(v92, concat256_128(v90, v91));
                    v73 = trunc128_256(v93);
                    v74 = extract128_256(v93, 128);
                    v75 = trunc128_256(v88);
                    v76 = extract128_256(v88, 128);
                } while (v68 != v4);
                v94 = v_select64x4(v82, v92, v93);
                v95 = trunc128_256(v94) | extract128_256(v94, 128);
                v2 = v95 | v_shuffle32x4(v95, v95, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v2;
        }
    }
    if (((uint32_t)v2 & 0x2000000) != 0) {
        v96 = (struct s_144ef74d0_46 *)sub_144ef6110(a1->f0x9c_32);
        if (v96 != NULL) {
            if (sub_144f81f90(v96->f0x128_32) != 0) {
                v4 = __clobbered_rdx;
                v3 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
                goto L_b23;
            }
            xmm3 = __clobbered_xmm3;
            v3 = __clobbered_r9;
        }
        v97 = (void *)a4->f0x0_64;
        v98 = *(uint32_u *)(v97 + 176);
        if (v98 < 1) {
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            v99 = 0;
            v4 = v98;
            a4->f0x10_64 = v99;
        } else {
            v100 = 0;
            do {
                if (__builtin_expect(!!((*(uint8_t *)(v97 + (v100 << 3) + 3) & 2) != 0), 0)) {
                    v3 = (uint32_t)v100 >> 6;
                    v101 = (uint64_t)a4 + (v3 << 3) + 8;
                    *(uint64_u *)v101 = *(uint64_u *)v101 & rol64(0xfffffffffffffffe, (uint8_t)v100 & 0x3f);
                }
                v100 = v100 + 1;
            } while ((uint64_t)v98 != v100);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v102 = (uint32_t)(v98 + 3) & 0xfffffffc;
            v103 = zext256_64((uint64_t)((int64_t)v98 - 1));
            v104 = v_shuffle64x4(v103, v103, 0, 0, 0, 0);
            v105 = trunc128_256(v104) ^ u128(0x8000000000000000, 0x8000000000000000);
            v106 = xor256(v104, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v107 = 0;
            v108 = 0;
            v109 = u128(0x1, 0x0);
            v4 = 0;
            v110 = u128(0x3, 0x2);
            do {
                v111 = v_sgt64x2(v109 ^ u128(0x8000000000000000, 0x8000000000000000), v105);
                if (((uint8_t)~(uint32_t)v111 & 1) == 0) {
                    v112 = v111;
                } else {
                    v112 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                }
                if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v111, v111, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                    v113 = 0;
                } else {
                    v114 = v_shuffle32x8(zext256_128(v112), zext256_128(insert128(v112, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v112 = trunc128_256(v114);
                    v113 = extract128_256(v114, 128);
                }
                v115 = concat256_128(v110, v109);
                v116 = v_sgt64x4(xor256(v115, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v106);
                v117 = extract64_256(v116, 128);
                if (((uint8_t)((v_shuffle64x2(v117, v117, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v118 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                    v119 = v_shuffle32x8(concat256_128(v113, v112), v_shuffle64x4(v118, v118, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v112 = trunc128_256(v119);
                    v113 = extract128_256(v119, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v116, 128), extract128_256(v116, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v120 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                    v121 = v_shuffle32x8(concat256_128(v113, v112), v_shuffle64x4(v120, v120, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v112 = trunc128_256(v121);
                    v113 = extract128_256(v121, 128);
                }
                v122 = v_add64x4(v115, v256(0x4, 0x4, 0x4, 0x4));
                v123 = and256(not256(v116), v_shl64x4(v_lshrv64x4(concat256_128(v113, v112), and256(v115, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v97,   v4,   trunc128_256(v123),   extract128_256(v123, 128),   &v124,   &v125);
                v4 = v4 + 4;
                v126 = concat256_128(v108, v107);
                v127 = or256(v126, concat256_128(v124, v125));
                v107 = trunc128_256(v127);
                v108 = extract128_256(v127, 128);
                v109 = trunc128_256(v122);
                v110 = extract128_256(v122, 128);
            } while (v102 != v4);
            v128 = v_select64x4(v116, v126, v127);
            v129 = trunc128_256(v128) | extract128_256(v128, 128);
            v130 = v129 | v_shuffle32x4(v129, v129, 2, 3, 6, 7);
            a4->f0x10_64 = v130;
        }
    }
L_b23:
    v131 = (struct s_144ef74d0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v131 == NULL) {
        v132 = 0;
    } else {
        v132 = v131->f0xe42_8 >> 7;
    }
    v133 = a4->f0x10_64;
    if (((((uint32_t)v133 & 0x20000) == 0) | v132) == 0) {
        v4 = a4->f0x0_64;
        v134 = *(uint32_u *)(v4 + 176);
        if (v134 < 1) {
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            v133 = 0;
        } else {
            v135 = 0;
            do {
                if ((*(uint8_t *)(v4 + (v135 << 3) + 2) & 2) != 0) {
                    v136 = (uint64_t)a4 + ((uint64_t)((uint32_t)v135 >> 6) << 3) + 8;
                    *(uint64_u *)v136 = *(uint64_u *)v136 & rol64(0xfffffffffffffffe, (uint8_t)v135 & 0x3f);
                }
                v135 = v135 + 1;
            } while ((uint64_t)v134 != v135);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v137 = (uint32_t)(v134 + 3) & 0xfffffffc;
            v138 = zext256_64((uint64_t)((int64_t)v134 - 1));
            v139 = v_shuffle64x4(v138, v138, 0, 0, 0, 0);
            v140 = trunc128_256(v139) ^ u128(0x8000000000000000, 0x8000000000000000);
            v141 = xor256(v139, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v142 = 0;
            v143 = 0;
            v144 = u128(0x1, 0x0);
            v145 = 0;
            v146 = u128(0x3, 0x2);
            do {
                v147 = v_sgt64x2(v144 ^ u128(0x8000000000000000, 0x8000000000000000), v140);
                if (((uint8_t)~(uint32_t)v147 & 1) == 0) {
                    v148 = v147;
                } else {
                    v148 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v145 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v147, v147, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v149 = 0;
                } else {
                    v150 = v_shuffle32x8(zext256_128(v148), zext256_128(insert128(v148, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v145 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v148 = trunc128_256(v150);
                    v149 = extract128_256(v150, 128);
                }
                v151 = concat256_128(v146, v144);
                v152 = v_sgt64x4(xor256(v151, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v141);
                v153 = extract64_256(v152, 128);
                if (((uint8_t)((v_shuffle64x2(v153, v153, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v154 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v145 >> 6) << 3) + 8));
                    v155 = v_shuffle32x8(concat256_128(v149, v148), v_shuffle64x4(v154, v154, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v148 = trunc128_256(v155);
                    v149 = extract128_256(v155, 128);
                }
                v156 = (uint8_t)((v_shuffle32x4(extract128_256(v152, 128), extract128_256(v152, 128), 2, 2, 2, 2) ^ xmm3) >> 96);
                if ((v156 & 1) == 0) {
                    v3 = v156;
                } else {
                    v3 = (uint32_t)v145 >> 6;
                    v157 = zext256_64(*(uint64_u *)((void *)a4 + (v3 << 3) + 8));
                    v158 = v_shuffle32x8(concat256_128(v149, v148), v_shuffle64x4(v157, v157, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v148 = trunc128_256(v158);
                    v149 = extract128_256(v158, 128);
                }
                v159 = v_add64x4(v151, v256(0x4, 0x4, 0x4, 0x4));
                v160 = and256(not256(v152), v_shl64x4(v_lshrv64x4(concat256_128(v149, v148), and256(v151, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v4,   v145,   trunc128_256(v160),   extract128_256(v160, 128),   &v161,   &v162);
                v145 = v145 + 4;
                v163 = concat256_128(v143, v142);
                v164 = or256(v163, concat256_128(v161, v162));
                v142 = trunc128_256(v164);
                v143 = extract128_256(v164, 128);
                v144 = trunc128_256(v159);
                v146 = extract128_256(v159, 128);
            } while (v137 != v145);
            v165 = v_select64x4(v152, v163, v164);
            v166 = trunc128_256(v165) | extract128_256(v165, 128);
            v133 = v166 | v_shuffle32x4(v166, v166, 2, 3, 6, 7);
        }
        a4->f0x10_64 = v133;
    }
    if ((v133 >> 44) & 1) {
        if (v132 == 0) {
            if ((uint8_t)sub_1456a4260(a4, 0x100000000000, __noarg, xmm3) == 0) {
                return 0;
            }
        }
        v167 = *(uint128_t *)((void *)a1 + 112);
        v168 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v167, v167, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_c8 = v_fmuladd32x4(v_shuffle64x2(v168, v168, 1, 3), 0x4200000042000000, v167);
        sub_140082ad0(local_178, &local_c8);
        v169 = v_fadd32x4((uint128_t)*(uint64_u *)local_178, u128(0xbf000000bf000000, 0xbf000000bf000000));
        v170 = v_fmul32x4(v169, v169);
        if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7)))) > 0.2f)) {
            v133 = a4->f0x10_64;
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
        } else {
            v171 = (void *)a4->f0x0_64;
            v172 = *(uint32_u *)(v171 + 176);
            if (v172 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v133 = 0;
                v4 = v172;
                v3 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
            } else {
                v173 = 0;
                v3 = __clobbered_r9;
                do {
                    if (__builtin_expect(!!((*(uint64_u *)(v171 + (v173 << 3)) & 0x100000000000) != 0), 0)) {
                        v3 = (uint32_t)v173 >> 6;
                        v174 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v174 = *(uint64_u *)v174 & rol64(0xfffffffffffffffe, (uint8_t)v173 & 0x3f);
                    }
                    v173 = v173 + 1;
                } while ((uint64_t)v172 != v173);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v175 = (uint32_t)(v172 + 3) & 0xfffffffc;
                v176 = zext256_64((uint64_t)((int64_t)v172 - 1));
                v177 = v_shuffle64x4(v176, v176, 0, 0, 0, 0);
                v178 = trunc128_256(v177) ^ u128(0x8000000000000000, 0x8000000000000000);
                v179 = xor256(v177, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v180 = 0;
                v181 = 0;
                v182 = u128(0x1, 0x0);
                v4 = 0;
                v183 = u128(0x3, 0x2);
                do {
                    v184 = v_sgt64x2(v182 ^ u128(0x8000000000000000, 0x8000000000000000), v178);
                    if (((uint8_t)~(uint32_t)v184 & 1) == 0) {
                        v185 = v184;
                    } else {
                        v185 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v184, v184, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v186 = 0;
                    } else {
                        v187 = v_shuffle32x8(zext256_128(v185), zext256_128(insert128(v185, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v185 = trunc128_256(v187);
                        v186 = extract128_256(v187, 128);
                    }
                    v188 = concat256_128(v183, v182);
                    v189 = v_sgt64x4(xor256(v188, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v179);
                    v190 = extract64_256(v189, 128);
                    if (((uint8_t)((v_shuffle64x2(v190, v190, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v191 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v192 = v_shuffle32x8(concat256_128(v186, v185), v_shuffle64x4(v191, v191, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v185 = trunc128_256(v192);
                        v186 = extract128_256(v192, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v189, 128), extract128_256(v189, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v193 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v194 = v_shuffle32x8(concat256_128(v186, v185), v_shuffle64x4(v193, v193, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v185 = trunc128_256(v194);
                        v186 = extract128_256(v194, 128);
                    }
                    v195 = v_add64x4(v188, v256(0x4, 0x4, 0x4, 0x4));
                    v196 = and256(not256(v189), v_shl64x4(v_lshrv64x4(concat256_128(v186, v185), and256(v188, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v171,   v4,   trunc128_256(v196),   extract128_256(v196, 128),   &v197,   &v198);
                    v4 = v4 + 4;
                    v199 = concat256_128(v181, v180);
                    v200 = or256(v199, concat256_128(v197, v198));
                    v180 = trunc128_256(v200);
                    v181 = extract128_256(v200, 128);
                    v182 = trunc128_256(v195);
                    v183 = extract128_256(v195, 128);
                } while (v175 != v4);
                v201 = v_select64x4(v189, v199, v200);
                v202 = trunc128_256(v201) | extract128_256(v201, 128);
                v133 = v202 | v_shuffle32x4(v202, v202, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v133;
        }
    }
    if (((uint32_t)v133 & 0x40000) != 0) {
        v203 = sub_144f3aef0(a1->f0x9c_32);
        if (v203 != 0) {
            if ((uint32_t)sub_1450e52e0(v203 + 16, 35) == 0) {
                v4 = 35;
            } else {
                if ((uint8_t)sub_1456a4260(a4, 0x40000, __noarg, xmm3) == 0) {
                    return 0;
                }
                v4 = __clobbered_rdx;
                v3 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
            }
        }
    }
    if ((a4->f0x11_8 & 0x20) != 0) {
        v204 = a1->f0x9c_32;
        v205 = (struct s_144ef74d0_47 *)sub_144ef6110(v204);
        v206 = (struct s_144ef62d0_0 *)sub_144e59150(v204);
        if ((uint8_t)sub_144ef62d0(v206, 0) != 0) {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            if (v205 != NULL) {
                if (sub_144f81f90(v205->f0x128_32) != 0) {
                    v4 = __clobbered_rdx;
                    v3 = __clobbered_r9;
                    xmm3 = __clobbered_xmm3;
                    goto L_b29;
                }
                xmm3 = __clobbered_xmm3;
            }
            if ((uint8_t)sub_1456a4260(a4, 8192, __noarg, xmm3) == 0) {
                return 0;
            }
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
        }
    }
L_b29:
    v207 = a4->f0x10_64;
    if (((uint8_t)v207 & 8) != 0) {
        if ((uint8_t)sub_144efae10(a1->f0x9c_32) == 0) {
            v208 = (void *)a4->f0x0_64;
            v209 = *(uint32_u *)(v208 + 176);
            if (v209 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v207 = 0;
                v4 = v209;
                v3 = __clobbered_r9;
            } else {
                v210 = 0;
                v3 = __clobbered_r9;
                do {
                    if ((*(uint8_t *)(v208 + (v210 << 3)) & 8) != 0) {
                        v3 = (uint32_t)v210 >> 6;
                        v211 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v211 = *(uint64_u *)v211 & rol64(0xfffffffffffffffe, (uint8_t)v210 & 0x3f);
                    }
                    v210 = v210 + 1;
                } while ((uint64_t)v209 != v210);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v212 = (uint32_t)(v209 + 3) & 0xfffffffc;
                v213 = zext256_64((uint64_t)((int64_t)v209 - 1));
                v214 = v_shuffle64x4(v213, v213, 0, 0, 0, 0);
                v215 = trunc128_256(v214) ^ u128(0x8000000000000000, 0x8000000000000000);
                v216 = xor256(v214, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v217 = 0;
                v218 = 0;
                v219 = u128(0x1, 0x0);
                v4 = 0;
                v220 = u128(0x3, 0x2);
                do {
                    v221 = v_sgt64x2(v219 ^ u128(0x8000000000000000, 0x8000000000000000), v215);
                    if (((uint8_t)~(uint32_t)v221 & 1) == 0) {
                        v222 = v221;
                    } else {
                        v222 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v221, v221, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v223 = 0;
                    } else {
                        v224 = v_shuffle32x8(zext256_128(v222), zext256_128(insert128(v222, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v222 = trunc128_256(v224);
                        v223 = extract128_256(v224, 128);
                    }
                    v225 = concat256_128(v220, v219);
                    v226 = v_sgt64x4(xor256(v225, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v216);
                    v227 = extract64_256(v226, 128);
                    if (((uint8_t)((v_shuffle64x2(v227, v227, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v228 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v229 = v_shuffle32x8(concat256_128(v223, v222), v_shuffle64x4(v228, v228, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v222 = trunc128_256(v229);
                        v223 = extract128_256(v229, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v226, 128), extract128_256(v226, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v230 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v231 = v_shuffle32x8(concat256_128(v223, v222), v_shuffle64x4(v230, v230, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v222 = trunc128_256(v231);
                        v223 = extract128_256(v231, 128);
                    }
                    v232 = v_add64x4(v225, v256(0x4, 0x4, 0x4, 0x4));
                    v233 = and256(not256(v226), v_shl64x4(v_lshrv64x4(concat256_128(v223, v222), and256(v225, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v208,   v4,   trunc128_256(v233),   extract128_256(v233, 128),   &v234,   &v235);
                    v4 = v4 + 4;
                    v236 = concat256_128(v218, v217);
                    v237 = or256(v236, concat256_128(v234, v235));
                    v217 = trunc128_256(v237);
                    v218 = extract128_256(v237, 128);
                    v219 = trunc128_256(v232);
                    v220 = extract128_256(v232, 128);
                } while (v212 != v4);
                v238 = v_select64x4(v226, v236, v237);
                v239 = trunc128_256(v238) | extract128_256(v238, 128);
                v207 = v239 | v_shuffle32x4(v239, v239, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v207;
        } else {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        }
    }
    if ((v207 >> 34) & 1) {
        v240 = sub_144f3aef0(a1->f0x9c_32);
        if (v240 != 0) {
            if ((uint32_t)sub_1450e52e0(v240 + 16, 46) == 0) {
                v241 = (void *)a4->f0x0_64;
                v242 = *(uint32_u *)(v241 + 176);
                if (v242 < 1) {
                    if (a4->f0x8_64 == 0) {
                        return 0;
                    }
                    v207 = 0;
                    v4 = v242;
                } else {
                    v243 = 0;
                    do {
                        if ((*(uint64_u *)(v241 + (v243 << 3)) & 0x400000000) != 0) {
                            v3 = rol64(0xfffffffffffffffe, (uint8_t)v243 & 0x3f);
                            v244 = (uint64_t)a4 + ((uint64_t)((uint32_t)v243 >> 6) << 3) + 8;
                            *(uint64_u *)v244 = *(uint64_u *)v244 & v3;
                        }
                        v243 = v243 + 1;
                    } while ((uint64_t)v242 != v243);
                    if (a4->f0x8_64 == 0) {
                        return 0;
                    }
                    xmm3 = v_eq32x4(xmm3, xmm3);
                    v245 = (uint32_t)(v242 + 3) & 0xfffffffc;
                    v246 = zext256_64((uint64_t)((int64_t)v242 - 1));
                    v247 = v_shuffle64x4(v246, v246, 0, 0, 0, 0);
                    v248 = trunc128_256(v247) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v249 = xor256(v247, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v250 = 0;
                    v251 = 0;
                    v252 = u128(0x1, 0x0);
                    v4 = 0;
                    v253 = u128(0x3, 0x2);
                    do {
                        v254 = v_sgt64x2(v252 ^ u128(0x8000000000000000, 0x8000000000000000), v248);
                        if (((uint8_t)~(uint32_t)v254 & 1) == 0) {
                            v255 = v254;
                        } else {
                            v255 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                        }
                        if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v254, v254, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                            v256 = 0;
                        } else {
                            v257 = v_shuffle32x8(zext256_128(v255), zext256_128(insert128(v255, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                            v255 = trunc128_256(v257);
                            v256 = extract128_256(v257, 128);
                        }
                        v258 = concat256_128(v253, v252);
                        v259 = v_sgt64x4(xor256(v258, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v249);
                        v260 = extract64_256(v259, 128);
                        if (((uint8_t)((v_shuffle64x2(v260, v260, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                            v261 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                            v262 = v_shuffle32x8(concat256_128(v256, v255), v_shuffle64x4(v261, v261, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                            v255 = trunc128_256(v262);
                            v256 = extract128_256(v262, 128);
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v259, 128), extract128_256(v259, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                            v263 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                            v264 = v_shuffle32x8(concat256_128(v256, v255), v_shuffle64x4(v263, v263, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                            v255 = trunc128_256(v264);
                            v256 = extract128_256(v264, 128);
                        }
                        v265 = v_add64x4(v258, v256(0x4, 0x4, 0x4, 0x4));
                        v266 = and256(not256(v259), v_shl64x4(v_lshrv64x4(concat256_128(v256, v255), and256(v258, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                        __unknown("unlifted vpmaskmovq mem=read",   v241,   v4,   trunc128_256(v266),   extract128_256(v266, 128),   &v267,   &v268);
                        v4 = v4 + 4;
                        v269 = concat256_128(v251, v250);
                        v270 = or256(v269, concat256_128(v267, v268));
                        v250 = trunc128_256(v270);
                        v251 = extract128_256(v270, 128);
                        v252 = trunc128_256(v265);
                        v253 = extract128_256(v265, 128);
                    } while (v245 != v4);
                    v271 = v_select64x4(v259, v269, v270);
                    v272 = trunc128_256(v271) | extract128_256(v271, 128);
                    v207 = v272 | v_shuffle32x4(v272, v272, 2, 3, 6, 7);
                }
                a4->f0x10_64 = v207;
            } else {
                v207 = a4->f0x10_64;
                v4 = 46;
            }
        }
    }
    if ((v207 >> 20) & 1) {
        if ((uint8_t)sub_140082570(a1) != 0) {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            v273 = (void *)a4->f0x0_64;
            v274 = *(uint32_u *)(v273 + 176);
            if (v274 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v207 = 0;
                v4 = v274;
                v3 = __clobbered_r9;
            } else {
                v275 = 0;
                v3 = __clobbered_r9;
                do {
                    if ((*(uint8_t *)(v273 + (v275 << 3) + 2) & 0x10) != 0) {
                        v3 = (uint32_t)v275 >> 6;
                        v276 = (uint64_t)a4 + (v3 << 3) + 8;
                        *(uint64_u *)v276 = *(uint64_u *)v276 & rol64(0xfffffffffffffffe, (uint8_t)v275 & 0x3f);
                    }
                    v275 = v275 + 1;
                } while ((uint64_t)v274 != v275);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v277 = (uint32_t)(v274 + 3) & 0xfffffffc;
                v278 = zext256_64((uint64_t)((int64_t)v274 - 1));
                v279 = v_shuffle64x4(v278, v278, 0, 0, 0, 0);
                v280 = trunc128_256(v279) ^ u128(0x8000000000000000, 0x8000000000000000);
                v281 = xor256(v279, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v282 = 0;
                v283 = 0;
                v284 = u128(0x1, 0x0);
                v4 = 0;
                v285 = u128(0x3, 0x2);
                do {
                    v286 = v_sgt64x2(v284 ^ u128(0x8000000000000000, 0x8000000000000000), v280);
                    if (((uint8_t)~(uint32_t)v286 & 1) == 0) {
                        v287 = v286;
                    } else {
                        v287 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v286, v286, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v288 = 0;
                    } else {
                        v289 = v_shuffle32x8(zext256_128(v287), zext256_128(insert128(v287, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v287 = trunc128_256(v289);
                        v288 = extract128_256(v289, 128);
                    }
                    v290 = concat256_128(v285, v284);
                    v291 = v_sgt64x4(xor256(v290, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v281);
                    v292 = extract64_256(v291, 128);
                    if (((uint8_t)((v_shuffle64x2(v292, v292, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v293 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v294 = v_shuffle32x8(concat256_128(v288, v287), v_shuffle64x4(v293, v293, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v287 = trunc128_256(v294);
                        v288 = extract128_256(v294, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v291, 128), extract128_256(v291, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v295 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 8));
                        v296 = v_shuffle32x8(concat256_128(v288, v287), v_shuffle64x4(v295, v295, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v287 = trunc128_256(v296);
                        v288 = extract128_256(v296, 128);
                    }
                    v297 = v_add64x4(v290, v256(0x4, 0x4, 0x4, 0x4));
                    v298 = and256(not256(v291), v_shl64x4(v_lshrv64x4(concat256_128(v288, v287), and256(v290, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v273,   v4,   trunc128_256(v298),   extract128_256(v298, 128),   &v299,   &v300);
                    v4 = v4 + 4;
                    v301 = concat256_128(v283, v282);
                    v302 = or256(v301, concat256_128(v299, v300));
                    v282 = trunc128_256(v302);
                    v283 = extract128_256(v302, 128);
                    v284 = trunc128_256(v297);
                    v285 = extract128_256(v297, 128);
                } while (v277 != v4);
                v303 = v_select64x4(v291, v301, v302);
                v304 = trunc128_256(v303) | extract128_256(v303, 128);
                v207 = v304 | v_shuffle32x4(v304, v304, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v207;
        }
    }
    if ((v207 >> 47) & 1) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            v4 = __clobbered_rdx;
        } else if ((uint8_t)sub_140082570(a1) == 0) {
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            if ((uint8_t)sub_1456a4260(a4, 0x800000000000, __noarg, xmm3) == 0) {
                return 0;
            }
            v207 = a4->f0x10_64;
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
            v4 = __clobbered_rdx;
        }
    }
    if ((v207 & 0x800001060) != 0) {
        v305 = (struct s_144ef74d0_39 *)sub_144dd7540(a1->f0x9c_32);
        if (((uint8_t)v207 & 0x20) != 0) {
            if (v305 != NULL) {
                v306 = sub_14501bf10(v305);
                if ((uint8_t)v306 != 0) {
                    v307 = (uint32_t)v306;
                    goto L_b134;
                }
            }
            v308 = sub_1456a4260(a4, 32, __noarg, xmm3);
            if ((uint8_t)v308 == 0) {
                return 0;
            }
            v307 = (uint32_t)v308;
            xmm3 = __clobbered_xmm3;
            v4 = __clobbered_rdx;
            v3 = __clobbered_r9;
        } else {
            v307 = __clobbered_rcx;
        }
    L_b134:
        if (v305 == NULL) {
            v207 = a4->f0x10_64;
            v309 = 0;
            v310 = 1;
        } else {
            v311 = v305->f0x10_32;
            if (((uint8_t)v311 & 0x20) == 0) {
                v309 = (v307 & 0xffffffffffffff00) | ((v305->f0x8e8_64 != 0) & (uint8_t)(v311 >> 11));
            } else {
                v309 = (v307 & 0xffffffffffffff00) | 1;
                if (v305->f0x898_64 == 0) {
                    v309 = (v309 & 0xffffffffffffff00) | ((v305->f0x8e8_64 != 0) & (uint8_t)(v311 >> 11));
                }
            }
            v207 = a4->f0x10_64;
            v312 = ((uint8_t)v309 ^ 1) | (((uint8_t)v207 & 0x40) == 0);
            v3 = ((uint64_t)(uint32_t)v309 & 0xffffffffffffff00) | v312;
            if (v312 == 0) {
                v313 = (void *)a4->f0x0_64;
                v314 = *(uint32_u *)(v313 + 176);
                if (v314 < 1) {
                    v3 = v314;
                    goto L_b627;
                }
                v315 = 0;
                do {
                    if (__builtin_expect(!!((*(uint8_t *)(v313 + (v315 << 3)) & 0x40) != 0), 0)) {
                        v316 = (uint64_t)a4 + ((uint64_t)((uint32_t)v315 >> 6) << 3) + 8;
                        *(uint64_u *)v316 = *(uint64_u *)v316 & rol64(0xfffffffffffffffe, (uint8_t)v315 & 0x3f);
                    }
                    v315 = v315 + 1;
                } while ((uint64_t)v314 != v315);
                if (__builtin_expect(!!(a4->f0x8_64 == 0), 1)) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v317 = (uint32_t)(v314 + 3) & 0xfffffffc;
                v318 = zext256_64((uint64_t)((int64_t)v314 - 1));
                v319 = v_shuffle64x4(v318, v318, 0, 0, 0, 0);
                v320 = trunc128_256(v319) ^ u128(0x8000000000000000, 0x8000000000000000);
                v321 = xor256(v319, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v322 = 0;
                v323 = 0;
                v324 = u128(0x1, 0x0);
                v3 = 0;
                v325 = u128(0x3, 0x2);
                do {
                    v326 = v_sgt64x2(v324 ^ u128(0x8000000000000000, 0x8000000000000000), v320);
                    if (((uint8_t)~(uint32_t)v326 & 1) == 0) {
                        v327 = v326;
                    } else {
                        v327 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v326, v326, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v328 = 0;
                    } else {
                        v329 = v_shuffle32x8(zext256_128(v327), zext256_128(insert128(v327, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v327 = trunc128_256(v329);
                        v328 = extract128_256(v329, 128);
                    }
                    v330 = concat256_128(v325, v324);
                    v331 = v_sgt64x4(xor256(v330, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v321);
                    v332 = extract64_256(v331, 128);
                    if (((uint8_t)((v_shuffle64x2(v332, v332, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v333 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v334 = v_shuffle32x8(concat256_128(v328, v327), v_shuffle64x4(v333, v333, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v327 = trunc128_256(v334);
                        v328 = extract128_256(v334, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v331, 128), extract128_256(v331, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v335 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v336 = v_shuffle32x8(concat256_128(v328, v327), v_shuffle64x4(v335, v335, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v327 = trunc128_256(v336);
                        v328 = extract128_256(v336, 128);
                    }
                    v337 = v_add64x4(v330, v256(0x4, 0x4, 0x4, 0x4));
                    v338 = and256(not256(v331), v_shl64x4(v_lshrv64x4(concat256_128(v328, v327), and256(v330, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v313,   v3,   trunc128_256(v338),   extract128_256(v338, 128),   &v339,   &v340);
                    v3 = v3 + 4;
                    v341 = concat256_128(v323, v322);
                    v342 = or256(v341, concat256_128(v339, v340));
                    v322 = trunc128_256(v342);
                    v323 = extract128_256(v342, 128);
                    v324 = trunc128_256(v337);
                    v325 = extract128_256(v337, 128);
                } while (v317 != v3);
                v343 = v_select64x4(v331, v341, v342);
                v344 = trunc128_256(v343) | extract128_256(v343, 128);
                v207 = v344 | v_shuffle32x4(v344, v344, 2, 3, 6, 7);
                a4->f0x10_64 = v207;
                if (eq1_256(and256(v343, v256(0x1000, 0x1000, 0x1000, 0x1000)), v256(0, 0, 0, 0))) goto L_b35;
                v345 = v311;
                goto L_b144;
            }
            v310 = 0;
        }
        if ((((v207 & 0x800000000) == 0) | (uint8_t)v309) == 0) {
            v346 = (void *)a4->f0x0_64;
            v347 = *(uint32_u *)(v346 + 176);
            if (v347 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v207 = 0;
                v3 = v347;
            } else {
                v348 = 0;
                do {
                    if (__builtin_expect(!!((*(uint64_u *)(v346 + (v348 << 3)) & 0x800000000) != 0), 0)) {
                        v349 = (uint64_t)a4 + ((uint64_t)((uint32_t)v348 >> 6) << 3) + 8;
                        *(uint64_u *)v349 = *(uint64_u *)v349 & rol64(0xfffffffffffffffe, (uint8_t)v348 & 0x3f);
                    }
                    v348 = v348 + 1;
                } while ((uint64_t)v347 != v348);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v350 = (uint32_t)(v347 + 3) & 0xfffffffc;
                v351 = zext256_64((uint64_t)((int64_t)v347 - 1));
                v352 = v_shuffle64x4(v351, v351, 0, 0, 0, 0);
                v353 = trunc128_256(v352) ^ u128(0x8000000000000000, 0x8000000000000000);
                v354 = xor256(v352, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v355 = 0;
                v356 = 0;
                v357 = u128(0x1, 0x0);
                v3 = 0;
                v358 = u128(0x3, 0x2);
                do {
                    v359 = v_sgt64x2(v357 ^ u128(0x8000000000000000, 0x8000000000000000), v353);
                    if (((uint8_t)~(uint32_t)v359 & 1) == 0) {
                        v360 = v359;
                    } else {
                        v360 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8);
                    }
                    if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v359, v359, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                        v361 = 0;
                    } else {
                        v362 = v_shuffle32x8(zext256_128(v360), zext256_128(insert128(v360, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v360 = trunc128_256(v362);
                        v361 = extract128_256(v362, 128);
                    }
                    v363 = concat256_128(v358, v357);
                    v364 = v_sgt64x4(xor256(v363, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v354);
                    v365 = extract64_256(v364, 128);
                    if (((uint8_t)((v_shuffle64x2(v365, v365, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v366 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v367 = v_shuffle32x8(concat256_128(v361, v360), v_shuffle64x4(v366, v366, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v360 = trunc128_256(v367);
                        v361 = extract128_256(v367, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v364, 128), extract128_256(v364, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v368 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8));
                        v369 = v_shuffle32x8(concat256_128(v361, v360), v_shuffle64x4(v368, v368, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v360 = trunc128_256(v369);
                        v361 = extract128_256(v369, 128);
                    }
                    v370 = v_add64x4(v363, v256(0x4, 0x4, 0x4, 0x4));
                    v371 = and256(not256(v364), v_shl64x4(v_lshrv64x4(concat256_128(v361, v360), and256(v363, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v346,   v3,   trunc128_256(v371),   extract128_256(v371, 128),   &v372,   &v373);
                    v3 = v3 + 4;
                    v374 = concat256_128(v356, v355);
                    v375 = or256(v374, concat256_128(v372, v373));
                    v355 = trunc128_256(v375);
                    v356 = extract128_256(v375, 128);
                    v357 = trunc128_256(v370);
                    v358 = extract128_256(v370, 128);
                } while (v350 != v3);
                v376 = v_select64x4(v364, v374, v375);
                v377 = trunc128_256(v376) | extract128_256(v376, 128);
                v207 = v377 | v_shuffle32x4(v377, v377, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v207;
        }
        if (!((v207 >> 12) & 1)) goto L_b35;
        if (v310 == 0) {
            v345 = v305->f0x10_32;
        L_b144:
            if ((v345 >> 11) & 1 && v305->f0x8e8_64 != 0) goto L_b35;
        }
        v378 = (void *)a4->f0x0_64;
        v379 = *(uint32_u *)(v378 + 176);
        if (v379 >= 1) {
            v380 = 0;
            do {
                if ((*(uint8_t *)(v378 + (v380 << 3) + 1) & 0x10) != 0) {
                    v3 = (uint32_t)v380 >> 6;
                    v381 = (uint64_t)a4 + (v3 << 3) + 8;
                    *(uint64_u *)v381 = *(uint64_u *)v381 & rol64(0xfffffffffffffffe, (uint8_t)v380 & 0x3f);
                }
                v380 = v380 + 1;
            } while ((uint64_t)v379 != v380);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v382 = (uint32_t)(v379 + 3) & 0xfffffffc;
            v383 = zext256_64((uint64_t)((int64_t)v379 - 1));
            v384 = v_shuffle64x4(v383, v383, 0, 0, 0, 0);
            v385 = trunc128_256(v384) ^ u128(0x8000000000000000, 0x8000000000000000);
            v386 = xor256(v384, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v387 = 0;
            v388 = 0;
            v389 = u128(0x1, 0x0);
            v390 = 0;
            v391 = u128(0x3, 0x2);
            do {
                v392 = v_sgt64x2(v389 ^ u128(0x8000000000000000, 0x8000000000000000), v385);
                if (((uint8_t)~(uint32_t)v392 & 1) == 0) {
                    v393 = v392;
                } else {
                    v393 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v390 >> 6) << 3) + 8);
                }
                if (__builtin_expect(!!(((uint8_t)((v_shuffle32x4(v392, v392, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0), 0)) {
                    v394 = 0;
                } else {
                    v395 = v_shuffle32x8(zext256_128(v393), zext256_128(insert128(v393, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v390 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v393 = trunc128_256(v395);
                    v394 = extract128_256(v395, 128);
                }
                v396 = concat256_128(v391, v389);
                v397 = v_sgt64x4(xor256(v396, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v386);
                v398 = extract64_256(v397, 128);
                if (((uint8_t)((v_shuffle64x2(v398, v398, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v399 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v390 >> 6) << 3) + 8));
                    v400 = v_shuffle32x8(concat256_128(v394, v393), v_shuffle64x4(v399, v399, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v393 = trunc128_256(v400);
                    v394 = extract128_256(v400, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v397, 128), extract128_256(v397, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v401 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v390 >> 6) << 3) + 8));
                    v402 = v_shuffle32x8(concat256_128(v394, v393), v_shuffle64x4(v401, v401, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v393 = trunc128_256(v402);
                    v394 = extract128_256(v402, 128);
                }
                v403 = v_add64x4(v396, v256(0x4, 0x4, 0x4, 0x4));
                v404 = and256(not256(v397), v_shl64x4(v_lshrv64x4(concat256_128(v394, v393), and256(v396, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v378,   v390,   trunc128_256(v404),   extract128_256(v404, 128),   &v405,   &v406);
                v390 = v390 + 4;
                v407 = concat256_128(v388, v387);
                v408 = or256(v407, concat256_128(v405, v406));
                v387 = trunc128_256(v408);
                v388 = extract128_256(v408, 128);
                v389 = trunc128_256(v403);
                v391 = extract128_256(v403, 128);
            } while (v382 != v390);
            v409 = v_select64x4(v397, v407, v408);
            v410 = trunc128_256(v409) | extract128_256(v409, 128);
            v207 = v410 | v_shuffle32x4(v410, v410, 2, 3, 6, 7);
            a4->f0x10_64 = v207;
            goto L_b35;
        }
    L_b627:
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v207 = 0;
        a4->f0x10_64 = v207;
    }
L_b35:
    v411 = a1->f0xed_8 & 1;
    local_1a0 = a2;
    if (v411 != 0) {
        return 0;
    }
    v412 = a1->f0x9c_32;
    v413 = (struct s_144ef74d0_33 *)sub_144eda820(v412);
    if (v413 != NULL && (v413->f0x41_8 & 0x20) != 0) {
        return 0;
    }
    v414 = (struct s_144ef74d0_34 *)sub_144da10f0(v412);
    if (!((v207 >> 23) & 1)) {
        if ((uint8_t)sub_140430870(a1, 0, 0, 0, 1, (uint8_t)((uint32_t)(v207 >> 32) & 1)) == 0) {
            if (((uint32_t)a4->f0x11_16 & 0x880) == 0) {
                return 0;
            }
            if (v1 < 1) {
                v3 = __clobbered_r9;
                xmm3 = __clobbered_xmm3;
            } else {
                *(uint64_u *)local_190 = 0;
                local_198 = 0;
                v415 = 0;
                v416 = 0;
                v417 = __clobbered_rcx;
                v418 = 0;
                v419 = 0;
                for (;;) {
                    v420 = (uint64_t)a4 + ((uint64_t)((uint32_t)v415 >> 6) << 3) + 8;
                    v421 = *(uint64_u *)v420;
                    if ((v421 >> (v415 & 0x3f)) & 1) {
                        v422 = *(uint64_u *)((void *)a3 + (v415 << 3));
                        if ((int16_t)v422 < 0) {
                            if ((*(uint8_t *)local_190 & 1) == 0) {
                                if (v414 == NULL) {
                                    v416 = 0;
                                } else if ((v414->f0x191_8 & 0x10) == 0) {
                                    v423 = 0xffffffff;
                                    v416 = (v416 & 0xffffffffffffff00) | (uint8_t)(v423 != -1);
                                } else {
                                    v424 = v414->f0x188_32;
                                    if (v424 < 1) {
                                        v425 = v424;
                                        v426 = 0xffffffff;
                                        v416 = (v425 & 0xffffffffffffff00) | (uint8_t)(v426 != -1);
                                    } else {
                                        v427 = 0;
                                        do {
                                            v428 = *(uint32_u *)((void *)v414 + (v427 << 2) + 288);
                                            v429 = v428 & 0xffff0000;
                                            if (v429 != 0x4c0000) goto continue_144ef8dfa;
                                            v430 = v428;
                                            v431 = v424;
                                            v417 = v429;
                                            v416 = (v431 & 0xffffffffffffff00) | (uint8_t)(v430 != -1);
                                            goto L_b321;
                                        continue_144ef8dfa:
                                            v427 = v427 + 1;
                                        } while ((uint64_t)v424 != v427);
                                        v432 = v424;
                                        v417 = v429;
                                        v433 = 0xffffffff;
                                        v416 = (v432 & 0xffffffffffffff00) | (uint8_t)(v433 != -1);
                                    }
                                }
                            }
                        L_b321:
                            v417 = (v417 & 0xffffffffffffff00) | 1;
                            v434 = v416;
                            *(uint64_u *)local_190 = v417;
                            if (((uint8_t)v416 & 1) != 0) goto L_b301;
                        } else {
                            v434 = 0;
                        }
                        if ((v422 >> 19) & 1) {
                            if ((((v414 == NULL) | v418) & 1) != 0) {
                                v435 = local_198;
                                v417 = (v435 & 0xffffffffffffff00) | ((uint8_t)v435 & v418);
                                local_198 = v417;
                                v434 = ((uint8_t)v417 & 1) != 0 ? 1 : (uint32_t)v434;
                                v418 = 1;
                            } else {
                                if ((v414->f0x192_8 & 4) != 0) {
                                    v436 = v414->f0x188_32;
                                    if (v436 >= 1) {
                                        v437 = 0;
                                        for (;;) {
                                            v438 = *(uint32_u *)((void *)v414 + (v437 << 2) + 288);
                                            if ((v438 & 0xffff0000) == 0x1520000) {
                                                v439 = v438;
                                                break;
                                            }
                                            v437 = v437 + 1;
                                            if ((uint64_t)v436 == v437) {
                                                v440 = 0xffffffff;
                                                v417 = (v440 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v440 != -1);
                                                goto L_b310;
                                            }
                                        }
                                        v417 = (v439 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v439 != -1);
                                        local_198 = v417;
                                        v434 = ((uint8_t)v417 & 1) != 0 ? 1 : (uint32_t)v434;
                                        v418 = 1;
                                        goto L_b301;
                                    }
                                    v441 = 0xffffffff;
                                    v417 = (v441 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v441 != -1);
                                } else {
                                    v442 = 0xffffffff;
                                    v417 = (v442 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v442 != -1);
                                }
                            L_b310:
                                local_198 = v417;
                                v434 = ((uint8_t)v417 & 1) != 0 ? 1 : (uint32_t)v434;
                                v418 = 1;
                            }
                        }
                    L_b301:
                        if ((v434 & 1) == 0) {
                            v443 = v415 + 1;
                            v417 = ~((uint64_t)1 << ((uint8_t)v415 & 0x3f)) & v421;
                            *(uint64_u *)v420 = v417;
                            if (v443 != (uint32_t)v1) {
                                v415 = v443;
                                v419 = 1;
                                continue;
                            }
                            break;
                        }
                    }
                    v415 = v415 + 1;
                    if (v415 == (uint32_t)v1) {
                        if ((v419 & 1) != 0) break;
                        v3 = 1;
                        xmm3 = __clobbered_xmm3;
                        goto L_b40;
                    }
                }
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v444 = (void *)a4->f0x0_64;
                v445 = *(uint32_u *)(v444 + 176);
                if (v445 < 1) {
                    v446 = 0;
                    xmm3 = __clobbered_xmm3;
                    a4->f0x10_64 = v446;
                    v3 = 1;
                } else {
                    xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                    v447 = (uint32_t)(v445 + 3) & 0xfffffffc;
                    v448 = zext256_64((uint64_t)((int64_t)v445 - 1));
                    v449 = v_shuffle64x4(v448, v448, 0, 0, 0, 0);
                    v450 = trunc128_256(v449) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v451 = xor256(v449, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v452 = 0;
                    v453 = 0;
                    v454 = u128(0x1, 0x0);
                    v455 = 0;
                    v456 = u128(0x3, 0x2);
                    do {
                        v457 = v_sgt64x2(v454 ^ u128(0x8000000000000000, 0x8000000000000000), v450);
                        if (((uint8_t)~(uint32_t)v457 & 1) == 0) {
                            v458 = v457;
                        } else {
                            v458 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v455 >> 6) << 3) + 8);
                        }
                        if (((uint8_t)((v_shuffle32x4(v457, v457, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                            v459 = 0;
                        } else {
                            v460 = v_shuffle32x8(zext256_128(v458), zext256_128(insert128(v458, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v455 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                            v458 = trunc128_256(v460);
                            v459 = extract128_256(v460, 128);
                        }
                        v461 = concat256_128(v456, v454);
                        v462 = v_sgt64x4(xor256(v461, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v451);
                        v463 = extract64_256(v462, 128);
                        if (((uint8_t)((v_shuffle64x2(v463, v463, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                            v464 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v455 >> 6) << 3) + 8));
                            v465 = v_shuffle32x8(concat256_128(v459, v458), v_shuffle64x4(v464, v464, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                            v458 = trunc128_256(v465);
                            v459 = extract128_256(v465, 128);
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v462, 128), extract128_256(v462, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                            v466 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v455 >> 6) << 3) + 8));
                            v467 = v_shuffle32x8(concat256_128(v459, v458), v_shuffle64x4(v466, v466, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                            v458 = trunc128_256(v467);
                            v459 = extract128_256(v467, 128);
                        }
                        v468 = v_add64x4(v461, v256(0x4, 0x4, 0x4, 0x4));
                        v469 = and256(not256(v462), v_shl64x4(v_lshrv64x4(concat256_128(v459, v458), and256(v461, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                        __unknown("unlifted vpmaskmovq mem=read",   v444,   v455,   trunc128_256(v469),   extract128_256(v469, 128),   &v470,   &v471);
                        v455 = v455 + 4;
                        v472 = concat256_128(v453, v452);
                        v473 = or256(v472, concat256_128(v470, v471));
                        v452 = trunc128_256(v473);
                        v453 = extract128_256(v473, 128);
                        v454 = trunc128_256(v468);
                        v456 = extract128_256(v468, 128);
                    } while (v447 != v455);
                    v474 = v_select64x4(v462, v472, v473);
                    v475 = trunc128_256(v474) | extract128_256(v474, 128);
                    v476 = v475 | v_shuffle32x4(v475, v475, 2, 3, 6, 7);
                    a4->f0x10_64 = v476;
                    v3 = 1;
                }
            }
        } else {
            v3 = __clobbered_r9;
            xmm3 = __clobbered_xmm3;
        }
    }
L_b40:
    v477 = v414 == NULL;
    if (v477) {
        v478 = NULL;
    } else {
        v479 = v414->f0x1a4_32;
        v480 = (struct s_144ef74d0_35 *)local_1a0;
        if (v479 < 1) {
            v478 = NULL;
        } else {
            v481 = (void *)v414 + 424;
            v482 = v481;
            v483 = v479;
            for (;;) {
                v484 = *(uint32_u *)(v482 + 4);
                if (((uint32_t)v484 & 0x7fffffff) != 0x6f175677) goto continue_144ef7877;
                if (v484 < 0) {
                    v485 = v479;
                    v3 = (uint32_t)v484;
                } else {
                    v486 = *(uint32_u *)(v482 + 8);
                    v487 = (uint64_t)v486 & 0x1ffff;
                    if (v487 == 0x1ffff) {
                        v485 = v479;
                        v3 = v486;
                    } else {
                        v488 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v486 >> 17) & 0x1f) << 3));
                        if (v488 == NULL) {
                            v485 = v479;
                            v3 = v486;
                        } else {
                            v489 = v486 >> 22;
                            v490 = *(uint32_u *)(*(uint64_u *)(v488 + 40) + (v487 << 2));
                            if (((v490 >> 17) & 0x3ff) != v489) {
                                v485 = v479;
                                v3 = v489;
                            } else {
                                v491 = *(uint32_u *)(v488 + 48);
                                if ((v490 & v491) != v491) {
                                    v485 = v479;
                                    v3 = v491;
                                } else {
                                    v492 = *(ptr_u *)v488;
                                    if (v492 != NULL) {
                                        v478 = v492 + (uint32_t)v487 * *(uint32_u *)(v488 + 8);
                                        v3 = v491;
                                        break;
                                    }
                                    v485 = v479;
                                    v3 = v491;
                                }
                            }
                        }
                    }
                }
                for (;;) {
                L_b45:
                    v493 = *(uint32_u *)(v481 + 4);
                    if (((uint32_t)v493 & 0x7fffffff) == 0x4210d548) {
                        if (v493 < 0) {
                            v478 = NULL;
                            goto L_b516;
                        }
                        v494 = *(uint32_u *)(v481 + 8);
                        v495 = (uint64_t)v494 & 0x1ffff;
                        if (v495 == 0x1ffff) {
                            v478 = NULL;
                            goto L_b516;
                        }
                        v496 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v494 >> 17) & 0x1f) << 3));
                        if (v496 == NULL) {
                            v478 = NULL;
                            goto L_b516;
                        }
                        v497 = v496->f0x30_32;
                        v498 = *(uint32_u *)(v496->f0x28_64 + (v495 << 2));
                        v499 = (v498 >> 17) & 0x3ff;
                        v478 = (struct s_144ef74d0_36 *)((((v494 >> 22) ^ v499) | ((v498 & v497) ^ v497)) == 0 ? v496->f0x8_32 * (uint32_t)v495 + v496->f0x0_64 : 0);
                        v3 = v499;
                        goto break_b55;
                    }
                    v481 = v481 + 16;
                    v500 = v485 - 1;
                    if (v485 == 1) {
                        v478 = NULL;
                        goto L_b516;
                    }
                    v485 = v500;
                }
            continue_144ef7877:
                if (v483 == 1) {
                    v485 = v479;
                    v3 = (uint32_t)v484;
                    goto L_b45;
                }
                v482 = v482 + 16;
                v483 = v483 - 1;
            }
        break_b55:
            if ((void *)v478 == v480) goto L_b56;
        }
    }
L_b516:
    v501 = a4->f0x10_64;
    if (((uint32_t)v501 & 0x480) == 0) {
        return 0;
    }
    if (v1 >= 1) {
        *(uint64_u *)local_190 = 0;
        v502 = 0;
        v3 = 0;
        v503 = 0;
        v504 = 0;
        v505 = 0;
        for (;;) {
            v506 = (uint64_t)a4 + ((uint64_t)((uint32_t)v502 >> 6) << 3) + 8;
            if ((*(uint64_u *)v506 >> (v502 & 0x3f)) & 1) {
                v507 = (void *)a3 + (v502 << 3);
                v508 = *(uint64_u *)v507;
                if ((int8_t)v508 <= -1) {
                    if (v478 == NULL) {
                        local_198 = v503;
                        v509 = (uint8_t)v3 & 1;
                        v3 = v509 == 0 ? 1 : (uint32_t)(uint8_t)v3;
                        if ((v509 & (uint8_t)v505) != 0) {
                            v503 = local_198;
                            v505 = (v505 & 0xffffffffffffff00) | 1;
                            goto L_b534;
                        }
                        v503 = local_198;
                        v505 = 0;
                    } else {
                        v510 = v478->f0x30_8 == 3 ? v478 : NULL;
                        if (((uint8_t)v3 & 1) != 0) {
                            if (((uint8_t)v505 & 1) != 0) {
                                v505 = (v505 & 0xffffffffffffff00) | 1;
                                goto L_b534;
                            }
                            v505 = 0;
                        } else if (v510 == NULL) {
                            v3 = (v3 & 0xffffffffffffff00) | 1;
                            v505 = 0;
                        } else {
                            local_198 = v503;
                            v511 = (struct s_144fe0120_1 *)local_1a0;
                            *(uint32_u *)local_180 = v504;
                            if ((uint8_t)sub_144fe0120(v510, v511, 1, (v3 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                                v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                v503 = local_198;
                                v504 = *(uint32_u *)local_180;
                                xmm3 = __clobbered_xmm3;
                                v505 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                                goto L_b534;
                            }
                            v508 = *(uint64_u *)v507;
                            v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            v504 = *(uint32_u *)local_180;
                            xmm3 = __clobbered_xmm3;
                            v503 = local_198;
                            v505 = 0;
                        }
                    }
                }
                if ((v508 >> 10) & 1) {
                    if ((*(uint8_t *)local_190 & 1) != 0) {
                        *(uint64_u *)local_190 = (v508 & 0xffffffffffffff00) | 1;
                        if (((uint8_t)v504 & 1) != 0) {
                            v504 = (v504 & 0xffffffffffffff00) | 1;
                            goto L_b534;
                        }
                        v504 = 0;
                    } else {
                        v512 = a1->f0x9c_32;
                        local_198 = v503;
                        local_184 = v505;
                        *(uint64_u *)local_180 = v3;
                        v513 = (struct s_144efaed0_0 *)sub_144efadf0(v512);
                        if (v513 != NULL) {
                            v503 = local_1a0;
                            v513 = (struct s_144efaed0_0 *)((void * (*)(FD_ANYARGS))sub_144efaed0)(v513, v503, 1);
                            v504 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
                            if (v513 != NULL) {
                                v3 = *(uint64_u *)local_180;
                                v505 = local_184;
                                v503 = local_198;
                                *(uint64_u *)local_190 = ((uint64_t)v513 & 0xffffffffffffff00) | 1;
                                goto L_b534;
                            }
                        }
                        *(uint64_u *)local_190 = ((uint64_t)v513 & 0xffffffffffffff00) | 1;
                        v3 = *(uint64_u *)local_180;
                        v504 = 0;
                        v505 = local_184;
                    }
                }
                v514 = v502 + 1;
                *(uint64_u *)v506 = *(uint64_u *)v506 & ~((uint64_t)1 << ((uint8_t)v502 & 0x3f));
                if (v514 != (uint32_t)v1) {
                    v502 = v514;
                    v503 = (v503 & 0xffffffffffffff00) | 1;
                    continue;
                }
                break;
            }
        L_b534:
            v502 = v502 + 1;
            if ((uint32_t)v1 != v502) continue;
            if (((uint8_t)v503 & 1) != 0) break;
            v501 = a4->f0x10_64;
            goto L_b556;
        }
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v515 = (void *)a4->f0x0_64;
        v516 = *(uint32_u *)(v515 + 176);
        if (v516 < 1) {
            v501 = 0;
            a4->f0x10_64 = v501;
        } else {
            xmm3 = v_eq32x4(xmm3, xmm3);
            v517 = (uint32_t)(v516 + 3) & 0xfffffffc;
            v518 = zext256_64((uint64_t)((int64_t)v516 - 1));
            v519 = v_shuffle64x4(v518, v518, 0, 0, 0, 0);
            v520 = trunc128_256(v519) ^ u128(0x8000000000000000, 0x8000000000000000);
            v521 = xor256(v519, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v522 = 0;
            v523 = 0;
            v524 = u128(0x1, 0x0);
            v525 = 0;
            v526 = u128(0x3, 0x2);
            do {
                v527 = v_sgt64x2(v524 ^ u128(0x8000000000000000, 0x8000000000000000), v520);
                if (((uint8_t)~(uint32_t)v527 & 1) == 0) {
                    v528 = v527;
                } else {
                    v528 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v525 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v527, v527, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v529 = 0;
                } else {
                    v530 = v_shuffle32x8(zext256_128(v528), zext256_128(insert128(v528, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v525 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v528 = trunc128_256(v530);
                    v529 = extract128_256(v530, 128);
                }
                v531 = concat256_128(v526, v524);
                v532 = v_sgt64x4(xor256(v531, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v521);
                v533 = extract64_256(v532, 128);
                if (((uint8_t)((v_shuffle64x2(v533, v533, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v534 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v525 >> 6) << 3) + 8));
                    v535 = v_shuffle32x8(concat256_128(v529, v528), v_shuffle64x4(v534, v534, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v528 = trunc128_256(v535);
                    v529 = extract128_256(v535, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v532, 128), extract128_256(v532, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v536 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v525 >> 6) << 3) + 8));
                    v537 = v_shuffle32x8(concat256_128(v529, v528), v_shuffle64x4(v536, v536, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v528 = trunc128_256(v537);
                    v529 = extract128_256(v537, 128);
                }
                v538 = v_add64x4(v531, v256(0x4, 0x4, 0x4, 0x4));
                v539 = and256(not256(v532), v_shl64x4(v_lshrv64x4(concat256_128(v529, v528), and256(v531, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v515,   v525,   trunc128_256(v539),   extract128_256(v539, 128),   &v540,   &v541);
                v525 = v525 + 4;
                v542 = concat256_128(v523, v522);
                v543 = or256(v542, concat256_128(v540, v541));
                v522 = trunc128_256(v543);
                v523 = extract128_256(v543, 128);
                v524 = trunc128_256(v538);
                v526 = extract128_256(v538, 128);
            } while (v517 != v525);
            v544 = v_select64x4(v532, v542, v543);
            v545 = trunc128_256(v544) | extract128_256(v544, 128);
            v501 = v545 | v_shuffle32x4(v545, v545, 2, 3, 6, 7);
            a4->f0x10_64 = v501;
        }
    }
L_b556:
    v480 = (struct s_144ef74d0_35 *)local_1a0;
    if ((v501 >> 28) & 1) {
        v546 = v478->f0x30_8 == 3 ? v478 : NULL;
        if ((uint8_t)sub_144fe0120(v546, v480, 1, (v3 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            xmm3 = __clobbered_xmm3;
            v480 = (struct s_144ef74d0_35 *)local_1a0;
        } else {
            local_f8 = *(uint128_t *)((void *)v546 + 112);
            sub_144dc3790(&local_f8, local_178);
            local_108 = *(uint128_t *)(local_1a0 + 112);
            sub_144dc3790(&local_108, &local_d8);
            v547 = v_fsub32x4(*(uint128_t *)local_178, local_d8);
            v548 = v_shuffle32x4(v_fmul32x4(v547, v547), 0, 0, 1, 2, 7);
            v549 = v_fadd32x4(v_shuffle32x4(v548, v548, 0, 2, 4, 6), v_shuffle32x4(v548, v548, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v549, v549, 0, 2, 4, 6), v_shuffle32x4(v549, v549, 1, 3, 5, 7))) > 1600.0f)) {
                xmm3 = __clobbered_xmm3;
                v480 = (struct s_144ef74d0_35 *)local_1a0;
            } else {
                v550 = sub_1456a4260(a4, 0x10000000, __noarg, __noarg);
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                if ((uint8_t)v550 == 0) {
                    return 0;
                }
                xmm3 = __clobbered_xmm3;
            }
        }
    }
L_b56:
    v551 = a4->f0x10_64;
    if ((v551 & 0x8000800) != 0) {
        if (!v477) {
            v552 = sub_144e92640((void *)v414 + 288, 398);
            if ((uint32_t)v552 != -1) {
                if ((uint8_t)sub_1400824e0(a1->f0x9c_32, ((uint32_t)(int8_t)v552 & 0xffffff00) | (uint8_t)v552) != 0) {
                    if (!((v551 >> 11) & 1)) goto L_b57;
                    v553 = 2048;
                    goto L_b214;
                }
            }
        }
        if (!((v551 >> 27) & 1)) goto L_b57;
        v553 = 0x8000000;
    L_b214:
        if ((uint8_t)sub_1456a4260(a4, v553, __noarg, xmm3) == 0) {
            return 0;
        }
        xmm3 = __clobbered_xmm3;
    }
L_b57:
    v554 = a4->f0x10_64;
    if ((v554 >> 24) & 1) {
        if ((uint8_t)sub_144efaf90(a1, v480, 0) == 0) {
            v555 = (void *)a4->f0x0_64;
            v556 = *(uint32_u *)(v555 + 176);
            if (v556 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v554 = 0;
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                xmm3 = __clobbered_xmm3;
            } else {
                v557 = 0;
                do {
                    if ((*(uint8_t *)(v555 + (v557 << 3) + 3) & 1) != 0) {
                        v558 = (uint64_t)a4 + ((uint64_t)((uint32_t)v557 >> 6) << 3) + 8;
                        *(uint64_u *)v558 = *(uint64_u *)v558 & rol64(0xfffffffffffffffe, (uint8_t)v557 & 0x3f);
                    }
                    v557 = v557 + 1;
                } while ((uint64_t)v556 != v557);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v559 = (uint32_t)(v556 + 3) & 0xfffffffc;
                v560 = zext256_64((uint64_t)((int64_t)v556 - 1));
                v561 = v_shuffle64x4(v560, v560, 0, 0, 0, 0);
                v562 = trunc128_256(v561) ^ u128(0x8000000000000000, 0x8000000000000000);
                v563 = xor256(v561, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v564 = 0;
                v565 = 0;
                v566 = u128(0x1, 0x0);
                v567 = 0;
                v568 = u128(0x3, 0x2);
                do {
                    v569 = v_sgt64x2(v566 ^ u128(0x8000000000000000, 0x8000000000000000), v562);
                    if (((uint8_t)~(uint32_t)v569 & 1) == 0) {
                        v570 = v569;
                    } else {
                        v570 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v567 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v569, v569, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v571 = 0;
                    } else {
                        v572 = v_shuffle32x8(zext256_128(v570), zext256_128(insert128(v570, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v567 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v570 = trunc128_256(v572);
                        v571 = extract128_256(v572, 128);
                    }
                    v573 = concat256_128(v568, v566);
                    v574 = v_sgt64x4(xor256(v573, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v563);
                    v575 = extract64_256(v574, 128);
                    if (((uint8_t)((v_shuffle64x2(v575, v575, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v576 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v567 >> 6) << 3) + 8));
                        v577 = v_shuffle32x8(concat256_128(v571, v570), v_shuffle64x4(v576, v576, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v570 = trunc128_256(v577);
                        v571 = extract128_256(v577, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v574, 128), extract128_256(v574, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v578 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v567 >> 6) << 3) + 8));
                        v579 = v_shuffle32x8(concat256_128(v571, v570), v_shuffle64x4(v578, v578, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v570 = trunc128_256(v579);
                        v571 = extract128_256(v579, 128);
                    }
                    v580 = v_add64x4(v573, v256(0x4, 0x4, 0x4, 0x4));
                    v581 = and256(not256(v574), v_shl64x4(v_lshrv64x4(concat256_128(v571, v570), and256(v573, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v555,   v567,   trunc128_256(v581),   extract128_256(v581, 128),   &v582,   &v583);
                    v567 = v567 + 4;
                    v584 = concat256_128(v565, v564);
                    v585 = or256(v584, concat256_128(v582, v583));
                    v564 = trunc128_256(v585);
                    v565 = extract128_256(v585, 128);
                    v566 = trunc128_256(v580);
                    v568 = extract128_256(v580, 128);
                } while (v559 != v567);
                v586 = v_select64x4(v574, v584, v585);
                v587 = trunc128_256(v586) | extract128_256(v586, 128);
                v554 = v587 | v_shuffle32x4(v587, v587, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v554;
        } else {
            v554 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
        }
    }
    if ((v554 >> 41) & 1) {
        if ((uint8_t)sub_144efaf90(a1, v480, 0x3a98) != 0) {
            v554 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
        } else {
            v588 = (void *)a4->f0x0_64;
            v589 = *(uint32_u *)(v588 + 176);
            if (v589 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v554 = 0;
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                xmm3 = __clobbered_xmm3;
            } else {
                v590 = 0;
                do {
                    if ((*(uint64_u *)(v588 + (v590 << 3)) & 0x20000000000) != 0) {
                        v591 = (uint64_t)a4 + ((uint64_t)((uint32_t)v590 >> 6) << 3) + 8;
                        *(uint64_u *)v591 = *(uint64_u *)v591 & rol64(0xfffffffffffffffe, (uint8_t)v590 & 0x3f);
                    }
                    v590 = v590 + 1;
                } while ((uint64_t)v589 != v590);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v592 = (uint32_t)(v589 + 3) & 0xfffffffc;
                v593 = zext256_64((uint64_t)((int64_t)v589 - 1));
                v594 = v_shuffle64x4(v593, v593, 0, 0, 0, 0);
                v595 = trunc128_256(v594) ^ u128(0x8000000000000000, 0x8000000000000000);
                v596 = xor256(v594, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v597 = 0;
                v598 = 0;
                v599 = u128(0x1, 0x0);
                v600 = 0;
                v601 = u128(0x3, 0x2);
                do {
                    v602 = v_sgt64x2(v599 ^ u128(0x8000000000000000, 0x8000000000000000), v595);
                    if (((uint8_t)~(uint32_t)v602 & 1) == 0) {
                        v603 = v602;
                    } else {
                        v603 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v600 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v602, v602, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v604 = 0;
                    } else {
                        v605 = v_shuffle32x8(zext256_128(v603), zext256_128(insert128(v603, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v600 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v603 = trunc128_256(v605);
                        v604 = extract128_256(v605, 128);
                    }
                    v606 = concat256_128(v601, v599);
                    v607 = v_sgt64x4(xor256(v606, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v596);
                    v608 = extract64_256(v607, 128);
                    if (((uint8_t)((v_shuffle64x2(v608, v608, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v609 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v600 >> 6) << 3) + 8));
                        v610 = v_shuffle32x8(concat256_128(v604, v603), v_shuffle64x4(v609, v609, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v603 = trunc128_256(v610);
                        v604 = extract128_256(v610, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v607, 128), extract128_256(v607, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v611 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v600 >> 6) << 3) + 8));
                        v612 = v_shuffle32x8(concat256_128(v604, v603), v_shuffle64x4(v611, v611, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v603 = trunc128_256(v612);
                        v604 = extract128_256(v612, 128);
                    }
                    v613 = v_add64x4(v606, v256(0x4, 0x4, 0x4, 0x4));
                    v614 = and256(not256(v607), v_shl64x4(v_lshrv64x4(concat256_128(v604, v603), and256(v606, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v588,   v600,   trunc128_256(v614),   extract128_256(v614, 128),   &v615,   &v616);
                    v600 = v600 + 4;
                    v617 = concat256_128(v598, v597);
                    v618 = or256(v617, concat256_128(v615, v616));
                    v597 = trunc128_256(v618);
                    v598 = extract128_256(v618, 128);
                    v599 = trunc128_256(v613);
                    v601 = extract128_256(v613, 128);
                } while (v592 != v600);
                v619 = v_select64x4(v607, v617, v618);
                v620 = trunc128_256(v619) | extract128_256(v619, 128);
                v554 = v620 | v_shuffle32x4(v620, v620, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v554;
        }
    }
    if ((v554 >> 43) & 1) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
            v621 = (struct s_144ef74d0_44 *)a1->f0x20_64;
            if (v621 != NULL) {
                if ((int32_t)v621->f0x1c8_32 >= 1) {
                    v622 = (uint32_t)sub_1401e76d0(v480->f0x9c_32, a1);
                    if (v622 == 1 || v622 == 4) {
                        xmm3 = __clobbered_xmm3;
                        goto L_b60;
                    }
                }
                if ((uint8_t)sub_144efaf90(a1, v480, 5000) != 0) {
                    xmm3 = __clobbered_xmm3;
                } else {
                    if ((uint8_t)sub_1456a4260(a4, 0x80000000000, __noarg, __noarg) == 0) {
                        return 0;
                    }
                    xmm3 = __clobbered_xmm3;
                }
            }
        }
    }
L_b60:
    v623 = a4->f0x10_64;
    if ((int32_t)v623 < 0) {
        if ((uint8_t)sub_140083200(a1, v480->f0x9c_32) == 0) {
            if ((v623 >> 16) & 1) {
                if ((uint8_t)sub_140082520(a1, v480) != 0) {
                    v623 = a4->f0x10_64;
                    xmm3 = __clobbered_xmm3;
                    goto L_b61;
                }
                xmm3 = __clobbered_xmm3;
            }
            v624 = (void *)a4->f0x0_64;
            v625 = *(uint32_u *)(v624 + 176);
            if (v625 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v623 = 0;
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v623;
            } else {
                v626 = 0;
                do {
                    if (*(int8_t *)(v624 + (v626 << 3) + 3) < 0) {
                        v627 = (uint64_t)a4 + ((uint64_t)((uint32_t)v626 >> 6) << 3) + 8;
                        *(uint64_u *)v627 = *(uint64_u *)v627 & rol64(0xfffffffffffffffe, (uint8_t)v626 & 0x3f);
                    }
                    v626 = v626 + 1;
                } while ((uint64_t)v625 != v626);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v628 = (uint32_t)(v625 + 3) & 0xfffffffc;
                v629 = zext256_64((uint64_t)((int64_t)v625 - 1));
                v630 = v_shuffle64x4(v629, v629, 0, 0, 0, 0);
                v631 = trunc128_256(v630) ^ u128(0x8000000000000000, 0x8000000000000000);
                v632 = xor256(v630, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v633 = 0;
                v634 = 0;
                v635 = u128(0x1, 0x0);
                v636 = 0;
                v637 = u128(0x3, 0x2);
                do {
                    v638 = v_sgt64x2(v635 ^ u128(0x8000000000000000, 0x8000000000000000), v631);
                    if (((uint8_t)~(uint32_t)v638 & 1) == 0) {
                        v639 = v638;
                    } else {
                        v639 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v636 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v638, v638, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v640 = 0;
                    } else {
                        v641 = v_shuffle32x8(zext256_128(v639), zext256_128(insert128(v639, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v636 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v639 = trunc128_256(v641);
                        v640 = extract128_256(v641, 128);
                    }
                    v642 = concat256_128(v637, v635);
                    v643 = v_sgt64x4(xor256(v642, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v632);
                    v644 = extract64_256(v643, 128);
                    if (((uint8_t)((v_shuffle64x2(v644, v644, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v645 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v636 >> 6) << 3) + 8));
                        v646 = v_shuffle32x8(concat256_128(v640, v639), v_shuffle64x4(v645, v645, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v639 = trunc128_256(v646);
                        v640 = extract128_256(v646, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v643, 128), extract128_256(v643, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v647 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v636 >> 6) << 3) + 8));
                        v648 = v_shuffle32x8(concat256_128(v640, v639), v_shuffle64x4(v647, v647, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v639 = trunc128_256(v648);
                        v640 = extract128_256(v648, 128);
                    }
                    v649 = v_add64x4(v642, v256(0x4, 0x4, 0x4, 0x4));
                    v650 = and256(not256(v643), v_shl64x4(v_lshrv64x4(concat256_128(v640, v639), and256(v642, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v624,   v636,   trunc128_256(v650),   extract128_256(v650, 128),   &v651,   &v652);
                    v636 = v636 + 4;
                    v653 = concat256_128(v634, v633);
                    v654 = or256(v653, concat256_128(v651, v652));
                    v633 = trunc128_256(v654);
                    v634 = extract128_256(v654, 128);
                    v635 = trunc128_256(v649);
                    v637 = extract128_256(v649, 128);
                } while (v628 != v636);
                v655 = v_select64x4(v643, v653, v654);
                v656 = trunc128_256(v655) | extract128_256(v655, 128);
                v623 = v656 | v_shuffle32x4(v656, v656, 2, 3, 6, 7);
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v623;
            }
        }
    }
L_b61:
    if ((v623 >> 29) & 1) {
        local_118 = *(uint128_t *)((void *)v480 + 112);
        if ((uint8_t)sub_144efb060(a1, &local_118, 0) == 0) {
            v657 = (void *)a4->f0x0_64;
            v658 = *(uint32_u *)(v657 + 176);
            if (v658 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v659 = 0;
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v659;
            } else {
                v660 = 0;
                do {
                    if ((*(uint8_t *)(v657 + (v660 << 3) + 3) & 0x20) != 0) {
                        v661 = (uint64_t)a4 + ((uint64_t)((uint32_t)v660 >> 6) << 3) + 8;
                        *(uint64_u *)v661 = *(uint64_u *)v661 & rol64(0xfffffffffffffffe, (uint8_t)v660 & 0x3f);
                    }
                    v660 = v660 + 1;
                } while ((uint64_t)v658 != v660);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v662 = (uint32_t)(v658 + 3) & 0xfffffffc;
                v663 = zext256_64((uint64_t)((int64_t)v658 - 1));
                v664 = v_shuffle64x4(v663, v663, 0, 0, 0, 0);
                v665 = trunc128_256(v664) ^ u128(0x8000000000000000, 0x8000000000000000);
                v666 = xor256(v664, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v667 = 0;
                v668 = 0;
                v669 = u128(0x1, 0x0);
                v670 = 0;
                v671 = u128(0x3, 0x2);
                do {
                    v672 = v_sgt64x2(v669 ^ u128(0x8000000000000000, 0x8000000000000000), v665);
                    if (((uint8_t)~(uint32_t)v672 & 1) == 0) {
                        v673 = v672;
                    } else {
                        v673 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v670 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v672, v672, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v674 = 0;
                    } else {
                        v675 = v_shuffle32x8(zext256_128(v673), zext256_128(insert128(v673, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v670 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v673 = trunc128_256(v675);
                        v674 = extract128_256(v675, 128);
                    }
                    v676 = concat256_128(v671, v669);
                    v677 = v_sgt64x4(xor256(v676, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v666);
                    v678 = extract64_256(v677, 128);
                    if (((uint8_t)((v_shuffle64x2(v678, v678, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v679 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v670 >> 6) << 3) + 8));
                        v680 = v_shuffle32x8(concat256_128(v674, v673), v_shuffle64x4(v679, v679, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v673 = trunc128_256(v680);
                        v674 = extract128_256(v680, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v677, 128), extract128_256(v677, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v681 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v670 >> 6) << 3) + 8));
                        v682 = v_shuffle32x8(concat256_128(v674, v673), v_shuffle64x4(v681, v681, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v673 = trunc128_256(v682);
                        v674 = extract128_256(v682, 128);
                    }
                    v683 = v_add64x4(v676, v256(0x4, 0x4, 0x4, 0x4));
                    v684 = and256(not256(v677), v_shl64x4(v_lshrv64x4(concat256_128(v674, v673), and256(v676, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v657,   v670,   trunc128_256(v684),   extract128_256(v684, 128),   &v685,   &v686);
                    v670 = v670 + 4;
                    v687 = concat256_128(v668, v667);
                    v688 = or256(v687, concat256_128(v685, v686));
                    v667 = trunc128_256(v688);
                    v668 = extract128_256(v688, 128);
                    v669 = trunc128_256(v683);
                    v671 = extract128_256(v683, 128);
                } while (v662 != v670);
                v689 = v_select64x4(v677, v687, v688);
                v690 = trunc128_256(v689) | extract128_256(v689, 128);
                v691 = v690 | v_shuffle32x4(v690, v690, 2, 3, 6, 7);
                a4->f0x10_64 = v691;
            }
        }
    } else {
        if ((v623 >> 39) & 1) {
            local_128 = *(uint128_t *)((void *)v480 + 112);
            if ((uint8_t)sub_144efb060(a1, &local_128, 3) != 0) goto L_b65;
            v692 = 0x8000000000;
        } else if ((v623 >> 38) & 1) {
            local_138 = *(uint128_t *)((void *)v480 + 112);
            if ((uint8_t)sub_144efb060(a1, &local_138, 2) != 0) goto L_b65;
            v692 = 0x4000000000;
        } else {
            if (!((v623 >> 37) & 1)) goto L_b65;
            local_148 = *(uint128_t *)((void *)v480 + 112);
            if ((uint8_t)sub_144efb060(a1, &local_148, 1) != 0) goto L_b65;
            v692 = 0x2000000000;
        }
        if ((uint8_t)sub_1456a4260(a4, v692, __noarg, xmm3) == 0) {
            return 0;
        }
        xmm3 = __clobbered_xmm3;
    }
L_b65:
    if ((a4->f0x15_8 & 0x20) != 0) {
        v693 = (struct s_144ef74d0_40 *)sub_144f20050(a1->f0x9c_32);
        if (v693 != NULL) {
            v694 = v693->f0x340_32;
            if (v694 == 0x1ffff) {
                v695 = (struct s_144ef74d0_43 *)sub_144ffa120(v693, v480);
            } else {
                v696 = *(ptr_u *)&g_14a943ce0;
                v697 = v694 & 0x1ffff;
                v698 = *(uint32_u *)(v696->f0x28_64 + ((uint64_t)v697 << 2));
                if ((~v698 & v696->f0x30_32) != 0) {
                    v695 = (struct s_144ef74d0_43 *)sub_144ffa120(v693, v480);
                } else if ((v698 & 0x7fe0000) != (v694 & 0xfffe0000)) {
                    v695 = (struct s_144ef74d0_43 *)sub_144ffa120(v693, v480);
                } else {
                    v699 = (void *)v696->f0x0_64;
                    if (v699 == NULL) {
                        v695 = (struct s_144ef74d0_43 *)sub_144ffa120(v693, v480);
                    } else {
                        v700 = (struct s_144ef74d0_42 *)sub_144efaf60(v699 + v697 * v696->f0x8_32, v480);
                        v695 = (struct s_144ef74d0_43 *)sub_144ffa120(v693, v480);
                        if (v700 != NULL) {
                            if ((uint8_t)sub_144fd5390(v700->f0x50_32) != 0) {
                                xmm3 = __clobbered_xmm3;
                                goto L_b66;
                            }
                        }
                    }
                }
            }
            if (v695 == NULL) {
                xmm3 = __clobbered_xmm3;
            } else {
                if (v695->f0x1f8_f32 >= 1.0f && (v695->f0x215_8 & 2) != 0 && (int32_t)v695->f0x208_32 < 3) {
                    xmm3 = __clobbered_xmm3;
                    goto L_b66;
                }
                xmm3 = __clobbered_xmm3;
            }
        }
        v701 = (void *)a4->f0x0_64;
        v702 = *(uint32_u *)(v701 + 176);
        if (v702 < 1) {
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            v703 = 0;
            v480 = (struct s_144ef74d0_35 *)local_1a0;
            a4->f0x10_64 = v703;
        } else {
            v704 = 0;
            do {
                if ((*(uint64_u *)(v701 + (v704 << 3)) & 0x200000000000) != 0) {
                    v705 = (uint64_t)a4 + ((uint64_t)((uint32_t)v704 >> 6) << 3) + 8;
                    *(uint64_u *)v705 = *(uint64_u *)v705 & rol64(0xfffffffffffffffe, (uint8_t)v704 & 0x3f);
                }
                v704 = v704 + 1;
            } while ((uint64_t)v702 != v704);
            if (a4->f0x8_64 == 0) {
                return 0;
            }
            xmm3 = v_eq32x4(xmm3, xmm3);
            v706 = (uint32_t)(v702 + 3) & 0xfffffffc;
            v707 = zext256_64((uint64_t)((int64_t)v702 - 1));
            v708 = v_shuffle64x4(v707, v707, 0, 0, 0, 0);
            v709 = trunc128_256(v708) ^ u128(0x8000000000000000, 0x8000000000000000);
            v710 = xor256(v708, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v711 = 0;
            v712 = 0;
            v713 = u128(0x1, 0x0);
            v714 = 0;
            v715 = u128(0x3, 0x2);
            do {
                v716 = v_sgt64x2(v713 ^ u128(0x8000000000000000, 0x8000000000000000), v709);
                if (((uint8_t)~(uint32_t)v716 & 1) == 0) {
                    v717 = v716;
                } else {
                    v717 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v714 >> 6) << 3) + 8);
                }
                if (((uint8_t)((v_shuffle32x4(v716, v716, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                    v718 = 0;
                } else {
                    v719 = v_shuffle32x8(zext256_128(v717), zext256_128(insert128(v717, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v714 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                    v717 = trunc128_256(v719);
                    v718 = extract128_256(v719, 128);
                }
                v720 = concat256_128(v715, v713);
                v721 = v_sgt64x4(xor256(v720, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v710);
                v722 = extract64_256(v721, 128);
                if (((uint8_t)((v_shuffle64x2(v722, v722, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                    v723 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v714 >> 6) << 3) + 8));
                    v724 = v_shuffle32x8(concat256_128(v718, v717), v_shuffle64x4(v723, v723, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                    v717 = trunc128_256(v724);
                    v718 = extract128_256(v724, 128);
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v721, 128), extract128_256(v721, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                    v725 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v714 >> 6) << 3) + 8));
                    v726 = v_shuffle32x8(concat256_128(v718, v717), v_shuffle64x4(v725, v725, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                    v717 = trunc128_256(v726);
                    v718 = extract128_256(v726, 128);
                }
                v727 = v_add64x4(v720, v256(0x4, 0x4, 0x4, 0x4));
                v728 = and256(not256(v721), v_shl64x4(v_lshrv64x4(concat256_128(v718, v717), and256(v720, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                __unknown("unlifted vpmaskmovq mem=read",   v701,   v714,   trunc128_256(v728),   extract128_256(v728, 128),   &v729,   &v730);
                v714 = v714 + 4;
                v731 = concat256_128(v712, v711);
                v732 = or256(v731, concat256_128(v729, v730));
                v711 = trunc128_256(v732);
                v712 = extract128_256(v732, 128);
                v713 = trunc128_256(v727);
                v715 = extract128_256(v727, 128);
            } while (v706 != v714);
            v733 = v_select64x4(v721, v731, v732);
            v734 = trunc128_256(v733) | extract128_256(v733, 128);
            v735 = v734 | v_shuffle32x4(v734, v734, 2, 3, 6, 7);
            v480 = (struct s_144ef74d0_35 *)local_1a0;
            a4->f0x10_64 = v735;
        }
    }
L_b66:
    v736 = a4->f0x10_64;
    if (((uint8_t)v736 & 4) != 0) {
        if ((uint8_t)sub_144efada0(a1->f0x9c_32, v478, (uint8_t)(((uint32_t)v736 >> 26) & 1)) == 0) {
            if ((v736 >> 16) & 1) {
                if ((uint8_t)sub_140082520(a1, v480) != 0) {
                    v736 = a4->f0x10_64;
                    xmm3 = __clobbered_xmm3;
                    goto L_b67;
                }
                xmm3 = __clobbered_xmm3;
            }
            v737 = (void *)a4->f0x0_64;
            v738 = *(uint32_u *)(v737 + 176);
            if (v738 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v736 = 0;
                v480 = (struct s_144ef74d0_35 *)local_1a0;
                a4->f0x10_64 = v736;
            } else {
                v739 = 0;
                do {
                    if ((*(uint8_t *)(v737 + (v739 << 3)) & 4) != 0) {
                        v740 = (uint64_t)a4 + ((uint64_t)((uint32_t)v739 >> 6) << 3) + 8;
                        *(uint64_u *)v740 = *(uint64_u *)v740 & rol64(0xfffffffffffffffe, (uint8_t)v739 & 0x3f);
                    }
                    v739 = v739 + 1;
                } while ((uint64_t)v738 != v739);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(xmm3, xmm3);
                v741 = (uint32_t)(v738 + 3) & 0xfffffffc;
                v742 = zext256_64((uint64_t)((int64_t)v738 - 1));
                v743 = v_shuffle64x4(v742, v742, 0, 0, 0, 0);
                v744 = trunc128_256(v743) ^ u128(0x8000000000000000, 0x8000000000000000);
                v745 = xor256(v743, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v746 = 0;
                v747 = 0;
                v748 = u128(0x1, 0x0);
                v749 = 0;
                v750 = u128(0x3, 0x2);
                do {
                    v751 = v_sgt64x2(v748 ^ u128(0x8000000000000000, 0x8000000000000000), v744);
                    if (((uint8_t)~(uint32_t)v751 & 1) == 0) {
                        v752 = v751;
                    } else {
                        v752 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v749 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v751, v751, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v753 = 0;
                    } else {
                        v754 = v_shuffle32x8(zext256_128(v752), zext256_128(insert128(v752, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v749 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v752 = trunc128_256(v754);
                        v753 = extract128_256(v754, 128);
                    }
                    v755 = concat256_128(v750, v748);
                    v756 = v_sgt64x4(xor256(v755, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v745);
                    v757 = extract64_256(v756, 128);
                    if (((uint8_t)((v_shuffle64x2(v757, v757, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v758 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v749 >> 6) << 3) + 8));
                        v759 = v_shuffle32x8(concat256_128(v753, v752), v_shuffle64x4(v758, v758, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v752 = trunc128_256(v759);
                        v753 = extract128_256(v759, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v756, 128), extract128_256(v756, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v760 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v749 >> 6) << 3) + 8));
                        v761 = v_shuffle32x8(concat256_128(v753, v752), v_shuffle64x4(v760, v760, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v752 = trunc128_256(v761);
                        v753 = extract128_256(v761, 128);
                    }
                    v762 = v_add64x4(v755, v256(0x4, 0x4, 0x4, 0x4));
                    v763 = and256(not256(v756), v_shl64x4(v_lshrv64x4(concat256_128(v753, v752), and256(v755, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v737,   v749,   trunc128_256(v763),   extract128_256(v763, 128),   &v764,   &v765);
                    v749 = v749 + 4;
                    v766 = concat256_128(v747, v746);
                    v767 = or256(v766, concat256_128(v764, v765));
                    v746 = trunc128_256(v767);
                    v747 = extract128_256(v767, 128);
                    v748 = trunc128_256(v762);
                    v750 = extract128_256(v762, 128);
                } while (v741 != v749);
                v768 = v_select64x4(v756, v766, v767);
                v769 = trunc128_256(v768) | extract128_256(v768, 128);
                v736 = v769 | v_shuffle32x4(v769, v769, 2, 3, 6, 7);
                a4->f0x10_64 = v736;
            }
        }
    }
L_b67:
    if ((v736 >> 40) & 1) {
        local_158 = *(uint128_t *)((void *)v480 + 112);
        if ((uint8_t)sub_144efb060(a1, &local_158, 1) == 0) {
            if ((uint8_t)sub_144efada0(a1->f0x9c_32, v478, (uint8_t)(((uint32_t)v736 >> 26) & 1)) == 0) {
                if ((v736 >> 16) & 1) {
                    if ((uint8_t)sub_140082520(a1, v480) != 0) {
                        xmm3 = __clobbered_xmm3;
                        goto L_b68;
                    }
                    xmm3 = __clobbered_xmm3;
                }
                if ((uint8_t)sub_1456a4260(a4, 0x10000000000, __noarg, xmm3) == 0) {
                    return 0;
                }
                xmm3 = __clobbered_xmm3;
            }
        }
    }
L_b68:
    v770 = a4->f0x10_64;
    if ((!((v770 >> 12) & 1) | v477) == 0) {
        v771 = sub_144e92640((void *)v414 + 288, 399);
        if ((uint32_t)v771 == -1) {
            v480 = (struct s_144ef74d0_35 *)local_1a0;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446929b0)(((uint32_t)(int8_t)v771 & 0xffffff00) | (uint8_t)v771, 143)   == 0) {
            v480 = (struct s_144ef74d0_35 *)local_1a0;
        } else {
            if ((uint8_t)sub_1456a4260(a4, 4096, __noarg, xmm3) == 0) {
                return 0;
            }
            v770 = a4->f0x10_64;
            xmm3 = __clobbered_xmm3;
            v480 = (struct s_144ef74d0_35 *)local_1a0;
        }
    }
    if ((v770 >> 42) & 1) {
        if ((uint8_t)sub_140083280(a1, v480) != 0) {
            xmm3 = __clobbered_xmm3;
        } else {
            v772 = (void *)a4->f0x0_64;
            v773 = *(uint32_u *)(v772 + 176);
            if (v773 < 1) {
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                v736 = 0;
                xmm3 = __clobbered_xmm3;
            } else {
                v774 = 0;
                do {
                    if ((*(uint64_u *)(v772 + (v774 << 3)) & 0x40000000000) != 0) {
                        v775 = (uint64_t)a4 + ((uint64_t)((uint32_t)v774 >> 6) << 3) + 8;
                        *(uint64_u *)v775 = *(uint64_u *)v775 & rol64(0xfffffffffffffffe, (uint8_t)v774 & 0x3f);
                    }
                    v774 = v774 + 1;
                } while ((uint64_t)v773 != v774);
                if (a4->f0x8_64 == 0) {
                    return 0;
                }
                xmm3 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v776 = (uint32_t)(v773 + 3) & 0xfffffffc;
                v777 = zext256_64((uint64_t)((int64_t)v773 - 1));
                v778 = v_shuffle64x4(v777, v777, 0, 0, 0, 0);
                v779 = trunc128_256(v778) ^ u128(0x8000000000000000, 0x8000000000000000);
                v780 = xor256(v778, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v781 = 0;
                v782 = 0;
                v783 = u128(0x1, 0x0);
                v784 = 0;
                v785 = u128(0x3, 0x2);
                do {
                    v786 = v_sgt64x2(v783 ^ u128(0x8000000000000000, 0x8000000000000000), v779);
                    if (((uint8_t)~(uint32_t)v786 & 1) == 0) {
                        v787 = v786;
                    } else {
                        v787 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v784 >> 6) << 3) + 8);
                    }
                    if (((uint8_t)((v_shuffle32x4(v786, v786, 2, 2, 2, 2) ^ xmm3) >> 32) & 1) == 0) {
                        v788 = 0;
                    } else {
                        v789 = v_shuffle32x8(zext256_128(v787), zext256_128(insert128(v787, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v784 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                        v787 = trunc128_256(v789);
                        v788 = extract128_256(v789, 128);
                    }
                    v790 = concat256_128(v785, v783);
                    v791 = v_sgt64x4(xor256(v790, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v780);
                    v792 = extract64_256(v791, 128);
                    if (((uint8_t)((v_shuffle64x2(v792, v792, 0, 0) ^ xmm3) >> 64) & 1) != 0) {
                        v793 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v784 >> 6) << 3) + 8));
                        v794 = v_shuffle32x8(concat256_128(v788, v787), v_shuffle64x4(v793, v793, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                        v787 = trunc128_256(v794);
                        v788 = extract128_256(v794, 128);
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v791, 128), extract128_256(v791, 128), 2, 2, 2, 2) ^ xmm3) >> 96) & 1) != 0) {
                        v795 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v784 >> 6) << 3) + 8));
                        v796 = v_shuffle32x8(concat256_128(v788, v787), v_shuffle64x4(v795, v795, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                        v787 = trunc128_256(v796);
                        v788 = extract128_256(v796, 128);
                    }
                    v797 = v_add64x4(v790, v256(0x4, 0x4, 0x4, 0x4));
                    v798 = and256(not256(v791), v_shl64x4(v_lshrv64x4(concat256_128(v788, v787), and256(v790, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
                    __unknown("unlifted vpmaskmovq mem=read",   v772,   v784,   trunc128_256(v798),   extract128_256(v798, 128),   &v799,   &v800);
                    v784 = v784 + 4;
                    v801 = concat256_128(v782, v781);
                    v802 = or256(v801, concat256_128(v799, v800));
                    v781 = trunc128_256(v802);
                    v782 = extract128_256(v802, 128);
                    v783 = trunc128_256(v797);
                    v785 = extract128_256(v797, 128);
                } while (v776 != v784);
                v803 = v_select64x4(v791, v801, v802);
                v804 = trunc128_256(v803) | extract128_256(v803, 128);
                v736 = v804 | v_shuffle32x4(v804, v804, 2, 3, 6, 7);
            }
            a4->f0x10_64 = v736;
        }
    }
    v805 = (void *)a5;
    v806 = (void *)a6;
    if (((v806 == NULL) | (v805 == NULL)) == 0) {
        v807 = *(uint128_t *)v805;
        local_168 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_168, &local_e8);
        v808 = v_fsub32x4(local_e8, v807);
        v809 = v_shuffle32x4(v_fmul32x4(v808, v808), 0, 0, 1, 2, 7);
        v810 = v_fadd32x4(v_shuffle32x4(v809, v809, 0, 2, 4, 6), v_shuffle32x4(v809, v809, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(*(uint128_t *)v806, v_fadd32x4(v_shuffle32x4(v810, v810, 0, 2, 4, 6), v_shuffle32x4(v810, v810, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v811 = a4->f0x10_64;
    v812 = (struct s_144ef74d0_37 *)a7;
    v813 = (v812 == NULL) | !((v811 >> 21) & 1);
    if (v813 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v812->f0x50_64))(((uint64_t)v812 + 15) & 0xfffffffffffffff0, a1, v813)   == 0) {
            return 0;
        }
        v811 = a4->f0x10_64;
        xmm3 = __clobbered_xmm3;
    }
    v814 = (v736 & 0xffffffffffffff00) | 1;
    if (!((v811 >> 46) & 1)) {
        return v814;
    }
    if ((uint8_t)sub_140082b10(a1) != 0) {
        return v814;
    }
    v815 = (void *)a4->f0x0_64;
    v816 = *(uint32_u *)(v815 + 176);
    if (v816 < 1) {
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v817 = 0;
    } else {
        v818 = 0;
        do {
            if ((*(uint64_u *)(v815 + (v818 << 3)) & 0x400000000000) != 0) {
                v819 = (uint64_t)a4 + ((uint64_t)((uint32_t)v818 >> 6) << 3) + 8;
                *(uint64_u *)v819 = *(uint64_u *)v819 & rol64(0xfffffffffffffffe, (uint8_t)v818 & 0x3f);
            }
            v818 = v818 + 1;
        } while ((uint64_t)v816 != v818);
        if (a4->f0x8_64 == 0) {
            return 0;
        }
        v820 = v_eq32x4(xmm3, xmm3);
        v821 = (uint32_t)(v816 + 3) & 0xfffffffc;
        v822 = zext256_64((uint64_t)((int64_t)v816 - 1));
        v823 = v_shuffle64x4(v822, v822, 0, 0, 0, 0);
        v824 = trunc128_256(v823) ^ u128(0x8000000000000000, 0x8000000000000000);
        v825 = xor256(v823, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v826 = 0;
        v827 = 0;
        v828 = u128(0x1, 0x0);
        v829 = 0;
        v830 = u128(0x3, 0x2);
        do {
            v831 = v_sgt64x2(v828 ^ u128(0x8000000000000000, 0x8000000000000000), v824);
            if (((uint8_t)~(uint32_t)v831 & 1) == 0) {
                v832 = v831;
            } else {
                v832 = *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v829 >> 6) << 3) + 8);
            }
            if (((uint8_t)((v_shuffle32x4(v831, v831, 2, 2, 2, 2) ^ v820) >> 32) & 1) == 0) {
                v833 = 0;
            } else {
                v834 = v_shuffle32x8(zext256_128(v832), zext256_128(insert128(v832, *(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v829 >> 6) << 3) + 8), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v832 = trunc128_256(v834);
                v833 = extract128_256(v834, 128);
            }
            v835 = concat256_128(v830, v828);
            v836 = v_sgt64x4(xor256(v835, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v825);
            v837 = extract64_256(v836, 128);
            if (((uint8_t)((v_shuffle64x2(v837, v837, 0, 0) ^ v820) >> 64) & 1) != 0) {
                v838 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v829 >> 6) << 3) + 8));
                v839 = v_shuffle32x8(concat256_128(v833, v832), v_shuffle64x4(v838, v838, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v832 = trunc128_256(v839);
                v833 = extract128_256(v839, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v836, 128), extract128_256(v836, 128), 2, 2, 2, 2) ^ v820) >> 96) & 1) != 0) {
                v840 = zext256_64(*(uint64_u *)((void *)a4 + ((uint64_t)((uint32_t)v829 >> 6) << 3) + 8));
                v841 = v_shuffle32x8(concat256_128(v833, v832), v_shuffle64x4(v840, v840, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v832 = trunc128_256(v841);
                v833 = extract128_256(v841, 128);
            }
            v842 = v_add64x4(v835, v256(0x4, 0x4, 0x4, 0x4));
            v843 = and256(not256(v836), v_shl64x4(v_lshrv64x4(concat256_128(v833, v832), and256(v835, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v815,   v829,   trunc128_256(v843),   extract128_256(v843, 128),   &v844,   &v845);
            v829 = v829 + 4;
            v846 = concat256_128(v827, v826);
            v847 = or256(v846, concat256_128(v844, v845));
            v826 = trunc128_256(v847);
            v827 = extract128_256(v847, 128);
            v828 = trunc128_256(v842);
            v830 = extract128_256(v842, 128);
        } while (v821 != v829);
        v848 = v_select64x4(v836, v846, v847);
        v849 = trunc128_256(v848) | extract128_256(v848, 128);
        v817 = v849 | v_shuffle32x4(v849, v849, 2, 3, 6, 7);
    }
    a4->f0x10_64 = v817;
    return (v817 & 0xffffffffffffff00) | 1;
}

int8_t sub_144efada0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_144efaed0_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144efaed0_0 *)sub_144efadf0(a1);
    if (__builtin_expect(!!(a2 == NULL || v1 == NULL), 0)) {
        return 0;
    }
    v2 = sub_144efaed0(v1, a2);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else if (a3 != 0) {
        v3 = *(uint8_t *)(v2 + 81);
    } else {
        v3 = *(uint8_t *)(v2 + 80);
    }
    return v3;
}

void *sub_144efadf0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_145311f50(a1);
    return (void *)(v1 != 0 ? v1 + 2192 : v1);
}

int8_t sub_144efae10(uint32_t a1)
{
    struct s_144efae10_32 *v1;
    struct s_144efae10_33 *v2;
    uint32_t v3, v5, v6, v7, v8;
    struct s_144efae10_34 *v4;
    bool v9, v10;
    struct s_144efae10_35 *v11;
    struct s_144efae10_36 *v12;
    void *v13;
    uint8_t v14;

    v1 = (struct s_144efae10_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144efae10_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0xfffe0000;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    v7 = ~v6 & v4->f0x30_32;
    v8 = v6 & 0x7fe0000;
    v9 = v8 == v5;
    v10 = v7 == 0;
    if (((v7 != 0 || v8 != v5) && (v10 & v9) != 1) || v4->f0x0_64 == 0) {
        return 0;
    }
    v11 = (struct s_144efae10_35 *)v2->f0x20_64;
    if (v11 != NULL) {
        v12 = (struct s_144efae10_36 *)v11->f0x28_64;
        if (v12 != NULL) {
            v13 = (void *)v12->f0x10_64;
            v14 = 1;
            if ((*(uint8_t *)(v13 + 840) & 0x10) != 0 || (*(uint8_t *)(v13 + 844) & 0x20) != 0) {
                return v14;
            }
        }
    }
    return 0;
}

void *sub_144efaed0(struct s_144efaed0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_144efaed0_32 *v6;

    v1 = a1->f0x310_16;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1 + 16;
    v3 = (uint16_t)v1;
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144efaf4e;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_144efaf4e;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
            return v2;
        }
    continue_144efaf4e:
        v2 = v2 + 96;
        v3 = v3 - 1;
    } while (v3 != 0);
    return NULL;
}

uint64_t sub_144efaf60(struct s_144efaf60_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144efb110(a1, a2);
    if ((uint32_t)v1 >= a1->f0xa98_32) {
        return 0;
    }
    return sub_144efb1f0(a1, (uint32_t)v1);
}

int8_t sub_144efaf90(struct s_144efaf90_0 *a1, struct s_144efaf90_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint8_t)sub_144efb010(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = sub_140082c90(a1, 44, a2);
    v2 = sub_144dc06c0((uint32_t)v1);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = v2;
        if ((uint8_t)sub_144f982f0((uint32_t)v2) == 0) {
            if ((uint32_t)v2 < a3) {
                v2 = v3;
                return 1;
            }
            return 0;
        }
        v2 = v3;
    }
    if ((uint32_t)v2 < *(uint32_u *)&g_14abbef40) {
        return 1;
    }
    return 0;
}

int8_t sub_144efb010(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 43) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 688) != 0;
}

int8_t sub_144efb060(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4, v5, v6;
    uint32_t v2;
    float v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    v2 = a3 - 1;
    if (v2 > 2) {
        v3 = 200.0f;
    } else {
        v3 = *(float_u *)(g_146393b00 + ((uint64_t)v2 << 2));
    }
    local_68 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
}

int32_t sub_144efb110(struct s_144efb110_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v6, v9, v10, v11;
    struct s_144efb110_32 *v3;
    uint64_t v4, v5, v7;
    struct s_144efb110_33 *v8;

    v1 = a1->f0xa98_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = (struct s_144efb110_32 *)sub_144efb1f0(a1, v2);
        v4 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v4 != (uint64_t)class_1462ea920__vf2) {
            v5 = ((fn_t)v4)(v3);
        } else {
            v6 = v3->f0x70_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b4;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b4;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v10 = v8->f0x30_32;
            v5 = (((v6 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
        }
        if (v5 == (uint64_t)a2) {
            return v2;
        }
    continue_b4:
        v11 = v2 + 1;
        v2 = v11;
    } while ((uint32_t)v1 != v2);
    return 0xffffffff;
}

void *sub_144efb1f0(struct s_144efb1f0_0 *a1, uint32_t a2)
{
    if (a1->f0xa98_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 2584);
}
