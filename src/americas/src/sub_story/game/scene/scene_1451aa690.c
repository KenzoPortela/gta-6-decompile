#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451aa690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402ea9b0.h"
#include "americas/src/sub_story/game/task/ai_1402eaa20.h"
#include "americas/src/sub_story/game/task/ai_1402eaa90.h"
#include "americas/src/sub_story/game/task/ai_1402eab00.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/camera/camera_14338f7d0.h"
#include "americas/src/sub_story/game/camera/camera_143391720.h"
#include "americas/src/sub_story/game/camera/camera_1433917d0.h"
#include "americas/src/sub_story/game/camera/camera_143391880.h"
#include "americas/src/sub_story/game/camera/camera_143391970.h"
#include "americas/src/sub_story/game/camera/camera_143391a10.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a8b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_1451aa690(struct s_1451aa690_0 *a1)
{
    sub_1451aa6e0(a1->f0x0_64, a1->f0x8_64);
    sub_1451aada0(a1->f0x0_64);
    sub_1451ab0a0(a1->f0x0_64, a1->f0x8_64);
    sub_1451aaaf0(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 24));
    sub_1451aa8d0(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 24)); return;
}

void sub_1451aa6e0(struct s_1451aa6e0_0 *a1, struct s_1451aa6e0_1 *a2)
{
    struct s_1451aa6e0_32 *v1;
    float v2, v3, v8;
    bool v4;
    struct s_1451aa6e0_33 *v5;
    struct s_1451aa6e0_34 *v6;
    uint128_t v7;
    struct s_1451aa6e0_36 *v9;
    int16_t v10, v14;
    uint8_t v11, v15;
    struct s_1451aa6e0_37 *v12;
    uint32_t v13, v17;
    struct s_1451aa6e0_38 *v16;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[48];

    v1 = (struct s_1451aa6e0_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x484_f32 * 5.0f;
    v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        return;
    }
    v5 = (struct s_1451aa6e0_33 *)sub_1451ab4a0(a2->f0x18_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1451aa6e0_34 *)sub_14405a8b0(v5->f0x10_32);
    if (v6 == NULL) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v7);
    v8 = v6->f0x4_f32;
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return;
    }
    v9 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
    v10 = v9->f0x252_16;
    if (v10 != -1) {
        v11 = a1->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_58[4] = 0;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = 165;
        *(uint32_u *)&local_58[24] = v6->f0x0_32;
        *(ptr_u *)&local_58[32] = a1;
        *(uint32_u *)&local_58[40] = v10;
        *(float_u *)&local_58[44] = v3;
        ((void (*)(FD_ANYARGS))sub_143391a10)(local_58, __noarg);
        v9 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
    }
    v14 = v9->f0x254_16;
    if (v14 != -1) {
        v15 = a1->f0x30_8;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = (uint32_t)(((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_58 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_58[4] = 0;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = 166;
        *(uint32_u *)&local_58[24] = v6->f0x0_32;
        *(ptr_u *)&local_58[32] = a1;
        *(uint32_u *)&local_58[40] = v14;
        *(float_u *)&local_58[44] = v3;
        ((void (*)(FD_ANYARGS))sub_143391a10)(local_58, __noarg);
    }
    return;
}

void sub_1451aa8d0(struct s_1451aa8d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v21;
    struct s_1451aa8d0_32 *v2;
    struct s_1451aa8d0_33 *v3;
    struct s_1451aa8d0_34 *v4;
    uint64_t v5;
    uint128_t v6, v9, v12, v13, v14, v16, v17, v18, v19, v22;
    float v7, v15, v20;
    uint8_t v10;
    struct s_1451aa8d0_35 *v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1451aa8d0_32 *)sub_144db7a10(v1);
    v3 = (struct s_1451aa8d0_33 *)sub_1451ab4a0(a2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1451aa8d0_34 *)sub_1451aaae0(v3->f0x18_32);
    }
    v5 = sub_14515d910(v1);
    if (v4 == NULL || v2 == NULL || v5 == 0) {
        return;
    }
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, local_78);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_78, 0,   &v6);
    v7 = v4->f0xc_f32;
    if (!(as_f32((uint32_t)v6) > v7 * v7) && (v2->f0x224_8 & 4) != 0 && v2->f0x3b4_32 == 2) {
        sub_144fae500(v2, &local_98);
        sub_144e40a00(v2, &local_a8);
        v8 = v4->f0x4_32;
        if (v8 != 0) {
            v9 = local_a8;
            v10 = a1->f0x30_8;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
            v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32(rsqrtss((uint32_t)v14));
            v16 = local_98;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32(rsqrtss((uint32_t)v19));
            v21 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_68 = (((uint32_t)v10 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_68[4] = 0;
            *(uint64_u *)&local_68[8] = 0;
            *(uint64_u *)&local_68[16] = 189;
            *(uint32_u *)&local_68[24] = v8;
            *(ptr_u *)&local_68[32] = a1;
            v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
            *(uint32_u *)&local_68[40] = (uint32_t)sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32), v4->f0x10_32, v4->f0x14_32);
            *(uint32_u *)&local_68[44] = (uint32_t)sub_144e8f130(v22, v4->f0x18_32, v4->f0x1c_32);
            sub_143391720(local_68);
        }
    }
    return;
}

uint64_t sub_1451aaae0(uint32_t a1)
{
    return sub_1402ea9b0(a1);
}

void sub_1451aaaf0(struct s_1451aaaf0_0 *a1, uint32_t a2)
{
    struct s_1451aaaf0_32 *v1;
    struct s_1451aaaf0_33 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7, v10, v12, v15, v16, v17, v18;
    float v8, v9, v11, v13, v19, v20;
    uint64_t v14;
    uint8_t v21;
    struct s_1451aaaf0_34 *v22;
    uint32_t v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[56];

    v1 = (struct s_1451aaaf0_32 *)sub_1451ab4a0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1451aaaf0_33 *)sub_1451aad90(v1->f0x4_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x0_32 == 0) {
        return;
    }
    v3 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_144e40a00(v3, &local_98);
        v5 = local_98;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    }
    if (v2->f0x8_f32 > as_f32((uint32_t)v4)) {
        return;
    }
    v10 = *(uint128_t *)((void *)a1 + 112);
    local_b8 = v10;
    sub_144dc3790(&local_b8, local_88);
    v11 = *(float_u *)&local_88[8];
    if (v2->f0x10_f32 > v11) {
        return;
    }
    local_c8 = v10;
    sub_144dc3790(&local_c8, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v12);
    v13 = v2->f0x4_f32;
    if (as_f32((uint32_t)v12) > v13 * v13) {
        return;
    }
    v14 = sub_145148c90(a1->f0x9c_32);
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = *(uint128_t *)(v14 + 368);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    }
    v21 = a1->f0x30_8;
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
    v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_88 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_88[4] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 188;
    *(uint32_u *)&local_88[24] = v2->f0x0_32;
    *(ptr_u *)&local_88[32] = a1;
    *(uint32_u *)&local_88[40] = 0xffffffff;
    *(uint32_u *)&local_88[44] = (uint32_t)sub_144e8f130(v4, v2->f0x8_32, v2->f0xc_32);
    *(uint32_u *)&local_88[48] = (uint32_t)sub_144e8f130(v11, v2->f0x10_32, v2->f0x14_32);
    *(uint32_u *)&local_88[52] = (uint32_t)sub_144e8f130(v15, v2->f0x18_32, v2->f0x1c_32);
    sub_1433917d0(local_88);
    return;
}

uint64_t sub_1451aad90(uint32_t a1)
{
    return sub_1402eaa20(a1);
}

void sub_1451aada0(struct s_1451aada0_0 *a1)
{
    struct s_1451aada0_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v10, v11, v20;
    uint128_t v6, v9, v12, v13, v14, v15, v17;
    float v7, v16;
    int16_t v8;
    uint8_t v18;
    struct s_1451aada0_33 *v19;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[116];
    uint8_t local_e8[16];

    v1 = (struct s_1451aada0_32 *)a1->f0x20_64;
    if (v1->f0x158_16 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v1->f0x150_64 + v2 * 48;
        v4 = *(uint32_u *)v3;
        v5 = 257;
        do {
            if (!((v4 >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b9;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v5 << 1) + 182) == 0xffff) goto continue_b9;
            local_188 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_188, local_e8);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_e8, 0,   &v6);
            v7 = *(float_u *)(v3 + 32);
            if (as_f32((uint32_t)v6) > v7 * v7) goto continue_b9;
            v8 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + (v2 << 1) + 696);
            if (v8 != -1) {
                v9 = *(uint128_t *)(v3 + 16);
                v10 = *(uint32_u *)(v3 + 40);
                v11 = *(uint32_u *)(v3 + 36);
                sub_144e40a00(sub_144db7a10(a1->f0x9c_32), &local_178);
                v12 = local_178;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32(rsqrtss((uint32_t)v15));
                v17 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32), v11, v10);
                v18 = a1->f0x30_8;
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_168 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_168[4] = 0;
                *(uint64_u *)&local_168[8] = 0;
                *(uint64_u *)&local_168[16] = v5;
                *(uint32_u *)&local_168[24] = *(uint32_u *)(v3 + 4);
                *(ptr_u *)&local_168[32] = a1;
                *(uint32_u *)&local_168[40] = v8;
                *(uint64_u *)&local_168[48] = 0x3f800000;
                *(uint64_u *)&local_168[56] = 0;
                *(uint64_u *)&local_168[64] = 0x3f80000000000000;
                *(uint64_u *)&local_168[72] = 0;
                *(uint64_u *)&local_168[80] = 0;
                *(uint64_u *)&local_168[88] = 0x3f800000;
                *(uint128_t *)&local_168[96] = v9;
                *(uint32_u *)&local_168[112] = v17;
                ((void (*)(FD_ANYARGS))sub_143391970)(local_168, 0);
            }
        continue_b9:
            v5 = v5 + 1;
        } while (v5 != 281);
        v2 = v2 + 1;
        if (v2 >= v1->f0x158_16) break;
    }
    return;
}

void sub_1451ab0a0(struct s_1451ab0a0_0 *a1, struct s_1451ab0a0_1 *a2)
{
    uint64_t v1, v12, v15, v22;
    uint32_t v2, v5, v14, v27;
    struct s_1451ab0a0_32 *v3;
    uint8_t v4, v7, v9, v11, v24;
    struct s_1451ab0a0_34 *v6;
    struct s_1451ab0a0_35 *v8;
    struct s_1451ab0a0_36 *v10;
    uint128_t v13, v26, v28, v30, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v16, v17, v18, v25, v35;
    struct s_1451ab0a0_37 *v19;
    int32_t v20, v29;
    void *v21, *v33;
    struct s_1451ab0a0_38 *v23;
    bool v31;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = sub_1451ab4a0(a2->f0x18_32);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1451ab0a0_32 *)sub_1451ab4b0(v2);
    if (v3 == NULL || v3->f0x0_8 != 1) {
        return;
    }
    v4 = a1->f0xfa_8;
    if ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v4) - 12) < 3) {
        v5 = a1->f0x9c_32;
        v6 = (struct s_1451ab0a0_34 *)sub_1450572a0(v5);
        if (v6 != NULL) {
            v7 = (v6->f0x10_8 & 4) >> 2;
        } else {
            v7 = 0;
        }
        v8 = (struct s_1451ab0a0_35 *)sub_144db7a10(v5);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = (v8->f0x222_8 & 8) >> 3;
        }
        if ((v7 | v9) != 1) {
            return;
        }
        v10 = (struct s_1451ab0a0_36 *)sub_144e24640(v5);
        v11 = 1;
        if (v10 != NULL) {
            if ((v10->f0x78d_8 & 0xa0) != 0) {
                return;
            }
        }
    } else if (v4 == 1) {
        v12 = sub_1414dc350(a1->f0x9c_32);
        v11 = (uint8_t)v12 ^ 1;
    } else {
        if ((uint8_t)(v4 - 9) >= 3) {
            return;
        }
        if ((uint8_t)sub_1402eab70(*(uint32_u *)(a1->f0x20_64 + 92)) == 0) {
            return;
        }
        v11 = 1;
    }
    v13 = sub_143391880(a1, v3);
    v14 = a1->f0x9c_32;
    v15 = sub_145148c90(v14);
    if (v15 == 0) {
        v16 = 0.0f;
        v17 = as_f32((uint32_t)v13);
        v18 = 0.0f;
    } else {
        v19 = (struct s_1451ab0a0_37 *)sub_144ebbf10(v14);
        if (v19 == NULL) {
            v16 = 0.0f;
            v17 = as_f32((uint32_t)v13);
            v18 = 0.0f;
        } else {
            v20 = v19->f0x2c4_32;
            v21 = (void *)(v15 + 32);
            v22 = sub_140cd8110((uint32_t)v20, v19->f0x2c8_64, 0);
            v23 = (struct s_1451ab0a0_38 *)((void * (*)(FD_ANYARGS))sub_145056fe0)(v21, (uint32_t)v22, 0);
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v25 = v23->f0x0_f32;
                if (v25 != 0.0f) {
                    v24 = v23->f0xc_f32 > 0.0f;
                } else {
                    v24 = 0;
                }
            }
            if (v20 < 1) {
                v26 = 0;
            } else {
                v27 = 0;
                v26 = 0;
                do {
                    v28 = sub_145057030(v19, v27);
                    v26 = insert128(v26, as_u32(f32_fma(as_f32((uint32_t)v28), v3->f0x64_f32, as_f32((uint32_t)v26))), 0, 32);
                    v29 = v27 + 1;
                    v27 = v29;
                } while ((int32_t)v27 < (int32_t)v19->f0x2c4_32);
            }
            v30 = (uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v13));
            v31 = v24 != 0;
            if (v31) {
                v32 = v13;
            } else {
                v32 = insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v13)), 0, 32);
            }
            v17 = as_f32((uint32_t)v_select32x4(v30, v13, v32));
            if (v31) {
                v16 = as_f32((uint32_t)v26);
                v18 = as_f32((uint32_t)v26);
            } else {
                v16 = as_f32((uint32_t)v26);
                v18 = 0.0f;
            }
        }
    }
    if (v11 != 0 && v3->f0x5c_f32 > v16) {
        if (v3->f0x54_f32 > v17) {
            return;
        }
    }
    v33 = (void *)a1 + 112;
    local_f8 = *(uint128_t *)v33;
    sub_144dc3790(&local_f8, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v34);
    v35 = v3->f0x2c_f32;
    if (!(as_f32((uint32_t)v34) > v35 * v35)) {
        v36 = *(uint128_t *)v33;
        v37 = *(uint128_t *)((void *)a1 + 64);
        v38 = *(uint128_t *)((void *)a1 + 80);
        v39 = *(uint128_t *)((void *)a1 + 96);
        v40 = v3->f0x38_32;
        v41 = v3->f0x48_32;
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v36);
        v44 = v3->f0x30_32;
        v45 = v3->f0x34_32;
        v46 = v3->f0x40_32;
        v47 = v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43)));
        v48 = v3->f0x44_32;
        local_c8 = v47;
        local_b8 = v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v47)));
        sub_14338f7d0(&local_c8, &local_b8, a1, 0, v17, v18, v3);
        if (v3->f0x50_8 == 1) {
            v49 = v3->f0x34_32;
            v50 = v3->f0x38_32;
            v51 = v3->f0x30_32;
            v52 = v3->f0x48_32;
            v53 = v3->f0x44_32;
            v54 = v_fneg32x4(v37);
            v55 = v_fmuladd32x4(v54, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v43)));
            v56 = v3->f0x40_32;
            local_e8 = v55;
            local_d8 = v_fadd32x4(v55, v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v38, v_shuffle32x4(v53, v53, 0, 0, 0, 0)))));
            sub_14338f7d0(&local_e8, &local_d8, a1, 1, v17, v18, v3);
        }
    }
    return;
}

uint64_t sub_1451ab4a0(uint32_t a1)
{
    return sub_1402eaa90(a1);
}

uint64_t sub_1451ab4b0(uint32_t a1)
{
    return sub_1402eab00(a1);
}
