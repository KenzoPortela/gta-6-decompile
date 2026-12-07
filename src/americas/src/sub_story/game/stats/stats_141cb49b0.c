#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb49b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/stats/stats_141cb4240.h"
#include "americas/src/sub_story/game/stats/stats_142008500.h"
#include "americas/src/sub_story/game/stats/stats_143806410.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/scene/scene_144a1ba60.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/stats/stats_145e89ba0.h"
#include "americas/src/sub_story/game/stats/stats_145e8a0c0.h"
#include "americas/src/sub_story/game/stats/stats_145ed63b0.h"

void sub_141cb49b0(struct s_141cb49b0_0 *a1, struct s_141cb49b0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_141cb49b0_32 *v2, *v11, *v12, *v14, *v23, *v65, *v73, *v112, *v120;
    struct s_143806410_0 *v3;
    struct s_141cb49b0_33 *v4, *v15, *v17, *v18, *v20;
    uint128_t v5, v6, v7, v8, v9, v13, v16, v19, v21, v24, v26, v27, v28, v29, v30, v34, v35, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v63, v70, v71, v72, v74, v75, v76, v77, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v114, v115, v117, v119, v121, v122, v123, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v240, v241, v242;
    struct s_145e89ba0_0 *v10;
    uint64_t v22, v64, v243;
    struct s_141cb49b0_34 *v25;
    float v31, v32, v33, v66, v67, v68, v69, v79, v80, v113, v116, v118, v124, v125, v178, v244;
    struct s_145e8a0c0_0 *v36;
    struct s_141cb49b0_35 *v61, *v245;
    struct s_141cb49b0_36 *v62, *v78, *v246;
    void *v81, *v238, *v239;
    uint32_t local_27c;
    uint128_t local_278;
    uint32_t local_260;
    uint32_t local_25c;
    uint128_t local_258;
    uint8_t local_248[48];
    uint8_t local_208[112];
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[52];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a1->f0x1b8_64 == 0) {
        return;
    }
    v1 = a5;
    sub_145ed63b0(a1);
    v2 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
    v3 = (struct s_143806410_0 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_141cb49b0_33 *)v2->f0x190_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)((void *)v4 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_248 = 0;
            *(uint128_t *)local_178 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            ((uint64_t (*)(FD_ANYARGS))sub_143806410)(v3, local_178, v2->f0x1a8_32, local_248,   &v7);
            v2 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
            v2->f0x1a8_32 = v7;
            if (v1 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_143806410)(v3, local_178, v7, local_248,   &v8);
                *(uint32_u *)(a1->f0x1b8_64 + 424) = v8;
                ((uint64_t (*)(FD_ANYARGS))sub_143806410)(v3, local_178, v8, local_248,   &v9);
                v2 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
                v2->f0x1a8_32 = v9;
            }
        }
    }
    v10 = (struct s_145e89ba0_0 *)a6;
    sub_142008500((void *)a1 + 48, local_208, v2->f0x1ac_32, v2->f0x1a8_32, (void *)v2 + 416);
    v11 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
    sub_142008500((void *)a1 + 160, &local_188, v11->f0x1ac_32, v11->f0x1a8_32, (void *)v11 + 420);
    local_278 = *(uint128_t *)local_208;
    local_258 = local_188;
    local_27c = a1->f0x13c_32;
    if (((a3 == 0) | (a4 == 0)) == 0) {
        v12 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        v12->f0x44_32 = v12->f0x1ac_32;
        v13 = *(uint128_t *)local_208;
        local_f8 = local_188;
        local_108 = v13;
        sub_144a1ba60((void *)v12 + 32, &local_108, &local_f8, &local_278, &local_258, &local_27c, a3, a4);
    }
    if (v10 != NULL && a1->f0xeb_8 == 1) {
        v14 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        v15 = (struct s_141cb49b0_33 *)v14->f0x190_64;
        if (v15 != NULL) {
            v16 = *(uint128_t *)local_208;
            v17 = (struct s_141cb49b0_33 *)v14->f0x198_64;
            v18 = v17 != NULL ? v17 : v15;
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = ((uint32_t)28 >> (v18->f0x30_32 & 0x1f)) & 1 ? v18 : NULL;
            v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v16));
            v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            local_118 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
            sub_145e89ba0(v10, v20, &local_118, v1, local_178, 0);
            local_258 = v_fadd32x4(local_258, *(uint128_u *)local_178);
        }
    }
    *(uint128_t *)(a1->f0x1b8_64 + 192) = local_278;
    *(uint128_t *)(a1->f0x1b8_64 + 208) = local_258;
    v23 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
    v24 = v_fsub32x4(local_258, local_278);
    v25 = (struct s_141cb49b0_34 *)v23->f0x10_64;
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24), 0x3f800000);
    if (v25 != NULL) {
        v31 = v23->f0x1ac_f32;
        v32 = a1->f0x154_f32;
        v33 = v23->f0x1a8_f32;
        v34 = ~(uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v32, v31));
        v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v33), insert128(v34, as_u32(as_f32((uint32_t)v34) / v32), 0, 32), (uint128_t)as_u32(v33));
        if (a1->f0x150_8 != 0) {
            v35 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v35)), 0, 32);
        }
        local_27c = (uint32_t)sub_14519d310(v25->f0x14_32, v25->f0x18_64, v35);
    }
    v36 = (struct s_145e8a0c0_0 *)a7;
    v37 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v44 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v41, v41, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v43, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v42)));
    v45 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v43));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    v51 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    *(uint128_t *)&local_248[32] = v50;
    v53 = v_fmuladd32x4(v_fneg32x4(v52), v43, v_fmul32x4(v51, v42));
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    *(uint128_t *)local_248 = v58;
    v59 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v52));
    *(uint128_t *)&local_248[16] = v59;
    if (a1->f0x158_8 != 1) {
        v60 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    } else {
        v61 = (struct s_141cb49b0_35 *)a1->f0x90_64;
        if (v61 == NULL || v61->f0xd9_8 == 0) {
            v62 = (struct s_141cb49b0_36 *)a1->f0x100_64;
            if (v62 == NULL || v62->f0xd9_8 == 0) {
                v63 = 0x40a00000;
            } else {
                v63 = 0;
            }
        } else {
            v63 = 0;
        }
        if (v1 == 0) {
            if (a1->f0x160_8 == 0) {
                if (a1->f0x174_8 != 0) goto L_b31;
                v60 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                goto L_b43;
            }
        } else {
            sub_14076ff70((void *)v23 + 144, 0.0f);
            if (a1->f0x160_8 == 0) {
                if (a1->f0x174_8 == 0) {
                    v60 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    goto L_b43;
                }
                v23 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
                v23->f0x1b0_64 = 0;
                goto L_b31;
            }
            *(uint128_t *)(a1->f0x1b8_64 + 176) = 0;
            v23 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        }
        sub_144a20400(local_198, (void *)v23 + 144, v63, 0.9f, a1->f0x15c_32);
        v64 = a1->f0x1b8_64 + 176;
        *(uint128_t *)v64 = v_fadd32x4(*(uint128_t *)v64, *(uint128_u *)local_198);
        v65 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        v66 = a1->f0x164_f32;
        v67 = a1->f0x16c_f32;
        v68 = v65->f0xb0_f32;
        v69 = v65->f0xb8_f32;
        v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < v66), (uint128_t)as_u32(v66), (uint128_t)as_u32(f32_min_x86(a1->f0x168_f32, v68)));
        v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v69 < v67), (uint128_t)as_u32(v67), (uint128_t)as_u32(f32_min_x86(a1->f0x170_f32, v69)));
        v65->f0xb0_32 = v70;
        v65->f0xb8_32 = v71;
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)v65 + 224, v70, v63, 0.9f, 1,   &v72);
        v73 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)v73 + 252, v73->f0xb8_32, v63, 0.9f, 1,   &v74);
        v75 = (uint32_t)v72;
        v76 = v_fmuladd32x4(v58, v_shuffle32x4(v75, v75, 0, 0, 0, 0), local_278);
        v77 = (uint32_t)v74;
        *(uint64_u *)&local_208[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_208[104] = 0x7fffffff7fffffff;
        local_25c = 0;
        local_260 = 0;
        local_278 = v_fmuladd32x4(v50, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v59, 0, v76));
        v78 = (struct s_141cb49b0_36 *)a1->f0x100_64;
        if (v78 == NULL) {
            v79 = 0.0f;
            v80 = 0.0f;
        } else {
            v81 = (void *)v78->f0x60_64;
            if (v81 == NULL) {
                v79 = 0.0f;
                v80 = 0.0f;
            } else {
                *(uint64_u *)local_168 = 0x4880000048800000;
                *(uint64_u *)&local_168[8] = 0x4880000046a8c000;
                v82 = local_278;
                *(uint64_u *)&local_168[44] = 0;
                *(uint128_t *)local_178 = v82;
                *(uint128_t *)&local_168[16] = v30;
                local_128 = *(uint128_t *)(v81 + 112);
                sub_144dc3790(&local_128, local_168);
                *(uint32_u *)&local_168[32] = local_27c;
                *(uint64_u *)&local_168[36] = 0x3e8f5c293e8f5c29;
                sub_14417a970(local_178, &local_25c, &local_260);
                v79 = as_f32(local_25c);
                v80 = as_f32(local_260);
            }
        }
        v83 = (uint128_t)as_u32(v79 * 0.63661975f);
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = v_ftosi_rtz32x4(v_fadd32x4(v84, (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v86 = v_sitof32x4(v85);
        v87 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v86, v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0)));
        v88 = v_fmul32x4(v87, v87);
        v89 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
        v90 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v91 = v85 & u128(0x100000001, 0x100000001);
        v92 = v_select32x4(v_eq32x4(v91, 0), v89, v90);
        v93 = v_select32x4(v_sub32x4(0, v91), v89, v90);
        v94 = v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0);
        v95 = v_select32x4(v94, v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
        v96 = v_eq32x4(v94, v94);
        v97 = v_select32x4(v_eq32x4(v_sub32x4(v85, v96) & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
        v98 = v_fmuladd32x4(v_fneg32x4(v58), v95, v_fmul32x4(v59, v97));
        v58 = v_fmuladd32x4(v59, v95, v_fmul32x4(v58, v97));
        *(uint128_t *)local_248 = v58;
        v99 = (uint128_t)as_u32(v80 * 0.63661975f);
        v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
        v101 = v_ftosi_rtz32x4(v_fadd32x4(v100, (v100 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v102 = v_sitof32x4(v101);
        v103 = v_fmuladd32x4(v102, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0)));
        v104 = v_fmul32x4(v103, v103);
        v105 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v106 = v_fmuladd32x4(v_fmul32x4(v104, v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
        v107 = v101 & u128(0x100000001, 0x100000001);
        v108 = v_select32x4(v_eq32x4(v107, 0), v106, v105);
        v109 = v_select32x4(v_sub32x4(0, v107), v106, v105);
        v60 = *(uint128_t *)&local_208[96];
        v110 = v_select32x4(v_eq32x4(v101 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
        v111 = v_select32x4(v_eq32x4(v_sub32x4(v101, v96) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
        v59 = v_fmuladd32x4(v50, v110, v_fmul32x4(v98, v111));
        v50 = v_fmuladd32x4(v_fneg32x4(v110), v98, v_fmul32x4(v50, v111));
        *(uint128_t *)&local_248[16] = v59;
        *(uint128_t *)&local_248[32] = v50;
        goto L_b43;
    L_b31:
        *(uint32_u *)local_178 = 0;
        *(uint32_u *)local_198 = 0;
        sub_144a207e0((void *)v23 + 144, v63, a1->f0x15c_32, local_178, local_198);
        v112 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        v113 = *(float_u *)local_178 + v112->f0x1b0_f32;
        v114 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v113 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v113), (uint128_t)as_u32(v113), (uint128_t)as_u32(v113 + 6.2831855f)), (uint128_t)as_u32(v113 + -6.2831855f));
        v112->f0x1b0_32 = v114;
        v115 = sub_1452a1570(*(float_u *)local_198 + v112->f0x1b4_f32);
        v112->f0x1b4_32 = v115;
        v116 = 0.017453292f * a1->f0x178_f32;
        v117 = v_select32x4(insert128(v114, (uint32_t)-(int32_t)(as_f32((uint32_t)v114) < v116), 0, 32), insert128(0x3c8efa35, as_u32(v116), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * a1->f0x17c_f32, as_f32((uint32_t)v114))), 0, 32));
        v112->f0x1b0_32 = v117;
        v118 = 0.017453292f * a1->f0x180_f32;
        v112->f0x1b4_32 = v_select32x4(insert128(v115, (uint32_t)-(int32_t)(as_f32((uint32_t)v115) < v118), 0, 32), insert128(0x3c8efa35, as_u32(v118), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * a1->f0x184_f32, as_f32((uint32_t)v115))), 0, 32));
        ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)v112 + 280, v117, v63, 0.9f, 1,   &v119);
        v120 = (struct s_141cb49b0_32 *)a1->f0x1b8_64;
        ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)v120 + 308, v120->f0x1b4_32, v63, 0.9f, 1,   &v121);
        if (a1->f0x175_8 != 1) {
            v122 = v_shuffle64x2(v30, v30, 1, 2);
            v123 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v122 ^ 0x80000000), as_f32((uint32_t)v122)) + -1.0f) & as_u128(atan2f(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v30, v30, 1, 1, 3, 3)));
            if (!(as_f32((uint32_t)v122) > -1.0f)) {
                v124 = -1.5707964f;
            } else if (!(1.0f > as_f32((uint32_t)v122))) {
                v124 = 1.5707964f;
            } else {
                v124 = as_f32((uint32_t)as_u128(asinf(v122)));
            }
            v125 = as_f32((uint32_t)v123) - as_f32((uint32_t)v119);
            v126 = v_select32x4(insert128(v123, (uint32_t)-(int32_t)(v125 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v125), insert128(v123, as_u32(v125), 0, 32), insert128(v123, as_u32(v125 + 6.2831855f), 0, 32)), insert128(v123, as_u32(v125 + -6.2831855f), 0, 32));
            v127 = sub_1452a1570(insert128(v121, as_u32(as_f32((uint32_t)v121) + v124), 0, 32));
            v128 = sinf(v126);
            v129 = cosf(v126);
            v130 = sinf(v127);
            v131 = cosf(v127);
            v132 = insert128(v131, as_u32(as_f32((uint32_t)v131) * as_f32((uint32_t)v128 ^ 0x80000000)), 0, 32);
            v133 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v132, insert128(v131, as_u32(as_f32((uint32_t)v131) * as_f32((uint32_t)v129)), 0, 32), 0, 4, 2, 3), v130, 0, 1, 4, 3), v132, 0, 1, 2, 4);
        } else {
            v134 = local_258;
            *(uint128_t *)&local_208[48] = v121;
            v135 = v_fsub32x4(local_278, v134);
            *(uint128_t *)&local_208[80] = v134;
            v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = rsqrtps(v138);
            *(uint128_t *)&local_208[64] = v138;
            v140 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139);
            v141 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v138), v_fmul32x4(v140, v135), 0x3f800000);
            v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = rsqrtps(v144);
            v146 = v_fcmp_olt32x4(0, v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141);
            v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
            v148 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
            v149 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v146, v146, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v148, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v147)));
            v150 = v_fmuladd32x4(v_fneg32x4(v147), v_shuffle32x4(v149, v149, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 1, 2, 4, 7), v148));
            v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            v154 = rsqrtps(v153);
            v155 = v_fmul32x4(v150, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154));
            v156 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
            v157 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
            *(uint128_t *)&local_208[32] = v155;
            v158 = v_fmuladd32x4(v_fneg32x4(v157), v148, v_fmul32x4(v156, v147));
            v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = rsqrtps(v161);
            *(uint64_u *)&local_208[16] = 0x3f0000003f000000;
            *(uint64_u *)&local_208[24] = 0x3f0000003f000000;
            v163 = v_fmul32x4(v158, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162));
            v164 = (uint32_t)v119;
            v165 = (uint128_t)as_u32(as_f32((uint32_t)v119) * 0.63661975f);
            v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
            v167 = v_ftosi_rtz32x4(v_fadd32x4(v166, (v166 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v168 = v_sitof32x4(v167);
            v169 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v168, v_fmuladd32x4(v168, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v164, v164, 0, 0, 0, 0)));
            v170 = v_fmul32x4(v169, v169);
            v171 = v_fmuladd32x4(v_fmul32x4(v170, v169), v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v169);
            v172 = v_fmuladd32x4(v170, v_fmuladd32x4(v170, v_fmuladd32x4(v170, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v173 = v167 & u128(0x100000001, 0x100000001);
            v174 = v_select32x4(v_eq32x4(v173, 0), v171, v172);
            v175 = v_select32x4(v_sub32x4(0, v173), v171, v172);
            v176 = v_eq32x4(v167 & u128(0x200000002, 0x200000002), 0);
            v177 = v_eq32x4(v176, v176);
            v178 = as_f32((uint32_t)*(uint128_t *)&local_208[48]);
            v179 = (uint128_t)as_u32(v178 * 0.63661975f);
            v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
            v181 = v_ftosi_rtz32x4(v_fadd32x4(v180, (v180 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[16]));
            v182 = v_sitof32x4(v181);
            v183 = v_fmuladd32x4(v182, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v182, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v178), (uint128_t)as_u32(v178), 0, 0, 0, 0)));
            v184 = v_fmul32x4(v183, v183);
            v185 = v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v186 = v_fmuladd32x4(v_fmul32x4(v184, v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v183);
            v187 = v181 & u128(0x100000001, 0x100000001);
            v188 = v_select32x4(v_eq32x4(v187, 0), v186, v185);
            v189 = v_select32x4(v_sub32x4(0, v187), v186, v185);
            v190 = *(uint128_t *)&local_208[64];
            v191 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190) & (uint32_t)v_fmul32x4(v140, v190);
            v192 = v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v181 & u128(0x200000002, 0x200000002), 0), v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_208[32], v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v163, v_select32x4(v176, v174, v174 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v156, v_shuffle32x4(v163, v163, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7), v157))), v_select32x4(v_eq32x4(v_sub32x4(v167, v177) & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_select32x4(v_eq32x4(v_sub32x4(v181, v177) & u128(0x200000002, 0x200000002), 0), v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000))))), v_shuffle32x4(v191, v191, 0, 0, 0, 0));
            local_278 = v_fadd32x4(v192, *(uint128_u *)&local_208[80]);
            v193 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v196 = rsqrtps(v195);
            v133 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v195), v_fmul32x4(v192, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v196, v196), v195), u128(0x3f0000003f000000, 0x3f0000003f000000))), v196, v_fneg32x4(v196))), 0x3f800000);
        }
        v197 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
        v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
        v200 = rsqrtps(v199);
        v201 = v_fcmp_olt32x4(0, v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v133);
        v202 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
        v203 = v_shuffle32x4(v201, v201, 2, 0, 5, 7);
        v204 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v201, v201, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v203, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v202)));
        v205 = v_fmuladd32x4(v_fneg32x4(v202), v_shuffle32x4(v204, v204, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v204, v204, 1, 2, 4, 7), v203));
        v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
        v209 = rsqrtps(v208);
        v50 = v_fmul32x4(v205, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v209, v209), v208), u128(0x3f0000003f000000, 0x3f0000003f000000)), v209, v209));
        v210 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v211 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        *(uint128_t *)&local_248[32] = v50;
        v212 = v_fmuladd32x4(v_fneg32x4(v211), v203, v_fmul32x4(v210, v202));
        v213 = v_shuffle32x4(v_fmul32x4(v212, v212), 0, 0, 1, 2, 7);
        v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
        v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
        v216 = rsqrtps(v215);
        v58 = v_fmul32x4(v212, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v216, v216), v215), u128(0x3f0000003f000000, 0x3f0000003f000000)), v216, v216));
        *(uint128_t *)local_248 = v58;
        v59 = v_fmuladd32x4(v_fneg32x4(v210), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v211));
        *(uint128_t *)&local_248[16] = v59;
        v60 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
L_b43:
    if (v36 != NULL) {
        sub_145e8a0c0(v36, local_248, 0);
        v50 = *(uint128_t *)&local_248[32];
        v59 = *(uint128_t *)&local_248[16];
        v58 = *(uint128_t *)local_248;
    }
    v217 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v218 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v219 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
    v220 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
    v221 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
    v222 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
    v223 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
    v226 = rsqrtps(v225);
    v227 = rsqrtps(v222);
    v228 = v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226));
    v229 = rsqrtps(v221);
    v230 = v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227));
    v231 = v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v221), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229));
    v232 = v_shuffle32x4(v_fmul32x4(v231, v230), 0, 0, 1, 2, 7);
    v233 = v_shuffle32x4(v_fmul32x4(v231, v228), 0, 0, 1, 2, 7);
    v234 = v_shuffle32x4(v_fmul32x4(v230, v228), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
    v237 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v60 & v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7)), v_fmax_x86_32x4(v60 & v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)), v60 & v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7)))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v60 & v_fadd32x4(v225, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_fmax_x86_32x4(v60 & v_fadd32x4(v222, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60 & v_fadd32x4(v221, u128(0xbf800000bf800000, 0xbf800000bf800000)))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v58 & v60, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v59 & v60, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & v60, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a2 = v58;
            v238 = (void *)a2 + 16;
            *(uint128_t *)v238 = v_shuffle32x4(v59, *(uint128_u *)v238, 0, 1, 2, 7);
            v239 = (void *)a2 + 32;
            *(uint128_t *)v239 = v_shuffle32x4(v50, *(uint128_u *)v239, 0, 1, 2, 7);
        }
    }
    v240 = local_278;
    v241 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v242 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v241), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v241, v241), v240));
    v243 = v_truncsats32to16x4(v_ftosi_rtz32x4(v242));
    *(uint128_t *)((void *)a2 + 48) = v_shuffle32x4(v_shuffle32x4(v240, v_fmuladd32x4(v_fneg32x4(v242), u128(0x4200000042000000, 0x4200000042000000), v240), 4, 5, 2, 3), ((uint128_t)v243 << 64) | v243, 0, 1, 2, 4);
    v244 = as_f32(local_27c);
    if (!(v244 >= 1.0f) || !(130.0f >= v244)) {
        v244 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v244 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v244)), 0, 32)));
    }
    a2->f0x50_f32 = v244;
    v245 = (struct s_141cb49b0_35 *)a1->f0x90_64;
    if (v245 != NULL) {
        v245->f0xd9_8 = 0;
    }
    v246 = (struct s_141cb49b0_36 *)a1->f0x100_64;
    if (v246 != NULL) {
        v246->f0xd9_8 = 0;
    }
    return;
}
