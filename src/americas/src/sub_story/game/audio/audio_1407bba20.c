#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_141a785b0.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/task/ai_142838140.h"
#include "americas/src/sub_story/game/task/ai_142838160.h"
#include "americas/src/sub_story/game/task/ai_142838180.h"
#include "americas/src/sub_story/game/task/ai_14283ff70.h"
#include "americas/src/sub_story/game/task/ai_14283ff90.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/renderer/renderer_142912710.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1a50.h"

void sub_1407bba20(struct s_1407bba20_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(v1 + 156)) + 43);
    if ((((v2 & 2) >> 1) & v2) == 0) {
        if (sub_1450718b0(v1, 1) != 0) {
            sub_1407bba80((void *)a1 + 160); return;
        }
    }
    return;
}

void sub_1407bba80(struct s_1407bbac0_0 *a1)
{
    sub_1407bbfa0(a1);
    sub_1407bbe00(a1);
    sub_1407bbc40(a1);
    sub_1407bbac0(a1);
    sub_1407bbb80(a1);
    sub_1407bc6b0(a1); return;
}

void sub_1407bbac0(struct s_1407bbac0_0 *a1)
{
    struct s_1407bbac0_32 *v1;
    struct s_1407bbac0_33 *v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_1407bbac0_32 *)a1->f0x268_64;
    v2 = (struct s_1407bbac0_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_140a78f00(v1);
        v4 = v2->f0x5f14_f32;
        if ((uint8_t)sub_14283ff70(a1->f0x190_8, 8) != 0) {
            v4 = 0.0f;
        }
        sub_1407bc1c0((void *)a1 + 2868, &g_14a9ada4c, insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3) - v4, 0.0f)), 0, 32), 0.0f, (uint32_t)v3, *(uint32_u *)&g_14abbef4c, 0xbf800000);
    }
    return;
}

void sub_1407bbb80(struct s_1407bbb80_0 *a1)
{
    float v1, v2, v3, v4;
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)(a1->f0x268_64 + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = *(float_u *)&local_28[8] + 150.0f;
    if (v1 != 0.0f) {
        v2 = v1 * -0.05f;
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
    } else {
        v3 = 0.0f;
    }
    v4 = *(float_u *)&g_14a9ada5c;
    sub_1407bc1c0((void *)a1 + 2876, &g_14a9ada58, v4 * (1.0f - v3), 0.0f, v4, *(uint32_u *)&g_14abbef4c, 0x3f800000);
    return;
}

void sub_1407bbc40(struct s_1407bbc40_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(*(uint32_u *)(a1->f0x268_64 + 156)) == 0), 1)) {
        return;
    }
    v1 = sub_1407bbd40(a1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        sub_142838180((void *)a1 + 2944, v1, *(uint32_u *)&g_14a9ada08, *(uint32_u *)&g_14a9ada0c, *(uint32_u *)&g_14abbef4c);
        if (a1->f0xb7c_8 == 0) {
            sub_142838140(*(uint32_u *)&g_14a9ada04, 1.0f);
            a1->f0xb7c_8 = 1;
        } else if (a1->f0xb80_f32 > 0.0f) {
            sub_140b2b210(*(uint32_u *)&g_14a9ada04, 1.0f, 0);
            sub_142910f30(*(uint32_u *)&g_14a9ada04, 1, a1->f0xb80_32, 0); return;
        }
    } else {
        a1->f0xb80_32 = 0;
        if (a1->f0xb7c_8 == 1) {
            sub_142838160(*(uint32_u *)&g_14a9ada04, 0);
            a1->f0xb7c_8 = 0;
        }
    }
    return;
}

float sub_1407bbd40(struct s_1407bbd40_0 *a1)
{
    struct s_1407bbd40_32 *v1;
    float v2, v3, v6;
    uint128_t v4, v5;
    uint32_t v7;

    v1 = (struct s_1407bbd40_32 *)a1->f0x268_64;
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(v1->f0x9c_32) != 0), 0)) {
        v2 = *(float_u *)&g_14a9ada10;
        v3 = *(float_u *)&g_14a9ada14;
        ((void (*)(FD_ANYARGS))sub_1407bc500)(v1,   &v4);
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1->f0x268_64,   &v5);
        if (as_f32((uint32_t)v4) >= 1e-6f) {
            v6 = as_f32((uint32_t)v5) / as_f32((uint32_t)v4);
            v7 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v2 - v3, v3));
        } else {
            v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= as_f32((uint32_t)v5)), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(v3));
        }
    } else {
        v7 = 0;
    }
    return as_f32(v7);
}

void sub_1407bbe00(struct s_1407bbe00_0 *a1)
{
    struct s_1407bbe00_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1407bbe00_32 *)a1->f0x268_64;
    if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
        local_40 = 0;
        local_3c = 0;
        sub_1407bc2f0(a1, &local_3c, &local_40);
        v2 = local_3c;
        sub_1407bbf00(a1->f0xb68_32, (void *)a1 + 2900, (void *)a1 + 2904, v2, *(uint32_u *)&g_14a9ad9ac, *(uint32_u *)&g_14a9ad9b0, *(uint8_t *)&g_14a9ad9c8);
        sub_1407bbf00(a1->f0xb6c_32, (void *)a1 + 2901, (void *)a1 + 2912, local_40, *(uint32_u *)&g_14a9ad98c, *(uint32_u *)&g_14a9ad990, *(uint8_t *)&g_14a9ad9a4);
        a1->f0xb5c_32 = v2;
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v3);
        a1->f0xb64_32 = v3;
    }
    return;
}

void sub_1407bbf00(uint32_t a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    int32_t v1, v2;
    uint8_t v3;
    float v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (__builtin_expect(!!(as_f32((uint32_t)a4) > 0.0f), 1)) {
        sub_142838180(a3, a4, v1, v2, *(uint32_u *)&g_14abbef4c);
        v4 = *(float_u *)a3;
        if (*(uint8_t *)a2 == 0) {
            sub_142838140(a1, v4);
            *(uint8_t *)a2 = 1;
        } else if (v4 > 0.0f) {
            sub_140b2b210(a1, v4, 0); return;
        }
    } else {
        *(uint32_u *)a3 = 0;
        if (*(uint8_t *)a2 == 1) {
            sub_142838160(a1, v3);
            *(uint8_t *)a2 = 0;
        }
    }
    return;
}

void sub_1407bbfa0(struct s_1407bbfa0_0 *a1)
{
    uint32_t v1;
    float v2, v3, v6, v10, v12, v13, v15;
    struct s_1407bbfa0_34 *v4;
    struct s_1407bbfa0_35 *v5;
    struct s_1407bbfa0_32 *v7;
    uint64_t v8, v14;
    struct s_1407bbfa0_33 *v9;
    uint128_t v11;

    v1 = *(uint32_u *)&g_14abbef4c;
    if (__builtin_expect(!!(a1->f0xb14_8 == 1), 0)) {
        v2 = *(float_u *)&g_14a9ad978;
        if (a1->f0xb15_8 == 0) {
            v3 = a1->f0xb1c_f32;
        } else {
            a1->f0xb1c_32 = 0;
            v4 = (struct s_1407bbfa0_34 *)sub_1407bc1b0(a1->f0x268_64);
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v3 = 0.0f;
            } else {
                v5 = (struct s_1407bbfa0_35 *)sub_144df8430(v4);
                v3 = v5->f0x40_f32 / v5->f0x3c_f32;
                a1->f0xb1c_f32 = v3;
                v2 = v4->f0x6c_f32;
            }
        }
        v6 = 1.0f - v3 / v2;
        sub_142838180((void *)a1 + 2840, ~insert128(0x3f800000, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32), *(uint32_u *)&g_14a9ad97c, *(uint32_u *)&g_14a9ad980, v1);
        if (0.0f >= a1->f0xb18_f32) {
            a1->f0xb14_8 = 0;
        }
    }
    v7 = (struct s_1407bbfa0_32 *)a1->f0x268_64;
    v8 = sub_1407bc1b0(v7);
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1407bbfa0_33 *)sub_144df8430(v8);
    v10 = v9->f0x3c_f32;
    v11 = v9->f0x40_32;
    v12 = *(float_u *)&g_14a9ada38;
    v13 = *(float_u *)&g_14a9ada44;
    v14 = sub_144ef6280(v7->f0x9c_32);
    if (v14 != 0) {
        if ((*(uint8_t *)(v14 + 125) & 0x20) != 0) {
            v11 = (uint128_t)as_u32(v10);
        } else if ((*(uint8_t *)(v14 + 265) & 0x20) != 0) {
            v11 = (uint128_t)as_u32(v10);
        }
    }
    v15 = v13 * v10;
    sub_1407bc1c0((void *)a1 + 2852, &g_14a9ada34, v11, v15, v12 * v10, v1, 0x3f800000);
    sub_1407bc1c0((void *)a1 + 2860, &g_14a9ada40, v11, 0.0f, v15, v1, 0x3f800000);
    return;
}

uint64_t sub_1407bc1b0(struct s_1407bc1b0_0 *a1)
{
    return sub_1450dbe50(a1->f0x9c_32);
}

void sub_1407bc1c0(struct s_1407bc1c0_0 *a1, struct s_1407bc1c0_1 *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v5, v7, v8, v9, v10, v11, v13, v15, v17;
    uint32_t v4, v18;
    uint128_t v6, v12, v14;
    bool v16;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = as_f32(a7);
    v4 = a2->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = as_f32((uint32_t)a3) - a4;
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != -1.0f), (uint128_t)as_u32(v3), (uint128_t)a2->f0x4_32);
    if (v5 != 0.0f) {
        v7 = v2 - a4;
        if (v7 != 0.0f) {
            v8 = v5 / v7;
            v9 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32)));
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 0.0f;
    }
    if (a1->f0x4_8 == 1) {
        v10 = a2->f0x8_f32;
        v11 = 1.0f - f32_min_x86(v9, as_f32((uint32_t)v6)) / as_f32((uint32_t)v6);
        v12 = insert128(0x3f800000, as_u32(v11), 0, 32);
        v13 = a1->f0x0_f32;
        if (__builtin_expect(!!(!(v11 > v13)), 0)) {
            if (!(v13 > v11)) {
                v14 = (uint128_t)as_u32(v13);
                goto L_b13;
            }
            v15 = f32_fma(-v10, v1, v13);
            v14 = (uint128_t)as_u32(v15);
            v16 = !(v11 > v15);
        } else {
            v17 = f32_fma(v10, v1, v13);
            v14 = (uint128_t)as_u32(v17);
            v16 = !(v17 > v11);
        }
        a1->f0x0_32 = v14;
        if (!v16) {
            a1->f0x0_f32 = v11;
            v14 = v12;
        }
    L_b13:
        v18 = a2->f0x0_32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)))) {
            sub_140b2b210(v18, v14, 0); return;
        }
        sub_140b2c820(v18, 0);
        a1->f0x0_32 = 0;
        a1->f0x4_8 = 0;
    } else if (as_f32((uint32_t)v6) > v9) {
        sub_140b2cb00(v4, 0, 0, a1->f0x0_32, 0);
        a1->f0x4_8 = 1;
    }
    return;
}

void sub_1407bc2f0(struct s_1407bc2f0_0 *a1, void *a2, void *a3)
{
    struct s_1407bc2f0_32 *v1;
    uint128_t v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v19, v20, v21, v22, v23;
    bool v12;
    uint32_t v17, v18;
    uint32_t local_70;
    uint32_t local_6c;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = (struct s_1407bc2f0_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb1320(v1->f0x9c_32) != 0) {
        return;
    }
    local_6c = 0;
    local_70 = 0;
    sub_1404c8390(v1, &local_6c, &local_70);
    ((void (*)(FD_ANYARGS))sub_1407bc500)(v1,   &v2);
    v3 = sub_140387110(v1);
    v4 = as_f32(local_6c);
    v5 = a1->f0xb64_f32;
    v6 = as_f32((uint32_t)v3) * *(float_u *)&g_14a9ad998;
    v7 = as_f32((uint32_t)v3) * *(float_u *)&g_14a9ad994;
    v8 = v5 - v4;
    v9 = v6 + as_f32((uint32_t)v2);
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))), 0)) {
        v10 = as_f32((uint32_t)v3) + as_f32((uint32_t)v2);
        if (f32_min_x86(as_f32(local_70), v10) - *(float_u *)&g_14a9ad9b4 >= v4) {
            v11 = as_f32((uint32_t)v3) - v6;
            v12 = v4 > v5;
            v13 = *(float_u *)(v12 ? (uint64_t)&g_14a9ad9bc : (uint64_t)&g_14a9ad9c4);
            v14 = *(float_u *)(v12 ? (uint64_t)&g_14a9ad9b8 : (uint64_t)&g_14a9ad9c0);
            if (v11 >= 1e-6f) {
                v15 = (v4 - v9) / v11;
                v16 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v14 - v13, v13);
                *(float_u *)a2 = v16;
            } else {
                v17 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v10 <= v4), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(v13));
                *(uint32_u *)a2 = v17;
            }
        }
    } else {
        v18 = a1->f0xb5c_32;
        *(uint32_u *)a2 = v18;
    }
    if (__builtin_expect(!!(!(v9 >= v4)), 1)) {
        return;
    }
    v19 = v6 - v7;
    v20 = *(float_u *)&g_14a9ad99c;
    v21 = *(float_u *)&g_14a9ad9a0;
    if (v19 >= 1e-6f) {
        v22 = (v4 - (as_f32((uint32_t)v2) + v7)) / v19;
        v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), v20 - v21, v21);
    } else {
        v23 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v9 <= v4), 0, 32), (uint128_t)as_u32(v20), (uint128_t)as_u32(v21)));
    }
    *(float_u *)a3 = v23;
    return;
}

void sub_1407bc500(struct s_1407bc510_0 *a1)
{
    sub_1407bc510(a1, 3); return;
}

float sub_1407bc510(struct s_1407bc510_0 *a1, uint32_t a2)
{
    struct s_1407bc5f0_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_88;
    uint8_t local_80[16];

    v1 = (struct s_1407bc5f0_0 *)sub_14062dba0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_1407bc5f0(v1, a2);
    }
    sub_1407bc5d0(local_80);
    sub_144fd9dd0(&local_88, sub_14023cb90());
    sub_1407bc650(a1, local_80);
    sub_144fd9d80(local_88);
    v2 = sub_1407bc5f0(local_80, a2);
    v3 = *(uint64_u *)&local_80[8];
    *(uint32_u *)&local_80[4] = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return as_f32((uint32_t)v2);
}

struct s_1407bc5d0_0 *sub_1407bc5d0(struct s_1407bc5d0_0 *a1)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x3d_64 = 0;
    return a1;
}

float sub_1407bc5f0(struct s_1407bc5f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    float v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_1453d1a50(v1, v2, a2);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x38_f32;
        v4 = as_u32(v5 - as_f32((uint32_t)sub_14534c990(v1, v2, *(uint32_u *)v3)));
    }
    return as_f32(v4);
}

void sub_1407bc650(struct s_1407bc650_0 *a1, struct s_140d5d9a0_0 *a2)
{
    struct s_14088c190_1 *v1;

    v1 = (struct s_14088c190_1 *)sub_140b44ec0(a1);
    sub_140d5d9a0(a2, v1);
    sub_141a785b0(a1->f0x9c_32, a2);
    if ((uint8_t)sub_14088c190(a1, v1) != 0) {
        sub_142b80930(a1, a2, 0, 1, 1);
    }
    return;
}

void sub_1407bc6b0(struct s_1407bc6b0_0 *a1)
{
    struct s_1407bc6b0_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v9, v10, v13, v15;
    uint8_t v5, v11, v12, v14, v16;
    uint128_t v6, v8, v17;

    v1 = (struct s_1407bc6b0_32 *)a1->f0x268_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v2) == 0) {
        return;
    }
    v3 = sub_140283a30(v2);
    if (__builtin_expect(!!((uint32_t)v3 != 2), 0)) {
        if ((uint32_t)v3 == 1) {
            v4 = (*(uint8_t *)&g_1478b05e8 != 0 ? (uint64_t)716 : 704) + (uint64_t)g_14a9ad760;
            v5 = (uint8_t)sub_14283ff90(v1, *(uint32_u *)v4, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xb85_8);
            a1->f0xb85_8 = v5;
            a1->f0xb84_8 = 0;
            a1->f0xb86_8 = 0;
            if (v5 == 0) {
                v6 = 0;
                v7 = 2;
            } else {
                ((void (*)(FD_ANYARGS))sub_142912710)(*(uint32_u *)v4,   &v8);
                v6 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.5f), 0, 32);
                v7 = 0;
            }
            v9 = *(uint32_u *)v4;
            a1->f0xb88_32 = v6;
            v10 = v7;
        } else {
            if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
                if (a1->f0xb84_8 != 0) {
                    sub_14246d380(*(uint32_u *)(*(uint8_t *)&g_1478b05e8 != 0 ? (uint64_t)&g_14a9ada28 : (uint64_t)&g_14a9ada1c), 2, 0.0);
                    v11 = a1->f0xb85_8;
                } else {
                    v12 = a1->f0xb85_8;
                    if (v12 == 0) goto L_b6;
                    v11 = v12;
                }
                if ((v11 & 1) != 0) {
                    sub_14246d380(*(uint32_u *)(*(uint8_t *)&g_1478b05e8 != 0 ? (uint64_t)&g_14a9ada2c : (uint64_t)&g_14a9ada20), 2, 0.0);
                }
            L_b6:
                a1->f0xb84_16 = 0;
                a1->f0xb86_8 = 0;
                a1->f0xb88_32 = 0;
                return;
            }
            v13 = (*(uint8_t *)&g_1478b05e8 != 0 ? (uint64_t)712 : 700) + (uint64_t)g_14a9ad760;
            v14 = (uint8_t)sub_14283ff90(v1, *(uint32_u *)v13, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xb84_8);
            a1->f0xb84_8 = v14;
            a1->f0xb85_16 = 0;
            if (v14 == 0) {
                v6 = 0;
                v10 = 2;
            } else {
                ((void (*)(FD_ANYARGS))sub_142912710)(*(uint32_u *)v13,   &v6);
                v10 = 0;
            }
            a1->f0xb88_32 = v6;
            v9 = *(uint32_u *)v13;
        }
        sub_14246d380(v9, v10, v6); return;
    }
    v15 = (*(uint8_t *)&g_1478b05e8 != 0 ? (uint64_t)720 : 708) + (uint64_t)g_14a9ad760;
    v16 = (uint8_t)sub_14283ff90(v1, *(uint32_u *)v15, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xb86_8);
    a1->f0xb86_8 = v16;
    a1->f0xb84_16 = 0;
    if (v16 != 0) {
        ((void (*)(FD_ANYARGS))sub_142912710)(*(uint32_u *)v15,   &v17);
        a1->f0xb88_f32 = as_f32((uint32_t)v17) * 0.5f;
        return;
    }
    a1->f0xb88_32 = 0;
    return;
}
