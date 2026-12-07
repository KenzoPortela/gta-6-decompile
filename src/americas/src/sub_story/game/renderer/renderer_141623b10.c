#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/renderer/renderer_1418301c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141623b10(struct s_141623b10_0 *a1, struct s_141623e50_1 *a2)
{
    int32_t v1, v2, v8, v10, v13;
    void *v3, *v9;
    uint64_t v4, v7, v11, v12;
    uint128_t v5;
    struct s_141623b10_32 *v6;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x20_32;
    if (v1 == v2) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    if (v1 == 0) {
        v4 = a1->f0x18_32;
        v5 = 0;
    } else {
        v6 = (struct s_141623b10_32 *)sub_1412eed20(a1, v1 - 1);
        v4 = a1->f0x18_32;
        v5 = (uint128_t)as_u32(v6->f0x160_f32 + v6->f0x140_f32);
        if ((*(uint8_t *)(v3 + (uint64_t)((uint32_t)(v1 + v4 - 1) % v2) * 368 + 332) & 4) != 0) {
            a1->f0x30_64 = 0;
        }
    }
    v7 = (uint64_t)(((uint32_t)v4 + v1) % v2) * 368;
    a1->f0x1c_32 = v1 + 1;
    sub_141623c80(v3 + v7, a2, v5);
    v8 = a1->f0x1c_32;
    v9 = (void *)a1->f0x10_64;
    v10 = a1->f0x78_32;
    v11 = (uint64_t)((uint32_t)(v8 + (uint64_t)a1->f0x18_32 - 1) % a1->f0x20_32) * 368;
    a1->f0x78_32 = v10 + 1;
    *(uint32_u *)(v9 + v11 + 328) = v10;
    if (v8 < 3) {
        v12 = 2;
    } else {
        v13 = v8 - 3;
        v12 = 3 - (uint32_t)((*(uint8_t *)(sub_1412eed10(a1, v13) + 332) & 2) == 0);
    }
    sub_141623c40(a1, v12); return;
}

void sub_141623c40(struct s_141623c40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1c_32;
    v2 = v1 < a2 ? v1 : a2;
    if (v2 != 0) {
        v3 = -v2;
        do {
            sub_141624030(a1, a1->f0x1c_32 + v3);
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    return;
}

struct s_141623cc0_0 *sub_141623c80(struct s_141623cc0_0 *a1, struct s_141623e50_1 *a2, uint128_t a3)
{
    sub_141623cc0(a1);
    sub_141623e50(a1, a2, a3);
    return a1;
}

struct s_141623cc0_0 *sub_141623cc0(struct s_141623cc0_0 *a1)
{
    sub_141623d50((void *)a1 + 16, 0);
    sub_141623d30((void *)a1 + 264);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14c_32 = 0;
    }
    return a1;
}

struct s_141623d30_0 *sub_141623d30(struct s_141623d30_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_32 = 0x3f800000;
    return a1;
}

struct s_141623d50_0 *sub_141623d50(struct s_141623d50_0 *a1, uint64_t a2)
{
    a1->f0x30_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd4_32 = 0;
    }
    if ((uint8_t)a2 != 0) {
        sub_141623de0(a1);
    }
    return a1;
}

void sub_141623de0(struct s_141623de0_0 *a1)
{
    sub_141623e20(a1);
    a1->f0xa4_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a1->f0xa4_64, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_141623e20(void *a1)
{
    sub_1411b37f0(sub_141623e40(), a1); return;
}

struct class_14659e650 *sub_141623e40(void)
{
    return *(ptr_u *)&g_146cdcb40;
}

void sub_141623e50(struct s_141623e50_0 *a1, struct s_141623e50_1 *a2, float a3)
{
    struct s_141623e50_32 *v1, *v2;
    uint32_t v3, v4;
    v256_t v5, v6, v7;

    *(uint128_t *)((void *)a1 + 336) = 0;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    v1 = (struct s_141623e50_32 *)a2->f0x20_64;
    v2 = (struct s_141623e50_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 != v1), 0)) {
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v2 = (struct s_141623e50_32 *)a1->f0x20_64;
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    *(v256_u *)((void *)a1 + 40) = *(v256_u *)((void *)a2 + 40);
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = a2->f0x60_64;
    v5 = *(v256_u *)((void *)a2 + 104);
    v6 = *(v256_u *)((void *)a2 + 136);
    v7 = *(v256_u *)((void *)a2 + 196);
    *(v256_u *)((void *)a1 + 168) = *(v256_u *)((void *)a2 + 168);
    *(v256_u *)((void *)a1 + 104) = v5;
    *(v256_u *)((void *)a1 + 136) = v6;
    *(v256_u *)((void *)a1 + 196) = v7;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_64 = a2->f0xf8_64;
    a1->f0x100_64 = a2->f0x100_64;
    a1->f0x108_64 = a2->f0x108_64;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_64 = a2->f0x128_64;
    a1->f0x130_32 = a2->f0x130_32;
    *(uint128_u *)((void *)a1 + 308) = *(uint128_u *)((void *)a2 + 308);
    a1->f0x144_64 = a2->f0x144_64;
    a1->f0x14c_32 = a2->f0x14c_32;
    a1->f0x160_32 = as_u32(a3);
    a1->f0x164_8 = 0;
    return;
}

void sub_141624030(struct s_141624030_0 *a1, uint32_t a2)
{
    float v1, v32, v42, v43, v44, v74, v100, v138, v178, v187, v188, v218;
    uint128_t v2, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v41, v45, v46, v47, v48, v49, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v136, v137, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v179, v180, v181, v182, v183,
        v184, v185, v186, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v215, v216, v217, v219, v220, v221,
        v222, v223, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v252, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263;
    void *v3;
    uint32_t v4, v5, v6, v40, v95, v214;
    struct s_141624030_34 *v7;
    uint8_t v9;
    struct s_141624030_36 *v11;
    struct s_141624030_37 *v12;
    struct s_141624030_35 *v50;
    uint64_t v71, v109, v135, v251;
    struct s_141625190_3 *v110;
    struct s_141624030_39 *v111;
    struct s_141624030_40 *v112;
    struct s_141624030_38 *v157;
    struct s_141624030_32 *v189;
    bool v213;
    struct s_141624030_33 *v224;
    uint8_t local_108[48];

    v1 = a1->f0x68_f32;
    v2 = a1->f0x6c_32;
    v3 = (void *)(a1->f0x10_64 + (uint64_t)((a1->f0x18_32 + a2) % a1->f0x20_32) * 368);
    v4 = *(uint32_u *)(v3 + 332);
    if (__builtin_expect(!!(((uint8_t)v4 & 2) != 0), 0)) {
        v5 = a1->f0x1c_32;
        v6 = a2 + 1;
        if (v6 == v5) goto L_141624d22;
        v7 = (struct s_141624030_34 *)sub_1412eed10(a1, v6);
        if (a2 == 0) {
            if (v5 == 2) {
                sub_141625190(v1, v2, local_108, 0, v3, v7);
                v8 = *(uint128_t *)local_108;
                v9 = 0;
                v10 = v8;
                goto L_b5;
            }
            v11 = (struct s_141624030_36 *)sub_1412eed10(a1, 0);
            v12 = (struct s_141624030_37 *)sub_1412eed10(a1, 2);
            v13 = v11->f0x6c_32;
            v14 = (uint128_t)as_u32(v11->f0x6c_f32 * 0.63661975f);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
            v18 = v_sitof32x4(v17);
            v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
            v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v17 & u128(0x100000001, 0x100000001);
            v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
            v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
            v26 = v12->f0xf0_64;
            v27 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v28 = *(uint128_t *)((void *)v11 + 240);
            v29 = (uint64_t)v28;
            v30 = -(v11->f0x14c_32 & 1);
            v31 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v26, v26, 0, 0), v_shuffle64x2(v29, v29, 0, 0)));
            v32 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
            v33 = v11->f0x104_32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v11->f0x100_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_shuffle32x4(v34, v36 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v38 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37);
            v39 = v7->f0x100_32;
            v40 = v7->f0x104_32;
            v41 = v_shuffle32x4(*(uint128_t *)&v7->f0x100_32, v39, 0, 1, 4, 4);
            if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) != 0) {
                v42 = -0.5f;
                v43 = v32 * v11->f0xac_f32;
                v44 = v32 * v7->f0xac_f32;
            } else {
                v42 = -0.5f;
                v43 = v32 * v11->f0xa8_f32;
                v44 = v32 * v7->f0xa8_f32;
            }
            v45 = (uint128_t)as_u32((v42 + v11->f0xb0_f32) * v1);
            v46 = v_shuffle32x4(v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v47 = -(v7->f0x14c_32 & 1);
            v48 = v7->f0xf8_64;
            v49 = (uint128_t)as_u32((v42 + v7->f0xb0_f32) * v1);
            v8 = v_fmuladd32x4(v_shuffle32x4(v36, v34, 0, 5, 2, 3), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v38, v_shuffle32x4(v28, v28, 2, 3, 6, 6)));
            v10 = v_fmuladd32x4(v41, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46), v_shuffle32x4(v48, v48, 0, 1, 4, 4)));
            v9 = 0;
            goto L_b5;
        }
        v50 = (struct s_141624030_35 *)sub_1412eed20(a1, a2 - 1);
        v51 = v50->f0x6c_32;
        v52 = (uint128_t)as_u32(v50->f0x6c_f32 * 0.63661975f);
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, v54));
        v56 = v_sitof32x4(v55);
        v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
        v61 = v55 & u128(0x100000001, 0x100000001);
        v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
        v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
        v64 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v65 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)(v3 + 240), *(uint128_u *)((void *)v50 + 240));
        v66 = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 7), v_shuffle64x2(v65, v65, 0, 0));
        sub_141625190(v1, v2, local_108, v50, v3, v7);
        v67 = *(uint32_u *)(v3 + 256);
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = *(uint32_u *)(v3 + 260);
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = (uint64_t)v50 + ((uint64_t)((uint32_t)v50->f0x164_8 ^ 1) << 3) + 336;
        v72 = v_shuffle32x4((uint128_t)*(uint64_u *)v71, (uint128_t)*(uint32_u *)v71, 0, 1, 4, 4);
        v73 = v_shuffle32x4(v68, v70, 0, 5, 2, 3);
        v74 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
        v75 = v_shuffle32x4(v70, v68 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v76 = -(v4 & 1);
        v77 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v78 = *(uint64_u *)(v3 + 248);
        v79 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75), v_shuffle32x4(v78, v78, 0, 1, 4, 4));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) != 0) {
            v80 = (uint128_t)as_u32(v74 * *(float_u *)(v3 + 172));
            v8 = v_fmuladd32x4(v73, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v79);
            v81 = v_fmul32x4(v_fsub32x4(v8, v72), v73);
            v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v83, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v84 = (uint128_t)as_u32(v74 * *(float_u *)(v3 + 168));
                v85 = v_fneg32x4(v73);
                v86 = v_fmul32x4(v_fadd32x4(v8, v_fmuladd32x4(v85, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fneg32x4(v79))), v73);
                v87 = (uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v85, v_fmax_x86_32x4(v83, v_shuffle32x4(v87, v87, 0, 0, 0, 0)), v8);
            }
        } else {
            v88 = (uint128_t)as_u32(v74 * *(float_u *)(v3 + 168));
            v8 = v_fmuladd32x4(v73, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v79);
            v89 = v_fmul32x4(v_fsub32x4(v72, v8), v73);
            v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v91, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v92 = (uint128_t)as_u32(v74 * *(float_u *)(v3 + 172));
                v93 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v73, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v79), v8), v73);
                v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v73, v_fmax_x86_32x4(v91, v_shuffle32x4(v94, v94, 0, 0, 0, 0)), v8);
            }
        }
        v10 = *(uint128_t *)local_108;
    } else if (((uint8_t)v4 & 4) != 0) {
        v95 = a2 + 1;
        if (__builtin_expect(!!(v95 == a1->f0x1c_32), 0)) {
            if (__builtin_expect(!!(a2 == 0), 0)) {
                v96 = *(uint32_u *)(v3 + 256);
                v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                v98 = *(uint32_u *)(v3 + 260);
                v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
                v100 = a1->f0x6c_f32;
                v101 = v_shuffle32x4(v97, v99, 0, 5, 2, 3);
                v102 = (uint128_t)as_u32(v100 * *(float_u *)(v3 + 172));
                v103 = (uint128_t)as_u32(v100 * *(float_u *)(v3 + 168));
                v104 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
                v105 = v_shuffle32x4(v99, v97 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v106 = -(v4 & 1);
                v107 = *(uint64_u *)(v3 + 248);
                v108 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v105 ^ u128(0x8000000080000000, 0x8000000080000000), v105), v_shuffle32x4(v107, v107, 0, 1, 4, 4));
                v8 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v108), v_fmuladd32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v108)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v9 = 0;
                v10 = v8;
                goto L_b5;
            }
            v109 = sub_1412eed10(a1, a2 - 1);
            if (a2 < 3) {
                v110 = NULL;
            } else {
                v110 = (struct s_141625190_3 *)sub_1412eed10(a1, a2 - 2);
            }
            sub_141625190(v1, v2, local_108, v110, v109, v3);
            v8 = *(uint128_t *)local_108;
            v9 = 0;
            v10 = v8;
            goto L_b5;
        }
        v111 = (struct s_141624030_39 *)sub_1412eed20(a1, a2 - 1);
        v112 = (struct s_141624030_40 *)sub_1412eed10(a1, v95);
        v113 = v111->f0x6c_32;
        v114 = (uint128_t)as_u32(v111->f0x6c_f32 * 0.63661975f);
        v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
        v116 = (v115 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v117 = v_ftosi_rtz32x4(v_fadd32x4(v115, v116));
        v118 = v_sitof32x4(v117);
        v119 = v117 & u128(0x100000001, 0x100000001);
        v120 = v_fmuladd32x4(v118, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v118, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v113, v113, 0, 0, 0, 0)));
        v121 = v_fmul32x4(v120, v120);
        v122 = v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v120);
        v123 = v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v124 = v_select32x4(v_eq32x4(v119, 0), v122, v123);
        v125 = v_select32x4(v_sub32x4(0, v119), v122, v123);
        v126 = *(uint32_u *)(v3 + 260);
        v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
        v128 = v112->f0xf0_64;
        v129 = *(uint32_u *)(v3 + 256);
        v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
        v131 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v117, v_eq32x4(v116, v116)) & u128(0x200000002, 0x200000002), 0), v125, v125 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v117 & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v132 = v111->f0xf0_64;
        v133 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v134 = v_fmul32x4(v_shuffle32x4(v131, v131, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v128, v128, 0, 0), v_shuffle64x2(v132, v132, 0, 0)));
        v135 = (uint64_t)v111 + ((uint64_t)((uint32_t)v111->f0x164_8 ^ 1) << 3) + 336;
        v136 = v_shuffle32x4((uint128_t)*(uint64_u *)v135, (uint128_t)*(uint32_u *)v135, 0, 1, 4, 4);
        v137 = v_shuffle32x4(v130, v127, 0, 5, 2, 3);
        v138 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
        v139 = v_shuffle32x4(v127, v130 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v140 = -(v4 & 1);
        v141 = *(uint64_u *)(v3 + 248);
        v142 = v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v139 ^ u128(0x8000000080000000, 0x8000000080000000), v139), v_shuffle32x4(v141, v141, 0, 1, 4, 4));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) != 0) {
            v143 = (uint128_t)as_u32(v138 * *(float_u *)(v3 + 172));
            v8 = v_fmuladd32x4(v137, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v142);
            v144 = v_fmul32x4(v_fsub32x4(v8, v136), v137);
            v145 = (uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = (uint128_t)as_u32(v138 * *(float_u *)(v3 + 168));
            v10 = v_fmuladd32x4(v137, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v142);
            if (__builtin_expect(!!((v_fcmp_uge32x4(v146, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v148 = v_fmul32x4(v_fsub32x4(v8, v10), v137);
                v149 = (uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v_fneg32x4(v137), v_fmax_x86_32x4(v146, v_shuffle32x4(v149, v149, 0, 0, 0, 0)), v8);
            }
        } else {
            v150 = (uint128_t)as_u32(v138 * *(float_u *)(v3 + 168));
            v8 = v_fmuladd32x4(v137, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v142);
            v151 = v_fmul32x4(v_fsub32x4(v136, v8), v137);
            v152 = (uint32_t)v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v154 = (uint128_t)as_u32(v138 * *(float_u *)(v3 + 172));
            v10 = v_fmuladd32x4(v137, v_shuffle32x4(v154, v154, 0, 0, 0, 0), v142);
            if ((v_fcmp_uge32x4(v153, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v155 = v_fmul32x4(v_fsub32x4(v10, v8), v137);
                v156 = (uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                v8 = v_fmuladd32x4(v137, v_fmax_x86_32x4(v153, v_shuffle32x4(v156, v156, 0, 0, 0, 0)), v8);
            }
        }
    } else if (a2 == 0) {
        if (a1->f0x1c_32 < 2) goto L_141624d22;
        v157 = (struct s_141624030_38 *)sub_1412eed10(a1, 1);
        v158 = *(uint32_u *)(v3 + 108);
        v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
        v160 = (uint128_t)as_u32(as_f32((uint32_t)v159) * 0.63661975f);
        v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
        v162 = (v161 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v163 = v_ftosi_rtz32x4(v_fadd32x4(v161, v162));
        v164 = v_sitof32x4(v163);
        v165 = v_fmuladd32x4(v164, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v164, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v159));
        v166 = v_fmul32x4(v165, v165);
        v167 = v_fmuladd32x4(v_fmul32x4(v166, v165), v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v165);
        v168 = v_fmuladd32x4(v166, v_fmuladd32x4(v166, v_fmuladd32x4(v166, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v169 = v163 & u128(0x100000001, 0x100000001);
        v170 = v_select32x4(v_eq32x4(v169, 0), v167, v168);
        v171 = v_select32x4(v_sub32x4(0, v169), v167, v168);
        v172 = *(uint64_u *)(v3 + 240);
        v173 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v163, v_eq32x4(v162, v162)) & u128(0x200000002, 0x200000002), 0), v171, v171 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v163 & u128(0x200000002, 0x200000002), 0), v170, v170 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v174 = v157->f0xf0_64;
        v175 = *(uint32_u *)(v3 + 256);
        v176 = v_shuffle32x4(v175, v175, 0, 0, 0, 0);
        v177 = v_fmul32x4(v_shuffle32x4(v173, v173, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v174, v174, 0, 0), v_shuffle64x2(v172, v172, 0, 0)));
        v178 = as_f32((uint32_t)*(uint128_u *)&a1->f0x6c_32);
        v179 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v180 = *(uint32_u *)(v3 + 260);
        v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
        v182 = v_shuffle32x4(v176, v181, 0, 5, 2, 3);
        v183 = v_shuffle32x4(v181, v176 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v184 = -(v4 & 1);
        v185 = *(uint64_u *)(v3 + 248);
        v186 = v_fmuladd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v183 ^ u128(0x8000000080000000, 0x8000000080000000), v183), v_shuffle32x4(v185, v185, 0, 1, 4, 4));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) != 0) {
            v187 = v178 * *(float_u *)(v3 + 172);
            v188 = v178 * *(float_u *)(v3 + 168);
        } else {
            v187 = v178 * *(float_u *)(v3 + 168);
            v188 = v178 * *(float_u *)(v3 + 172);
        }
        v8 = v_fmuladd32x4(v182, v_shuffle32x4((uint128_t)as_u32(v187), (uint128_t)as_u32(v187), 0, 0, 0, 0), v186);
        v10 = v_fmuladd32x4(v182, v_shuffle32x4((uint128_t)as_u32(v188), (uint128_t)as_u32(v188), 0, 0, 0, 0), v186);
    } else {
        v189 = (struct s_141624030_32 *)sub_1412eed20(a1, a2 - 1);
        v190 = v189->f0x6c_32;
        v191 = (uint128_t)as_u32(v189->f0x6c_f32 * 0.63661975f);
        v192 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
        v193 = v_ftosi_rtz32x4(v_fadd32x4(v192, (v192 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v194 = v_sitof32x4(v193);
        v195 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v194, v_fmuladd32x4(v194, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v190, v190, 0, 0, 0, 0)));
        v196 = v_fmul32x4(v195, v195);
        v197 = v_fmuladd32x4(v_fmul32x4(v196, v195), v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v195);
        v198 = v_eq32x4(v193 & u128(0x200000002, 0x200000002), 0);
        v199 = v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_108[32] = 0x100000001;
        *(uint64_u *)&local_108[40] = 0x100000001;
        v200 = v193 & u128(0x100000001, 0x100000001);
        v201 = v_select32x4(v_eq32x4(v200, 0), v197, v199);
        v202 = v_select32x4(v_sub32x4(0, v200), v197, v199);
        v203 = v189->f0xf0_64;
        v204 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v193, v_eq32x4(v198, v198)) & u128(0x200000002, 0x200000002), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v198, v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
        v205 = *(uint64_u *)(v3 + 240);
        v206 = v_shuffle64x2(v205, v205, 0, 0);
        *(uint128_t *)&local_108[16] = v206;
        v207 = v_fmul32x4(v_shuffle32x4(v204, v204, 0, 2, 5, 7), v_fsub32x4(v206, v_shuffle64x2(v203, v203, 0, 0)));
        v208 = *(uint32_u *)(v3 + 260);
        v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
        v210 = v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7)));
        v211 = *(uint32_u *)(v3 + 256);
        v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
        v213 = v210 != 0;
        v214 = a2 + 1;
        v215 = -(v4 & 1);
        v216 = v_shuffle32x4(v212, v209, 0, 5, 2, 3);
        v217 = v_shuffle32x4(v209, v212 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v218 = a1->f0x6c_f32;
        v219 = *(uint64_u *)(v3 + 248);
        v220 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
        v221 = v_fmuladd32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v217 ^ u128(0x8000000080000000, 0x8000000080000000), v217), v_shuffle32x4(v219, v219, 0, 1, 4, 4));
        v222 = (uint128_t)as_u32(v218 * *(float_u *)(v3 + ((uint64_t)v213 << 2) + 168));
        v223 = (uint128_t)as_u32(v218 * *(float_u *)(v3 + ((uint64_t)(v210 == 0) << 2) + 168));
        v8 = v_fmuladd32x4(v216, v_shuffle32x4(v222, v222, 0, 0, 0, 0), v221);
        v10 = v_fmuladd32x4(v216, v_shuffle32x4(v223, v223, 0, 0, 0, 0), v221);
        if (__builtin_expect(!!(v214 != a1->f0x1c_32), 0)) {
            v224 = (struct s_141624030_33 *)sub_1412eed10(a1, v214);
            v225 = *(uint32_u *)(v3 + 108);
            v226 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
            v227 = (uint128_t)as_u32(as_f32((uint32_t)v226) * 0.63661975f);
            v228 = v_shuffle32x4(v227, v227, 0, 0, 0, 0);
            v229 = v_ftosi_rtz32x4(v_fadd32x4(v228, (v228 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v230 = v_sitof32x4(v229);
            v231 = v_fmuladd32x4(v230, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v230, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v226));
            v232 = v_fmul32x4(v231, v231);
            v233 = v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v234 = v_fmuladd32x4(v_fmul32x4(v231, v232), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v231);
            v235 = v229 & *(uint128_u *)&local_108[32];
            v236 = v_select32x4(v_eq32x4(v235, 0), v234, v233);
            v237 = v_select32x4(v_sub32x4(0, v235), v234, v233);
            v238 = v224->f0xf0_64;
            v239 = *(uint64_u *)&local_108[16];
            v240 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v229, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v237, v237 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v229 & u128(0x200000002, 0x200000002), 0), v236, v236 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 4, 4);
            v241 = v_fmul32x4(v_shuffle32x4(v240, v240, 0, 2, 5, 7), v_fsub32x4(v_shuffle64x2(v238, v238, 0, 0), v_shuffle64x2(v239, v239, 0, 0)));
            v9 = (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))) != 0) ^ v213;
            goto L_b5;
        }
    }
    v9 = 0;
    goto L_b5;
L_141624d22:
    v242 = *(uint32_u *)(v3 + 256);
    v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
    v244 = *(uint32_u *)(v3 + 260);
    v245 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
    v246 = v_shuffle32x4(v245, v243 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v247 = (uint128_t)as_u32(a1->f0x6c_f32 * *(float_u *)(v3 + 172));
    v248 = -(v4 & 1);
    v249 = *(uint64_u *)(v3 + 248);
    v250 = (uint128_t)as_u32((*(float_u *)(v3 + 176) + -0.5f) * v1);
    v8 = v_fmuladd32x4(v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_shuffle32x4(v243, v245, 0, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_select32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v246 ^ u128(0x8000000080000000, 0x8000000080000000), v246), v_shuffle32x4(v249, v249, 0, 1, 4, 4)));
    v9 = 0;
    v10 = v8;
L_b5:
    if ((*(uint8_t *)(v3 + 333) & 4) != 0) {
        v251 = v10;
    } else {
        v252 = *(uint64_u *)(v3 + 72);
        v253 = v_fmul32x4(v252, v252);
        v254 = (uint32_t)v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
        v255 = v_shuffle32x4(v254, v254, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), v255) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v251 = v10;
        } else {
            v256 = rsqrtps(v255);
            v257 = *(uint64_u *)(v3 + 88);
            v258 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v256, v256), v255), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v256, v256), v_shuffle32x4(v252, v252, 0, 1, 4, 4));
            v259 = (uint128_t)as_u32(a1->f0x64_f32 * *(float_u *)(v3 + 136));
            v260 = (uint32_t)v258;
            v261 = v_fmul32x4(v_shuffle32x4(v257, v257, 0, 1, 4, 4), v_shuffle32x4(v259, v259, 0, 0, 0, 0));
            v262 = (uint32_t)v261;
            v263 = v_fmuladd32x4(v258, v_shuffle32x4(v261, v261, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v258, v258, 1, 1, 3, 3), v_shuffle32x4(v260, v260, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5)));
            v8 = v_fadd32x4(v263, v8);
            v251 = v_fadd32x4(v263, v10);
        }
    }
    *(uint128_u *)(v3 + 336) = insert128(v8, v251, 64, 64);
    *(uint8_t *)(v3 + 356) = v9;
    return;
}

void sub_141625190(uint128_t a1, uint128_t a2, void *a3, struct s_141625190_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141625190_32 *v1;
    struct s_141625190_33 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    int32_t v4;
    uint8_t v50;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];
    uint8_t local_e8[9];

    v1 = (struct s_141625190_32 *)a6;
    v2 = (struct s_141625190_33 *)a5;
    *(uint128_t *)local_1d8 = a2;
    sub_1416a0030(a1, a2, v2, v1, local_168);
    sub_14169f1d0(local_168, &local_198);
    v3 = v1->f0x6c_32;
    v4 = -(v2->f0x14c_32 & 1);
    v5 = (uint128_t)as_u32(v1->f0x6c_f32 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    local_1b8 = v16;
    v17 = v2->f0x8c_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    local_1c8 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_fmul32x4(u128(0xbf22f983bf22f983, 0xbf22f983bf22f983), v19);
    v21 = v_ftosi_rtz32x4(v_fadd32x4((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v30 = v1->f0x8c_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = -(v1->f0x14c_32 & 1);
    v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_fmul32x4(u128(0xbf22f983bf22f983, 0xbf22f983bf22f983), v33);
    v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v33)));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_select32x4(v_eq32x4(v40, 0), v39, v41);
    v43 = v_select32x4(v_sub32x4(0, v40), v39, v41);
    v44 = v2->f0x100_64;
    v45 = v_shuffle32x4(local_1c8, local_1b8, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v44, v44, 0, 1, 4, 4);
    v47 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
    v48 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
    v49 = v_shuffle32x4(v47, v47, 1, 0, 7, 7);
    v50 = *(uint8_t *)&local_e8[8];
    v51 = v_shuffle32x4(v_fsub32x4(v49, v48), v_fadd32x4(v48, v49), 4, 1, 2, 3);
    v52 = local_198;
    local_178 = v52;
    v53 = v1->f0x100_64;
    v54 = v_shuffle32x4(v53, v53, 0, 1, 4, 4);
    v55 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v35, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v54);
    v56 = v_fmul32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v54);
    v57 = v_shuffle32x4(v55, v55, 1, 0, 7, 7);
    v58 = v_shuffle32x4(v_fsub32x4(v57, v56), v_fadd32x4(v56, v57), 4, 1, 2, 3);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 1, 0, 7, 7), v_shuffle32x4(v51, v51, 1, 0, 7, 7));
    v60 = v_fmul32x4(v59, v59);
    v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = rsqrtps(v62);
    v64 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), v45);
    local_188 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_1418301c0(&local_178, &local_188, local_168, local_e8, v50, &local_1a8) == 0) {
        *(uint128_t *)a3 = local_198;
    } else {
        if (a4 == NULL) {
            v65 = *(uint128_u *)((void *)v2 + 248);
            v66 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
        } else {
            v65 = *(uint128_u *)((void *)v2 + 248);
            v67 = v_fmul32x4(v64, v_fsub32x4(v65, (uint128_t)a4->f0xf8_64));
            v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v66 = v_select32x4(v_fcmp_olt32x4(0, v_shuffle32x4(v68, v68, 0, 0, 0, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
        }
        v69 = *(uint32_u *)local_1d8;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = rcpps(v70);
        v72 = v_fmuladd32x4(v64, v_fmul32x4(v70, v66), local_1a8);
        v73 = v_fmul32x4(v64, v_fsub32x4(*(uint128_u *)((void *)v1 + 248), v65));
        v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v_shuffle32x4(v74, v74, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v52, v72), v72);
    }
    return;
}
