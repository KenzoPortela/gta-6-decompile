#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433dec50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0da0.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_1433dec50(struct s_1433dec50_0 *a1)
{
    void *v1, *v5, *v7, *v8;
    uint128_t v2, v6;
    uint64_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0xc_32 == 0) {
        return;
    }
    sub_1433ded30(a1->f0x10_64);
    v1 = *(ptr_u *)(a1->f0x10_64 + 40);
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, &local_38, &local_48);
        v2 = local_48;
        *(uint128_t *)((void *)a1 + 32) = local_38;
        *(uint128_t *)((void *)a1 + 48) = v2;
    }
    if (a1->f0xc_32 < 2) {
        return;
    }
    v3 = 56;
    v4 = 1;
    do {
        sub_1433ded30(a1->f0x10_64 + v3);
        v5 = *(ptr_u *)(a1->f0x10_64 + v3 + 40);
        if (v5 != NULL) {
            VCALL(v5, 12)(v5, &local_38, &local_48);
            v6 = local_48;
            v7 = (void *)a1 + 32;
            *(uint128_t *)v7 = v_fmin_x86_32x4(local_38, *(uint128_u *)v7);
            v8 = (void *)a1 + 48;
            *(uint128_t *)v8 = v_fmax_x86_32x4(v6, *(uint128_u *)v8);
        }
        v4 = v4 + 1;
        v3 = v3 + 56;
    } while (v4 < a1->f0xc_32);
    return;
}

void sub_1433ded30(struct s_1433ded30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_1419b0ac0_0 *v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x28_64 = v2;
    } else if (v1 != 1) {
        v3 = (struct s_1419b0ac0_0 *)sub_1419b0da0();
        a1->f0x28_64 = (uint64_t)v3;
        if (a1->f0xc_32 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                sub_1419b0ac0(v3, sub_1433dede0(a1->f0x10_64 + v4));
                v5 = v5 + 1;
                v4 = v4 + 64;
            } while (v5 < a1->f0xc_32);
        }
    } else {
        v6 = sub_1433dede0(a1->f0x10_64);
        a1->f0x28_64 = v6;
    }
    if (a1->f0x1c_32 != 0) {
        v7 = 0;
        v8 = 0;
        do {
            sub_1433df050(a1->f0x20_64 + v7);
            v8 = v8 + 1;
            v7 = v7 + 24;
        } while (v8 < a1->f0x1c_32);
    }
    a1->f0x30_32 = (uint32_t)sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, 1, a1->f0x0_32);
    return;
}

void *sub_1433dede0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint32_t v23;
    uint64_t v24;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = v_shuffle32x4(0, *(uint128_u *)(a1 + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    *(uint128_t *)local_e8 = v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4));
    *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19));
    *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21));
    v23 = *(uint32_u *)a1;
    if (v23 == 2) {
        local_a8 = *(uint128_t *)(a1 + 48);
        local_b8 = *(uint128_t *)(a1 + 16);
        v24 = sub_1410432e0(&local_b8, local_e8, &local_a8);
    } else if (v23 == 1) {
        local_88 = *(uint128_t *)(a1 + 48);
        local_98 = *(uint128_t *)(a1 + 16);
        v24 = sub_1419b0e80(&local_98, local_e8, &local_88);
    } else if (v23 != 0) {
        v24 = 0;
    } else {
        local_68 = *(uint128_t *)(a1 + 48);
        local_78 = *(uint128_t *)(a1 + 16);
        v24 = sub_1416a2f10(&local_78, local_e8, &local_68);
    }
    return (void *)v24;
}

void sub_1433df050(struct s_1433df050_0 *a1)
{
    uint32_t v1;
    void *v2, *v7;
    struct s_1403d5620_0 *v3;
    uint64_t v4, v5, v11, v12;
    float v6, v8, v9, v10, v13;

    a1->f0x0_16 = a1->f0x1_8 + (uint32_t)a1->f0x0_8 * 60;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = *(ptr_u *)&g_14ab83d78;
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = v2 + v5;
        *(uint16_u *)(v7 + 8) = (uint16_t)sub_1403d5620(v3, *(uint32_u *)v7, 1);
        v8 = v6 + *(float_u *)(v7 + 4);
        v5 = v5 + 12;
        v6 = v8;
    } while (v4 != v5);
    v9 = 1.0f / v8;
    v10 = 0.0f;
    v11 = 0;
    do {
        v12 = (uint64_t)v2 + v11 + 4;
        v13 = v10 + *(float_u *)v12;
        *(float_u *)v12 = v13 * v9;
        v11 = v11 + 12;
        v10 = v13;
    } while (v4 != v11);
    return;
}
