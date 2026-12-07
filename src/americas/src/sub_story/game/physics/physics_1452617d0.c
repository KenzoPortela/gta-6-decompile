#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/peds/peds_1439ab970.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_1452613d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1454511d0.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

uint64_t sub_1452617d0(uint32_t a1, struct s_1452617d0_1 *a2, void *a3, uint64_t a4)
{
    struct s_1452617d0_32 *r14;
    uint64_t r12;
    uint32_t v1, v3, v4, v8, v10, v13, v20, v23, v24, v25, v35, v53, v56, v57, v69, v72, v91, v94, v95,
        v100, v105, v106, v108, v109, v115, v141, v143, v150, v153, v156, v164, v169, v172, v173, v174,
        v183, v191, v193, v194, v197, v198, v205, v208, v209, v216, v221, v224, v225, v226, v227, v229,
        v232, v234, v235, v248, v251, v252, v268, v288, v289, v301, v324, v334, v340, v343, v344, v345,
        v351, v359;
    struct s_1452617d0_33 *v2, *v7, *v66, *v71, *v73, *v77, *v78, *v142, *v175, *v181, *v228, *v299, *v325,
        *v347, *v358;
    int32_t v5, v15, v18, v64, v144, v165, v168, v187, v190, v200, v204, v212, v217, v220, v243, v247,
        v253, v333, v339, v346;
    uint64_t v6, v17, v19, v21, v27, v28, v30, v31, v36, v48, v49, v54, v60, v61, v62, v65, v74, v75,
        v92, v101, v112, v113, v114, v116, v118, v119, v128, v145, v161, v162, v166, v167, v170, v176,
        v184, v185, v186, v189, v199, v201, v203, v206, v213, v214, v215, v218, v219, v222, v231, v237,
        v244, v246, v249, v254, v258, v273, v274, v278, v279, v285, v286, v290, v291, v293, v294, v296,
        v297, v302, v306, v309, v310, v330, v332, v338, v341;
    uint8_t v9, v34, v51, v52, v55, v59, v67, v76, v79, v305, v307, v313, v318, v327, v328, v331, v352;
    struct s_1452617d0_53 *v11;
    struct s_1452617d0_52 *v12;
    bool v14, v33, v63, v159, v300;
    void *v16, *v26, *v38, *v50, *v87, *v88, *v96, *v110, *v121, *v188, *v195, *v196, *v202, *v236, *v245,
        *v269, *v275, *v276, *v277, *v323, *v335, *v336, *v337;
    struct s_1452617d0_71 *v22;
    struct s_1452617d0_54 *v29;
    struct s_1452617d0_41 *v32, *v151, *v287, *v298;
    float v37, v43, v58, v84, v85, v86, v90, v97, v111, v139, v140, v148, v155, v157, v158, v242, v263,
        v264, v265, v272, v283, v284, v292, v295, v304, v308, v311, v312, v314, v315, v316, v317, v319,
        v320, v360;
    uint128_t v39, v40, v41, v42, v44, v45, v46, v47, v80, v81, v82, v83, v102, v104, v117, v122, v123,
        v124, v125, v126, v127, v129, v130, v131, v132, v133, v134, v136, v137, v138, v146, v147, v149,
        v177, v178, v179, v180, v239, v240, v241, v255, v256, v257, v260, v261, v262, v271, v280, v281,
        v282, v303, v350, v354, v355, v356, v357;
    struct s_1452617d0_67 *v68;
    struct s_1452617d0_68 *v70;
    struct s_1452617d0_42 *v89, *v99, *v103;
    struct s_1452617d0_43 *v93;
    struct s_1452617d0_44 *v98;
    struct s_1452617d0_45 *v107;
    struct s_145224ba0_1 *v120, *v135, *v210, *v238, *v259, *v353;
    struct s_1452617d0_50 *v152;
    struct s_1452617d0_64 *v154;
    struct s_1452617d0_38 *v160, *v163, *v322, *v329;
    struct s_1452617d0_91 *v171;
    struct s_1452617d0_75 *v182;
    struct s_1452617d0_88 *v192;
    struct s_1452617d0_92 *v207;
    uint16_t v211;
    struct s_1452617d0_90 *v223;
    struct s_1452617d0_76 *v230;
    struct s_1452617d0_89 *v233;
    struct s_1452617d0_93 *v250;
    struct s_1452617d0_34 *v266;
    struct s_1452617d0_35 *v267;
    struct s_1405fda70_1 *v270;
    struct s_1452617d0_47 *v321;
    struct s_1452617d0_65 *v326;
    struct s_1452617d0_87 *v342;
    struct s_1452617d0_83 *v348;
    struct s_1452617d0_46 *v349;
    uint64_t local_2d8;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint8_t local_2b8[36];
    uint8_t local_270[24];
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

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 52), 0)) {
        return v1;
    }
    v2 = (void *)g_14675844c + *(int32_u *)(g_14675844c + ((uint64_t)v1 << 2));
    switch ((uint64_t)v1) {
    case 0:
        a2->f0xc_32 = 0x3f800000;
        a2->f0x117_8 = 1;
        a2->f0xe1_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 1:
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            v2 = (struct s_1452617d0_33 *)sub_144e23920(v3);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
                v2 = (struct s_1452617d0_33 *)sub_144eb1320(v3);
                if ((uint8_t)(uint64_t)v2 == 0) goto L_b191;
            }
            a2->f0x10_32 = 0x3f800000;
            a2->f0x118_8 = 1;
            a2->f0xe2_8 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    L_b191:
        a2->f0x10_32 = 0;
        a2->f0x118_8 = 0;
        a2->f0xe2_8 = 1;
        return (uint64_t)v2;
    case 2:
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 != NULL) {
            v4 = v2->f0x9c_32;
            v2 = (struct s_1452617d0_33 *)sub_144edb7b0(v4);
            if (v2 != NULL) {
                if ((*(uint8_t *)((void *)v2 + 24) & 2) != 0) {
                    v2 = (struct s_1452617d0_33 *)sub_144e238f0(v4);
                    if ((uint8_t)(uint64_t)v2 == 0) {
                        a2->f0x14_32 = 0x3f800000;
                        a2->f0x119_8 = 1;
                        a2->f0xe3_8 = 1;
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        a2->f0x14_32 = 0;
        a2->f0x119_8 = 0;
        a2->f0xe3_8 = 1;
        return (uint64_t)v2;
    case 3:
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 != NULL) {
            v2 = (struct s_1452617d0_33 *)sub_144da10f0(v2->f0x9c_32);
            if (v2 != NULL && *(int8_t *)((void *)v2 + 401) < 0) {
                v5 = *(uint32_u *)((void *)v2 + 392);
                if (v5 >= 1) {
                    v6 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v2 + (v6 << 2) + 290) << 16 == 0xcf0000) goto break_b385;
                        v6 = v6 + 1;
                        if ((uint64_t)v5 == v6) break;
                    }
                }
            }
        }
        a2->f0x18_32 = 0;
        a2->f0x11a_8 = 0;
        a2->f0xe4_8 = 1;
        return (uint64_t)v2;
    case 4: case 5: case 6: case 7: case 8:
        v7 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            local_2d8 = 0;
            v8 = (r12 & 0xffffffffffffff00) | 1;
            v9 = 0;
            v10 = 0x46758401;
            v11 = NULL;
            v12 = NULL;
        } else {
            v13 = v7->f0x9c_32;
            r14 = (struct s_1452617d0_32 *)sub_144fa1860(v13);
            v12 = (struct s_1452617d0_52 *)sub_144da10f0(v13);
            v14 = v12 == NULL;
            v8 = (r12 & 0xffffffffffffff00) | (uint8_t)v14;
            if (__builtin_expect(!!(v14), 1)) {
                v9 = 0;
                v11 = NULL;
            } else {
                v15 = v12->f0x1a4_32;
                if (__builtin_expect(!!(v15 > 0), 0)) {
                    v16 = (void *)v12 + 424;
                    v17 = (uint32_t)v15;
                    for (;;) {
                        v18 = *(uint32_u *)(v16 + 4);
                        if (((uint32_t)v18 & 0x7fffffff) == 0x6f175677) break;
                        v16 = v16 + 16;
                        v19 = v17 - 1;
                        if (v17 == 1) {
                            v9 = 0;
                            v11 = NULL;
                            goto L_b114;
                        }
                        v17 = v19;
                    }
                    if (v18 < 0) {
                        v9 = 0;
                        v11 = NULL;
                    } else {
                        v20 = *(uint32_u *)(v16 + 8);
                        v21 = (uint64_t)v20 & 0x1ffff;
                        if (v21 == 0x1ffff) {
                            v9 = 0;
                            v11 = NULL;
                        } else {
                            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                            if (v22 == NULL) {
                                v9 = 0;
                                v11 = NULL;
                            } else {
                                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                                v24 = (v23 >> 17) & 0x3ff;
                                if (v24 != v20 >> 22) {
                                    a4 = v24;
                                    v9 = 0;
                                    v11 = NULL;
                                } else {
                                    v25 = v22->f0x30_32;
                                    if ((v23 & v25) != v25) {
                                        a4 = v24;
                                        v9 = 0;
                                        v11 = NULL;
                                    } else {
                                        v26 = (void *)v22->f0x0_64;
                                        v9 = v26 != NULL;
                                        if (v26 == NULL) {
                                            v11 = NULL;
                                            v8 = 0;
                                            a4 = v24;
                                        } else {
                                            v27 = (uint32_t)v21 * v22->f0x8_32;
                                            v11 = v26 + v27;
                                            if ((uint64_t)v11 == a2->f0x168_64) {
                                                v28 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                                                v8 = 0;
                                                a4 = v24;
                                                v9 = 1;
                                                v10 = (v27 & 0xffffffffffffff00) | 1;
                                                local_2d8 = v28;
                                                goto L_b118;
                                            }
                                            v8 = 0;
                                            a4 = v24;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v9 = 0;
                    v11 = NULL;
                }
            }
        L_b114:
            if (__builtin_expect(!!(r14 == NULL), 1)) {
                local_2d8 = 0;
                v10 = 0;
            } else {
                v29 = (struct s_1452617d0_54 *)r14->f0xe88_64;
                if (v29 == NULL) {
                    local_2d8 = 0;
                    v10 = 0;
                } else {
                    v30 = v29->f0x18_64;
                    v10 = (v30 & 0xffffffffffffff00) | (uint8_t)(v30 == a2->f0x168_64);
                    v31 = v10;
                    local_2d8 = v31;
                }
            }
        }
    L_b118:
        v32 = (struct s_1452617d0_41 *)a2->f0x180_64;
        local_2cc = v8;
        v33 = v32 == NULL;
        if (v33) {
            v34 = 0;
        } else {
            v35 = v32->f0x98_32;
            v34 = (*(uint32_u *)&g_14abbef40 < v35 + *(uint32_u *)&g_14a94b928) & (v35 != 0);
            if (__builtin_expect(!!(((v9 ^ 1) | v33) == 0), 0)) {
                if ((uint8_t)v10 != 1) {
                    if (v11->f0x30_8 == 3) {
                        v36 = sub_144fe0120(a2->f0x168_64, v11, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
                        v7 = (struct s_1452617d0_33 *)a2->f0x170_64;
                        if ((uint8_t)v36 != 0) {
                            v37 = *(float_u *)&g_14a94b93c;
                            v38 = (void *)v11 + 112;
                            local_228 = *(uint128_t *)v38;
                            v39 = (uint128_t)as_u32(v37 * v37);
                            sub_144dc3790(&local_228, &local_98);
                            local_238 = *(uint128_t *)((void *)v7 + 112);
                            sub_144dc3790(&local_238, &local_a8);
                            v40 = v_fsub32x4(local_a8, local_98);
                            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v43 = *(float_u *)&g_14a94b940;
                                local_248 = *(uint128_t *)v38;
                                v44 = (uint128_t)as_u32(v43 * v43);
                                sub_144dc3790(&local_248, &local_b8);
                                local_258 = *(uint128_t *)(a2->f0x168_64 + 112);
                                sub_144dc3790(&local_258, &local_c8);
                                v45 = v_fsub32x4(local_c8, local_b8);
                                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v48 = a2->f0x180_64 + 139;
                                    *(uint8_t *)v48 = *(uint8_t *)v48 | 8;
                                    v7 = (struct s_1452617d0_33 *)a2->f0x170_64;
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint64_u *)&a2->f0x1c_32 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 36) = 0x3f8000003f800000;
        a2->f0x11b_32 = 0;
        a2->f0xe5_32 = 0x1010101;
        a2->f0x2c_32 = 0x3f800000;
        a2->f0x11f_8 = 0;
        a2->f0xe9_8 = 1;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v49 = 0;
            v50 = (void *)&g_14a94b958;
            v51 = 0;
            v52 = 0;
        } else {
            v53 = v7->f0x9c_32;
            v49 = sub_144ef6280(v53);
            v54 = sub_145068190(v7->f0x20_64, v53);
            v55 = 1;
            v56 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v54 == 0) {
                if (v49 == 0) {
                    if ((uint8_t)sub_144e238f0(v53) != 0) {
                        v57 = 0;
                        v50 = (void *)&g_14a94b950;
                        v51 = 1;
                        v52 = v57;
                        goto L_b132;
                    }
                    v50 = (void *)&g_14a94b958;
                    v51 = 0;
                    v52 = 0;
                    goto L_b132;
                }
                if (__builtin_expect(!!(*(int8_t *)(v49 + 142) >= 0), 1)) {
                    v56 = ((uint64_t)v7 & 0xffffffffffffff00) | (*(uint8_t *)(v49 + 282) >> 7);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v53) == 0), 0)) {
                if (v49 == 0) {
                    v55 = 0;
                } else if ((*(uint8_t *)(v49 + 19) & 1) == 0) {
                    v55 = *(uint8_t *)(v49 + 159) & 1;
                }
            }
            if (((uint8_t)v56 & 1) == 0) {
                if (v55 == 0) {
                    v50 = (void *)&g_14a94b958;
                    v51 = 0;
                    v52 = 0;
                } else {
                    v50 = (void *)&g_14a94b950;
                    v51 = 1;
                    v52 = v56;
                }
            } else if (v55 == 0) {
                v50 = (void *)&g_14a94b954;
                v51 = 0;
                v52 = 1;
            } else {
                v50 = (void *)&g_14a94b94c;
                v51 = 1;
                v52 = v56;
            }
        }
    L_b132:
        v58 = *(float_u *)v50;
        v59 = local_2cc;
        if (a2->f0xf4_8 == 0) {
            a2->f0x12a_8 = 0;
            a2->f0x58_32 = 0xc479c000;
            a2->f0xf4_8 = 1;
            v60 = *(uint64_u *)&g_148766108;
            v61 = *(uint64_u *)&g_148766110;
            if (v60 != 0) {
                ((fn_t)v61)(v60, 20, a2);
            } else {
                ((fn_t)v61)(20);
            }
        }
        v62 = local_2d8;
        v63 = v58 >= a2->f0x58_f32;
        v2 = (struct s_1452617d0_33 *)((v62 & 0xffffffffffffff00) | 1);
        if (((uint8_t)v62 | v34) == 0 && (v63 & a2->f0x12a_8) == 0) {
            if (v49 == 0) {
                v2 = NULL;
            } else if ((*(uint8_t *)(v49 + 35) & 0x10) == 0) {
                v2 = (struct s_1452617d0_33 *)((v62 & 0xffffffffffffff00) | ((*(uint8_t *)(v49 + 175) & 0x10) >> 4));
            }
        }
        if (v59 == 0 && (int8_t)v12->f0x191_8 < 0) {
            v64 = v12->f0x188_32;
            if (__builtin_expect(!!(v64 >= 1), 1)) {
                v65 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v12 + (v65 << 2) + 290) << 16 == 0xcf0000) goto break_b385;
                    v65 = v65 + 1;
                    if ((uint64_t)v64 == v65) break;
                }
            }
        }
        if (v51 == 0) {
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 1)) {
                a2->f0x28_32 = 0x3f800000;
                a2->f0x11e_8 = 1;
                a2->f0xe8_8 = 1;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v2 = (struct s_1452617d0_33 *)a2->f0x180_64;
            if (v2 == NULL || (*(uint8_t *)((void *)v2 + 139) & 8) == 0) {
                return (uint64_t)v2;
            }
            a2->f0x2c_32 = 0x3f800000;
            a2->f0x11f_8 = 1;
            a2->f0xe9_8 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        a2->f0x24_32 = 0x3f800000;
        a2->f0x11d_8 = 1;
        a2->f0xe7_8 = 1;
        if ((uint8_t)(uint64_t)v2 == 0) {
            v2 = (struct s_1452617d0_33 *)sub_1400825f0(a2->f0x168_64);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_1452617d0_33 *)sub_144f68b80(*(uint32_u *)(a2->f0x170_64 + 156));
                if (v2 != NULL) {
                    v2 = (struct s_1452617d0_33 *)sub_140422220(*(uint32_u *)((void *)v2 + 0xcc78));
                    if ((uint32_t)(uint64_t)v2 < *(uint32_u *)&g_14a94b928) goto L_b249;
                }
            }
            if ((v52 & 1) == 0) {
                return (uint64_t)v2;
            }
            a2->f0x20_32 = 0x3f800000;
            a2->f0x11c_8 = 1;
            a2->f0xe6_8 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    L_b249:
        a2->f0x1c_32 = 0x3f800000;
        a2->f0x11b_8 = 1;
        a2->f0xe5_8 = 1;
        return (uint64_t)v2;
    case 9:
        v66 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (__builtin_expect(!!(v66 == NULL), 0)) {
            v67 = 0;
            v68 = NULL;
        } else {
            v69 = v66->f0x9c_32;
            v68 = (struct s_1452617d0_67 *)sub_144dd7540(v69);
            v67 = (uint8_t)sub_145068190(v66->f0x20_64, v69);
        }
        v70 = *(ptr_u *)&g_14ab56e38;
        v2 = (struct s_1452617d0_33 *)sub_1400825f0(a2->f0x168_64);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                v2 = (struct s_1452617d0_33 *)sub_144e52850(v2->f0x9c_32);
                if ((v67 | (v70 == NULL)) == 0 && (uint8_t)(uint64_t)v2 == 0) {
                    v2 = (struct s_1452617d0_33 *)sub_144efb370(v70->f0x9c_32);
                    if (v68 != NULL && (uint8_t)(uint64_t)v2 != 0) {
                        if ((v68->f0x10_8 & 0x20) == 0) {
                            v2 = NULL;
                        } else {
                            v2 = (struct s_1452617d0_33 *)v68->f0x898_64;
                        }
                        if (v2 != NULL && (uint64_t)v2 == *(uint64_u *)&g_14ab760c8) {
                            a2->f0x30_32 = 0x3f800000;
                            a2->f0x120_8 = 1;
                            a2->f0xea_8 = 1;
                            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
        a2->f0x30_32 = 0;
        a2->f0x120_8 = 0;
        a2->f0xea_8 = 1;
        return (uint64_t)v2;
    case 10:
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 != NULL) {
            v2 = (struct s_1452617d0_33 *)sub_144dd7540(v2->f0x9c_32);
            if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
                a2->f0x34_32 = 0x3f800000;
                a2->f0x121_8 = 1;
                a2->f0xeb_8 = 1;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
        a2->f0x34_32 = 0;
        a2->f0x121_8 = 0;
        a2->f0xeb_8 = 1;
        return (uint64_t)v2;
    case 11:
        a2->f0x38_32 = 0;
        a2->f0x122_8 = 0;
        a2->f0xec_8 = 1;
        v71 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v71 == NULL) {
            return (uint64_t)v2;
        }
        v72 = v71->f0x9c_32;
        v2 = (struct s_1452617d0_33 *)sub_144ef6280(v72);
        if (v2 != NULL) {
            if ((*(uint8_t *)((void *)v2 + 72) & 0x10) != 0 || (*(uint8_t *)((void *)v2 + 212) & 0x10) != 0) {
                return (uint64_t)v2;
            }
        }
        if ((v71->f0xed_8 & 1) == 0) {
            v2 = (struct s_1452617d0_33 *)sub_144eda820(v72);
            if (v2 == NULL || (*(uint8_t *)((void *)v2 + 65) & 0x20) == 0) {
                return (uint64_t)v2;
            }
        }
        a2->f0x38_32 = 0x3f800000;
        a2->f0x122_8 = 1;
        a2->f0xec_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 12: case 13:
        a2->f0x123_16 = 0;
        a2->f0xed_16 = 257;
        a2->f0x3c_64 = 0x3f8000003f800000;
        v73 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v73 == NULL) {
            return (uint64_t)v2;
        }
        v74 = sub_14534c8f0(v73);
        if ((uint8_t)v74 != 0) {
            a2->f0x3c_32 = 0x3f800000;
            a2->f0x123_8 = 1;
            a2->f0xed_8 = 1;
            return (v74 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_1452617d0_33 *)sub_144e3fa30(*(uint32_u *)(a2->f0x170_64 + 156));
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        a2->f0x40_32 = 0x3f800000;
        a2->f0x124_8 = 1;
        a2->f0xee_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 14:
        v75 = a2->f0x168_64 + 156;
        v2 = (struct s_1452617d0_33 *)sub_144edb7b0(*(uint32_u *)v75);
        a2->f0x44_32 = 0x3f800000;
        a2->f0x125_8 = 0;
        a2->f0xef_8 = 1;
        if (v2 == NULL || (*(uint8_t *)((void *)v2 + 5586) & 2) == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144dd7510(*(uint32_u *)v75);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v76 = v2->f0xfa_8;
        if (v76 > 6) {
            return v76;
        }
        if (!(((uint32_t)98 >> ((uint32_t)v76 & 0x1f)) & 1)) {
            return v76;
        }
        v77 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v77 != NULL) {
            v77 = (struct s_1452617d0_33 *)sub_144dd7540(v77->f0x9c_32);
            if (v77 != NULL) {
                v78 = (struct s_1452617d0_33 *)v77->f0x898_64;
                if (((v78 == NULL) | ((v77->f0x10_8 & 0x20) == 0)) == 0) {
                    v79 = v78->f0xfa_8;
                    if (v79 > 6) {
                        v77 = (struct s_1452617d0_33 *)(uint64_t)v79;
                    } else {
                        if (((uint32_t)98 >> ((uint32_t)v79 & 0x1f)) & 1) {
                            return v79;
                        }
                        v77 = (struct s_1452617d0_33 *)(uint64_t)v79;
                    }
                } else {
                    v77 = v78;
                }
            }
        }
        a2->f0x125_8 = 1;
        a2->f0xef_8 = 1;
        return ((uint64_t)v77 & 0xffffffffffffff00) | 1;
    case 15:
        v2 = (struct s_1452617d0_33 *)a2->f0x178_64;
        v80 = *(uint128_t *)((void *)a2 + 336);
        local_218 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_218, &local_d8);
        v81 = v_fsub32x4(v80, local_d8);
        v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
        v85 = as_f32(rsqrtss(as_u32(v84)));
        v86 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84));
        if (!(*(float_u *)&g_14a94b92c > v86)) {
            if (a2->f0xe9_8 == 0) {
                sub_1452617d0(9, a2, a3, a4);
            }
            v2 = (struct s_1452617d0_33 *)a2->f0x180_64;
            if (v2 == NULL || (*(uint8_t *)((void *)v2 + 139) & 8) == 0) {
                v87 = (void *)a2->f0x160_64;
                v88 = (void *)VCALL(v87, 1)(v87);
                v89 = (struct s_1452617d0_42 *)VCALL(v87, 2)(v87);
                if (v88 == v89) {
                    v90 = 1.0f;
                } else {
                    for (;;) {
                        v91 = *(uint32_u *)v88;
                        v92 = (uint64_t)v91 & 0x1ffff;
                        if (v92 == 0x1ffff) goto continue_14526314a;
                        v93 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v91 >> 17) & 0x1f) << 3));
                        if (v93 == NULL) goto continue_14526314a;
                        v94 = *(uint32_u *)(v93->f0x28_64 + (v92 << 2));
                        if (((v94 >> 17) & 0x3ff) != v91 >> 22) goto continue_14526314a;
                        v95 = v93->f0x30_32;
                        if ((v94 & v95) != v95) goto continue_14526314a;
                        v96 = (void *)v93->f0x0_64;
                        if (v96 == NULL) goto continue_14526314a;
                        v97 = *(float_u *)&g_14a94b934;
                        v98 = v96 + (uint32_t)v92 * v93->f0x8_32;
                        v90 = 1.0f;
                        v99 = (struct s_1452617d0_42 *)0x1ffff;
                        for (;;) {
                            if (__builtin_expect(!!(v98->f0x30_8 == 3), 0)) {
                                v100 = v98->f0x9c_32;
                                v99 = (struct s_1452617d0_42 *)sub_145264770(v100, 3);
                                if ((uint8_t)(uint64_t)v99 != 0) {
                                    v101 = a2->f0x178_64;
                                    v99 = (struct s_1452617d0_42 *)sub_1452647f0(v100, v101);
                                    if ((uint8_t)(uint64_t)v99 != 0) {
                                        v99 = (struct s_1452617d0_42 *)sub_1452647c0(v100, v101);
                                        if (v99 != NULL) {
                                            v102 = ((float (*)(FD_ANYARGS))sub_145264790)(v99->f0x48_32, v99->f0x50_8,   &v103);
                                            if (__builtin_expect(!!(!(v97 > as_f32((uint32_t)v102))), 0)) {
                                                if (v99->f0x52_8 != 1) {
                                                    v99 = v103;
                                                } else {
                                                    v104 = ((float (*)(FD_ANYARGS))sub_1404221a0)(v99->f0x4c_32, v99->f0x51_8,   &v99);
                                                    if (v97 > as_f32((uint32_t)v104)) {
                                                        v90 = as_f32((uint32_t)sub_140422190()) * v90;
                                                    }
                                                }
                                            } else {
                                                v90 = as_f32((uint32_t)sub_140422190()) * v90;
                                                v99 = v103;
                                            }
                                        }
                                    }
                                }
                            }
                            for (;;) {
                                v88 = v88 + 4;
                                if (v88 == v89) {
                                    v89 = v99;
                                    goto break_b298;
                                }
                                v105 = *(uint32_u *)v88;
                                v106 = v105 & 0x1ffff;
                                if (v106 == 0x1ffff) {
                                    v99 = (struct s_1452617d0_42 *)(uint64_t)v106;
                                    continue;
                                }
                                v107 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v105 >> 17) & 0x1f) << 3));
                                if (__builtin_expect(!!(v107 == NULL), 1)) {
                                    v99 = (struct s_1452617d0_42 *)(uint64_t)v106;
                                    continue;
                                }
                                v108 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v106 << 2));
                                if (__builtin_expect(!!(((v108 >> 17) & 0x3ff) != v105 >> 22 || (v109 = v107->f0x30_32, (v108 & v109) != v109)), 1)) {
                                    v99 = (struct s_1452617d0_42 *)(uint64_t)v106;
                                    continue;
                                }
                                v110 = (void *)v107->f0x0_64;
                                if (v110 != NULL) break;
                                v99 = (struct s_1452617d0_42 *)(uint64_t)v106;
                            }
                            v99 = (struct s_1452617d0_42 *)(uint64_t)(v106 * v107->f0x8_32);
                            v98 = v110 + (uint64_t)v99;
                        }
                    continue_14526314a:
                        v88 = v88 + 4;
                        if (v88 == v89) {
                            v90 = 1.0f;
                            v89 = (struct s_1452617d0_42 *)0x1ffff;
                            break;
                        }
                    }
                }
            break_b298:
                v111 = *(float_u *)&g_14a94b930;
                if (v111 > v86) {
                    v90 = f32_fma(1.0f - v90, 1.0f - v86 / v111, v90);
                }
                a2->f0x48_f32 = v90;
                a2->f0x126_8 = 1;
                a2->f0xf0_8 = 1;
                return ((uint64_t)v89 & 0xffffffffffffff00) | 1;
            }
        }
        a2->f0x48_32 = 0x3f800000;
        a2->f0x126_8 = 0;
        a2->f0xf0_8 = 1;
        return (uint64_t)v2;
    case 16:
        a2->f0x4c_32 = 0x3f800000;
        a2->f0x127_8 = 0;
        a2->f0xf1_8 = 1;
        v2 = (struct s_1452617d0_33 *)sub_145311f50(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v112 = a2->f0x178_64;
        v2 = (struct s_1452617d0_33 *)sub_1452cd0d0(v2);
        if (v112 != (uint64_t)v2) {
            return (uint64_t)v2;
        }
        a2->f0x127_8 = 1;
        a2->f0xf1_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 17:
        a2->f0x50_32 = 0x3f800000;
        a2->f0x128_8 = 0;
        a2->f0xf2_8 = 1;
        v2 = (struct s_1452617d0_33 *)sub_145311f50(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v113 = a2->f0x178_64;
        v114 = sub_1452cd0d0(v2);
        if (v113 != v114) {
            return v114;
        }
        v115 = *(uint32_u *)((void *)v2 + 328);
        v116 = sub_144fd53c0();
        v117 = ((float (*)(FD_ANYARGS))sub_1452da5b0)((uint32_t)v116, v115,   &v118);
        a2->f0x50_32 = v117;
        a2->f0x128_8 = 1;
        a2->f0xf2_8 = 1;
        return (v118 & 0xffffffffffffff00) | 1;
    case 18:
        a2->f0x54_32 = 0x3f800000;
        a2->f0x129_8 = 0;
        a2->f0xf3_8 = 1;
        v2 = (struct s_1452617d0_33 *)sub_145311f50(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v119 = sub_1452cd0d0(v2);
        if (v119 == 0) {
            return v119;
        }
        v120 = (struct s_145224ba0_1 *)a2->f0x178_64;
        v121 = (void *)sub_1452cd0d0(v2);
        if (v120 == v121) {
            return (uint64_t)v121;
        }
        local_1f8 = *(uint128_t *)((void *)v120 + 112);
        sub_144dc3790(&local_1f8, local_2b8);
        v122 = *(uint128_t *)((void *)a2 + 336);
        v123 = v_fsub32x4(*(uint128_t *)local_2b8, v122);
        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v126) & v_fmul32x4(rsqrtps(v126), v123);
        v128 = sub_1452cd0d0(v2);
        local_208 = *(uint128_t *)(v128 + 112);
        sub_144dc3790(&local_208, local_2b8);
        v129 = v_fsub32x4(*(uint128_t *)local_2b8, v122);
        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v_shuffle32x4(v_fmul32x4(v127, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v132) & v_fmul32x4(rsqrtps(v132), v129)), 0, 0, 1, 2, 7);
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        a2->f0x54_32 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        a2->f0x129_8 = 1;
        a2->f0xf3_8 = 1;
        return (v128 & 0xffffffffffffff00) | 1;
    case 19:
        v135 = (struct s_145224ba0_1 *)a2->f0x178_64;
        local_1e8 = *(uint128_t *)((void *)v135 + 112);
        sub_144dc3790(&local_1e8, &local_e8);
        v136 = v_fsub32x4(*(uint128_t *)((void *)a2 + 336), local_e8);
        v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)));
        v140 = as_f32(rsqrtss(as_u32(v139)));
        a2->f0x58_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v139), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v140 * v140 * v139, -0.5f, 0.5f), v140, v140) * v139), 0, 32);
        a2->f0x12a_8 = 1;
        a2->f0xf4_8 = 1;
        return ((uint64_t)v135 & 0xffffffffffffff00) | 1;
    case 20:
        a2->f0x5c_32 = 0x3f800000;
        a2->f0x12b_8 = 0;
        a2->f0xf5_8 = 1;
        v2 = (struct s_1452617d0_33 *)sub_1451e6790(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_140327dc0(*(uint64_u *)&v2->f0x10_8);
        if (v2 == NULL || *(uint64_u *)((void *)v2 + 8) != a2->f0x178_64) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144dc06c0(*(uint32_u *)((void *)v2 + 48));
        if ((uint32_t)(uint64_t)v2 >= *(uint32_u *)&g_14a94b944) {
            return (uint64_t)v2;
        }
        a2->f0x12b_8 = 1;
        a2->f0xf5_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 21:
        a2->f0x60_32 = 0;
        a2->f0x12c_8 = 0;
        a2->f0xf6_8 = 1;
        return (uint64_t)v2;
    case 22:
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 != NULL) {
            v141 = v2->f0x9c_32;
            v2 = (struct s_1452617d0_33 *)sub_144ef6280(v141);
            if (v2 != NULL) {
                if ((*(uint8_t *)&v2->f0x20_64 & 2) != 0 || (*(uint8_t *)((void *)v2 + 172) & 2) != 0) {
                    v2 = (struct s_1452617d0_33 *)sub_144f8be40(v141, 0, 0);
                    if ((uint8_t)(uint64_t)v2 != 0) {
                        a2->f0x64_32 = 0x3f800000;
                        a2->f0x12d_8 = 1;
                        a2->f0xf7_8 = 1;
                        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        a2->f0x64_32 = 0;
        a2->f0x12d_8 = 0;
        a2->f0xf7_8 = 1;
        return (uint64_t)v2;
    case 23: case 24:
        a2->f0x12e_16 = 0;
        a2->f0xf8_16 = 257;
        a2->f0x68_64 = 0;
        v142 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (__builtin_expect(!!(v142 == NULL), 0)) {
            return (uint64_t)v2;
        }
        v143 = v142->f0x9c_32;
        v2 = (struct s_1452617d0_33 *)sub_144e72530(v143);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v143);
        if (v2 != NULL && (*(uint8_t *)((void *)v2 + 400) & 8) != 0) {
            v144 = *(uint32_u *)((void *)v2 + 392);
            if (v144 >= 1) {
                v145 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v145 << 2) + 290) << 16 != 0x1830000) goto continue_1452640ef;
                    local_1d8 = *(uint128_t *)((void *)v142 + 112);
                    sub_144dc3790(&local_1d8, &local_f8);
                    v146 = v_fsub32x4(*(uint128_t *)((void *)a2 + 336), local_f8);
                    v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                    v148 = *(float_u *)&g_14a94b938;
                    v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > v148 * v148)) {
                        return (uint64_t)v2;
                    }
                    a2->f0x6c_32 = 0x3f800000;
                    a2->f0x12f_8 = 1;
                    a2->f0xf9_8 = 1;
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                continue_1452640ef:
                    v145 = v145 + 1;
                } while ((uint64_t)v144 != v145);
            }
        }
        a2->f0x68_32 = 0x3f800000;
        a2->f0x12e_8 = 1;
        a2->f0xf8_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 25:
        a2->f0x70_32 = 0;
        a2->f0x130_8 = 0;
        a2->f0xfa_8 = 1;
        v150 = *(uint32_u *)(a2->f0x168_64 + 156);
        v2 = (struct s_1452617d0_33 *)sub_144edb7b0(v150);
        if (__builtin_expect(!!(v2 == NULL || (*(uint8_t *)((void *)v2 + 5579) & 1) != 0), 0)) {
            return (uint64_t)v2;
        }
        v151 = (struct s_1452617d0_41 *)a2->f0x180_64;
        v152 = (struct s_1452617d0_50 *)v151->f0x0_64;
        if (v152 != NULL) {
            v2 = (struct s_1452617d0_33 *)sub_144ed0b20(v152->f0xc_32);
            if (v2 != NULL && (*(uint8_t *)((void *)v2 + 533) & 2) != 0 && *(int32_u *)((void *)v2 + 520) < 3) {
                return (uint64_t)v2;
            }
            v153 = v152->f0xc_32;
            v154 = (struct s_1452617d0_64 *)sub_144ed0b20(v153);
            if (v154 != NULL) {
                v2 = (struct s_1452617d0_33 *)sub_144fd5390(v154->f0x50_32);
                if ((uint8_t)(uint64_t)v2 != 0 && (v151->f0x8b_8 & 0x40) != 0) {
                    return (uint64_t)v2;
                }
            }
            v2 = (struct s_1452617d0_33 *)sub_144ed0b20(v153);
            if (v2 != NULL && (*(uint8_t *)((void *)v2 + 532) & 0x40) != 0) {
                v2 = (struct s_1452617d0_33 *)sub_144ed0b20(v153);
                if (v2 == NULL || (*(uint8_t *)((void *)v2 + 533) & 2) != 0) {
                    v155 = 0.0f;
                } else {
                    v155 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)((void *)v2 + 424)) * 0.001f;
                }
                if (!(v155 > *(float_u *)&g_14a94b914)) {
                    v2 = (struct s_1452617d0_33 *)sub_144f47310(v150, 0);
                    if ((uint8_t)(uint64_t)v2 == 0) {
                        return (uint64_t)v2;
                    }
                    v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
                    if (v2 != NULL) {
                        v156 = v2->f0x9c_32;
                        v2 = (struct s_1452617d0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v156, 0);
                        if (v2 != NULL && (*(uint8_t *)((void *)v2 + 4077) & 8) != 0) {
                            v2 = (struct s_1452617d0_33 *)sub_144efb3a0(v156, 1);
                            if ((uint8_t)(uint64_t)v2 == 0) {
                                return (uint64_t)v2;
                            }
                        }
                    }
                    if ((v151->f0x8b_8 & 0x10) != 0) {
                        return (uint64_t)v2;
                    }
                    v2 = (struct s_1452617d0_33 *)sub_144ed0b20(v153);
                    if (v2 == NULL || (*(uint8_t *)((void *)v2 + 533) & 2) != 0) {
                        v157 = 0.0f;
                    } else {
                        v157 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)((void *)v2 + 424)) * 0.001f;
                    }
                    if (!(v157 > *(float_u *)&g_14a94b918)) {
                        return (uint64_t)v2;
                    }
                }
            }
        }
        a2->f0x70_32 = 0x3f800000;
        a2->f0x130_8 = 1;
        a2->f0xfa_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 26: case 27:
        a2->f0x131_16 = 0;
        a2->f0xfb_16 = 257;
        a2->f0x74_64 = 0x3f80000000000000;
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_1450bd950(v2->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        if ((*(uint8_t *)((void *)v2 + 8777) & 1) == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_1439ab970(v2);
        if ((uint32_t)(uint64_t)v2 <= *(uint32_u *)&g_14a94b91c) {
            return (uint64_t)v2;
        }
        a2->f0x74_32 = 0x3f800000;
        a2->f0x131_8 = 1;
        a2->f0xfb_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 28:
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 != NULL) {
            v2 = (struct s_1452617d0_33 *)sub_144fa0d70(v2->f0x9c_32);
            if (v2 != NULL) {
                v158 = *(float_u *)((void *)v2 + 236);
                v159 = f32_unordered(v158, 1.0f);
                if (f32_lessgreater(v158, 1.0f) || v159) {
                    a2->f0x7c_f32 = v158;
                    a2->f0x133_8 = 1;
                    a2->f0xfd_8 = 1;
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
        a2->f0x7c_32 = 0x3f800000;
        a2->f0x133_8 = 0;
        a2->f0xfd_8 = 1;
        return (uint64_t)v2;
    case 29:
        v2 = (struct s_1452617d0_33 *)sub_144f20050(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 != NULL) {
            v2 = (struct s_1452617d0_33 *)sub_144ffa120(v2, a2->f0x178_64);
            if (v2 != NULL) {
                v2 = (struct s_1452617d0_33 *)sub_1404221d0(*(uint32_u *)((void *)v2 + 80), *(uint32_u *)((void *)v2 + 176));
                if ((uint8_t)(uint64_t)v2 != 0) {
                    a2->f0x80_32 = 0x3f800000;
                    a2->f0x134_8 = 1;
                    a2->f0xfe_8 = 1;
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
        a2->f0x80_32 = 0x3f800000;
        a2->f0x134_8 = 0;
        a2->f0xfe_8 = 1;
        return (uint64_t)v2;
    case 30: case 31:
        a2->f0x135_16 = 0;
        a2->f0xff_16 = 257;
        a2->f0x84_64 = 0;
        v160 = (struct s_1452617d0_38 *)a2->f0x168_64;
        v2 = (struct s_1452617d0_33 *)sub_142d06250(v160->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v161 = sub_142d04a30(v2, v160);
        if ((uint8_t)v161 != 0) {
            return v161;
        }
        v162 = a2->f0x170_64;
        if (v162 == *(uint64_u *)((void *)v2 + 296)) {
            a2->f0x84_32 = 0x3f800000;
            a2->f0x135_8 = 1;
            a2->f0xff_8 = 1;
            return (v162 & 0xffffffffffffff00) | 1;
        }
        a2->f0x88_32 = 0x3f800000;
        a2->f0x136_8 = 1;
        a2->f0x100_8 = 1;
        return (v162 & 0xffffffffffffff00) | 1;
    case 32:
        a2->f0x8c_32 = 0;
        a2->f0x137_8 = 0;
        a2->f0x101_8 = 1;
        v163 = (struct s_1452617d0_38 *)a2->f0x168_64;
        v164 = v163->f0x9c_32;
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v164);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v165 = *(uint32_u *)((void *)v2 + 420);
        if (v165 < 1) {
            v166 = 0;
        } else {
            v2 = (void *)v2 + 424;
            v167 = v165;
            for (;;) {
                v168 = *(uint32_u *)((void *)v2 + 4);
                if (((uint32_t)v168 & 0x7fffffff) != 0x6f175677) goto continue_145263233;
                if (v168 < 0) {
                    v166 = 0;
                    break;
                }
                v169 = *(uint32_u *)((void *)v2 + 8);
                v170 = (uint64_t)v169 & 0x1ffff;
                if (v170 == 0x1ffff) {
                    v2 = (struct s_1452617d0_33 *)(uint64_t)v169;
                    v166 = 0;
                    break;
                }
                v171 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v169 >> 17) & 0x1f) << 3));
                if (v171 == NULL) {
                    v2 = (struct s_1452617d0_33 *)(uint64_t)v169;
                    v166 = 0;
                    break;
                }
                v172 = v171->f0x30_32;
                v173 = *(uint32_u *)(v171->f0x28_64 + (v170 << 2));
                v174 = ((v169 >> 22) ^ ((v173 >> 17) & 0x3ff)) | ((v173 & v172) ^ v172);
                v166 = v174 == 0 ? v171->f0x8_32 * (uint32_t)v170 + v171->f0x0_64 : 0;
                v2 = (struct s_1452617d0_33 *)(uint64_t)v174;
                break;
            continue_145263233:
                v2 = (void *)v2 + 16;
                if (v167 == 1) {
                    v166 = 0;
                    break;
                }
                v167 = v167 - 1;
            }
        }
        if (v166 == a2->f0x178_64) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144fab120(v164);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v175 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v175 == NULL) {
            return (uint64_t)v2;
        }
        v176 = sub_144e52860(v175->f0x9c_32);
        if ((uint8_t)v176 != 0) {
            return v176;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(sub_1406b8d70(v2), v163, v175,   &v177);
        v2 = (struct s_1452617d0_33 *)a2->f0x178_64;
        local_1c8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_1c8, &local_108);
        v178 = v_fsub32x4(*(uint128_t *)((void *)a2 + 336), local_108);
        v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
        v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))) > as_f32((uint32_t)v177) * as_f32((uint32_t)v177))) {
            return (uint64_t)v2;
        }
        a2->f0x8c_32 = 0x3f800000;
        a2->f0x137_8 = 1;
        a2->f0x101_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 33:
        a2->f0x90_32 = 0;
        a2->f0x138_8 = 0;
        a2->f0x102_8 = 1;
        v181 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v181 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144eda820(v181->f0x9c_32);
        if ((v181->f0xed_8 & 1) == 0) {
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v182 = (struct s_1452617d0_75 *)sub_1453d8250(v2, 1, 0, 1);
            if ((uint8_t)(uint64_t)v182 == 0 && (*(uint8_t *)&v2->f0x14_32 & 2) == 0) {
                return (uint64_t)v182;
            }
            v2 = (struct s_1452617d0_33 *)v182;
        }
        a2->f0x90_32 = 0x3f800000;
        a2->f0x138_8 = 1;
        a2->f0x102_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 34:
        a2->f0x94_32 = 0;
        a2->f0x139_8 = 0;
        a2->f0x103_8 = 1;
        v183 = *(uint32_u *)(a2->f0x168_64 + 156);
        v184 = sub_144fa1860(v183);
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v183);
        if (v184 == 0 || v2 == NULL) {
            return (uint64_t)v2;
        }
        v185 = sub_144fdf400(v183);
        if (v185 == 0) {
            v186 = 0;
        } else {
            v186 = (uint32_t)sub_144f3ad10(v185 + 816);
        }
        v187 = *(uint32_u *)((void *)v2 + 420);
        if (v187 < 1) {
            return v187;
        }
        v188 = (void *)v2 + 424;
        v189 = v187;
        for (;;) {
            v190 = *(uint32_u *)(v188 + 4);
            if (((uint32_t)v190 & 0x7fffffff) == 0x6f175677) break;
            v188 = v188 + 16;
            v2 = (struct s_1452617d0_33 *)(v189 - 1);
            if (v189 == 1) {
                return (uint64_t)v2;
            }
            v189 = (uint64_t)v2;
        }
        if (v190 < 0) {
            return v189;
        }
        v191 = *(uint32_u *)(v188 + 8);
        v2 = (struct s_1452617d0_33 *)((uint64_t)v191 & 0x1ffff);
        if ((uint64_t)v2 == 0x1ffff) {
            return (uint64_t)v2;
        }
        v192 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v191 >> 17) & 0x1f) << 3));
        if (v192 == NULL) {
            return (uint64_t)v2;
        }
        v193 = *(uint32_u *)(v192->f0x28_64 + ((uint64_t)v2 << 2));
        if (((v193 >> 17) & 0x3ff) != v191 >> 22) {
            return (uint64_t)v2;
        }
        v194 = v192->f0x30_32;
        if ((v193 & v194) != v194) {
            return (uint64_t)v2;
        }
        v195 = (void *)v192->f0x0_64;
        if (v195 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v192->f0x8_32);
        v196 = v195 + (uint64_t)v2;
        if (*(uint8_t *)(v196 + 48) != 3) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144e72540(*(uint32_u *)(v196 + 156));
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144e72540(v2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v197 = v186 - 259;
        if (v197 >= 2) {
            if ((uint32_t)v186 != 165 && (uint32_t)v186 != 32) {
                return v197;
            }
        }
        a2->f0x94_32 = 0x3f800000;
        a2->f0x139_8 = 1;
        a2->f0x103_8 = 1;
        return ((uint64_t)v197 & 0xffffffffffffff00) | 1;
    case 35:
        a2->f0x98_32 = 0;
        a2->f0x13a_8 = 0;
        a2->f0x104_8 = 1;
        v198 = *(uint32_u *)(a2->f0x168_64 + 156);
        v199 = sub_144fab120(v198);
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v198);
        if (v199 == 0 || v2 == NULL) {
            return (uint64_t)v2;
        }
        v200 = *(uint32_u *)((void *)v2 + 420);
        if (v200 < 1) {
            v201 = 0;
        } else {
            v202 = (void *)v2 + 424;
            v203 = v200;
            for (;;) {
                v204 = *(uint32_u *)(v202 + 4);
                if (((uint32_t)v204 & 0x7fffffff) != 0x6f175677) goto continue_1452636c2;
                if (v204 < 0) {
                    v201 = 0;
                    break;
                }
                v205 = *(uint32_u *)(v202 + 8);
                v206 = (uint64_t)v205 & 0x1ffff;
                if (v206 == 0x1ffff) {
                    v201 = 0;
                    break;
                }
                v207 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v205 >> 17) & 0x1f) << 3));
                if (v207 == NULL) {
                    v201 = 0;
                    break;
                }
                v208 = v207->f0x30_32;
                v209 = *(uint32_u *)(v207->f0x28_64 + (v206 << 2));
                v201 = (((v205 >> 22) ^ ((v209 >> 17) & 0x3ff)) | ((v209 & v208) ^ v208)) == 0 ? v207->f0x8_32 * (uint32_t)v206 + v207->f0x0_64 : 0;
                break;
            continue_1452636c2:
                if (v203 == 1) {
                    v201 = 0;
                    break;
                }
                v202 = v202 + 16;
                v203 = v203 - 1;
            }
        }
        v210 = (struct s_145224ba0_1 *)a2->f0x178_64;
        if (v201 == (uint64_t)v210) {
            return (uint64_t)v2;
        }
        v211 = *(uint64_u *)((void *)v2 + 960);
        if ((int16_t)v211 > -1) {
            return (uint64_t)v2;
        }
        v212 = *(uint32_u *)((void *)v2 + 952);
        if (v212 < 1) {
            return (uint64_t)v2;
        }
        v213 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)((void *)v2 + (v213 << 2) + 850) << 16 == 0xcf0000) break;
            v213 = v213 + 1;
            if ((uint64_t)v212 == v213) {
                return (uint64_t)v2;
            }
        }
        if (((uint8_t)v211 & 8) != 0) {
            v214 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v214 << 2) + 850) << 16 == 0x1830000) {
                    return (uint64_t)v2;
                }
                v214 = v214 + 1;
            } while ((uint64_t)v212 != v214);
        }
        if ((v211 >> 13) & 1) {
            v215 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v215 << 2) + 850) << 16 == 0xcd0000) {
                    return (uint64_t)v2;
                }
                v215 = v215 + 1;
            } while ((uint64_t)v212 != v215);
        }
        sub_145224aa0(local_2b8, v210);
        v2 = (struct s_1452617d0_33 *)sub_140422dc0(a2->f0x168_64, local_2b8, local_270, 0);
        if ((uint32_t)(uint64_t)v2 == 3) {
            return (uint64_t)v2;
        }
        a2->f0x98_32 = 0x3f800000;
        a2->f0x13a_8 = 1;
        a2->f0x104_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 36:
        a2->f0x9c_32 = 0;
        a2->f0x13b_8 = 0;
        a2->f0x105_8 = 1;
        v216 = *(uint32_u *)(a2->f0x168_64 + 156);
        v2 = (struct s_1452617d0_33 *)sub_145311f50(v216);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        if ((v2->f0x10_8 & 4) == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v216);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v217 = *(uint32_u *)((void *)v2 + 420);
        if (v217 < 1) {
            v218 = 0;
        } else {
            v2 = (void *)v2 + 424;
            v219 = v217;
            for (;;) {
                v220 = *(uint32_u *)((void *)v2 + 4);
                if (((uint32_t)v220 & 0x7fffffff) == 0x6f175677) break;
                v2 = (void *)v2 + 16;
                if (v219 == 1) {
                    v218 = 0;
                    goto L_b533;
                }
                v219 = v219 - 1;
            }
            if (v220 < 0) {
                v218 = 0;
            } else {
                v221 = *(uint32_u *)((void *)v2 + 8);
                v222 = (uint64_t)v221 & 0x1ffff;
                if (v222 != 0x1ffff) {
                    v223 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v221 >> 17) & 0x1f) << 3));
                    if (v223 == NULL) {
                        v2 = (struct s_1452617d0_33 *)(uint64_t)v221;
                        v218 = 0;
                    } else {
                        v224 = v223->f0x30_32;
                        v225 = *(uint32_u *)(v223->f0x28_64 + (v222 << 2));
                        v226 = ((v221 >> 22) ^ ((v225 >> 17) & 0x3ff)) | ((v225 & v224) ^ v224);
                        v218 = v226 == 0 ? v223->f0x8_32 * (uint32_t)v222 + v223->f0x0_64 : 0;
                        v2 = (struct s_1452617d0_33 *)(uint64_t)v226;
                    }
                } else {
                    v2 = (struct s_1452617d0_33 *)(uint64_t)v221;
                    v218 = 0;
                }
            }
        }
    L_b533:
        if (v218 != a2->f0x178_64) {
            return (uint64_t)v2;
        }
        a2->f0x9c_32 = 0x3f800000;
        a2->f0x13b_8 = 1;
        a2->f0x105_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 37: case 38:
        a2->f0x13c_16 = 256;
        a2->f0x106_16 = 257;
        a2->f0xa0_64 = 0x3f80000000000000;
        v227 = *(uint32_u *)(a2->f0x168_64 + 156);
        v2 = (struct s_1452617d0_33 *)sub_144fab120(v227);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v228 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v228 == NULL) {
            return (uint64_t)v228;
        }
        v229 = v228->f0x9c_32;
        v230 = (struct s_1452617d0_76 *)sub_144f03110(v229);
        v231 = sub_144e52860(v229);
        if ((uint8_t)v231 == 0) {
            if (v230 == NULL) {
                return v231;
            }
            v232 = v230->f0x50_32;
            if (v232 == 0x1ffff) {
                return v231;
            }
            v233 = *(ptr_u *)&g_14abb6918;
            v234 = v232 & 0x1ffff;
            v235 = *(uint32_u *)(v233->f0x28_64 + ((uint64_t)v234 << 2));
            if ((~v235 & v233->f0x30_32) != 0) {
                return (uint64_t)v233;
            }
            if ((v235 & 0x7fe0000) != (v232 & 0xfffe0000)) {
                return (uint64_t)v233;
            }
            v236 = (void *)v233->f0x0_64;
            if (v236 == NULL) {
                return (uint64_t)v233;
            }
            v237 = sub_144e52860(*(uint32_u *)(v236 + v234 * v233->f0x8_32 + 156));
            if ((uint8_t)v237 == 0) {
                return v237;
            }
        }
        v238 = (struct s_145224ba0_1 *)a2->f0x178_64;
        local_1b8 = *(uint128_t *)((void *)v238 + 112);
        sub_144dc3790(&local_1b8, &local_118);
        v239 = v_fsub32x4(*(uint128_t *)((void *)a2 + 336), local_118);
        v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
        v2 = (struct s_1452617d0_33 *)sub_1406b8d70(v2);
        v242 = *(float_u *)((void *)v2 + 232);
        if (!(v242 * v242 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))))) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v227);
        if (v2 != NULL) {
            v243 = *(uint32_u *)((void *)v2 + 420);
            if (v243 < 1) {
                v244 = 0;
            } else {
                v245 = (void *)v2 + 424;
                v246 = v243;
                for (;;) {
                    v247 = *(uint32_u *)(v245 + 4);
                    if (((uint32_t)v247 & 0x7fffffff) != 0x6f175677) goto continue_14526357a;
                    if (v247 < 0) {
                        v244 = 0;
                        break;
                    }
                    v248 = *(uint32_u *)(v245 + 8);
                    v249 = (uint64_t)v248 & 0x1ffff;
                    if (v249 == 0x1ffff) {
                        v244 = 0;
                        break;
                    }
                    v250 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v248 >> 17) & 0x1f) << 3));
                    if (v250 == NULL) {
                        v244 = 0;
                        break;
                    }
                    v251 = v250->f0x30_32;
                    v252 = *(uint32_u *)(v250->f0x28_64 + (v249 << 2));
                    v244 = (((v248 >> 22) ^ ((v252 >> 17) & 0x3ff)) | ((v252 & v251) ^ v251)) == 0 ? v250->f0x8_32 * (uint32_t)v249 + v250->f0x0_64 : 0;
                    break;
                continue_14526357a:
                    if (v246 == 1) {
                        v244 = 0;
                        break;
                    }
                    v245 = v245 + 16;
                    v246 = v246 - 1;
                }
            }
            if (v244 == (uint64_t)v238 && *(int8_t *)((void *)v2 + 960) <= -1) {
                v253 = *(uint32_u *)((void *)v2 + 952);
                if (v253 >= 1) {
                    v254 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v2 + (v254 << 2) + 850) << 16 == 0x1870000) {
                            return (uint64_t)v2;
                        }
                        v254 = v254 + 1;
                    } while ((uint64_t)v253 != v254);
                }
            }
        }
        a2->f0x13c_16 = 1;
        a2->f0x106_16 = 257;
        a2->f0xa0_64 = 0x3f800000;
        return (uint64_t)v2;
    case 39: case 40:
        a2->f0x13e_16 = 256;
        a2->f0x108_16 = 257;
        a2->f0xa8_64 = 0x3f80000000000000;
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144fab120(v2->f0x9c_32);
        if (v2 == NULL || *(uint8_t *)((void *)v2 + 304) != 1) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)a2->f0x178_64;
        local_1a8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_1a8, &local_128);
        v255 = v_fsub32x4(*(uint128_t *)((void *)a2 + 336), local_128);
        v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
        if (!(6400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7))))) {
            return (uint64_t)v2;
        }
        a2->f0x13e_16 = 1;
        a2->f0x108_16 = 257;
        a2->f0xa8_64 = 0x3f800000;
        return (uint64_t)v2;
    case 41:
        a2->f0xb0_32 = 0;
        a2->f0x140_8 = 0;
        a2->f0x10a_8 = 1;
        v258 = *(uint64_u *)&g_14ab56e38;
        if (v258 == 0 || v258 == a2->f0x170_64) {
            return (uint64_t)v2;
        }
        v259 = (struct s_145224ba0_1 *)a2->f0x178_64;
        local_188 = *(uint128_t *)((void *)v259 + 112);
        sub_144dc3790(&local_188, local_2b8);
        local_198 = *(uint128_t *)(v258 + 112);
        sub_144dc3790(&local_198, &local_138);
        v260 = v_fsub32x4(*(uint128_t *)local_2b8, local_138);
        v261 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
        v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
        v263 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7)));
        v264 = as_f32(rsqrtss(as_u32(v263)));
        a2->f0xb0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v263), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v264 * v264 * v263, -0.5f, 0.5f), v264, v264) * v263), 0, 32);
        a2->f0x140_8 = 1;
        a2->f0x10a_8 = 1;
        return ((uint64_t)v259 & 0xffffffffffffff00) | 1;
    case 42: case 43:
        if (a1 != 44) {
            v265 = a2->f0x188_f32;
        } else {
            v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
            if (v2 == NULL) {
                v265 = -1.0f;
            } else {
                v2 = (struct s_1452617d0_33 *)sub_145097580(v2->f0x9c_32, 0);
                if (v2 == NULL) {
                    v265 = -1.0f;
                } else {
                    v266 = (struct s_1452617d0_34 *)v2->f0x28_64;
                    if (v266 == NULL) {
                        v265 = -1.0f;
                    } else {
                        v267 = (struct s_1452617d0_35 *)v266->f0x28_64;
                        if (v267 == NULL) {
                            v265 = -1.0f;
                        } else if ((*(uint8_t *)(v267->f0x10_64 + 840) & 0x10) == 0) {
                            v265 = -1.0f;
                        } else {
                            v268 = v2->f0x14_32;
                            v269 = (void *)v2->f0x348_64;
                            if (v269 == NULL) {
                                v270 = NULL;
                            } else {
                                v270 = (struct s_1405fda70_1 *)VCALL(v269, 11)(v269);
                            }
                            v271 = sub_1405fda70(v267, v270, v268);
                            sub_1405fd8f0(local_270, 0xd3fa20dc);
                            *(uint64_u *)&local_2b8[8] = 0xe4df46d58451f94f;
                            *(uint8_t *)&local_2b8[16] = 0;
                            *(ptr_u *)local_2b8 = (void *)&g_1466ceab0;
                            *(uint32_u *)&local_2b8[32] = 0;
                            v2 = (struct s_1452617d0_33 *)sub_145334830(v2, local_270, local_2b8);
                            if ((uint8_t)(uint64_t)v2 != 0) {
                                v272 = *(float_u *)&local_2b8[32];
                            } else {
                                v272 = 1.0f;
                            }
                            v265 = v272 * as_f32((uint32_t)v271);
                        }
                    }
                }
            }
        }
        v273 = a1;
        v274 = (uint64_t)a2 + (v273 << 2) + 8;
        *(uint32_u *)v274 = 0x3f800000;
        v275 = (void *)a2 + v273;
        v276 = v275 + 278;
        *(uint8_t *)v276 = 0;
        v277 = v275 + 224;
        *(uint8_t *)v277 = 1;
        if (a2->f0xf4_8 == 0) {
            a2->f0x12a_8 = 0;
            a2->f0x58_32 = 0xc479c000;
            a2->f0xf4_8 = 1;
            v278 = *(uint64_u *)&g_148766108;
            v279 = *(uint64_u *)&g_148766110;
            if (v278 == 0) {
                v2 = (struct s_1452617d0_33 *)((fn_t)v279)(20);
            } else {
                v2 = (struct s_1452617d0_33 *)((fn_t)v279)(v278, 20, a2);
            }
        }
        if (a2->f0x12a_8 != 1) {
            return (uint64_t)v2;
        }
        if (!(v265 > 0.0f)) {
            return (uint64_t)v2;
        }
        *(float_u *)v274 = a2->f0x58_f32 / v265;
        *(uint8_t *)v276 = 1;
        *(uint8_t *)v277 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 44:
        a2->f0xbc_32 = 0x3f800000;
        a2->f0x143_8 = 0;
        a2->f0x10d_8 = 1;
        v2 = (struct s_1452617d0_33 *)sub_145311f50(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_1452cd0d0(v2);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        local_178 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_178, &local_148);
        v280 = v_fsub32x4(*(uint128_t *)((void *)a2 + 336), local_148);
        v281 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
        v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
        v283 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7)));
        v284 = as_f32(rsqrtss(as_u32(v283)));
        a2->f0xbc_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v283), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v284 * v284 * v283, -0.5f, 0.5f), v284, v284) * v283), 0, 32);
        a2->f0x143_8 = 1;
        a2->f0x10d_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 45:
        a2->f0xc0_32 = 0x3f800000;
        a2->f0x144_8 = 0;
        a2->f0x10e_8 = 1;
        v2 = (struct s_1452617d0_33 *)sub_145311f50(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v285 = sub_1452cd0d0(v2);
        if (v285 == 0) {
            return v285;
        }
        v286 = a2->f0x178_64;
        v2 = (struct s_1452617d0_33 *)sub_1452cd0d0(v2);
        if (v286 == (uint64_t)v2) {
            return (uint64_t)v2;
        }
        v287 = (struct s_1452617d0_41 *)a2->f0x180_64;
        if (v287 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)v287->f0x0_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144ed0b20(*(uint32_u *)((void *)v2 + 12));
        if (v2 == NULL || (*(uint8_t *)((void *)v2 + 533) & 2) == 0 || *(int32_u *)((void *)v2 + 520) > 2) {
            return (uint64_t)v2;
        }
        v288 = v287->f0x98_32;
        if (v288 == 0) {
            return v288;
        }
        v289 = v288 + *(uint32_u *)&g_14a94b968;
        if (*(uint32_u *)&g_14abbef40 >= v289) {
            return v289;
        }
        if (a2->f0xf4_8 == 0) {
            a2->f0x12a_8 = 0;
            a2->f0x58_32 = 0xc479c000;
            a2->f0xf4_8 = 1;
            v290 = *(uint64_u *)&g_148766108;
            v291 = *(uint64_u *)&g_148766110;
            if (v290 == 0) {
                v2 = (struct s_1452617d0_33 *)((fn_t)v291)(20, a2);
            } else {
                v2 = (struct s_1452617d0_33 *)((fn_t)v291)(v290, 20, a2);
            }
        } else {
            v2 = (struct s_1452617d0_33 *)(uint64_t)v289;
        }
        if (a2->f0x12a_8 != 1) {
            return (uint64_t)v2;
        }
        v292 = a2->f0x58_f32;
        if (!(*(float_u *)&g_14a94b95c > v292)) {
            return (uint64_t)v2;
        }
        if (a2->f0x10d_8 == 0) {
            a2->f0x143_8 = 0;
            a2->f0xbc_32 = 0xc479c000;
            a2->f0x10d_8 = 1;
            v293 = *(uint64_u *)&g_148766108;
            v294 = *(uint64_u *)&g_148766110;
            if (v293 != 0) {
                v2 = (struct s_1452617d0_33 *)((fn_t)v294)(v293, 45, a2);
            } else {
                v2 = (struct s_1452617d0_33 *)((fn_t)v294)(45, a2);
            }
        }
        if (a2->f0x143_8 != 1) {
            return (uint64_t)v2;
        }
        v295 = a2->f0xbc_f32;
        if (!(v295 > v292)) {
            return (uint64_t)v2;
        }
        if (!(v295 - v292 > *(float_u *)&g_14a94b960)) {
            return (uint64_t)v2;
        }
        if (a2->f0xf3_8 == 0) {
            a2->f0x129_8 = 0;
            a2->f0x54_32 = 0xc479c000;
            a2->f0xf3_8 = 1;
            v296 = *(uint64_u *)&g_148766108;
            v297 = *(uint64_u *)&g_148766110;
            if (v296 == 0) {
                v2 = (struct s_1452617d0_33 *)((fn_t)v297)(19, a2);
            } else {
                v2 = (struct s_1452617d0_33 *)((fn_t)v297)(v296, 19, a2);
            }
        }
        if (a2->f0x129_8 != 1) {
            return (uint64_t)v2;
        }
        if (!(a2->f0x54_f32 > *(float_u *)&g_14a94b964)) {
            return (uint64_t)v2;
        }
        a2->f0xc0_32 = 0x3f800000;
        a2->f0x144_8 = 1;
        a2->f0x10e_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 46:
        a2->f0xc4_32 = 0;
        a2->f0x145_8 = 0;
        a2->f0x10f_8 = 1;
        v298 = (struct s_1452617d0_41 *)a2->f0x180_64;
        if (v298 == NULL) {
            return (uint64_t)v2;
        }
        v299 = (struct s_1452617d0_33 *)a2->f0x170_64;
        v300 = v299 == NULL;
        if (!v300) {
            v2 = (struct s_1452617d0_33 *)sub_144ef6280(v299->f0x9c_32);
            if (v2 != NULL) {
                if ((*(uint8_t *)((void *)v2 + 35) & 0x10) != 0 || (*(uint8_t *)((void *)v2 + 175) & 0x10) != 0) {
                    return (uint64_t)v2;
                }
            }
        }
        v301 = v298->f0x98_32;
        v302 = sub_144fd53c0();
        v303 = ((float (*)(FD_ANYARGS))sub_1452da5b0)((uint32_t)v302, v301,   &v2);
        v304 = *(float_u *)&g_14a94b978;
        if (!(as_f32((uint32_t)v303) > v304)) {
            return (uint64_t)v2;
        }
        if (v300) {
            v2 = (struct s_1452617d0_33 *)&g_14a94b96c;
            v305 = 0;
        } else {
            v306 = sub_144e52850(v299->f0x9c_32);
            v2 = (void *)&g_14a94b96c + ((uint64_t)(uint8_t)v306 << 2);
            v305 = v306;
        }
        v307 = v298->f0x8b_8 & 0x40;
        if (v307 != 0) {
            v308 = *(float_u *)v2;
            if (a2->f0xf4_8 == 0) {
                a2->f0x12a_8 = 0;
                a2->f0x58_32 = 0xc479c000;
                a2->f0xf4_8 = 1;
                v309 = *(uint64_u *)&g_148766108;
                v310 = *(uint64_u *)&g_148766110;
                if (v309 != 0) {
                    v2 = (struct s_1452617d0_33 *)((fn_t)v310)(v309, 20, a2);
                } else {
                    v2 = (struct s_1452617d0_33 *)((fn_t)v310)(20, a2);
                }
            }
            if (a2->f0x12a_8 != 1) {
                return (uint64_t)v2;
            }
            v311 = a2->f0x58_f32;
            if (!(v311 > v308)) {
                return (uint64_t)v2;
            }
            v304 = *(float_u *)&g_14a94b978;
        } else {
            v311 = -1.0f;
        }
        v312 = (as_f32((uint32_t)v303) - v304) / (*(float_u *)&g_14a94b97c - v304);
        if (!(v312 > 1.0f) || 0.0f > v312) {
            v313 = v307 == 0;
            v2 = (struct s_1452617d0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v313);
            v314 = as_f32((uint32_t)-(int32_t)!(v312 < 0.0f) & as_u32(f32_min_x86(1.0f, v312))) * (*(float_u *)&g_14a94b980 + -1.0f);
            v315 = v314 + 1.0f;
            if (((v305 ^ 1) | v313) == 0 && 1.0f > v315) {
                v316 = *(float_u *)&g_14a94b970;
                v317 = (v311 - v316) / (*(float_u *)&g_14a94b974 - v316);
                v315 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v317 < 0.0f) & as_u32(f32_min_x86(1.0f, v317))), v314, 1.0f);
            }
        } else {
            v315 = *(float_u *)&g_14a94b980;
            v318 = v307 == 0;
            v2 = (struct s_1452617d0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v318);
            if (((v305 ^ 1) | v318) == 0 && 1.0f > v315) {
                v319 = *(float_u *)&g_14a94b970;
                v320 = (v311 - v319) / (*(float_u *)&g_14a94b974 - v319);
                v315 = f32_fma(v315 + -1.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v320 < 0.0f) & as_u32(f32_min_x86(1.0f, v320))), 1.0f);
            }
        }
        if (!(1.0f > v315)) {
            return (uint64_t)v2;
        }
        a2->f0xc4_f32 = v315;
        a2->f0x145_8 = 1;
        a2->f0x10f_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 47:
        v321 = (struct s_1452617d0_47 *)a2->f0x190_64;
        if (v321 == NULL) {
            a2->f0xc8_32 = 0;
            a2->f0x146_8 = 0;
            a2->f0x110_8 = 1;
            return (uint64_t)v2;
        }
        v322 = (struct s_1452617d0_38 *)a2->f0x168_64;
        local_168 = *(uint128_t *)((void *)v322 + 112);
        sub_144dc3790(&local_168, local_2c8);
        v323 = (void *)v321->f0x18_64;
        if (v323 == NULL) {
            v324 = 0;
        } else {
            v322 = (struct s_1452617d0_38 *)VCALL(v323, 8)(v323, local_2c8);
            if ((uint8_t)(uint64_t)v322 != 0) {
                v324 = 0x3f800000;
            } else {
                v324 = 0;
            }
        }
        a2->f0xc8_32 = v324;
        a2->f0x146_8 = 1;
        a2->f0x110_8 = 1;
        return ((uint64_t)v322 & 0xffffffffffffff00) | 1;
    case 48:
        a2->f0xcc_32 = 0x3f800000;
        a2->f0x147_8 = 0;
        a2->f0x111_8 = 1;
        v325 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v325 == NULL) {
            return (uint64_t)v2;
        }
        v326 = (struct s_1452617d0_65 *)sub_144dd7510(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v326 != NULL) {
            v327 = v326->f0xfa_8;
            if (v327 <= 6 && ((uint32_t)98 >> ((uint32_t)v327 & 0x1f)) & 1) {
                return v327;
            }
        }
        v2 = (struct s_1452617d0_33 *)sub_144dd7510(v325->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v328 = v2->f0xfa_8;
        if (v328 > 6 || !(((uint32_t)98 >> ((uint32_t)v328 & 0x1f)) & 1)) {
            return v328;
        }
        a2->f0x147_8 = 1;
        a2->f0x111_8 = 1;
        return 1;
    case 49:
        a2->f0xd0_32 = 0;
        a2->f0x148_8 = 0;
        a2->f0x112_8 = 1;
        v329 = (struct s_1452617d0_38 *)a2->f0x168_64;
        v2 = (struct s_1452617d0_33 *)sub_144f02de0(v329->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v330 = sub_140189280(v2);
        v331 = v330 == 0;
        if (((v330 == (uint64_t)v329) | v331) != 0) {
            return (v330 & 0xffffffffffffff00) | v331;
        }
        v2 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v332 = sub_144e92640((void *)v2 + 288, 132);
        if ((uint32_t)v332 == -1) {
            return v332;
        }
        v333 = *(uint32_u *)((void *)v2 + 420);
        if (v333 < 1) {
            return v332;
        }
        v334 = (uint32_t)v332 & 0xffff0000;
        v335 = (void *)v2 + 424;
        v336 = (void *)v2 + 428;
        v337 = v336;
        v338 = 0;
        for (;;) {
            if ((*(uint32_u *)(v337 - 4) ^ v334) > 255) goto continue_145263b8b;
            v339 = *(uint32_u *)v337;
            if (((uint32_t)v339 & 0x7fffffff) != 0x4210d548) goto continue_145263b8b;
            if (v339 <= -1) {
                return v334;
            }
        L_b467:
            v340 = *(uint32_u *)(v335 + (v338 << 4) + 8);
            v341 = (uint64_t)v340 & 0x1ffff;
            if (v341 == 0x1ffff) {
                return v340;
            }
            v342 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v340 >> 17) & 0x1f) << 3));
            if (v342 == NULL) {
                return v340;
            }
            v343 = v342->f0x30_32;
            v344 = *(uint32_u *)(v342->f0x28_64 + (v341 << 2));
            v345 = ((v340 >> 22) ^ ((v344 >> 17) & 0x3ff)) | ((v344 & v343) ^ v343);
            if (v330 != (v345 == 0 ? v342->f0x8_32 * (uint32_t)v341 + v342->f0x0_64 : 0)) {
                return v345;
            }
            a2->f0xd0_32 = 0x3f800000;
            a2->f0x148_8 = 1;
            a2->f0x112_8 = 1;
            return ((uint64_t)v345 & 0xffffffffffffff00) | 1;
        continue_145263b8b:
            v338 = v338 + 1;
            if ((uint64_t)v333 == v338) {
                v338 = 0;
                do {
                    if ((*(uint32_u *)(v336 - 4) ^ v334) > 255) goto continue_145263bca;
                    v346 = *(uint32_u *)v336;
                    if (((uint32_t)v346 & 0x7fffffff) == 0x6f175677) {
                        if (v346 >= 0) goto L_b467;
                        return v334;
                    }
                continue_145263bca:
                    v338 = v338 + 1;
                    v336 = v336 + 16;
                } while ((uint64_t)v333 != v338);
                return v334;
            }
            v337 = v337 + 16;
        }
        break;
    case 50:
        a2->f0xd4_32 = 0;
        a2->f0x149_8 = 0;
        a2->f0x113_8 = 1;
        v2 = (struct s_1452617d0_33 *)a2->f0x168_64;
        v347 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v2 == NULL) {
            v348 = NULL;
        } else {
            v348 = (struct s_1452617d0_83 *)sub_144e59150(v2->f0x9c_32);
            v2 = (struct s_1452617d0_33 *)v348;
        }
        if (v347 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144e59150(v347->f0x9c_32);
        if (v348 == NULL || v2 == NULL || ((v348->f0x2b_8 ^ *(uint8_t *)((void *)v2 + 43)) & 8) != 0) {
            return (uint64_t)v2;
        }
        a2->f0xd4_32 = 0x3f800000;
        a2->f0x149_8 = 1;
        a2->f0x113_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    case 51:
        a2->f0xd8_32 = 0;
        a2->f0x14a_8 = 0;
        a2->f0x114_8 = 1;
        v2 = (struct s_1452617d0_33 *)a2->f0x168_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144edb790(v2->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v349 = (struct s_1452617d0_46 *)sub_145451d20(v2, 0);
        if (v349 == NULL || (v349->f0x18_8 & 1) == 0) {
            v349 = (struct s_1452617d0_46 *)sub_145451d20(v2, 1);
            if (v349 == NULL || (v349->f0x18_8 & 1) == 0) {
                return (uint64_t)v349;
            }
        }
        v350 = *(uint128_t *)((void *)v349 + 32);
        v351 = movemask32x4(v_fcmp_oeq32x4(v350, 0));
        v352 = ~(uint8_t)v351;
        if ((v352 & 7) == 0) {
            return ((uint64_t)v351 & 0xffffffffffffff00) | v352;
        }
        v353 = (struct s_145224ba0_1 *)a2->f0x178_64;
        v354 = *(uint128_t *)((void *)a2 + 336);
        local_158 = *(uint128_t *)((void *)v353 + 112);
        sub_144dc3790(&local_158, local_2b8);
        v355 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v350, v354), v_fsub32x4(*(uint128_t *)local_2b8, v354)), 0, 0, 1, 2, 7);
        v356 = v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7));
        v357 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
        a2->f0xd8_32 = v_select32x4(insert128(v357, (uint32_t)-(int32_t)(as_f32((uint32_t)v357) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v357))), 0, 32));
        a2->f0x14a_8 = 1;
        a2->f0x114_8 = 1;
        return ((uint64_t)v353 & 0xffffffffffffff00) | 1;
    case 52:
        a2->f0xdc_32 = 0x3f800000;
        a2->f0x14b_8 = 0;
        a2->f0x115_8 = 1;
        v358 = (struct s_1452617d0_33 *)a2->f0x170_64;
        if (v358 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_144edb7b0(*(uint32_u *)(a2->f0x168_64 + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v359 = *(uint32_u *)((void *)v2 + 4208);
        if (v359 == 0) {
            return (uint64_t)v2;
        }
        v360 = *(float_u *)((void *)v2 + 6008);
        if (v360 == 1.0f) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_1454b9f30(v358->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_1452617d0_33 *)sub_1401e8110(*(uint32_u *)&v2->f0x20_64, *(uint64_u *)((void *)v2 + 48), v359);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        a2->f0xdc_f32 = v360;
        a2->f0x14b_8 = 1;
        a2->f0x115_8 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    default:
        __unreachable();
    }
break_b385:
    a2->f0x18_32 = 0x3f800000;
    a2->f0x11a_8 = 1;
    a2->f0xe4_8 = 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_145264770(uint32_t a1, int32_t a2)
{
    bool v1;

    v1 = (int32_t)sub_144e23940(a1) < a2;
    return v1;
}

float sub_145264790(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1) * 0.001f);
    }
    return as_f32(v1);
}

uint64_t sub_1452647c0(uint32_t a1, void *a2)
{
    struct s_144efaed0_0 *v1;

    v1 = (struct s_144efaed0_0 *)sub_144efadf0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144efaed0(v1, a2);
}

void *sub_1452647f0(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v7;
    int32_t v2, v5;
    uint32_t v6, v9, v10, v11;
    struct s_1452647f0_32 *v8;

    v1 = sub_144da10f0(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 420);
        if (v2 < 1) {
            v3 = 0;
            return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v3 == a2));
        }
        v1 = v1 + 424;
        v4 = v2;
        for (;;) {
            v5 = *(uint32_u *)(v1 + 4);
            if (((uint32_t)v5 & 0x7fffffff) == 0x6f175677) break;
            v1 = v1 + 16;
            if (v4 == 1) {
                v3 = 0;
                return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v3 == a2));
            }
            v4 = v4 - 1;
        }
        if (v5 >= 0) {
            v6 = *(uint32_u *)(v1 + 8);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v1 = v6;
            } else {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v11 = ((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9);
                    v3 = v11 == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
                    v1 = v11;
                    return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v3 == a2));
                }
                v1 = v6;
            }
        }
        v3 = 0;
        return (void *)((v1 & 0xffffffffffffff00) | (uint8_t)(v3 == a2));
    }
    return NULL;
}
