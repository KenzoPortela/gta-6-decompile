#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd2130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdc00.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdd90.h"
#include "americas/src/sub_story/game/animation/animation_142cd20d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void class_146360790::vf19(struct s_142cd2130_1 *a2)
{
    struct s_142cd2130_33 *v1;
    struct s_142cd2130_34 *v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cd2130_34 *)sub_144ef6110(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        if (sub_144f81f90(v2->f0x128_32) != 0) {
            sub_142cc3ee0(a2->f0x80_64);
            sub_142cd21b0(((struct s_1402112f0_0 *)(a2->f0x108_64)), this->f0x8_8, this->f0xc_32); return;
        }
    }
    return;
}

void sub_142cd21b0(struct s_142cd21b0_0 *a1, uint8_t a2, uint128_t a3)
{
    uint64_t v1, v11, v17, v24;
    uint32_t v2, v4, v5, v13, v15, v16, v18;
    struct s_142cd21b0_32 *v3;
    void *v6, *v7, *v12;
    struct s_142cd21b0_33 *v8;
    struct s_142cd21b0_34 *v9;
    uint8_t v10, v21, v26, v32;
    struct s_142cd21b0_35 *v14;
    int32_t v19, v20;
    float v22;
    uint128_t v23, v28, v29, v30, v31;
    struct s_142cd21b0_36 *v25, *v27;
    struct s_142cd21b0_37 *v33;
    struct s_1413fc020_1 *v34;
    struct s_14532e230_0 *v35;
    struct s_14532e230_0 *v36;
    uint8_t local_20f8[42];
    uint8_t local_20ce[22];
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[8192];

    __chkstk();
    v1 = ((uint64_t)(sub_144f200a0(a1->f0x68_32)));
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (__builtin_expect(!!((~v5 & v3->f0x30_32) != 0), 0)) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (((v1 == 0) | (v6 == NULL)) != 0) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (struct s_142cd21b0_33 *)sub_144ef6110(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142cd21b0_34 *)sub_14154dce0(v8->f0x128_32);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x199bc_8;
    *(uint64_u *)&local_20ce[14] = v10;
    if (v10 == 0) {
        return;
    }
    *(ptr_u *)&local_20ce[6] = v7;
    *(uint32_u *)&local_20ce[2] = 0;
    v11 = 0;
    v12 = ((char *)((void *)v9)) + 160;
    do {
        if (v11 > 41) goto continue_b15;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        v13 = *(uint32_u *)v12;
        if (__builtin_expect(!!(v13 != 0x1ffff), 1)) {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = v14->f0x0_64;
                    v18 = v14->f0x8_32;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                    if (v17 == 0) goto continue_b15;
                    v19 = *(uint32_u *)&local_20ce[2];
                    *(uint32_u *)&local_20ce[2] = v19 + 1;
                    *(uint64_u *)(local_20f8 + ((int64_t)v19 << 3) + 128) = v17 + v18 * v15;
                    goto continue_b15;
                }
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    continue_b15:
        v11 = v11 + 1;
        v12 = ((char *)(v12)) + 24;
    } while (*(uint64_u *)&local_20ce[14] != v11);
    local_2088 = *(uint128_t *)((a2 != 0 ? *(uint64_u *)&local_20ce[6] : v1) + 112);
    sub_144dc3790(&local_2088, &local_20b8);
    v20 = *(uint32_u *)&local_20ce[2];
    if (v20 < 1) {
        return;
    }
    sub_142cd2540(local_2078, local_20f8 + ((uint64_t)(uint32_t)v20 << 3) + 128, (uint32_t)v20, &local_20b8);
    v21 = *(uint8_t *)&g_148764ef4;
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, (uint128_t)*(uint32_u *)&g_148764ec8));
    v23 = (uint128_t)as_u32(v22 * v22);
    v24 = 0;
    v25 = NULL;
    v26 = 0;
    do {
        v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_20f8 + (v24 << 3) + 128)));
        if (v27 == NULL || (uint64_t)v27 == *(uint64_u *)&local_20ce[6]) goto continue_b23;
        if ((uint8_t)sub_1424d01f0(v27) == 0) goto continue_b23;
        v28 = local_20b8;
        local_20a8 = *(uint128_t *)(((char *)((void *)v27)) + 112);
        sub_144dc3790(&local_20a8, &local_2098);
        v29 = v_fsub32x4(local_2098, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
        v25 = v25 == NULL ? v27 : v25;
        sub_142cc06d0(a1, v27, 0, 0, 13);
        v32 = v26 + 1;
        if (v32 >= v21) break;
        v26 = v32;
    continue_b23:
        v24 = v24 + 1;
    } while ((uint32_t)v20 != v24);
    v33 = ((struct s_140001440_32 *)(*(ptr_u *)&local_20ce[6]));
    if (v25 == NULL) {
        return;
    }
    sub_141705fc0(a1, v25);
    sub_145302b30(local_20ce, 1);
    v34 = (struct s_1413fc020_1 *)sub_142ccdcc0(v33);
    if (v34 == NULL) {
        v34 = (struct s_1413fc020_1 *)sub_1413fc510();
        if (v34 == NULL) {
            sub_140133500(*(uint8_t *)local_20ce, *(uint8_t *)&local_20ce[1]);
            return;
        }
        v35 = (struct s_14532e230_0 *)sub_144f013e0(v33->f0x9c_32);
        if (v35 == NULL) {
            sub_140133500(*(uint8_t *)local_20ce, *(uint8_t *)&local_20ce[1]);
            return;
        }
        sub_142ccdd90(v35, v34);
    }
    v36 = (struct s_14532e230_0 *)sub_144f013e0(v25->f0x9c_32);
    if (v36 != NULL) {
        sub_142ccdd90(v36, v34);
    }
    sub_140133500(*(uint8_t *)local_20ce, *(uint8_t *)&local_20ce[1]);
    return;
}

void sub_142cd2540(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v7, v10, v35, v36, v38, v43, v55, v56, v78, v86, v87, v97, v99, v109, v110, v112,
        v113, v129, v131, v139, v158, v160, v168, v186, v195, v212, v261, v262, v280, v281, v282, v284,
        v285, v286, v287;
    void *v2, *v13, *v14, *v24, *v32, *v33, *v34, *v46, *v47, *v58, *v67, *v69, *v77, *v79, *v88, *v89,
        *v90, *v98, *v100, *v108, *v111, *v114, *v121, *v122, *v130, *v132, *v140, *v141, *v142, *v149,
        *v150, *v151, *v159, *v161, *v169, *v170, *v177, *v178, *v179, *v187, *v194, *v196, *v203, *v204,
        *v211, *v213, *v214, *v222, *v229, *v230, *v238, *v245, *v246, *v254, *v263, *v264, *v272, *v279,
        *v283, *v288, *v289, *v290, *v291, *v292, *v293, *v303, *v304, *v305, *v312;
    uint64_t v3, v6, v8, v9, v11, v12, v22, v23, v37, v39, v40, v41, v42, v44, v45, v57, v66, v68;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v48, v49, v50, v51,
        v52, v53, v54, v59, v60, v61, v62, v63, v64, v65, v70, v71, v72, v73, v74, v75, v76, v80, v81,
        v82, v83, v84, v85, v91, v92, v93, v94, v95, v101, v102, v103, v104, v105, v106, v107, v115, v116,
        v117, v118, v119, v120, v123, v124, v125, v126, v127, v128, v133, v134, v135, v136, v137, v138,
        v143, v144, v145, v146, v147, v148, v152, v153, v154, v155, v156, v157, v162, v163, v164, v165,
        v166, v167, v171, v172, v173, v174, v175, v176, v180, v181, v182, v183, v184, v185, v188, v189,
        v190, v191, v192, v193, v197, v198, v199, v200, v201, v202, v205, v206, v207, v208, v209, v210,
        v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v231, v232, v233,
        v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v247, v248, v249, v250, v251, v252,
        v253, v255, v256, v257, v258, v259, v260, v265, v266, v267, v268, v269, v270, v271, v273, v274,
        v275, v276, v277, v278, v294, v295, v296, v297, v298, v299, v300, v301, v302, v306, v307, v308,
        v309, v310, v311;
    float v96;
    uint128_t local_488;
    uint8_t local_478[80];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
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

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        *(ptr_u *)&local_478[32] = a4;
        v2 = a2;
        do {
            *(ptr_u *)&local_478[40] = a2;
            *(ptr_u *)&local_478[24] = a1;
            v3 = v1 >> 4;
            if (__builtin_expect(!!(a3 < 1), 0)) {
                *(uint64_u *)&local_478[72] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_478[64] = v4;
                *(uint64_u *)&local_478[56] = v5;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_478[48] = v8;
                    *(uint64_u *)&local_478[32] = v7;
                    if (v3 <= v6) {
                        v9 = *(uint64_u *)&local_478[48];
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v12 = v10 + 1;
                            v13 = ((char *)(a1)) + (v9 << 4);
                            v14 = *(ptr_u *)(((char *)(v13)) + 8);
                            local_418 = *(uint128_t *)(*(uint64_u *)(((char *)(v13)) + 16) + 112);
                            sub_144dc3790(&local_418, local_478);
                            v15 = *(uint128_t *)a4;
                            v16 = v_fsub32x4(*(uint128_t *)local_478, v15);
                            local_358 = *(uint128_t *)(((char *)(v14)) + 112);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            sub_144dc3790(&local_358, &local_488);
                            a1 = *(ptr_u *)&local_478[24];
                            v19 = v_fsub32x4(local_488, v15);
                            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) ? v11 : v12;
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if ((*(uint8_t *)&local_478[72] & 8) == 0 && v8 == v6) {
                        v8 = *(uint64_u *)&local_478[56];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_478[64] << 3) - 8);
                    }
                    if (v8 >= v3) {
                        v22 = *(uint64_u *)&local_478[48];
                        for (;;) {
                            v23 = (v8 - 1) >> 1;
                            v24 = ((char *)(a1)) + (v23 << 3);
                            local_368 = *(uint128_t *)(*(uint64_u *)v24 + 112);
                            sub_144dc3790(&local_368, local_478);
                            v25 = *(uint128_t *)a4;
                            v26 = v_fsub32x4(*(uint128_t *)local_478, v25);
                            local_378 = *(uint128_t *)(*(uint64_u *)&local_478[32] + 112);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            sub_144dc3790(&local_378, &local_488);
                            v29 = v_fsub32x4(local_488, v25);
                            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))))) break;
                            *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)v24;
                            if (__builtin_expect(!!(v23 < v3), 0)) {
                                v8 = v23;
                                goto continue_b97;
                            }
                            v8 = v23;
                        }
                    } else {
                        v22 = *(uint64_u *)&local_478[48];
                    }
                continue_b97:
                    *(uint64_u *)(((char *)(a1)) + (v8 << 3)) = *(uint64_u *)&local_478[32];
                    if (v3 > 1) {
                        v3 = v22;
                    } else {
                        break;
                    }
                }
                v32 = *(ptr_u *)&local_478[40];
                if (__builtin_expect(!!((int64_t)((uint64_t)v32 - (uint64_t)a1) < 9), 1)) {
                    return;
                }
                for (;;) {
                    v33 = ((char *)(v32)) - 8;
                    *(uint64_u *)&local_478[32] = *(uint64_u *)v33;
                    v34 = *(ptr_u *)&local_478[24];
                    v35 = *(uint64_u *)v34;
                    *(ptr_u *)&local_478[40] = v33;
                    v36 = *(uint64_u *)&local_478[24];
                    *(uint64_u *)v33 = v35;
                    v37 = (uint64_t)v33 - v36;
                    *(uint64_u *)&local_478[48] = v37;
                    v38 = v37 >> 3;
                    v39 = v38 - 1;
                    *(uint64_u *)&local_478[72] = v38;
                    *(uint64_u *)&local_478[64] = v39;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = v42 << 1;
                            v44 = v43 + 2;
                            v45 = v43 + 1;
                            v46 = (void *)(v36 + (v42 << 4));
                            v47 = *(ptr_u *)(((char *)(v46)) + 8);
                            local_428 = *(uint128_t *)(*(uint64_u *)(((char *)(v46)) + 16) + 112);
                            sub_144dc3790(&local_428, local_478);
                            v48 = *(uint128_t *)a4;
                            v49 = v_fsub32x4(*(uint128_t *)local_478, v48);
                            local_388 = *(uint128_t *)(((char *)(v47)) + 112);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            sub_144dc3790(&local_388, &local_488);
                            v36 = *(uint64_u *)&local_478[24];
                            v52 = v_fsub32x4(local_488, v48);
                            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            v41 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)))) ? v44 : v45;
                            *(uint64_u *)(v36 + (v42 << 3)) = *(uint64_u *)(v36 + (v41 << 3));
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if ((*(uint8_t *)&local_478[48] & 8) != 0) {
                        v55 = (uint64_t)&local_488;
                    } else if (v41 != v40) {
                        v55 = (uint64_t)&local_488;
                    } else {
                        v41 = *(uint64_u *)&local_478[64];
                        *(uint64_u *)(v36 + (v40 << 3)) = *(uint64_u *)(v36 + (*(uint64_u *)&local_478[72] << 3) - 8);
                        v55 = (uint64_t)&local_488;
                    }
                    v32 = *(ptr_u *)&local_478[40];
                    if (v41 < 1) goto continue_b115;
                    for (;;) {
                        v56 = v41 - 1;
                        v57 = v56 >> 1;
                        v58 = (void *)(v36 + (v57 << 3));
                        local_398 = *(uint128_t *)(*(uint64_u *)v58 + 112);
                        sub_144dc3790(&local_398, local_478);
                        v59 = *(uint128_t *)a4;
                        v60 = v_fsub32x4(*(uint128_t *)local_478, v59);
                        local_3a8 = *(uint128_t *)(*(uint64_u *)&local_478[32] + 112);
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        sub_144dc3790(&local_3a8, ((void *)(v55)));
                        v63 = v_fsub32x4(local_488, v59);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) break;
                        *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)v58;
                        if (v56 <= 1) {
                            v41 = 0;
                            break;
                        }
                        v41 = v57;
                    }
                continue_b115:
                    v66 = *(uint64_u *)&local_478[48];
                    *(uint64_u *)(v36 + (v41 << 3)) = *(uint64_u *)&local_478[32];
                    if (__builtin_expect(!!(v66 <= 8), 0)) {
                        return;
                    }
                }
            }
            *(uint64_u *)&local_478[72] = a3;
            v67 = ((char *)(a2)) - 8;
            a2 = ((char *)(a1)) + (v3 << 3);
            *(ptr_u *)&local_478[64] = v2;
            *(uint64_u *)&local_478[48] = v3;
            v68 = (int64_t)((uint64_t)v67 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v68 < 41), 0)) {
                v69 = *(ptr_u *)a1;
                local_98 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_98, local_478);
                v70 = *(uint128_t *)a4;
                v71 = v_fsub32x4(*(uint128_t *)local_478, v70);
                local_a8 = *(uint128_t *)(((char *)(v69)) + 112);
                v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                sub_144dc3790(&local_a8, &local_488);
                v74 = v_fsub32x4(local_488, v70);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) {
                    v77 = *(ptr_u *)&local_478[24];
                    *(uint64_u *)a2 = *(uint64_u *)v77;
                    v78 = *(uint64_u *)a2;
                    *(uint64_u *)v77 = v78;
                    v70 = *(uint128_t *)a4;
                }
                v79 = *(ptr_u *)a2;
                local_b8 = *(uint128_t *)(*(uint64_u *)v67 + 112);
                sub_144dc3790(&local_b8, local_478);
                v80 = v_fsub32x4(*(uint128_t *)local_478, v70);
                local_c8 = *(uint128_t *)(((char *)(v79)) + 112);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                sub_144dc3790(&local_c8, &local_488);
                v83 = v_fsub32x4(local_488, v70);
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
                    v86 = (uint64_t)&local_3f8;
                    v87 = (uint64_t)&local_408;
                    goto L_b29;
                }
                v88 = *(ptr_u *)v67;
                v89 = *(ptr_u *)&local_478[24];
                *(ptr_u *)a2 = v88;
                *(uint64_u *)v67 = *(uint64_u *)a2;
                v90 = *(ptr_u *)v89;
                local_d8 = *(uint128_t *)(((char *)(v88)) + 112);
                sub_144dc3790(&local_d8, local_478);
                v91 = *(uint128_t *)a4;
                v92 = v_fsub32x4(*(uint128_t *)local_478, v91);
                local_e8 = *(uint128_t *)(((char *)(v90)) + 112);
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                sub_144dc3790(&local_e8, &local_488);
                *(ptr_u *)&local_478[56] = v89;
                v95 = local_488;
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                v86 = (uint64_t)&local_3f8;
                v87 = (uint64_t)&local_408;
            } else {
                v98 = *(ptr_u *)a1;
                v97 = v68 + 1;
                v99 = v97 & 0xfffffffffffffff8;
                v100 = ((char *)(a1)) + v99;
                local_f8 = *(uint128_t *)(*(uint64_u *)v100 + 112);
                sub_144dc3790(&local_f8, local_478);
                v101 = *(uint128_t *)a4;
                v102 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_108 = *(uint128_t *)(((char *)(v98)) + 112);
                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                sub_144dc3790(&local_108, &local_488);
                v105 = v_fsub32x4(local_488, v101);
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)))))) {
                    v109 = *(uint64_u *)v100;
                    v108 = *(ptr_u *)&local_478[24];
                    *(uint64_u *)v100 = *(uint64_u *)*(uint64_u *)&local_478[24];
                    *(uint64_u *)v108 = v109;
                    v101 = *(uint128_t *)a4;
                } else {
                    v108 = *(ptr_u *)&local_478[24];
                }
                v110 = v97 >> 3;
                v111 = *(ptr_u *)v100;
                v112 = v110 << 1;
                v113 = v110 << 4;
                v114 = ((char *)(v108)) + v113;
                local_118 = *(uint128_t *)(*(uint64_u *)v114 + 112);
                sub_144dc3790(&local_118, local_478);
                v115 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_128 = *(uint128_t *)(((char *)(v111)) + 112);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                sub_144dc3790(&local_128, &local_488);
                v118 = v_fsub32x4(local_488, v101);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)))) {
                    v121 = *(ptr_u *)v114;
                    *(ptr_u *)v100 = v121;
                    *(uint64_u *)v114 = *(uint64_u *)v100;
                    v122 = *(ptr_u *)v108;
                    local_138 = *(uint128_t *)(((char *)(v121)) + 112);
                    sub_144dc3790(&local_138, local_478);
                    v101 = *(uint128_t *)a4;
                    v123 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_148 = *(uint128_t *)(((char *)(v122)) + 112);
                    v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    sub_144dc3790(&local_148, &local_488);
                    v126 = v_fsub32x4(local_488, v101);
                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                        v129 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = v129;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v130 = *(ptr_u *)a2;
                *(ptr_u *)&local_478[56] = v100;
                v131 = -v110;
                v132 = *(ptr_u *)(((char *)(a2)) - v99);
                local_158 = *(uint128_t *)(((char *)(v130)) + 112);
                sub_144dc3790(&local_158, local_478);
                v133 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_168 = *(uint128_t *)(((char *)(v132)) + 112);
                v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                sub_144dc3790(&local_168, &local_488);
                v136 = v_fsub32x4(local_488, v101);
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)))) {
                    v139 = *(uint64_u *)a2;
                    v140 = ((char *)(a2)) + (v131 << 3);
                    *(uint64_u *)a2 = *(uint64_u *)v140;
                    *(uint64_u *)v140 = v139;
                    v101 = *(uint128_t *)a4;
                }
                v141 = ((char *)(a2)) + v99;
                v142 = *(ptr_u *)a2;
                local_178 = *(uint128_t *)(*(uint64_u *)v141 + 112);
                sub_144dc3790(&local_178, local_478);
                v143 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_188 = *(uint128_t *)(((char *)(v142)) + 112);
                v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                sub_144dc3790(&local_188, &local_488);
                v146 = v_fsub32x4(local_488, v101);
                v147 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)))) {
                    *(uint64_u *)v141 = *(uint64_u *)a2;
                    v149 = *(ptr_u *)v141;
                    *(ptr_u *)a2 = v149;
                    v150 = ((char *)(a2)) + (v131 << 3);
                    v151 = *(ptr_u *)v150;
                    local_198 = *(uint128_t *)(((char *)(v149)) + 112);
                    sub_144dc3790(&local_198, local_478);
                    v101 = *(uint128_t *)a4;
                    v152 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_1a8 = *(uint128_t *)(((char *)(v151)) + 112);
                    v153 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    sub_144dc3790(&local_1a8, &local_488);
                    v155 = v_fsub32x4(local_488, v101);
                    v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)))) {
                        *(uint64_u *)a2 = *(uint64_u *)v150;
                        v158 = *(uint64_u *)a2;
                        *(uint64_u *)v150 = v158;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v159 = ((char *)(v67)) + (v131 << 3);
                v160 = -v112;
                v161 = *(ptr_u *)(((char *)(v67)) - v113);
                local_1b8 = *(uint128_t *)(*(uint64_u *)v159 + 112);
                sub_144dc3790(&local_1b8, local_478);
                v162 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_1c8 = *(uint128_t *)(((char *)(v161)) + 112);
                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                sub_144dc3790(&local_1c8, &local_488);
                v165 = v_fsub32x4(local_488, v101);
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)))) {
                    v168 = *(uint64_u *)v159;
                    v169 = ((char *)(v67)) + (v160 << 3);
                    *(uint64_u *)v159 = *(uint64_u *)v169;
                    *(uint64_u *)v169 = v168;
                    v101 = *(uint128_t *)a4;
                }
                v170 = *(ptr_u *)v159;
                local_1d8 = *(uint128_t *)(*(uint64_u *)v67 + 112);
                sub_144dc3790(&local_1d8, local_478);
                v171 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_1e8 = *(uint128_t *)(((char *)(v170)) + 112);
                v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                sub_144dc3790(&local_1e8, &local_488);
                v174 = v_fsub32x4(local_488, v101);
                v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)))) {
                    *(uint64_u *)v67 = *(uint64_u *)v159;
                    v177 = *(ptr_u *)v67;
                    *(ptr_u *)v159 = v177;
                    v178 = ((char *)(v67)) + (v160 << 3);
                    v179 = *(ptr_u *)v178;
                    local_1f8 = *(uint128_t *)(((char *)(v177)) + 112);
                    sub_144dc3790(&local_1f8, local_478);
                    v101 = *(uint128_t *)a4;
                    v180 = v_fsub32x4(*(uint128_t *)local_478, v101);
                    local_208 = *(uint128_t *)(((char *)(v179)) + 112);
                    v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                    v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                    sub_144dc3790(&local_208, &local_488);
                    v183 = v_fsub32x4(local_488, v101);
                    v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)))) {
                        *(uint64_u *)v159 = *(uint64_u *)v178;
                        v186 = *(uint64_u *)v159;
                        *(uint64_u *)v178 = v186;
                        v101 = *(uint128_t *)a4;
                    }
                }
                v187 = *(ptr_u *)*(uint64_u *)&local_478[56];
                local_218 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_218, local_478);
                v188 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_228 = *(uint128_t *)(((char *)(v187)) + 112);
                v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
                v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                sub_144dc3790(&local_228, &local_488);
                v191 = v_fsub32x4(local_488, v101);
                v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)))) {
                    v194 = *(ptr_u *)&local_478[56];
                    v195 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v194;
                    *(uint64_u *)v194 = v195;
                    v101 = *(uint128_t *)a4;
                }
                v196 = *(ptr_u *)a2;
                local_238 = *(uint128_t *)(*(uint64_u *)v159 + 112);
                sub_144dc3790(&local_238, local_478);
                v197 = v_fsub32x4(*(uint128_t *)local_478, v101);
                local_248 = *(uint128_t *)(((char *)(v196)) + 112);
                v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                sub_144dc3790(&local_248, &local_488);
                v200 = v_fsub32x4(local_488, v101);
                v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7))))) {
                    v86 = (uint64_t)&local_3f8;
                    v87 = (uint64_t)&local_408;
                    goto L_b29;
                }
                *(uint64_u *)v159 = *(uint64_u *)a2;
                v203 = *(ptr_u *)v159;
                v204 = *(ptr_u *)*(uint64_u *)&local_478[56];
                *(ptr_u *)a2 = v203;
                local_258 = *(uint128_t *)(((char *)(v203)) + 112);
                sub_144dc3790(&local_258, local_478);
                v91 = *(uint128_t *)a4;
                v205 = v_fsub32x4(*(uint128_t *)local_478, v91);
                local_268 = *(uint128_t *)(((char *)(v204)) + 112);
                v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                sub_144dc3790(&local_268, &local_488);
                v95 = local_488;
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
                v86 = (uint64_t)&local_3f8;
                v87 = (uint64_t)&local_408;
            }
            v208 = v_fsub32x4(v95, v91);
            v209 = v_shuffle32x4(v_fmul32x4(v208, v208), 0, 0, 1, 2, 7);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))) > v96) {
                v211 = *(ptr_u *)&local_478[56];
                *(uint64_u *)a2 = *(uint64_u *)v211;
                v212 = *(uint64_u *)a2;
                *(uint64_u *)v211 = v212;
            }
        L_b29:
            v2 = *(ptr_u *)&local_478[40];
            while ((uint64_t)a2 > *(uint64_u *)&local_478[24]) {
                v213 = ((char *)(a2)) - 8;
                v214 = *(ptr_u *)a2;
                local_3f8 = *(uint128_t *)(*(uint64_u *)v213 + 112);
                sub_144dc3790(((void *)(v86)), local_478);
                v215 = *(uint128_t *)a4;
                v216 = v_fsub32x4(*(uint128_t *)local_478, v215);
                local_408 = *(uint128_t *)(((char *)(v214)) + 112);
                v217 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                sub_144dc3790(((void *)(v87)), &local_488);
                v219 = v_fsub32x4(local_488, v215);
                v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)))) break;
                v222 = *(ptr_u *)v213;
                local_278 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_278, local_478);
                v223 = v_fsub32x4(*(uint128_t *)local_478, v215);
                local_288 = *(uint128_t *)(((char *)(v222)) + 112);
                v224 = v_shuffle32x4(v_fmul32x4(v223, v223), 0, 0, 1, 2, 7);
                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                sub_144dc3790(&local_288, &local_488);
                v226 = v_fsub32x4(local_488, v215);
                v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7)))) break;
                a2 = v213;
            }
            v229 = (void *)(*(uint64_u *)&local_478[24] + (*(uint64_u *)&local_478[48] << 3) + 8);
            while ((uint64_t)v229 < (uint64_t)v2) {
                v230 = *(ptr_u *)a2;
                local_298 = *(uint128_t *)(*(uint64_u *)v229 + 112);
                sub_144dc3790(&local_298, local_478);
                v231 = *(uint128_t *)a4;
                v232 = v_fsub32x4(*(uint128_t *)local_478, v231);
                local_2a8 = *(uint128_t *)(((char *)(v230)) + 112);
                v233 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                sub_144dc3790(&local_2a8, &local_488);
                v235 = v_fsub32x4(local_488, v231);
                v236 = v_shuffle32x4(v_fmul32x4(v235, v235), 0, 0, 1, 2, 7);
                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7)))) break;
                v238 = *(ptr_u *)v229;
                local_2b8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                sub_144dc3790(&local_2b8, local_478);
                v239 = v_fsub32x4(*(uint128_t *)local_478, v231);
                local_2c8 = *(uint128_t *)(((char *)(v238)) + 112);
                v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                sub_144dc3790(&local_2c8, &local_488);
                v242 = v_fsub32x4(local_488, v231);
                v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)))) break;
                v229 = ((char *)(v229)) + 8;
            }
            a1 = v229;
            v245 = a2;
            for (;;) {
                if ((uint64_t)v229 < (uint64_t)v2) {
                    v246 = *(ptr_u *)v229;
                    local_2d8 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                    sub_144dc3790(&local_2d8, local_478);
                    v247 = *(uint128_t *)a4;
                    v248 = v_fsub32x4(*(uint128_t *)local_478, v247);
                    local_2e8 = *(uint128_t *)(((char *)(v246)) + 112);
                    v249 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                    v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                    sub_144dc3790(&local_2e8, &local_488);
                    v251 = v_fsub32x4(local_488, v247);
                    v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7))))) {
                        v254 = *(ptr_u *)a2;
                        local_2f8 = *(uint128_t *)(*(uint64_u *)v229 + 112);
                        sub_144dc3790(&local_2f8, local_478);
                        v255 = v_fsub32x4(*(uint128_t *)local_478, v247);
                        local_308 = *(uint128_t *)(((char *)(v254)) + 112);
                        v256 = v_shuffle32x4(v_fmul32x4(v255, v255), 0, 0, 1, 2, 7);
                        v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                        sub_144dc3790(&local_308, &local_488);
                        v258 = v_fsub32x4(local_488, v247);
                        v259 = v_shuffle32x4(v_fmul32x4(v258, v258), 0, 0, 1, 2, 7);
                        v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)))) {
                            a4 = *(ptr_u *)&local_478[32];
                            goto L_b47;
                        }
                        a4 = *(ptr_u *)&local_478[32];
                        if (v229 != a1) {
                            *(uint64_u *)a1 = *(uint64_u *)v229;
                            v261 = *(uint64_u *)a1;
                            *(uint64_u *)v229 = v261;
                        }
                        a1 = ((char *)(a1)) + 8;
                    } else {
                        a4 = *(ptr_u *)&local_478[32];
                    }
                    v229 = ((char *)(v229)) + 8;
                    continue;
                }
            L_b47:
                v262 = *(uint64_u *)&local_478[24];
                if ((uint64_t)v245 <= v262) {
                    v263 = v245;
                } else {
                    do {
                        v264 = *(ptr_u *)a2;
                        v263 = ((char *)(v245)) - 8;
                        local_318 = *(uint128_t *)(*(uint64_u *)v263 + 112);
                        sub_144dc3790(&local_318, local_478);
                        v265 = *(uint128_t *)a4;
                        v266 = v_fsub32x4(*(uint128_t *)local_478, v265);
                        local_328 = *(uint128_t *)(((char *)(v264)) + 112);
                        v267 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                        sub_144dc3790(&local_328, &local_488);
                        v269 = v_fsub32x4(local_488, v265);
                        v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
                        v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7)))))) {
                            a4 = *(ptr_u *)&local_478[32];
                            v2 = *(ptr_u *)&local_478[40];
                        } else {
                            v272 = *(ptr_u *)v263;
                            local_338 = *(uint128_t *)(*(uint64_u *)a2 + 112);
                            sub_144dc3790(&local_338, local_478);
                            v273 = v_fsub32x4(*(uint128_t *)local_478, v265);
                            local_348 = *(uint128_t *)(((char *)(v272)) + 112);
                            v274 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                            sub_144dc3790(&local_348, &local_488);
                            v276 = v_fsub32x4(local_488, v265);
                            v277 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7)))) {
                                v2 = *(ptr_u *)&local_478[40];
                                v262 = *(uint64_u *)&local_478[24];
                                a4 = *(ptr_u *)&local_478[32];
                                v263 = v245;
                                goto L_b58;
                            }
                            a4 = *(ptr_u *)&local_478[32];
                            v279 = ((char *)(a2)) - 8;
                            if (v245 != a2) {
                                v280 = *(uint64_u *)v279;
                                *(uint64_u *)v279 = *(uint64_u *)v263;
                                *(uint64_u *)v263 = v280;
                            }
                            a2 = v279;
                            v2 = *(ptr_u *)&local_478[40];
                        }
                        v262 = *(uint64_u *)&local_478[24];
                        v245 = v263;
                    } while ((uint64_t)v245 > v262);
                }
            L_b58:
                if (v229 == v2 && (uint64_t)v263 == v262) break;
                if ((uint64_t)v263 == v262) {
                    if (a1 != v229) {
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        v281 = *(uint64_u *)a2;
                        *(uint64_u *)a1 = v281;
                    }
                    v282 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)v229;
                    *(uint64_u *)v229 = v282;
                    v229 = ((char *)(v229)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v245 = v263;
                } else {
                    v245 = ((char *)(v263)) - 8;
                    if (v229 == v2) {
                        v283 = ((char *)(a2)) - 8;
                        v284 = *(uint64_u *)v283;
                        if (v263 != a2) {
                            v285 = *(uint64_u *)v245;
                            *(uint64_u *)v245 = v284;
                            *(uint64_u *)v283 = v285;
                            v284 = v285;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v283 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v284;
                        a2 = v283;
                    } else {
                        v286 = *(uint64_u *)v229;
                        *(uint64_u *)v229 = *(uint64_u *)v245;
                        *(uint64_u *)v245 = v286;
                        v229 = ((char *)(v229)) + 8;
                    }
                }
            }
            v287 = *(uint64_u *)&local_478[72];
            a3 = (v287 >> 2) + (v287 >> 1);
            if ((int64_t)((uint64_t)a2 - v262) >= (int64_t)(*(uint64_u *)&local_478[64] - (uint64_t)a1)) {
                sub_142cd2540(a1, v2, a3, a4);
                a1 = *(ptr_u *)&local_478[24];
                v2 = a2;
                v288 = a1;
            } else {
                sub_142cd2540(((void *)(v262)), a2, a3, a4);
                a2 = v2;
                v288 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v288;
    }
    if (a1 == a2) {
        return;
    }
    v289 = ((char *)(a1)) + 8;
    if (v289 == a2) {
        return;
    }
    *(ptr_u *)&local_478[40] = a2;
    v290 = a1;
    do {
        v291 = *(ptr_u *)(((char *)(v290)) + 8);
        v292 = *(ptr_u *)a1;
        *(ptr_u *)&local_478[24] = v290;
        v293 = ((char *)(v291)) + 112;
        v294 = *(uint128_t *)v293;
        local_3b8 = v294;
        sub_144dc3790(&local_3b8, local_478);
        v295 = *(uint128_t *)a4;
        v296 = v_fsub32x4(*(uint128_t *)local_478, v295);
        local_3c8 = *(uint128_t *)(((char *)(v292)) + 112);
        v297 = v_shuffle32x4(v_fmul32x4(v296, v296), 0, 0, 1, 2, 7);
        v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
        sub_144dc3790(&local_3c8, &local_488);
        v299 = local_488;
        *(ptr_u *)&local_478[32] = v289;
        v300 = v_fsub32x4(v299, v295);
        v301 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
        v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7)))) {
            v290 = *(ptr_u *)&local_478[32];
            sub_145744e50(a1, v290, ((void *)(*(uint64_u *)&local_478[24] + 16)));
            v303 = a1;
        } else {
            for (;;) {
                v304 = ((char *)(v289)) - 8;
                v305 = *(ptr_u *)v304;
                local_3d8 = v294;
                sub_144dc3790(&local_3d8, local_478);
                v306 = v_fsub32x4(*(uint128_t *)local_478, v295);
                local_3e8 = *(uint128_t *)(((char *)(v305)) + 112);
                v307 = v_shuffle32x4(v_fmul32x4(v306, v306), 0, 0, 1, 2, 7);
                v308 = v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7));
                sub_144dc3790(&local_3e8, &local_488);
                v309 = v_fsub32x4(local_488, v295);
                v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
                v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7))))) break;
                *(uint64_u *)v289 = *(uint64_u *)v304;
                v289 = v304;
                v294 = *(uint128_t *)v293;
                v295 = *(uint128_t *)a4;
            }
            v290 = *(ptr_u *)&local_478[32];
            v303 = v289;
        }
        v312 = *(ptr_u *)&local_478[40];
        v289 = ((char *)(v290)) + 8;
        *(ptr_u *)v303 = v291;
    } while (v289 != v312);
    return;
}
