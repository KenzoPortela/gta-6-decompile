#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3e0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1453bd150.h"

int32_t sub_145168ba0(struct s_145168ba0_0 *a1, void *a2, void *a3, struct s_145168ba0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_145168ba0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v9, v10, v13, v14;
    void *v5, *v17, *v18, *v19;
    struct s_145168ba0_36 *v7;
    struct s_145168ba0_37 *v8;
    struct s_145168ba0_33 *v11;
    struct s_145168ba0_34 *v12;
    uint128_t v15, v16, v20, v21, v22, v23, v24;
    uint64_t local_48;

    v1 = (struct s_145168ba0_32 *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (void *)(a1->f0x2018_64 + 0x168060);
    v6 = *(uint32_u *)v5;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if (a4->f0x0_32 == v6) {
            local_48 = (uint64_t)a1;
            v7 = (struct s_145168ba0_36 *)sub_1402a1900(v5, a4);
            v8 = (struct s_145168ba0_37 *)sub_144f0eb80(v7->f0x0_32, 0);
            if (v8 == NULL) {
                return 0;
            }
            v9 = v7->f0x4_16;
            v10 = ((v9 >> 2) * 0x5817) >> 21;
            a4 = (struct s_145168ba0_3 *)((uint64_t)(v10 * 0xfffffe8c + v9) * 44 + *(uint64_u *)(*(uint64_u *)(v8->f0x98_64 + 16) + (v10 << 4)));
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x0_32 == v6) {
            v11 = (struct s_145168ba0_33 *)sub_1402a1900(a1->f0x2018_64 + 0x168060, v1);
            v12 = (struct s_145168ba0_34 *)sub_144f0eb80(v11->f0x0_32, 0);
            if (v12 == NULL) {
                return 0;
            }
            v13 = v11->f0x4_16;
            v14 = ((v13 >> 2) * 0x5817) >> 21;
            v1 = (struct s_145168ba0_32 *)((uint64_t)(v14 * 0xfffffe8c + v13) * 44 + *(uint64_u *)(*(uint64_u *)(v12->f0x98_64 + 16) + (v14 << 4)));
        }
    }
    if ((a4 == NULL || (int8_t)a4->f0x9_8 >= 0) && (v1 == NULL || (int8_t)v1->f0x9_8 >= 0)) {
        v15 = *(uint128_t *)a2;
        v16 = *(uint128_t *)a3;
        v17 = (void *)a1->f0x2018_64;
        *(uint128_t *)((uint64_t)v17 + 0x1e43c0) = v15;
        *(uint128_t *)((uint64_t)v17 + 0x1e43d0) = v16;
        v18 = (void *)((uint64_t)v17 + 0x1e43e0);
        *(uint128_t *)v18 = v_fsub32x4(v16, v15);
        v19 = (void *)((uint64_t)v17 + 0x1e43f0);
        v20 = *(uint128_t *)v19;
        *(uint128_t *)v19 = *(uint128_t *)v18;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        *(uint128_t *)v19 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        *(uint64_u *)((uint64_t)v17 + 0x1e43a8) = v2;
        *(uint32_u *)((uint64_t)v17 + 0x1e43b0) = v3;
        *(ptr_u *)((uint64_t)v17 + 0x1e4430) = a4;
        *(uint32_u *)((uint64_t)v17 + 0x1e43b8) = 0x7f7fffff;
        *(uint64_u *)((uint64_t)v17 + 0x1e4438) = 0;
        *(uint128_t *)((uint64_t)v17 + 0x1e4420) = 0;
        *(uint64_u *)((uint64_t)v17 + 0x1e43a0) = 0x1f00000000;
        a1->f0x2000_32 = 0;
        return sub_145168e40(a1, v1, v4);
    }
    return 0;
}

int32_t sub_145168e40(struct s_145168e40_0 *a1, struct s_145168e40_1 *a2, uint32_t a3)
{
    struct s_145168e40_1 *rbx;
    struct s_145168e40_32 *v1, *v3, *v251, *v268;
    struct s_145168e40_33 *v2;
    struct s_145168e40_1 *v4, *v80, *v267;
    struct s_145168e40_34 *v5;
    void *v6, *v7, *v18, *v19, *v35, *v42, *v43, *v60, *v61, *v62, *v66, *v75, *v84, *v85, *v87, *v91,
        *v93, *v94, *v98, *v99, *v119, *v120, *v121, *v125, *v178, *v181, *v186, *v188, *v189, *v193,
        *v195, *v196, *v228, *v237, *v238, *v240, *v254, *v256, *v258, *v266, *v272, *v273;
    uint32_t v8, v10, v11, v13, v17, v33, v34, v38, v41, v59, v74, v76, v77, v81, v82, v88, v92, v95,
        v96, v97, v130, v132, v133, v136, v138, v148, v149, v150, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v163, v164, v165, v177, v179, v182, v183, v187, v190, v192, v194, v229,
        v230, v231, v233, v234, v235, v236, v245, v253, v257, v259, v260, v261, v274;
    uint64_t v9, v12, v67, v78, v79, v83, v134, v139, v140, v142, v143, v146, v170, v239, v248, v271;
    int16_t v14, v39, v57, v86, v180, v191;
    bool v15, v21, v137;
    uint128_t v16, v24, v30, v40, v46, v56, v58, v63, v64, v68, v69, v70, v71, v72, v73, v89, v90, v111,
        v116, v122, v123, v124, v126, v127, v128, v172, v173, v174, v175, v176, v184, v185, v213, v220,
        v224, v225, v226, v232, v241, v242, v247, v249, v250, v262, v263, v264, v265;
    struct s_145168e40_44 *v20, *v100, *v197;
    float v22, v23, v25, v26, v27, v28, v29, v31, v32, v36, v37, v44, v45, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v65, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113, v114,
        v115, v117, v118, v129, v171, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v214, v215, v216, v217, v218, v219, v221, v222, v223, v227, v243, v244,
        v246;
    struct s_145168e40_36 *v131;
    struct s_145168e40_38 *v135;
    uint8_t v141, v144, v145, v162, v166, v167, v168;
    int8_t v147, v151;
    struct s_145168e40_49 *v169;
    struct s_145168e40_46 *v252;
    int32_t v255, v270;
    struct s_145168e40_47 *v269;
    uint8_t local_310[8];
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[16];
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint8_t local_2b8[64];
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

    v1 = (struct s_145168e40_32 *)a1->f0x2018_64;
    local_2c8 = a3;
    *(uint32_u *)((uint64_t)v1 + 0x1e43a0) = 0;
    local_2c4 = *(uint32_u *)((uint64_t)v1 + 0x1e43c8);
    v2 = (struct s_145168e40_33 *)sub_144e9fbf0(v1, a2, 0);
    v3 = (struct s_145168e40_32 *)a1->f0x2018_64;
    if (v2 != NULL) {
        v2->f0xc_32 = *(uint32_u *)((uint64_t)v3 + 0x1ca060);
    }
    *(ptr_u *)&local_2b8[40] = v3;
    local_2e8 = 0;
    local_2f0 = (uint64_t)a1;
    local_2f8 = (uint64_t)v1;
    *(uint64_u *)&local_2b8[48] = (uint64_t)v1 + 0x1df3a0;
    *(uint64_u *)&local_2b8[56] = (uint64_t)v1 + 0x1e43c0;
    *(uint64_u *)&local_2b8[32] = (uint64_t)v1 + 0x1e4400;
    local_2c0 = (uint64_t)v1 + 0x1e43d0;
    *(uint64_u *)&local_2b8[24] = (uint64_t)v1 + 0x1e4420;
    v4 = a2;
    for (;;) {
        v5 = (struct s_145168e40_34 *)sub_144f0eb80(a2->f0x0_32, local_2c8);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            return 0;
        }
        v6 = *(ptr_u *)((uint64_t)v1 + 0x1e4430);
        if (v6 == NULL) {
            if ((a2->f0xa_8 & 1) == 0) {
                if ((a2->f0x19_8 & 8) == 0 && *(int16_u *)(local_2f8 + 0x1e4440) <= (int16_t)a2->f0xe_16 && *(int16_u *)(local_2f8 + 0x1e4444) <= (int16_t)a2->f0x12_16 && (int16_t)a2->f0xc_16 <= *(int16_u *)(local_2f8 + 0x1e4442)) {
                    if ((int16_t)a2->f0x10_16 <= *(int16_u *)(local_2f8 + 0x1e4446)) {
                        v7 = (void *)local_2f8;
                        *(float_u *)((uint64_t)v7 + 0x1e4408) = (float)(int32_t)(int16_t)a2->f0x16_16 + 1.0f;
                        *(float_u *)((uint64_t)v7 + 0x1e4418) = (float)(int32_t)(int16_t)a2->f0x14_16 + -1.0f;
                        v8 = a2->f0x4_32;
                        v9 = *(uint64_u *)(v5->f0x80_64 + 16);
                        v10 = v8 >> 4;
                        v11 = v8 & 0xf;
                        v12 = v10 & 0xfffff;
                        v13 = v11 + v12 - 1;
                        v14 = *(uint16_u *)(*(uint64_u *)(v9 + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1));
                        v15 = ((uint8_t)v5->f0x10_32 & 1) == 0;
                        if (__builtin_expect(!!(v15), 0)) {
                            v16 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v14 << 4));
                        } else {
                            v17 = (((uint32_t)v14 >> 1) * 0xc00d) >> 26;
                            v18 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v17 << 4));
                            if (__builtin_expect(!!(v18 == NULL), 0)) {
                                v16 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v14 << 4));
                            } else {
                                v19 = v18 + (uint64_t)(v14 + v17 * 0xfffff556) * 6;
                                v16 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(v19 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                            }
                        }
                        v20 = (struct s_145168e40_44 *)v5->f0xa0_64;
                        local_308 = v8;
                        v21 = v20 == NULL;
                        if (__builtin_expect(!!(!v21), 0)) {
                            v22 = v20->f0x0_f32;
                            v23 = as_f32((uint32_t)v16) - v22;
                            if (0.1f >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) {
                                v24 = (uint128_t)as_u32(v22);
                            } else {
                                v25 = v20->f0x10_f32;
                                v26 = as_f32((uint32_t)v16) - v25;
                                if (!(0.1f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26))) goto L_b124;
                                v24 = (uint128_t)as_u32(v25);
                            }
                            v16 = v_shuffle32x4(v16, v24, 4, 1, 2, 3);
                        L_b124:
                            v27 = v20->f0x4_f32;
                            v28 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
                            v29 = v28 - v27;
                            if (0.1f >= f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)) {
                                v30 = (uint128_t)as_u32(v27);
                            } else {
                                v31 = v20->f0x14_f32;
                                v32 = v28 - v31;
                                if (!(0.1f >= f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32))) goto L_b126;
                                v30 = (uint128_t)as_u32(v31);
                            }
                            v16 = v_shuffle32x4(v16, v30, 0, 4, 2, 3);
                        }
                    L_b126:
                        if (v11 == 0) {
                            v33 = 0;
                            v34 = 0;
                        } else {
                            v35 = (void *)local_2f8;
                            v36 = *(float_u *)((uint64_t)v35 + 0x1e4400);
                            v37 = *(float_u *)((uint64_t)v35 + 0x1e4404);
                            v34 = 0;
                            v33 = 0;
                            v38 = v11;
                            do {
                                v39 = *(uint16_u *)(*(uint64_u *)(v9 + ((uint32_t)v12 >> 13 << 4)) + ((uint64_t)((uint32_t)v12 & 0x1fff) << 1));
                                if (!(v15)) {
                                    v41 = (((uint32_t)v39 >> 1) * 0xc00d) >> 26;
                                    v42 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v41 << 4));
                                    if (v42 == NULL) {
                                        v40 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v39 << 4));
                                    } else {
                                        v43 = v42 + (uint64_t)(v39 + v41 * 0xfffff556) * 6;
                                        v40 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v43, *(uint16_u *)(v43 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                                    }
                                } else {
                                    v40 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v39 << 4));
                                }
                                a1 = (struct s_145168e40_0 *)local_2f0;
                                if (!v21) {
                                    v44 = v20->f0x0_f32;
                                    v45 = as_f32((uint32_t)v40) - v44;
                                    if (0.1f >= f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)) {
                                        v46 = (uint128_t)as_u32(v44);
                                    } else {
                                        v47 = v20->f0x10_f32;
                                        v48 = as_f32((uint32_t)v40) - v47;
                                        if (!(0.1f >= f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48))) goto L_b134;
                                        v46 = (uint128_t)as_u32(v47);
                                    }
                                    v40 = v_shuffle32x4(v40, v46, 4, 1, 2, 3);
                                L_b134:
                                    v49 = v20->f0x4_f32;
                                    v50 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                                    v51 = v50 - v49;
                                    if (0.1f >= f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51)) {
                                        v40 = v_shuffle32x4(v40, (uint128_t)as_u32(v49), 0, 4, 2, 3);
                                    } else {
                                        v52 = v20->f0x14_f32;
                                        v53 = v50 - v52;
                                        if (0.1f >= f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53)) {
                                            v40 = v_shuffle32x4(v40, (uint128_t)as_u32(v52), 0, 4, 2, 3);
                                        }
                                    }
                                }
                                v54 = as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                                v55 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
                                if (!(!(v55 > v37) ^ (v54 > v37)) && (as_f32((uint32_t)v16) - as_f32((uint32_t)v40)) * (v37 - v54) / (v55 - v54) + as_f32((uint32_t)v40) > v36) {
                                    v34 = v34 == 0;
                                }
                                if (((uint8_t)((uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v36), v16) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v36), v40)) & 1) == 0 && (v36 - as_f32((uint32_t)v40)) * (v55 - v54) / (as_f32((uint32_t)v16) - as_f32((uint32_t)v40)) + v54 > v37) {
                                    v33 = v33 == 0;
                                }
                                v12 = (uint32_t)v12 + 1;
                                v16 = v40;
                                v38 = v38 - 1;
                            } while (v38 != 0);
                        }
                        if ((v33 | v34) != 0) {
                            v56 = *(uint128_t *)sub_144ea0c70(a2->f0x24_32);
                            v57 = *(uint16_u *)(*(uint64_u *)(v9 + (((uint32_t)local_308 >> 13) & 0x7f0)) + ((uint64_t)(v10 & 0x1fff) << 1));
                            if (v15) {
                                v58 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v57 << 4));
                            } else {
                                v59 = (((uint32_t)v57 >> 1) * 0xc00d) >> 26;
                                v60 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v59 << 4));
                                if (v60 == NULL) {
                                    v58 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v57 << 4));
                                } else {
                                    v61 = v60 + (uint64_t)(v57 + v59 * 0xfffff556) * 6;
                                    v58 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v61, *(uint16_u *)(v61 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                                }
                            }
                            v62 = (void *)local_2f8;
                            v63 = v_shuffle32x4(v_fmul32x4(v56, u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                            if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65) > 1e-6f)), 0)) {
                                v66 = *(ptr_u *)&local_2b8[32];
                                local_f8 = *(uint128_t *)((uint64_t)v62 + 0x1e4410);
                                v67 = *(uint64_u *)&local_2b8[24];
                                local_108 = *(uint128_t *)v66;
                                sub_1453bd150(v5, &local_108, &local_f8, a2, v67);
                            } else {
                                v68 = *(uint128_t *)*(uint64_u *)&local_2b8[32];
                                v69 = v_shuffle32x4(v_fmul32x4(v68, v56), 0, 0, 1, 2, 7);
                                v70 = v_shuffle32x4(v_fmul32x4(v58, v56), 0, 0, 1, 2, 7);
                                v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                                v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                v73 = (uint128_t)as_u32((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))) / v65);
                                *(uint128_t *)*(uint64_u *)&local_2b8[24] = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), u128(0x800000003f800000, 0x8000000080000000), v68);
                            }
                            *(uint32_u *)((uint64_t)v62 + 0x1e43a0) = 0;
                            *(ptr_u *)((uint64_t)v62 + 0x1e4438) = a2;
                            v74 = (v9 & 0xffffffffffffff00) | 1;
                            if ((*(uint8_t *)((uint64_t)v62 + 0x1e43a8) & 0x10) == 0 || (a2->f0xa_8 & 1) != 0 || (a2->f0x19_8 & 8) != 0) break;
                            local_128 = 0;
                            sub_14516b050(local_2f0, 3.4028235e38f, &local_128, a2, 0xffffffff);
                            break;
                        }
                    }
                }
            }
        } else if (a2 == v6) {
            if ((a2->f0xa_8 & 1) == 0) {
                if ((a2->f0x19_8 & 8) == 0) {
                    v75 = (void *)local_2f8;
                    if ((*(uint8_t *)((uint64_t)v75 + 0x1e43a8) & 0x10) != 0) {
                        local_118 = 0;
                        sub_14516b050(a1, 3.4028235e38f, &local_118, a2, 0xffffffff);
                    }
                    *(uint32_u *)((uint64_t)v75 + 0x1e43a0) = 0;
                    return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                }
            }
        }
        v76 = a2->f0x4_32;
        v77 = v76;
        v78 = 0;
        v79 = (v76 & 0xf) - 1;
        v1 = (struct s_145168e40_32 *)local_2f8;
        v80 = a2;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v78 < (v77 & 0xf)), 1)) {
                v81 = (v77 >> 4) & 0xfffff;
                v82 = v81 + v79;
                v83 = *(uint64_u *)(*(uint64_u *)(v5->f0x88_64 + 16) + ((v82 / 1365) << 4)) + (uint64_t)(v82 % 1365) * 12;
                v84 = (void *)(v83 + 4);
                if (__builtin_expect(!!(*(uint16_u *)v84 == 0xffff), 0)) {
                    if ((*(uint8_t *)((uint64_t)v1 + 0x1e43a8) & 1) == 0) goto continue_b87;
                    v85 = *(ptr_u *)(v5->f0x80_64 + 16);
                    v86 = *(uint16_u *)(*(uint64_u *)(v85 + (v82 >> 13 << 4)) + ((uint64_t)(v82 & 0x1fff) << 1));
                    if ((v5->f0x10_8 & 1) == 0) {
                        v87 = (void *)v5->f0x78_64;
                        v88 = v81 + (uint32_t)v78;
                        v89 = *(uint128_t *)(v87 + ((uint32_t)v86 << 4));
                        v90 = *(uint128_t *)(v87 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v85 + (v88 >> 13 << 4)) + ((uint64_t)(v88 & 0x1fff) << 1)) << 4));
                    } else {
                        v91 = *(ptr_u *)(v5->f0x70_64 + 16);
                        v92 = (((uint32_t)v86 >> 1) * 0xc00d) >> 26;
                        v93 = *(ptr_u *)(v91 + (v92 << 4));
                        if (v93 == NULL) {
                            v89 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v86 << 4));
                        } else {
                            v94 = v93 + (uint64_t)(v86 + v92 * 0xfffff556) * 6;
                            v89 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v94, *(uint16_u *)(v94 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                        }
                        v95 = v81 + (uint32_t)v78;
                        v96 = *(uint16_u *)(*(uint64_u *)(v85 + (v95 >> 13 << 4)) + ((uint64_t)(v95 & 0x1fff) << 1));
                        v97 = ((v96 >> 1) * 0xc00d) >> 26;
                        v98 = *(ptr_u *)(v91 + (v97 << 4));
                        if (v98 == NULL) {
                            v90 = *(uint128_t *)(v5->f0x78_64 + (v96 << 4));
                        } else {
                            v99 = v98 + (uint64_t)(v96 + v97 * 0xfffff556) * 6;
                            v90 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v99, *(uint16_u *)(v99 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                        }
                    }
                    v100 = (struct s_145168e40_44 *)v5->f0xa0_64;
                    if (v100 != NULL) {
                        v101 = v100->f0x0_f32;
                        v102 = as_f32((uint32_t)v89) - v101;
                        if (0.1f >= f32_max_x86(as_f32(as_u32(v102) ^ 0x80000000), v102)) {
                            v89 = v_shuffle32x4(v89, (uint128_t)as_u32(v101), 4, 1, 2, 3);
                        } else {
                            v103 = v100->f0x10_f32;
                            v104 = as_f32((uint32_t)v89) - v103;
                            if (0.1f >= f32_max_x86(as_f32(as_u32(v104) ^ 0x80000000), v104)) {
                                v89 = v_shuffle32x4(v89, (uint128_t)as_u32(v103), 4, 1, 2, 3);
                            }
                        }
                        v105 = v100->f0x4_f32;
                        v106 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3));
                        v107 = v106 - v105;
                        if (0.1f >= f32_max_x86(as_f32(as_u32(v107) ^ 0x80000000), v107)) {
                            v89 = v_shuffle32x4(v89, (uint128_t)as_u32(v105), 0, 4, 2, 3);
                        } else {
                            v108 = v100->f0x14_f32;
                            v109 = v106 - v108;
                            if (0.1f >= f32_max_x86(as_f32(as_u32(v109) ^ 0x80000000), v109)) {
                                v89 = v_shuffle32x4(v89, (uint128_t)as_u32(v108), 0, 4, 2, 3);
                            }
                        }
                        v110 = as_f32((uint32_t)v90) - v101;
                        if (0.1f >= f32_max_x86(as_f32(as_u32(v110) ^ 0x80000000), v110)) {
                            v111 = (uint128_t)as_u32(v101);
                        } else {
                            v112 = v100->f0x10_f32;
                            v113 = as_f32((uint32_t)v90) - v112;
                            if (!(0.1f >= f32_max_x86(as_f32(as_u32(v113) ^ 0x80000000), v113))) goto L_b172;
                            v111 = (uint128_t)as_u32(v112);
                        }
                        v90 = v_shuffle32x4(v90, v111, 4, 1, 2, 3);
                    L_b172:
                        v114 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 3, 3));
                        v115 = v114 - v105;
                        if (0.1f >= f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115)) {
                            v116 = (uint128_t)as_u32(v105);
                        } else {
                            v117 = v100->f0x14_f32;
                            v118 = v114 - v117;
                            if (!(0.1f >= f32_max_x86(as_f32(as_u32(v118) ^ 0x80000000), v118))) goto L_b174;
                            v116 = (uint128_t)as_u32(v117);
                        }
                        v90 = v_shuffle32x4(v90, v116, 0, 4, 2, 3);
                    }
                L_b174:
                    v119 = (void *)local_2c0;
                    local_178 = v90;
                    local_188 = v89;
                    v120 = *(ptr_u *)&local_2b8[56];
                    local_198 = *(uint128_t *)v119;
                    local_1a8 = *(uint128_t *)v120;
                    if (__builtin_expect(!!((uint8_t)sub_14516ad30(&local_1a8, &local_198, &local_188, &local_178, local_2b8, 0) == 0), 1)) {
                        v121 = (void *)((uint64_t)v1 + 0x1e43d0);
                        v122 = v_shuffle32x4((uint128_t)*(uint64_u *)v121, (uint128_t)*(uint32_u *)v121, 0, 1, 5, 4);
                        v123 = v_fsub32x4(v90, v89);
                        local_268 = v_shuffle32x4(v123, v123, 0, 1, -1, 4);
                        local_258 = v_shuffle32x4(v89, v89, 0, 1, -1, 4);
                        local_278 = v122;
                        v124 = sub_14516af60(&local_258, &local_268, &local_278);
                        if (!(0.05f > f32_max_x86(as_f32((uint32_t)(v124 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v124)))) goto continue_b87;
                        *(uint128_t *)local_2b8 = *(uint128_t *)local_2c0;
                    }
                    v125 = (void *)((uint64_t)v1 + 0x1e43b8);
                    v126 = v_fsub32x4(*(uint128_t *)((uint64_t)v1 + 0x1e43d0), *(uint128_u *)local_2b8);
                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
                    if (!(*(float_u *)v125 > v129)) goto continue_b87;
                    *(float_u *)v125 = v129;
                    *(uint128_t *)*(uint64_u *)&local_2b8[24] = *(uint128_t *)local_2b8;
                    *(ptr_u *)((uint64_t)v1 + 0x1e4438) = v80;
                    goto continue_b87;
                }
                local_308 = (uint64_t)v4;
                v130 = local_2c8;
                local_2e0 = v79;
                *(uint64_u *)local_310 = v78;
                v131 = (struct s_145168e40_36 *)sub_144f0eb80(*(uint32_u *)v83, v130);
                if (__builtin_expect(!!(v131 == NULL), 0)) {
                    v4 = (struct s_145168e40_1 *)local_308;
                    v78 = *(uint64_u *)local_310;
                    goto continue_b87;
                }
                v132 = *(uint16_u *)v84;
                v133 = ((v132 >> 2) * 0x5817) >> 21;
                v134 = (uint64_t)(v133 * 0xfffffe8c + v132) * 44;
                a2 = (struct s_145168e40_1 *)(*(uint64_u *)(*(uint64_u *)(v131->f0x98_64 + 16) + (v133 << 4)) + v134);
                v135 = (struct s_145168e40_38 *)sub_144e9fbf0(a1->f0x2018_64, a2, 0);
                v136 = a2->f0x8_32;
                if (__builtin_expect(!!((int16_t)v136 >= 0), 0)) {
                    v4 = (struct s_145168e40_1 *)local_308;
                    v137 = v135 == NULL;
                    if (v137) {
                        if ((uint64_t)a2 == local_2e8) {
                            a1 = (struct s_145168e40_0 *)local_2f0;
                            v1 = (struct s_145168e40_32 *)local_2f8;
                            v4 = (struct s_145168e40_1 *)local_308;
                            v78 = *(uint64_u *)local_310;
                            goto continue_b87;
                        }
                        v1 = (struct s_145168e40_32 *)local_2f8;
                        a1 = (struct s_145168e40_0 *)local_2f0;
                        v4 = (struct s_145168e40_1 *)local_308;
                        if ((uint64_t)a2 != *(uint64_u *)((uint64_t)v1 + 0x1e4430)) {
                            v78 = *(uint64_u *)local_310;
                            goto continue_b87;
                        }
                    } else {
                        if ((v135->f0x10_8 & 0x20) != 0) {
                            v78 = *(uint64_u *)local_310;
                            goto L_b86;
                        }
                        if ((uint64_t)a2 == local_2e8) {
                            v78 = *(uint64_u *)local_310;
                            goto continue_b87;
                        }
                        if (v135->f0xc_32 == *(uint32_u *)(a1->f0x2018_64 + 0x1ca060) && (uint64_t)a2 != *(uint64_u *)((uint64_t)v1 + 0x1e4430)) {
                            v78 = *(uint64_u *)local_310;
                            goto continue_b87;
                        }
                    }
                    local_300 = (uint64_t)v80;
                    if ((v136 & 0x10000) != 0) {
                        v138 = 0;
                    } else {
                        v138 = (v134 & 0xffffffffffffff00) | (uint8_t)((a2->f0x19_8 & 8) == 0);
                    }
                    if (v4 == NULL) {
                        v139 = 0;
                    } else {
                        v140 = sub_144f0eb80(v4->f0x0_32, local_2c8);
                        v139 = v138;
                        v141 = ((uint8_t)v138 ^ 1) | (*(uint64_u *)(a1->f0x2018_64 + 0x1da6e8) == 0);
                        v142 = (v139 & 0xffffffffffffff00) | v141;
                        if (v141 == 0) {
                            v143 = *(uint64_u *)((uint64_t)v1 + 0x1e43a8);
                            *(uint64_u *)local_2d8 = v140;
                            if (__builtin_expect(!!(((uint8_t)v143 & 0x20) != 0), 1)) {
                                v144 = a1->f0x2011_8;
                                v145 = *(uint8_t *)(local_2f0 + 8210);
                                v146 = sub_144ea0c40(*(uint32_u *)(local_308 + 40), v144, v145);
                                v1 = (struct s_145168e40_32 *)local_2f8;
                                a1 = (struct s_145168e40_0 *)local_2f0;
                                if ((uint8_t)v146 != (uint8_t)sub_144ea0c40(*(uint32_u *)((void *)a2 + 40), v144, v145)) {
                                    v4 = (struct s_145168e40_1 *)local_308;
                                    goto L_b99;
                                }
                                v142 = __clobbered_rcx;
                            }
                            v4 = (struct s_145168e40_1 *)local_308;
                            if (__builtin_expect(!!(((uint8_t)v143 & 0x40) == 0 || (v4->f0x8_8 & 4) == 0 || (a2->f0x8_8 & 4) != 0), 1)) {
                                if ((int8_t)v143 <= -1) {
                                    v147 = a2->f0x8_32;
                                    if (v147 < 0) {
                                        v148 = (a2->f0x18_32 >> 17) & 7;
                                        v149 = v148 > 3 ? 4 : v148;
                                    } else {
                                        v149 = 0;
                                    }
                                    v150 = *(uint32_u *)((uint64_t)v1 + 0x1e43b0);
                                    v151 = v4->f0x8_32;
                                    if (v149 >= v150) {
                                        if (v151 > -1) {
                                            v152 = 0;
                                        } else {
                                            v153 = (v4->f0x18_32 >> 17) & 7;
                                            v152 = v153 > 3 ? 4 : v153;
                                        }
                                        if (v152 < v150) goto L_b99;
                                    }
                                    if (v151 < 0) {
                                        v154 = (v4->f0x18_32 >> 17) & 7;
                                        v155 = v154 > 3 ? 4 : v154;
                                    } else {
                                        v155 = 0;
                                    }
                                    if (v155 >= v150) {
                                        if (__builtin_expect(!!(v147 > -1), 0)) {
                                            v156 = 0;
                                        } else {
                                            v157 = (a2->f0x18_32 >> 17) & 7;
                                            v156 = v157 > 3 ? 4 : v157;
                                        }
                                        if (v156 < v150) goto L_b99;
                                        v142 = v150;
                                    } else {
                                        v142 = v150;
                                    }
                                }
                                if (__builtin_expect(!!(((uint32_t)v143 & 0x400000) != 0), 1)) {
                                    if ((int8_t)v4->f0x8_8 < 0) {
                                        v158 = v4->f0x18_32 & 0xe0000;
                                        if (v158 > 0x5ffff || (int8_t)a2->f0x8_8 > -1) {
                                            v142 = v158;
                                        } else {
                                            if ((a2->f0x18_32 & 0xe0000) > 0x5ffff) goto L_b223;
                                            v142 = v158;
                                        }
                                    } else if ((int8_t)a2->f0x8_8 <= -1) goto L_b223;
                                }
                                if (((uint32_t)v143 & 0x20000000) != 0) {
                                    if (__builtin_expect(!!((int8_t)v4->f0x8_8 > -1), 0)) {
                                        v142 = 0;
                                    } else {
                                        v159 = (*(uint32_u *)(local_308 + 24) >> 17) & 7;
                                        v142 = v159 < 4 ? v159 : 4;
                                    }
                                    if ((int8_t)a2->f0x8_8 > -1) {
                                        v160 = 0;
                                    } else {
                                        v161 = (a2->f0x18_32 >> 17) & 7;
                                        v160 = v161 < 4 ? v161 : 4;
                                    }
                                    if ((uint32_t)v142 > v160) goto L_b283;
                                    v4 = (struct s_145168e40_1 *)local_308;
                                    v1 = (struct s_145168e40_32 *)local_2f8;
                                    a1 = (struct s_145168e40_0 *)local_2f0;
                                }
                                if (((uint32_t)v143 & 0x1000000) != 0) {
                                    if ((int8_t)v4->f0x8_8 <= -1) {
                                        if ((v4->f0x18_32 & 0xe0000) > 0x5ffff) {
                                            v142 = 0xe0000;
                                            goto L_b31;
                                        }
                                        v142 = 0xe0000;
                                    }
                                    if ((int8_t)a2->f0x8_8 <= -1) {
                                        if ((a2->f0x18_32 & 0xe0000) >= 0x60000) goto L_b223;
                                        v142 = 0xe0000;
                                    }
                                }
                            L_b31:
                                if (((uint32_t)v143 & 0x4000) != 0) {
                                    if ((a2->f0x19_8 & 0x40) != 0 && (v4->f0x19_8 & 0x40) == 0) goto L_b223;
                                }
                                if ((int16_t)v143 < 0) {
                                    if ((int8_t)a2->f0x1a_8 <= -1 && (int8_t)v4->f0x1a_8 >= 0) goto L_b223;
                                }
                                if (((uint32_t)v143 & 0x10000) != 0) {
                                    v162 = v4->f0x1b_8 & 1;
                                    if ((a2->f0x1b_8 & 1) != v162) goto L_b223;
                                    v142 = (v142 & 0xffffffffffffff00) | v162;
                                }
                                if ((v143 & 0x100000000) != 0) {
                                    v163 = v4->f0x20_32 & 0x20000000;
                                    v164 = a2->f0x20_32;
                                    if ((uint8_t)(v163 >> 29) == (uint8_t)!((v164 >> 29) & 1)) goto L_b99;
                                    v165 = v163 & v164;
                                    if (v165 != 0) goto L_b99;
                                    v142 = v164;
                                }
                                if ((v143 >> 35) & 1) {
                                    if ((a2->f0x23_8 & 0x20) != 0 && (v4->f0x23_8 & 0x20) == 0 && (v4->f0x26_8 & 0x20) == 0) goto L_b223;
                                }
                                if ((v143 >> 33) & 1) {
                                    v166 = 1;
                                    if ((v4->f0x2a_8 & 2) != 0) {
                                        v142 = (v142 & 0xffffffffffffff00) | ((v4->f0x23_8 & 8) >> 3);
                                    } else {
                                        v142 = (v142 & 0xffffffffffffff00) | 1;
                                    }
                                    if ((a2->f0x2a_8 & 2) != 0) {
                                        v166 = (a2->f0x23_8 & 8) >> 3;
                                    }
                                    if (((uint8_t)v142 & v166) == 0) goto L_b99;
                                }
                                if ((v143 >> 34) & 1) {
                                    v167 = 1;
                                    if ((v4->f0x2a_8 & 4) == 0) {
                                        v168 = 1;
                                    } else {
                                        v169 = (struct s_145168e40_49 *)local_308;
                                        v168 = (v169->f0x23_8 & 8) >> 3;
                                    }
                                    if ((a2->f0x2a_8 & 4) != 0) {
                                        v167 = (a2->f0x23_8 & 8) >> 3;
                                    }
                                    if ((v168 & v167) == 0) goto L_b283;
                                    v4 = (struct s_145168e40_1 *)local_308;
                                    v1 = (struct s_145168e40_32 *)local_2f8;
                                    a1 = (struct s_145168e40_0 *)local_2f0;
                                }
                                if (((uint32_t)v143 & 0x20000) != 0) {
                                    if ((a2->f0x1b_8 & 2) != 0 && (v4->f0x1b_8 & 2) == 0) goto L_b99;
                                }
                                if (((uint32_t)v143 & 0x40000) != 0) {
                                    if ((a2->f0x1b_8 & 4) != 0 && (v4->f0x1b_8 & 4) == 0) goto L_b223;
                                }
                                if ((int32_t)v143 < 0) {
                                    if ((v4->f0x1b_8 & 0x40) == 0 && (a2->f0x1b_8 & 0x40) != 0) goto L_b223;
                                }
                                if (((uint32_t)v143 & 0x400) != 0) {
                                    if ((a2->f0x23_8 & 4) == 0 && (v4->f0x23_8 & 4) == 0) {
                                        v170 = sub_144ea0c70(a2->f0x24_32);
                                        if ((v4->f0x1b_8 & 0x40) == 0 && (a2->f0x1b_8 & 0x40) == 0) {
                                            v171 = *(float_u *)(*(uint64_u *)&local_2b8[40] + 0x1df118);
                                            if (1.0f > v171) {
                                                v172 = *(uint128_t *)v170;
                                                v173 = v_shuffle32x4(v_fmul32x4(v172, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                                v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                                                if (v171 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)))) {
                                                    v175 = v_shuffle32x4(v_fmul32x4(v172, *(uint128_u *)((uint64_t)v1 + 0x1e43e0)), 0, 0, 1, 2, 7);
                                                    v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                                                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)))) goto L_b99;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (((uint32_t)v143 & 0x1000) != 0 && (a2->f0x19_8 & 2) >> 1 != (v4->f0x19_8 & 2) >> 1) goto L_b99;
                                if (((uint32_t)v143 & 0x2000) != 0 && (a2->f0x8_8 & 8) >> 3 != (v4->f0x8_8 & 8) >> 3) goto L_b223;
                                if (((uint32_t)v143 & 0x80000) != 0) {
                                    if ((v4->f0x1b_8 & 8) != 0 && (a2->f0x1b_8 & 8) == 0) goto L_b99;
                                }
                                if (((uint32_t)v143 & 0x200000) != 0) {
                                    if ((v4->f0x26_8 & 0x40) != 0 && (a2->f0x26_8 & 0x40) == 0) goto L_b223;
                                }
                                if (((uint32_t)v143 & 0x100) != 0) {
                                    if ((int32_t)a2->f0x18_32 < 0 && *(int32_u *)(local_308 + 24) > -1) goto L_b223;
                                }
                                v139 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                                if (((uint32_t)v143 & 0x100000) == 0) goto L_b52;
                                if ((a2->f0x23_8 & 1) == 0) {
                                    a1 = (struct s_145168e40_0 *)local_2f0;
                                    goto L_b52;
                                }
                                if ((*(uint8_t *)(local_308 + 35) & 1) != 0) {
                                    a1 = (struct s_145168e40_0 *)local_2f0;
                                    goto L_b52;
                                }
                            L_b283:
                                if (((uint8_t)v143 & 1) != 0) goto L_14516aa23;
                                v80 = (struct s_145168e40_1 *)local_300;
                                v4 = (struct s_145168e40_1 *)local_308;
                                a1 = (struct s_145168e40_0 *)local_2f0;
                                v1 = (struct s_145168e40_32 *)local_2f8;
                                v78 = *(uint64_u *)local_310;
                                goto continue_b87;
                            }
                        L_b223:
                            if (((uint8_t)v143 & 1) == 0) {
                                v80 = (struct s_145168e40_1 *)local_300;
                                a1 = (struct s_145168e40_0 *)local_2f0;
                                v1 = (struct s_145168e40_32 *)local_2f8;
                                v4 = (struct s_145168e40_1 *)local_308;
                                v78 = *(uint64_u *)local_310;
                                goto continue_b87;
                            }
                        L_14516aa23:
                            a1 = (struct s_145168e40_0 *)local_2f0;
                            v4 = (struct s_145168e40_1 *)local_308;
                            v78 = *(uint64_u *)local_310;
                            sub_14516b110(a1, v4, *(uint64_u *)local_2d8, local_2e8, a2, (uint32_t)v78, (uint32_t)local_2e0);
                            v80 = (struct s_145168e40_1 *)local_300;
                            v1 = (struct s_145168e40_32 *)local_2f8;
                            goto continue_b87;
                        L_b99:
                            if (((uint8_t)v143 & 1) != 0) {
                                v78 = *(uint64_u *)local_310;
                                sub_14516b110(a1, v4, *(uint64_u *)local_2d8, local_2e8, a2, (uint32_t)v78, (uint32_t)local_2e0);
                                v80 = (struct s_145168e40_1 *)local_300;
                                goto continue_b87;
                            }
                            v80 = (struct s_145168e40_1 *)local_300;
                            v78 = *(uint64_u *)local_310;
                            goto continue_b87;
                        }
                    }
                L_b52:
                    v177 = (*(uint32_u *)(local_300 + 4) >> 4) & 0xfffff;
                    v178 = *(ptr_u *)(v5->f0x80_64 + 16);
                    v179 = v177 + local_2e0;
                    v180 = *(uint16_u *)(*(uint64_u *)(v178 + (v179 >> 13 << 4)) + ((uint64_t)(v179 & 0x1fff) << 1));
                    if ((v5->f0x10_8 & 1) == 0) {
                        v181 = (void *)v5->f0x78_64;
                        v182 = (uint32_t)*(uint64_u *)local_310 + v177;
                        v183 = *(uint16_u *)(*(uint64_u *)(v178 + (v182 >> 13 << 4)) + ((uint64_t)(v182 & 0x1fff) << 1));
                        v184 = *(uint128_t *)(v181 + ((uint32_t)v180 << 4));
                        v185 = *(uint128_t *)(v181 + (v183 << 4));
                    } else {
                        v186 = *(ptr_u *)(v5->f0x70_64 + 16);
                        v187 = (((uint32_t)v180 >> 1) * 0xc00d) >> 26;
                        v188 = *(ptr_u *)(v186 + (v187 << 4));
                        if (__builtin_expect(!!(v188 == NULL), 0)) {
                            v184 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v180 << 4));
                        } else {
                            v189 = v188 + (uint64_t)(v180 + v187 * 0xfffff556) * 6;
                            v184 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v189, *(uint16_u *)(v189 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                        }
                        v190 = (uint32_t)*(uint64_u *)local_310 + v177;
                        v191 = *(uint16_u *)(*(uint64_u *)(v178 + (v190 >> 13 << 4)) + ((uint64_t)(v190 & 0x1fff) << 1));
                        v192 = (((uint32_t)v191 >> 1) * 0xc00d) >> 26;
                        v193 = *(ptr_u *)(v186 + (v192 << 4));
                        if (v193 == NULL) {
                            v194 = v191;
                            v195 = (void *)v5->f0x78_64;
                            v185 = *(uint128_t *)(v195 + (v194 << 4));
                        } else {
                            v196 = v193 + (uint64_t)(v191 + v192 * 0xfffff556) * 6;
                            v185 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v196, *(uint16_u *)(v196 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                        }
                    }
                    v197 = (struct s_145168e40_44 *)v5->f0xa0_64;
                    if (v197 != NULL) {
                        v198 = v197->f0x0_f32;
                        v199 = as_f32((uint32_t)v184) - v198;
                        v200 = as_f32(as_u32(v199) ^ 0x80000000);
                        if (v200 > v199) {
                            v199 = v200;
                        }
                        if (0.1f >= v199) {
                            v184 = v_shuffle32x4(v184, (uint128_t)as_u32(v198), 4, 1, 2, 3);
                        } else {
                            v201 = v197->f0x10_f32;
                            v202 = as_f32((uint32_t)v184) - v201;
                            v203 = as_f32(as_u32(v202) ^ 0x80000000);
                            if (v203 > v202) {
                                v202 = v203;
                            }
                            if (0.1f >= v202) {
                                v184 = v_shuffle32x4(v184, (uint128_t)as_u32(v201), 4, 1, 2, 3);
                            }
                        }
                        v204 = v197->f0x4_f32;
                        v205 = as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3));
                        v206 = v205 - v204;
                        v207 = as_f32(as_u32(v206) ^ 0x80000000);
                        if (v207 > v206) {
                            v206 = v207;
                        }
                        if (0.1f >= v206) {
                            v184 = v_shuffle32x4(v184, (uint128_t)as_u32(v204), 0, 4, 2, 3);
                        } else {
                            v208 = v197->f0x14_f32;
                            v209 = v205 - v208;
                            v210 = as_f32(as_u32(v209) ^ 0x80000000);
                            if (v210 > v209) {
                                v209 = v210;
                            }
                            if (0.1f >= v209) {
                                v184 = v_shuffle32x4(v184, (uint128_t)as_u32(v208), 0, 4, 2, 3);
                            }
                        }
                        v211 = as_f32((uint32_t)v185) - v198;
                        v212 = as_f32(as_u32(v211) ^ 0x80000000);
                        if (v212 > v211) {
                            v211 = v212;
                        }
                        if (0.1f >= v211) {
                            v213 = (uint128_t)as_u32(v198);
                        } else {
                            v214 = v197->f0x10_f32;
                            v215 = as_f32((uint32_t)v185) - v214;
                            v216 = as_f32(as_u32(v215) ^ 0x80000000);
                            if (v216 > v215) {
                                v215 = v216;
                            }
                            if (!(0.1f >= v215)) goto L_b73;
                            v213 = (uint128_t)as_u32(v214);
                        }
                        v185 = v_shuffle32x4(v185, v213, 4, 1, 2, 3);
                    L_b73:
                        v217 = as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3));
                        v218 = v217 - v204;
                        v219 = as_f32(as_u32(v218) ^ 0x80000000);
                        if (__builtin_expect(!!(v219 > v218), 0)) {
                            v218 = v219;
                        }
                        if (0.1f >= v218) {
                            v220 = (uint128_t)as_u32(v204);
                        } else {
                            v221 = v197->f0x14_f32;
                            v222 = v217 - v221;
                            v223 = as_f32(as_u32(v222) ^ 0x80000000);
                            if (v223 > v222) {
                                v222 = v223;
                            }
                            if (!(0.1f >= v222)) goto L_b78;
                            v220 = (uint128_t)as_u32(v221);
                        }
                        v185 = v_shuffle32x4(v185, v220, 0, 4, 2, 3);
                    }
                L_b78:
                    if ((uint8_t)v138 != 0 && (*(uint8_t *)(local_2f8 + 0x1e43a8) & 4) != 0) {
                        v1 = (struct s_145168e40_32 *)local_2f8;
                        v224 = *(uint128_t *)((uint64_t)v1 + 0x1e43c0);
                        v225 = *(uint128_t *)((uint64_t)v1 + 0x1e43e0);
                        local_1c8 = v225;
                        *(uint128_t *)local_2d8 = v224;
                        local_1b8 = v224;
                        local_1d8 = v184;
                        v226 = sub_14516af60(&local_1b8, &local_1c8, &local_1d8);
                        v227 = *(float_u *)((uint64_t)v1 + 0x1e43b4);
                        v228 = *(ptr_u *)(v5->f0x88_64 + 16);
                        v229 = *(uint32_u *)(*(uint64_u *)(v228 + ((v179 / 1365) << 4)) + (uint64_t)(v179 % 1365) * 12 + 4);
                        v230 = (v229 >> 16) & 0xff;
                        v231 = v229 >> 24;
                        if (__builtin_expect(!!(0.0f > f32_fma((float)(int32_t)(v230 < v231 ? v230 : v231), 0.03125f, as_f32((uint32_t)v226) - v227)), 1)) {
                            v80 = (struct s_145168e40_1 *)local_300;
                            v78 = *(uint64_u *)local_310;
                            v4 = (struct s_145168e40_1 *)local_308;
                            goto continue_b87;
                        }
                        local_1f8 = v225;
                        local_1e8 = *(uint128_t *)local_2d8;
                        local_208 = v185;
                        v232 = sub_14516af60(&local_1e8, &local_1f8, &local_208);
                        v233 = v177 + *(uint32_u *)local_310;
                        v234 = *(uint32_u *)(*(uint64_u *)(v228 + ((v233 / 1365) << 4)) + (uint64_t)(v233 % 1365) * 12 + 4);
                        v235 = (v234 >> 16) & 0xff;
                        v236 = v234 >> 24;
                        if (__builtin_expect(!!(0.0f > f32_fma((float)(int32_t)(v235 < v236 ? v235 : v236), 0.03125f, as_f32((uint32_t)v232) - v227)), 1)) {
                            v80 = (struct s_145168e40_1 *)local_300;
                            v1 = (struct s_145168e40_32 *)local_2f8;
                            v4 = (struct s_145168e40_1 *)local_308;
                            v78 = *(uint64_u *)local_310;
                            goto L_b86;
                        }
                    }
                    v237 = (void *)local_2c0;
                    local_138 = v185;
                    local_148 = v184;
                    v238 = *(ptr_u *)&local_2b8[56];
                    local_158 = *(uint128_t *)v237;
                    local_168 = *(uint128_t *)v238;
                    v239 = sub_14516ad30(&local_168, &local_158, &local_148, &local_138, local_2b8, 0);
                    v1 = (struct s_145168e40_32 *)local_2f8;
                    if ((uint8_t)v239 == 0) {
                        v240 = (void *)((uint64_t)v1 + 0x1e43d0);
                        v241 = v_shuffle32x4((uint128_t)*(uint64_u *)v240, (uint128_t)*(uint32_u *)v240, 0, 1, 5, 4);
                        v242 = v_fsub32x4(v185, v184);
                        local_228 = v_shuffle32x4(v242, v242, 0, 1, -1, 4);
                        local_218 = v_shuffle32x4(v184, v184, 0, 1, -1, 4);
                        local_238 = v241;
                        v243 = as_f32((uint32_t)sub_14516af60(&local_218, &local_228, &local_238));
                        v244 = as_f32(as_u32(v243) ^ 0x80000000);
                        if (!(v244 > v243)) {
                            v244 = v243;
                        }
                        if (__builtin_expect(!!(!(0.05f > v244)), 1)) {
                            v80 = (struct s_145168e40_1 *)local_300;
                            v4 = (struct s_145168e40_1 *)local_308;
                            v78 = *(uint64_u *)local_310;
                            goto L_b86;
                        }
                        *(uint128_t *)local_2b8 = *(uint128_t *)local_2c0;
                    }
                    v80 = (struct s_145168e40_1 *)local_300;
                    if ((uint8_t)v139 == 0) break;
                    v245 = *(uint64_u *)((uint64_t)v1 + 0x1e43a8);
                    if ((v245 & 0x8000000) != 0) {
                        if ((*(uint8_t *)(local_308 + 27) & 0x40) == 0 && (a2->f0x1b_8 & 0x40) == 0) {
                            v246 = *(float_u *)&local_2b8[8] - as_f32(local_2c4);
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v246) ^ u128(0x8000000080000000, 0x8000000080000000))), v246) > 0.35f) {
                                v247 = *(uint128_t *)sub_144ea0c70(*(uint32_u *)(local_308 + 36));
                                v248 = sub_144ea0c70(a2->f0x24_32);
                                if ((a2->f0x23_8 & 4) == 0 && (*(uint8_t *)(local_308 + 35) & 4) == 0) {
                                    v249 = v_shuffle32x4(v_fmul32x4(v247, *(uint128_u *)v248), 0, 0, 1, 2, 7);
                                    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                                    if (*(float_u *)(*(uint64_u *)&local_2b8[40] + 0x1df124) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7)))) {
                                        v4 = (struct s_145168e40_1 *)local_308;
                                        v78 = *(uint64_u *)local_310;
                                        goto L_b86;
                                    }
                                }
                            }
                        }
                    }
                    v251 = (struct s_145168e40_32 *)a1->f0x2018_64;
                    if (*(uint64_u *)((uint64_t)v251 + 0x1da6e8) == 0 || (v245 & 0x800) == 0) break;
                    v252 = (struct s_145168e40_46 *)sub_144f0ec80(v251->f0xf0010_64, local_308);
                    if (v252 == NULL) {
                        if (v137 || (v135->f0x10_8 & 0x40) == 0) break;
                    } else {
                        v253 = v252->f0x10_32;
                        if (v137) {
                            if (((uint8_t)v253 & 0x40) == 0) break;
                        } else if ((uint8_t)((v253 & 0x40) >> 6) == (v135->f0x10_8 & 0x40) >> 6) break;
                    }
                    a1->f0x2010_8 = 1;
                    break;
                }
                v4 = (struct s_145168e40_1 *)local_308;
                v78 = *(uint64_u *)local_310;
            L_b86:
                goto continue_b87;
            }
            v254 = (void *)((uint64_t)v1 + 0x1e43a0);
            v255 = *(uint32_u *)v254;
            if (v255 >= 1) {
                v256 = *(ptr_u *)&local_2b8[48];
                v257 = v255 - 1;
                *(uint32_u *)v254 = v257;
                v258 = v256 + (uint64_t)v257 * 80;
                v259 = *(uint32_u *)(v258 + 56);
                v80 = *(ptr_u *)v258;
                v4 = *(ptr_u *)(v258 + 16);
                v78 = *(uint32_u *)(v258 + 64);
                local_2e8 = *(uint64_u *)(v258 + 8);
                v260 = v80->f0x0_32;
                v261 = local_2c8;
                local_2c4 = v259;
                v5 = (struct s_145168e40_34 *)sub_144f0eb80(v260, v261);
                goto continue_b87;
            }
            *(uint32_u *)((uint64_t)v1 + 0x1e43a0) = 0;
            return 0;
        continue_b87:
            v77 = v80->f0x4_32;
            v79 = (uint32_t)v78;
            v78 = (uint32_t)(v78 + 1);
        }
        if ((*(uint8_t *)((uint64_t)v1 + 0x1e43a8) & 0x10) != 0 && (v80->f0xa_8 & 1) == 0 && (v80->f0x19_8 & 8) == 0) {
            v262 = *(uint128_t *)local_2b8;
            v263 = v_fmul32x4(v_fsub32x4(v262, *(uint128_u *)((uint64_t)v1 + 0x1e43c0)), *(uint128_u *)((uint64_t)v1 + 0x1e43f0));
            local_248 = v262;
            v264 = v_shuffle32x4(v263, 0, 0, 1, 2, 7);
            v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
            sub_14516b050(a1, v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7)), &local_248, v80, (uint32_t)local_2e0);
        }
        v266 = (void *)((uint64_t)v1 + 0x1e43a0);
        v267 = (struct s_145168e40_1 *)local_308;
        if (*(int32_u *)v266 <= 255) {
            v268 = (struct s_145168e40_32 *)a1->f0x2018_64;
            if (__builtin_expect(!!(v80 != v267), 1)) {
                v269 = (struct s_145168e40_47 *)sub_144e9fbf0(v268, v80, 0);
                if (v269 == NULL) goto continue_14516981a;
                v268 = (struct s_145168e40_32 *)a1->f0x2018_64;
            } else {
                v269 = (struct s_145168e40_47 *)sub_144f0ec80(v268->f0xf0010_64, v267);
                if (v269 == NULL) goto continue_14516981a;
            }
            v269->f0xc_32 = *(uint32_u *)((uint64_t)v268 + 0x1ca060);
            goto continue_14516981a;
        }
        *(uint32_u *)((uint64_t)v1 + 0x1e43a0) = 0;
        return 0;
    continue_14516981a:
        v270 = *(uint32_u *)v266;
        v271 = local_2e8;
        v272 = *(ptr_u *)&local_2b8[48];
        local_2e8 = (uint64_t)a2;
        *(uint32_u *)v266 = v270 + 1;
        v273 = v272 + (int64_t)v270 * 80;
        *(ptr_u *)v273 = v80;
        *(uint64_u *)(v273 + 8) = v271;
        v274 = *(uint64_u *)local_310;
        *(ptr_u *)(v273 + 16) = v267;
        *(uint32_u *)(v273 + 64) = v274;
        *(uint128_t *)(v273 + 48) = *(uint128_t *)local_2b8;
        rbx = a2;
        v4 = (a2->f0x19_8 & 8) == 0 ? a2 : v267;
    }
    return v74;
}

int32_t sub_14516ad30(struct s_14516ad30_0 *a1, struct s_14516ad30_1 *a2, struct s_14516ad30_2 *a3, struct s_14516ad30_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    void *v4;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = sub_14516ae20(&local_4c, &local_50, a1->f0x0_32, a1->f0x4_32, a2->f0x0_32, a2->f0x4_32, a3->f0x0_32, a3->f0x4_32, a4->f0x0_32, a4->f0x4_32);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = local_4c;
        v4 = (void *)a6;
        *(uint128_t *)a5 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = *(uint128_t *)a3;
            v6 = local_50;
            *(uint128_t *)v4 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a4, v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
        }
    }
    return v1;
}

int32_t sub_14516ae20(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15;
    uint128_t v11, v12, v13;

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a6) - a4;
    v4 = v1 - as_f32(a10);
    v5 = as_f32(a9) - v2;
    v6 = as_f32(a5) - a3;
    v7 = f32_fma(v4, v6, v5 * v3);
    v8 = as_f32(as_u32(v7) & 0x7fffffff);
    if (__builtin_expect(!!(1.1920929e-7f > v8), 0)) {
        return 0;
    }
    v9 = a4 - v1;
    v10 = a3 - v2;
    v11 = (uint128_t)as_u32(f32_fma(v10, v4, v5 * v9));
    v12 = (uint128_t)as_u32(f32_fma(v9, v6, -(v3 * v10)));
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 0.0f), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (__builtin_expect(!!(!(0.0f >= v7)), 0)) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(as_f32((uint32_t)v13) >= -0.03f)) {
        return 0;
    }
    v14 = v8 + 0.03f;
    if (!(v14 >= as_f32((uint32_t)v12)) || !(v14 >= as_f32((uint32_t)v13)) || !(as_f32((uint32_t)v12) >= -0.03f)) {
        return 0;
    }
    v15 = 1.0f / v8;
    *(float_u *)a1 = as_f32((uint32_t)v13) * v15;
    *(float_u *)a2 = as_f32((uint32_t)v12) * v15;
    return 1;
}

uint128_t sub_14516af60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13, v14;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v2), v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fsub32x4(v_fmuladd32x4(v1, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2), v3);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
}

void sub_14516b050(struct s_14516b050_0 *a1, float a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6;
    uint128_t v2;
    uint32_t v3;
    void *v4, *v7, *v9;
    uint64_t v5;
    int64_t v8;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x2000_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x2000_32 = 1;
    } else {
        if (v3 == 256) {
            return;
        }
        if (__builtin_expect(!!(!(a2 >= *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v3 - 1) << 5) + 28))), 0)) {
            if (v3 < 1) {
                return;
            }
            v4 = (void *)a1 + 28;
            v5 = 0;
            while (!(*(float_u *)v4 > a2)) {
                v5 = v5 + 1;
                if ((uint32_t)v3 == v5) {
                    return;
                }
                v4 = v4 + 32;
            }
            if (v3 <= (int32_t)v5) {
                v6 = v3;
            } else {
                v7 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 5);
                v8 = (uint32_t)v3;
                do {
                    v9 = v7 - 32;
                    v8 = v8 - 1;
                    *(v256_u *)v7 = *(v256_u *)v9;
                    v7 = v9;
                } while (v8 > (int32_t)v5);
                v6 = a1->f0x2000_32;
            }
            a1->f0x2000_32 = v6 + 1;
        } else {
            v5 = v3;
            a1->f0x2000_32 = v3 + 1;
        }
        a1 = (void *)a1 + (v5 << 5);
    }
    *(uint128_t *)a1 = v2;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = as_u32(a2);
    return;
}

void sub_14516b110(struct s_14516b110_0 *a1, struct s_14516b110_1 *a2, struct s_14516b110_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v4, v5;
    uint64_t v2;
    struct s_144e9fbf0_0 *v3;
    struct s_14516b110_32 *v6;
    int32_t v7, v8, v9, v11, v13, v18, v21, v22, v23;
    void *v10, *v14, *v17, *v19, *v20, *v24, *v25, *v45, *v50;
    uint16_t v12;
    uint128_t v15, v16, v37, v42, v46, v47, v48, v49, v51;
    struct s_14516b110_35 *v26;
    float v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v52;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a7;
    v2 = a5;
    v3 = (struct s_144e9fbf0_0 *)a1->f0x2018_64;
    v4 = (a2->f0x4_32 & 0xf) - 1;
    v5 = v1 < v4 ? v1 : v4;
    v6 = (struct s_14516b110_32 *)sub_144e9fbf0(v3, v2, 0);
    if (__builtin_expect(!!(v2 == a4 || v6 == NULL), 0)) {
        return;
    }
    v7 = *(uint32_u *)(a1->f0x2018_64 + 0x1ca060);
    if (__builtin_expect(!!(v6->f0xc_32 == v7 && *(uint64_u *)((uint64_t)v3 + 0x1e4430) != v2), 0)) {
        return;
    }
    v8 = a6;
    v9 = (a2->f0x4_32 >> 4) & 0xfffff;
    v10 = *(ptr_u *)(a3->f0x80_64 + 16);
    v11 = v5 + v9;
    v12 = *(uint16_u *)(*(uint64_u *)(v10 + (v11 >> 13 << 4)) + ((uint64_t)(v11 & 0x1fff) << 1));
    if (__builtin_expect(!!((a3->f0x10_8 & 1) == 0), 0)) {
        v14 = (void *)a3->f0x78_64;
        v13 = v9 + v8;
        v15 = *(uint128_t *)(v14 + ((uint32_t)v12 << 4));
        v16 = *(uint128_t *)(v14 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v10 + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1)) << 4));
    } else {
        v17 = *(ptr_u *)(a3->f0x70_64 + 16);
        v18 = (((uint32_t)v12 >> 1) * 0xc00d) >> 26;
        v19 = *(ptr_u *)(v17 + (v18 << 4));
        if (v19 == NULL) {
            v15 = *(uint128_t *)(a3->f0x78_64 + ((uint32_t)v12 << 4));
        } else {
            v20 = v19 + (uint64_t)(v12 + v18 * 0xfffff556) * 6;
            v15 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v20, *(uint16_u *)(v20 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a3 + 96)), *(uint128_u *)a3->f0xe0_64);
        }
        v21 = v9 + v8;
        v22 = *(uint16_u *)(*(uint64_u *)(v10 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
        v23 = ((v22 >> 1) * 0xc00d) >> 26;
        v24 = *(ptr_u *)(v17 + (v23 << 4));
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v16 = *(uint128_t *)(a3->f0x78_64 + (v22 << 4));
        } else {
            v25 = v24 + (uint64_t)(v22 + v23 * 0xfffff556) * 6;
            v16 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(v25 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a3 + 96)), *(uint128_u *)a3->f0xe0_64);
        }
    }
    v26 = (struct s_14516b110_35 *)a3->f0xa0_64;
    if (v26 != NULL) {
        v27 = v26->f0x0_f32;
        v28 = as_f32((uint32_t)v15) - v27;
        if (__builtin_expect(!!(0.1f >= f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)), 1)) {
            v15 = v_shuffle32x4(v15, (uint128_t)as_u32(v27), 4, 1, 2, 3);
        } else {
            v29 = v26->f0x10_f32;
            v30 = as_f32((uint32_t)v15) - v29;
            if (0.1f >= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30)) {
                v15 = v_shuffle32x4(v15, (uint128_t)as_u32(v29), 4, 1, 2, 3);
            }
        }
        v31 = v26->f0x4_f32;
        v32 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
        v33 = v32 - v31;
        if (0.1f >= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33)) {
            v15 = v_shuffle32x4(v15, (uint128_t)as_u32(v31), 0, 4, 2, 3);
        } else {
            v34 = v26->f0x14_f32;
            v35 = v32 - v34;
            if (0.1f >= f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) {
                v15 = v_shuffle32x4(v15, (uint128_t)as_u32(v34), 0, 4, 2, 3);
            }
        }
        v36 = as_f32((uint32_t)v16) - v27;
        if (0.1f >= f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36)) {
            v37 = (uint128_t)as_u32(v27);
        } else {
            v38 = v26->f0x10_f32;
            v39 = as_f32((uint32_t)v16) - v38;
            if (!(0.1f >= f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39))) goto L_b16;
            v37 = (uint128_t)as_u32(v38);
        }
        v16 = v_shuffle32x4(v16, v37, 4, 1, 2, 3);
    L_b16:
        v40 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        v41 = v40 - v31;
        if (0.1f >= f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41)) {
            v42 = (uint128_t)as_u32(v31);
        } else {
            v43 = v26->f0x14_f32;
            v44 = v40 - v43;
            if (!(0.1f >= f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44))) goto L_b18;
            v42 = (uint128_t)as_u32(v43);
        }
        v16 = v_shuffle32x4(v16, v42, 0, 4, 2, 3);
    }
L_b18:
    local_88 = v16;
    local_98 = v15;
    v45 = (void *)((uint64_t)v3 + 0x1e43d0);
    local_a8 = *(uint128_t *)v45;
    local_b8 = *(uint128_t *)((uint64_t)v3 + 0x1e43c0);
    if ((uint8_t)sub_14516ad30(&local_b8, &local_a8, &local_98, &local_88, &local_f8, &local_108) == 0) {
        v46 = *(uint128_t *)v45;
        local_d8 = v_fsub32x4(v16, v15);
        local_c8 = v15;
        local_e8 = v46;
        v47 = sub_14516af60(&local_c8, &local_d8, &local_e8);
        if (__builtin_expect(!!(!(0.05f > f32_max_x86(as_f32((uint32_t)(v47 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v47)))), 0)) {
            return;
        }
        local_108 = *(uint128_t *)v45;
        local_f8 = *(uint128_t *)v45;
    }
    v6->f0xc_32 = v7;
    v48 = v_fsub32x4(*(uint128_t *)v45, local_f8);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = (void *)((uint64_t)v3 + 0x1e43b8);
    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
    if (*(float_u *)v50 > v52) {
        *(float_u *)v50 = v52;
        *(uint128_t *)((uint64_t)v3 + 0x1e4420) = local_108;
        *(ptr_u *)((uint64_t)v3 + 0x1e4438) = a2;
    }
    return;
}
