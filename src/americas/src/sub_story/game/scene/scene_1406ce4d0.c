#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/scene/scene_14133db90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/task/ai_141a20850.h"
#include "americas/src/sub_story/game/script/script_141fc08a0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_14399f860.h"
#include "americas/src/sub_story/game/peds/peds_14399fd80.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/physics/physics_144feb5e0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/network/network_145347f80.h"
#include "americas/src/sub_story/game/scene/scene_14537bc50.h"
#include "americas/src/sub_story/game/scene/scene_14537bc90.h"
#include "americas/src/sub_story/game/scene/scene_14537bce0.h"
#include "americas/src/sub_story/game/scene/scene_14537bf20.h"
#include "americas/src/sub_story/game/scene/scene_14537bf40.h"
#include "americas/src/sub_story/game/scene/scene_14537bf80.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

void sub_1406ce4d0(struct s_1406ce4d0_0 *a1, uint128_t a2)
{
    float v1, v2;
    uint32_t v3, v9, v10, v12, v15, v22;
    int16_t v4, v11;
    struct s_1406ce4d0_32 *v5, *v6, *v20;
    uint8_t v7;
    uint64_t v8, v13, v14, v16, v17, v18, v19;
    void *v21;

    sub_1406ce680(a1, a2);
    v1 = as_f32((uint32_t)a2) + a1->f0x80_f32;
    v2 = 30.0f / a1->f0x88_f32;
    a1->f0x80_f32 = v1;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x40_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (struct s_1406ce4d0_32 *)a1->f0x38_64;
        v6 = v5;
        v7 = 0;
        v8 = v4;
        do {
            v9 = v6->f0x8_32;
            if (v9 == 0) goto continue_b16;
            if (v3 < v9) {
                v7 = 1;
                goto continue_b16;
            }
            v10 = v6->f0x0_32;
            a1->f0x34_32 = v10;
            v5 = v6;
            goto L_b5;
        continue_b16:
            v6 = (void *)v6 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (((v7 | !(v1 >= v2)) & 1) != 0) {
            v11 = v4;
            goto L_b6;
        }
        v12 = (a1->f0x34_32 & 1) ^ 0x11;
        a1->f0x34_32 = v12;
        v13 = v4;
        for (;;) {
            if (v5->f0x8_32 == 0 && v5->f0x0_32 == v12) break;
            v5 = (void *)v5 + 16;
            v14 = v13 - 1;
            if (v13 == 1) {
                v5 = NULL;
                break;
            }
            v13 = v14;
        }
    } else {
        if (!(v1 >= v2)) {
            return;
        }
        v15 = (a1->f0x34_32 & 1) ^ 0x11;
        v5 = NULL;
        a1->f0x34_32 = v15;
    }
L_b5:
    v16 = *(uint64_u *)&g_146df5b88;
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    a1->f0x80_f32 = f32_max_x86(0.0f, f32_fma(v2, f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 9.155553e-6f, -0.15f), v1 - v2));
    sub_1406cfc50(a1, v5);
    v11 = a1->f0x40_16;
L_b6:
    if (v11 == 0) {
        return;
    }
    v18 = (uint64_t)((uint32_t)v11 << 4) - 8;
    v19 = (uint64_t)v11 + 1;
    for (;;) {
        v20 = (struct s_1406ce4d0_32 *)a1->f0x38_64;
        v21 = (void *)v20 + v18;
        if (*(uint32_u *)v21 - 1 < v3 || *(uint32_u *)(v21 - 8) == a1->f0x34_32) {
            v22 = a1->f0x40_32 - 1;
            a1->f0x40_16 = v22;
            *(uint128_u *)((void *)v20 + (((uint32_t)(v19 - 2) & 0xffff) << 4)) = *(uint128_u *)((void *)v20 + ((v22 & 0xffff) << 4));
        }
        v19 = v19 - 1;
        v18 = v18 - 16;
        if (v19 < 2) {
            return;
        }
    }
}

void sub_1406ce680(struct s_1406ce680_0 *a1, uint128_t a2)
{
    float v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v14, v16;
    void *v3;
    uint128_t v6, v13;
    bool v15;

    sub_1406ce860(a1, a2);
    v1 = a1->f0xc0_f32;
    v2 = a1->f0x6c_f32;
    v3 = (void *)a1 + 16;
    v4 = a1->f0xc8_f32;
    sub_1406ce820(v3, 1.0f / f32_fma(v2, a1->f0xc4_f32 - v1, v1), 1.0f / f32_fma(v2, a1->f0xcc_f32 - v4, v4));
    v5 = a1->f0x68_f32;
    ((void (*)(FD_ANYARGS))sub_1406ce830)(v3, v5, a2,   &v6);
    a1->f0x84_32 = v6;
    v7 = a1->f0xac_f32;
    v8 = a1->f0xb0_f32;
    v9 = f32_fma(v5, a1->f0xb4_f32 - v7, v7);
    v10 = f32_fma(as_f32((uint32_t)v6), f32_fma(v5, a1->f0xb8_f32 - v8, v8 - v9), v9);
    a1->f0x8c_f32 = v10;
    if (a1->f0x9c_8 != 0 || a1->f0x9d_8 != 0) {
        v11 = a1->f0x90_f32;
        a1->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(v10));
        return;
    }
    if (!(a1->f0x90_f32 > 0.0f)) {
        v11 = a1->f0x90_f32;
        a1->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(v10));
        return;
    }
    v12 = a1->f0x88_f32;
    if (__builtin_expect(!!(!(v10 > v12)), 1)) {
        if (!(v12 > v10)) {
            v13 = (uint128_t)as_u32(v12);
            goto L_b9;
        }
        v14 = f32_fma(as_f32((uint32_t)a2), -30.0f, v12);
        v13 = (uint128_t)as_u32(v14);
        v15 = !(v10 > v14);
    } else {
        v16 = f32_fma(as_f32((uint32_t)a2), 30.0f, v12);
        v13 = (uint128_t)as_u32(v16);
        v15 = !(v16 > v10);
    }
    a1->f0x88_32 = v13;
    if (__builtin_expect(!!(!v15), 0)) {
        a1->f0x88_f32 = v10;
        v13 = (uint128_t)as_u32(v10);
    }
L_b9:
    if (!(0.1f > as_f32((uint32_t)(insert128(v13, as_u32(as_f32((uint32_t)v13) - v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    a1->f0x90_32 = 0;
    return;
}

void sub_1406ce820(struct s_1406ce820_0 *a1, float a2, float a3)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    return;
}

void sub_1406ce830(struct s_1406ce830_0 *a1, uint128_t a2, float a3)
{
    sub_145213b30(a1, a2, (!(a3 >= 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(a3 * 1000.0f)) + a1->f0x14_32); return;
}

void sub_1406ce860(struct s_1406ce8b0_0 *a1, uint128_t a2)
{
    sub_1406ce9d0(a1);
    sub_1406cea90(a1, a2);
    sub_1406ce8b0(a1, a2);
    sub_1406ce920(a1); return;
}

void sub_1406ce8b0(struct s_1406ce8b0_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1->f0xa1_8 == 1), 0)) {
        a1->f0x6c_32 = a1->f0x7c_32;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f874e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0), 0)) {
        sub_14399f860(a1, a2); return;
    }
    sub_1406cec40(a1, a2); return;
}

void sub_1406ce920(struct s_1406ce920_0 *a1)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
        local_1c = a1->f0x50_32;
        sub_14017c310(v2, 0xa45ac3dd, &local_1c, 0x8000);
        local_20 = a1->f0x68_32;
        sub_14017c310(v2, 0xf818a6fe, &local_20, 0x8000);
        local_24 = a1->f0x6c_32;
        sub_14017c310(v2, 0x8642286d, &local_24, 0x8000);
    }
    return;
}

void sub_1406ce9d0(struct s_1406ce9d0_0 *a1)
{
    uint64_t v1;
    float v2, v3, v4;
    uint32_t local_14;

    a1->f0x78_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a1->f0x8_64 & 0xfffffffffffffff0, 0) == 0), 1)) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    local_14 = 0;
    if ((uint8_t)sub_14027f120(sub_144e6e9f0(v1), 0xad67c4f1, &local_14) == 0) {
        return;
    }
    v2 = as_f32(local_14);
    if (v2 != 0.0f) {
        v3 = v2 * 0.05f;
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    } else {
        v4 = 0.0f;
    }
    a1->f0x78_f32 = 1.0f - v4;
    return;
}

void sub_1406cea90(struct s_1406cea90_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1406cea90_32 *v3;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1406cea90_32 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else if ((v3->f0x10_8 & 1) == 0) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_1406ceba0(a1, a2) != 0) goto L_1406ceafc;
        v4 = *(uint32_u *)v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f874e0(v4) != 0), 0)) {
        sub_14399fad0(a1, a2);
    } else if ((uint8_t)sub_1406ceb60(v4) != 0) {
        sub_14399fd80(a1, a2);
    } else {
        sub_1406cf160(a1, a2);
    }
L_1406ceafc:
    if (__builtin_expect(!!(a1->f0x48_32 >= *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)a2) * 1000.0f)), 0)) {
        a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, a1->f0x4c_f32);
    } else {
        a1->f0x48_64 = 0;
    }
    return;
}

int32_t sub_1406ceb60(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_140066b50(sub_144e6e9f0(v1), 0xf95c0205);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

int8_t sub_1406ceba0(struct s_1406ceba0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    struct s_1406ceba0_32 *v2;
    uint32_t v3, v4;
    uint128_t v5;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_1406ceba0_32 *)sub_144e23bb0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0x10_8 & 1) == 0), 0)) {
        return 0;
    }
    v3 = (uint32_t)sub_144feb5e0(v2);
    if (v3 == 9 || v3 == 1) {
        v4 = 0x3ecccccd;
        v5 = 0x3c23d70a;
    } else {
        if (v3 != 8) {
            return 0;
        }
        v4 = 0x3f19999a;
        v5 = 0x3ca3d70a;
    }
    a1->f0x68_32 = v4;
    sub_1406cf5d0(*(uint32_u *)v1, 3, a2, v5, 0xbf800000);
    return 1;
}

void sub_1406cec40(struct s_1406cec40_0 *a1, float a2)
{
    uint64_t v1, v2, v7, v15;
    struct s_1406cec40_32 *v3;
    struct s_1406cec40_36 *v4;
    int32_t v5, v8, v17, v19;
    struct s_1406cec40_33 *v6;
    struct s_1406cec40_34 *v9;
    float v10, v14, v18, v22;
    struct s_1406cec40_35 *v11;
    uint128_t v12, v13, v16, v20, v21;
    uint8_t local_d8[12];
    uint8_t local_cc[20];

    v1 = a1->f0x8_64;
    v2 = sub_14537bf40(v1);
    v3 = (struct s_1406cec40_32 *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = (struct s_1406cec40_36 *)sub_144dd7540(v3->f0x9c_32);
        if ((v4->f0x11_8 & 8) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_1406cec40_32 *)v4->f0x8e8_64;
        }
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_1406cec40_33 *)sub_144d9f7c0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_14537bc50(v6->f0x14a0_32);
    if ((uint32_t)v7 != 0) {
        v8 = v5;
    } else {
        v7 = sub_1406ceef0(v1);
        v8 = v3->f0x9c_32;
    }
    v9 = (struct s_1406cec40_34 *)sub_1450dbe50(v8);
    if (v9 != NULL) {
        v10 = a1->f0x74_f32;
        v11 = (struct s_1406cec40_35 *)sub_144df8430(v9);
        if (0.0f > v10) {
            a1->f0x74_f32 = f32_max_x86(f32_min_x86(v11->f0x38_f32, v11->f0x3c_f32 * v9->f0x8c_f32), v11->f0x40_f32);
        } else if ((((uint32_t)v7 != 4) | (uint8_t)v2 | (v11->f0x40_f32 > v10)) == 1) {
            a1->f0x74_f32 = f32_max_x86(f32_min_x86(v11->f0x38_f32, v11->f0x3c_f32 * v9->f0x8c_f32), v11->f0x40_f32);
        }
    }
    if ((((uint32_t)v7 != 4) | (uint8_t)v2) == 0) {
        sub_1406cfeb0(a1->f0x8_64, local_cc);
        v12 = sub_1406cff00(a1->f0x74_32, v3->f0x9c_32, *(uint32_u *)local_cc, *(uint32_u *)&local_cc[4], a1->f0x70_32);
        v13 = (uint128_t)as_u32(f32_max_x86(a1->f0x6c_f32, as_f32((uint32_t)v12)));
    } else {
        v14 = a1->f0x6c_f32;
        a1->f0x70_f32 = v14;
        v15 = a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1406cef20)(v15,   &v16);
        if (((uint8_t)v2 | !(v14 > as_f32((uint32_t)v16))) == 0) {
            sub_1406cfeb0(v15, local_cc);
            v13 = sub_1406cff00(a1->f0x74_32, v3->f0x9c_32, *(uint32_u *)&local_cc[8], *(uint32_u *)&local_cc[12], (uint32_t)v16);
        } else {
            sub_1406ceff0(v15, (uint32_t)v7, local_d8);
            sub_14537bce0(a1->f0x8_64, (uint32_t)v7, local_cc);
            v17 = *(uint32_u *)&local_d8[8];
            v18 = *(float_u *)local_d8;
            v19 = *(uint32_u *)&local_d8[4];
            ((void (*)(FD_ANYARGS))sub_1406cef60)(a1->f0x8_64, (uint32_t)v7,   &v20);
            v21 = sub_14541e760(a1->f0x68_32, *(uint32_u *)&local_cc[16], v20, v19, v17, 0);
            v22 = f32_fma(a2, as_f32((uint32_t)v21), -f32_fma(a2, v18, -a1->f0x6c_f32));
            v13 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(v16, as_u32(f32_min_x86(as_f32((uint32_t)v16), v22)), 0, 32);
        }
    }
    a1->f0x6c_32 = v13;
    return;
}

int32_t sub_1406ceef0(uint64_t a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14537bc90(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) - 2;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465201b0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_1406cef20(uint64_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14537bf40(a1) == 0), 1)) {
        sub_14537bf20(a1);
    }
    return;
}

void sub_1406cef60(uint64_t a1, uint64_t a2)
{
    if (!((uint32_t)(a2 - 1) < 2)) {
        if ((uint32_t)a2 != 3) {
            return;
        }
        if ((uint8_t)sub_14537bf40(a1) == 0) {
            (void)((uint8_t)sub_14537bf20(a1) == 0);
        }
    } else {
        if ((uint8_t)sub_14537bf40(a1) == 0) {
            (void)((uint8_t)sub_14537bf20(a1) == 0);
        }
    }
    return;
}

void sub_1406ceff0(uint64_t a1, uint32_t a2, struct s_1406ceff0_2 *a3)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        if ((uint8_t)sub_14537bf40(a1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14537bf20(a1) == 0), 0)) {
                v1 = *(uint64_u *)&g_1490985c8;
                a3->f0x8_32 = *(uint32_u *)&g_1490985d0;
            } else {
                a3->f0x8_32 = *(uint32_u *)&g_149098804;
                v1 = *(uint64_u *)&g_1490987fc;
            }
        } else {
            a3->f0x8_32 = *(uint32_u *)&g_149098a38;
            v1 = *(uint64_u *)&g_149098a30;
        }
    } else if (a2 > 2) {
        v2 = sub_14537bf40(a1);
        if (a2 != 3) {
            if ((uint8_t)v2 == 0) {
                if ((uint8_t)sub_14537bf20(a1) == 0) {
                    a3->f0x8_32 = *(uint32_u *)&g_1490985ac;
                    v1 = *(uint64_u *)&g_1490985a4;
                } else {
                    a3->f0x8_32 = *(uint32_u *)&g_1490987e0;
                    v1 = *(uint64_u *)&g_1490987d8;
                }
            } else {
                v1 = *(uint64_u *)&g_149098a0c;
                a3->f0x8_32 = *(uint32_u *)&g_149098a14;
            }
        } else if ((uint8_t)v2 == 0) {
            if ((uint8_t)sub_14537bf20(a1) == 0) {
                a3->f0x8_32 = *(uint32_u *)&g_1490985b8;
                v1 = *(uint64_u *)&g_1490985b0;
            } else {
                a3->f0x8_32 = *(uint32_u *)&g_1490987ec;
                v1 = *(uint64_u *)&g_1490987e4;
            }
        } else {
            a3->f0x8_32 = *(uint32_u *)&g_149098a20;
            v1 = *(uint64_u *)&g_149098a18;
        }
    } else if ((uint8_t)sub_14537bf40(a1) == 0) {
        if ((uint8_t)sub_14537bf20(a1) == 0) {
            a3->f0x8_32 = *(uint32_u *)&g_1490985c4;
            v1 = *(uint64_u *)&g_1490985bc;
        } else {
            a3->f0x8_32 = *(uint32_u *)&g_1490987f8;
            v1 = *(uint64_u *)&g_1490987f0;
        }
    } else {
        a3->f0x8_32 = *(uint32_u *)&g_149098a2c;
        v1 = *(uint64_u *)&g_149098a24;
    }
    a3->f0x0_64 = v1;
    return;
}

void sub_1406cf160(struct s_1406cf160_0 *a1, float a2)
{
    uint64_t v1, v2, v8;
    struct s_1406cf160_32 *v3;
    bool v4, v21;
    struct s_1406cf160_35 *v5;
    struct s_1406cf160_33 *v6;
    float v7, v9, v11, v12, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29;
    void *v10;
    uint128_t v13, v14, v15, v16, v17, v18;
    uint8_t local_cc[4];
    uint8_t local_c8[4];
    uint8_t local_c4[4];
    uint8_t local_c0[56];

    v1 = a1->f0x8_64;
    v2 = sub_14537bf40(v1);
    v3 = (struct s_1406cf160_32 *)(v1 & 0xfffffffffffffff0);
    v4 = (uint8_t)v2 != 0;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (struct s_1406cf160_35 *)sub_144dd7540(v3->f0x9c_32);
        if (__builtin_expect(!!((v5->f0x11_8 & 8) == 0), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1406cf160_32 *)v5->f0x8e8_64;
        }
    }
    v6 = (struct s_1406cf160_33 *)sub_144d9f7c0(v3->f0x9c_32);
    if (!(v6 == NULL)) {
        v8 = sub_14537bc50(v6->f0x14a0_32);
        if ((uint32_t)v8 == 0) {
            v8 = sub_1406ceef0(v1);
            v1 = a1->f0x8_64;
        }
        sub_14537bce0(v1, (uint32_t)v8, local_cc);
        if (__builtin_expect(!!((uint32_t)v8 != 0), 0)) {
            if (__builtin_expect(!!((uint32_t)v8 == 4), 0)) {
                v9 = 1.0f - as_f32((uint32_t)sub_1406cff70(a1->f0x74_32, v3->f0x9c_32));
                if (v4) {
                    v10 = (void *)&g_1490988f8;
                } else {
                    v10 = (uint8_t)sub_14537bf20(a1->f0x8_64) != 0 ? (void *)&g_1490986c4 : (void *)&g_149098490;
                }
                v11 = *(float_u *)v10;
                v12 = f32_fma(1.0f - v11, v9, v11);
            } else {
                v13 = sub_144fc5ef0((void *)v6 + 7536);
                v14 = sub_14061b740(f32_max_x86(0.0f, as_f32((uint32_t)v13)), 0.0f, *(uint32_u *)&local_c0[8], 1.0f, *(uint32_u *)&local_c0[12], *(uint32_u *)&local_c0[16], *(uint32_u *)&local_c0[20], 0);
                ((void (*)(FD_ANYARGS))sub_1406cf560)(a1->f0x8_64,   &v15);
                if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15)))), 0)) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) == 0 || (uint8_t)v2 == 1) {
                        v16 = 0x3f800000;
                    } else {
                        v16 = sub_14061b740(v15, *(uint32_u *)&local_c0[36], *(uint32_u *)&local_c0[40], 1.0f, *(uint32_u *)&local_c0[44], *(uint32_u *)&local_c0[48], *(uint32_u *)&local_c0[52], 0);
                    }
                } else {
                    v16 = 0x3f800000;
                }
                v17 = sub_14061b740(a1->f0x6c_32, 0.0f, 1.0f, 1.0f, *(uint32_u *)&local_c0[24], *(uint32_u *)&local_c0[28], *(uint32_u *)&local_c0[32], 0);
                ((void (*)(FD_ANYARGS))sub_1406cef60)(a1->f0x8_64, (uint32_t)v8,   &v18);
                v12 = f32_min_x86(as_f32((uint32_t)v16) * as_f32((uint32_t)v17) * as_f32((uint32_t)v14) * *(float_u *)&local_c0[4], as_f32((uint32_t)v18));
            }
        } else {
            v12 = 0.0f;
        }
        v19 = a1->f0x50_f32;
        v20 = v19 - v12;
        v21 = v12 > v19;
        v22 = *(float_u *)(v21 ? (uint64_t)local_cc : (uint64_t)local_c4);
        a1->f0x58_f32 = v22;
        v23 = f32_max_x86(0.0f, *(float_u *)(v21 ? (uint64_t)local_c8 : (uint64_t)local_c0));
        a1->f0x5c_f32 = v23;
        a1->f0x60_f32 = v12;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)), f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) || (v24 = a1->f0x54_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)))) {
            if (1e-6f > v22) {
                a1->f0x54_32 = 0;
                a1->f0x50_f32 = v12;
                v7 = v12;
            } else {
                v25 = a1->f0x54_f32;
                v26 = v22 * v22 * a2;
                v27 = f32_fma(a2 * (v22 + v22), v23, 1.0f);
                v28 = v26 * a2;
                v29 = 1.0f / (v27 + v28);
                a1->f0x50_f32 = f32_fma(v25, a2, f32_fma(v19, v27, v28 * v12)) * v29;
                a1->f0x54_f32 = f32_fma(v26, v12 - v19, v25) * v29;
                v7 = v12;
            }
        } else {
            a1->f0x50_f32 = v12;
            v7 = v12;
        }
    } else {
        v7 = 0.0f;
    }
    a1->f0x68_f32 = v7;
    return;
}

void sub_1406cf560(uint64_t a1)
{
    struct s_1406cf560_32 *v1;
    struct s_1406cf560_33 *v2;

    v1 = (struct s_1406cf560_32 *)sub_1406cf5a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1406cf560_33 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144dd13d0(v2->f0x8_64); return;
        }
    }
    return;
}

void *sub_1406cf5a0(uint64_t a1)
{
    void *v1;
    uint64_t local_10;

    local_10 = 0;
    if ((uint32_t)sub_14522cfa0(a1 & 0xfffffffffffffff0, &local_10, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)local_10;
    }
    return v1;
}

__regs_t sub_1406cf5d0(uint32_t a1, uint32_t a2, float a3, uint128_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2, v5;
    struct s_1406cf5d0_32 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    v2 = a2;
    v3 = (struct s_1406cf5d0_32 *)sub_144f12500(a1);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    if (a2 == 0) {
        v4 = 0xbf800000;
    } else {
        v4 = 0;
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_14537bf80)(v3->f0x8_64, v3->f0x30_64, v4,   &xmm0);
    if ((uint8_t)v5 == 0) {
        return __regs(  v5,   xmm0);
    }
    if (__builtin_expect(!!(a2 != 3), 1)) {
        v5 = *(int32_u *)(g_146759744 + (v2 << 2)) + (uint64_t)g_146759744;
        switch (v2) {
        case 0:
            v6 = 0xbf800000;
            v7 = 0;
            break;
        case 1:
            v6 = 0xbf800000;
            v7 = 0x3f800000;
            break;
        case 2:
            v7 = 0x3f800000;
            v6 = 0x3f000000;
            break;
        case 3:
            __trap("bp");
        case 4:
            v8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
            v9 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) != -2.0f), 0, 32);
            v10 = v_select32x4(v9, a4, v8);
            v6 = insert128(v10, as_u32(as_f32((uint32_t)v10) * a3), 0, 32);
            v7 = 0;
            break;
        case 5:
            v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v12 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) != -2.0f), 0, 32);
            v13 = v_select32x4(v12, a4, v11);
            v6 = insert128(v13, as_u32(as_f32((uint32_t)v13) * a3), 0, 32);
            v7 = 0;
            break;
        case 6:
            v6 = 0x3e4ccccd;
            v7 = 0x3e99999a;
            break;
        case 7:
            v7 = 0x3e99999a;
            v6 = 0x3f000000;
            break;
        default:
            __indirect_jump(__undef64(),   v5,   g_146759744,   v3,   v2,   r9,   r10,   r11);
        }
    } else {
        v14 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
        v15 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) != -2.0f), 0, 32);
        v16 = v_select32x4(v15, a4, v14);
        v6 = insert128(v16, as_u32(as_f32((uint32_t)v16) * a3), 0, 32);
        v7 = 0;
    }
    if (a2 - 6 <= 0xfffffffc) {
        v6 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) != -2.0f), 0, 32), a4, v6);
    }
    if (f32_lessgreater(as_f32((uint32_t)v6), 0.0f) || f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1406cf720)(v3, v6, v7, v1, 0x40000000,   &xmm0,   &v3);
    } else {
        v3 = (struct s_1406cf5d0_32 *)v5;
        xmm0 = 0;
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

uint64_t sub_1406cf720(struct s_1406cf720_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    bool v3, v4;

    v1 = as_f32(a5);
    v2 = sub_14537bf80(a1->f0x8_64, a1->f0x30_64, a2);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = !(as_f32((uint32_t)a2) > 0.0f);
    if (!v3) {
        v4 = f32_unordered(v1, 2.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v1, 2.0f) && !v4), 0)) {
            v5 = as_f32((uint32_t)a2) + -0.5f;
            if (v5 != 0.0f) {
                v6 = v5 + v5;
                v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 0.5f, 0.5f)), 0, 32)));
            } else {
                v1 = 0.5f;
            }
        }
    }
    v7 = a1->f0x970_f32;
    v8 = a1->f0x97c_f32;
    v9 = v7 + as_f32((uint32_t)a2);
    v10 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32)));
    if (v3 || !(1.0f > v1) || !(v1 >= 0.0f)) {
        if (0.0f > as_f32((uint32_t)a2)) {
            v11 = f32_max_x86(v8, a4);
            if (v11 > 0.0f && 1.0f >= v11) {
                v10 = f32_max_x86(v10, v11);
            }
        }
    } else {
        v10 = f32_min_x86(v10, v1);
    }
    v12 = a1->f0x974_f32;
    if (!v3 && v12 > v10) {
        return v2;
    }
    v13 = v7 - v10;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)) {
        a1->f0x974_f32 = v7;
        a1->f0x978_32 = 0;
    } else if (!(0.0f > as_f32((uint32_t)a2)) || !(v10 > v12)) {
        v14 = v10 - v7;
        a1->f0x978_f32 = f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) * a3 / f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
        a1->f0x974_f32 = v10;
        if (0.0f >= a3) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1406cf950)(a1, 1.0f, 0.0);
        }
    }
    return v2;
}

void sub_1406cf950(struct s_1406cf950_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v4, v5, v6;
    bool v3;
    uint64_t v7;

    sub_1406cfa60(a1, a3);
    if (__builtin_expect(!!(0.0f >= a2), 1)) {
        return;
    }
    v1 = a1->f0x970_f32;
    v2 = a1->f0x974_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        return;
    }
    a1->f0x998_8 = a1->f0x998_8 | 4;
    v4 = a1->f0x978_f32;
    if (__builtin_expect(!!(!(0.0f >= v4)), 0)) {
        v5 = a2 / v4;
        if (!(v5 > 0.0f)) {
            v2 = v1;
        } else {
            v6 = f32_fma(v5, v2 - v1, v1);
            if (__builtin_expect(!!(!(v2 > v1)), 1)) {
                v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1, v6))));
            } else {
                v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, v6))));
            }
        }
    }
    a1->f0x970_f32 = v2;
    a1->f0x978_f32 = f32_max_x86(0.0f, v4 - a2);
    v7 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v7 != 0) {
        sub_14017c310(sub_144e6e9f0(v7), 0x90de100d, (void *)a1 + 2416, 0x8000); return;
    }
    return;
}

void sub_1406cfa60(struct s_1406cfa60_0 *a1, float a2)
{
    uint32_t v1, v2, v4, v5, v6, v8;
    float v3;
    uint64_t v7, v9, v10, v11;
    struct s_140264ac0_0 *v12;
    uint8_t local_9;

    if (a2 >= 0.3f) {
        a1->f0x98c_32 = 0;
        return;
    }
    if (a1->f0x97c_f32 >= 0.3f) {
        a1->f0x98c_32 = 0;
        return;
    }
    if (a1->f0x974_f32 > 0.0f) {
        if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a1->f0x8_64 & 0xfffffffffffffff0, 0) != 0), 0)) {
            sub_1406cf720(a1, -1.0f, 2.0f, 0.0, 0x40000000);
            a1->f0x98c_32 = 0;
            return;
        }
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x98c_32;
    if (v2 > v1) {
        return;
    }
    v3 = a1->f0x974_f32;
    if (0.15f >= v3) {
        a1->f0x984_32 = v1;
        return;
    }
    if (0.3f > v3) {
        a1->f0x988_32 = v1;
        return;
    }
    v4 = a1->f0x984_32;
    v5 = a1->f0x988_32;
    if (v5 < v4) {
        a1->f0x988_32 = v1;
        v6 = v1;
    } else {
        v6 = v5;
    }
    if (__builtin_expect(!!(v2 == 0 || v2 < v6), 0)) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (v6 - v4) * 0xc350 / 0x927c0;
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x98c_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.30517578f) + (uint64_t)(v1 + v8 + (uint32_t)f32_to_i64_trunc((float)(int32_t)(((uint32_t)v9 & 0x7fff) * v8) * 1.5259255e-5f)) + 5000;
        return;
    }
    v11 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(v11);
    local_9 = 1;
    sub_140264ac0(v12, 0x7c50779f, &local_9, 2);
    return;
}

void sub_1406cfc50(struct s_1406cfc50_0 *a1, struct s_1406cfc50_1 *a2)
{
    void *v1, *v4, *v5, *v10;
    struct s_1406cfc50_33 *v2;
    struct s_1406cfc50_34 *v3;
    struct s_1406d0010_0 *v6;
    uint32_t v7, v14;
    uint8_t v8;
    struct s_14501ee50_0 *v9;
    struct s_1406cfc50_35 *v11;
    uint128_t v12;
    uint64_t v13;
    struct s_1406cfc50_36 *v15;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1406cfc50_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1406cfc50_34 *)sub_1406cfe30(v2->f0x10_32);
    }
    v4 = v1 + 156;
    if ((uint8_t)sub_144fb28c0(*(uint32_u *)v4) != 0) {
        if (sub_1453df200(*(uint8_t *)(v1 + 48)) != 0) {
            v5 = (void *)VCALL(v1, 45)(v1, 1);
            if (v5 != NULL) {
                v6 = (struct s_1406d0010_0 *)sub_1452cd000(VCALL(v5, 44)(v5), 0xe41402ca);
                if (v6 != NULL) {
                    if (__builtin_expect(!!(a2 != NULL), 0)) {
                        v7 = a2->f0x4_32;
                        v8 = a2->f0xc_8;
                    } else {
                        v7 = 0;
                        v8 = 0;
                    }
                    sub_1406d0010(v6, a1->f0x88_32, a1->f0x84_32, a1->f0x68_32, a1->f0x34_32 == 17, v7, v8);
                }
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    v9 = (struct s_14501ee50_0 *)sub_144da10f0(*(uint32_u *)v4);
    if (v9 != NULL) {
        v10 = (void *)sub_14501ee50(v9);
        v11 = (struct s_1406cfc50_35 *)sub_144dd1230(*(uint32_u *)v4);
        if (__builtin_expect(!!(v11 != NULL && v10 != NULL && (v11->f0x10_8 & 1) != 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 159))(v10)   != 0) {
                return;
            }
        }
    }
    if (a1->f0x34_32 != 17) {
        return;
    }
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, local_48);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_48, 1,   &v12);
    if (__builtin_expect(!!(!(v3->f0x2c_f32 > as_f32((uint32_t)v12))), 1)) {
        return;
    }
    v13 = sub_14117f370();
    v14 = *(uint32_u *)v4;
    if ((uint8_t)v13 != 0) {
        if ((uint8_t)sub_144da28f0(v14) != 0) {
            return;
        }
    }
    v15 = (struct s_1406cfc50_36 *)sub_144dd7540(v14);
    if (v15 != NULL && (v15->f0x10_8 & 0x20) != 0) {
        if ((uint8_t)sub_145348020(v1) != 0) {
            return;
        }
    }
    sub_14338a870(v1, v12, a1->f0x88_32); return;
}

uint64_t sub_1406cfe30(uint32_t a1)
{
    if (a1 != 0) {
        return sub_1406cfe40(a1);
    }
    return 0;
}

uint64_t sub_1406cfe40(uint32_t a1)
{
    int16_t v1;
    struct s_1406cfe40_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499fb590;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fb588;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1406cfe40_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_1406cfeb0(uint64_t a1, void *a2)
{
    uint128_t v1;

    if ((uint8_t)sub_14537bf40(a1) != 0) {
        v1 = *(uint128_u *)&g_1490989fc;
    } else if ((uint8_t)sub_14537bf20(a1) == 0) {
        v1 = *(uint128_u *)&g_149098594;
    } else {
        v1 = *(uint128_u *)&g_1490987c8;
    }
    *(uint128_u *)a2 = v1;
    return;
}

float sub_1406cff00(uint128_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    float v1, v3;
    uint128_t v2;

    v1 = as_f32(a5);
    v2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1406cff70(a1, a2))), 0, 32);
    v3 = f32_fma(1.0f - v1, as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)sub_14061b860(a3, a4)))(v2, a4)), v1);
    return v3;
}

float sub_1406cff70(float a1, uint32_t a2)
{
    struct s_1406cff70_32 *v1;
    float v2, v4;
    struct s_1406cff70_33 *v3;
    uint32_t v5;

    v1 = (struct s_1406cff70_32 *)sub_1450dbe50(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8c_f32;
        v3 = (struct s_1406cff70_33 *)sub_144df8430(v1);
        v4 = f32_max_x86(f32_min_x86(v3->f0x38_f32, v2 * v3->f0x3c_f32), a1);
        if (!(v4 > 0.0f)) {
            v5 = 0x3f800000;
        } else {
            v5 = as_u32(f32_min_x86(1.0f, as_f32(v3->f0x40_32 & 0x7fffffff) / v4));
        }
    } else {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}

void sub_1406d0010(struct s_1406d0010_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v6, v9, v13, v17, v19, v22, v24, v26, v28, v30, v33, v42, v43, v46, v49, v52,
        v53, v60, v61, v65, v74, v78, v101, v102, v105;
    uint64_t v3, v10, v31, v34, v40, v63, v66, v68, v87, v91, v95, v97, v107, v108, v109, v113, v114,
        v115, v117, v118;
    struct s_144da3250_0 *v5, *v21, *v32, *v64;
    void *v7, *v18, *v86, *v103, *v106, *v110, *v111, *v112;
    struct s_144138be0_0 *v8;
    uint8_t v11, v35, v36, v37, v38, v39, v45, v54, v55, v57, v59, v72, v82, v89, v90, v99, v116;
    float v12, v14, v15, v16, v48, v84, v92, v93;
    struct s_1406d0010_33 *v20;
    struct s_1406d0010_35 *v23;
    struct s_1406d0010_37 *v25;
    struct s_1406d0010_39 *v27, *v56;
    struct s_1406d0010_41 *v29;
    bool v41, v51, v70, v73, v75, v76, v77, v81, v88, v94, v98, v100;
    struct s_1406d0010_45 *v44;
    uint128_t v47, v69, v71, v79, v80;
    int32_t v50;
    struct s_1406d0010_49 *v58;
    struct s_1406d0010_50 *v62;
    struct s_1406d0010_54 *v67;
    struct s_1406d0010_55 *v83, *v85;
    struct class_1461dcdf0 *v96;
    struct s_1406d0010_53 *v104;
    uint8_t local_87a;
    uint8_t local_879;
    uint8_t local_878[4];
    uint32_t local_874;
    uint64_t local_870;
    uint8_t local_868[8];
    uint32_t local_85c;
    uint8_t local_858[228];
    uint8_t local_738[184];
    uint8_t local_668[276];
    uint8_t local_548[131];
    uint8_t local_498[228];
    uint8_t local_378[184];
    uint8_t local_2a8[228];
    uint8_t local_188[193];

    if ((uint8_t)sub_1406d1100(a1) != 0) {
        v1 = a6;
        v2 = *(uint32_u *)&g_14aa31a7c;
        sub_1407d1e30(local_668);
        *(uint8_t *)&local_548[130] = 0;
        *(uint8_t *)&local_668[263] = 0;
        *(uint8_t *)&local_668[16] = 1;
        if ((uint8_t)sub_1406d1230(a1->f0x40_64) != 0) {
            sub_144138e60(a1);
            v3 = v1;
            v4 = v2;
        } else {
            v5 = (struct s_144da3250_0 *)a1->f0x40_64;
            if (__builtin_expect(!!((a1->f0x2b0_8 & 0x40) != 0), 0)) {
                v6 = *(uint32_u *)(sub_144da3240(v5) + 156);
                v7 = (void *)sub_144dd30b0(v6);
                if (__builtin_expect(!!(v7 != NULL), 1)) {
                    v8 = (struct s_144138be0_0 *)sub_144dd9c70(VCALL(v7, 44)(v7), 0xf645cfc);
                    if (__builtin_expect(!!(v8 != NULL), 1)) {
                        sub_144138be0(v8, a5 ^ 1);
                        v3 = v1;
                        v4 = v2;
                        goto L_b97;
                    }
                }
                if (a5 == 0) {
                    v3 = v1;
                    v4 = v2;
                } else {
                    v9 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v10 = sub_144e6ea40(v9);
                    if (v10 == 0) {
                        v3 = v1;
                    } else {
                        *(uint32_u *)local_858 = 0;
                        if ((uint8_t)sub_14027f120(sub_144e6e9f0(v10), 0xad67c4f1, local_858) == 0) {
                            v3 = v1;
                        } else if (!(*(float_u *)(g_1499fbbc0 + ((uint64_t)*(uint8_t *)&g_1499fbbcc << 2)) > *(float_u *)local_858)) {
                            v3 = v1;
                        } else {
                            v3 = 14;
                        }
                    }
                    sub_144138ee0(sub_144da3240(a1->f0x40_64));
                    v4 = v2;
                }
            } else {
                v11 = (uint8_t)sub_1406d1200(v5);
                local_879 = v11;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) == 0), 1)) {
                        v12 = 1.0f;
                    } else {
                        sub_141fc08a0(local_668);
                        v12 = 1.0f;
                    }
                } else {
                    if (__builtin_expect(!!(a7 != 0), 0)) {
                        if (__builtin_expect(!!(sub_144da3240(a1->f0x40_64) != 0 && *(uint64_u *)&g_1499fb7e8 != 0), 1)) {
                            v13 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                            if (sub_1450ea6d0(v13) == 0) {
                                v12 = 0.0f;
                                goto L_b6;
                            }
                            v12 = as_f32((uint32_t)sub_144d9ff70(&g_1499fb7c8, a3));
                            goto L_b6;
                        }
                    }
                    v14 = *(float_u *)(g_1499fb7a8 + ((uint64_t)*(uint8_t *)&g_1499fb7b4 << 2));
                    v15 = *(float_u *)(g_1499fb838 + ((uint64_t)*(uint8_t *)&g_1499fb844 << 2));
                    v16 = (as_f32((uint32_t)a3) - v15) / (1.0f - v15);
                    v12 = f32_fma(as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32))), *(float_u *)(g_1499fb7b8 + ((uint64_t)*(uint8_t *)&g_1499fb7c4 << 2)) - v14, v14);
                }
            L_b6:
                *(float_u *)&local_668[272] = v12;
                if (__builtin_expect(!!(v1 == 0), 1)) {
                    v17 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v18 = (void *)sub_144dd30b0(v17);
                    if (v18 == NULL) {
                        v19 = 0xffffffff;
                    } else {
                        v20 = (struct s_1406d0010_33 *)sub_144dd9c70(VCALL(v18, 44)(v18), 0x8d9c7e3f);
                        if (__builtin_expect(!!(v20 != NULL), 0)) {
                            v19 = v20->f0x80_32;
                        } else {
                            v19 = 0xffffffff;
                        }
                    }
                    if ((int32_t)(v2 - v19) < 501) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        goto L_b62;
                    }
                    v21 = (struct s_144da3250_0 *)a1->f0x40_64;
                    local_874 = v2;
                    v22 = *(uint32_u *)(sub_144da3240(v21) + 156);
                    v23 = (struct s_1406d0010_35 *)sub_144e63d10(v22);
                    v24 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v25 = (struct s_1406d0010_37 *)sub_144d9f7c0(v24);
                    v26 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v27 = (struct s_1406d0010_39 *)sub_1450f21c0(v26);
                    v28 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v29 = (struct s_1406d0010_41 *)sub_144fa1860(v28);
                    v30 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v31 = sub_144eda820(v30);
                    v32 = (struct s_144da3250_0 *)a1->f0x40_64;
                    *(uint64_u *)local_868 = v31;
                    v33 = *(uint32_u *)(sub_144da3240(v32) + 156);
                    v34 = sub_144fc0590(v33);
                    local_870 = v34;
                    if (__builtin_expect(!!(v29 == NULL), 0)) {
                        if (__builtin_expect(!!(v23 == NULL), 1)) {
                            *(uint32_u *)local_878 = (v34 & 0xffffffffffffff00) | 1;
                            v35 = 0;
                            v36 = 0;
                            v37 = 0;
                            v38 = 0;
                        } else {
                            v39 = v23->f0x234_8;
                            *(uint32_u *)local_878 = 0;
                            v35 = (v39 & 0x10) >> 4;
                            v36 = 0;
                            v37 = 0;
                            v38 = 0;
                        }
                    } else {
                        v40 = v29->f0xe40_64;
                        v36 = 1;
                        if ((v40 >> 42) & 1) {
                            v38 = 1;
                        } else {
                            v38 = (v29->f0xe58_8 & 8) >> 3;
                        }
                        if (((uint8_t)v40 & 4) == 0) {
                            v36 = v29->f0xe58_8 >> 7;
                        }
                        v37 = ((uint32_t)v40 & 0x10) >> 4;
                        v41 = v23 == NULL;
                        v42 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v41;
                        if (__builtin_expect(!!(v41 || (v23->f0x234_8 & 0x10) == 0), 0)) {
                            *(uint32_u *)local_878 = v42;
                            v35 = ((uint32_t)v40 & 8) >> 3;
                        } else {
                            *(uint32_u *)local_878 = 0;
                            v35 = 1;
                        }
                    }
                    v43 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v44 = (struct s_1406d0010_45 *)sub_145007090(v43);
                    if (v44 != NULL) {
                        v35 = v35 | ((uint8_t)sub_140688e20(v44->f0x4b0_32) ^ 1);
                    }
                    if (v36 != 0) {
                        v45 = 1;
                    } else {
                        v45 = v38 | (v37 | v35);
                    }
                    v46 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v47 = sub_1450dbea0(v46);
                    v48 = *(float_u *)(g_1499fbaf8 + ((uint64_t)*(uint8_t *)&g_1499fbb04 << 2));
                    v49 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v50 = (uint32_t)sub_14537bc90(v49);
                    v51 = v25 == NULL;
                    if (v51) {
                        v52 = 0;
                    } else {
                        v52 = (uint32_t)sub_144f14c70(v25->f0x14_32, 1);
                    }
                    if (v27 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v27->f0x8_64, v27->f0x28_64) != 0), 0)) {
                            local_87a = 1;
                            goto L_b27;
                        }
                    }
                    v53 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    local_87a = (uint8_t)sub_144f68b50(v53);
                L_b27:
                    if (__builtin_expect(!!(*(uint8_t *)local_878 != 0), 0)) {
                        v54 = 0;
                    } else {
                        v54 = (v23->f0x234_8 & 0x40) >> 6;
                    }
                    if (__builtin_expect(!!(v51), 0)) {
                        v55 = v50 > 2;
                        v56 = (struct s_1406d0010_39 *)(((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)(v50 > 3));
                    } else {
                        v56 = (struct s_1406d0010_39 *)(((uint64_t)v27 & 0xffffffffffffff00) | 1);
                        if (__builtin_expect(!!((uint8_t)sub_144e63790(v25, 1) != 0), 0)) {
                            v55 = 1;
                        } else {
                            v57 = (v50 > 2) | (uint8_t)sub_144eea720(v25, 1, 0);
                            if (__builtin_expect(!!(((local_879 ^ 1) | v57) == 0), 0)) {
                                v55 = (uint8_t)sub_144e637a0(v25, 1);
                            } else {
                                v55 = v57;
                            }
                        }
                        if ((uint8_t)sub_144eea720(v25, 1, 0) == 0) {
                            v56 = (struct s_1406d0010_39 *)(((uint64_t)v56 & 0xffffffffffffff00) | (uint8_t)(v50 > 3));
                        }
                    }
                    v58 = *(ptr_u *)local_868;
                    local_85c = v52;
                    *(uint8_t *)local_878 = (uint8_t)(uint64_t)v56;
                    if (v58 == NULL) {
                        if (__builtin_expect(!!(v55 != 0), 0)) {
                            v59 = 0;
                        } else {
                            v59 = as_f32((uint32_t)a4) > *(float_u *)(g_1499fb878 + ((uint64_t)*(uint8_t *)&g_1499fb884 << 2));
                        }
                    } else {
                        v60 = v58->f0x368_32;
                        v61 = (v60 >> 16) & 1;
                        if ((v55 | (uint8_t)v61) != 0) {
                            v59 = v61;
                        } else {
                            v59 = as_f32((uint32_t)a4) > *(float_u *)(g_1499fb878 + ((uint64_t)*(uint8_t *)&g_1499fb884 << 2));
                        }
                        if (__builtin_expect(!!((v60 >> 13) & 1), 0)) {
                            rbp = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
                            goto L_b40;
                        }
                    }
                    v62 = (struct s_1406d0010_50 *)local_870;
                    if (v62 != NULL) {
                        rbp = ((uint64_t)v56 & 0xffffffffffffff00) | v62->f0x247_8;
                    } else {
                        rbp = 0;
                    }
                L_b40:
                    sub_144dece10(local_858, sub_144da3240(a1->f0x40_64));
                    v63 = sub_144d9d7a0(*(uint16_u *)local_858, *(uint16_u *)&local_858[2]);
                    v64 = (struct s_144da3250_0 *)a1->f0x40_64;
                    *(uint8_t *)local_868 = v63;
                    v65 = *(uint32_u *)(sub_144da3240(v64) + 156);
                    v66 = sub_1450dbe50(v65);
                    if (v66 != 0) {
                        v67 = (struct s_1406d0010_54 *)sub_144df8430(v66);
                        v68 = (uint64_t)local_858;
                        v69 = (uint128_t)as_u32(v67->f0x40_f32 / v67->f0x38_f32);
                    } else {
                        v68 = (uint64_t)a1 + 604;
                        v70 = *(uint8_t *)local_878 != 0;
                        v71 = *(uint32_u *)((v70 ? (uint64_t)&g_1499fbb28 : (uint64_t)&g_1499fbb18) + ((uint64_t)*(uint8_t *)(v70 ? (uint64_t)&g_1499fbb34 : (uint64_t)&g_1499fbb24) << 2));
                        sub_144ef0d70(v68, *(uint32_u *)(g_1499fbb38 + ((uint64_t)*(uint8_t *)&g_1499fbb44 << 2)), *(uint32_u *)(g_1499fbb48 + ((uint64_t)*(uint8_t *)&g_1499fbb54 << 2)));
                        ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v68, v71,   &v69);
                    }
                    v72 = local_879;
                    v73 = v50 != 0;
                    v74 = v72 == 0 ? (uint32_t)(((uint64_t)v73 << 1) + 3) : 6;
                    v75 = (uint8_t)rbp != 0;
                    v76 = v59 != 0;
                    v77 = v54 != 0;
                    v78 = v72 != 0 ? v74 : (v73 ? v74 : (v77 ? v74 : (v76 ? 4 : (v75 ? 4 : (uint32_t)v55 + 1))));
                    a1->f0x278_32 = v78;
                    ((__regs_t (*)(FD_ANYARGS))sub_1406d12d0)(a3, v78, __noarg,   &v79);
                    v80 = sub_144d9ff70(&g_1499fba10, a3);
                    v81 = v55 != 0;
                    if (v81) {
                        v82 = as_f32((uint32_t)sub_144d9ff70(&g_1499fba48, a3)) > as_f32((uint32_t)v69);
                        if (v59 == 0) goto L_b45;
                    } else {
                        if (__builtin_expect(!!(!v76), 0)) {
                            v82 = as_f32((uint32_t)v80) > as_f32((uint32_t)v69);
                            goto L_b45;
                        }
                        v82 = as_f32((uint32_t)sub_144d9ff70(&g_1499fba80, a3)) > as_f32((uint32_t)v69);
                    }
                    v83 = (struct s_1406d0010_55 *)&g_1499fbad8;
                    v84 = *(float_u *)((void *)v83 + ((uint64_t)v83->f0xc_8 << 2));
                    goto L_b47;
                L_b45:
                    if (__builtin_expect(!!(v73), 0)) {
                        v85 = (struct s_1406d0010_55 *)&g_1499fbae8;
                        v84 = *(float_u *)((void *)v85 + ((uint64_t)v85->f0xc_8 << 2));
                    } else {
                        v84 = 1.0f;
                    }
                L_b47:
                    v86 = (void *)a1->f0x218_64;
                    if (v86 == NULL) {
                        if (v77) {
                            v87 = sub_1441232b0(a1);
                            rbp = (rbp & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v87 != 0) goto L_b62;
                            if (!(as_f32((uint32_t)v79) > as_f32((uint32_t)v69))) goto L_b62;
                            v3 = 11;
                        } else {
                            if (((v45 | local_87a) & 1) != 0) goto L_b58;
                            if (__builtin_expect(!!(v81), 0)) {
                                v88 = v48 > as_f32((uint32_t)v47);
                                if (__builtin_expect(!!(v88 || as_f32((uint32_t)v79) > as_f32((uint32_t)v69)), 0)) {
                                    if (__builtin_expect(!!(as_f32((uint32_t)a2) > v84 * *(float_u *)(g_1499fbab8 + ((uint64_t)*(uint8_t *)&g_1499fbac4 << 2))), 0)) {
                                        v3 = ((uint64_t)(a5 ^ 1) << 2) + 1;
                                        a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfb;
                                    } else if (v88 || ((uint8_t)local_85c | ((*(uint8_t *)local_878 & v82) ^ 1)) == 0) {
                                        v3 = ((uint64_t)(a5 ^ 1) << 2) + 3;
                                        a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfb;
                                    } else {
                                        v3 = ((uint64_t)(a5 ^ 1) << 2) + 2;
                                        a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfb;
                                    }
                                } else {
                                    if (v75) goto L_b58;
                                    v3 = 0;
                                    a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfb;
                                }
                            } else {
                                if (a7 != 0) {
                                    if (!(as_f32((uint32_t)a3) > 0.0f)) goto L_b58;
                                    v3 = (uint64_t)(a5 ^ 1) * 3 + 2;
                                    goto L_b95;
                                }
                                v89 = a1->f0x2b0_8;
                                if ((v89 & 4) != 0) {
                                    v90 = 0;
                                    v91 = 0;
                                } else {
                                    v92 = (float)(int64_t)(uint64_t)local_874;
                                    v93 = (float)(int64_t)(uint64_t)a1->f0x290_32;
                                    v90 = v92 >= f32_fma(*(float_u *)(g_1499fb848 + ((uint64_t)*(uint8_t *)&g_1499fb854 << 2)), 1000.0f, v93);
                                    v91 = ((uint64_t)g_1499fb858 & 0xffffffffffffff00) | (uint8_t)(v92 >= f32_fma(1000.0f, *(float_u *)(g_1499fb858 + ((uint64_t)*(uint8_t *)&g_1499fb864 << 2)), v93));
                                }
                                if (!v76) {
                                    v94 = !(as_f32((uint32_t)a3) >= *(float_u *)(g_1499fb838 + ((uint64_t)*(uint8_t *)&g_1499fb844 << 2)));
                                    if (((~v90 | v94 | (v50 == 2) | a5 | (v82 & (*(float_u *)(g_1499fbac8 + ((uint64_t)*(uint8_t *)&g_1499fbad4 << 2)) >= as_f32((uint32_t)a2)))) & 1) == 0) {
                                        a1->f0x2b0_8 = v89 | 4;
                                        a1->f0x2b4_8 = a1->f0x2b4_8 | 2;
                                        v3 = 9;
                                        goto L_b95;
                                    }
                                    if (v94) goto L_b58;
                                    if ((uint8_t)v91 != 1) goto L_b58;
                                    v95 = a5 ^ 1;
                                    if (as_f32((uint32_t)a2) > v84 * *(float_u *)(g_1499fbab8 + ((uint64_t)*(uint8_t *)&g_1499fbac4 << 2))) {
                                        v3 = (v95 << 2) + 1;
                                        goto L_b95;
                                    }
                                    v3 = (v95 << 2) + 2;
                                    goto L_b95;
                                }
                                v96 = *(ptr_u *)&g_14aab7e28;
                                v97 = v96->vt->vf2(v96, v91);
                                v98 = !(as_f32((uint32_t)a4) >= *(float_u *)(g_1499fb878 + ((uint64_t)*(uint8_t *)&g_1499fb884 << 2)));
                                v99 = (int32_t)v97 > -1;
                                v100 = ((uint8_t)(v_fcmp_olt32x4(v47, (uint128_t)as_u32(v48)) | v_fcmp_olt32x4(v69, v79)) & 1) == 0;
                                if (__builtin_expect(!!(v100 || (v99 | v98) == 0), 0)) {
                                    v3 = 0;
                                } else if ((!(v48 > as_f32((uint32_t)v47)) & (v82 ^ 1)) != 0) {
                                    v3 = ((uint64_t)(a5 ^ 1) << 2) + 2;
                                } else {
                                    v3 = (uint32_t)a5 ^ 0x17;
                                }
                                if (!v100) {
                                    a1->f0x2b0_8 = a1->f0x2b0_8 & 0xfb;
                                }
                            }
                            if ((uint32_t)v3 == 0) goto L_b58;
                        }
                    L_b95:
                        if (v73) {
                            v101 = v3 - 1;
                            if (v101 <= 8) {
                                v4 = local_874;
                                switch ((uint64_t)v101) {
                                case 0: case 2:
                                    v3 = 15;
                                    goto L_b76;
                                case 1:
                                    v3 = 16;
                                    goto L_b76;
                                case 3: case 7:
                                    goto L_b97;
                                case 4: case 6:
                                    v3 = 17;
                                    goto L_b76;
                                case 5:
                                    v3 = 18;
                                    goto L_b76;
                                case 8:
                                    goto L_b100;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                        v4 = local_874;
                        goto L_b97;
                    }
                    a1->f0x290_32 = local_874;
                    if (v55 != 0) {
                        sub_14133dc30(v86);
                    }
                L_b58:
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (((v45 | (local_87a | (v54 | *(uint8_t *)local_868)) | v73) & 1) != 0) goto L_b62;
                    if (v81 && as_f32((uint32_t)a3) > *(float_u *)(g_1499fb838 + ((uint64_t)*(uint8_t *)&g_1499fb844 << 2))) {
                        v3 = ((uint64_t)(a5 ^ 1) << 2) + 4;
                        goto L_b76;
                    }
                    v102 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                    v103 = (void *)sub_144dd30b0(v102);
                    if (v103 == NULL) goto L_b62;
                    v104 = (struct s_1406d0010_53 *)sub_144dd9c70(VCALL(v103, 44)(v103), 0xcadd9676);
                    if (v104 == NULL) goto L_b62;
                    if (!(v104->f0x6ec_f32 > *(float_u *)(g_1499fbbd0 + ((uint64_t)*(uint8_t *)&g_1499fbbdc << 2)))) goto L_b62;
                    v3 = (uint32_t)a5 ^ 0x15;
                    goto L_b76;
                }
                v3 = v1;
                v4 = v2;
            }
        }
    L_b97:
        if ((uint32_t)(v3 - 1) >= 8) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint32_t)v3 > 23) goto L_b62;
            v105 = (uint32_t)v3 & 0x1f;
            if (!(lshr32(0x80200, v105) & 1)) {
                if (lshr32(0xf7c800, v105) & 1) goto L_b76;
                if ((uint32_t)v3 != 10) goto L_b62;
                v106 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
                if (v106 == NULL) goto L_b62;
                sub_141a20850(local_858, local_668);
                *(uint32_u *)&local_738[16] = 0xa197c2d1;
                *(uint64_u *)&local_738[176] = sub_144da3240(a1->f0x40_64);
                sub_141a20850(local_2a8, local_668);
                *(uint32_u *)&local_188[16] = 0xa197dea0;
                *(uint64_u *)&local_188[176] = sub_144da3240(a1->f0x40_64);
                *(uint8_t *)&local_188[192] = 0;
                sub_141a20850(local_498, local_668);
                *(uint32_u *)&local_378[16] = 0xa197dab3;
                *(uint64_u *)&local_378[176] = sub_144da3240(a1->f0x40_64);
                VCALL(v106, 2)(v106, local_858);
                VCALL(v106, 2)(v106, local_2a8);
                VCALL(v106, 2)(v106, local_498);
                sub_140364880(v106 + 16);
                goto L_b104;
            }
        L_b100:
            sub_140366b10((void *)a1 + 528, sub_1406d1370(*(uint64_u *)&g_14ab739c0));
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (a1->f0x218_64 == 0) goto L_b62;
            sub_141a20850(local_858, local_668);
            v107 = *(uint8_t *)&g_1499fb874;
            *(uint32_u *)&local_738[16] = 0x7ca51318;
            *(uint32_u *)&local_738[64] = f32_to_i64_trunc(*(float_u *)(g_1499fb868 + (v107 << 2)) * 1000.0f);
            *(uint64_u *)&local_738[176] = sub_144da3240(a1->f0x40_64);
            sub_141a20850(local_2a8, local_668);
            *(uint32_u *)&local_188[16] = 0x7ca5170b;
            *(uint64_u *)&local_188[176] = sub_144da3240(a1->f0x40_64);
            sub_141a20850(local_498, local_668);
            *(uint32_u *)&local_378[16] = 0x7ca51b3a;
            v108 = sub_144da3240(a1->f0x40_64);
            v109 = *(uint8_t *)&g_1499fbad4;
            *(uint64_u *)&local_378[176] = v108;
            if (as_f32((uint32_t)a2) > *(float_u *)(g_1499fbac8 + (v109 << 2))) {
                v110 = (void *)a1->f0x218_64;
                VCALL(v110, 2)(v110, local_858);
            }
            v111 = (void *)a1->f0x218_64;
            VCALL(v111, 2)(v111, local_2a8);
            v112 = (void *)a1->f0x218_64;
            VCALL(v112, 2)(v112, local_498);
            if ((uint32_t)sub_140364880(a1->f0x218_64 + 16) != 0) {
                a1->f0x290_32 = v4;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(a1->f0x218_64 + 16, 0);
            }
        L_b104:
            sub_1403c9020(local_378);
            if (*(uint16_u *)&local_498[226] != 0) {
                v113 = *(uint64_u *)&local_498[216];
                if (v113 != 0) {
                    sub_144d9c130(v113);
                }
            }
            sub_1403c9020(local_188);
            if (*(uint16_u *)&local_2a8[226] != 0) {
                v114 = *(uint64_u *)&local_2a8[216];
                if (v114 != 0) {
                    sub_144d9c130(v114);
                }
            }
            sub_1403c9020(local_738);
            if (*(uint16_u *)&local_858[226] == 0) goto L_b62;
            v115 = *(uint64_u *)&local_858[216];
            if (v115 == 0) goto L_b62;
            sub_144d9c130(v115);
            goto L_b62;
        }
    L_b76:
        v116 = a1->f0x2b4_8;
        if (__builtin_expect(!!((v116 & 0xa) != 0), 0)) {
            if (a5 != 0) {
                rbp = 0;
                goto L_b62;
            }
            a1->f0x2b4_8 = v116 & 0xfd;
        }
        *(uint32_u *)&local_548[16] = *(uint32_u *)(g_1465aa850 + ((uint64_t)(uint32_t)v3 << 2));
        sub_141799880((void *)a1 + 104, local_668);
        rbp = (rbp & 0xffffffffffffff00) | 1;
    L_b62:
        sub_1403c9020(local_548);
        if (__builtin_expect(!!(*(uint16_u *)&local_668[226] != 0), 0)) {
            v117 = *(uint64_u *)&local_668[216];
            if (v117 != 0) {
                sub_144d9c130(v117);
            }
        }
        if ((uint8_t)rbp == 0) {
            return;
        }
    }
    v118 = sub_1452ec100((void *)a1 + 104, 1);
    a1->f0x2b4_8 = (a1->f0x2b4_8 & 0xf7) | ((uint8_t)v118 << 3);
    return;
}

int32_t sub_1406d1100(struct s_1406d1100_0 *a1)
{
    uint64_t v1, v5, v6, v9;
    uint32_t v2, v4, v8;
    struct s_1406d1260_0 *v3;
    uint8_t v7;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e23920(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144da3240(a1->f0x40_64);
    if ((uint8_t)sub_1452ec100((void *)a1 + 104, 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (*(int32_u *)&g_14aaf2ff8 > 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_1406d1230(a1->f0x40_64) != 0) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_1406d1200(a1->f0x40_64) != 0) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_1406d1260_0 *)a1->f0x40_64;
    if ((uint8_t)sub_1406d1260(v3, a1->f0x2a8_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = *(uint32_u *)(sub_144da3240(v3) + 156);
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = sub_140066b50(sub_144e6e9f0(v5), 0x2203a5d2);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        v7 = v6;
    } else {
        v8 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v9 = sub_14537bc90(v8);
        v7 = (uint32_t)v9 != 0;
    }
    v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v7);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1406d1200(struct s_144da3250_0 *a1)
{
    uint32_t v1;
    struct s_1406d1200_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_144da3240(a1) + 156);
    v2 = (struct s_1406d1200_33 *)sub_140a31fe0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = 1;
        if ((v2->f0x10_8 & 8) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_1406d1230(struct s_144da3250_0 *a1)
{
    uint32_t v1;
    struct s_1406d1230_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_144da3240(a1) + 156);
    v2 = (struct s_1406d1230_33 *)sub_140a31fe0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = 1;
        if ((v2->f0x10_8 & 4) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_1406d1260(struct s_1406d1260_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;
    int64_t v3;

    if (__builtin_expect(!!(((a2 == 0) | (*(uint64_u *)&g_1499fb8a8 == 0)) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, 0xff072e72,   &v1);
        v2 = sub_144d9ff70(&g_1499fb888, v1);
        v3 = *(uint32_u *)&g_14abbef40 - a2;
        if (as_f32((uint32_t)v2) > (float)v3 * 0.001f) {
            return 1;
        }
    }
    return 0;
}

__regs_t sub_1406d12d0(uint128_t a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint64_t v1, v2;
    struct s_144d9ff70_0 *v3;

    if (__builtin_expect(!!(a2 != 1), 0)) {
        v1 = a2 - 2;
        v2 = *(int32_u *)(g_146765014 + (v1 << 2)) + (uint64_t)g_146765014;
        switch (v1) {
        case 0:
            if (*(uint64_u *)&g_1499fb918 == 0) {
                rax = (uint64_t)g_146765014;
                return __regs(  rax,   a1);
            }
            v3 = (struct s_144d9ff70_0 *)&g_1499fb8f8;
            break;
        case 1:
            if (*(uint64_u *)&g_1499fb950 == 0) {
                rax = (uint64_t)g_146765014;
                return __regs(  rax,   a1);
            }
            v3 = (struct s_144d9ff70_0 *)&g_1499fb930;
            break;
        case 2:
            if (*(uint64_u *)&g_1499fb9f8 == 0) {
                rax = (uint64_t)g_146765014;
                return __regs(  rax,   a1);
            }
            v3 = (struct s_144d9ff70_0 *)&g_1499fb9d8;
            break;
        case 3:
            if (*(uint64_u *)&g_1499fb988 == 0) {
                rax = (uint64_t)g_146765014;
                return __regs(  rax,   a1);
            }
            v3 = (struct s_144d9ff70_0 *)&g_1499fb968;
            break;
        case 4:
            if (*(uint64_u *)&g_1499fb9c0 == 0) {
                rax = (uint64_t)g_146765014;
                return __regs(  rax,   a1);
            }
            v3 = (struct s_144d9ff70_0 *)&g_1499fb9a0;
            break;
        default:
            __indirect_jump(__undef64(),   g_146765014,   v2,   v1,   r8,   r9,   r10,   r11);
        }
    } else {
        if (*(uint64_u *)&g_1499fb8e0 == 0) {
            return __regs(  rax,   a1);
        }
        v3 = (struct s_144d9ff70_0 *)&g_1499fb8c0;
    }
    return __tailcall(sub_144d9ff70(v3, a1));
}
