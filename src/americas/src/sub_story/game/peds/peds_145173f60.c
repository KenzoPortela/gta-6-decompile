#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145173f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_141fa7940.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144efde00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145173f60(struct s_145173f60_0 *a1, void *a2, int32_t a3, struct s_145173f60_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v23, v24, v26;
    struct s_145173f60_37 *v3;
    struct s_145173f60_38 *v4;
    float v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25;
    uint8_t v27, v29, v31, v32;
    void *v28, *v30;
    uint8_t local_158[62];
    uint8_t local_11a;
    uint8_t local_119[17];
    uint8_t local_108[32];
    uint8_t local_e8[128];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint8_t *)a2 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint8_t *)(a2 + 1) = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    v3 = (struct s_145173f60_37 *)a6;
    v4 = (struct s_145173f60_38 *)a5;
    if (v2 == 0) {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    }
    sub_144efe120(a1, &g_1477d8a40, local_e8);
    *(uint128_t *)&local_119[1] = *(uint128_t *)v4;
    v5 = v4->f0x0_f32 - v3->f0x0_f32;
    v6 = v_fmax_x86_32x4(0, v_fsub32x4((uint128_t)v4->f0x4_64, (uint128_t)v3->f0x4_64));
    if (0.0f > v5) {
        v7 = 0;
    } else {
        v7 = (uint128_t)as_u32(v5);
    }
    v8 = *(uint128_t *)a4;
    v9 = *(uint128_t *)((void *)a1 + 128);
    v10 = a1->f0xa8_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a4->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = insert128(v_shuffle32x4(0, v7, 0, 4, 1, 5), (uint64_t)v6, 64, 64);
    v15 = v_fsub32x4(v8, v9);
    v16 = v_fcmp_ole32x4(v9, v8);
    v17 = (uint128_t)as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v11));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_shuffle32x4(v15, v15, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v_shuffle32x4(v16, v16, 2, 2, 6, 6) & v_fcmp_olt32x4(v13, v11)) == 0) {
        v20 = *(uint128_t *)&local_119[1];
        v21 = v_fmin_x86_32x4(v18, v19);
        *(uint128_t *)&local_119[1] = v_fcmp_ole32x4(v21, v20) & rcpps(rsqrtps(v_fmuladd32x4(v20, v20, v_fneg32x4(v_fmul32x4(v21, v21)))));
    }
    v22 = v_fmax_x86_32x4(v18, v19);
    *(uint128_t *)&local_108[16] = v_fcmp_ole32x4(v22, v14) & rcpps(rsqrtps(v_fmuladd32x4(v14, v14, v_fneg32x4(v_fmul32x4(v22, v22)))));
    if (__builtin_expect(!!(a3 >= 1), 0)) {
        v23 = 0;
        do {
            v24 = (uint64_t)local_158 + (v23 << 2);
            v8 = v_shuffle32x4(v8, (uint128_t)*(uint32_u *)(v24 + 64), 0, 1, 2, 4);
            v25 = *(uint32_u *)(v24 + 96);
            *(uint128_t *)local_108 = v8;
            sub_145174240(a1, local_108, v25, local_119, local_e8, &local_11a);
            v26 = v23 + 1;
            v27 = 1 << ((uint8_t)v23 & 7);
            v28 = a2 + ((uint32_t)v23 >> 3);
            v29 = *(uint8_t *)v28;
            v30 = v28 + 1;
            v31 = *(uint8_t *)v30;
            v32 = ((-local_11a ^ v31) & v27) ^ v31;
            *(uint8_t *)v28 = ((-*(uint8_t *)local_119 ^ v29) & v27) ^ v29;
            *(uint8_t *)v30 = v32;
            v23 = v26;
        } while ((uint32_t)a3 != v23);
    }
    return;
}

void sub_145174240(struct s_145174240_0 *a1, struct s_145174240_1 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm10;
    uint128_t ymm10h;
    void *v1, *v2, *v359;
    uint128_t v3, v4, v13, v31, v32, v33, v50, v51, v52, v53, v54, v55, v56, v61, v62, v63, v72, v73,
        v74, v75, v76, v78, v81, v83, v97, v98, v99, v109, v110, v111, v128, v129, v130, v131, v132, v133,
        v134, v137, v138, v139, v148, v149, v152, v153, v154, v155, v156, v157, v158, v159, v176, v177,
        v178, v187, v188, v189, v206, v207, v208, v209, v210, v211, v212, v216, v217, v218, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v246, v247, v248, v249, v250, v251,
        v256, v257, v258, v273, v274, v275, v284, v285, v288, v289, v290, v292, v293, v294, v301, v302,
        v303, v313, v314, v315, v316, v317, v319, v320, v321, v329, v330, v331, v341, v342, v343, v344,
        v345, v348, v349, v350;
    float v5, v6, v8, v9, v10, v11, v12, v19, v20, v21, v22, v23, v24, v34, v36, v43, v45, v113, v114,
        v121, v122, v190, v192, v199, v201, v277, v278, v306, v308, v334, v336;
    bool v7, v69, v94, v106, v184, v252, v266, v327, v360;
    int32_t v14, v15, v16, v17, v18, v25, v26, v27, v28, v37, v38, v39, v40, v41, v42, v46, v47, v48,
        v49, v70, v71, v95, v96, v107, v115, v116, v117, v118, v123, v124, v125, v126, v147, v172, v185,
        v193, v194, v195, v196, v197, v198, v202, v203, v204, v205, v229, v231, v253, v254, v270, v272,
        v279, v280, v281, v282, v304, v305, v309, v310, v311, v312, v332, v333, v337, v338, v339, v340,
        v364, v365, v366, v372, v373;
    uint8_t v29, v57, v230, v271, v363, v367, v368, v374, v375;
    int8_t v30, v108, v186, v300, v328;
    uint64_t v35, v44, v59, v64, v65, v67, v68, v77, v79, v82, v84, v85, v86, v88, v89, v90, v91, v92,
        v93, v100, v101, v103, v104, v105, v120, v136, v143, v144, v145, v162, v163, v169, v170, v175,
        v182, v183, v191, v200, v215, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v244,
        v245, v255, v259, v260, v261, v262, v263, v264, v265, v267, v268, v269, v276, v307, v318, v322,
        v323, v325, v326, v335, v346, v347, v351, v352, v353, v354, v355, v356, v357, v358, v361, v362,
        v370;
    uint32_t v58, v60, v66, v80, v87, v102, v112, v119, v127, v213, v214, v283, v324, v369, v371, v376,
        v377;
    v256_t v135, v140, v141, v142, v146, v150, v151, v160, v161, v164, v165, v166, v167, v168, v171, v173,
        v174, v179, v180, v181, v286, v287, v295, v296, v297, v298;
    int64_t v291, v299;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v2 = 0;
    if (0.0f >= a2->f0xc_f32) {
        return;
    }
    v3 = a1->f0xa4_32;
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 128)), a3, 0, 1, 4, 3));
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7));
    v6 = v5 * v5;
    v7 = 0.0f > as_f32((uint32_t)v4);
    if (v7) {
        v8 = f32_fma(-as_f32((uint32_t)v4), as_f32((uint32_t)v4), v6);
        v9 = as_f32((uint32_t)-(int32_t)(0.0f <= v8) & as_u32(f32_sqrt(v8)));
    } else {
        v10 = (float)(int32_t)(int8_t)a1->f0xa0_8;
        if (v10 > as_f32((uint32_t)v4)) {
            v9 = v5;
        } else {
            v11 = as_f32((uint32_t)v4) - v10;
            v12 = f32_fma(-v11, v11, v6);
            v9 = as_f32((uint32_t)-(int32_t)(0.0f <= v12) & as_u32(f32_sqrt(v12)));
        }
    }
    v13 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v14 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v13) - v9));
    v15 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v13) + v9));
    v16 = ~(v14 >> 31) & v14;
    v17 = (int8_t)a1->f0xa1_8;
    v18 = v17 < v15 ? v17 : v15;
    if (v16 >= v18) {
        return;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a3) > 0.0f), 0)) {
        v19 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
        v20 = v19 * v19;
        if (__builtin_expect(!!(v7), 0)) {
            v21 = f32_fma(-as_f32((uint32_t)v4), as_f32((uint32_t)v4), v20);
            v19 = as_f32((uint32_t)-(int32_t)(0.0f <= v21) & as_u32(f32_sqrt(v21)));
        } else {
            v22 = (float)(int32_t)(int8_t)a1->f0xa0_8;
            if (__builtin_expect(!!(!(v22 > as_f32((uint32_t)v4))), 0)) {
                v23 = as_f32((uint32_t)v4) - v22;
                v24 = f32_fma(-v23, v23, v20);
                v19 = as_f32((uint32_t)-(int32_t)(0.0f <= v24) & as_u32(f32_sqrt(v24)));
            }
        }
        v25 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v13) - v19));
        v26 = ~(v25 >> 31) & v25;
        v27 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v13) + v19));
        v28 = v17 < v27 ? v17 : v27;
        if (v26 < v28) {
            v29 = a1->f0xa2_8;
            if (v29 != 32) {
                if (v29 == 16) {
                    v30 = a1->f0xa0_8;
                    v31 = insert128(insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v28, 96, 32);
                    v32 = v31 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                    v33 = v_add32x4(~v_eq32x4(v32, v31) & u128(0x400000000, 0x400000000), v32);
                    if ((uint32_t)v33 == 0) {
                        v34 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                        if (!(v6 >= v34)) {
                            v35 = 0;
                        } else {
                            v36 = f32_sqrt(v6 - v34);
                            v37 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v36);
                            v38 = ~(v37 >> 31) & v37;
                            v39 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v36);
                            v40 = v39 >= v30 ? (int32_t)v30 : v39;
                            v35 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v38 > v40 ? v38 : v40) - v38) & 0x3f)) << ((uint8_t)v38 & 0x3f);
                        }
                    } else {
                        v35 = 0;
                    }
                    v41 = (int32_t)v33 >> 2;
                    v42 = (uint32_t)(v33 >> 64) >> 2;
                    if ((uint32_t)(v33 >> 64) == 0) {
                        v43 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                        if (!(v20 >= v43)) {
                            v44 = 0;
                        } else {
                            v45 = f32_sqrt(v20 - v43);
                            v46 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f - v45);
                            v47 = ~(v46 >> 31) & v46;
                            v48 = f32_to_i32_trunc(v45 + as_f32((uint32_t)v4));
                            v49 = v48 >= v30 ? (int32_t)v30 : v48;
                            v44 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v47 > v49 ? v47 : v49) - v47) & 0x3f)) << ((uint8_t)v47 & 0x3f);
                        }
                    } else {
                        v44 = 0;
                    }
                    v50 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                    v51 = (uint32_t)v4;
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = (uint128_t)as_u32((float)(int32_t)v30);
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v33);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                    if (__builtin_expect(!!(v41 >= v42), 1)) {
                        v57 = 0;
                        v58 = v41;
                        v59 = v35;
                    } else {
                        v60 = v41;
                        for (;;) {
                            v61 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v56), v56, v50)));
                            v62 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v52, v61)));
                            v63 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v61))), v62), 0);
                            v64 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v63 & 0x3f)) << ((uint8_t)v62 & 0x3f);
                            v65 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v63 >> 32) & 0x3f)) << ((uint8_t)(v62 >> 32) & 0x3f);
                            v66 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v63 >> 64) & 0x3f)) << ((uint8_t)(v62 >> 64) & 0x3f);
                            v59 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v63 >> 96) & 0x3f)) << ((uint8_t)(v62 >> 96) & 0x3f);
                            v67 = ((uint64_t)(v66 | (uint32_t)v59) << 48) | ((v65 | v64) << 16) | (((uint64_t)((uint32_t)v65 | v66) << 32) | v35) | v64;
                            v68 = v60;
                            if (__builtin_expect(!!(*(uint8_t *)a4 != 0), 1)) {
                                *(uint8_t *)a4 = 1;
                                v57 = (*(uint64_u *)(v1 + (v68 << 3)) & v67) != 0;
                            } else {
                                v69 = (*(uint64_u *)((void *)a1 + (v68 << 3)) & v67) != 0;
                                *(uint8_t *)a4 = v69;
                                if (v69) {
                                    v57 = (*(uint64_u *)(v1 + (v68 << 3)) & v67) != 0;
                                } else {
                                    v57 = 0;
                                }
                            }
                            v56 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v56);
                            v70 = v60 + 1;
                            *(uint8_t *)v2 = v57;
                            if (v57 != 0 || v70 >= v42) {
                                v58 = v70;
                                break;
                            }
                            v35 = v59;
                            v60 = v70;
                        }
                    }
                    if (v57 == 0) {
                        v71 = (int32_t)(uint32_t)(v33 >> 96) >> 2;
                        if (__builtin_expect(!!((int32_t)v58 < v71), 1)) {
                            v72 = v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            for (;;) {
                                v73 = v_fmul32x4(v56, v56);
                                v74 = rcpps(rsqrtps(v_fsub32x4(v50, v73)));
                                v75 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v52, v74)));
                                v76 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v72, v74))), v75), 0);
                                v77 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v76 & 0x3f)) << ((uint8_t)v75 & 0x3f);
                                v78 = rcpps(rsqrtps(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v73)));
                                v79 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v76 >> 32) & 0x3f)) << ((uint8_t)(v75 >> 32) & 0x3f);
                                v80 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v76 >> 64) & 0x3f)) << ((uint8_t)(v75 >> 64) & 0x3f);
                                v81 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v72, v78)));
                                v82 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v76 >> 96) & 0x3f)) << ((uint8_t)(v75 >> 96) & 0x3f);
                                v83 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v78, v52))), v81), 0);
                                v84 = ((uint64_t)(v80 | (uint32_t)v82) << 48) | ((v79 | v77) << 16) | (((uint64_t)((uint32_t)v79 | v80) << 32) | v59) | v77;
                                v85 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v83 & 0x3f)) << ((uint8_t)v81 & 0x3f);
                                v86 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v83 >> 32) & 0x3f)) << ((uint8_t)(v81 >> 32) & 0x3f);
                                v87 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v83 >> 64) & 0x3f)) << ((uint8_t)(v81 >> 64) & 0x3f);
                                v88 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v83 >> 96) & 0x3f)) << ((uint8_t)(v81 >> 96) & 0x3f);
                                v89 = ((uint64_t)(v87 & (uint32_t)v88) << 48) | ((uint64_t)((uint32_t)v86 & v87) << 32) | (((v85 & v86) << 16) | (v44 & v85));
                                if (*(uint8_t *)a4 != 0) {
                                    *(uint8_t *)a4 = 1;
                                    v90 = ~v89;
                                    v91 = v58;
                                    v57 = (v90 & *(uint64_u *)(v1 + (v91 << 3)) & v84) != 0;
                                } else {
                                    v92 = v58;
                                    v93 = ~v89;
                                    v94 = (v93 & *(uint64_u *)((void *)a1 + (v92 << 3)) & v84) != 0;
                                    *(uint8_t *)a4 = v94;
                                    if (__builtin_expect(!!(v94), 0)) {
                                        v57 = (v93 & *(uint64_u *)(v1 + (v92 << 3)) & v84) != 0;
                                    } else {
                                        v57 = 0;
                                    }
                                }
                                v56 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v56);
                                v95 = v58 + 1;
                                *(uint8_t *)v2 = v57;
                                if (v57 != 0 || v95 >= v71) {
                                    v58 = v95;
                                    v59 = v82;
                                    break;
                                }
                                v59 = v82;
                                v44 = v88;
                                v58 = v95;
                            }
                        }
                    }
                    if (v57 != 0) goto L_b124;
                    v96 = (int32_t)(uint32_t)(v33 >> 32) >> 2;
                    if ((int32_t)v58 >= v96) goto L_b124;
                    for (;;) {
                        v97 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v56), v56, v50)));
                        v98 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v52, v97)));
                        v99 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v54, v_fadd32x4(v_fadd32x4(v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v97))), v98), 0);
                        v100 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v99 & 0x3f)) << ((uint8_t)v98 & 0x3f);
                        v101 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v99 >> 32) & 0x3f)) << ((uint8_t)(v98 >> 32) & 0x3f);
                        v102 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v99 >> 64) & 0x3f)) << ((uint8_t)(v98 >> 64) & 0x3f);
                        v103 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v99 >> 96) & 0x3f)) << ((uint8_t)(v98 >> 96) & 0x3f);
                        v104 = ((uint64_t)(v102 | (uint32_t)v103) << 48) | ((uint64_t)((uint32_t)v101 | v102) << 32) | (((v101 | v100) << 16) | v59) | v100;
                        v105 = v58;
                        if (*(uint8_t *)a4 == 0) {
                            v106 = (*(uint64_u *)((void *)a1 + (v105 << 3)) & v104) != 0;
                            *(uint8_t *)a4 = v106;
                            if (v106) {
                                v57 = (*(uint64_u *)(v1 + (v105 << 3)) & v104) != 0;
                            } else {
                                v57 = 0;
                            }
                        } else {
                            *(uint8_t *)a4 = 1;
                            v57 = (*(uint64_u *)(v1 + (v105 << 3)) & v104) != 0;
                        }
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) {
                            v59 = v103;
                            goto L_b124;
                        }
                        v107 = v58 + 1;
                        if (v107 >= v96) {
                            v59 = v103;
                            goto L_b124;
                        }
                        v56 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v56);
                        v59 = v103;
                        v58 = v107;
                    }
                }
                if (v29 != 64) {
                    v59 = (uint32_t)v26;
                    v57 = 0;
                    goto L_b124;
                }
                v108 = a1->f0xa0_8;
                v109 = insert128(insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v28, 96, 32);
                v110 = v109 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v111 = v_add32x4(~v_eq32x4(v110, v109) & u128(0x400000000, 0x400000000), v110);
                v112 = v111;
                if ((uint32_t)v111 != 0) {
                    v59 = 0;
                } else {
                    v113 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v6 >= v113)) {
                        v59 = 0;
                    } else {
                        v114 = f32_sqrt(v6 - v113);
                        v115 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v114);
                        v116 = ~(v115 >> 31) & v115;
                        v117 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v114);
                        v118 = v117 >= v108 ? (int32_t)v108 : v117;
                        v119 = (v116 > v118 ? v116 : v118) - v116;
                        v59 = v119 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v119 & 0x3f)) << ((uint8_t)v116 & 0x3f);
                    }
                }
                if ((uint32_t)(v111 >> 64) != 0) {
                    v120 = 0;
                } else {
                    v121 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v20 >= v121)) {
                        v120 = 0;
                    } else {
                        v122 = f32_sqrt(v20 - v121);
                        v123 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f - v122);
                        v124 = f32_to_i32_trunc(v122 + as_f32((uint32_t)v4));
                        v125 = ~(v123 >> 31) & v123;
                        v126 = v124 >= v108 ? (int32_t)v108 : v124;
                        v127 = (v125 > v126 ? v125 : v126) - v125;
                        v120 = v127 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v127 & 0x3f)) << ((uint8_t)v125 & 0x3f);
                    }
                }
                v128 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                v129 = (uint32_t)v4;
                v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
                v131 = (uint128_t)as_u32((float)(int32_t)v108);
                v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
                v133 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v111);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                if (__builtin_expect(!!((int32_t)v111 < (int32_t)(uint32_t)(v111 >> 64)), 1)) {
                    v135 = v_eq32x8(zext256_128(v13), zext256_128(v13));
                    for (;;) {
                        v136 = v112;
                        v137 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v134), v134, v128)));
                        v138 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v130, v137)));
                        v139 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000)), v137))), v138);
                        v140 = v_sext32to64x4(v_eq32x4(v139, u128(0x4000000040, 0x4000000040)));
                        v141 = or256(v_shlv64x4(xor256(v_shlv64x4(v135, v_zext32to64x4(v_smax32x4(v139, 0))), v135), v_zext32to64x4(v138)), or256(v_shl64x4(v140, 32), v140));
                        v142 = or256(v141, v_shuffle32x8(v_shuffle64x4(v141, v141, 0, 0, 1, 2), zext256_64(v59), 8, 9, 2, 3, 4, 5, 6, 7));
                        if (*(uint8_t *)a4 != 0) {
                            *(uint8_t *)a4 = 1;
                            v143 = v112 + 3;
                            v144 = v112 + 2;
                            v145 = v112 + 1;
                        } else {
                            v144 = v112 + 2;
                            v143 = v112 + 3;
                            v145 = v112 + 1;
                            v146 = and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v144 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v143 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v136 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v145 << 3)), 0, 2)), v142);
                            *(uint8_t *)a4 = ne1_256(v146, v256(0, 0, 0, 0));
                            if (__builtin_expect(!!(eq1_256(v146, v256(0, 0, 0, 0))), 1)) {
                                v57 = 0;
                                goto L_b200;
                            }
                        }
                        v57 = ne1_256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v144 << 3)), (uint128_t)*(uint64_u *)(v1 + (v143 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v136 << 3)), (uint128_t)*(uint64_u *)(v1 + (v145 << 3)), 0, 2)), v142), v256(0, 0, 0, 0));
                    L_b200:
                        v147 = v112 + 4;
                        *(uint8_t *)v2 = v57;
                        v134 = v_fadd32x4(v134, u128(0xc0800000c0800000, 0xc0800000c0800000));
                        if (v57 != 0 || v147 >= (int32_t)(uint32_t)(v111 >> 64)) {
                            v112 = v147;
                            xmm10 = 0;
                            v148 = trunc128_256(v135);
                            v149 = extract128_256(v135, 128);
                            v59 = extract64_256(v141, 192);
                            ymm10h = 0;
                            break;
                        }
                        v112 = v147;
                        v59 = extract64_256(v141, 192);
                    }
                } else {
                    v57 = 0;
                    v148 = v13;
                    v149 = 0;
                }
                if (v57 == 0) {
                    if ((int32_t)v112 < (int32_t)(uint32_t)(v111 >> 96)) {
                        v150 = concat256_128(v149, v148);
                        v151 = v_eq32x8(v150, v150);
                        v152 = v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        for (;;) {
                            v153 = v_fmul32x4(v134, v134);
                            v154 = rcpps(rsqrtps(v_fsub32x4(v128, v153)));
                            v155 = rcpps(rsqrtps(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v153)));
                            v156 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v130, v154)));
                            v157 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v152, v155)));
                            v158 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v152, v154))), v156);
                            v159 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v155, v130))), v157);
                            v160 = v_sext32to64x4(v_eq32x4(v158, u128(0x4000000040, 0x4000000040)));
                            v161 = v_sext32to64x4(v_eq32x4(v159, u128(0x4000000040, 0x4000000040)));
                            v162 = v112;
                            v163 = v112 + 1;
                            v164 = or256(v_shlv64x4(xor256(v_shlv64x4(v151, v_zext32to64x4(v_smax32x4(v158, 0))), v151), v_zext32to64x4(v156)), or256(v_shl64x4(v160, 32), v160));
                            v165 = or256(v164, v_shuffle32x8(v_shuffle64x4(v164, v164, 0, 0, 1, 2), zext256_64(v59), 8, 9, 2, 3, 4, 5, 6, 7));
                            v166 = or256(v_shlv64x4(xor256(v151, v_shlv64x4(v151, v_zext32to64x4(v_smax32x4(v159, 0)))), v_zext32to64x4(v157)), or256(v_shl64x4(v161, 32), v161));
                            v167 = and256(v166, v_shuffle32x8(v_shuffle64x4(v166, v166, 0, 0, 1, 2), zext256_64(v120), 8, 9, 2, 3, 4, 5, 6, 7));
                            v168 = xor256(v167, v151);
                            if (*(uint8_t *)a4 != 0) {
                                *(uint8_t *)a4 = 1;
                                v169 = v112 + 3;
                                v170 = v112 + 2;
                            } else {
                                v170 = v112 + 2;
                                v169 = v112 + 3;
                                v171 = and256(and256(not256(v167), concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v170 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v169 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v162 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v163 << 3)), 0, 2))), v165);
                                *(uint8_t *)a4 = ne1_256(v171, v256(0, 0, 0, 0));
                                if (eq1_256(v171, v256(0, 0, 0, 0))) {
                                    v57 = 0;
                                    goto L_b178;
                                }
                            }
                            v57 = ne1_256(and256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v170 << 3)), (uint128_t)*(uint64_u *)(v1 + (v169 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v162 << 3)), (uint128_t)*(uint64_u *)(v1 + (v163 << 3)), 0, 2)), v168), v165), v256(0, 0, 0, 0));
                        L_b178:
                            *(uint8_t *)v2 = v57;
                            v172 = v112 + 4;
                            v134 = v_fadd32x4(v134, u128(0xc0800000c0800000, 0xc0800000c0800000));
                            if (v57 != 0) {
                                v112 = v172;
                                xmm10 = 0;
                                ymm10h = 0;
                                v59 = extract64_256(v164, 192);
                                break;
                            }
                            if (v172 >= (int32_t)(uint32_t)(v111 >> 96)) {
                                v112 = v172;
                                xmm10 = 0;
                                ymm10h = 0;
                                v59 = extract64_256(v164, 192);
                                break;
                            }
                            v59 = extract64_256(v164, 192);
                            v112 = v172;
                            v120 = extract64_256(v166, 192);
                        }
                    }
                }
                if (v57 == 0) {
                    if ((int32_t)v112 >= (int32_t)(uint32_t)(v111 >> 32)) goto L_b124;
                    v173 = concat256_128(ymm10h, xmm10);
                    v174 = v_eq32x8(v173, v173);
                    for (;;) {
                        v175 = v112;
                        v176 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v134), v134, v128)));
                        v177 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v130, v176)));
                        v178 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v132, v_fadd32x4(v_fadd32x4(v130, u128(0x3f8000003f800000, 0x3f8000003f800000)), v176))), v177);
                        v179 = v_sext32to64x4(v_eq32x4(v178, u128(0x4000000040, 0x4000000040)));
                        v180 = or256(v_shlv64x4(xor256(v174, v_shlv64x4(v174, v_zext32to64x4(v_smax32x4(v178, 0)))), v_zext32to64x4(v177)), or256(v_shl64x4(v179, 32), v179));
                        v181 = or256(v180, v_shuffle32x8(v_shuffle64x4(v180, v180, 0, 0, 1, 2), zext256_64(v59), 8, 9, 2, 3, 4, 5, 6, 7));
                        if (__builtin_expect(!!(*(uint8_t *)a4 == 0), 0)) {
                            v59 = v112 + 2;
                            v182 = v112 + 3;
                            v183 = v112 + 1;
                            v184 = ne1_256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v59 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v182 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v175 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v183 << 3)), 0, 2)), v181), v256(0, 0, 0, 0));
                            *(uint8_t *)a4 = v184;
                            if (!v184) {
                                v57 = 0;
                                goto L_b189;
                            }
                        } else {
                            *(uint8_t *)a4 = 1;
                            v182 = v112 + 3;
                            v59 = v112 + 2;
                            v183 = v112 + 1;
                        }
                        v57 = ne1_256(and256(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v59 << 3)), (uint128_t)*(uint64_u *)(v1 + (v182 << 3)), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v175 << 3)), (uint128_t)*(uint64_u *)(v1 + (v183 << 3)), 0, 2)), v181), v256(0, 0, 0, 0));
                    L_b189:
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) break;
                        v185 = v112 + 4;
                        if (v185 >= (int32_t)(uint32_t)(v111 >> 32)) {
                            v59 = extract64_256(v180, 192);
                            goto L_b124;
                        }
                        v134 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v134);
                        v112 = v185;
                        v59 = extract64_256(v180, 192);
                    }
                }
            } else {
                v186 = a1->f0xa0_8;
                v187 = insert128(insert128(insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32), (uint32_t)v26, 64, 32), (uint32_t)v28, 96, 32);
                v188 = v187 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v189 = v_add32x4(~v_eq32x4(v188, v187) & u128(0x400000000, 0x400000000), v188);
                if ((uint32_t)v189 == 0) {
                    v190 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v6 >= v190)) {
                        v191 = 0;
                    } else {
                        v192 = f32_sqrt(v6 - v190);
                        v193 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v192);
                        v194 = ~(v193 >> 31) & v193;
                        v195 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v192);
                        v196 = v195 >= v186 ? (int32_t)v186 : v195;
                        v191 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v194 > v196 ? v194 : v196) - v194) & 0x3f)) << ((uint8_t)v194 & 0x3f);
                    }
                } else {
                    v191 = 0;
                }
                v197 = (int32_t)v189 >> 1;
                v198 = (uint32_t)(v189 >> 64) >> 1;
                if ((uint32_t)(v189 >> 64) == 0) {
                    v199 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v20 >= v199)) {
                        v200 = 0;
                    } else {
                        v201 = f32_sqrt(v20 - v199);
                        v202 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f - v201);
                        v203 = ~(v202 >> 31) & v202;
                        v204 = f32_to_i32_trunc(v201 + as_f32((uint32_t)v4));
                        v205 = v204 >= v186 ? (int32_t)v186 : v204;
                        v200 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v203 > v205 ? v203 : v205) - v203) & 0x3f)) << ((uint8_t)v203 & 0x3f);
                    }
                } else {
                    v200 = 0;
                }
                v206 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                v207 = (uint128_t)as_u32((float)(int32_t)v186);
                v208 = (uint32_t)v4;
                v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
                v210 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                v211 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v189);
                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                if (v197 >= v198) {
                    v57 = 0;
                    v213 = v197;
                    v59 = v191;
                } else {
                    v214 = v197;
                    for (;;) {
                        v215 = v214;
                        v216 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v212), v212, v206)));
                        v217 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v209, v216)));
                        v218 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v210, v_fadd32x4(v_fadd32x4(v209, u128(0x3f8000003f800000, 0x3f8000003f800000)), v216))), v217), 0);
                        v219 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v218 & 0x3f)) << ((uint8_t)v217 & 0x3f);
                        v220 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v218 >> 32) & 0x3f)) << ((uint8_t)(v217 >> 32) & 0x3f);
                        v221 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v218 >> 64) & 0x3f)) << ((uint8_t)(v217 >> 64) & 0x3f);
                        v59 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v218 >> 96) & 0x3f)) << ((uint8_t)(v217 >> 96) & 0x3f);
                        v222 = v191 | v219 | ((uint64_t)((uint32_t)v220 | (uint32_t)v219) << 32);
                        v223 = v220 | v221 | ((uint64_t)((uint32_t)v59 | (uint32_t)v221) << 32);
                        if (*(uint8_t *)a4 != 0) {
                            v224 = v214 + 1;
                            *(uint8_t *)a4 = 1;
                            v225 = v222 & *(uint64_u *)(v1 + (v215 << 3));
                            v57 = ((v223 & *(uint64_u *)(v1 + (v224 << 3))) | v225) != 0;
                        } else {
                            v226 = v214 + 1;
                            v227 = (*(uint64_u *)((void *)a1 + (v226 << 3)) & v223) | (*(uint64_u *)((void *)a1 + (v215 << 3)) & v222);
                            *(uint8_t *)a4 = v227 != 0;
                            if (v227 == 0) {
                                v57 = 0;
                            } else {
                                v228 = v222 & *(uint64_u *)(v1 + (v215 << 3));
                                v57 = ((v223 & *(uint64_u *)(v1 + (v226 << 3))) | v228) != 0;
                            }
                        }
                        v212 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v212);
                        v229 = v214 + 2;
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0 || v229 >= v198) {
                            v213 = v229;
                            break;
                        }
                        v191 = v59;
                        v214 = v229;
                    }
                }
                if (__builtin_expect(!!(v57 != 0), 0)) {
                    v230 = v57;
                } else {
                    v231 = (int32_t)(uint32_t)(v189 >> 96) >> 1;
                    if ((int32_t)v213 >= v231) {
                        v230 = v57;
                    } else {
                        v232 = v_eq32x4(v13, v13);
                        v233 = v_fadd32x4(v209, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        for (;;) {
                            v234 = v_fmul32x4(v212, v212);
                            v235 = rcpps(rsqrtps(v_fsub32x4(v206, v234)));
                            v236 = rcpps(rsqrtps(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v234)));
                            v237 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v209, v235)));
                            v238 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v233, v236)));
                            v239 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v210, v_fadd32x4(v233, v235))), v237), 0);
                            v240 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v210, v_fadd32x4(v236, v209))), v238), 0);
                            v241 = v_shlv64x2(v_shlv64x2(v232, pshufb(v239, u128(0x808080800b0a0908, 0x8080808007060504))) ^ v232, pshufb(v237, u128(0x808080800b0a0908, 0x8080808007060504)));
                            v242 = v_shlv64x2(v232 ^ v_shlv64x2(v232, pshufb(v239, u128(0x808080800f0e0d0c, 0x8080808003020100))), pshufb(v237, u128(0x808080800f0e0d0c, 0x8080808003020100)));
                            v243 = (uint64_t)v241;
                            v245 = v213 + 1;
                            v244 = v213;
                            v246 = insert128(v_shuffle64x2(v243, v243, 0, 0), v59, 0, 64) | v_shl64x2(v242 | v241, 32) | v_shuffle32x4(v242, v241, 0, 1, 6, 7);
                            v247 = v_shlv64x2(v232 ^ v_shlv64x2(v232, v_shuffle32x4(v240, 0, 0, 5, 2, 7)), v_shuffle32x4(v238, 0, 0, 5, 2, 7));
                            v248 = v_shlv64x2(v232 ^ v_shlv64x2(v232, v_lshr64x2(v240, 32)), v_lshr64x2(v238, 32));
                            v249 = (uint64_t)v248;
                            v250 = (insert128(v_shuffle64x2(v249, v249, 0, 0), v200, 0, 64) & v247) | v_shl64x2(v248 & v247, 32);
                            v251 = v250 ^ v232;
                            if (*(uint8_t *)a4 != 0) {
                                *(uint8_t *)a4 = 1;
                            } else {
                                v252 = (~v250 & v_shuffle64x2((uint128_t)*(uint64_u *)((void *)a1 + (v244 << 3)), (uint128_t)*(uint64_u *)((void *)a1 + (v245 << 3)), 0, 2) & v246) != 0;
                                *(uint8_t *)a4 = v252;
                                if (__builtin_expect(!!(!v252), 1)) {
                                    v57 = 0;
                                    goto L_b108;
                                }
                            }
                            v57 = (v251 & v_shuffle64x2((uint128_t)*(uint64_u *)(v1 + (v244 << 3)), (uint128_t)*(uint64_u *)(v1 + (v245 << 3)), 0, 2) & v246) != 0;
                        L_b108:
                            *(uint8_t *)v2 = v57;
                            v253 = v213 + 2;
                            v212 = v_fadd32x4(v212, u128(0xc0800000c0800000, 0xc0800000c0800000));
                            if (v57 != 0) {
                                v230 = v57;
                                v59 = (uint64_t)(v242 >> 64);
                                v213 = v253;
                                goto L_b209;
                            }
                            if (v253 < v231) {
                                v59 = (uint64_t)(v242 >> 64);
                                v213 = v253;
                                v200 = (uint64_t)(v248 >> 64);
                            } else {
                                v213 = v253;
                                v59 = (uint64_t)(v242 >> 64);
                                break;
                            }
                        }
                        v230 = v57;
                    }
                }
            L_b209:
                if (v230 == 0) {
                    v254 = (int32_t)(uint32_t)(v189 >> 32) >> 1;
                    if ((int32_t)v213 >= v254) goto L_b124;
                    for (;;) {
                        v255 = v213;
                        v256 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v212), v212, v206)));
                        v257 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v209, v256)));
                        v258 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v210, v_fadd32x4(v_fadd32x4(v209, u128(0x3f8000003f800000, 0x3f8000003f800000)), v256))), v257), 0);
                        v259 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v258 & 0x3f)) << ((uint8_t)v257 & 0x3f);
                        v260 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v258 >> 32) & 0x3f)) << ((uint8_t)(v257 >> 32) & 0x3f);
                        v261 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v258 >> 64) & 0x3f)) << ((uint8_t)(v257 >> 64) & 0x3f);
                        v262 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v258 >> 96) & 0x3f)) << ((uint8_t)(v257 >> 96) & 0x3f);
                        v263 = v59 | v259 | ((uint64_t)((uint32_t)v260 | (uint32_t)v259) << 32);
                        v264 = v260 | v261 | ((uint64_t)((uint32_t)v262 | (uint32_t)v261) << 32);
                        if (*(uint8_t *)a4 == 0) {
                            v265 = v213 + 1;
                            v266 = ((*(uint64_u *)((void *)a1 + (v265 << 3)) & v264) | (*(uint64_u *)((void *)a1 + (v255 << 3)) & v263)) != 0;
                            *(uint8_t *)a4 = v266;
                            if (v266) {
                                v267 = v263 & *(uint64_u *)(v1 + (v255 << 3));
                                v57 = ((v264 & *(uint64_u *)(v1 + (v265 << 3))) | v267) != 0;
                            } else {
                                v57 = 0;
                            }
                        } else {
                            *(uint8_t *)a4 = 1;
                            v268 = v213 + 1;
                            v269 = v263 & *(uint64_u *)(v1 + (v255 << 3));
                            v57 = ((v264 & *(uint64_u *)(v1 + (v268 << 3))) | v269) != 0;
                        }
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) {
                            v59 = v262;
                            goto L_b124;
                        }
                        v270 = v213 + 2;
                        if (v270 >= v254) {
                            v59 = v262;
                            goto L_b124;
                        }
                        v212 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v212);
                        v59 = v262;
                        v213 = v270;
                    }
                }
            }
            goto L_b124;
        }
    }
    v271 = a1->f0xa2_8;
    if (v271 != 32) {
        if (v271 != 16) {
            if (v271 != 64) {
                v59 = v271;
                v57 = 0;
            } else {
                v272 = (int8_t)a1->f0xa0_8;
                v273 = insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32);
                v274 = v273 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
                v275 = v_add32x4(~v_eq32x4(v274, v273) & 0x400000000, v274);
                if ((uint32_t)v275 != 0) {
                    v276 = 0;
                } else {
                    v277 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                    if (!(v6 >= v277)) {
                        v276 = 0;
                    } else {
                        v278 = f32_sqrt(v6 - v277);
                        v279 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v278);
                        v280 = ~(v279 >> 31) & v279;
                        v281 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v278);
                        v282 = v281 >= v272 ? v272 : v281;
                        v283 = (v280 > v282 ? v280 : v282) - v280;
                        v276 = v283 == 64 ? 0xffffffffffffffff : ~((uint64_t)0xffffffffffffffff << ((uint8_t)v283 & 0x3f)) << ((uint8_t)v280 & 0x3f);
                    }
                }
                if ((int32_t)v275 >= (int32_t)(uint32_t)(v275 >> 32)) {
                    v59 = (uint32_t)v272;
                    v57 = 0;
                } else {
                    v284 = (uint32_t)v4;
                    v285 = v_shuffle32x4(v284, v284, 0, 0, 0, 0);
                    v59 = (int32_t)(uint32_t)(v275 >> 32);
                    v286 = concat256_128(ymm10h, xmm10);
                    v287 = v_eq32x8(v286, v286);
                    v288 = (uint128_t)as_u32((float)v272);
                    v289 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v275);
                    v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                    v291 = (uint64_t)(uint32_t)v275 + 4;
                    v57 = (uint32_t)(v275 >> 32);
                    for (;;) {
                        v292 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v290), v290, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0))));
                        v293 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v285, v292)));
                        v294 = v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v285, u128(0x3f8000003f800000, 0x3f8000003f800000)), v292))), v293);
                        v295 = v_sext32to64x4(v_eq32x4(v294, u128(0x4000000040, 0x4000000040)));
                        v296 = or256(v_shlv64x4(xor256(v_shlv64x4(v287, v_zext32to64x4(v_smax32x4(v294, 0))), v287), v_zext32to64x4(v293)), or256(v_shl64x4(v295, 32), v295));
                        v297 = or256(v296, v_shuffle32x8(v_shuffle64x4(v296, v296, 0, 0, 1, 2), zext256_64(v276), 8, 9, 2, 3, 4, 5, 6, 7));
                        if (*(uint8_t *)a4 != 0) {
                            *(uint8_t *)a4 = 1;
                            v57 = ne1_256(and256(v297, *(v256_u *)(v1 + (v291 << 3) - 32)), v256(0, 0, 0, 0));
                        } else {
                            v298 = and256(v297, *(v256_u *)((void *)a1 + (v291 << 3) - 32));
                            *(uint8_t *)a4 = ne1_256(v298, v256(0, 0, 0, 0));
                            if (eq1_256(v298, v256(0, 0, 0, 0))) {
                                v57 = 0;
                            } else {
                                v57 = ne1_256(and256(v297, *(v256_u *)(v1 + (v291 << 3) - 32)), v256(0, 0, 0, 0));
                            }
                        }
                        *(uint8_t *)v2 = v57;
                        if (v57 != 0) break;
                        v299 = v291 + 4;
                        if (v291 >= (int64_t)v59) break;
                        v290 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v290);
                        v276 = extract64_256(v296, 192);
                        v291 = v299;
                    }
                }
            }
        } else {
            v300 = a1->f0xa0_8;
            v301 = insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32);
            v302 = v301 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
            v303 = v_add32x4(~v_eq32x4(v302, v301) & 0x400000000, v302);
            v304 = (int32_t)(uint32_t)(v303 >> 32) >> 2;
            v305 = (uint32_t)v303 >> 2;
            if (__builtin_expect(!!((uint32_t)v303 == 0), 1)) {
                v306 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
                if (!(v6 >= v306)) {
                    v307 = 0;
                } else {
                    v308 = f32_sqrt(v6 - v306);
                    v309 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v308);
                    v310 = ~(v309 >> 31) & v309;
                    v311 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v308);
                    v312 = v311 >= v300 ? (int32_t)v300 : v311;
                    v307 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v310 > v312 ? v310 : v312) - v310) & 0x3f)) << ((uint8_t)v310 & 0x3f);
                }
            } else {
                v307 = 0;
            }
            if (v305 >= v304) {
                v59 = (uint32_t)v303;
                v57 = 0;
            } else {
                v313 = (uint32_t)v4;
                v314 = v_shuffle32x4(v313, v313, 0, 0, 0, 0);
                v315 = (uint128_t)as_u32((float)(int32_t)v300);
                v316 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v303);
                v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
                v318 = (uint64_t)(uint32_t)v305 + 1;
                for (;;) {
                    v319 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v317), v317, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0))));
                    v320 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v314, v319)));
                    v321 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v314, u128(0x3f8000003f800000, 0x3f8000003f800000)), v319))), v320), 0);
                    v322 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v321 & 0x3f)) << ((uint8_t)v320 & 0x3f);
                    v323 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v321 >> 32) & 0x3f)) << ((uint8_t)(v320 >> 32) & 0x3f);
                    v324 = (uint64_t)~(uint32_t)((uint64_t)0xffffffffffffffff << ((uint8_t)(v321 >> 64) & 0x3f)) << ((uint8_t)(v320 >> 64) & 0x3f);
                    v325 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v321 >> 96) & 0x3f)) << ((uint8_t)(v320 >> 96) & 0x3f);
                    v326 = ((uint64_t)(v324 | (uint32_t)v325) << 48) | ((uint64_t)((uint32_t)v323 | v324) << 32) | (((v323 | v322) << 16) | v307) | v322;
                    if (*(uint8_t *)a4 != 0) {
                        *(uint8_t *)a4 = 1;
                        v57 = (*(uint64_u *)(v1 + (v318 << 3) - 8) & v326) != 0;
                    } else {
                        v327 = (*(uint64_u *)((void *)a1 + (v318 << 3) - 8) & v326) != 0;
                        *(uint8_t *)a4 = v327;
                        if (v327) {
                            v57 = (*(uint64_u *)(v1 + (v318 << 3) - 8) & v326) != 0;
                        } else {
                            v57 = 0;
                        }
                    }
                    *(uint8_t *)v2 = v57;
                    if (v57 != 0) {
                        v59 = (uint32_t)v304;
                        break;
                    }
                    if (v318 >= (uint32_t)v304) {
                        v59 = (uint32_t)v304;
                        break;
                    }
                    v317 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v317);
                    v307 = v325;
                    v318 = v318 + 1;
                }
            }
        }
    } else {
        v328 = a1->f0xa0_8;
        v329 = insert128((uint128_t)(uint32_t)v16, (uint32_t)v18, 32, 32);
        v330 = v329 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
        v331 = v_add32x4(~v_eq32x4(v330, v329) & 0x400000000, v330);
        v332 = (int32_t)(uint32_t)(v331 >> 32) >> 1;
        v333 = (uint32_t)v331 >> 1;
        if ((uint32_t)v331 == 0) {
            v334 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13);
            if (!(v6 >= v334)) {
                v335 = 0;
            } else {
                v336 = f32_sqrt(v6 - v334);
                v337 = f32_to_i32_trunc(as_f32((uint32_t)v4) - v336);
                v338 = ~(v337 >> 31) & v337;
                v339 = f32_to_i32_trunc(as_f32((uint32_t)v4) + 1.0f + v336);
                v340 = v339 >= v328 ? (int32_t)v328 : v339;
                v335 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)((v338 > v340 ? v338 : v340) - v338) & 0x3f)) << ((uint8_t)v338 & 0x3f);
            }
        } else {
            v335 = 0;
        }
        if (v333 >= v332) {
            v59 = (uint32_t)v331;
            v57 = 0;
        } else {
            v341 = (uint32_t)v4;
            v342 = v_shuffle32x4(v341, v341, 0, 0, 0, 0);
            v343 = (uint128_t)as_u32((float)(int32_t)v328);
            v344 = (uint128_t)as_u32(as_f32((uint32_t)v13) + -1.0f - (float)(int32_t)v331);
            v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 0, 0, 0), u128(0xc0400000c0000000, 0xbf80000000000000));
            v346 = (uint64_t)(uint32_t)v333 + 1;
            v347 = (uint32_t)v333;
            for (;;) {
                v348 = rcpps(rsqrtps(v_fmuladd32x4(v_fneg32x4(v345), v345, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0))));
                v349 = v_ftosi_rtz32x4(v_fmax_x86_32x4(0, v_fsub32x4(v342, v348)));
                v350 = v_smax32x4(v_sub32x4(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v342, u128(0x3f8000003f800000, 0x3f8000003f800000)), v348))), v349), 0);
                v351 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v350 & 0x3f)) << ((uint8_t)v349 & 0x3f);
                v352 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v350 >> 32) & 0x3f)) << ((uint8_t)(v349 >> 32) & 0x3f);
                v353 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v350 >> 64) & 0x3f)) << ((uint8_t)(v349 >> 64) & 0x3f);
                v354 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)(v350 >> 96) & 0x3f)) << ((uint8_t)(v349 >> 96) & 0x3f);
                v355 = v335 | v351 | ((uint64_t)((uint32_t)v352 | (uint32_t)v351) << 32);
                v356 = v352 | v353 | ((uint64_t)((uint32_t)v354 | (uint32_t)v353) << 32);
                if (*(uint8_t *)a4 != 0) {
                    *(uint8_t *)a4 = 1;
                    v357 = v346;
                    v358 = v355 & *(uint64_u *)(v1 + (v346 << 3) - 8);
                    v57 = ((v356 & *(uint64_u *)(v1 + (v357 << 3))) | v358) != 0;
                } else {
                    v359 = (void *)a1 + (v346 << 3);
                    v360 = ((*(uint64_u *)v359 & v356) | (*(uint64_u *)(v359 - 8) & v355)) != 0;
                    *(uint8_t *)a4 = v360;
                    if (v360) {
                        v361 = v347 | 1;
                        v362 = v355 & *(uint64_u *)(v1 + (v346 << 3) - 8);
                        v57 = ((v356 & *(uint64_u *)(v1 + (v361 << 3))) | v362) != 0;
                    } else {
                        v57 = 0;
                    }
                }
                *(uint8_t *)v2 = v57;
                if (__builtin_expect(!!(v57 != 0), 1)) {
                    v59 = (uint32_t)v332;
                    break;
                }
                if (v346 + 1 >= (uint32_t)v332) {
                    v59 = (uint32_t)v332;
                    break;
                }
                v345 = v_fadd32x4(u128(0xc0800000c0800000, 0xc0800000c0800000), v345);
                v335 = v354;
                v346 = v346 + 2;
                v347 = v347 + 2;
            }
        }
    }
L_b124:
    v363 = *(uint8_t *)a4;
    if ((v363 == 1 && v57 != 0) || !(as_f32((uint32_t)v13) >= 0.0f) || !((float)v17 > as_f32((uint32_t)v13))) {
        return;
    }
    v364 = (int8_t)a1->f0xa0_8;
    v365 = f32_to_i32_trunc(as_f32((uint32_t)v13));
    v366 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v4) - v5));
    if (__builtin_expect(!!(((v366 < v364) & (v366 > -1)) == 1), 0)) {
        v367 = 1;
        if (v363 != 0) {
            v368 = 1;
        } else {
            v369 = (int8_t)a1->f0xa2_8 * v365 + v366;
            v370 = *(uint64_u *)((void *)a1 + ((uint64_t)(v369 >> 6) << 3));
            v368 = (v370 >> ((uint64_t)v369 & 0x3f)) & 1;
        }
        *(uint8_t *)a4 = v368;
        if (__builtin_expect(!!(*(uint8_t *)v2 == 0), 1)) {
            v371 = (int8_t)a1->f0xa2_8 * v365 + v366;
            v367 = (*(uint64_u *)(v1 + ((uint64_t)(v371 >> 6) << 3)) >> ((uint64_t)v371 & 0x3f)) & 1;
        }
        *(uint8_t *)v2 = v367;
        v372 = (int8_t)a1->f0xa0_8;
    } else {
        v372 = v364;
    }
    v373 = f32_to_i32_trunc(f32_round_floor(v5 + as_f32((uint32_t)v4)));
    if (v373 < 0 || v372 <= v373) {
        return;
    }
    v374 = 1;
    if (*(uint8_t *)a4 != 0) {
        v375 = 1;
    } else {
        v376 = (int8_t)a1->f0xa2_8 * v365 + v373;
        v375 = (*(uint64_u *)((void *)a1 + ((uint64_t)(v376 >> 6) << 3)) >> ((uint64_t)v376 & 0x3f)) & 1;
    }
    *(uint8_t *)a4 = v375;
    if (*(uint8_t *)v2 == 0) {
        v377 = (int8_t)a1->f0xa2_8 * v365 + v373;
        v374 = (*(uint64_u *)(v1 + ((uint64_t)(v377 >> 6) << 3)) >> ((uint64_t)v377 & 0x3f)) & 1;
    }
    *(uint8_t *)v2 = v374;
    return;
}
