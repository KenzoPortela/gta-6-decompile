#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1458c48c0.h"

void sub_141bdcfd0(struct s_140872980_1 *a1, struct s_141bdcfd0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v2, v9;
    struct s_141bdcfd0_32 *v3;
    int16_t v4;
    uint32_t v5, v6, v11, v13;
    struct s_141bdcfd0_33 *v7;
    uint64_t v8, v12;
    struct s_141bdcfd0_34 *v10;
    void *v14, *v15;

    v1 = a5;
    sub_140004b40(&g_1476d5b90);
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = *(uint16_u *)&g_149096d00;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v7 = *(ptr_u *)&g_149096cf8;
        v8 = v4;
        do {
            if (v7->f0x0_32 == v6 && v7->f0x8_64 == (uint64_t)a1) {
                *(uint128_t *)((void *)v7 + 16) = *(uint128_t *)a3;
                *(uint128_t *)((void *)v7 + 32) = *(uint128_t *)a4;
                v7->f0x31_8 = v1;
                sub_144d9dab0(&g_1476d5b90); return;
            }
            v7 = (void *)v7 + 64;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v4 == *(uint16_u *)&g_149096d08) {
        sub_141bdd670((uint64_t)v4 + 16, v4);
        v9 = a2->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = *(uint16_u *)&g_149096d00;
        v13 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v9 & 0x1f) << 17) | v11);
    } else {
        v12 = v4;
        v13 = v6;
    }
    v14 = *(ptr_u *)&g_149096cf8;
    *(uint16_u *)&g_149096d00 = v12 + 1;
    v15 = v14 + ((uint32_t)(uint16_t)v12 << 6);
    *(uint32_u *)v15 = v13;
    sub_140872980(v15 + 8, a1);
    *(uint128_t *)(v15 + 16) = *(uint128_t *)a3;
    *(uint128_t *)(v15 + 32) = *(uint128_t *)a4;
    *(uint8_t *)(v15 + 49) = v1;
    *(uint8_t *)(v15 + 48) = (uint8_t)sub_141bdd150(a1);
    sub_144d9dab0(&g_1476d5b90); return;
}

int8_t sub_141bdd150(struct s_141bdd150_0 *a1)
{
    struct s_141bdd150_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4;
    uint8_t v5;
    struct s_141bdd150_0 *v7;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 < 1 || a1 == NULL), 0)) {
        return 0 & 1;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    v5 = 1;
    do {
        v6 = *(ptr_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 16);
        v7 = a1;
        do {
            if (v6 == v7) {
                return v5 & 1;
            }
            v7 = (struct s_141bdd150_0 *)v7->f0x28_64;
        } while (v7 != NULL);
        v4 = v4 + 1;
        v5 = v4 < (uint64_t)v2;
    } while (v4 != (uint64_t)v2);
    return v5 & 1;
}

void sub_141bdd1a0(void *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v9, v15, v17;
    uint128_t v3, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    void *v4, *v7, *v14, *v16, *v19, *v30, *v31;
    uint8_t v6;
    uint32_t v8, v11, v12, v13;
    struct s_141bdd1a0_32 *v10;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_140004b40(&g_1476d5b90);
    v1 = *(uint16_u *)&g_149096d00;
    if (v1 == 0) {
        sub_144d9dab0(&g_1476d5b90);
        return;
    }
    v2 = (uint32_t)v1 << 6;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = *(ptr_u *)&g_149096cf8;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v4 + v5;
        if (*(uint64_u *)(v7 + 8) != (uint64_t)a1) goto continue_b4;
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b4;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b4;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        v12 = (v11 >> 17) & 0x3ff;
        if (v12 != v8 >> 22) goto continue_b4;
        v13 = v10->f0x30_32;
        if ((v11 & v13) != v13) goto continue_b4;
        v14 = (void *)v10->f0x0_64;
        if (v14 == NULL) goto continue_b4;
        v15 = (uint32_t)v9 * v10->f0x8_32;
        v16 = v7 + 49;
        if (*(uint8_t *)v16 != 1) {
            local_108 = *(uint128_t *)(v14 + v15 + 112);
            sub_144dc3790(&local_108, local_148);
            local_f8 = v_fadd32x4(*(uint128_t *)local_148, *(uint128_u *)(v7 + 16));
            v17 = (uint64_t)&local_f8;
        } else {
            v18 = *(uint32_u *)(v7 + 16);
            v19 = v14 + v15;
            v20 = *(uint128_t *)(v19 + 112);
            v21 = *(uint32_u *)(v7 + 20);
            v22 = *(uint32_u *)(v7 + 24);
            v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v19 + 96), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v19 + 80), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v19 + 64), v20)));
            v24 = v_shuffle32x4(v23, v20, 0, 1, 2, 7);
            v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v24));
            v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20), 0, 1, 2, 7);
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_118 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
            v17 = (uint64_t)&local_118;
        }
        VCALL(a1, 16)(a1, v17, v12);
        v29 = *(uint128_t *)(v7 + 32);
        if (*(uint8_t *)v16 == 1) {
            v30 = v14 + v15;
            v31 = v30 + 64;
            v32 = *(uint128_t *)v31;
            v33 = *(uint128_t *)(v30 + 80);
            v34 = *(uint128_t *)(v30 + 96);
            v35 = *(uint32_u *)(v30 + 104);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
            v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
            v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = (uint32_t)v_fcmp_olt32x4(0, v39);
            v42 = rsqrtps(v40);
            v43 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
            v44 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
            v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
            v46 = v_fadd32x4(v43, v45);
            v47 = v_fsub32x4(v43, v45);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
            v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
            v51 = (uint32_t)v48;
            v52 = *(uint32_u *)v31;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = *(uint32_u *)(v30 + 84);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v36) & v_fcmp_olt32x4(v53, v36), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v40, 4, 1, 2, 3), v_shuffle32x4(v51, v51, 0, 0, 0, 0)))));
            v57 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v58 = v_shuffle32x4(v57, v29, 0, 5, 2, 7);
            v59 = (uint32_t)v56;
            v60 = v_shuffle32x4(v57, v29, 4, 1, 2, 7);
            v29 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle64x2(v29, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v29))));
        }
        v61 = v_fadd32x4(v29, v29);
        v62 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v63 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v64 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v65 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v66 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v67 = v_fmuladd32x4(v64, v61, v_fmul32x4(v65, v62));
        v68 = v_fmuladd32x4(v_fneg32x4(v62), v66, v_fmul32x4(v63, v61));
        v69 = v_fmuladd32x4(v_fneg32x4(v66), v64, v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v70 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
        v71 = v_shuffle32x4(v67, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_148 = v_shuffle32x4(v68, v_shuffle32x4(v69, v67, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_148[16] = v71;
        *(uint128_t *)&local_148[32] = v_shuffle32x4(v69, v70, 4, 5, 2, 3);
        VCALL(a1, 19)(a1, local_148, v70, v71);
        v4 = *(ptr_u *)&g_149096cf8;
        v6 = v6 | *(uint8_t *)(v7 + 48);
    continue_b4:
        v5 = v5 + 64;
    } while (v2 != v5);
    if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
        sub_141416e80();
    }
    sub_144d9dab0(&g_1476d5b90);
    return;
}

void sub_141bdd670(uint32_t a1, uint32_t a2)
{
    void *v1, *v8;
    uint64_t v2, v3, v4, v5, v7, v10, v11, v13;
    struct s_141bdd670_33 *v6;
    struct s_1450caf90_0 *v9;
    struct s_141bdd670_32 *v12;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149096cf8;
    v2 = (uint64_t)a1 << 6;
    v3 = sub_144d9c140(16, v2);
    v4 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = v4 << 6;
        local_48 = -v5;
        v6 = (struct s_141bdd670_33 *)(v3 + 8);
        v7 = 8;
        for (;;) {
            if (__builtin_expect(!!((uint64_t)v6 != 8), 1)) {
                v8 = v1 + v7;
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)(v8 - 8);
                v9 = *(ptr_u *)v8;
                v6->f0x0_64 = (uint64_t)v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v6);
                }
                v6->f0x28_16 = *(uint16_u *)(v8 + 40);
                *(v256_u *)((void *)v6 + 8) = *(v256_u *)(v8 + 8);
            }
            v6 = (void *)v6 + 64;
            v10 = v7 + 64;
            if (v7 - v5 == -56) break;
            v7 = v10;
        }
    }
    if (a2 != a1) {
        v11 = v4 << 6;
        v12 = (struct s_141bdd670_32 *)(v3 + v11);
        v13 = v2 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_32 = 0x1ffff;
                *(uint128_u *)((void *)v12 + 8) = 0;
                v12->f0x18_64 = 0;
                *(uint64_u *)((void *)v12 + 32) = 0;
                *(uint64_u *)((void *)v12 + 40) = 0x3f80000000000000;
                v12->f0x30_16 = 256;
            }
            v12 = (void *)v12 + 64;
            v13 = v13 - 64;
        } while (v13 != 0);
    }
    sub_1458c48c0(v1, *(uint16_u *)&g_149096d08);
    *(uint16_u *)&g_149096d08 = a1;
    *(uint64_u *)&g_149096cf8 = v3;
    return;
}
