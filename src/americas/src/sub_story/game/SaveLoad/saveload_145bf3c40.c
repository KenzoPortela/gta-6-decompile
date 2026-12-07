#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf3c40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_145bf3c40(struct class_146698380 *a1, struct s_145bf3c40_1 *a2, void *a3)
{
    struct s_145bf3c40_33 *v1;
    void *v2, *v3, *v5, *v11, *v17, *v18, *v24;
    uint8_t v4, v10, v16, v23;
    float v6, v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v25, v26, v27, v28;
    uint128_t local_98;
    uint8_t local_88[26];

    v1 = (struct s_145bf3c40_33 *)a1->f0x20_64;
    v2 = (void *)a1 + 672;
    v3 = (void *)a1 + 320;
    v4 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 74);
    v5 = (void *)v1 + 288;
    *(ptr_u *)&local_88[8] = a2;
    *(uint8_t *)&local_88[16] = v4;
    *(uint16_u *)&local_88[24] = 0;
    *(ptr_u *)local_88 = (void *)&g_14669deb0;
    v6 = v1->f0x238_f32;
    v7 = v6 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    v8 = v1->f0x234_f32;
    v9 = v8 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    local_98 = *(uint128_t *)(a3 + 320);
    sub_145bf3f50(v2, local_88, v3, &local_98, v9, v7, v5);
    v10 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 75);
    *(ptr_u *)&local_88[8] = a2;
    v11 = (void *)a1 + 1792;
    *(uint8_t *)&local_88[16] = v10;
    *(uint16_u *)&local_88[24] = 1;
    *(ptr_u *)local_88 = (void *)&g_14669deb0;
    v12 = v1->f0x238_f32;
    v13 = v12 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    v14 = v1->f0x234_f32;
    v15 = v14 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    local_98 = *(uint128_t *)(a3 + 336);
    sub_145bf3f50(v11, local_88, v3, &local_98, v15, v13, v5);
    v16 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 76);
    *(ptr_u *)&local_88[8] = a2;
    v17 = (void *)a1 + 2912;
    v18 = (void *)v1 + 400;
    *(uint8_t *)&local_88[16] = v16;
    *(uint16_u *)&local_88[24] = 2;
    *(ptr_u *)local_88 = (void *)&g_14669deb0;
    v19 = v1->f0x238_f32;
    v20 = v19 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    v21 = v1->f0x234_f32;
    v22 = v21 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    local_98 = *(uint128_t *)(a3 + 352);
    sub_145bf3f50(v17, local_88, v3, &local_98, v22, v20, v18);
    v23 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 77);
    *(ptr_u *)&local_88[8] = a2;
    v24 = (void *)a1 + 4032;
    *(uint8_t *)&local_88[16] = v23;
    *(uint16_u *)&local_88[24] = 3;
    *(ptr_u *)local_88 = (void *)&g_14669deb0;
    v25 = v1->f0x238_f32;
    v26 = v25 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    v27 = v1->f0x234_f32;
    v28 = v27 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    local_98 = *(uint128_t *)(a3 + 368);
    sub_145bf3f50(v24, local_88, v3, &local_98, v28, v26, v18);
    return;
}

void sub_145bf3f50(struct s_145bf3f50_0 *a1, struct class_14669deb0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    v256_t v1;
    uint64_t v2, v21;
    void *v3, *v4, *v5, *v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint16_t v15;
    uint32_t v16, v17, v42, v43;
    struct s_145bf3f50_32 *v18;
    struct s_145bf3f50_34 *v41;
    uint8_t local_98[32];

    v1 = *(v256_u *)a3;
    v2 = a7;
    v3 = (void *)a1 + 48;
    *(v256_u *)v3 = *(v256_u *)(a3 + 32);
    v4 = (void *)a1 + 16;
    *(v256_u *)v4 = v1;
    a1->f0x4_32 = a2->f0x18_16;
    a1->f0x8_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x458_64 = v2;
    v5 = (void *)a1 + 64;
    v6 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v5);
    v7 = (void *)a1 + 32;
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v14 = v_shuffle32x4((uint128_t)a5, (uint128_t)a6, 0, 4, 2, 3);
    *(uint128_t *)((void *)a1 + 112) = v13;
    v15 = a2->f0x18_16;
    v16 = (uint32_t)v15 & 0xfffffffd;
    a1->f0xd0_64 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(v16 == 1)), (uint8_t)(v15 < 2), 32, 8), 31), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    a1->f0xd8_32 = 0;
    *(uint128_t *)((void *)a1 + 80) = v_fadd32x4(v13, *(uint128_u *)&a1->f0xd0_64);
    sub_14505efe0(a2, local_98, 0);
    v17 = *(uint32_u *)&local_98[8];
    v18 = (struct s_145bf3f50_32 *)a2->f0x8_64;
    if (v17 == (uint32_t)sub_144e05fa0(v18->f0x8_64)) {
        v19 = u128(0x3f80000000000000, 0x0);
        v20 = 0;
    } else {
        v21 = VCALL(v18, 30)(v18, v17);
        VCALL(v18, 33)(v18, (uint32_t)v21, local_98);
        v19 = *(uint128_t *)local_98;
        v20 = *(uint128_t *)&local_98[16];
    }
    v22 = v_fadd32x4(v19, v19);
    v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
    v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v25, v22, v_fmul32x4(v26, v24));
    v29 = v_fmuladd32x4(v_fneg32x4(v24), v27, v_fmul32x4(v23, v22));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v23, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v31 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
    a2->vt->vf12(a2, local_98, v31, v29);
    v32 = *(uint32_u *)local_98;
    v33 = *(uint32_u *)&local_98[4];
    v34 = *(uint32_u *)&local_98[8];
    v35 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v20))), *(uint128_u *)v5);
    v36 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    sub_1407674c0(local_98, *(uint64_u *)(a1->f0x458_64 + 8));
    v41 = (struct s_145bf3f50_34 *)a1->f0x450_64;
    if (v41 != NULL) {
        v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
        if (v42 == 1) {
            VCALL(v41, 1)(v41);
            v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
            if (v43 == 1) {
                VCALL(v41, 2)(v41);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 1096) = *(uint128_t *)local_98;
    return;
}
