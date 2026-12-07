#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411365e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1403731d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"

void sub_1411365e0(struct s_1411365e0_0 *a1, void *a2, float a3, float a4)
{
    struct s_1411365e0_32 *v1;
    struct s_1411365e0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_1411365e0_34 *v6;
    int32_t v7;
    void *v8;
    uint128_t v9, v10, v11;
    float v12, v13, v14, v15, v16;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[64];
    uint8_t local_128[64];

    sub_144fbcb60(a1, &local_170);
    v1 = (struct s_1411365e0_32 *)local_170;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x50_64 == 0) {
        return;
    }
    v2 = (struct s_1411365e0_33 *)a1->f0x1170_64;
    v3 = v2->f0x1cc_32;
    if ((int32_t)v3 < 1) {
        sub_1411369f0(a1, v1);
        return;
    }
    v4 = v3 < 5 ? v3 : 5;
    v5 = 0;
    do {
        v6 = (struct s_1411365e0_34 *)v1->f0x50_64;
        if ((uint8_t)sub_140047dc0(v6, *(uint32_u *)(v2->f0x1d0_64 + (v5 << 2)), &local_174) == 0) goto continue_b9;
        v7 = local_174;
        if (v7 == -1 || v7 >= v6->f0x6c_16) goto continue_b9;
        v8 = (void *)a1->f0x1160_64;
        VCALL(v8, 29)(v8, 0, local_168);
        sub_141136860(v1->f0x48_64, (uint32_t)v7, local_128);
        v9 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_168[48]);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = 0.71428573f * f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) - a3);
        v15 = -0.071428575f + v14;
        v16 = as_f32((uint32_t)v_select32x4(insert128(0xbd924925, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v15), 0, 32) & insert128(0x3f892492, as_u32(1.0714285f - v14), 0, 32)));
        if (v16 > 0.0f) {
            sub_141136de0(a1, (uint32_t)v5, v16 * a4);
        }
    continue_b9:
        v5 = v5 + 1;
    } while (v4 != v5);
    sub_1411369f0(a1, v1);
    return;
}

void sub_141136860(struct s_141136860_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = sub_144f48a00(a1, (uint32_t)a2);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = *(uint128_t *)a1;
    v4 = a1->f0x8_32;
    v5 = v_fmul32x4(v2, *(uint128_u *)(v1 + 32));
    v6 = v_fmul32x4(v2, *(uint128_u *)(v1 + 16));
    v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v8 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v10 = v_fadd32x4(v9, v9);
    v11 = a1->f0xc_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint128_t *)v1;
    v14 = a1->f0x4_32;
    v15 = a1->f0x0_32;
    *(uint128_t *)(a3 + 48) = v_fadd32x4(v_fmuladd32x4(v12, v10, v_fadd32x4(v6, *(uint128_u *)((void *)a1 + 16))), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
    v16 = (uint32_t)v5;
    v17 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v17, v13, 0, 5, 2, 7);
    v19 = v_shuffle32x4(v17, v13, 4, 1, 2, 7);
    v20 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v13, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v13, v12))));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v24, v21, v_fmul32x4(v25, v23));
    v28 = v_fmuladd32x4(v_fneg32x4(v23), v26, v_fmul32x4(v22, v21));
    v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v22, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    *(uint128_t *)(a3 + 16) = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v5, v5, 1, 1, 5, 5));
    *(uint128_t *)(a3 + 32) = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v5, v5, 2, 2, 6, 6));
    return;
}

void sub_1411369f0(struct s_1411369f0_0 *a1, struct s_1411369f0_1 *a2)
{
    struct s_1411369f0_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    struct s_140047dc0_0 *v4;
    void *v7;
    uint8_t local_38[8];

    v1 = (struct s_1411369f0_32 *)a1->f0x1170_64;
    v2 = v1->f0x1cc_32;
    v3 = (uint32_t)(v2 < 5 ? v2 : 5);
    if (v2 < 1) {
        return;
    }
    v4 = (struct s_140047dc0_0 *)a2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v3 - 1;
    v6 = 0;
    v7 = (void *)a1 + 4272;
    for (;;) {
        if (v4 != NULL) {
            sub_14002cac0(v4, local_38, *(uint32_u *)(v1->f0x1d0_64 + (v6 << 2)));
            if (*(uint8_t *)local_38 == 1) {
                sub_141136a90(a2, *(uint32_u *)&local_38[4], v7, v7 + 80);
            }
        }
        if (v5 == v6) break;
        v4 = (struct s_140047dc0_0 *)a2->f0x50_64;
        v6 = v6 + 1;
        v7 = v7 + 16;
    }
    return;
}

void sub_141136a90(struct s_141136a90_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v5, v26, v39;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_141136a90_32 *v6;

    if (__builtin_expect(!!(a2 == -1 || a2 > 14), 0)) {
        return;
    }
    v1 = a1->f0x74_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    while (*(uint32_u *)((void *)a1 + (v2 << 2) + 120) != (uint32_t)a2) {
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = a1->f0x48_64;
    v6 = (struct s_141136a90_32 *)a1->f0x50_64;
    v7 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v14 = v9 & u128(0x100000001, 0x100000001);
    v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
    v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
    v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = (uint32_t)v18;
    v21 = (uint32_t)v19;
    v22 = v_shuffle32x4(v18, v19, 2, 2, 6, 6);
    v23 = v_shuffle32x4(v19, v18, 2, 2, 6, 6);
    v24 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v19, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v22, v22, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v19, v18, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v25 = *(uint128_t *)(sub_1403731d0(v5, v6->f0x6c_16, v2) + 32);
    v26 = sub_141136dd0(v6->f0x28_64, (uint32_t)a2);
    v27 = v_fmul32x4(v25, *(uint128_u *)(v26 + 16));
    v28 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v29 = v_fmul32x4(v25, *(uint128_u *)(v26 + 32));
    v30 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v32 = v_fadd32x4(v31, v31);
    v33 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
    v34 = (uint32_t)v24;
    v35 = *(uint128_t *)v26;
    v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_shuffle32x4(v36, v35, 0, 5, 2, 7);
    v38 = v_shuffle32x4(v36, v35, 4, 1, 2, 7);
    v39 = sub_144f48a00(v5, (uint32_t)a2);
    *(uint128_t *)v39 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle64x2(v35, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v33, v35))));
    *(uint128_t *)(v39 + 16) = v_fadd32x4(v_fmuladd32x4(v33, v32, v_fadd32x4(v4, v27)), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v28)));
    *(uint128_t *)(v39 + 32) = v29;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
            a1->f0x8e_16 = a1->f0x8e_16 & (uint16_t)rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
            return;
        }
    }
    a1->f0x8e_16 = a1->f0x8e_16 | (uint16_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

void *sub_141136dd0(void *a1, int32_t a2)
{
    return a1 + (int64_t)a2 * 80;
}

void sub_141136de0(struct s_141136de0_0 *a1, int32_t a2, float a3)
{
    uint128_t xmm8;
    uint128_t v1, v4, v9, v12, v14, v17, v18, v21, v25, v29, v32;
    bool v2;
    uint64_t v3, v10, v11, v15, v16, v22, v23, v26, v27, v30, v31;
    int32_t v5;
    void *v6, *v7, *v19;
    float v8, v13, v20, v24, v28;

    v1 = (uint128_t)as_u32(a3);
    v2 = (a1->f0x1190_64 >> 38) & 1;
    v3 = (uint32_t)!v2 << 2;
    v4 = *(uint32_u *)(g_14615d888 + v3);
    v5 = *(uint32_u *)(g_14615d890 + v3);
    v6 = (void *)a1 + ((int64_t)a2 << 4);
    v7 = v6 + 4272;
    v8 = *(float_u *)(v6 + 4276);
    if (__builtin_expect(!!(v8 != 0.0f), 1)) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v9 = insert128(xmm8, as_u32((float)(int32_t)(((uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 6.1035156e-5f) << 1) - 1)), 0, 32);
    }
    v12 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3ca3d70a, v4, 0, 4, 2, 3), (uint128_t)v5, 0, 1, 4, 3), 0x3ca3d70a, 0, 1, 2, 4));
    v13 = *(float_u *)v7;
    if (__builtin_expect(!!(v13 != 0.0f), 1)) {
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_146df5b88 = v16;
        v14 = insert128(xmm8, as_u32((float)(int32_t)(((uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v16 & 0x7fff) * 6.1035156e-5f) << 1) - 1)), 0, 32);
    }
    v17 = v_fmuladd32x4(v12, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v9, 0, 4, 2, 3), 0xbf800000, 0, 1, 4, 3), v14, 0, 1, 2, 4), *(uint128_u *)v7);
    if (v2) {
        v18 = 0x3ca3d70a;
    } else {
        v18 = 0;
    }
    v19 = v6 + 4352;
    *(uint128_t *)v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v17, v_shuffle32x4(insert128(v_shuffle32x4(0xbca3d70a, v4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint64_t)v5 ^ 0x8000000080000000, 64, 64), 0xbca3d70a, 0, 1, 2, 4)), v_shuffle32x4(v_shuffle32x4(v18, v4, 0, 4, -1, -1), v18, 0, 1, -1, 4));
    v20 = *(float_u *)(v6 + 4360);
    if (__builtin_expect(!!(v20 != 0.0f), 1)) {
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v22 = *(uint64_u *)&g_146df5b88;
        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        *(uint64_u *)&g_146df5b88 = v23;
        v21 = insert128(xmm8, as_u32((float)(int32_t)(((uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.0517578e-5f) << 1) - 1)), 0, 32);
    }
    v24 = *(float_u *)(v6 + 4356);
    if (__builtin_expect(!!(v24 != 0.0f), 1)) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v26 = *(uint64_u *)&g_146df5b88;
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        *(uint64_u *)&g_146df5b88 = v27;
        v25 = insert128(xmm8, as_u32((float)(int32_t)(((uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v27 & 0x7fff) * 3.0517578e-5f) << 1) - 1)), 0, 32);
    }
    v28 = *(float_u *)v19;
    if (__builtin_expect(!!(v28 != 0.0f), 1)) {
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else {
        v30 = *(uint64_u *)&g_146df5b88;
        v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
        *(uint64_u *)&g_146df5b88 = v31;
        v29 = insert128(xmm8, as_u32((float)(int32_t)(((uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.0517578e-5f) << 1) - 1)), 0, 32);
    }
    v32 = (uint128_t)as_u32(a3 * 0.03f);
    *(uint128_t *)v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v12, 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v25, 0, 4, 2, 3), v21, 0, 1, 4, 3), v29, 0, 1, 2, 4), *(uint128_u *)v19), u128(0xbcf5c28fbca3d70a, 0xbcf5c28fbcf5c28f)), u128(0x3cf5c28f3ca3d70a, 0x3cf5c28f3cf5c28f));
    a1->f0x1150_8 = 1;
    return;
}
