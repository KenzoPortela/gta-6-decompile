#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"

void sub_144fde0c0(struct s_144fde0c0_0 *a1, struct s_144fde0c0_1 *a2)
{
    v256_t v1;
    void *v2;
    uint32_t v3, v7, v8, v9, v13, v14, v15, v18, v20, v21;
    uint64_t v4, v10, v12;
    struct s_144fde0c0_33 *v5;
    struct s_144fde0c0_32 *v6;
    struct s_144fde0c0_35 *v11;
    uint8_t v16;
    struct s_144fde0c0_34 *v17;
    uint128_t v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 16);
    v2 = (void *)a1 + 32;
    *(v256_u *)v2 = v1;
    v3 = a2->f0x40_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_144fde0c0_32 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    v9 = a1->f0x60_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = v11->f0x30_32;
            v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
        }
    } else {
        v12 = 0;
    }
    if (v12 != (uint64_t)v6) {
        if (v6 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v6->f0x30_8;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
            v18 = (uint32_t)(((uint64_t)v6 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x60_32 = v15;
    }
    v19 = a1->f0x64_32;
    v20 = a2->f0x44_32;
    local_a8 = v20;
    local_98 = v19;
    if ((uint8_t)sub_144fdb170(&local_98, &local_a8) != 0) {
        a1->f0x64_32 = v20;
    }
    v21 = a2->f0x48_32;
    a1->f0x6b_32 = a2->f0x4b_32;
    a1->f0x68_32 = v21;
    sub_144fde390(v2, local_88, 0);
    v22 = *(uint128_t *)local_88;
    v23 = *(uint32_u *)&local_88[12];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint128_t *)&local_88[16];
    v26 = *(uint128_t *)&local_88[32];
    v27 = v_fadd32x4(v22, v22);
    v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v29, v27, v_fmul32x4(v30, v24));
    v33 = v_fmuladd32x4(v_fneg32x4(v24), v31, v_fmul32x4(v28, v27));
    v34 = v_fmuladd32x4(v_fneg32x4(v31), v29, v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 160) = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    *(uint128_t *)((void *)a1 + 176) = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    *(uint128_t *)((void *)a1 + 192) = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v26);
    *(uint128_t *)((void *)a1 + 208) = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v25);
    return;
}
