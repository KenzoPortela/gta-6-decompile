#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400f02a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e5e0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

float sub_144f7c510(struct s_1400f0100_0 *a1, struct s_144f7c510_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5, v12, v14;
    float v7, v9, v10;
    uint128_t v8, v13;
    bool v11;
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[16];
    uint8_t local_248[512];

    *(ptr_u *)&local_258[8] = local_248;
    *(uint64_u *)local_258 = 64;
    sub_1400f0100(a1, a2->f0x0_32, local_258);
    v1 = *(uint32_u *)&local_258[4];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a2->f0x8_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = sub_140252c30(a1, v2);
            if (v3 == 0) {
                v4 = v1;
                v3 = 0;
                v5 = 0;
            } else {
                v5 = sub_144f7c6c0(a1);
                v4 = *(uint32_u *)&local_258[4];
            }
        } else {
            v4 = v1;
            v3 = 0;
            v5 = 0;
        }
        v6 = a2->f0x10_32;
        v7 = 1.0f / (float)(int64_t)(uint64_t)(uint32_t)v4;
        v8 = insert128(0x3f800000, as_u32(v7), 0, 32);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v9 = (float)(int64_t)(uint64_t)(v6 >= (uint32_t)v4 ? (uint32_t)v4 : v6);
            v8 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v9 < v7), 0, 32), v8, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32)))), 0, 32);
        } else {
            v10 = a2->f0xc_f32;
            v11 = !(v10 > 0.0f);
            if ((v11 || 1.0f > v10) && !v11) {
                v8 = insert128(0x3f800000, as_u32(v7 / f32_min_x86(v10, 1.0f)), 0, 32);
            }
        }
        *(uint32_u *)local_298 = a3;
        *(uint64_u *)&local_298[8] = v3;
        *(ptr_u *)&local_298[16] = a1;
        *(uint64_u *)&local_298[24] = v5;
        *(ptr_u *)local_278 = local_298;
        v12 = *(uint64_u *)&local_258[8];
        *(ptr_u *)&local_278[8] = (void *)sub_1437fd820;
        *(ptr_u *)&local_278[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_278[24] = (void *)sub_140004380;
        v13 = sub_144f7c750(v4, v12, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v8)), 0, 32), local_278);
    } else {
        v13 = 0xbf800000;
    }
    *(uint32_u *)&local_258[4] = 0;
    v14 = *(uint64_u *)&local_258[8];
    if (__builtin_expect(!!((uint64_t)local_248 != v14 && v14 != 0), 1)) {
        sub_144d9c130(v14);
    }
    return as_f32((uint32_t)v13);
}

void *sub_144f7c6c0(struct s_144f7c6c0_0 *a1)
{
    struct s_144f7c6c0_32 *v1;
    void *v2;
    uint32_t local_14;

    v1 = (struct s_144f7c6c0_32 *)sub_144f7c720(a1->f0x8_64);
    if (v1 != NULL) {
        sub_1400f0220(a1, &local_14);
        v2 = (void *)sub_1400f02a0(v1->f0xe0_32, v1->f0xe8_64, local_14);
        if (v2 != NULL) {
            return v2;
        }
    }
    return (void *)&g_148fe62d8;
}

void *sub_144f7c720(uint64_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)((a1 & 0xfffffffffffffff0) + 48);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        return v1 == 3 ? (void *)&g_148fe61e0 : NULL;
    }
    return (void *)&g_14a020cb0;
}

float sub_144f7c750(uint32_t a1, uint64_t a2, uint128_t a3, struct s_144f7c750_3 *a4)
{
    float v1, v2, v3, v4, v5, v10, v11, v12, v13, v16, v17, v18;
    uint128_t v6;
    uint64_t v7, v8, v9;
    bool v14, v15;
    uint32_t v19;
    uint32_t local_e0;
    uint32_t local_dc;

    if (a1 == 0) {
        return -1.0f;
    }
    v1 = 0.0f;
    v2 = 0.0f;
    v3 = 0.0f;
    v4 = 0.0f;
    v5 = 0.0f;
    v6 = 0;
    v7 = (uint64_t)a1 << 3;
    do {
        local_dc = 0xbf800000;
        local_e0 = 0xbf800000;
        v8 = a4->f0x0_64;
        v9 = a4->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(a2, &local_dc, &local_e0);
        } else {
            ((fn_t)v9)(v8, a2, &local_dc, &local_e0);
        }
        v10 = as_f32(local_dc);
        if (0.0f > v10) goto continue_b12;
        v11 = as_f32(local_e0);
        if (0.0f > v11) goto continue_b12;
        v12 = v11 + v10;
        v13 = v12 * v10;
        v14 = f32_unordered(v13, v1);
        if (v13 > v1) {
            v4 = f32_fma(v1, v3, v4);
            v5 = v2 + v5;
            v1 = v13;
            v2 = v12;
            v3 = 1.0f;
        } else if (f32_lessgreater(v13, v1) || v14) {
            v4 = v4 + v13;
            v5 = v5 + v12;
        } else {
            v2 = v2 + v12;
            v3 = v3 + 1.0f;
        }
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), insert128(v6, as_u32(as_f32((uint32_t)v6) + 1.0f), 0, 32), v6);
    continue_b12:
        a2 = a2 + 8;
        v7 = v7 - 8;
    } while (v7 != 0);
    v15 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || v15), 0)) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, v6));
        v17 = f32_min_x86(v3, v16) * (v3 * v1) / (v2 * v16);
        if (__builtin_expect(!!(v5 > 0.0f), 0)) {
            v18 = f32_min_x86(v4 / v5, 1.0f);
        } else {
            v18 = 0.0f;
        }
        v19 = as_u32(f32_fma(v18, 1.0f - v17, v17));
    } else {
        v19 = 0xbf800000;
    }
    return as_f32(v19);
}
