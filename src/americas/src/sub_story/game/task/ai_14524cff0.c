#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524cff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"

uint64_t class_1466d1a20__vf7(uint64_t a1, void *a2, struct s_14524cff0_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v8, v9;
    v256_t v4;
    struct s_14524cff0_32 *v5;
    float v6, v7;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (void *)a3->f0xb0_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(v1 + 96);
        v3 = *(uint128_t *)(v1 + 112);
        v4 = *(v256_u *)(a2 + 528);
        v5 = (struct s_14524cff0_32 *)a5;
        v6 = f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v2));
        *(v256_u *)&local_d8[32] = *(v256_u *)(a2 + 560);
        *(v256_u *)local_d8 = v4;
        v7 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3)) - v6;
        sub_14524d120(a3, local_98, local_d8);
        v8 = *(uint128_t *)&local_98[16];
        v9 = *(uint128_t *)&local_98[48];
        v5->f0xec_64 = v8;
        v5->f0xf4_32 = (uint32_t)(v8 >> 64);
        v5->f0xf8_32 = 0;
        v5->f0xe4_32 = (uint32_t)(v9 >> 64);
        v5->f0xe8_32 = 0;
        v5->f0xcc_f32 = v6;
        v5->f0xd0_f32 = 1.0f / v7;
        *(uint128_u *)((void *)v5 + 212) = v_shuffle32x4(v_shuffle32x4(v3, v9, 1, 1, 4, 5), v2, 0, 5, 2, 3);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void sub_14524d120(struct s_14524d120_0 *a1, struct s_14524d120_1 *a2, void *a3)
{
    void *v1;
    struct s_14524d120_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = (void *)a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = (struct s_14524d120_32 *)a1->f0xb0_64;
    if (v2 != NULL) {
        v3 = v2->f0x34_32;
        v4 = v2->f0x38_32;
        v5 = v2->f0x0_32;
        v6 = v2->f0x4_32;
        v7 = v2->f0x8_32;
        v8 = v2->f0x10_32;
        v9 = v2->f0x14_32;
        v10 = v2->f0x18_32;
        v11 = v2->f0x20_32;
        v12 = v2->f0x24_32;
        v13 = v2->f0x28_32;
        v14 = v2->f0x30_32;
        local_118 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        local_108 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        sub_14524d2e0(a1, local_f8, a3);
        v15 = *(uint128_t *)local_f8;
        v16 = *(uint128_t *)&local_f8[16];
        v17 = *(uint128_t *)&local_f8[32];
        v18 = v_fmuladd32x4(v17, local_108, v_fmuladd32x4(v16, local_118, v_fmuladd32x4(v15, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
        *(uint128_t *)a2 = v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a2 + 16) = v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v15)));
        *(uint128_t *)v1 = v_fmuladd32x4(v17, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v15)));
        *(uint128_t *)((void *)a2 + 48) = v18;
    }
    return;
}

void sub_14524d2e0(struct s_14524d2e0_0 *a1, struct s_14524d2e0_1 *a2, void *a3)
{
    void *v1, *v6;
    uint128_t v2, v4;
    uint64_t v3, v5;
    struct s_14524d2e0_33 *v7;
    v256_t v8;

    v1 = *(ptr_u *)(a1->f0x88_64 + 64);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)((void *)a2 + 8) = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 24) = 0;
        v2 = u128(0x3f800000, 0x0);
        v3 = 32;
        v4 = 0;
        v5 = 48;
    } else {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        v6 = (void *)a2 + 32;
        *(v256_u *)v6 = v256(0, 0, 0, 0);
        a2->f0x0_32 = 0x3f800000;
        a2->f0x14_32 = 0x3f800000;
        a2->f0x28_32 = 0x3f800000;
        v7 = (struct s_14524d2e0_33 *)a1->f0x90_64;
        if ((uint8_t)sub_144de57e0(v7->f0x370_64, v7->f0x378_16, 4) != 0) {
            return;
        }
        v8 = *(v256_u *)a3;
        *(v256_u *)v6 = *(v256_u *)(a3 + 32);
        *(v256_u *)a2 = v8;
        if (*(uint8_t *)(v1 + 402) == 1) {
            sub_144e36710(a1, a2, a3);
        } else if (*(uint8_t *)(v1 + 403) == 1) {
            sub_14500d3f0(a1, a2, a3);
        }
        if (*(uint8_t *)(v1 + 400) != 1) {
            return;
        }
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)((void *)a2 + 8) = 0;
        v2 = 0x3f80000000000000;
        v3 = 16;
        v4 = u128(0x3f800000, 0x0);
        v5 = 32;
    }
    *(uint128_t *)((void *)a2 + v3) = v2;
    *(uint128_t *)((void *)a2 + v5) = v4;
    return;
}
