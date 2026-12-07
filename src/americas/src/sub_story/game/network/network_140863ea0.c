#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_140bf7f80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c8eea0.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4af0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"

void sub_140863ea0(struct s_140863ea0_0 *a1, struct s_140863ea0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint128_t xmm3;
    float v1, v9, v10;
    uint64_t v2, v8, v11, v12;
    uint32_t v3;
    void *v4, *v5;
    uint128_t v6, v7;
    struct s_1452dfd90_0 *v13;
    uint32_t local_74;
    uint64_t local_70;

    local_74 = 0xbf800000;
    local_70 = 0;
    sub_140864550(a1, &local_70, &local_74);
    v1 = as_f32(local_74);
    v2 = local_70;
    if (v2 != 0) {
        v3 = 1;
    } else {
        v3 = a1->f0x354_32;
    }
    v4 = (void *)a1 + 296;
    a1->f0x390_8 = v1 >= 0.0f ? 1 : v3;
    sub_140bf8360(v4, v2);
    sub_140a22250(v4, a2);
    sub_140864100(v4, a3);
    a1->f0x1db_8 = 0;
    sub_140864240(v4, (uint8_t)a3, __noarg, xmm3);
    sub_140864630(v4, 1.0f, a1->f0x354_8, __noarg);
    v5 = (void *)a1 + 480;
    a1->f0x154_64 = 0;
    a1->f0x15c_32 = 0;
    sub_140bf8360(v5, v2);
    sub_140a22250(v5, a2);
    sub_140864100(v5, a3);
    a1->f0x293_8 = 1;
    sub_140864240(v5, (uint8_t)a3, __noarg, __noarg);
    sub_140864630(v5, 1.0f, a1->f0x354_8, __noarg);
    a1->f0x20c_64 = 0;
    a1->f0x214_32 = 0;
    if (a2 != NULL) {
        if (a4 != 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = a2->f0x48_f32;
            v10 = (a2->f0x4c_f32 - v9) * 3.051851e-5f;
            v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v6 = insert128(__clobbered_xmm3, as_u32(f32_fma(v10, (float)(int32_t)((uint32_t)v11 & 0x7fff), v9)), 0, 32);
            v7 = insert128(__clobbered_xmm3, as_u32(f32_fma(v10, (float)(int32_t)((uint32_t)v12 & 0x7fff), v9)), 0, 32);
        }
        if (a1->f0x390_8 != 0) {
            v6 = (uint128_t)as_u32(v1);
            v7 = (uint128_t)as_u32(v1);
        }
        sub_140864130(a1, v6);
        sub_140864110(a1, v7);
    }
    sub_140864490(a1);
    if (a1->f0x328_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v13 = (struct s_1452dfd90_0 *)a1->f0x328_64;
        if (v13 != NULL) {
            sub_1452dfd90(v13, (void *)a1 + 808);
        }
        a1->f0x328_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x348_16 = 0;
    a1->f0x34a_8 = 0;
    a1->f0x34c_8 = 0;
    a1->f0x124_8 = 0;
    return;
}

void sub_140864100(struct s_140864100_0 *a1, uint32_t a2)
{
    a1->f0x18_32 = a2;
    return;
}

void sub_140864110(struct s_1408641f0_0 *a1, float a2)
{
    sub_1408641f0(a1, f32_to_i64_trunc(a2 * 10000.0f)); return;
}

void sub_140864130(struct s_140864130_0 *a1, float a2)
{
    a1->f0x298_f32 = a2;
    sub_140864150(a1, f32_to_i64_trunc(a2 * 10000.0f)); return;
}

void sub_140864150(struct s_140864150_0 *a1, uint32_t a2)
{
    struct s_140864150_32 *v1;
    struct s_14105c540_0 *v2;

    a1->f0x2a4_32 = a2;
    v1 = (struct s_140864150_32 *)sub_1408641a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14105c540_0 *)v1->f0xb8_64;
        if (v2 != NULL) {
            sub_14105c540(v2, a2); return;
        }
    }
    return;
}

void *sub_1408641a0(uint32_t a1)
{
    uint16_t v1;
    struct s_1408641a0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 8) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x88_64 + v2->f0x80_64);
        }
    }
    return NULL;
}

void sub_1408641f0(struct s_1408641f0_0 *a1, uint32_t a2)
{
    struct s_1408641f0_32 *v1;
    struct s_14105c540_0 *v2;

    a1->f0x2a8_32 = a2;
    v1 = (struct s_1408641f0_32 *)sub_1408641a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14105c540_0 *)v1->f0xe8_64;
        if (v2 != NULL) {
            sub_14105c540(v2, a2); return;
        }
    }
    return;
}

void sub_140864240(struct s_140864240_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    int64_t v1;
    struct s_140864240_32 *v2;
    v256_t v3, v6, v7, v10;
    uint128_t v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v11;
    uint32_t local_1c;

    sub_140864c10(a1, &local_1c, a3, a4);
    *(uint128_u *)((void *)a1 + 28) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(local_1c)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v1 = a1->f0x10_64;
    v2 = (struct s_140864240_32 *)sub_1408647f0(a1->f0x0_64, v1);
    a1->f0xb0_16 = 0;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(v256_u *)((void *)a1 + 108) = *(v256_t *)&g_146164920;
        *(v256_u *)((void *)a1 + 140) = *(v256_t *)&g_14615ac80;
        v3 = *(v256_t *)&g_146164940;
        a1->f0x68_8 = 0;
        *(v256_u *)&a1->f0x44_32 = v3;
        v4 = 0x3f800000;
    } else {
        a1->f0x68_8 = (uint8_t)sub_1408643f0(v2->f0xa8_64, (v1 & 0xffffffffffffff00) | v2->f0xb8_8);
        v5 = *(uint128_u *)((void *)v2 + 4);
        v6 = zext256_32(v2->f0xb0_32);
        v7 = zext256_32(v2->f0x18_32);
        *(v256_u *)((void *)a1 + 108) = v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(zext256_128(v5), v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128((uint128_t)v2->f0x1c_64, v5), 0, 5, 2, 6);
        v8 = *(uint128_u *)((void *)v2 + 40);
        v9 = v_shuffle32x4(v8, v8, 3, 0, 1, 2);
        v10 = zext256_32(v2->f0x38_32);
        *(v256_u *)((void *)a1 + 140) = v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v9), zext256_128(v9), 0, 1, 0, 3), zext256_32(v2->f0xb4_32), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128((uint128_t)v2->f0x3c_64, v9), 0, 5, 2, 6);
        v11 = a1->f0xb3_8;
        ((void (*)(FD_ANYARGS))sub_140864810)(v2, v11,   &v12);
        a1->f0x44_32 = v12;
        ((void (*)(FD_ANYARGS))sub_140864830)(v2, v11,   &v13);
        a1->f0x48_32 = v13;
        ((void (*)(FD_ANYARGS))sub_140864890)(v2, v11,   &v14);
        a1->f0x4c_32 = v14;
        ((void (*)(FD_ANYARGS))sub_140864850)(v2, v11,   &v15);
        a1->f0x50_32 = v15;
        ((void (*)(FD_ANYARGS))sub_1408648b0)(v2, v11,   &v16);
        a1->f0x54_32 = v16;
        ((void (*)(FD_ANYARGS))sub_1408648d0)(v2, v11,   &v17);
        a1->f0x58_32 = v17;
        ((void (*)(FD_ANYARGS))sub_140864870)(v2, v11,   &v18);
        a1->f0x5c_32 = v18;
        ((void (*)(FD_ANYARGS))sub_1408648f0)(v2, v11,   &v19);
        a1->f0x60_32 = v19;
        ((void (*)(FD_ANYARGS))sub_140864910)(v2, v11,   &v4);
    }
    a1->f0x64_32 = v4;
    return;
}

int32_t sub_1408643f0(struct s_140864410_0 *a1, uint64_t a2)
{
    if ((uint8_t)a2 == 255) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            return sub_140864410(a1);
        }
        a2 = 0;
    }
    return a2;
}

int8_t sub_140864410(struct s_140864410_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint64_t v3, v5, v7;
    float v4, v8, v10;
    void *v6, *v9, *v11;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = a1->f0x18_f32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = (void *)a1->f0x8_64;
        v7 = 0;
        v8 = v4 * 3.051851e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff);
        for (;;) {
            v9 = v6 + (v7 << 3);
            v10 = *(float_u *)v9;
            if (v10 >= v8) {
                v11 = v9 + 4;
                break;
            }
            v7 = v7 + 1;
            if (v1 == v7) {
                v11 = v6 + 4;
                break;
            }
            v8 = v8 - v10;
        }
        v2 = *(uint8_t *)v11;
    }
    return v2;
}

void sub_140864490(struct s_140864490_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x11c_32;
    if (v1 == -1 || a1->f0x390_8 == 1) {
        sub_140864c80(a1); return;
    }
    a1->f0xe8_f32 = f32_fma((float)(int64_t)(uint64_t)a1->f0x2a4_32, -0.0002f, 1.0f);
    sub_1408652a0(a1, v1);
    if (a1->f0x1d8_8 == 0) {
        if (a1->f0x348_8 == 0) {
            a1->f0x154_32 = a1->f0x2f0_32;
        }
        a1->f0x158_64 = a1->f0x2f4_64;
    }
    if (a1->f0x290_8 == 0) {
        if (a1->f0x349_8 == 0) {
            a1->f0x20c_32 = a1->f0x310_32;
        }
        a1->f0x210_64 = a1->f0x314_64;
    }
    return;
}

void sub_140864550(struct s_140864550_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint32_u *)a3 = 0xbf800000;
    *(uint64_u *)a2 = 0;
    if (__builtin_expect(!!(a1->f0x354_8 == 1), 0)) {
        *(uint64_u *)a2 = a1->f0x360_64;
        v1 = a1->f0x358_32;
    } else {
        v2 = (void *)(sub_1450a16e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 200);
        local_1c = 0;
        if ((uint8_t)sub_140865010(v2, 0x83cc4207, &local_1c) != 0) {
            *(uint64_u *)a2 = sub_140c8eea0(local_1c);
            *(uint32_u *)a3 = 0x3f800000;
        }
        v3 = ((int8_t (*)(FD_ANYARGS))sub_140864e20)(v2, 0xb233d437, &local_20,   &v4);
        if ((uint8_t)v3 == 0) {
            return;
        }
        v5 = (float)(int32_t)local_20 * 0.01f;
        v1 = ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    }
    *(uint32_u *)a3 = v1;
    return;
}

void sub_140864630(struct s_140864630_0 *a1, uint128_t a2, uint8_t a3, uint128_t a4)
{
    void *v1;
    float v2, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    int8_t v3;
    uint128_t v4, v6, v8, v10, v12, v14, v16, v18, v20;

    v1 = (void *)sub_1408647f0(a1->f0x0_64, a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xb1_8 == 0) {
        v2 = a1->f0x30_f32;
        if ((((uint8_t)(v_fcmp_une32x4((uint128_t)a1->f0x2c_32, 0) | v_fcmp_une32x4((uint128_t)a1->f0x34_32, 0)) | a3 | (f32_lessgreater(v2, 0.0f) | f32_unordered(v2, 0.0f))) & 1) == 0) {
            sub_140864240(a1, __noarg, a3, a4); return;
        }
        v3 = a1->f0xb3_8;
        ((void (*)(FD_ANYARGS))sub_140864810)(v1, v3,   &v4);
        v5 = a1->f0x44_f32;
        a1->f0x44_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v4) - v5, v5);
        ((void (*)(FD_ANYARGS))sub_140864830)(v1, v3,   &v6);
        v7 = a1->f0x48_f32;
        a1->f0x48_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v6) - v7, v7);
        ((void (*)(FD_ANYARGS))sub_140864890)(v1, v3,   &v8);
        v9 = a1->f0x4c_f32;
        a1->f0x4c_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v8) - v9, v9);
        ((void (*)(FD_ANYARGS))sub_140864850)(v1, v3,   &v10);
        v11 = a1->f0x50_f32;
        a1->f0x50_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v10) - v11, v11);
        ((void (*)(FD_ANYARGS))sub_1408648b0)(v1, v3,   &v12);
        v13 = a1->f0x54_f32;
        a1->f0x54_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v12) - v13, v13);
        ((void (*)(FD_ANYARGS))sub_1408648d0)(v1, v3,   &v14);
        v15 = a1->f0x58_f32;
        a1->f0x58_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v14) - v15, v15);
        ((void (*)(FD_ANYARGS))sub_140864870)(v1, v3,   &v16);
        v17 = a1->f0x5c_f32;
        a1->f0x5c_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v16) - v17, v17);
        ((void (*)(FD_ANYARGS))sub_1408648f0)(v1, v3,   &v18);
        v19 = a1->f0x60_f32;
        a1->f0x60_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v18) - v19, v19);
        ((void (*)(FD_ANYARGS))sub_140864910)(v1, v3,   &v20);
        v21 = a1->f0x64_f32;
        a1->f0x64_f32 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v20) - v21, v21);
        sub_140864930(a1, a2, a3, a4); return;
    }
    return;
}

void *sub_1408647f0(uint64_t a1, uint64_t a2)
{
    if (a1 == 0) {
        if (a2 == 0) {
            return sub_1435c4af0();
        }
        a1 = a2;
    }
    return (void *)a1;
}

void sub_140864810(void *a1, uint64_t a2)
{
    return;
}

void sub_140864830(void *a1, uint64_t a2)
{
    return;
}

void sub_140864850(void *a1, uint64_t a2)
{
    return;
}

void sub_140864870(void *a1, uint64_t a2)
{
    return;
}

void sub_140864890(void *a1, uint64_t a2)
{
    return;
}

void sub_1408648b0(void *a1, uint64_t a2)
{
    return;
}

void sub_1408648d0(void *a1, uint64_t a2)
{
    return;
}

void sub_1408648f0(void *a1, uint64_t a2)
{
    return;
}

void sub_140864910(void *a1, uint64_t a2)
{
    return;
}

void sub_140864930(struct s_140864930_0 *a1, float a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    struct s_140864930_32 *v1;
    bool v2;
    struct s_140864410_0 *v3;
    uint8_t v4, v6;
    uint32_t v5;
    void *v7;
    uint128_t v8, v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t local_3c;

    v1 = (struct s_140864930_32 *)sub_1408647f0(a1->f0x0_64, a1->f0x10_64);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_140864410_0 *)v1->f0xa8_64;
        v4 = v1->f0xb8_8;
        v5 = (rbp & 0xffffffffffffff00) | v4;
        v6 = a1->f0x68_8;
        a3 = (a3 & 0xffffffffffffff00) | v6;
        if (__builtin_expect(!!((uint8_t)sub_140864bb0(v3, v4, v6) == 0), 0)) {
            a1->f0x68_8 = (uint8_t)sub_1408643f0(v3, v5);
            a3 = __clobbered_r8;
        }
    }
    sub_140864c10(a1, &local_3c, a3, a4);
    v7 = (void *)a1 + 28;
    v8 = *(uint128_u *)v7;
    v9 = (uint128_t)as_u32(a2);
    *(uint128_u *)v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_zext8to32x4(local_3c))), u128(0x3b8080813b808081, 0x3b8080813b808081), v8)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
    if (!v2) {
        v10 = a1->f0x6c_f32;
        v11 = a1->f0x70_f32;
        a1->f0x6c_f32 = f32_fma(a2, v1->f0x4_f32 - v10, v10);
        a1->f0x70_f32 = f32_fma(a2, v1->f0x8_f32 - v11, v11);
        v12 = a1->f0x74_f32;
        a1->f0x74_f32 = f32_fma(a2, v1->f0xc_f32 - v12, v12);
        v13 = a1->f0x78_f32;
        a1->f0x78_f32 = f32_fma(a2, v1->f0x10_f32 - v13, v13);
        v14 = a1->f0x7c_f32;
        a1->f0x7c_f32 = f32_fma(a2, v1->f0xb0_f32 - v14, v14);
        v15 = a1->f0x80_f32;
        a1->f0x80_f32 = f32_fma(a2, v1->f0x18_f32 - v15, v15);
        v16 = a1->f0x84_f32;
        a1->f0x84_f32 = f32_fma(a2, v1->f0x1c_f32 - v16, v16);
        v17 = a1->f0x88_f32;
        a1->f0x88_f32 = f32_fma(a2, v1->f0x20_f32 - v17, v17);
        v18 = a1->f0x8c_f32;
        a1->f0x8c_f32 = f32_fma(a2, v1->f0xb4_f32 - v18, v18);
        v19 = a1->f0x90_f32;
        a1->f0x90_f32 = f32_fma(a2, v1->f0x28_f32 - v19, v19);
        v20 = a1->f0x94_f32;
        a1->f0x94_f32 = f32_fma(a2, v1->f0x2c_f32 - v20, v20);
        v21 = a1->f0x98_f32;
        a1->f0x98_f32 = f32_fma(a2, v1->f0x30_f32 - v21, v21);
        v22 = a1->f0x9c_f32;
        a1->f0x9c_f32 = f32_fma(a2, v1->f0x34_f32 - v22, v22);
        v23 = a1->f0xa0_f32;
        a1->f0xa0_f32 = f32_fma(a2, v1->f0x38_f32 - v23, v23);
        v24 = a1->f0xa4_f32;
        a1->f0xa4_f32 = f32_fma(a2, v1->f0x3c_f32 - v24, v24);
        v25 = a1->f0xa8_f32;
        a1->f0xa8_f32 = f32_fma(a2, v1->f0x40_f32 - v25, v25);
    }
    return;
}

int8_t sub_140864bb0(struct s_140864bb0_0 *a1, int8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 != -1), 0)) {
        v1 = a2;
        v2 = v1 == a3;
    } else {
        if (a1 != NULL) {
            return sub_140864be0(a1->f0x8_64, a1->f0x10_16, a3);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_140864be0(void *a1, uint16_t a2, uint8_t a3)
{
    uint64_t rax;
    bool v1;
    uint64_t v2;

    v1 = a2 == 0;
    if (!v1) {
        rax = (rax & 0xffffffffffffff00) | 1;
        v2 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(a1 + (v2 << 3) + 4) == a3), 1)) {
                return rax;
            }
            v2 = v2 + 1;
        } while (a2 != v2);
    }
    rax = (rax & 0xffffffffffffff00) | ((a3 == 0) & v1);
    return rax;
}

__regs_t sub_140864c10(struct s_140864c10_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0;
    struct s_140864c10_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (struct s_140864c10_32 *)sub_1408647f0(a1->f0x0_64, a1->f0x10_64);
    v2 = a1->f0x8_32;
    if (v1 == NULL) {
        if (v2 != 0) {
            v3 = v2;
        } else {
            v4 = a1->f0x18_32;
            if (v4 == 0) {
                return __tailcall(sub_140c8eef0(a2, 0x22667784, __noarg, a4));
            }
            v3 = v4;
        }
    } else if (v2 != 0) {
        v3 = v2;
    } else {
        v5 = a1->f0x18_32;
        if (((v5 == 0) | v1->f0xa0_8) != 0) {
            return __tailcall(sub_140019da0(v1->f0xa4_32, a2));
        }
        v3 = v5;
    }
    *(uint32_u *)a2 = v3;
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_140864c80(struct s_140864c80_0 *a1)
{
    float v1, v2, v3, v6, v7;
    uint128_t v4, v5, v8, v9;

    v1 = a1->f0x298_f32;
    if (a1->f0x1d8_8 == 0) {
        if (a1->f0x348_8 == 0) {
            v2 = a1->f0x178_f32;
            v3 = (v1 - v2) / f32_max_x86(1e-6f, a1->f0x184_f32 - v2);
            a1->f0x154_f32 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))) * a1->f0x16c_f32;
        }
        v4 = a1->f0x17c_64;
        v5 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v4), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4((uint128_t)a1->f0x188_64, v4)));
        a1->f0x158_64 = v_fmul32x4(v_fcmp_uge32x4(v5, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), (uint128_t)a1->f0x170_64);
    }
    if (__builtin_expect(!!(a1->f0x290_8 == 0), 1)) {
        if (a1->f0x349_8 == 0) {
            v6 = a1->f0x230_f32;
            v7 = (v1 - v6) / f32_max_x86(1e-6f, a1->f0x23c_f32 - v6);
            a1->f0x20c_f32 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))) * a1->f0x224_f32;
        }
        v8 = a1->f0x234_64;
        v9 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v8), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4((uint128_t)a1->f0x240_64, v8)));
        a1->f0x210_64 = v_fmul32x4(v_fcmp_uge32x4(v9, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), (uint128_t)a1->f0x228_64);
    }
    return;
}

int8_t sub_140864e20(struct s_140864e20_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v16, v17, v18, v19, v20, v24, v33, v34;
    void *v3, *v4, *v5, *v15, *v21, *v32;
    uint64_t v6, v7, v8, v12, v14, v22, v23, v25, v26, v30, v31;
    struct s_140864e20_32 *v9;
    uint16_t v10, v28;
    struct s_140864e20_33 *v11, *v13, *v29;
    struct s_140864e20_34 *v27;

    v1 = a1->f0x1fc_32;
    if (v1 != 0) {
        v2 = a1->f0x8c_32;
        v3 = (void *)a1->f0x90_64;
        v4 = (void *)a1->f0x200_64;
        v5 = v4 + ((uint64_t)v1 << 3);
        v6 = sub_14537e320(v2, v3);
        do {
            v7 = (uint32_t)v6;
            v8 = *(uint32_u *)*(uint64_u *)v4;
            for (;;) {
                v9 = (struct s_140864e20_32 *)sub_1406d2a80(v7, v8);
                if (v9 == NULL) break;
                v10 = v9->f0x30_16;
                if (v10 != 0) {
                    v11 = (struct s_140864e20_33 *)v9->f0x28_64;
                    v12 = v10;
                    v13 = v11;
                    do {
                        v14 = v12 >> 1;
                        v15 = (void *)v13 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
                        v16 = *(uint32_u *)v15;
                        v12 = v16 >= a2 ? v14 : ~v14 + v12;
                        v13 = (struct s_140864e20_33 *)(v16 < a2 ? (uint64_t)v15 + 24 : (uint64_t)v13);
                    } while ((int64_t)v12 > 0);
                    if (__builtin_expect(!!((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v10 * 24 && v13->f0x0_32 == a2 && v13->f0xc_32 != 0), 1)) {
                        v17 = *(uint32_u *)v13->f0x10_64;
                        *(uint32_u *)a3 = v17;
                        return 1;
                    }
                }
                v18 = v9->f0x4_32;
                if (v18 == 0) break;
                v7 = (uint32_t)sub_14537e320(v2, v3);
                v8 = v18;
            }
            v4 = v4 + 8;
        } while (v4 != v5);
    }
    v19 = a1->f0x98_32;
    if (v19 == 0) {
        return 0;
    }
    v20 = a1->f0x8c_32;
    v21 = (void *)a1->f0x90_64;
    v22 = sub_14537e320(v20, v21);
    v23 = 0;
    do {
        v24 = (uint32_t)sub_144da2350(v23);
        v25 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(v24 / 3) << 3) + 160) + (uint64_t)(v24 % 3) * 40 + 8);
        v26 = (uint32_t)v22;
        for (;;) {
            v27 = (struct s_140864e20_34 *)sub_140065fb0(v26, v25);
            if (v27 == NULL) break;
            v28 = v27->f0x50_16;
            if (v28 != 0) {
                v29 = (struct s_140864e20_33 *)v27->f0x48_64;
                v30 = v28;
                v13 = v29;
                do {
                    v31 = v30 >> 1;
                    v32 = (void *)v13 + ((v31 + (v30 & 0xfffffffffffffffe)) << 3);
                    v33 = *(uint32_u *)v32;
                    v30 = v33 >= a2 ? v31 : ~v31 + v30;
                    v13 = (struct s_140864e20_33 *)(v33 < a2 ? (uint64_t)v32 + 24 : (uint64_t)v13);
                } while ((int64_t)v30 > 0);
                if ((uint64_t)v13 != (uint64_t)v29 + (uint64_t)v28 * 24 && v13->f0x0_32 == a2 && v13->f0xc_32 != 0) {
                    v17 = *(uint32_u *)v13->f0x10_64;
                    *(uint32_u *)a3 = v17;
                    return 1;
                }
            }
            v34 = v27->f0x4_32;
            if (v34 == 0) break;
            v26 = (uint32_t)sub_14537e320(v20, v21);
            v25 = v34;
        }
        v23 = v23 + 1;
    } while (v23 != v19);
    return 0;
}

int8_t sub_140865010(struct s_140865010_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v16, v17, v18, v19, v20, v24, v32, v34, v42, v43;
    void *v3, *v4, *v5, *v15, *v21, *v31, *v41;
    uint64_t v6, v7, v8, v12, v14, v22, v23, v25, v29, v30, v36, v39, v40, v44;
    struct s_140865010_32 *v9;
    uint16_t v10, v27, v37;
    struct s_140865010_33 *v11, *v13, *v28, *v38;
    struct s_140865010_34 *v26;
    int32_t v33;
    struct s_140865010_36 *v35;

    v1 = a1->f0x1fc_32;
    if (v1 != 0) {
        v2 = a1->f0x8c_32;
        v3 = (void *)a1->f0x90_64;
        v4 = (void *)a1->f0x200_64;
        v5 = v4 + ((uint64_t)v1 << 3);
        v6 = sub_14537e320(v2, v3);
        do {
            v7 = (uint32_t)v6;
            v8 = *(uint32_u *)*(uint64_u *)v4;
            for (;;) {
                v9 = (struct s_140865010_32 *)sub_1406d2a80(v7, v8);
                if (v9 == NULL) break;
                v10 = v9->f0x18_16;
                if (v10 != 0) {
                    v11 = (struct s_140865010_33 *)v9->f0x10_64;
                    v12 = v10;
                    v13 = v11;
                    do {
                        v14 = v12 >> 1;
                        v15 = (void *)v13 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
                        v16 = *(uint32_u *)v15;
                        v12 = v16 >= a2 ? v14 : ~v14 + v12;
                        v13 = (struct s_140865010_33 *)(v16 < a2 ? (uint64_t)v15 + 24 : (uint64_t)v13);
                    } while ((int64_t)v12 > 0);
                    if ((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v10 * 24 && v13->f0x0_32 == a2 && v13->f0xc_32 != 0) {
                        v17 = *(uint32_u *)v13->f0x10_64;
                        *(uint32_u *)a3 = v17;
                        return 1;
                    }
                }
                v18 = v9->f0x4_32;
                if (v18 == 0) break;
                v7 = (uint32_t)sub_14537e320(v2, v3);
                v8 = v18;
            }
            v4 = v4 + 8;
        } while (v4 != v5);
    }
    v19 = a1->f0x98_32;
    if (v19 == 0) {
        return 0;
    }
    v20 = a1->f0x8c_32;
    v21 = (void *)a1->f0x90_64;
    v22 = sub_14537e320(v20, v21);
    v23 = 0;
    do {
        v24 = (uint32_t)sub_144da2350(v23);
        v25 = *(uint64_u *)((void *)a1 + ((uint64_t)(v24 / 3) << 3) + 160) + (uint64_t)(v24 % 3) * 40;
        v26 = (struct s_140865010_34 *)sub_140065fb0((uint8_t)v22, *(uint32_u *)*(uint64_u *)(v25 + 8));
        if (v26 == NULL) goto continue_b36;
        do {
            v27 = v26->f0x38_16;
            if (v27 != 0) {
                v28 = (struct s_140865010_33 *)v26->f0x30_64;
                v29 = v27;
                v13 = v28;
                do {
                    v30 = v29 >> 1;
                    v31 = (void *)v13 + ((v30 + (v29 & 0xfffffffffffffffe)) << 3);
                    v32 = *(uint32_u *)v31;
                    v29 = v32 >= a2 ? v30 : ~v30 + v29;
                    v13 = (struct s_140865010_33 *)(v32 < a2 ? (uint64_t)v31 + 24 : (uint64_t)v13);
                } while ((int64_t)v29 > 0);
                if ((uint64_t)v13 != (uint64_t)v28 + (uint64_t)v27 * 24 && v13->f0x0_32 == a2 && v13->f0xc_32 != 0) {
                    v17 = *(uint32_u *)v13->f0x10_64;
                    *(uint32_u *)a3 = v17;
                    return 1;
                }
            }
            v33 = v26->f0xc_32;
            if (v33 >= 1) {
                v34 = *(uint32_u *)(*(uint64_u *)v25 + 60);
                v35 = (struct s_140865010_36 *)v26->f0x10_64;
                v36 = v33;
                while (v35->f0x0_32 != v34) {
                    if (v36 == 1) goto L_b34;
                    v35 = (void *)v35 + 184;
                    v36 = v36 - 1;
                }
                v37 = v35->f0xb0_16;
                if (v37 != 0) {
                    v38 = (struct s_140865010_33 *)v35->f0xa8_64;
                    v39 = v37;
                    v13 = v38;
                    do {
                        v40 = v39 >> 1;
                        v41 = (void *)v13 + ((v40 + (v39 & 0xfffffffffffffffe)) << 3);
                        v42 = *(uint32_u *)v41;
                        v39 = v42 >= a2 ? v40 : ~v40 + v39;
                        v13 = (struct s_140865010_33 *)(v42 < a2 ? (uint64_t)v41 + 24 : (uint64_t)v13);
                    } while ((int64_t)v39 > 0);
                    if ((uint64_t)v13 != (uint64_t)v38 + (uint64_t)v37 * 24 && v13->f0x0_32 == a2 && v13->f0xc_32 != 0) {
                        v17 = *(uint32_u *)v13->f0x10_64;
                        *(uint32_u *)a3 = v17;
                        return 1;
                    }
                }
            }
        L_b34:
            v43 = v26->f0x4_32;
            if (v43 == 0) break;
            v44 = sub_14537e320(v20, v21);
            v26 = (struct s_140865010_34 *)sub_140065fb0((uint8_t)v44, v43);
        } while (v26 != NULL);
    continue_b36:
        v23 = v23 + 1;
    } while (v23 != v19);
    return 0;
}

void sub_1408652a0(struct s_1408652a0_0 *a1, int32_t a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    float v3, v18, v19;
    struct s_1408652a0_32 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t v17;

    v1 = *(uint64_u *)&g_147bb9500 + ((int64_t)a2 << 8);
    *(uint128_t *)((void *)a1 + 736) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 768) = *(uint128_t *)(v1 + 32);
    v2 = a1->f0x2a4_32;
    v3 = (float)(int64_t)(uint64_t)a1->f0x2a8_32 * 0.0001f;
    v4 = (struct s_1408652a0_32 *)a1->f0x320_64;
    if (v4 != NULL) {
        v5 = sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 89);
        if (v5 != 0 && *(uint64_u *)(a2 != 1 ? v5 + 16 : v5 + 40) != 0) {
            v3 = 0.0f;
        }
    }
    v6 = a1->f0x178_64;
    v7 = a1->f0x224_64;
    v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v2 * 0.0001f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fdiv32x4(v_fsub32x4(v9, v6), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4((uint128_t)a1->f0x184_64, v6)));
    v11 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    a1->f0x2f0_64 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10) & v_fcmp_uge32x4(v10, 0), (uint128_t)a1->f0x16c_64);
    v12 = a1->f0x230_64;
    v13 = v_fdiv32x4(v_fsub32x4(v11, v12), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4((uint128_t)a1->f0x23c_64, v12)));
    a1->f0x310_64 = v_fmul32x4(v_fcmp_uge32x4(v13, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13), v7);
    v14 = v_shuffle32x4(*(uint128_u *)((void *)a1 + 568), (uint128_t)a1->f0x180_32, 0, 4, 2, 3);
    v15 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v11, v9, 0, 5, 2, 3), v14), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 580), (uint128_t)a1->f0x18c_32, 0, 4, 2, 3), v14)));
    v16 = v_fcmp_olt32x4(v15, 0);
    v17 = movemask64x2(v_shuffle32x4(v16, v16, 0, 0, 5, 5));
    if ((v17 & 2) != 0) {
        v18 = 0.0f;
    } else {
        v18 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)));
    }
    a1->f0x2f8_f32 = v18 * a1->f0x174_f32;
    if ((v17 & 1) != 0) {
        v19 = 0.0f;
    } else {
        v19 = f32_min_x86(1.0f, as_f32((uint32_t)v15));
    }
    a1->f0x318_f32 = v19 * a1->f0x22c_f32;
    return;
}
