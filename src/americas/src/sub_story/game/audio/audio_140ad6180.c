#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ad6180.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140ad6160.h"

int32_t sub_140ad6180(struct s_140ad6180_0 *a1, int32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v5;
    bool v4;

    v1 = a1->f0x28_8;
    v2 = *(uint32_u *)&g_14a943768;
    v3 = *(uint32_u *)&g_14ab73138;
    v4 = v1 != 0;
    if (__builtin_expect(!!((int32_t)((v4 ? v3 : v2) - *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16)) < a2), 1)) {
        return v3;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return sub_140ad61e0(a1);
    }
    a1->f0x24_32 = 1;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = v3 + (v3 == 0);
        a1->f0x14_32 = v5;
        return v5;
    }
    a1->f0x10_32 = v2 + (v2 == 0);
    return v3;
}

int8_t sub_140ad61e0(struct s_140ad61e0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x1c_32 + 1;
    v2 = v1 != a1->f0x4_32 ? v1 : 0;
    a1->f0x1c_32 = v2;
    return ((int8_t (*)(FD_ANYARGS))sub_140ad63d0)(a1, (uint8_t)v2);
}

uint64_t sub_140ad6200(struct s_140ad6200_0 *a1, struct s_140ad6200_1 *a2)
{
    uint128_t xmm1;
    uint8_t v1;
    float v2, v4;
    uint128_t v3, v8, v13, v14;
    uint32_t v5, v6, v9, v10, v16;
    uint64_t v7, v15;
    int32_t v11, v12;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x28_8;
    v2 = (float)(int32_t)(*(uint32_u *)(v1 != 0 ? (uint64_t)&g_14ab73138 : (uint64_t)&g_14a943768) - *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16)) / (float)(int32_t)a2->f0x8_32;
    v3 = insert128(xmm1, as_u32(v2), 0, 32);
    if (v2 > 1.0f) {
        return sub_140ad61e0(a1);
    }
    v4 = v2 + -1.0f;
    if (!(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
        v5 = a1->f0x4_32;
        v6 = a1->f0x1c_32 + 1;
        v7 = sub_140ad6160(v5, a1->f0x8_64, v6 != v5 ? v6 : 0);
        if (v7 != 0) {
            sub_140ad63c0(a2->f0x0_32, &local_3c);
            sub_140ad63c0(*(uint32_u *)v7, &local_40);
            v8 = sub_140427cb0(v3, a2->f0xc_32);
            v9 = local_40;
            v10 = local_3c;
            v11 = v10 >> 24;
            v12 = v10 & 0xff;
            v13 = (uint32_t)v8;
            v14 = v_lshrv32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v15 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v14)), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_sitof32x4(v14))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            v16 = (uint32_t)v15 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v8), (float)(int32_t)((v9 >> 24) - v11), (float)v11)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v8), (float)(int32_t)((v9 & 0xff) - v12), (float)v12)) & 0xff));
            a1->f0x18_32 = (uint32_t)(v15 >> 32) | v16;
            v7 = v16;
        }
        return v7;
    }
    return sub_140ad61e0(a1);
}

int8_t sub_140ad63c0(uint32_t a1, void *a2)
{
    return sub_14047e790(*(uint64_u *)&g_149e24db8, a2, a1);
}

int8_t sub_140ad63d0(struct s_140ad63d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = sub_140ad6160(a1->f0x4_32, a1->f0x8_64, a1->f0x1c_32);
    a1->f0x24_32 = 0;
    sub_140ad63c0(*(uint32_u *)v1, &local_14);
    a1->f0x18_32 = local_14;
    v2 = a1->f0x28_8;
    v3 = *(uint32_u *)(v2 != 0 ? (uint64_t)&g_14ab73138 : (uint64_t)&g_14a943768);
    *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 16) = v3 + (v3 == 0);
    return v2;
}
