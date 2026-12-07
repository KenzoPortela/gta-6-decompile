#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145724ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7ad70.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335ce80.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4340.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_145724ae0(struct s_145724ae0_0 *a1)
{
    uint128_t v1;

    if (a1->f0x131_8 != 0) {
        v1 = a1->f0x134_32;
    } else {
        v1 = 0xbf800000;
    }
    sub_145726630(a1->f0x13c_8, v1);
    sub_1415e5c80(a1, __noarg); return;
}

void sub_145724b20(struct s_145724b20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v12, v15, v20;
    struct s_145724b20_32 *v2;
    void *v6, *v8, *v13;
    uint128_t v10, v11, v19, v21;
    struct s_145724b20_33 *v14;
    uint64_t v16, v18;
    struct s_145724b20_34 *v17;
    v256_t v22, v23;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[116];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe940;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x54_32;
    if (v7 > 9) {
        return;
    }
    v8 = (void *)a1->f0x8_64;
    v9 = *(uint32_u *)(v8 + ((uint64_t)v7 << 2) + 16);
    if (v9 == 0) {
        return;
    }
    v10 = *(uint128_t *)((void *)a1 + 16);
    v11 = *(uint128_t *)((void *)a1 + 32);
    v12 = a1->f0x50_32;
    v13 = v6 + v3 * v2->f0x8_32;
    local_118 = *(uint128_t *)((void *)a1 + 48);
    local_128 = v10;
    local_138 = v11;
    sub_1454f4db0(local_108, &local_128, &local_138, &local_118);
    v14 = *(ptr_u *)(v13 + 832);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0xa0_32;
    }
    v16 = a1->f0x58_64;
    if (__builtin_expect(!!((v16 >> 50) & 1), 0)) {
        v17 = *(ptr_u *)&g_14a9b33c0;
        v18 = v16 & v17->f0x10_64;
        if (__builtin_expect(!!(v18 >= v17->f0x18_32), 0)) {
            v18 = 0;
        }
        if (__builtin_expect(!!(*(uint32_u *)(v17->f0x20_64 + v17->f0x1c_32 * v18 + 64) == 53), 1)) {
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v19);
            v20 = v19;
        } else {
            v20 = 0x3f800000;
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v21);
        v20 = v21;
    }
    v22 = *(v256_u *)local_108;
    v23 = *(v256_u *)&local_108[32];
    *(uint64_u *)local_c8 = 0x1ffff;
    *(ptr_u *)&local_c8[8] = v13;
    *(uint64_u *)&local_c8[16] = 37;
    *(uint32_u *)&local_c8[24] = v9;
    *(v256_u *)&local_c8[32] = v22;
    *(v256_u *)&local_c8[64] = v23;
    *(uint8_t *)&local_c8[96] = v14 != NULL;
    *(uint32_u *)&local_c8[100] = v15;
    *(uint32_u *)&local_c8[104] = *(uint32_u *)(v8 + 12);
    *(uint32_u *)&local_c8[108] = v12;
    *(uint32_u *)&local_c8[112] = v20;
    sub_14335ce80(local_c8);
    return;
}

void *sub_145724cc0(void *a1, uint16_t a2)
{
    uint64_t v1, v4, v6, v8, v9;
    bool v2;
    float v3, v5, v7, v10, v11, v12;

    v1 = a2;
    v2 = a2 == 0;
    if (v2) {
        v3 = 0.0f;
    } else {
        v4 = v1 * 52;
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = v5 + *(float_u *)(a1 + v6);
            v6 = v6 + 52;
            if (v4 != v6) {
                v5 = v7;
            } else {
                break;
            }
        }
        v3 = v7 * 1.1920929e-7f;
    }
    v8 = *(uint64_u *)&g_14ab4e7c0;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v9;
    if (v2) {
        return NULL;
    }
    v10 = v3 * (float)(int32_t)((uint32_t)v9 & 0x7fffff);
    v11 = 0.0f;
    for (;;) {
        v12 = v11 + *(float_u *)a1;
        v11 = v12;
        if (v12 >= v10) break;
        if (v1 == 1) {
            a1 = NULL;
            break;
        }
        a1 = a1 + 52;
        v1 = v1 - 1;
    }
    return a1;
}

int32_t sub_145724d50(struct s_145724d50_0 *a1)
{
    struct s_145724d50_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v13, v20, v25, v27, v29, v30, v31;
    float v7, v8, v9, v23, v32, v33;
    uint64_t v14, v15, v17, v24, v26, v28;
    struct s_145724d50_33 *v16;
    uint32_t v18;
    struct s_145724d50_34 *v19;
    struct s_145724d50_35 *v21;
    struct s_145724d50_36 *v22;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_145724d50_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1 + 64;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32))) > v1->f0x18_f32)) {
        return 0;
    }
    v8 = v1->f0x4_f32;
    v9 = v8 * v8;
    local_58 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_58, 0,   &v10);
    if (!(v9 >= as_f32((uint32_t)v10))) {
        return 0;
    }
    sub_1457255a0(a1);
    v11 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)v2);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((int32_t)((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff) > 2139095039) {
        return 0;
    }
    local_6c = 0xc61c3c00;
    local_68 = *(uint128_t *)a1;
    if ((uint8_t)sub_145362690(&local_68, &local_6c) != 0) {
        if (!(a1->f0x8_f32 > as_f32(local_6c))) {
            return 0;
        }
    }
    v14 = a1->f0x50_64;
    v15 = a1->f0x60_64;
    if (((v14 == -1) | (v15 == v14)) == 0) {
        a1->f0x60_64 = v14;
        sub_1443e0730(a1);
        v15 = a1->f0x60_64;
    }
    v16 = *(ptr_u *)&g_14a9b33c0;
    v17 = v15 & v16->f0x10_64;
    if (__builtin_expect(!!(v17 >= v16->f0x18_32), 0)) {
        v17 = 0;
    }
    v18 = *(uint32_u *)(v16->f0x20_64 + v16->f0x1c_32 * v17 + 64);
    v19 = (struct s_145724d50_34 *)sub_140f7aa70(v18);
    if (v19 == NULL) {
        v20 = 0x3e4ccccd;
        v21 = NULL;
    } else {
        v21 = (struct s_145724d50_35 *)sub_145725130(v19->f0x0_64, v19->f0x8_16);
        if (v21 == NULL) {
            v20 = 0x3e4ccccd;
            v21 = NULL;
        } else {
            v20 = v21->f0x4_32;
        }
    }
    sub_145725250(a1, v20);
    v22 = (struct s_145724d50_36 *)sub_145725060(v18);
    if (v22 != NULL) {
        v23 = a1->f0x78_f32;
        if (__builtin_expect(!!(v23 == 0.0f), 0)) {
            v24 = *(uint64_u *)&g_14ab4e7c0;
            v25 = v_shuffle32x4((uint128_t)v22->f0x18_32, (uint128_t)v22->f0x28_32, 0, 4, 2, 3);
            v26 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            v27 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)v22->f0x1c_32, (uint128_t)v22->f0x2c_32, 0, 4, 2, 3), v25), u128(0x3400000034000000, 0x3400000034000000));
            v28 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v28;
            a1->f0x78_64 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v26, (uint32_t)v28, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v27, v25);
        }
    }
    v29 = *(uint128_t *)v2;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32))) > 0.0f) {
        sub_145725a00(a1, a1->f0x68_64, v21, v22);
        sub_145725090(a1, a1->f0x68_64, v21);
    }
    return ((uint64_t)v21 & 0xffffffffffffff00) | (a1->f0x131_8 ^ 1);
}

uint64_t sub_145725060(int32_t a1)
{
    struct s_145725060_32 *v1;

    v1 = (struct s_145725060_32 *)sub_1457250c0((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1457251c0(v1->f0x0_64, v1->f0x8_16);
}

void sub_145725090(struct s_140f7aae0_0 *a1, struct s_145725090_1 *a2, struct s_145725090_2 *a3)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x20_32;
    }
    if (a3 == NULL) {
        sub_140f7aae0(a1, v1, 0); return;
    }
    sub_140f7aae0(a1, v1, a3->f0xc_32); return;
}

void *sub_1457250c0(int32_t a1)
{
    int16_t v1;
    struct s_1457250c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;

    v1 = *(uint16_u *)&g_1499a4698;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a4690;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1457250c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_145725130(void *a1, uint16_t a2)
{
    bool v1;
    float v2, v4, v6, v9, v10, v12;
    uint64_t v3, v5, v7, v8, v11;

    v1 = a2 == 0;
    if (v1) {
        v2 = 0.0f;
    } else {
        v3 = (uint32_t)a2 << 4;
        v4 = 0.0f;
        v5 = 0;
        for (;;) {
            v6 = v4 + *(float_u *)(a1 + v5);
            v5 = v5 + 16;
            if (v3 != v5) {
                v4 = v6;
            } else {
                break;
            }
        }
        v2 = v6 * 1.1920929e-7f;
    }
    v7 = *(uint64_u *)&g_14ab4e7c0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    if (v1) {
        return NULL;
    }
    v9 = v2 * (float)(int32_t)((uint32_t)v8 & 0x7fffff);
    v10 = 0.0f;
    v11 = a2;
    for (;;) {
        v12 = v10 + *(float_u *)a1;
        v10 = v12;
        if (v12 >= v9) break;
        if (v11 == 1) {
            a1 = NULL;
            break;
        }
        a1 = a1 + 16;
        v11 = v11 - 1;
    }
    return a1;
}

uint64_t sub_1457251c0(void *a1, uint16_t a2)
{
    bool v1;
    float v2, v4, v6, v9, v10, v12;
    uint64_t v3, v5, v7, v8, v11;

    v1 = a2 == 0;
    if (v1) {
        v2 = 0.0f;
    } else {
        v3 = (uint32_t)a2 << 6;
        v4 = 0.0f;
        v5 = 0;
        for (;;) {
            v6 = v4 + *(float_u *)(a1 + v5);
            v5 = v5 + 64;
            if (v3 != v5) {
                v4 = v6;
            } else {
                break;
            }
        }
        v2 = v6 * 1.1920929e-7f;
    }
    v7 = *(uint64_u *)&g_14ab4e7c0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    if (v1) {
        return 0;
    }
    v9 = v2 * (float)(int32_t)((uint32_t)v8 & 0x7fffff);
    v10 = 0.0f;
    v11 = a2;
    for (;;) {
        v12 = v10 + *(float_u *)a1;
        v10 = v12;
        if (v12 >= v9) break;
        if (v11 == 1) {
            a1 = NULL;
            break;
        }
        a1 = a1 + 64;
        v11 = v11 - 1;
    }
    return (uint64_t)a1;
}

void sub_145725250(void *a1, float a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v2;

    v1 = *(uint128_t *)(a1 + 32);
    v2 = a1 + 64;
    v3 = *(uint128_t *)v2;
    v4 = (uint128_t)as_u32(a2);
    v5 = v_shuffle32x4(v_fmul32x4(v1, u128(0xc11cf5c3, 0x0)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v1);
    v11 = rsqrtps(v9);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = *(uint32_u *)&g_14abbef4c;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v9), u128(0x3f0000003f000000, 0x3f0000003f000000))), v11, v_fneg32x4(v11))), v_fsub32x4(u128(0xc11cf5c3, 0x0), v10)), v3);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v1), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fmuladd32x4(v_fneg32x4(v1), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v18);
    *(uint128_t *)v2 = v21;
    *(uint128_t *)a1 = v_fmuladd32x4(v17, v21, *(uint128_u *)a1);
    return;
}

int32_t sub_145725370(void *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_cc[4];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[80];
    uint8_t local_38[17];

    sub_14547fd00(local_88);
    local_98 = 0;
    local_b8 = *(uint128_t *)a1;
    local_a8 = 0xffffffffffffffff;
    if ((uint8_t)sub_140f7ad70(&local_b8, &local_a8, &local_98, local_88) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_38[16];
    } else {
        local_c8 = *(uint128_t *)a1;
        v2 = sub_1407b96d0(&local_c8, local_cc, 6.0f, 0, 1);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 - 1);
    }
    sub_144e3af50(local_38);
    return v1;
}

void sub_145725410(struct s_145725410_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint8_t v1;
    uint32_t v2, v5;
    uint64_t v3;
    uint128_t v4;

    v1 = a10;
    v2 = a9;
    v3 = a7;
    v4 = ((uint128_t)a6 << 64) | a5;
    v5 = a8;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)a4;
    *(uint128_u *)((void *)a1 + 88) = v4;
    a1->f0x68_64 = v3;
    a1->f0x70_32 = v5;
    a1->f0x74_32 = v2;
    a1->f0x78_64 = 0x3f80000000000000;
    a1->f0x13c_8 = v1;
    a1->f0x130_16 = 1;
    a1->f0x134_64 = 0;
    sub_145456170((void *)a1 + 128);
    a1->f0x50_64 = 0xffffffffffffffff;
    return;
}

void sub_1457254c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.999f)), 0)) {
        v4 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v6 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v4, 0x3f80000000000000));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v4));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        *(uint128_t *)a1 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    } else {
        *(uint128_t *)a1 = *(uint128_t *)&g_148758760;
    }
    return;
}

void sub_1457255a0(struct s_1457255a0_0 *a1)
{
    uint128_t xmm15;
    uint8_t v1, v5, v6;
    void *v2;
    uint32_t v3, v44, v45;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42;
    uint64_t v39, v40;
    struct s_1457255a0_32 *v43;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x130_8;
    v2 = (void *)a1 + 128;
    if (__builtin_expect(!!(a1->f0xf0_32 != 0), 0)) {
        sub_1453e4340(v2);
        v3 = ~a1->f0x114_32;
        if (((uint8_t)v3 & 9) == 0) {
            v4 = *(uint128_t *)((void *)a1 + 176);
            *(uint128_t *)a1 = *(uint128_t *)((void *)a1 + 160);
            *(uint128_t *)((void *)a1 + 32) = v4;
            a1->f0x50_64 = a1->f0x100_64;
            sub_145456170(v2);
            a1->f0x130_8 = 1;
            goto L_b8;
        }
        v5 = a1->f0x130_8;
        v6 = v5;
        if (v5 == 0) {
            v7 = *(uint128_t *)((void *)a1 + 48);
            v8 = *(uint128_t *)((void *)a1 + 32);
        } else {
            a1->f0x130_8 = 0;
            v8 = *(uint128_t *)((void *)a1 + 32);
            v9 = v_shuffle32x4(v_fmul32x4(v8, u128(0xc11cf5c3, 0x0)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fmuladd32x4(v_fneg32x4(v8), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), u128(0xc11cf5c3, 0x0));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            v23 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v24 = v_shuffle32x4(v22, v8, 0, 4, 1, 5);
            v25 = v_shuffle32x4(v_shuffle32x4(v22, v8, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v26 = v_fmuladd32x4(0, v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v24, v23, 0, 4, 1, 5), v25));
            v27 = v_fmul32x4(v26, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
            v28 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v26);
            v29 = (uint32_t)v26;
            v30 = v_shuffle32x4(v27, v27, 3, 2, 5, 7);
            v31 = v_fsub32x4(v30, v28);
            v32 = v_fadd32x4(v30, v28);
            v7 = v_fmuladd32x4(v8, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v22)));
            *(uint128_t *)((void *)a1 + 48) = v7;
            v6 = 0;
        }
        v33 = *(uint32_u *)&g_14abbef4c;
        v34 = v_fmuladd32x4(v7, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v8);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            local_d8 = *(uint128_t *)a1;
            local_e8 = *(uint128_t *)((void *)a1 + 16);
            v39 = (uint64_t)&local_e8;
            v40 = (uint64_t)&local_d8;
        } else {
            v41 = *(uint128_t *)a1;
            v42 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&g_148758760);
            local_b8 = v_fadd32x4(v41, v42);
            local_c8 = v_fsub32x4(v41, v42);
            v39 = (uint64_t)&local_c8;
            v40 = (uint64_t)&local_b8;
        }
        sub_145726200(v2, v39, v40);
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a1;
        v6 = a1->f0x130_8;
    }
    if ((v6 & 1) == 0) {
        a1->f0x138_32 = a1->f0x138_32 + *(uint32_u *)&g_14abbef50;
        return;
    }
L_b8:
    if (v1 == 0) {
        v43 = (struct s_1457255a0_32 *)a1->f0x68_64;
        v44 = a1->f0x138_32;
        v45 = v43->f0x24_32;
        if (v44 > v45) {
            a1->f0x134_32 = (uint32_t)sub_144e8f130(insert128(xmm15, as_u32((float)(int64_t)(uint64_t)v44), 0, 32), (float)(int64_t)(uint64_t)v45, (float)(int64_t)(uint64_t)v43->f0x28_32);
            a1->f0x131_8 = 1;
        }
    }
    a1->f0x138_32 = 0;
    return;
}

void sub_145725a00(struct s_145725a00_0 *a1, struct s_145725a00_1 *a2, struct s_145725a00_2 *a3, struct s_145725a00_3 *a4)
{
    void *v1;
    uint64_t v2, v14, v16, v18, v30, v35, v40, v45;
    uint32_t v3, v9, v11, v23, v37;
    uint128_t v4, v5, v6, v7, v8, v10, v12, v28, v42;
    float v13, v15, v17, v19, v20;
    uint32_t v21, v22;
    v256_t v24, v25, v26, v27;
    uint16_t v29, v31, v33, v34, v36, v39, v41, v44, v46;
    struct s_1400b2470_0 *v32;
    struct s_1400b2470_0 *v38;
    struct s_1400b2470_0 *v43;
    uint8_t local_338[120];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[264];
    uint8_t local_118[177];

    v1 = (void *)a1 + 32;
    v2 = a1->f0x58_64;
    local_238 = *(uint128_t *)v1;
    local_248 = *(uint128_t *)a1;
    sub_14547d2d0(local_338, 0x1ffff, &local_248, &local_238, 0x3d4ccccd, v2);
    if (a1->f0x138_32 == 0) {
        v3 = 0;
    } else {
        v3 = 0x3f800000;
    }
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = a1->f0x70_32;
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v11 = a1->f0x74_32;
    local_258 = v10;
    local_268 = *(uint128_t *)a1;
    sub_145726010(a2->f0x1c_32, a1, (uint32_t)(int8_t)a1->f0x13c_8, &local_268, &local_258, v9, v11, v3, local_338);
    if (a3 != NULL) {
        local_278 = v10;
        local_288 = *(uint128_t *)a1;
        sub_145725ea0(a3->f0x8_32, a1, (uint32_t)((int32_t)(int8_t)a1->f0x13c_8 + 16), &local_288, &local_278, local_338);
    }
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if (__builtin_expect(!!(a4->f0x38_32 != 0), 0)) {
            local_298 = *(uint128_t *)a1;
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_298, 0,   &v12);
            v13 = a4->f0x4_f32;
            if (v13 * v13 >= as_f32((uint32_t)v12)) {
                v14 = *(uint64_u *)&g_14ab4e7c0;
                v15 = a4->f0x10_f32;
                v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                v17 = a4->f0x20_f32;
                v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                v19 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fffff), (a4->f0x14_f32 - v15) * 1.1920929e-7f, v15);
                v20 = a4->f0x24_f32;
                *(uint64_u *)&g_14ab4e7c0 = v18;
                v21 = f32_to_i32_trunc(f32_fma(f32_fma((float)(int32_t)((uint32_t)v18 & 0x7fffff), (v20 - v17) * 1.1920929e-7f, v17), 255.0f, 0.5f));
                v22 = v21 < 255 ? v21 : 255;
                v23 = (uint32_t)((~(v22 >> 31) & v22) << 24) | 0xffffff;
                ((struct s_140b6df90_0 * (*)(FD_ANYARGS))sub_140b6df90)(local_118, (uint8_t)v16);
                *(ptr_u *)&local_228[184] = a1;
                v24 = *(v256_u *)local_338;
                v25 = *(v256_u *)&local_338[32];
                v26 = *(v256_u *)&local_338[64];
                *(uint64_u *)&local_228[192] = 0x1ffff00000005;
                v27 = *(v256_u *)&local_338[82];
                *(uint32_u *)&local_228[200] = 0x1ffff;
                *(uint128_t *)local_228 = *(uint128_t *)a1;
                *(uint64_u *)&local_228[208] = 0xffffffff00000000;
                *(uint128_t *)&local_228[64] = v10;
                *(uint128_t *)&local_228[96] = *(uint128_t *)v1;
                *(uint128_t *)&local_228[80] = 0;
                *(uint32_u *)&local_228[216] = a4->f0x38_32;
                v28 = v_shuffle64x2((uint128_t)a4->f0x30_64, *(uint128_u *)((void *)a1 + 120), 0, 2);
                *(uint128_u *)&local_228[232] = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                *(float_u *)&local_228[248] = v19;
                *(uint32_u *)&local_228[252] = v23;
                *(uint64_u *)&local_118[160] = 0;
                *(uint64_u *)&local_228[256] = a1->f0x58_64;
                *(v256_u *)&local_118[82] = v27;
                *(v256_u *)&local_118[64] = v26;
                *(v256_u *)&local_118[32] = v25;
                *(v256_u *)local_118 = v24;
                v29 = *(uint16_u *)&local_338[114];
                if (v29 <= 8963) {
                    v30 = ((uint64_t)v29 << 1) + (uint64_t)g_149e4a210;
                    v31 = atomic_add16(v30, 1);
                }
                v32 = (struct s_1400b2470_0 *)sub_144fab510();
                v33 = *(uint16_u *)&local_118[114];
                if (v33 > 8963) {
                    v34 = v29;
                } else {
                    v35 = ((uint64_t)v33 << 1) + (uint64_t)g_149e4a210;
                    v36 = atomic_add16(v35, 0xffff);
                    if (v36 != 1) {
                        v34 = v29;
                    } else {
                        sub_1400b2470(v32, v33);
                        v34 = *(uint16_u *)&local_338[114];
                    }
                }
                v37 = *(uint32_u *)&local_338[116];
                *(uint16_u *)&local_118[114] = v34;
                *(uint32_u *)&local_118[116] = v37;
                *(uint128_u *)&local_118[132] = 0;
                *(uint8_t *)&local_118[176] = *(uint8_t *)&local_118[176] & 0xc5;
                sub_14105fdb0(local_228);
                v38 = (struct s_1400b2470_0 *)sub_144fab510();
                v39 = *(uint16_u *)&local_118[114];
                if (v39 <= 8963) {
                    v40 = ((uint64_t)v39 << 1) + (uint64_t)g_149e4a210;
                    v41 = atomic_add16(v40, 0xffff);
                    if (v41 == 1) {
                        sub_1400b2470(v38, v39);
                    }
                }
            }
        }
    }
    if (a1->f0x131_8 == 1) {
        v42 = a1->f0x134_32;
        local_2a8 = *(uint128_t *)v1;
        local_2b8 = *(uint128_t *)a1;
        sub_14335b6e0(a2->f0x2c_32, &local_2b8, &local_2a8, v42, local_338);
    }
    v43 = (struct s_1400b2470_0 *)sub_144fab510();
    v44 = *(uint16_u *)&local_338[114];
    if (__builtin_expect(!!(v44 <= 8963), 0)) {
        v45 = ((uint64_t)v44 << 1) + (uint64_t)g_149e4a210;
        v46 = atomic_add16(v45, 0xffff);
        if (v46 == 1) {
            sub_1400b2470(v43, v44);
        }
    }
    return;
}

void sub_145725ea0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_145725ea0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v8;
    int32_t v6, v7;
    uint64_t v9;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    *(uint64_u *)local_a0 = 0x1ffff;
    local_e9 = 0;
    *(uint64_u *)&local_a0[16] = a3;
    *(ptr_u *)&local_a0[8] = a2;
    v1 = (struct s_145725ea0_32 *)sub_140058310(local_a0, a1, &local_e9, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a5;
    sub_1451fccf0(&local_88);
    v3 = *(uint32_u *)&g_1499a46e4;
    v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0)), local_88, *(uint128_u *)a4);
    local_b8 = u128(0x3f800000, 0x0);
    local_c8 = v4;
    v5 = *(uint128_t *)v2;
    local_e8 = v5;
    sub_1454f4db0(&local_88, &local_c8, &local_e8, &local_b8);
    sub_144e911f0(v1, local_d8, &local_88);
    v6 = *(uint32_u *)&g_1499a46e0;
    v7 = *(uint32_u *)&g_1499a46dc;
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v8);
    sub_144e90390(v1, 0xa53f2e56, sub_144e8f130(v8, v7, v6));
    if ((*(uint8_t *)(v1->f0x0_64 + 85) & 2) != 0) {
        v9 = sub_14095b900(a6);
        sub_14095b8a0(v1, (uint32_t)v9);
    }
    if (__builtin_expect(!!(local_e9 == 1), 0)) {
        sub_140b6c9d0(v1);
    }
    return;
}

void sub_145726010(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_145726010_32 *v1;
    uint128_t v2, v6, v7, v8, v11;
    float v3, v4;
    void *v5;
    uint32_t v9, v10;
    uint64_t v12;
    uint8_t local_109;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[24];
    uint128_t local_a8;

    *(uint64_u *)local_c0 = 0x1ffff;
    local_109 = 0;
    *(uint64_u *)&local_c0[16] = a3;
    *(ptr_u *)&local_c0[8] = a2;
    v1 = (struct s_145726010_32 *)sub_140058310(local_c0, a1, &local_109, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = a8;
    v3 = as_f32(a7);
    v4 = as_f32(a6);
    v5 = (void *)a5;
    sub_1451fccf0(&local_a8);
    v6 = *(uint32_u *)&g_1499a46d8;
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), local_a8, *(uint128_u *)a4);
    local_d8 = u128(0x3f800000, 0x0);
    local_e8 = v7;
    v8 = *(uint128_t *)v5;
    local_108 = v8;
    sub_1454f4db0(&local_a8, &local_e8, &local_108, &local_d8);
    sub_144e911f0(v1, local_f8, &local_a8);
    sub_144e90390(v1, 0xc052dea7, f32_min_x86(v4, 1.0f));
    sub_144e90390(v1, 0x2b56b5f7, f32_min_x86(v3, 1.0f));
    v9 = *(uint32_u *)&g_1499a46d4;
    v10 = *(uint32_u *)&g_1499a46d0;
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v11);
    sub_144e90390(v1, 0xa53f2e56, sub_144e8f130(v11, v10, v9));
    sub_144e90390(v1, 0xaa4896aa, v2);
    if (__builtin_expect(!!(local_109 == 1), 0)) {
        if ((*(uint8_t *)(v1->f0x0_64 + 85) & 2) != 0) {
            v12 = sub_14095b900(a9);
            sub_14095b8a0(v1, (uint32_t)v12);
        }
        sub_140b6c9d0(v1);
    }
    return;
}

void sub_145726200(struct s_145726200_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v12, v14, v16, v21;
    void *v2, *v3, *v4, *v7, *v11;
    uint128_t v5, v6, v9, v10;
    uint64_t v8, v15, v22;
    struct s_145726200_32 *v13;
    struct s_145726200_34 *v17;
    struct s_145726200_35 *v18;
    uint8_t v19;
    struct s_145726200_36 *v20;
    uint64_t local_990;
    uint64_t local_988;
    uint8_t local_980[37];
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint8_t local_918[48];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = a1->f0x70_32;
    local_990 = a3;
    local_988 = a2;
    if (v1 - 3 < 2) {
        return;
    }
    v2 = (void *)local_988;
    v3 = (void *)local_990;
    v4 = (void *)a1 + 80;
    *(uint128_t *)a1 = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)v3;
    a1->f0x78_32 = 0x1ffff;
    a1->f0x88_64 = 4;
    a1->f0x94_32 = (a1->f0x94_32 & 0xfffffff8) + 1;
    sub_144e710b0(v4);
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1409893b0(local_8d8);
    sub_144f65410(local_8d8, v4);
    v5 = *(uint128_t *)v3;
    v6 = *(uint128_t *)v2;
    v7 = (void *)sub_144febb80(local_8d8);
    local_938 = v5;
    local_928 = v6;
    sub_1451ae4b0(v7, &local_928, &local_938);
    sub_144f64030(local_8d8, 0, 0);
    *(uint64_u *)&local_8d8[1136] = 4;
    *(uint64_u *)&local_8d8[1152] = 0;
    *(uint64_u *)&local_8d8[1144] = 0xffffffffffffffff;
    sub_1400d0610(local_8d8, 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v8 = *(uint64_u *)&local_8d8[1576];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v8 && v8 != 0), 1)) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    if (__builtin_expect(!!(a1->f0x70_32 != 2), 1)) {
        return;
    }
    a1->f0x94_8 = a1->f0x94_8 | 2;
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_918 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[32] = 0xffffffff00000000;
    *(uint16_u *)&local_918[40] = 0xffff;
    *(ptr_u *)local_980 = local_918;
    *(uint128_u *)&local_980[8] = 0;
    *(uint64_u *)&local_980[24] = 0x1ffffffff;
    *(uint32_u *)&local_980[32] = 0;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint8_t *)&local_980[36] = 0;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1409893b0(local_8d8);
    sub_144f65410(local_8d8, local_980);
    v10 = *(uint128_t *)local_990;
    v9 = *(uint128_t *)local_988;
    v11 = (void *)sub_144febb80(local_8d8);
    local_958 = v10;
    local_948 = v9;
    sub_1451ae4b0(v11, &local_948, &local_958);
    sub_144f64030(local_8d8, 0, 0);
    *(uint64_u *)&local_8d8[1136] = 4;
    *(uint64_u *)&local_8d8[1152] = 0;
    *(uint64_u *)&local_8d8[1144] = 0xffffffffffffffff;
    if ((uint8_t)sub_1400d0610(local_8d8, 0) == 0) {
        v12 = a1->f0x94_32 & 0xfffffff7;
    } else {
        v13 = *(ptr_u *)local_980;
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v13;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v13 + 16);
        *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v13 + 48);
        v14 = v13->f0x20_32;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = 0x1ffff;
        } else {
            v17 = *(ptr_u *)v15;
            if (v17 == NULL) {
                v16 = 0x1ffff;
            } else {
                v18 = (struct s_145726200_35 *)v17->f0x48_64;
                if (((v18 == NULL) | ((v17->f0x154_8 & 1) == 0)) != 0) {
                    v16 = 0x1ffff;
                } else {
                    v19 = v18->f0x30_8;
                    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
                    v21 = (uint32_t)(((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                    v16 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
                }
            }
        }
        a1->f0x7c_32 = v16;
        a1->f0x98_64 = v13->f0x20_64;
        a1->f0x80_64 = ((uint64_t)v13->f0xc_32 << 32) | v13->f0x1c_32;
        v12 = a1->f0x94_32 | 8;
    }
    a1->f0x94_32 = v12;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v22 = *(uint64_u *)&local_8d8[1576];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v22 && v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(local_8d8);
    sub_144e510e0(local_980);
    return;
}

void sub_145726630(int8_t a1, uint128_t a2)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2;
    bool v3;
    struct s_1451fcd90_0 *v6;
    struct s_1451fcd90_0 *v9;
    uint8_t local_410[20];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_6e[38];

    v1 = a1;
    if (v1 >= *(uint16_u *)&g_14a98e500) {
        return;
    }
    v2 = (void *)((uint64_t)v1 * 48 + *(uint64_u *)&g_14a98e4f8);
    v3 = f32_unordered(as_f32((uint32_t)a2), -1.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a2), -1.0f) && !v3) {
        sub_145726850(v2);
        return;
    }
    v4 = *(uint32_u *)(v2 + 32);
    if (v4 != 0) {
        v5 = *(uint32_u *)(v2 + 44);
        *(uint64_u *)local_410 = 0;
        *(uint64_u *)&local_410[8] = 0xffffffff00000000;
        *(uint32_u *)&local_410[16] = 0;
        sub_14132ad80(local_410, v4);
        v6 = *(ptr_u *)local_410;
        if (v6 != NULL) {
            sub_1452b3070(&local_3e8);
            local_3e8 = *(uint128_t *)v2;
            sub_14544b920(&local_3e8, 0xefcd993d, a2, 1);
            sub_14544b920(&local_3e8, 0xedd0ed05, v5, 1);
            sub_1451fcd00(v6, *(uint32_u *)&local_410[12], &local_3f0, 0x9d155ee1);
            sub_141327fb0(&g_14a98d8e0, local_3f0, 0, &local_3e8, 0, 0, 0, 0);
            sub_144de1380(local_6e);
        }
    }
    v7 = *(uint32_u *)(v2 + 36);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = *(uint32_u *)(v2 + 40);
        *(uint64_u *)local_410 = 0;
        *(uint64_u *)&local_410[8] = 0xffffffff00000000;
        *(uint32_u *)&local_410[16] = 0;
        sub_14132ad80(local_410, v7);
        v9 = *(ptr_u *)local_410;
        if (v9 != NULL) {
            sub_1452b3070(&local_3e8);
            local_3e8 = *(uint128_t *)v2;
            sub_14544b920(&local_3e8, 0xefcd993d, a2, 1);
            sub_14544b920(&local_3e8, 0xedd0ed05, v8, 1);
            sub_1451fcd00(v9, *(uint32_u *)&local_410[12], &local_3f8, 0x4f771199);
            sub_141327fb0(&g_14a98d8e0, local_3f8, 0, &local_3e8, 0, 0, 0, 0);
            sub_144de1380(local_6e);
        }
    }
    sub_145726850(v2);
    return;
}

void sub_145726850(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 24);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    *(uint128_t *)(a1 + 32) = 0;
    return;
}
