#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c88f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798e70.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/animation/animation_1408e0b50.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/game/streaming/streaming_140c169f0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/audio/audio_144e96580.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/scene/scene_14534b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_140aa29f0(struct s_140aa2a00_0 *a1, void *a2)
{
    sub_140aa2a00(a1, a2); return;
}

void sub_140aa2a00(struct s_140aa2a00_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_140aa2a00_32 *v2;
    uint32_t v3;
    uint32_t local_1c;

    local_1c = 0x3d088889;
    if ((uint8_t)sub_140a33350() != 0) {
        return;
    }
    v1 = a1->f0x2d1c0_8;
    v2 = (struct s_140aa2a00_32 *)a1->f0x9d318_64;
    v3 = *(uint32_u *)&g_14a91d728 & 4;
    if (v2 == NULL) {
        if (v3 == 0) {
            return;
        }
    } else if ((v3 | v2->f0x4_32) == 0) {
        return;
    }
    sub_140aa2ae0(a1->f0x9d328_64);
    sub_14088d4f0(a1, a2, v1, 0.033333335f);
    sub_14088d480(a1, a2, ~a1->f0x2d2e4_32 & 1);
    sub_140aa2af0(a1, a2);
    sub_140aa2d40(a1, a2, v1, &local_1c);
    sub_140aa3e90(a1, a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x2d1c0_8 = 0;
    }
    a1->f0x34_8 = 0;
    *(uint8_t *)&g_147c82269 = 1;
    return;
}

void sub_140aa2ae0(struct s_140aa4300_0 *a1)
{
    if (a1 != NULL) {
        sub_140aa4300(a1); return;
    }
    return;
}

void sub_140aa2af0(struct s_140aa2af0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144e6cf90_0 *v2;
    uint64_t v3, v5, v6, v9;
    struct s_144e6cf90_0 *v4;
    struct s_140aa2af0_32 *v7;
    void *v8;

    v1 = a1->f0x0_32 / a1->f0x38_32;
    sub_14534b6f0(a1, a2);
    sub_14062aaf0(a1, a2);
    sub_14534b830(a1, a2);
    sub_14062ae70(a1, a2);
    sub_14005a760(a1, a2, a1->f0xb190_64, a1->f0xb198_64, a1->f0x0_32, a1->f0x4_32);
    sub_140aa2cc0(a1, a2);
    v2 = (struct s_144e6cf90_0 *)a1->f0x2b1a0_64;
    v3 = *(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3));
    v4 = (struct s_144e6cf90_0 *)a1->f0x2b1a8_64;
    v5 = *(uint64_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3));
    v6 = sub_1406c88f0(a1->f0x2d238_64);
    VCALL(a2, 54)(a2, v6, 1);
    VCALL(a2, 54)(a2, v3, 1);
    VCALL(a2, 54)(a2, v5, 1);
    VCALL(a2, 62)(a2, a1->f0xb198_64, 5);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147c82208, v3);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147c82204, v5);
    VCALL(a2, 40)(a2, *(uint16_u *)&g_147c821c6, v6);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82274, a1->f0xb198_64);
    v7 = *(ptr_u *)&g_147c821b8;
    v8 = (void *)v7->f0xc68_64;
    v9 = *(uint8_t *)(v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 677);
    VCALL(a2, 12)(a2, *(uint64_u *)(v7->f0xc60_64 + (v9 << 3)), v8, 2319);
    VCALL(a2, 44)(a2, v1, v1, 1); return;
}

void sub_140aa2cc0(struct s_140aa2cc0_0 *a1, void *a2)
{
    uint64_t v1;
    v256_t v2, v3;
    uint8_t local_40[64];

    v1 = *(uint16_u *)&g_147c821e4;
    *(uint64_u *)&local_40[56] = 0;
    v2 = zext256_64(a1->f0x2d264_64);
    v3 = zext256_64(a1->f0x2d1d4_64);
    *(v256_u *)local_40 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v2, v2, 0, 0, 0, 0), *(v256_u *)((void *)a1 + 0x2d254), 8, 9, 10, 11, 4, 5, 14, 15), v_shuffle64x4(v3, v3, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint64_u *)&local_40[32] = a1->f0x2d1cc_64;
    *(uint64_u *)&local_40[40] = 0x3ecccccd3f7eb852;
    *(uint64_u *)&local_40[48] = 0xbf8000003f79999a;
    VCALL(a2, 23)(a2, v1, local_40, 64);
    return;
}

void sub_140aa2d40(struct s_140aa2d40_0 *a1, void *a2, uint8_t a3, void *a4)
{
    struct s_140aa2d40_33 *v1;
    void *v2, *v17;
    uint64_t v3, v18;
    float v4, v6, v10, v11;
    int32_t v5, v7, v8, v9;
    uint32_t v12, v13, v14, v15;
    struct s_140aa2d40_32 *v16;

    sub_140aa3020(a1, a2, a1->f0x150_64);
    sub_140aa3020(a1, a2, a1->f0x158_64);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_140aa3020(a1, a2, a1->f0x160_64);
        sub_140aa3020(a1, a2, a1->f0x168_64);
        VCALL(a2, 62)(a2, a1->f0x110_64, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82220, a1->f0x110_64);
        v1 = *(ptr_u *)&g_147c821b8;
        v2 = (void *)v1->f0xc68_64;
        v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 437);
        VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
        VCALL(a2, 44)(a2, 1, 1, 1);
    }
    v4 = *(float_u *)a4;
    v5 = *(uint32_u *)&g_147c82270;
    v6 = f32_round_ceil((f32_sqrt(a1->f0x18_f32 * 9.81f) + 10.0f) * v4 / (f32_min_x86(a1->f0x8_f32, a1->f0xc_f32) * 0.8f));
    v7 = f32_to_i32_trunc(v6);
    v8 = v7 >= v5 ? v5 : v7;
    v9 = v8 > 1 ? v8 : 1;
    v10 = f32_max_x86(0.01f, f32_min_x86(v6, (float)(int64_t)(uint64_t)(uint32_t)v5));
    v11 = v4 / (float)v9;
    *(uint32_u *)a4 = v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(v10 < 1.0f), 0, 32), (uint128_t)as_u32(v11 / v10), (uint128_t)as_u32(v11));
    sub_140aa3820(a1, a2);
    sub_140aa3660(a1, a2, __noarg);
    v12 = v9;
    do {
        sub_140aa3310(a1, a2, __noarg);
        sub_140aa30d0(a1, a2, __noarg);
        v12 = v12 - 1;
    } while (v12 != 0);
    if (__builtin_expect(!!(a1->f0x33_8 != 0), 0)) {
        sub_142e68310(a1, a2);
    }
    v13 = a1->f0x38_32;
    v14 = a1->f0x0_32 / v13;
    v15 = a1->f0x4_32 / v13;
    VCALL(a2, 53)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96), 1);
    VCALL(a2, 62)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x2d2e4_32 & 1) << 3) + 352), 5);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96));
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x2d2e4_32 & 1) << 3) + 352));
    v16 = *(ptr_u *)&g_147c821b8;
    v17 = (void *)v16->f0xc68_64;
    v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 893);
    VCALL(a2, 12)(a2, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17, 2319);
    VCALL(a2, 44)(a2, v14, v15, 1); return;
}

void sub_140aa3020(void *a1, void *a2, uint64_t a3)
{
    struct s_140aa3020_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    VCALL(a2, 62)(a2, a3, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, a3);
    v1 = *(ptr_u *)&g_147c821b8;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint32_u *)a1 >> 4;
    v4 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + (v4 << 3)), v2, 2319);
    VCALL(a2, 44)(a2, v3, v3, 1); return;
}

void sub_140aa30d0(struct s_140aa30d0_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1;
    void *v2, *v3, *v4, *v6;
    struct s_140aa30d0_33 *v5;
    uint64_t v7;
    uint128_t local_28;

    VCALL(a2, 53)(a2, a1->f0x100_64, 1);
    VCALL(a2, 52)(a2, a1->f0xe0_64, 6);
    VCALL(a2, 52)(a2, *(uint64_u *)(a1->f0xc8_64 + 40), 1);
    if (__builtin_expect(!!(a1->f0x30_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0xc0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            VCALL(a2, 53)(a2, *(uint64_u *)(v2 + ((uint64_t)(a1->f0x2d2e4_32 & 1) << 3) + 112), 3);
            v3 = (void *)a1->f0xc0_64;
            v1 = ((uint128_t)*(uint64_u *)(v3 + 8) << 64) | v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)v3) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        }
    }
    local_28 = v1;
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, a1->f0x100_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147c821c8, *(uint64_u *)(a1->f0xc8_64 + 40));
    VCALL(a2, 62)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x2d2e0_32 & 1) << 3) + 336), 5);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96));
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x2d2e0_32 & 1) << 3) + 336));
    if (a1->f0x30_8 == 0) {
        v4 = (void *)a1->f0xc0_64;
        if (v4 != NULL) {
            VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821ca, *(uint64_u *)(v4 + ((uint64_t)(a1->f0x2d2e4_32 & 1) << 3) + 112));
        }
    }
    v5 = *(ptr_u *)&g_147c821b8;
    v6 = (void *)v5->f0xc68_64;
    v7 = *(uint8_t *)(v5->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 101);
    VCALL(a2, 12)(a2, *(uint64_u *)(v5->f0xc60_64 + (v7 << 3)), v6, 2319);
    VCALL(a2, 13)(a2, &local_28, 4, 0);
    VCALL(a2, 45)(a2, a1->f0xd8_64, 0);
    a1->f0x2d2e0_32 = a1->f0x2d2e0_32 + 1;
    return;
}

uint64_t sub_140aa3300(struct s_140aa3300_0 *a1, struct s_144e96590_1 *a2, uint32_t a3, uint32_t a4)
{
    return sub_144e96580(a1->f0x8_64, a2, a3, a4);
}

void sub_140aa3310(struct s_140aa3310_0 *a1, void *a2, uint64_t a3)
{
    struct s_140aa3310_33 *v1;
    void *v2, *v5, *v12, *v13, *v17;
    uint64_t v3, v6, v8, v18;
    struct s_140aa3310_34 *v4;
    uint32_t v7, v9, v10, v11, v14, v15;
    struct s_140aa3310_35 *v16;

    VCALL(a2, 52)(a2, a1->f0xe0_64, 6);
    VCALL(a2, 52)(a2, *(uint64_u *)(a1->f0xc8_64 + 40), 1);
    VCALL(a2, 62)(a2, a1->f0x108_64, 5);
    VCALL(a2, 53)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96), 1);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147c821c8, *(uint64_u *)(a1->f0xc8_64 + 40));
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96));
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82220, a1->f0x108_64);
    v1 = *(ptr_u *)&g_147c821b8;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 365);
    VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2);
    VCALL(a2, 45)(a2, a1->f0xd8_64, 0);
    VCALL(a2, 53)(a2, a1->f0xf8_64, 1);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, a1->f0xf8_64);
    v4 = *(ptr_u *)&g_147c821b8;
    v5 = (void *)v4->f0xc68_64;
    v6 = *(uint8_t *)(v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v5 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 389);
    VCALL(a2, 12)(a2, *(uint64_u *)(v4->f0xc60_64 + (v6 << 3)), v5);
    v7 = a1->f0x0_32;
    if (__builtin_expect(!!(v7 < 2), 0)) {
        v8 = 0xffffffff;
    } else {
        v9 = v7;
        v10 = 0;
        do {
            v8 = v10;
            v11 = v9 / a1->f0x11c_32;
            v12 = (void *)a1 + (v8 << 3);
            v13 = v12 + 288;
            v14 = v11 + (v11 == 0);
            VCALL(a2, 63)(a2, *(uint64_u *)v13, 5);
            VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82220, *(uint64_u *)(v12 + 312));
            VCALL(a2, 44)(a2, v14, v14, 1);
            v15 = v9 / a1->f0x11c_32;
            VCALL(a2, 53)(a2, *(uint64_u *)v13, 1);
            v10 = v10 + 1;
            VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, *(uint64_u *)v13);
            v9 = v15;
        } while (v9 > 1);
    }
    v16 = *(ptr_u *)&g_147c821b8;
    v17 = (void *)v16->f0xc68_64;
    v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 413);
    VCALL(a2, 12)(a2, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, *(uint64_u *)((void *)a1 + (v8 << 3) + 288));
    VCALL(a2, 62)(a2, a1->f0x110_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82220, a1->f0x110_64);
    VCALL(a2, 44)(a2, 1, 1, 1); return;
}

void sub_140aa3660(struct s_140aa3660_0 *a1, void *a2, uint64_t a3)
{
    struct s_140aa3660_32 *v1;
    void *v2, *v6;
    uint64_t v3, v7;
    uint32_t v4;
    struct s_140aa3660_33 *v5;

    VCALL(a2, 62)(a2, a1->f0xe0_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82232, a1->f0xe0_64);
    v1 = *(ptr_u *)&g_147c821b8;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 701);
    VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2);
    VCALL(a2, 44)(a2, 1, 1, 1);
    VCALL(a2, 62)(a2, a1->f0xe0_64, 5);
    VCALL(a2, 62)(a2, a1->f0xd0_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82234, a1->f0xd0_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82232, a1->f0xe0_64);
    VCALL(a2, 63)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96), 1);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 96));
    v4 = a1->f0x0_32 / a1->f0x38_32;
    v5 = *(ptr_u *)&g_147c821b8;
    v6 = (void *)v5->f0xc68_64;
    v7 = *(uint8_t *)(v5->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 725);
    VCALL(a2, 12)(a2, *(uint64_u *)(v5->f0xc60_64 + (v7 << 3)), v6, v5);
    VCALL(a2, 44)(a2, v4, v4, 1); return;
}

void sub_140aa3820(struct s_140aa3820_0 *a1, void *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v4, v5, v6, v12, v13, v14, v19, v20;
    struct s_144e6cf90_0 *v3;
    uint128_t v7;
    void *v8, *v9, *v10, *v11;
    uint32_t v15, v16, v17;
    struct s_140aa3820_32 *v18;
    uint8_t local_5e[6];
    uint128_t local_58;

    v1 = (struct s_144e6cf90_0 *)a1->f0x2b1a0_64;
    v2 = sub_144e6cf90(v1);
    v3 = (struct s_144e6cf90_0 *)a1->f0x2b1a8_64;
    v4 = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3));
    v5 = *(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3));
    v6 = sub_145043da0();
    if (v6 != 0) {
        *(uint32_u *)local_5e = 0xffffffff;
        *(uint16_u *)&local_5e[4] = 0xffff;
        VCALL(a2, 80)(a2, v6, local_5e);
    }
    if (__builtin_expect(!!(a1->f0x30_8 != 0), 0)) {
        v7 = 0;
    } else {
        v8 = (void *)a1->f0xc0_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            VCALL(a2, 53)(a2, *(uint64_u *)(v8 + ((uint64_t)(~a1->f0x2d2e4_32 & 1) << 3) + 112), 3);
            v9 = (void *)a1->f0xc0_64;
            v7 = ((uint128_t)*(uint64_u *)(v9 + 8) << 64) | v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)v9) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        }
    }
    VCALL(a2, 53)(a2, a1->f0x90_64, 1);
    VCALL(a2, 53)(a2, a1->f0xa8_64, 1);
    VCALL(a2, 53)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e4_32 & 1) << 3) + 112), 1);
    VCALL(a2, 62)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x2d2e0_32 & 1) << 3) + 336), 5);
    VCALL(a2, 54)(a2, v4, 1);
    VCALL(a2, 54)(a2, v5, 1);
    VCALL(a2, 62)(a2, a1->f0xb198_64, 5);
    if (__builtin_expect(!!(a1->f0x31_8 == 1), 0)) {
        VCALL(a2, 53)(a2, a1->f0x9d330_64, 1);
    }
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e4_32 & 1) << 3) + 112));
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821ea, a1->f0xa8_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, a1->f0x100_64);
    if (a1->f0x30_8 == 0) {
        v10 = (void *)a1->f0xc0_64;
        if (v10 != NULL) {
            VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821ca, *(uint64_u *)(v10 + ((uint64_t)(~a1->f0x2d2e4_32 & 1) << 3) + 112));
        }
    }
    if (__builtin_expect(!!(a1->f0x31_8 == 1), 0)) {
        v11 = (void *)a1 + 0x9d330;
        v12 = 312;
    } else {
        v11 = (void *)&g_14a958670;
        v12 = 320;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)a2 + v12))(a2, *(uint16_u *)&g_147c821d8, *(uint64_u *)v11);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147c82208, v4);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147c82204, v5);
    v13 = (int32_t)sub_14062b420(a1) > 0;
    v14 = (int32_t)sub_14088d620(a1->f0x9d320_64) > 0;
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, *(uint64_u *)((void *)a1 + ((uint64_t)(a1->f0x2d2e0_32 & 1) << 3) + 336));
    v15 = a1->f0x38_32;
    v16 = a1->f0x0_32 / v15;
    v17 = a1->f0x4_32 / v15;
    v18 = *(ptr_u *)&g_147c821b8;
    local_58 = v7;
    v19 = v13 + (v14 << 1);
    v20 = v18->f0xc70_64 + (((*(uint32_u *)(v18->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) + v19 + 31) * 24 + 5;
    VCALL(a2, 12)(a2, *(uint64_u *)(v18->f0xc60_64 + ((uint64_t)*(uint8_t *)v20 << 3)), v19, 2319);
    VCALL(a2, 13)(a2, &local_58, 4, 0);
    VCALL(a2, 44)(a2, v16, v17, 1);
    a1->f0x2d2e0_32 = a1->f0x2d2e0_32 + 1;
    sub_140aa3c40(a1, a2, __noarg);
    return;
}

void sub_140aa3bf0(struct s_140aa3bf0_0 *a1, struct s_140aa3bf0_1 *a2, struct s_140aa3bf0_2 *a3)
{
    struct s_140aa3bf0_32 *v1;
    uint8_t local_8[6];

    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1 = (struct s_140aa3bf0_32 *)a1->f0x8_64;
        *(uint16_u *)&local_8[4] = a3->f0x4_16;
        *(uint32_u *)local_8 = a3->f0x0_32;
        v1->f0x121a4_8 = 1;
        sub_145464120(v1, 0, a2, local_8, 68);
    }
    return;
}

void sub_140aa3c40(struct s_140aa3c40_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v2;
    struct s_144e6cf90_0 *v3;
    uint64_t v4, v6, v10, v12, v14, v15, v17;
    struct s_144e6cf90_0 *v5;
    struct s_144e6cf90_0 *v7;
    struct s_140aa3c40_32 *v8;
    struct s_144e6cf90_0 *v9;
    struct s_140aa3c40_34 *v11;
    void *v13;
    uint32_t v16;

    if ((uint8_t)sub_14062b460() != 0) {
        v1 = *(uint32_u *)&g_147ec81ec;
        if ((uint32_t)(v1 + 2) >= 5) {
            v2 = mulhi_s32((uint32_t)v1, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v1 * 1431655766) >> 63);
            VCALL(a2, 53)(a2, a1->f0x100_64, 1);
            VCALL(a2, 53)(a2, a1->f0x90_64, 1);
            VCALL(a2, 62)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 336), 5);
            VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, a1->f0x100_64);
            VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
            VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, *(uint64_u *)((void *)a1 + ((uint64_t)(~a1->f0x2d2e0_32 & 1) << 3) + 336));
            sub_140c16b30(a2);
            sub_140c16b90(a2);
            v3 = *(ptr_u *)&g_147c82278;
            v4 = sub_144e6cf90(v3);
            VCALL(a2, 54)(a2, *(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v4 << 3)), 1);
            v5 = *(ptr_u *)&g_147c82280;
            v6 = sub_144e6cf90(v5);
            VCALL(a2, 54)(a2, *(uint64_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 3)), 1);
            v7 = *(ptr_u *)&g_147c82278;
            v8 = *(ptr_u *)((void *)v7 + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3));
            v9 = *(ptr_u *)&g_147c82280;
            v10 = sub_144e6cf90(v9);
            v11 = *(ptr_u *)&g_147c821b8;
            v12 = *(uint64_u *)&g_14a943aa0;
            v13 = (void *)v11->f0xc68_64;
            v14 = *(uint64_u *)(v8->f0x28_64 + 24) - v12;
            v15 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)v9 + ((uint64_t)(uint32_t)v10 << 3)) + 40) + 24) - v12;
            v16 = f32_to_i64_trunc(f32_round_ceil((float)v2 * 0.03125f));
            v17 = *(uint8_t *)(v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 845);
            VCALL(a2, 12)(a2, *(uint64_u *)(v11->f0xc60_64 + (v17 << 3)), v13, 2319);
            VCALL(a2, 16)(a2, (uint32_t)(v14 >> 5), (uint32_t)(v15 >> 5));
            VCALL(a2, 44)(a2, v16, 1, 1); return;
        }
    }
    return;
}

void sub_140aa3e90(struct s_140aa3e90_0 *a1, void *a2)
{
    uint32_t v1, v20, v21;
    struct s_144e6cf90_0 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v22, v26, v29;
    struct s_144e6cf90_0 *v7;
    void *v10, *v11, *v19, *v23, *v25, *v28;
    struct s_140aa3e90_32 *v17;
    struct s_140aa3e90_33 *v18;
    struct s_140aa3e90_34 *v24;
    struct s_140aa3e90_35 *v27;

    if (a1->f0x2d1e8_64 == 0) {
        return;
    }
    sub_140aa2cc0(a1, a2);
    v1 = a1->f0x2d250_32;
    v2 = (struct s_144e6cf90_0 *)a1->f0x2b1a0_64;
    v3 = (uint32_t)(v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1);
    v4 = (uint32_t)(v1 + (uint64_t)((v1 + 2) / 3 * 0xfffffffd) + 2);
    v5 = v1 % 3;
    v6 = sub_144e6cf90(v2);
    v7 = (struct s_144e6cf90_0 *)a1->f0x2b1a8_64;
    v8 = *(uint64_u *)((void *)v2 + ((uint64_t)(uint32_t)v6 << 3));
    v9 = sub_144e6cf90(v7);
    v10 = (void *)a1 + (v5 << 3);
    v11 = v10 + 0x2d210;
    v12 = *(uint64_u *)((void *)v7 + ((uint64_t)(uint32_t)v9 << 3));
    VCALL(a2, 62)(a2, *(uint64_u *)v11, 5);
    v13 = (uint64_t)a1 + (v3 << 3) + 0x2d1e8;
    VCALL(a2, 53)(a2, *(uint64_u *)v13, 1);
    v14 = (uint64_t)a1 + (v4 << 3) + 0x2d1e8;
    VCALL(a2, 53)(a2, *(uint64_u *)v14, 1);
    VCALL(a2, 53)(a2, a1->f0x2d238_64, 1);
    VCALL(a2, 54)(a2, v8, 1);
    VCALL(a2, 54)(a2, v12, 1);
    v15 = *(uint64_u *)&g_147c86188;
    if (v15 != 0) {
        VCALL(a2, 53)(a2, v15, 1);
    }
    v16 = *(uint64_u *)&g_148fcfc48;
    if (v16 != 0) {
        VCALL(a2, 54)(a2, v16, 3);
    }
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821dc, *(uint64_u *)v13);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821de, *(uint64_u *)v14);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c6, a1->f0x2d238_64);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147c82208, v8);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147c82204, v12);
    v17 = *(ptr_u *)&g_148fcfc48;
    if (v17 != NULL) {
        VCALL(a2, 26)(a2, *(uint16_u *)&g_147c821da, v17->f0x28_64);
    }
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c821e2, *(uint64_u *)v11);
    v18 = *(ptr_u *)&g_147c821b8;
    v19 = (void *)v18->f0xc68_64;
    v20 = a1->f0x2d1cc_32 >> 4;
    v21 = a1->f0x2d1d0_32 >> 4;
    v22 = *(uint8_t *)(v18->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 989);
    VCALL(a2, 12)(a2, *(uint64_u *)(v18->f0xc60_64 + (v22 << 3)), v19);
    VCALL(a2, 44)(a2, v20, v21, 1);
    v23 = v10 + 0x2d1e8;
    VCALL(a2, 53)(a2, *(uint64_u *)v23, 1);
    VCALL(a2, 62)(a2, a1->f0x2d228_64, 5);
    sub_14088d4f0(a1, a2, 0, a1->f0x2d248_f32 * 30.0f);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821dc, *(uint64_u *)v23);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821de, *(uint64_u *)v13);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c821e2, a1->f0x2d228_64);
    v24 = *(ptr_u *)&g_147c821b8;
    v25 = (void *)v24->f0xc68_64;
    v26 = *(uint8_t *)(v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 1013);
    VCALL(a2, 12)(a2, *(uint64_u *)(v24->f0xc60_64 + (v26 << 3)), v25);
    VCALL(a2, 44)(a2, v20, v21, 1);
    VCALL(a2, 53)(a2, a1->f0x2d200_64, 1);
    VCALL(a2, 62)(a2, a1->f0x2d230_64, 5);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821dc, a1->f0x2d200_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c821e2, a1->f0x2d230_64);
    v27 = *(ptr_u *)&g_147c821b8;
    v28 = (void *)v27->f0xc68_64;
    v29 = *(uint8_t *)(v27->f0xc70_64 + (uint64_t)((*(uint32_u *)(v28 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 1037);
    VCALL(a2, 12)(a2, *(uint64_u *)(v27->f0xc60_64 + (v29 << 3)), v28);
    VCALL(a2, 44)(a2, v20, v21, 1); return;
}

void sub_140aa4300(struct s_140aa4300_0 *a1)
{
    struct s_140aa4300_32 *v1;
    uint64_t v2;
    float v3, v11, v18, v26, v27, v31, v35, v45, v53, v54, v55, v59, v67, v75, v76, v80;
    uint128_t v4, v5, v6, v8, v9, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v32,
        v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v56,
        v57, v58, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79;
    int32_t v7, v10, v12;
    uint32_t v13, v14;
    uint64_t local_200;
    uint8_t local_1f8[24];
    uint8_t local_1d8[192];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a1->f0x20068_32 = 0;
    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 32;
    v2 = 0;
    do {
        *(uint128_t *)local_1f8 = 0;
        *(uint64_u *)&local_1f8[16] = 0;
        v3 = v1->f0x44_f32;
        v4 = (uint128_t)as_u32(f32_fma(v1->f0x48_f32 - v3, 0.5f, v3));
        if (__builtin_expect(!!(v1->f0x70_8 == 1), 1)) {
            v5 = *(uint128_t *)((void *)v1 + 80);
            v6 = *(uint128_t *)((void *)v1 + 96);
            v7 = *(uint32_u *)&g_14ab5cdd4 * 60 + *(uint32_u *)&g_14ab5cdd0 * 3600 + *(uint32_u *)&g_14ab5cdd8;
            v8 = v1->f0x68_32;
            v9 = v_add32x4(v_add32x4(v_mul32x4(v_ftosi_rtz32x4(v_shuffle32x4(v5, v6, 5, 1, -1, -1)), u128(0x3c0000003c, 0x3c0000003c)), v_ftosi_rtz32x4(v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), (uint128_t)v1->f0x58_32, 0, 4, -1, -1))), v_mul32x4(v_ftosi_rtz32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1)), u128(0xe1000000e10, 0xe1000000e10)));
            if ((int32_t)v9 <= (int32_t)(uint32_t)(v9 >> 32)) {
                if (((v7 < (int32_t)(uint32_t)(v9 >> 32)) & ((int32_t)v9 < v7)) != 0) goto continue_b9;
            } else if (((v7 < (int32_t)(uint32_t)(v9 >> 32)) | ((int32_t)v9 < v7)) != 0) goto continue_b9;
            v10 = v7 - (uint32_t)(v9 >> 32);
            if (((v7 - 60 > (int32_t)(uint32_t)(v9 >> 32)) | (v7 < (int32_t)(uint32_t)(v9 >> 32))) == 0) {
                v11 = f32_max_x86(f32_min_x86((float)v10 * 0.016666668f, 1.0f), 0.0f);
            } else {
                v11 = 1.0f;
            }
            v12 = (uint32_t)v9 - v7;
            if ((int32_t)v9 >= v7 && v7 + 60 >= (int32_t)v9) {
                v11 = f32_max_x86(f32_min_x86((float)v12 * 0.016666668f, 1.0f), 0.0f);
            }
        } else {
            v11 = 1.0f;
        }
        v13 = v1->f0x0_32;
        if (v13 != 5) {
            if (v13 > 9) goto continue_b9;
            v14 = v13 & 0x1f;
            if (lshr32(521, v14) & 1) {
                v15 = v1->f0x4_64;
                v16 = v_shuffle32x4(v_shuffle32x4(v15, v4, 0, 1, 4, 3), v15, 0, 1, 2, 4);
                local_f8 = v16;
                sub_14534fd20(&local_f8, &local_200);
                v17 = v_fmul32x4((uint128_t)local_200, u128(0x4208000042080000, 0x4208000042080000));
                v18 = v1->f0x1c_f32;
                v19 = v_shuffle32x4(v17, v17, 0, 1, 5, 4);
                v20 = v_shuffle32x4(v19, v17, -1, -1, 4, -1);
                if (!(1e-6f > v18)) {
                    *(uint8_t *)&local_1d8[53] = 0;
                    *(uint32_u *)local_1d8 = 9;
                    v21 = v1->f0x4_64;
                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v21, v21, 0, 1, 4, 4);
                    *(uint32_u *)&local_1d8[80] = v1->f0x38_32;
                    *(uint64_u *)&local_1d8[84] = v1->f0x44_64;
                    *(uint32_u *)&local_1d8[48] = v1->f0x4c_32;
                    *(uint128_t *)&local_1d8[16] = v20;
                    *(uint128_t *)&local_1d8[32] = v19;
                    *(float_u *)&local_1d8[96] = v11 * v18;
                    *(uint8_t *)&local_1d8[52] = v1->f0x0_32 == 3;
                    *(float_u *)&local_1d8[100] = v11 * v1->f0x28_f32;
                    *(uint64_u *)&local_1d8[104] = v1->f0x2c_64;
                } else {
                    *(uint16_u *)&local_1d8[52] = 0;
                    *(uint32_u *)local_1d8 = 3;
                    v22 = v1->f0x4_64;
                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v22, v22, 0, 1, 4, 4);
                    *(uint32_u *)&local_1d8[80] = v1->f0x38_32;
                    *(uint64_u *)&local_1d8[84] = v1->f0x44_64;
                    *(uint32_u *)&local_1d8[48] = v1->f0x4c_32;
                    *(uint128_t *)&local_1d8[16] = v20;
                    *(uint128_t *)&local_1d8[32] = v19;
                }
                sub_1408e0b50(local_1d8);
                *(uint128_t *)local_1f8 = v16;
                *(uint32_u *)&local_1f8[16] = v1->f0x38_32;
                v23 = v_fmul32x4(v17, v17);
                v24 = v_shuffle32x4(v23, v23, 0, 1, 5, -1);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                v28 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32(rsqrtss((uint32_t)v30));
                *(float_u *)&local_1f8[20] = f32_fma(v11, v1->f0x1c_f32, f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v30), 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26))));
            } else {
                if (!(lshr32(272, v14) & 1)) goto continue_b9;
                v32 = v1->f0xc_64;
                v33 = v_shuffle32x4(v_shuffle32x4(v32, v4, 0, 1, 4, 3), v32, 0, 1, 2, 4);
                *(uint128_t *)&local_1d8[176] = v33;
                local_108 = v33;
                sub_14534fd20(&local_108, &local_200);
                v34 = v_fmul32x4((uint128_t)local_200, u128(0x4208000042080000, 0x4208000042080000));
                v35 = v1->f0x1c_f32;
                v36 = v_shuffle32x4(v34, v34, 0, 1, 5, 4);
                v37 = v_shuffle32x4(v36, v34, -1, -1, 4, -1);
                if (!(1e-6f > v35)) {
                    *(uint8_t *)&local_1d8[53] = 0;
                    *(uint32_u *)local_1d8 = 8;
                    v38 = v1->f0xc_64;
                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v38, v38, 0, 1, 4, 4);
                    v39 = v1->f0x14_64;
                    *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v39, v39, 0, 1, 4, 4);
                    *(uint128_t *)&local_1d8[96] = *(uint128_u *)&v1->f0x3c_32;
                    *(uint32_u *)&local_1d8[48] = v1->f0x4c_32;
                    *(uint128_t *)&local_1d8[16] = v37;
                    *(uint128_t *)&local_1d8[32] = v36;
                    *(float_u *)&local_1d8[112] = v11 * v35;
                    *(uint8_t *)&local_1d8[52] = v1->f0x0_32 == 4;
                    *(float_u *)&local_1d8[116] = v11 * v1->f0x28_f32;
                    *(uint64_u *)&local_1d8[120] = v1->f0x2c_64;
                    *(uint32_u *)&local_1d8[128] = v1->f0x20_32;
                } else {
                    *(uint16_u *)&local_1d8[52] = 0;
                    *(uint32_u *)local_1d8 = 4;
                    v40 = v1->f0xc_64;
                    *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v40, v40, 0, 1, 4, 4);
                    v41 = v1->f0x14_64;
                    *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v41, v41, 0, 1, 4, 4);
                    *(uint128_t *)&local_1d8[96] = *(uint128_u *)&v1->f0x3c_32;
                    *(uint32_u *)&local_1d8[48] = v1->f0x4c_32;
                    *(uint128_t *)&local_1d8[16] = v37;
                    *(uint128_t *)&local_1d8[32] = v36;
                }
                sub_1408e0b50(local_1d8);
                v42 = v1->f0x14_64;
                v43 = v_shuffle32x4(v_shuffle32x4(v42, v4, 0, 1, 4, 3), v42, 0, 1, 2, 4);
                v44 = v_fmul32x4(v_fadd32x4(v43, *(uint128_u *)&local_1d8[176]), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v45 = f32_max_x86(v1->f0x3c_f32, v1->f0x40_f32);
                v46 = v_fsub32x4(v44, v43);
                *(uint128_t *)local_1f8 = v44;
                v47 = v_fmul32x4(v34, v34);
                v48 = v_shuffle32x4(v47, v47, 0, 1, 5, -1);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                v54 = as_f32(rsqrtss(as_u32(v53)));
                *(float_u *)&local_1f8[16] = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53)) + v45;
                v55 = as_f32(rsqrtss((uint32_t)v52));
                v56 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = as_f32(rsqrtss((uint32_t)v58));
                *(float_u *)&local_1f8[20] = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)), 0, 32) & insert128(v58, as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * as_f32((uint32_t)v58), 0.5f), v59, v59) * as_f32((uint32_t)v58)), 0, 32))), as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * as_f32((uint32_t)v52), 0.5f), v55, v55) * as_f32((uint32_t)v52)), 0, 32))));
            }
        } else {
            v60 = v1->f0x4_64;
            v61 = v_shuffle32x4(v_shuffle32x4(v60, v4, 0, 1, 4, 3), v60, 0, 1, 2, 4);
            local_118 = v61;
            sub_14534fd20(&local_118, &local_200);
            v62 = local_200;
            *(uint8_t *)&local_1d8[53] = 0;
            *(uint32_u *)local_1d8 = 5;
            *(uint8_t *)&local_1d8[124] = 0;
            v63 = v_fmul32x4(v62, u128(0x4208000042080000, 0x4208000042080000));
            v64 = v1->f0x4_64;
            v65 = v_shuffle32x4(v63, v63, 0, 1, 5, 4);
            v66 = v_shuffle32x4(v65, v63, -1, -1, 4, -1);
            *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v64, v64, 0, 1, 4, 4);
            *(uint32_u *)&local_1d8[80] = v1->f0x38_32;
            *(uint64_u *)&local_1d8[84] = v1->f0x44_64;
            *(uint32_u *)&local_1d8[48] = v1->f0x4c_32;
            *(uint128_t *)&local_1d8[16] = v66;
            *(uint128_t *)&local_1d8[32] = v65;
            *(float_u *)&local_1d8[96] = v11 * v1->f0x1c_f32;
            *(uint8_t *)&local_1d8[52] = v1->f0x0_32 == 5;
            *(uint64_u *)&local_1d8[100] = v1->f0x20_64;
            *(float_u *)&local_1d8[108] = v11 * v1->f0x28_f32;
            *(uint64_u *)&local_1d8[112] = v1->f0x2c_64;
            v67 = v1->f0x34_f32;
            *(float_u *)&local_1d8[120] = v67;
            if (v67 > 0.0f) {
                *(uint8_t *)&local_1d8[53] = 1;
            }
            v68 = v1->f0xc_64;
            v69 = v_fmul32x4(v68, v68);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > 0.0f) {
                v70 = v1->f0x14_64;
                v71 = v_fmul32x4(v70, v70);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 0.0f) {
                    *(uint8_t *)&local_1d8[124] = 1;
                    *(uint128_t *)&local_1d8[128] = v_shuffle32x4(v68, v68, 0, 1, 4, 4);
                    *(uint128_t *)&local_1d8[144] = v_shuffle32x4(v70, v70, 0, 1, 4, 4);
                    *(uint64_u *)&local_1d8[160] = v1->f0x3c_64;
                }
            }
            sub_1408e0b50(local_1d8);
            a1->f0x20068_32 = a1->f0x20068_32 + 1;
            *(uint128_t *)local_1f8 = v61;
            *(uint32_u *)&local_1f8[16] = v1->f0x38_32;
            v72 = v_fmul32x4(v63, v63);
            v73 = v_shuffle32x4(v72, v72, 0, 1, 5, -1);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
            v76 = as_f32(rsqrtss(as_u32(v75)));
            v77 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = as_f32(rsqrtss((uint32_t)v79));
            *(float_u *)&local_1f8[20] = f32_fma(v11, v1->f0x1c_f32, f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v79)), 0, 32) & insert128(v79, as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * as_f32((uint32_t)v79), 0.5f), v80, v80) * as_f32((uint32_t)v79)), 0, 32))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * v75, 0.5f), v76, v76) * v75))));
        }
        sub_140aa4c10(local_1f8);
    continue_b9:
        v2 = v2 + 1;
        v1 = (void *)v1 + 128;
    } while (v2 < a1->f0x14_32);
    return;
}

void sub_140aa4c10(struct s_140aa4c10_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    sub_140004b40(&g_14a9f35e0);
    v1 = (uint64_t)(uint32_t)sub_140aa4c90() * 2064;
    v2 = v1 + (uint64_t)g_14a9f1304;
    v3 = *(uint32_u *)v2;
    v4 = v1 + (uint64_t)g_14a9f1300;
    if (v3 != *(uint32_u *)v4) {
        if (a1->f0x14_f32 > 0.0f) {
            *(uint32_u *)v2 = v3 + 1;
            *(v256_u *)(v4 + ((uint64_t)v3 << 5) + 16) = *(v256_u *)a1;
        }
    }
    sub_144d9dab0(&g_14a9f35e0); return;
}

int32_t sub_140aa4c90(void)
{
    return *(uint32_u *)&g_14a9f3c74;
}
