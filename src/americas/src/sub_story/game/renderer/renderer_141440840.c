#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141440840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_1407ca1b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"
#include "americas/src/sub_story/game/physics/physics_1455194c0.h"

int8_t sub_141440840(struct s_141440840_0 *a1, struct s_141440840_1 *a2)
{
    float v1;
    uint64_t v2, v3, v6, v7, v8;
    uint8_t v4;
    uint128_t v5;
    uint8_t local_678[1636];

    a1->f0x160_32 = a2->f0x14_32;
    *(uint64_u *)local_678 = 16;
    *(uint64_u *)&local_678[136] = 16;
    *(uint64_u *)&local_678[272] = 16;
    *(uint64_u *)&local_678[544] = 16;
    *(uint64_u *)&local_678[816] = 16;
    *(uint64_u *)&local_678[952] = 16;
    *(uint64_u *)&local_678[1088] = 16;
    *(uint64_u *)&local_678[1360] = 16;
    *(uint32_u *)&local_678[1632] = 0xffffffff;
    if ((uint8_t)sub_141440980(a1, a2, local_678) != 0) {
        if ((uint8_t)sub_141440e90(a1, local_678) != 0) {
            sub_1455194c0(a1, local_678);
            v1 = (float)(int32_t)a1->f0x11c_32;
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            v4 = f32_to_i32_trunc(v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
            a1->f0x16d_8 = v4;
            ((void (*)(FD_ANYARGS))sub_140126b20)(a1, v4, __noarg, __noarg,   &v5);
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = v6 >> 32;
            v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + v7;
            *(uint64_u *)&g_146df5b88 = v8;
            a1->f0x164_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), f32_fma(as_f32((uint32_t)v5), 3.051851e-5f, -3.051851e-5f), 1.0f);
            return 1;
        }
    }
    return 0;
}

int8_t sub_141440980(struct s_141440980_0 *a1, struct s_141440980_1 *a2, struct s_141440980_2 *a3)
{
    uint32_t v1, v5, v7, v11, v17, v20, v21, v30, v31, v32, v33, v39, v40, v43, v44, v46, v50, v51, v52,
        v53, v59, v60, v63;
    uint64_t v2, v6, v8, v34, v54;
    void *v3, *v4, *v14, *v15, *v16, *v18, *v42, *v45;
    struct s_141440980_33 *v9;
    uint16_t v10;
    bool v12;
    uint8_t v13, v22, v23, v41, v47, v48, v61, v62;
    struct s_141440980_34 *v19;
    uint128_t v24, v25, v26, v27, v28, v29, v36, v38, v49, v56, v58;
    float v35, v37, v55, v57;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[48];

    v1 = a2->f0x14_32;
    a3->f0x660_32 = v1;
    if (a2->f0x2c_8 == 0) {
        return 1;
    }
    v2 = *(uint64_u *)&g_14a9e88c0;
    v3 = (void *)a3 + 560;
    v4 = (void *)a3 + 1376;
    *(ptr_u *)&local_e8[40] = a2;
    local_f8 = v2;
    *(ptr_u *)&local_e8[32] = (void *)a3 + 288;
    *(ptr_u *)&local_e8[24] = (void *)a3 + 1104;
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)(*(uint64_u *)(local_f8 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v5) << 5);
        v7 = *(uint32_u *)(v6 + 4);
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) break;
        v9 = *(ptr_u *)(local_f8 + (v8 << 3) + 3120);
        if (v9 == NULL) break;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v10 != 0;
        v13 = v9->f0x48_16 != 0;
        if (v11 >= v10) {
            return 0;
        }
        if ((v12 | v13) == 0) {
            return 0;
        }
        v14 = (void *)v9->f0x0_64;
        if (v14 == NULL) break;
        v15 = v14 + (uint64_t)v11 * 52;
        v16 = (void *)(v6 + 26);
        if (*(uint8_t *)v16 != 0) {
            v17 = a3->f0x4_32;
            local_ec = v5;
            v18 = (void *)local_f8;
            a3->f0x4_32 = v17 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v17 << 3) + 8) = v15;
            v19 = (struct s_141440980_34 *)sub_144eb5520(v18, v15, a2);
            v20 = a3->f0x8c_32;
            a3->f0x8c_32 = v20 + 1;
            *(ptr_u *)((void *)a3 + ((uint64_t)v20 << 3) + 144) = v19;
            sub_144eb5a10(v18, local_e8, v15, a2);
            v21 = a3->f0x114_32;
            a3->f0x114_32 = v21 + 1;
            *(uint128_t *)(*(uint64_u *)&local_e8[32] + ((uint64_t)v21 << 4)) = *(uint128_t *)local_e8;
            v22 = v19->f0x1b_8;
            v23 = v22;
            if (v22 != 0) {
                v24 = *(uint128_t *)local_e8;
                v25 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0x3f800000));
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = 0;
                v31 = 1;
                do {
                    v32 = a1->f0x8c_32;
                    a1->f0x8c_32 = v32 + 1;
                    v33 = *(uint32_u *)(v15 + 20);
                    v34 = (uint64_t)a1 + ((uint64_t)v32 << 2) + 144;
                    *(uint32_u *)v34 = 0;
                    if ((uint16_t)v33 <= 4799 && v30 <= 7 && v33 <= 0x3fffffff) {
                        *(uint32_u *)v34 = (uint32_t)(((v33 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v33 << 1)) + v31;
                    }
                    v35 = (float)(int32_t)(uint32_t)(uint8_t)v30;
                    if ((v19->f0x14_8 & 0x20) == 0) {
                        if (v19->f0x1a_8 != 0) {
                            v36 = v_fmul32x4((uint128_t)v19->f0x8_64, v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v35), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                            goto continue_b20;
                        }
                        v35 = f32_fma((float)(int32_t)(uint32_t)v23, -0.5f, 0.5f + v35);
                    }
                    v37 = v35 * v19->f0x8_f32;
                continue_b20:
                    v38 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), *(uint128_u *)v15);
                    v39 = a3->f0x224_32;
                    v40 = v30 + 1;
                    a3->f0x224_32 = v39 + 1;
                    *(uint128_t *)(v3 + ((uint64_t)v39 << 4)) = v38;
                    v41 = v19->f0x1b_8;
                    v30 = v40;
                    v31 = v31 + 0x10000000;
                    v23 = v41;
                } while (v30 < v23);
            }
            a2 = *(ptr_u *)&local_e8[40];
            v5 = local_ec;
        }
        v42 = (void *)(v6 + 27);
        if (*(uint8_t *)v42 == 0) goto continue_b35;
        v43 = a3->f0x334_32;
        a3->f0x334_32 = v43 + 1;
        *(ptr_u *)((void *)a3 + ((uint64_t)v43 << 3) + 824) = v15;
        v44 = a3->f0x3bc_32;
        a3->f0x3bc_32 = v44 + 1;
        v45 = (void *)local_f8;
        *(uint64_u *)((void *)a3 + ((uint64_t)v44 << 3) + 960) = v6;
        sub_144eb5a60(v45, local_e8, a2, v15);
        v46 = a3->f0x444_32;
        a3->f0x444_32 = v46 + 1;
        *(uint128_t *)(*(uint64_u *)&local_e8[24] + ((uint64_t)v46 << 4)) = *(uint128_t *)local_e8;
        v47 = *(uint8_t *)v42;
        v48 = v47;
        if (v47 == 0) goto continue_b35;
        v49 = *(uint128_t *)local_e8;
        v50 = 0;
        v51 = 1;
        do {
            v52 = a1->f0xd4_32;
            a1->f0xd4_32 = v52 + 1;
            v53 = *(uint32_u *)(v15 + 20);
            v54 = (uint64_t)a1 + ((uint64_t)v52 << 2) + 216;
            *(uint32_u *)v54 = 0;
            if ((uint16_t)v53 <= 4799 && v50 <= 7 && v53 <= 0x3fffffff) {
                *(uint32_u *)v54 = (uint32_t)(((v53 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v53 << 1)) + v51;
            }
            v55 = (float)(int32_t)(uint32_t)(uint8_t)v50;
            if ((*(uint8_t *)(v6 + 20) & 0x20) == 0) {
                if (*(uint8_t *)v16 != 0) {
                    v56 = v_fmul32x4((uint128_t)*(uint64_u *)(v6 + 8), v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f + v55), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7));
                    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    goto continue_b34;
                }
                v55 = f32_fma((float)(int32_t)(uint32_t)v48, -0.5f, 0.5f + v55);
            }
            v57 = v55 * *(float_u *)(v6 + 8);
        continue_b34:
            v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), *(uint128_u *)v15);
            v59 = a3->f0x554_32;
            v60 = v50 + 1;
            a3->f0x554_32 = v59 + 1;
            *(uint128_t *)(v4 + ((uint64_t)v59 << 4)) = v58;
            v61 = *(uint8_t *)v42;
            v50 = v60;
            v51 = v51 + 0x10000000;
            v48 = v61;
        } while (v50 < v48);
    continue_b35:
        v62 = a2->f0x2c_8;
        v63 = v5 + 1;
        if (v63 >= v62) {
            return 1;
        }
        v5 = v63;
    }
    return 0;
}

int8_t sub_141440e90(struct s_141440e90_0 *a1, struct s_141440e90_1 *a2)
{
    void *v1, *v10, *v14, *v17, *v24, *v29, *v239, *v245, *v250, *v261;
    uint64_t v2, v21, v22, v25, v27, v28, v37, v38, v41, v45, v46, v49, v53, v54, v57, v61, v62, v64,
        v67, v76, v85, v99, v102, v109, v110, v111, v120, v134, v135, v136, v142, v144, v157, v158, v163,
        v164, v165, v172, v184, v187, v197, v198, v199, v204, v205, v216, v219, v221, v224, v233, v234,
        v240, v246, v247, v248, v249, v254;
    uint128_t v3, v11, v15, v65, v70, v71, v72, v79, v80, v81, v88, v89, v90, v106, v119, v121, v123,
        v124, v125, v126, v127, v128, v143, v145, v147, v148, v149, v150, v151, v152, v161, v171, v173,
        v176, v177, v178, v179, v180, v181, v186, v190, v191, v203, v206, v208, v209, v210, v211, v212,
        v213, v214, v223, v227, v228;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v23, v34, v36, v39, v40, v42, v44,
        v47, v48, v50, v52, v55, v56, v58, v60, v66, v68, v69, v73, v74, v75, v77, v78, v82, v83, v84,
        v86, v87, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v103, v104, v105, v107, v112, v113,
        v114, v115, v118, v122, v130, v131, v132, v137, v138, v139, v140, v141, v146, v154, v155, v156,
        v159, v160, v162, v166, v167, v168, v169, v174, v175, v183, v185, v188, v189, v192, v193, v194,
        v195, v196, v200, v201, v202, v207, v215, v217, v218, v220, v222, v225, v226, v229, v230, v231,
        v232, v235, v236, v237, v238, v242, v244, v251, v252, v253, v256, v262, v263;
    struct s_141440e90_35 *v26;
    struct s_141440e90_36 *v30;
    uint8_t v31, v32, v33, v63, v255, v259, v260;
    struct s_141440e90_39 *v35;
    struct s_141440e90_38 *v43;
    struct s_141440e90_37 *v51;
    struct s_141440e90_40 *v59;
    bool v108, v116, v117, v129, v133, v153, v170, v182;
    struct s_1453bc1e0_0 *v241;
    struct s_141440e90_33 *v243;
    struct s_141440e90_34 *v257;
    uint16_t v258;
    uint8_t local_218[224];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144f4a800)(a2->f0x660_32,   &v3);
    *(uint64_u *)&local_218[56] = v2;
    if (v2 == 0) {
        v4 = *(uint32_u *)&g_14a1e78d0;
        if (v4 != 0) {
            v5 = a2->f0x660_32;
            v6 = v4 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = *(ptr_u *)&g_14a1e78d8;
            v11 = (uint8_t)v9 & 0x7f;
            v3 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 1552;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v3));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + v19 * 96) != v5) goto continue_1414411b5;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) goto break_b44;
                        v21 = (v19 & 0xf) * 96 + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 1552);
                        *(uint64_u *)&local_218[32] = v21 + 24;
                        v22 = v21 + 36;
                        goto L_b2;
                    continue_1414411b5:
                        v23 = (v18 - 1) & v18;
                        v18 = v23;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b44:
        *(uint128_t *)local_d8 = v_eq32x4(v3, v3);
        *(uint64_u *)&local_d8[16] = 0;
        *(uint32_u *)&local_d8[24] = 0x3f1eb852;
        *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
        if (a2->f0x4_32 == 0) {
            return a1->f0x4_32 != 0;
        }
        v24 = (void *)a2 + 1376;
        *(ptr_u *)&local_218[56] = (void *)a2 + 1104;
        *(ptr_u *)&local_218[48] = (void *)a2 + 288;
        *(ptr_u *)&local_218[32] = (void *)a2 + 560;
        v25 = 0;
        for (;;) {
            *(uint64_u *)&local_218[40] = v25;
            v26 = *(ptr_u *)((void *)a2 + (v25 << 3) + 8);
            *(uint64_u *)&local_218[216] = 16;
            *(uint64_u *)&local_218[144] = 16;
            *(uint64_u *)&local_218[72] = 16;
            if (a2->f0x334_32 != 0) {
                v27 = (*(uint64_u *)&local_218[40] << 4) + *(uint64_u *)&local_218[48];
                v28 = 0;
                do {
                    v29 = (void *)a2 + (v28 << 3);
                    v30 = *(ptr_u *)(v29 + 824);
                    if ((void *)v30 == v26) goto continue_b50;
                    v31 = v26->f0x2b_8;
                    if (v31 == 12) goto continue_b50;
                    if ((int8_t)v26->f0xe_8 < 0) {
                        if (v31 > 4) goto continue_b50;
                        v32 = v30->f0x2b_8;
                    } else {
                        if (v31 > 4) goto continue_b50;
                        v33 = v30->f0x2b_8;
                        if (v33 == 12) goto continue_b50;
                        v32 = v33;
                    }
                    if (v32 > 4) goto continue_b50;
                    local_e8 = *(uint128_t *)(*(uint64_u *)&local_218[56] + (v28 << 4));
                    local_f8 = *(uint128_t *)v27;
                    v34 = (uint32_t)sub_144eb5bb0(&local_f8, &local_e8, local_d8);
                    if (v34 == 1) {
                        v35 = *(ptr_u *)(v29 + 960);
                        v36 = v35->f0x4_32;
                        if (v36 > 0x3fffffff) {
                            v37 = 0;
                        } else if ((uint16_t)v36 > 4799) {
                            v37 = 0;
                        } else {
                            v37 = ((v36 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v36 << 1) + 1;
                        }
                        v38 = sub_1407ca270(a1, v37);
                        if (v35->f0x1b_8 == 0) goto continue_b50;
                        v39 = *(uint32_u *)&local_218[76];
                        v40 = 0;
                        do {
                            v41 = v40;
                            *(uint32_u *)(local_218 + ((uint64_t)(v39 + v40) << 2) + 80) = v38 + v41;
                            v42 = v40 + 1;
                            v40 = v42;
                        } while (v40 < v35->f0x1b_8);
                        *(uint32_u *)&local_218[76] = v39 + v41 + 1;
                    } else if (v34 == 2) {
                        v43 = *(ptr_u *)(v29 + 960);
                        v44 = v43->f0x4_32;
                        if (v44 > 0x3fffffff) {
                            v45 = 0;
                        } else if ((uint16_t)v44 > 4799) {
                            v45 = 0;
                        } else {
                            v45 = ((v44 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v44 << 1) + 1;
                        }
                        v46 = sub_1407ca270(a1, v45);
                        if (v43->f0x1b_8 == 0) goto continue_b50;
                        v47 = *(uint32_u *)&local_218[148];
                        v48 = 0;
                        do {
                            v49 = v48;
                            *(uint32_u *)(local_218 + ((uint64_t)(v47 + v48) << 2) + 152) = v46 + v49;
                            v50 = v48 + 1;
                            v48 = v50;
                        } while (v48 < v43->f0x1b_8);
                        *(uint32_u *)&local_218[148] = v47 + v49 + 1;
                    } else {
                        if (v34 != 4) goto continue_b50;
                        v51 = *(ptr_u *)(v29 + 960);
                        v52 = v51->f0x4_32;
                        if (v52 > 0x3fffffff) {
                            v53 = 0;
                        } else if ((uint16_t)v52 > 4799) {
                            v53 = 0;
                        } else {
                            v53 = ((v52 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v52 << 1) + 1;
                        }
                        v54 = sub_1407ca270(a1, v53);
                        if (v51->f0x1b_8 == 0) goto continue_b50;
                        v55 = *(uint32_u *)&local_218[220];
                        v56 = 0;
                        do {
                            v57 = v56;
                            *(uint32_u *)(local_218 + ((uint64_t)(v55 + v56) << 2) + 224) = v54 + v57;
                            v58 = v56 + 1;
                            v56 = v58;
                        } while (v56 < v51->f0x1b_8);
                        *(uint32_u *)&local_218[220] = v55 + v57 + 1;
                    }
                continue_b50:
                    v28 = v28 + 1;
                } while (v28 < a2->f0x334_32);
            }
            v59 = *(ptr_u *)((void *)a2 + (*(uint64_u *)&local_218[40] << 3) + 144);
            v60 = v26->f0x14_32;
            if (v60 > 0x3fffffff) {
                v61 = 0;
            } else if ((uint16_t)v60 > 4799) {
                v61 = 0;
            } else {
                v61 = ((v60 >> 2) & 0xfffc000) + ((uint64_t)(uint16_t)v60 << 1) + 1;
            }
            v62 = sub_1407ca230(a1, v61);
            v63 = v59->f0x1b_8;
            v64 = *(uint64_u *)&local_218[40];
            if (v63 == 1) {
                v65 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)(uint32_t)v62 << 4));
                v66 = *(uint32_u *)&local_218[220];
                if (v66 != 0) {
                    v67 = 0;
                    v68 = 16;
                    do {
                        v69 = *(uint32_u *)(local_218 + (v67 << 2) + 224);
                        v70 = v_fsub32x4(v65, *(uint128_u *)(v24 + ((uint64_t)v69 << 4)));
                        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v69 : v68;
                        v67 = v67 + 1;
                        v68 = v73;
                    } while (v66 != v67);
                    v74 = a1->f0x4_32;
                    a1->f0x4_32 = v74 + 1;
                    *(uint32_u *)((void *)a1 + ((uint64_t)v74 << 2) + 8) = (v73 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v73 << 17) + (v62 << 1) + 1);
                }
                v75 = *(uint32_u *)&local_218[148];
                if (v75 != 0) {
                    v76 = 0;
                    v77 = 16;
                    do {
                        v78 = *(uint32_u *)(local_218 + (v76 << 2) + 152);
                        v79 = v_fsub32x4(v65, *(uint128_u *)(v24 + ((uint64_t)v78 << 4)));
                        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v78 : v77;
                        v76 = v76 + 1;
                        v77 = v82;
                    } while (v75 != v76);
                    v83 = a1->f0x4_32;
                    a1->f0x4_32 = v83 + 1;
                    *(uint32_u *)((void *)a1 + ((uint64_t)v83 << 2) + 8) = (v82 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v82 << 17) + (v62 << 1) + 1);
                }
                v84 = *(uint32_u *)&local_218[76];
                if (v84 == 0) goto continue_b182;
                v85 = 0;
                v86 = 16;
                do {
                    v87 = *(uint32_u *)(local_218 + (v85 << 2) + 80);
                    v88 = v_fsub32x4(v65, *(uint128_u *)(v24 + ((uint64_t)v87 << 4)));
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v87 : v86;
                    v85 = v85 + 1;
                    v86 = v91;
                } while (v84 != v85);
                v92 = a1->f0x4_32;
                a1->f0x4_32 = v92 + 1;
                v93 = v91;
                v94 = (uint32_t)v62 | v91;
                v95 = v92;
            } else {
                if (v63 != 2) {
                    if (v63 != 3) {
                        if (v63 == 0) goto continue_b182;
                        v96 = a1->f0xd4_32;
                        v97 = v63 + (uint32_t)v62;
                        v98 = (v62 << 1) + 1;
                        v99 = a1->f0x4_32;
                        do {
                            if (v96 == 0) goto continue_b140;
                            v100 = 0;
                            v101 = v98;
                            do {
                                v102 = v99 + v100;
                                *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v102 << 2) + 8) = (v100 | (uint32_t)v62) < 16 ? v101 : 0;
                                v103 = v100 + 1;
                                v100 = v103;
                                v101 = v101 + 0x20000;
                            } while (v96 != v100);
                            v104 = v102 + 1;
                            a1->f0x4_32 = v104;
                            v99 = v104;
                        continue_b140:
                            v105 = (uint32_t)v62 + 1;
                            v98 = v98 + 2;
                            v62 = v105;
                        } while (v105 != v97);
                        goto continue_b182;
                    }
                    v106 = *(uint128_t *)(*(uint64_u *)&local_218[48] + (v64 << 4));
                    v107 = *(uint32_u *)&local_218[220];
                    v108 = v107 == 0;
                    if (!v108) {
                        v109 = (uint64_t)v107 << 2;
                        v110 = (uint32_t)(v62 << 1);
                        v111 = 0;
                        v112 = a1->f0x4_32;
                        do {
                            v113 = *(uint32_u *)(local_218 + v111 + 224);
                            v114 = v112 + 1;
                            v111 = v111 + 4;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v112 << 2) + 8) = (v113 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v113 << 17) + v110 + 1);
                            v112 = v114;
                        } while (v109 != v111);
                        a1->f0x4_32 = v114;
                    }
                    v115 = *(uint32_u *)&local_218[76];
                    v116 = v115 > 2;
                    v117 = v115 == 0;
                    if (v117 || (v108 | v116) == 0) {
                        v118 = 16;
                    } else {
                        v119 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)(uint32_t)v62 << 4));
                        v120 = 0;
                        v121 = u128(0x4000000040000000, 0x4000000040000000);
                        v118 = 16;
                        do {
                            v122 = *(uint32_u *)(local_218 + (v120 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + ((uint64_t)v122 << 2) + 216) > 0xfffffff) goto continue_b100;
                            v123 = v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v122 << 4)), v119);
                            v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                            v126 = v_fmul32x4(v_fmul32x4(v123, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v106, v106, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7), 0x3f800000))), rsqrtps(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))));
                            v127 = (uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                            v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                            v129 = (v_fcmp_uge32x4(v128, v121) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            v118 = v129 ? v122 : v118;
                            if (!v129) {
                                v128 = v121;
                            }
                            v121 = v128;
                        continue_b100:
                            v120 = v120 + 1;
                        } while (v115 != v120);
                        v130 = a1->f0x4_32;
                        a1->f0x4_32 = v130 + 1;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v130 << 2) + 8) = (v118 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v118 << 17) + (v62 << 1) + 1);
                    }
                    v131 = *(uint32_u *)&local_218[148];
                    v132 = v62 + 2;
                    v133 = v131 == 0;
                    if (!v133) {
                        v134 = (uint64_t)v131 << 2;
                        v135 = v132 << 1;
                        v136 = 0;
                        v137 = a1->f0x4_32;
                        do {
                            v138 = *(uint32_u *)(local_218 + v136 + 152);
                            v139 = v137 + 1;
                            v136 = v136 + 4;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v137 << 2) + 8) = (v138 | v132) > 15 ? 0 : (uint32_t)((v138 << 17) + v135 + 1);
                            v137 = v139;
                        } while (v134 != v136);
                        v64 = *(uint64_u *)&local_218[40];
                        a1->f0x4_32 = v139;
                    }
                    if (v117) goto continue_b182;
                    if ((v116 | v133) == 0) {
                        v140 = 16;
                        v141 = a1->f0x4_32;
                        v142 = (uint64_t)v115 << 2;
                    } else {
                        v143 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)v132 << 4));
                        v144 = 0;
                        v145 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                        v140 = 16;
                        do {
                            v146 = *(uint32_u *)(local_218 + (v144 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + ((uint64_t)v146 << 2) + 216) > 0xfffffff) goto continue_b113;
                            v147 = v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v146 << 4)), v143);
                            v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                            v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                            v150 = v_fmul32x4(v_fmul32x4(v147, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v106, v106, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 1, 2, 4, 7), 0x3f800000))), rsqrtps(v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))));
                            v151 = (uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                            v153 = (v_fcmp_uge32x4(v145, v152) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            v140 = v153 ? v146 : v140;
                            if (!v153) {
                                v152 = v145;
                            }
                            v145 = v152;
                        continue_b113:
                            v144 = v144 + 1;
                        } while (v115 != v144);
                        v154 = a1->f0x4_32;
                        v155 = v154 + 1;
                        a1->f0x4_32 = v155;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v154 << 2) + 8) = (v140 | v132) > 15 ? 0 : (uint32_t)((v140 << 17) + ((uint64_t)v132 << 1) + 1);
                        v141 = v155;
                        v142 = (uint64_t)v115 << 2;
                    }
                    v156 = (uint32_t)v62 + 1;
                    v157 = (uint32_t)(((uint64_t)(uint32_t)v62 << 1) + 2);
                    v158 = 0;
                    for (;;) {
                        v159 = *(uint32_u *)(local_218 + v158 + 80);
                        if (v159 != v118 && v159 != v140) {
                            v160 = v141 + 1;
                            a1->f0x4_32 = v160;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v141 << 2) + 8) = (v159 | v156) > 15 ? 0 : (uint32_t)((v159 << 17) + v157 + 1);
                            v141 = v160;
                        }
                        v158 = v158 + 4;
                        if (v142 == v158) goto continue_b182;
                    }
                }
                v161 = *(uint128_t *)(*(uint64_u *)&local_218[48] + (v64 << 4));
                v162 = *(uint32_u *)&local_218[220];
                if (v162 != 0) {
                    v163 = (uint64_t)v162 << 2;
                    v164 = (uint32_t)(v62 << 1);
                    v165 = 0;
                    v166 = a1->f0x4_32;
                    do {
                        v167 = *(uint32_u *)(local_218 + v165 + 224);
                        v168 = v166 + 1;
                        v165 = v165 + 4;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v166 << 2) + 8) = (v167 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v167 << 17) + v164 + 1);
                        v166 = v168;
                    } while (v163 != v165);
                    a1->f0x4_32 = v168;
                }
                v169 = *(uint32_u *)&local_218[76];
                v170 = v169 == 0;
                if (!v170) {
                    if (v169 != 1) {
                        v171 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)(uint32_t)v62 << 4));
                        v172 = 0;
                        v173 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                        v174 = 16;
                        do {
                            v175 = *(uint32_u *)(local_218 + (v172 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + ((uint64_t)v175 << 2) + 216) > 0xfffffff) goto continue_b147;
                            v176 = v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v175 << 4)), v171);
                            v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                            v179 = v_fmul32x4(v_fmul32x4(v176, v161), rsqrtps(v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))));
                            v180 = (uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                            v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
                            v182 = (v_fcmp_uge32x4(v173, v181) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            v174 = v182 ? v175 : v174;
                            if (!v182) {
                                v181 = v173;
                            }
                            v173 = v181;
                        continue_b147:
                            v172 = v172 + 1;
                        } while (v169 != v172);
                        v183 = a1->f0x4_32;
                        v184 = v62 << 1;
                        v185 = v183 + 1;
                        a1->f0x4_32 = v185;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v183 << 2) + 8) = (v174 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v174 << 17) + v184 + 1);
                        v186 = v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v174 << 4)), v171);
                        v187 = 0;
                        v188 = v185;
                        do {
                            v189 = *(uint32_u *)(local_218 + (v187 << 2) + 80);
                            if (v189 != v174 && (v190 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v189 << 4)), v171), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v186, v186, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v186, v186, 1, 2, 4, 7), 0x3f800000))), v191 = (uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                                v192 = v188 + 1;
                                a1->f0x4_32 = v192;
                                *(uint32_u *)((void *)a1 + ((uint64_t)v188 << 2) + 8) = (v189 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v189 << 17) + (uint64_t)(uint32_t)v184 + 1);
                                v188 = v192;
                            }
                            v187 = v187 + 1;
                        } while (v169 != v187);
                    } else {
                        v193 = a1->f0x4_32;
                        a1->f0x4_32 = v193 + 1;
                        v194 = *(uint32_u *)&local_218[80];
                        *(uint32_u *)((void *)a1 + ((uint64_t)v193 << 2) + 8) = (v194 | (uint32_t)v62) > 15 ? 0 : (uint32_t)((v194 << 17) + (v62 << 1) + 1);
                    }
                }
                v195 = *(uint32_u *)&local_218[148];
                v196 = (uint32_t)v62 + 1;
                if (v195 != 0) {
                    v197 = (uint64_t)v195 << 2;
                    v198 = v196 << 1;
                    v199 = 0;
                    v200 = a1->f0x4_32;
                    do {
                        v201 = *(uint32_u *)(local_218 + v199 + 152);
                        v202 = v200 + 1;
                        v199 = v199 + 4;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v200 << 2) + 8) = (v201 | v196) > 15 ? 0 : (uint32_t)((v201 << 17) + v198 + 1);
                        v200 = v202;
                    } while (v197 != v199);
                    a1->f0x4_32 = v202;
                }
                if (v170) goto continue_b182;
                if (v169 != 1) {
                    v203 = *(uint128_t *)(*(uint64_u *)&local_218[32] + ((uint64_t)v196 << 4));
                    v204 = 16;
                    v205 = 0;
                    v206 = u128(0xc0000000c0000000, 0xc0000000c0000000);
                    do {
                        v207 = *(uint32_u *)(local_218 + (v205 << 2) + 80);
                        v208 = v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v207 << 4)), v203);
                        v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
                        v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                        v211 = v_fmul32x4(v_fmul32x4(v208, v161), rsqrtps(v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))));
                        v212 = (uint32_t)v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                        v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
                        v214 = v_fcmp_uge32x4(v206, v213) & u128(0x8000000080000000, 0x8000000080000000);
                        v204 = v214 != 0 ? (uint32_t)v204 : v207;
                        if (v214 == 0) {
                            v206 = v213;
                        }
                        v205 = v205 + 1;
                    } while (v169 != v205);
                    v215 = *(uint32_u *)((void *)a1 + (v204 << 2) + 216);
                    if ((v215 & 0xf0000000) == 0x10000000) {
                        v216 = v204;
                    } else {
                        v217 = (v215 >> 1) & 0x1fff;
                        v218 = v217 > 4799 ? 0 : (uint32_t)((v215 & 0xfffc000) + ((uint64_t)v217 << 1) + 0x10000001);
                        v219 = 0;
                        for (;;) {
                            v216 = *(uint32_u *)(local_218 + (v219 << 2) + 80);
                            if (*(uint32_u *)((void *)a1 + (v216 << 2) + 216) == v218) {
                                v204 = v216;
                                break;
                            }
                            v219 = v219 + 1;
                            if (v169 == v219) {
                                v216 = v204;
                                break;
                            }
                        }
                    }
                    v220 = a1->f0x4_32;
                    v221 = v196 << 1;
                    v222 = v220 + 1;
                    a1->f0x4_32 = v222;
                    *(uint32_u *)((void *)a1 + ((uint64_t)v220 << 2) + 8) = ((uint32_t)v216 | v196) > 15 ? 0 : (uint32_t)(((uint32_t)v216 << 17) + ((uint64_t)v196 << 1) + 1);
                    v223 = v_fsub32x4(*(uint128_t *)(v24 + (v204 << 4)), v203);
                    v224 = 0;
                    v225 = v222;
                    do {
                        v226 = *(uint32_u *)(local_218 + (v224 << 2) + 80);
                        if (v226 != (uint32_t)v216 && (v227 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v24 + ((uint64_t)v226 << 4)), v203), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v223, v223, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v223, v223, 1, 2, 4, 7), 0x3f800000))), v228 = (uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7)), (v_fcmp_ugt32x4(0, v_shuffle32x4(v228, v228, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                            v229 = v225 + 1;
                            a1->f0x4_32 = v229;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v225 << 2) + 8) = (v226 | v196) > 15 ? 0 : (uint32_t)((v226 << 17) + v221 + 1);
                            v225 = v229;
                        }
                        v224 = v224 + 1;
                    } while (v169 != v224);
                    goto continue_b182;
                }
                v230 = a1->f0x4_32;
                a1->f0x4_32 = v230 + 1;
                v231 = *(uint32_u *)&local_218[80];
                v93 = v231;
                v94 = v231 | v196;
                v95 = v230;
                v62 = v196;
            }
            *(uint32_u *)((void *)a1 + ((uint64_t)v95 << 2) + 8) = v94 > 15 ? 0 : (uint32_t)((v93 << 17) + (v62 << 1) + 1);
        continue_b182:
            v25 = v64 + 1;
            if (v25 >= a2->f0x4_32) {
                return a1->f0x4_32 != 0;
            }
        }
    }
    *(uint64_u *)&local_218[32] = 0;
    v22 = v2 + 4;
L_b2:
    v232 = a1->f0x8c_32;
    *(uint64_u *)&local_218[40] = v232;
    if (v232 == 0) {
        return a1->f0x4_32 != 0;
    }
    v233 = *(uint64_u *)&local_218[56];
    *(uint64_u *)&local_218[48] = *(uint32_u *)v22;
    *(uint64_u *)&local_218[64] = v233 + 8;
    v234 = 0;
    do {
        v235 = *(uint32_u *)((void *)a1 + (v234 << 2) + 144);
        v236 = (v235 >> 1) & 0x1fff;
        v237 = (v235 << 2) & 0x3fff0000;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)v236 << 3) + 3120) + (uint64_t)(v237 >> 16) * 52 + 43) > 4) goto continue_b32;
        v238 = v237 | v236;
        if (v234 < *(uint64_u *)&local_218[48]) {
            if (*(uint64_u *)&local_218[56] != 0) {
                v239 = *(ptr_u *)&local_218[64];
            } else {
                v239 = *(ptr_u *)(*(uint64_u *)&local_218[32] + 16);
            }
            v240 = (uint64_t)v239 + v234 * 80;
            if (*(uint32_u *)(v240 + 24) == v238 && *(uint8_t *)(v240 + 70) == (uint8_t)(v235 >> 28)) goto L_b14;
        }
        v241 = *(ptr_u *)&local_218[56];
        v242 = v235 >> 28;
        if (v241 == NULL) {
            v243 = *(ptr_u *)&local_218[32];
            v240 = sub_1453bc390(v243->f0xc_32, v243->f0x10_64, v238, v242);
        } else {
            v240 = sub_1453bc1e0(v241, v238, v242);
        }
        if (v240 == 0) goto continue_b32;
    L_b14:
        v244 = *(uint32_u *)(v240 + 12);
        if (v244 == 0) goto continue_b32;
        v245 = *(ptr_u *)(v240 + 16);
        v246 = (uint64_t)v244 * 176;
        v247 = (uint32_t)(v234 << 1);
        v248 = 0;
        v249 = a1->f0x4_32;
        do {
            v250 = v245 + v248;
            if (*(uint8_t *)(v250 + 171) != 1) goto continue_b29;
            v251 = *(uint32_u *)(v250 + 120);
            if ((uint16_t)v251 > 4799) {
                v252 = 0;
                v253 = 0;
                v254 = 0;
            } else {
                v255 = *(uint8_t *)(v250 + 168);
                if (v255 > 7) {
                    v252 = 0;
                    v253 = 0;
                    v254 = 0;
                } else if (v251 > 0x3fffffff) {
                    v252 = 0;
                    v253 = 0;
                    v254 = 0;
                } else {
                    v256 = v251 & 0x1fff;
                    v254 = (uint32_t)(((v251 >> 2) & 0xfffc000) + (((uint32_t)v255 << 28) + ((uint64_t)(uint16_t)v251 << 1)) + 1);
                    if (v256 > 4799) goto L_b27;
                    v252 = v256;
                    v253 = v251 >> 16;
                }
            }
            v257 = *(ptr_u *)(v1 + ((uint64_t)v252 << 3) + 3120);
            if (v257 != NULL) {
                v258 = v257->f0x8_16;
                v259 = v258 != 0;
                v260 = v257->f0x48_16 != 0;
                if (v253 < v258) {
                    if ((v259 | v260) != 0) {
                        v261 = (void *)v257->f0x0_64;
                        if (v261 != NULL) {
                            if (*(uint8_t *)(v261 + (uint64_t)v253 * 52 + 43) > 4) goto continue_b29;
                        }
                    }
                }
            }
        L_b27:
            v262 = (uint32_t)sub_1407ca270(a1, v254);
            if (v262 != 16) {
                v263 = v249 + 1;
                a1->f0x4_32 = v263;
                *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v249 << 2) + 8) = (v262 | (uint32_t)v234) > 15 ? 0 : (uint32_t)((v262 << 17) + v247 + 1);
                v249 = v263;
            }
        continue_b29:
            v248 = v248 + 176;
        } while (v246 != v248);
    continue_b32:
        v234 = v234 + 1;
    } while (v234 != *(uint64_u *)&local_218[40]);
    return a1->f0x4_32 != 0;
}
