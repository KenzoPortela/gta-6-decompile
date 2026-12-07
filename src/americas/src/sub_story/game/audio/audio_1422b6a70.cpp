#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b6a70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b6180.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457176e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848230.h"
#include "americas/src/sub_story/game/audio/audio_14597f1c0.h"

void sub_1422b6a70(struct s_1422b6a70_0 *a1)
{
    void *v1;
    struct class_1461a3e80 *v2, *v3, *v4, *v5, *v6, *v7;
    float v8;
    uint128_t v9;
    uint32_t v10;

    a1->f0x8_32 = 0;
    ((struct class_1461a3e80 *)(a1->f0x0_64))->sub_14597f1c0();
    a1->f0xe0_32 = 0;
    a1->f0xf0_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    sub_1422b71f0(a1);
    v1 = ((char *)((void *)a1)) + 16;
    sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x18_64)), 0);
    sub_141208cd0(((struct s_14052fd40_0 *)(v1)), 0, 0);
    v2 = (struct class_1461a3e80 *)a1->f0x0_64;
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v2)) + 600)), v2->f0x1a8_32);
    v3 = (struct class_1461a3e80 *)a1->f0x0_64;
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v3)) + 664)), v3->f0x1a4_32);
    v4 = (struct class_1461a3e80 *)a1->f0x0_64;
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)v4)) + 904)), v4->f0x1ac_32);
    sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 888)), 255, 0);
    v5 = (struct class_1461a3e80 *)a1->f0x0_64;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(v5->f0x370_64)), v5->f0x1d0_32);
    v6 = (struct class_1461a3e80 *)a1->f0x0_64;
    if (v6->f0x22a_8 == 1) {
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 64)), 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x48_64)), 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 688))), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 680)), 0, 0);
        v6 = (struct class_1461a3e80 *)a1->f0x0_64;
    }
    if (v6->f0x231_8 == 0 && v6->f0x230_8 == 0) {
        if (v6->f0x21f_8 == 1) {
            sub_1405915e0(((struct s_14052fd70_32 *)(v6->f0x3f0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 1000)), 255, 0);
            v7 = (struct class_1461a3e80 *)a1->f0x0_64;
            v8 = f32_fma(v7->f0x1b8_f32 * 432.0f, v7->f0x1b4_f32, -4.0f);
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0xc0800000, as_u32(f32_min_x86(-4.0f + v7->f0x1c4_f32, v8)), 0, 32);
            v7->f0x1dc_32 = v9;
            sub_141a2e8b0(((struct s_14052fd70_32 *)(v7->f0x3f0_64)), v9);
            v6 = (struct class_1461a3e80 *)a1->f0x0_64;
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(v6->f0x270_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 616)), 0, 0);
        v6 = (struct class_1461a3e80 *)a1->f0x0_64;
    }
    if (v6->f0x230_8 == 0) {
        sub_1405915e0(((struct s_14052fd70_32 *)(v6->f0x3e0_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(a1->f0x0_64 + 984)), 0, 0);
        v6 = (struct class_1461a3e80 *)a1->f0x0_64;
    }
    if (v6->f0x21e_8 == 1) {
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 112)), 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x78_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 176)), 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0xb8_64)), 0);
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 128)), 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x88_64)), 0);
        v6 = (struct class_1461a3e80 *)a1->f0x0_64;
    }
    v10 = v6->f0x1d4_32;
    v6->f0x1c8_32 = v6->f0x1cc_32;
    v6->f0x1d0_32 = v10;
    v6->f0x1d8_32 = v6->f0x1dc_32;
    v6->f0x1e4_32 = v6->f0x1e8_32;
    return;
}

void sub_1422b6d20(struct s_1422b6d20_0 *a1)
{
    uint32_t v1;

    ((struct class_1461a3e80 *)(a1->f0x0_64))->sub_14597f1c0();
    v1 = a1->f0x8_32 - 1;
    if (v1 > 5) {
        a1->f0x8_32 = 0;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1422b71f0(a1);
        sub_1422b7230(a1);
        break;
    case 1:
        if (*(uint8_t *)(a1->f0x0_64 + 561) == 0) {
            sub_1422b72e0(a1);
        }
        break;
    case 2:
        sub_1422b7190(a1);
        break;
    case 3:
        sub_1422b71c0(a1);
        break;
    case 4:
        sub_1422b7310(a1);
        break;
    case 5:
        sub_1422b7340(a1);
        break;
    default:
        __unreachable();
    }
    a1->f0x8_32 = 0;
    return;
}

void sub_1422b6db0(struct s_1422b6db0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    ((struct class_1461a3e80 *)(a1->f0x0_64))->sub_14597f1c0();
    v1 = a2 - 1;
    if (v1 > 5) {
        a1->f0x8_32 = a2;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1422b6e80(a1);
        break;
    case 1:
        if (*(uint8_t *)(a1->f0x0_64 + 554) == 1) {
            sub_1422b6fc0(a1);
        }
        break;
    case 2:
        sub_141a2e8b0(((struct s_14052fd70_32 *)(a1->f0x18_64)), a1->f0x11c_32);
        sub_1422b6e40(a1);
        break;
    case 3:
        sub_1422b7010(a1);
        break;
    case 4:
        sub_1422b7040(a1);
        break;
    case 5:
        sub_1422b7100(a1);
        break;
    default:
        __unreachable();
    }
    a1->f0x8_32 = a2;
    return;
}

void sub_1422b6e40(struct s_1422b6e40_0 *a1)
{
    struct s_1422b6e40_32 *v1;
    uint32_t v2;

    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 48)), *(uint32_u *)(a1->f0x0_64 + 412));
    v1 = (struct s_1422b6e40_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0xe0_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b6e80(struct s_1422b6e80_0 *a1)
{
    struct s_1422b6e80_32 *v1, *v7;
    struct s_144e36e50_0 *v2;
    float v3, v4, v6, v9;
    uint128_t v5;
    uint32_t v8;

    if (a1->f0xf4_32 == 0) {
        v1 = (struct s_1422b6e80_32 *)a1->f0x0_64;
        v1->f0x204_8 = v1->f0x204_8 + 1;
        sub_145848230(v1);
    } else {
        a1->f0xf4_32 = 0;
        sub_1422b6a70(a1);
    }
    v2 = (struct s_144e36e50_0 *)a1->f0x18_64;
    v3 = *(float_u *)(a1->f0x0_64 + 440) * 432.0f;
    v4 = v3 + -432.0f;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < -540.0f), u128(0xc4070000c4070000, 0xc4070000c4070000), (uint128_t)as_u32(f32_min_x86(0.0f, v4)));
    a1->f0x11c_32 = v5;
    sub_141a2e8b0(v2, v5);
    v6 = v3 + -3.0f;
    sub_141a2e8b0(((struct s_14052fd70_32 *)(*(uint64_u *)(a1->f0x0_64 + 992))), v6);
    v7 = (struct s_1422b6e80_32 *)a1->f0x0_64;
    v7->f0x1e8_f32 = v6;
    v8 = *(uint32_u *)&g_14a943768;
    a1->f0xf0_32 = v8 + (v8 == 0);
    v9 = 543.0f - v3 + v7->f0x1d4_f32;
    if (3.0f >= f32_max_x86(as_f32((uint32_t)(insert128(0x4407c000, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
        sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)v7)) + 888)), 0, 0); return;
    }
    return;
}

void sub_1422b6fc0(struct s_1422b6fc0_0 *a1)
{
    struct s_1422b6fc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b6fc0_32 *)a1->f0x0_64;
    if (v1->f0x22c_8 == 1) {
        sub_140db5dc0(((struct s_14052fd70_32 *)(v1->f0x2a0_64)), 1.0f);
        v1 = (struct s_1422b6fc0_32 *)a1->f0x0_64;
    }
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0x100_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b7010(struct s_1422b7010_0 *a1)
{
    struct s_1422b7010_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b7010_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0xe8_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b7040(struct s_1422b7040_0 *a1)
{
    struct s_1422b7040_32 *v1, *v2;
    struct s_144e36e50_0 *v3;
    float v4, v6, v10;
    uint128_t v5, v7, v8, v9;
    uint32_t v11;

    if (a1->f0x10c_32 == 0) {
        v1 = (struct s_1422b7040_32 *)a1->f0x0_64;
        v1->f0x204_8 = v1->f0x204_8 + 1;
        sub_145848230(v1);
    } else {
        a1->f0x10c_32 = 0;
        sub_1422b6a70(a1);
    }
    v2 = (struct s_1422b7040_32 *)a1->f0x0_64;
    v3 = (struct s_144e36e50_0 *)a1->f0xb8_64;
    v4 = 540.0f + v2->f0x1d0_f32;
    v5 = insert128(0x44070000, as_u32(v4), 0, 32);
    v6 = v2->f0x1e4_f32;
    v7 = (uint32_t)-(int32_t)(v6 < v4);
    if (v2->f0x230_8 != 0) {
        v8 = (uint128_t)as_u32(v6 + 3.0f);
    } else {
        v8 = v5;
    }
    v9 = v_select32x4(v7, v8, v5);
    v10 = as_f32((uint32_t)v9) - a1->f0x120_f32;
    sub_1422b6180(v3, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < -540.0f), 0, 32), u128(0xc4070000c4070000, 0xc4070000c4070000), insert128(0x44070000, as_u32(f32_min_x86(540.0f, v10)), 0, 32)));
    v11 = *(uint32_u *)&g_14a943768;
    a1->f0x108_32 = v11 + (v11 == 0);
    return;
}

void sub_1422b7100(struct s_1422b7100_0 *a1)
{
    struct s_1422b7100_32 *v1;
    float v2;
    uint32_t v3;

    if (a1->f0x114_32 == 0) {
        v1 = (struct s_1422b7100_32 *)a1->f0x0_64;
        v1->f0x204_8 = v1->f0x204_8 + 1;
        sub_145848230(v1);
    } else {
        a1->f0x114_32 = 0;
        sub_1422b6a70(a1);
    }
    v2 = 540.0f + *(float_u *)(a1->f0x0_64 + 464) - a1->f0x124_f32;
    sub_1422b6180(((struct s_14052fd70_32 *)(a1->f0x88_64)), v_select32x4(insert128(0x44070000, (uint32_t)-(int32_t)(v2 < -540.0f), 0, 32), u128(0xc4070000c4070000, 0xc4070000c4070000), insert128(0x44070000, as_u32(f32_min_x86(540.0f, v2)), 0, 32)));
    v3 = *(uint32_u *)&g_14a943768;
    a1->f0x110_32 = v3 + (v3 == 0);
    return;
}

void sub_1422b7190(struct s_1422b7190_0 *a1)
{
    struct s_1422b7190_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b7190_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0xe4_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b71c0(struct s_1422b71c0_0 *a1)
{
    struct s_1422b71c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b71c0_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0xec_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b71f0(struct s_1422b71f0_0 *a1)
{
    struct s_1422b71f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1422b71f0_32 *)a1->f0x0_64;
    v2 = v1->f0x204_8;
    v1->f0x204_8 = v2 - 1;
    if (v2 == 1) {
        sub_1457176e0(v1);
    }
    a1->f0xf8_64 = 0;
    return;
}

void sub_1422b7230(struct s_1422b7230_0 *a1)
{
    struct s_1422b7230_32 *v1, *v2;
    float v3;
    uint32_t v4;

    if (a1->f0xf0_32 == 0) {
        v1 = (struct s_1422b7230_32 *)a1->f0x0_64;
        v1->f0x204_8 = v1->f0x204_8 + 1;
        sub_145848230(v1);
    } else {
        a1->f0xf0_32 = 0;
        sub_1422b6a70(a1);
    }
    v2 = (struct s_1422b7230_32 *)a1->f0x0_64;
    v3 = f32_fma(v2->f0x1b8_f32 * 432.0f, v2->f0x1b4_f32, -4.0f);
    v2->f0x1dc_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(-4.0f + v2->f0x1c4_f32, v3));
    sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)v2)) + 888)), 255, 0);
    v4 = *(uint32_u *)&g_14a943768;
    a1->f0xf4_32 = v4 + (v4 == 0);
    return;
}

void sub_1422b72e0(struct s_1422b72e0_0 *a1)
{
    struct s_1422b72e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b72e0_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0x104_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b7310(struct s_1422b7310_0 *a1)
{
    struct s_1422b7310_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b7310_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0x10c_32 = v2 + (v2 == 0);
    return;
}

void sub_1422b7340(struct s_1422b7340_0 *a1)
{
    struct s_1422b7340_32 *v1;
    uint32_t v2;

    v1 = (struct s_1422b7340_32 *)a1->f0x0_64;
    v1->f0x204_8 = v1->f0x204_8 + 1;
    sub_145848230(v1);
    v2 = *(uint32_u *)&g_14a943768;
    a1->f0x114_32 = v2 + (v2 == 0);
    return;
}
