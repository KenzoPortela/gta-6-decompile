#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/system/system_14048d2b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/physics/physics_140dbfcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc26c0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/scene/scene_141da9340.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83670.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83a30.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/system/system_14246f100.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/audio/audio_14339e630.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_1436290a0.h"
#include "americas/src/sub_story/game/camera/camera_1440f3d30.h"
#include "americas/src/sub_story/game/camera/camera_1440fb8f0.h"
#include "americas/src/sub_story/game/camera/camera_1440fb910.h"
#include "americas/src/sub_story/game/camera/camera_1440fb930.h"
#include "americas/src/sub_story/game/camera/camera_1440fb940.h"
#include "americas/src/sub_story/game/camera/camera_1440fb950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_1452f46d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/audio/audio_145cb00a0.h"
#include "americas/src/sub_story/game/system/system_145eb4e90.h"

void sub_14254b590(struct s_14254b590_0 *a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7;
    struct s_14254b640_1 *v4;
    struct s_14254b590_32 *v5;

    a1->f0xc1c_32 = 0;
    v1 = a1->f0x11c8_8;
    if ((v1 & 4) == 0) {
        v2 = v1;
        a1->f0x11c8_8 = v2 & 0xfb;
        return;
    }
    v3 = a1->f0x1050_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_14254b640_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    sub_14254b870(a1, sub_14254b640(a1, v4, a2));
    sub_14254b900(a1, a1->f0xc20_32);
    v2 = a1->f0x11c8_8;
    a1->f0x11c8_8 = v2 & 0xfb;
    return;
}

uint128_t sub_14254b640(struct s_14254b640_0 *a1, struct s_14254b640_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14254b640_32 *v2;
    uint128_t v3;
    struct s_14254b640_33 *v4;
    uint32_t v5;
    int64_t v6;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = (a3 & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(a2->f0x9c_32) != 0);
    }
    v2 = (struct s_14254b640_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        v4 = (struct s_14254b640_33 *)v2->f0x28_64;
        if (v4 == NULL) {
            v3 = 0x3f800000;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v4->f0x110_64, v4->f0x118_16, v1, 0,   &v3);
        }
    }
    if ((a1->f0x11c8_8 & 2) != 0) {
        v5 = a1->f0xc18_32;
        v6 = (uint32_t)a3 - v5;
        if ((uint32_t)a3 > v5) {
            v3 = insert128(v3, as_u32(f32_fma((float)v6, -0.001f, as_f32((uint32_t)v3))), 0, 32);
        }
    }
    return v3;
}

void sub_14254b6c0(struct s_14254b6c0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14254b6c0_32 *v2;
    void *v6, *v7, *v8;
    v256_t v9;
    uint128_t v10, v11;
    uint64_t v12;
    uint8_t local_158[64];
    uint8_t local_118[269];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = *(ptr_u *)(((char *)(v7)) + 832);
            v9 = *(v256_u *)(((char *)(v8)) + 64);
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)(v8)) + 80);
            *(v256_u *)local_158 = v9;
            v10 = *(uint128_t *)(((char *)(v8)) + 112);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
            v12 = a1->f0x8_64;
            *(uint32_u *)&local_118[32] = 0;
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_118[44] = 0xffffffff00000000;
            *(uint16_u *)&local_118[72] = 2;
            *(uint64_u *)&local_118[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_118[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_118[64] = 0;
            *(uint8_t *)&local_118[74] = 0;
            *(uint64_u *)&local_118[80] = v12;
            *(uint128_u *)&local_118[88] = 0;
            *(ptr_u *)&local_118[104] = local_158;
            *(uint64_u *)&local_118[168] = 0;
            *(uint64_u *)&local_118[184] = 0;
            *(uint32_u *)&local_118[192] = 0;
            *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_118[208] = 0xffffffff;
            *(uint64_u *)&local_118[196] = 0xffffffffffffffff;
            *(uint64_u *)&local_118[212] = 0x3fffff;
            *(uint8_t *)&local_118[220] = 1;
            *(uint64_u *)&local_118[224] = 0;
            *(uint64_u *)&local_118[248] = 0xbf8000003f800000;
            *(uint32_u *)&local_118[256] = 0xbf800000;
            *(uint8_t *)&local_118[264] = 0;
            *(uint32_u *)&local_118[260] = 0;
            *(uint32_u *)&local_118[265] = 257;
            *(uint64_u *)&local_118[232] = 0xbf800000bf800000;
            *(uint64_u *)&local_118[240] = 0;
            sub_140e0a0a0(((struct s_1400b3550_1 *)(v7)), ((struct s_140e0a370_2 *)(local_118)), 0, 0);
            sub_141834a10(((struct s_1400b3550_1 *)(v7)));
        }
    }
    return;
}

void sub_14254b870(struct s_14254b870_0 *a1, float a2)
{
    uint64_t v1;
    struct s_14254b870_32 *v2;
    uint128_t v3;
    uint32_t local_2c;

    v1 = sub_1450e1330(((void *)(a1->f0x28_64)), 58);
    if (!(a2 > 0.0f)) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_14254b870_32 *)a1->f0xbb8_64;
    if (v2 != NULL) {
        local_2c = 0;
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v2->f0x50_64)), 0x7f622946, &local_2c, 0) == 0) {
            v3 = 0x3f800000;
        } else {
            v3 = insert128(0x3f800000, as_u32(1.0f - as_f32(local_2c)), 0, 32);
        }
        sub_1407f7490(v2, insert128(v3, as_u32(as_f32((uint32_t)v3) * a1->f0x1060_f32 / a2), 0, 32));
    }
    return;
}

void sub_14254b900(struct s_14254b900_0 *a1, uint128_t a2)
{
    uint64_t r8;
    struct s_14254b900_32 *v1;
    uint32_t v2;
    struct s_14254b900_33 *v3;
    uint64_t v4;
    float v5;
    struct s_14254b900_34 *v6;
    uint128_t v7;

    v1 = (struct s_14254b900_32 *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v1, 58) == 0) {
        return;
    }
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        return;
    }
    if (!(2.0f > as_f32((uint32_t)a2))) {
        return;
    }
    a1->f0xc20_32 = a2;
    v2 = a1->f0x1050_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = (r8 & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(*(uint32_u *)(v3->f0x0_64 + (v2 & 0x1ffff) * v3->f0x8_32 + 156)) != 0);
    } else {
        v4 = 0;
    }
    v5 = as_f32((uint32_t)a2) * a1->f0x1060_f32;
    v6 = (struct s_14254b900_34 *)v1->f0x28_64;
    ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v6->f0x110_64, v6->f0x118_16, v4, 0,   &v7);
    sub_1407f7490(((struct class_14633ab50 *)(a1->f0xbb8_64)), insert128(a2, as_u32(v5 / as_f32((uint32_t)v7)), 0, 32)); return;
}

void sub_14254b9d0(void *a1, struct s_14254b9d0_1 *a2)
{
    struct s_14254b9d0_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    if (a2 != NULL) {
        if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xad80591e) != 0) {
            v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
            v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_14254bc10;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}

void sub_14254ba60(struct s_14254ba60_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14254ba60_32 *v2;
    void *v6, *v7;
    uint64_t v8;
    struct s_14254ba60_33 *v9;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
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
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = a1->f0x8_64;
    if (v8 == 0) {
        *(uint128_u *)(((char *)(v7)) + 3080) = 0;
        return;
    }
    v9 = ((struct class_14633ab50 *)(*(ptr_u *)(((char *)(v7)) + 3008)));
    if (v9 == NULL || v9->f0x50_64 == 0) {
        v9 = ((struct class_14633ab50 *)(*(ptr_u *)(((char *)(v7)) + 3000)));
    }
    sub_14254baf0(((struct s_1401eadd0_0 *)(v7)), v8, v9, 1); return;
}

void sub_14254baf0(struct s_14254baf0_0 *a1, uint64_t a2, struct s_14254baf0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_14042fa70_0 *v3;
    float v4;
    uint8_t v5, v6, v7;
    uint8_t local_38[21];

    if (a3 == NULL) {
        return;
    }
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[4] = 0x3f80000000000000;
    *(uint64_u *)&local_38[12] = 0xbf8000003f800000;
    *(uint8_t *)&local_38[20] = a1->f0x11c9_8 >> 7;
    v1 = a1->f0xc08_64;
    v2 = a1->f0xc10_64;
    if (v1 == 0) {
        ((fn_t)v2)(a3, local_38, a4);
    } else {
        ((fn_t)v2)(v1, a3, local_38, a4);
    }
    v3 = (struct s_14042fa70_0 *)a3->f0x50_64;
    if (v3 != NULL) {
        sub_14042fa70(v3, 0x6a045254, *(uint32_u *)&local_38[12]);
        v4 = *(float_u *)&local_38[16];
        if (v4 >= 0.0f) {
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xba25ca2b, v4);
        }
    }
    v5 = a1->f0x1058_8;
    v6 = a1->f0x11ca_8;
    v7 = *(uint8_t *)&local_38[20];
    if ((((v7 & 2) == 0) | ((uint8_t)((v6 & 2) == 0 ? (uint32_t)v5 : (v5 != 5 ? (uint32_t)v5 : (uint32_t)a1->f0x1059_8)) != 1)) == 0) {
        a1->f0x11ca_8 = v6 | 8;
    }
    if ((v7 & 1) != 0) {
        sub_140692b50(a1);
    }
    if (((a2 == 0) | (a4 != 1)) == 0) {
        sub_1452f46d0(((struct s_1400b3550_1 *)(a1)), ((void *)(a2)), *(uint32_u *)&g_14abbef40);
    }
    return;
}

void sub_14254bc10(void *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v16, v19, v20, v23, v29, v32, v33, v36;
    struct s_14254bc10_32 *v2;
    void *v4, *v7, *v10, *v11;
    struct s_14254bc10_33 *v12;
    float v13, v25;
    struct s_14254bc10_34 *v14;
    struct s_14254bc10_35 *v15;
    uint8_t v17, v21, v30, v34;
    struct s_14254bc10_36 *v18;
    struct s_14254bc10_37 *v22;
    struct s_14254bc10_38 *v24;
    struct s_14254bc10_39 *v26;
    struct s_14254bc10_40 *v27;
    struct s_14254bc10_41 *v28;
    struct s_14254bc10_42 *v31;
    struct s_14254bc10_43 *v35;
    uint8_t local_68[28];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return;
    }
    v6 = v2->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = v3 * v8;
    v10 = ((char *)(v7)) + v9;
    v11 = ((char *)(v10)) + 4384;
    v12 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v10)) + 3120)));
    if (v12 != NULL) {
        v13 = *(float_u *)(((char *)(v10)) + 3188);
        if (v13 > 0.0f) {
            v14 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v10)) + 832)));
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct s_14254bc10_35 *)sub_144de6230(v14->f0x9c_32);
            }
            *(ptr_u *)local_68 = v11;
            v16 = (v9 / v8) & 0x1ffff;
            *(uint32_u *)&local_68[8] = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            v17 = v12->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)v12 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_68[12] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            if (v15 == NULL) {
                v20 = 0x1ffff;
            } else {
                v21 = v15->f0x30_8;
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                v23 = (uint32_t)(((uint64_t)v15 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_68[16] = v20;
            *(uint32_u *)&local_68[20] = 0;
            *(float_u *)&local_68[24] = v13;
            sub_14339e630(((struct s_14339e640_0 *)(local_68)));
        }
    }
    v24 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v10)) + 3200)));
    if (v24 == NULL) {
        return;
    }
    v25 = *(float_u *)(((char *)(v10)) + 3268);
    if (!(v25 > 0.0f)) {
        return;
    }
    v26 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v10)) + 832)));
    if (v26 == NULL) {
        v27 = NULL;
    } else {
        v27 = (struct s_14254bc10_40 *)sub_144de6230(v26->f0x9c_32);
    }
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    *(ptr_u *)local_68 = v11;
    v29 = (uint32_t)(((uint64_t)v10 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_68[8] = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    v30 = v24->f0x30_8;
    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
    v32 = (uint32_t)(((uint64_t)v24 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_68[12] = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    if (v27 == NULL) {
        v33 = 0x1ffff;
    } else {
        v34 = v27->f0x30_8;
        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
        v36 = (uint32_t)(((uint64_t)v27 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
        v33 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_68[16] = v33;
    *(uint32_u *)&local_68[20] = 1;
    *(float_u *)&local_68[24] = v25;
    sub_14339e630(((struct s_14339e640_0 *)(local_68)));
    return;
}

struct s_14254bec0_16 *sub_14254bec0(void)
{
    uint16_t v1, v4, v8;
    struct s_14254bec0_16 *v2;
    uint32_t v3, v6;
    void *v5;
    uint8_t v7;

    v1 = atomic_add16((uint64_t)&g_14764713a, 1);
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1;
    v4 = v1;
    for (;;) {
        if (v2->f0xc_32 <= v3) break;
        v5 = (void *)v2->f0x0_64;
        v6 = ~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & v2->f0x30_32;
        v7 = v6 != 0;
        if (((v5 == NULL) | v7) != 0) {
        } else {
            sub_14504eed0(((struct s_1401958a0_0 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
            v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe940));
        }
        v8 = atomic_add16((uint64_t)&g_14764713a, 1);
        v3 = v8;
        v4 = v8;
    }
    return v2;
}

void sub_14254bf40(struct s_14254bf40_0 *a1, uint128_t a2)
{
    void *v1;
    struct s_14254bf40_32 *v2;
    uint64_t v3;

    a1->f0x33c_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        v2 = (struct s_14254bf40_32 *)sub_1401ec990(a1);
        if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
            v3 = *(uint64_u *)(*(uint64_u *)v1 + 56);
            ((fn_t)v3)(v1, v2, v3); return;
        }
    }
    return;
}

void sub_14254bfc0(struct s_14254bfc0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14254bfc0_32 *v1;
    struct s_1405fda70_0 *v2;
    uint32_t v3, v13, v17, v18, v19, v24, v28, v29, v33, v46, v50, v53, v65, v90, v91, v92, v93, v94,
        v96;
    void *v4, *v16, *v52, *v54, *v55, *v59, *v62, *v64, *v66, *v74, *v77, *v83;
    struct s_1405fda70_1 *v5;
    uint128_t v6, v8, v9, v10, v11, v20, v21, v22, v23, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44,
        v47, v48, v63, v80, v81, v82, v84, v85, v86, v87, v88, v95, v97, v98, v99, v100, v101, v102, v104,
        v105, v106, v107, v108, v109, v110;
    float v7, v26, v27, v38, v45, v49, v103;
    struct s_14254bfc0_33 *v12;
    uint64_t v14, v15, v30, v67, v68, v69, v70, v72, v78, v79, v89;
    struct s_14254bfc0_34 *v25, *v31;
    uint8_t v32;
    struct s_14254bfc0_35 *v51;
    v256_t v56, v57, v58, v60, v61;
    uint16_t v71, v76;
    struct s_14254bfc0_37 *v73, *v75;
    uint64_t local_fb8;
    uint32_t local_fac;
    uint32_t local_fa8;
    uint32_t local_fa4;
    uint64_t local_fa0;
    uint64_t local_f98;
    uint64_t local_f90;
    uint64_t local_f88;
    uint64_t local_f80;
    uint8_t local_f78[37];
    uint8_t local_f48[96];
    uint8_t local_ee8[32];
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1024];
    uint8_t local_a20[96];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1024];
    uint8_t local_1b0[120];
    uint8_t local_138[80];

    v1 = (struct s_14254bfc0_32 *)a1->f0x28_64;
    local_f98 = (uint64_t)a2;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1405fda70_0 *)v1->f0x28_64;
    }
    v3 = a1->f0x14_32;
    v4 = (void *)a1->f0x348_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1405fda70_1 *)VCALL(v4, 11)(v4);
    }
    v6 = sub_1405fda70(v2, v5, v3);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_5d8)), 0xd3fa20dc);
    *(uint64_u *)&local_e48[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_e48[16] = 0;
    *(ptr_u *)local_e48 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_e48[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_5d8)), ((struct s_145334830_2 *)(local_e48))) != 0), 0)) {
        v7 = *(float_u *)&local_e48[32];
    } else {
        v7 = 1.0f;
    }
    v8 = (uint128_t)as_u32(v7 * as_f32((uint32_t)v6));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fmul32x4(v9, *(uint128_u *)a4);
    v11 = v_fadd32x4(v10, *(uint128_u *)a3);
    local_e78 = *(uint128_t *)(local_f98 + 112);
    sub_144dc3790(&local_e78, &local_e88);
    v12 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab370));
    v13 = v12->f0xc_32;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v14 = 0;
        v15 = (uint64_t)&local_e88;
    } else {
        v16 = (void *)v12->f0x28_64;
        v17 = v12->f0x30_32;
        v14 = 0;
        for (;;) {
            v18 = ~*(uint32_u *)(((char *)(v16)) + ((uint64_t)((uint32_t)v14 & 0x1ffff) << 2)) & v17;
            if (__builtin_expect(!!(v18 == 0), 1)) {
                v15 = v18;
                break;
            }
            v19 = (uint32_t)v14 + 1;
            if (v13 == v19) goto L_b77;
            v14 = v19;
        }
    }
    if ((uint32_t)v14 != v13) {
        v20 = v_fmul32x4(v10, v10);
        local_fb8 = (uint64_t)a3;
        local_fac = 0xffffffff;
        local_f80 = (uint64_t)local_a20;
        local_f88 = (uint64_t)local_1b0;
        local_fa0 = (uint64_t)local_9a8;
        local_f90 = (uint64_t)local_138;
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        *(uint128_t *)&local_ee8[16] = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
        local_fa8 = 0x7f7fffff;
        local_fa4 = rcpss(0xc1a80000);
        *(uint128_t *)&local_f48[80] = 0;
        v24 = 0xffffffff;
        v25 = NULL;
        v26 = -9.9f;
        v27 = -9.9f;
        v28 = v13;
        do {
            v29 = v24 + 1;
            v30 = v12->f0x0_64 + v12->f0x8_32 * (uint32_t)v14;
            v31 = (struct s_14254bfc0_34 *)(*(uint64_u *)(v30 + 8) & 0xfffffffffffffff0);
            if (v31 != NULL) {
                v32 = v31->f0x30_8;
                v15 = (v15 & 0xffffffffffffff00) | v32;
                v33 = v15 - 3;
                if (__builtin_expect(!!((uint8_t)v33 <= 1), 1)) {
                    if (__builtin_expect(!!(v32 != 4), 0)) {
                        if ((uint64_t)v31 == local_f98) goto L_b37;
                        if ((uint8_t)sub_144e23920(v31->f0x9c_32) != 0) goto L_b37;
                        local_e98 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                        sub_144dc3790(&local_e98, local_ee8);
                    } else {
                        if ((*(uint8_t *)(v30 + 16) & 0x20) == 0) goto L_b37;
                        local_ea8 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                        sub_144dc3790(&local_ea8, local_ee8);
                        VCALL(v31, 65)(v31, local_ee8, v33);
                        v31 = NULL;
                    }
                    v34 = *(uint128_t *)local_ee8;
                    v35 = v_fsub32x4(local_e88, v34);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                    if (v38 > 225.0f) {
                        v15 = 0xffffffff00000000;
                        v28 = v12->f0xc_32;
                    } else if (!(as_f32(local_fa8) > v38)) {
                        v15 = 0xffffffff00000000;
                        v28 = v12->f0xc_32;
                    } else {
                        v39 = v_fsub32x4(v34, *(uint128_u *)local_fb8);
                        v40 = v_fmul32x4(v39, v39);
                        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                        v43 = rsqrtps(v42);
                        v44 = v_fmul32x4(v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), *(uint128_u *)&local_ee8[16]);
                        v45 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                        v46 = as_u32(v45);
                        if (v45 > 0.04f) {
                            v15 = 0xffffffff00000000;
                            v28 = v12->f0xc_32;
                        } else {
                            v47 = (uint128_t)as_u32(v38 + -25.0f);
                            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                            v49 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v48) * as_f32(local_fa4), 0.0f), 1.0f), 0.024999999f, 0.015f);
                            v50 = as_u32(v49);
                            if (!(v49 > v45)) {
                                v15 = 0xffffffff00000000;
                                v28 = v12->f0xc_32;
                            } else {
                                *(ptr_u *)local_f78 = local_f48;
                                *(uint128_u *)&local_f78[8] = 0;
                                *(uint64_u *)&local_f78[24] = 0x1ffffffff;
                                *(uint32_u *)&local_f78[32] = 0;
                                *(uint8_t *)&local_f78[36] = 0;
                                *(v256_u *)&local_f48[16] = v256(0, 0, 0, 0);
                                *(v256_u *)local_f48 = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_f48[32] = 0xffffffff00000000;
                                *(uint32_u *)&local_9a8[368] = 0;
                                *(uint128_u *)&local_9a8[376] = 0;
                                *(uint16_u *)&local_f48[40] = 0xffff;
                                *(ptr_u *)&local_9a8[392] = local_818;
                                *(uint32_u *)&local_9a8[384] = 6;
                                *(uint64_u *)&local_818[48] = 128;
                                *(uint32_u *)&local_818[568] = 0;
                                sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
                                v51 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_5d8));
                                *(uint128_t *)&local_f48[64] = v9;
                                if (v51->f0x1e_8 != 3) {
                                    memcpy(local_e48, local_5d8, 1264);
                                    v52 = (void *)local_fa0;
                                } else {
                                    v53 = *(uint32_u *)&local_5d8[36];
                                    *(v256_u *)local_e48 = *(v256_u *)local_5d8;
                                    *(uint64_u *)&local_e48[32] = 256;
                                    if (v53 != 0) {
                                        if (v53 >= 257) {
                                            *(uint32_u *)&local_e48[32] = v53;
                                        }
                                        memcpy(local_e20, local_5b0, (uint64_t)v53 << 2);
                                        *(uint32_u *)&local_e48[36] = v53;
                                    }
                                    v54 = (void *)local_f88;
                                    v55 = (void *)local_f90;
                                    v56 = *(v256_u *)v54;
                                    v57 = *(v256_u *)(((char *)(v54)) + 32);
                                    v58 = *(v256_u *)(((char *)(v54)) + 64);
                                    v59 = (void *)local_f80;
                                    *(v256_u *)(((char *)(v59)) + 77) = *(v256_u *)(((char *)(v54)) + 77);
                                    *(v256_u *)(((char *)(v59)) + 64) = v58;
                                    *(v256_u *)(((char *)(v59)) + 32) = v57;
                                    *(v256_u *)v59 = v56;
                                    v60 = *(v256_u *)v55;
                                    v61 = *(v256_u *)(((char *)(v55)) + 32);
                                    v52 = (void *)local_fa0;
                                    *(v256_u *)(((char *)(v52)) + 48) = *(v256_u *)(((char *)(v55)) + 48);
                                    *(v256_u *)(((char *)(v52)) + 32) = v61;
                                    *(v256_u *)v52 = v60;
                                }
                                v62 = (void *)local_fb8;
                                *(ptr_u *)local_e48 = v52;
                                v63 = *(uint128_t *)v62;
                                v64 = (void *)sub_144febb80(local_e48);
                                local_ec8 = v34;
                                local_eb8 = v63;
                                sub_1451ae4b0(v64, &local_eb8, &local_ec8);
                                *(ptr_u *)&local_9a8[376] = local_f78;
                                v65 = *(uint32_u *)&local_f78[32];
                                if (__builtin_expect(!!(v65 == 3), 0)) {
                                    sub_144e71130(*(uint32_u *)&local_f78[24]);
                                    v9 = *(uint128_t *)&local_f48[64];
                                    *(uint16_u *)&local_f78[30] = 0;
                                    *(uint32_u *)&local_f78[32] = 0;
                                    v66 = *(ptr_u *)local_f78;
                                    if (v66 == NULL) goto L_b62;
                                    memset(v66, 0, (uint32_t)*(uint16_u *)&local_f78[28] << 6);
                                    if (*(uint16_u *)&local_f78[28] != 0) {
                                        v67 = 0;
                                        v68 = 42;
                                        do {
                                            v67 = v67 + 1;
                                            v69 = *(uint64_u *)local_f78 + v68;
                                            *(uint64_u *)(v69 - 10) = 0xffffffff00000000;
                                            *(uint8_t *)v69 = 0;
                                            *(uint16_u *)(v69 - 2) = 0xffff;
                                            v68 = v68 + 64;
                                        } while (v67 < *(uint16_u *)&local_f78[28]);
                                    }
                                }
                                v9 = *(uint128_t *)&local_f48[64];
                                v70 = *(uint64_u *)local_f78;
                                if (__builtin_expect(!!(v70 == 0), 0)) {
                                L_b62:
                                    sub_144ec6720();
                                    v71 = *(uint16_u *)&local_f78[28];
                                    v72 = (uint32_t)v71 << 6;
                                    v73 = (struct s_14254bfc0_37 *)sub_144f97130(v72);
                                    if (__builtin_expect(!!(v71 != 0 && v73 != NULL), 1)) {
                                        v74 = ((char *)((void *)v73)) + v72;
                                        v75 = v73;
                                        do {
                                            *(v256_u *)(((char *)((void *)v75)) + 16) = v256(0, 0, 0, 0);
                                            *(v256_u *)v75 = v256(0, 0, 0, 0);
                                            v75->f0x20_64 = 0xffffffff00000000;
                                            v75->f0x28_16 = 0xffff;
                                            v75 = ((struct s_1400dd220_37 *)(((char *)((void *)v75)) + 64));
                                        } while (v75 != v74);
                                    }
                                    *(ptr_u *)local_f78 = v73;
                                    sub_144ec6670();
                                    *(uint8_t *)&local_f78[36] = 1;
                                    v70 = *(uint64_u *)local_f78;
                                }
                                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e48)), ((void *)(v70)), *(uint16_u *)&local_f78[28], 0);
                                *(ptr_u *)(*(uint64_u *)local_e48 + 16) = local_f78;
                                *(uint64_u *)&local_a20[80] = 0x10000;
                                *(uint64_u *)&local_a20[72] = 4;
                                *(uint64_u *)&local_a20[88] = 8192;
                                sub_1400d0610(((struct s_140095710_0 *)(local_e48)), 0);
                                v76 = *(uint16_u *)&local_f78[30];
                                if (__builtin_expect(!!(v76 != 0), 1)) {
                                    v77 = *(ptr_u *)local_f78;
                                    v78 = (uint32_t)v76 << 6;
                                    v79 = 0;
                                    do {
                                        v80 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v77)) + v79 + 16)), 0, 0, 1, 2, 7);
                                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                        if (f32_max_x86(as_f32((uint32_t)(v82 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v82)) >= 0.9f) {
                                            v50 = as_u32(v26);
                                            v46 = as_u32(v27);
                                            v31 = v25;
                                            goto L_b53;
                                        }
                                        v79 = v79 + 64;
                                    } while (v78 != v79);
                                }
                                v83 = (void *)local_fb8;
                                local_fa8 = as_u32(v38);
                                local_fac = v29;
                                v84 = v_fsub32x4(v34, *(uint128_u *)v83);
                                v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                v88 = rsqrtps(v87);
                                *(uint128_t *)&local_f48[80] = v_fcmp_olt32x4(0, v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
                            L_b53:
                                *(uint64_u *)&local_818[48] = 128;
                                *(uint32_u *)&local_9a8[388] = 0;
                                v89 = *(uint64_u *)&local_9a8[392];
                                if (__builtin_expect(!!((uint64_t)local_818 != v89 && v89 != 0), 1)) {
                                    sub_144d9c130(v89);
                                }
                                *(uint32_u *)&local_9a8[384] = 6;
                                *(uint64_u *)&local_9a8[392] = 0;
                                sub_144f67c80(((struct s_140095710_0 *)(local_e48)));
                                sub_144e510e0(((struct class_1463708a0 *)(local_f78)));
                                v15 = __clobbered_rdx;
                                v28 = v12->f0xc_32;
                                v25 = v31;
                                v26 = as_f32(v50);
                                v27 = as_f32(v46);
                            }
                        }
                    }
                }
            }
        L_b37:
            v90 = v14 + 1;
            v91 = v28 > v90 ? v28 : v90;
            v92 = v91 - 1;
            for (;;) {
                if (v92 == (uint32_t)v14) {
                    v14 = v91;
                    break;
                }
                v93 = (uint32_t)v14 + 1;
                v94 = ~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v93 & 0x1ffff) << 2)) & v12->f0x30_32;
                if (v94 == 0) {
                    v14 = v93;
                    v15 = v94;
                    break;
                }
                v14 = v93;
                v15 = v94;
            }
            v24 = v29;
        } while ((uint32_t)v14 != v13);
        if (local_fac == -1) {
            a3 = (void *)local_fb8;
        } else {
            v95 = v_fmuladd32x4(v9, *(uint128_t *)&local_f48[80], *(uint128_u *)local_fb8);
            if (v25 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 81))(v25)   != 0) {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v25, 21)(v25))), ((struct s_14002cac0_1 *)(local_e48)), 0xa54d1d66);
                    if (*(uint8_t *)local_e48 != 0) {
                        v96 = *(uint32_u *)&local_e48[4];
                        if (v96 != -1) {
                            sub_144fb4f10(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v25))), local_e48, v96);
                            v97 = *(uint128_t *)local_fb8;
                            v98 = v_fsub32x4(*(uint128_t *)local_e48, v97);
                            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                            v102 = rsqrtps(v101);
                            v95 = v_fmuladd32x4(v_fcmp_olt32x4(0, v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98), v9, v97);
                        }
                    }
                }
            }
            v103 = v27 - v26;
            v104 = (uint64_t)v11;
            v105 = v_shuffle64x2(v104, v104, 0, 0);
            v106 = (uint128_t)as_u32(as_f32(rcpss(as_u32(v26) ^ 0x80000000)) * v103);
            v107 = v_fmuladd32x4(v_fsub32x4((uint128_t)(uint64_t)v95, v105), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v105);
            if (!(0.03f > v27)) {
                v108 = v_fsub32x4(v95, v11);
                v109 = v_shuffle64x2(v11, v11, 1, 2);
                v110 = insert128(v109, as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2)), f32_min_x86(f32_max_x86(as_f32(rcpss(as_u32(0.03f - v26))) * v103, 0.0f), 1.0f), as_f32((uint32_t)v109))), 0, 32);
            } else {
                v110 = v_shuffle64x2(v95, v95, 1, 2);
            }
            v11 = v_shuffle32x4(v_shuffle32x4(v107, v110, 0, 1, 4, 3), v107, 0, 1, 2, 4);
            a3 = (void *)local_fb8;
        }
    }
L_b77:
    local_e58 = v11;
    local_e68 = *(uint128_t *)a3;
    sub_14254cb10(a1, &local_e68, &local_e58);
    return;
}

void sub_14254cb10(void *a1, void *a2, void *a3)
{
    *(uint128_t *)(((char *)(a1)) + 4288) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 4304) = *(uint128_t *)a3;
    return;
}

void sub_14254cb30(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(sub_140353470() + 136);
    sub_14103ca70(a1, (uint32_t)v1, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3)); return;
}

void sub_14254cb60(struct s_14254cb60_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x495ddd51);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_14254cbf0(struct s_14254cbf0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x626ca317);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_14254cc80(struct s_14254cc80_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x889c2b4c);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_14254cd10(struct s_14254cd10_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x76038829);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_14254cda0(struct s_14254cda0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x18508301);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_14254ce30(struct s_14254ce30_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x6e94aa9d);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

uint64_t sub_14254cec0(struct s_14254cec0_0 *a1, uint8_t a2)
{
    struct s_14254cec0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    bool v5;

    v1 = (struct s_14254cec0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14254cec0_32 *)v1->f0x28_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)((void *)v1)) + 56);
        v3 = *(uint16_u *)(((char *)((void *)v1)) + 280);
        if (v2 < v3) {
            v4 = a1->f0x14_32;
            if ((uint8_t)(v4 == v2) != a2) {
                v5 = a2 != 0;
                v6 = v5 ? v4 : 0xffffffff;
                v7 = *(uint32_u *)(v5 ? (uint64_t)v1 + 56 : (uint64_t)&a1->f0x20_32);
                v1 = (struct s_14254cec0_32 *)sub_1412e0b90(a1, v7 >= v3 ? 0 : v7, 0);
                a1->f0x20_32 = v6;
            }
        }
    }
    return (uint64_t)v1;
}

int8_t sub_14254cf30(struct s_14254cf30_0 *a1, uint32_t a2)
{
    struct s_14254cf30_32 *v1;
    uint32_t v2, v4;
    struct s_14254cf30_33 *v3;

    v1 = (struct s_14254cf30_32 *)sub_1450ab140(a1, 0xffffffff, 0);
    if (v1 != NULL) {
        if (v1->f0x20_32 == a2) {
            return 1;
        }
    }
    if ((a1->f0x11cb_8 & 2) == 0) {
        return 0;
    }
    if (a1->f0x330_16 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_14254cf30_33 *)sub_1450ab140(a1, v2, 0);
        if (v3 != NULL && v3->f0x20_32 == a2) break;
        v4 = v2 + 1;
        if (v4 >= a1->f0x330_16) {
            return 0;
        }
        v2 = v4;
    }
    return 1;
}

int32_t sub_14254cfb0(struct s_14254cfb0_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v3;
    struct s_14254cfb0_33 *v2;
    void *v4;

    v1 = a3 > -1 ? (uint32_t)a3 : a2;
    v2 = ((struct s_140040120_33 *)(*(ptr_u *)(a1->f0x28_64 + 232)));
    if (v2 == NULL || v1 >= v2->f0x8_16) {
        v3 = 0;
    } else {
        v4 = (void *)v2->f0x0_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(((char *)(v4)) + (uint64_t)v1 * 24);
        }
    }
    return v3;
}

int8_t sub_14254cff0(struct s_14254cff0_0 *a1)
{
    uint8_t v1, v2, v4, v5;
    uint64_t v3;

    v1 = a1->f0x11c9_8;
    if ((v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = sub_1450aa8f0(a1, a1->f0x338_32);
        v4 = a1->f0x11c9_8;
        if ((uint8_t)v3 == 0) {
            v2 = v4;
        } else {
            v5 = v4 | 1;
            a1->f0x11c9_8 = v5;
            v2 = v5;
        }
    }
    return v2 & 1;
}

void sub_14254d030(struct s_14254d030_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x11c8_8 | 0x40;
    a1->f0x11c8_8 = v1;
    sub_145eb4e90(((struct s_140001440_32 *)(a1->f0x340_64)), v1); return;
}

int32_t sub_14254d050(struct s_14254d050_0 *a1, struct s_144e4e3b0_3 *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_14254d050_32 *v3;
    void *v4;
    uint32_t v5;

    v1 = a5;
    v2 = a6;
    if ((uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 214) == 0) {
        return 0;
    }
    v3 = (struct s_14254d050_32 *)a1->f0xbb8_64;
    if (v3 == NULL) {
        sub_140bcfcc0(a1);
        v3 = (struct s_14254d050_32 *)a1->f0xbb8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if (v3->f0x50_64 != 0) {
        sub_140fc26c0(((struct s_1400016d0_33 *)(a1->f0x340_64)), v3);
        v4 = ((char *)((void *)a1)) + 3080;
        *(uint128_u *)v4 = 0;
        *(uint128_u *)v4 = *(uint128_u *)a3;
        sub_1402f0750(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0xbd65c90a);
        sub_140b9df60(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0xcb86d6c8, a2);
        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x78ddce60, a4);
        sub_140210930(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x78172511, v1);
        sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0xeaf204d6, 0xadd23fff);
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x419b7fd0, v2);
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x1625d1fd, 0);
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x3f3ac183, 0);
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x96a258b2, 1);
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0x187fb924, 0);
        if (a1->f0xc10_64 != 0) {
            sub_14254baf0(((struct s_1401eadd0_0 *)(a1)), 0, ((struct class_14633ab50 *)(a1->f0xbb8_64)), 0);
        }
        a1->f0x11cb_8 = a1->f0x11cb_8 | 1;
        return v5;
    }
    return 0;
}

int32_t sub_14254d220(struct s_14254d220_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v8, v10, v11, v14, v16, v17, v18, v22;
    struct s_14254d220_32 *v2;
    uint128_t v4, v5, v9, v13;
    uint8_t v6;
    void *v7, *v12, *v15;
    uint64_t v19, v20;
    struct s_144e4e3b0_3 *v21;
    uint8_t local_78[16];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
        return v1;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        v1 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
        return v1;
    }
    v4 = a6;
    v5 = a5;
    v6 = a7;
    v7 = (void *)v2->f0x28_64;
    v8 = v3 - 1;
    v9 = (uint8_t)a2 & 0x7f;
    v10 = a2 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != a2) goto continue_14254d2c6;
                v18 = (v11 << 4) | v17;
                v19 = v18 != -1 ? ((v17 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272) + 16 : 0;
                if (v18 == -1) {
                    v1 = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
                    return v1;
                }
                *(uint64_u *)local_78 = 0;
                *(uint8_t *)&local_78[8] = 0;
                sub_14027f860(((struct s_140018d40_0 *)(local_78)), a2);
                v20 = sub_14526ac60(((struct s_140018d40_0 *)(local_78)));
                sub_144de8220(((struct s_140018d40_0 *)(local_78)));
                if ((uint8_t)v20 != 0) {
                    v21 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v19 + 4)), a3);
                    if (v21 != NULL) {
                        *(uint128_t *)local_78 = 0;
                        v1 = (uint32_t)sub_14254d050(a1, v21, local_78, a4, v6, 1);
                        sub_14127de90(((struct class_14633ab50 *)(a1->f0xbb8_64)), v4);
                        sub_1407f7490(((struct class_14633ab50 *)(a1->f0xbb8_64)), v5);
                        *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
                        return v1;
                    }
                }
                v1 = 0;
                *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
                return v1;
            continue_14254d2c6:
                v22 = (v16 - 1) & v16;
                v16 = v22;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    v1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 3080) = 0;
    return v1;
}

int32_t sub_14254d3f0(uint32_t a1)
{
    struct s_14254d3f0_32 *v1;
    uint32_t v2, v4;
    struct s_14254d3f0_33 *v3;

    v1 = ((struct s_14017f470_34 *)(*(ptr_u *)&g_14ab7f640));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_14254d3f0_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_14254d3f0_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_140434160(a1, 0, 0) == 0) {
        return 0;
    }
    v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    return 1;
}

void sub_14254d450(struct s_14254d450_0 *a1, struct s_14254d450_1 *a2, struct s_14254d450_2 *a3, struct s_14252cde0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v8, v20, v27, v96;
    uint64_t v2, v9, v13, v17, v18, v29, v30, v63, v64;
    struct s_14254d450_32 *v3;
    bool v4;
    struct s_14254d450_33 *v7;
    struct s_14254d450_36 *v10;
    struct s_14254d450_37 *v11;
    struct s_14254d450_38 *v12;
    v256_t v14, v31, v58, v62;
    uint128_t v15, v16, v21, v22, v33, v34, v36, v38, v40, v42, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v55, v59, v60, v61, v65, v66, v67, v68, v69, v70, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    struct s_1400b25e0_0 *v19;
    struct s_143627570_3 *v23;
    struct s_143626e30_1 *v24;
    float v25, v26, v35, v37, v39, v71, v95, v97;
    struct s_143626e30_0 *v28;
    void *v32;
    struct s_14254d450_40 *v41;
    struct s_14254d450_42 *v43;
    struct s_143626e30_1 *v54;
    struct s_1452e2b10_0 *v56;
    struct s_1452e2b10_0 *v57;
    struct s_14254d450_39 *v72;
    uint8_t local_588[8];
    uint8_t local_580[8];
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[64];
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[16];
    uint8_t local_408[468];
    uint8_t local_1f8[269];

    v1 = a1->f0x9c_32;
    v2 = sub_144e238f0(v1);
    if (a4 == NULL || a3 == NULL) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    v3 = (struct s_14254d450_32 *)a5;
    v4 = a2 == NULL;
    if (!v4) {
        v5 = a2->f0x14_32;
        if (v5 == -1) {
            v6 = *(uint32_u *)(a3->f0x10_64 + 40);
        } else if (v5 >= a3->f0x118_16) {
            v6 = *(uint32_u *)(a3->f0x10_64 + 40);
        } else {
            v7 = ((struct s_14254d450_33 *)(*(ptr_u *)(a3->f0x110_64 + ((uint64_t)v5 << 3))));
            if (v7 == NULL) {
                v6 = *(uint32_u *)(a3->f0x10_64 + 40);
            } else {
                v8 = *(uint32_u *)(v7->f0x10_64 + 224);
                if (v8 != 0) {
                    v6 = v8;
                } else {
                    v6 = *(uint32_u *)(a3->f0x10_64 + 40);
                }
            }
        }
        if (v6 != 3) {
            v9 = sub_1450e1330(a4, 246);
            if (v3 != NULL && (uint8_t)v9 != 0) goto L_b14;
            return;
        }
    }
    if (v3 == NULL) {
        return;
    }
L_b14:
    v10 = (struct s_14254d450_36 *)sub_144da6540(v1);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14254d450_37 *)a6;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_14254d450_38 *)v10->f0x10a8_64;
    if (v12 == NULL) {
        return;
    }
    v13 = ((uint64_t)(sub_1453aaf60(1)));
    v14 = *(v256_u *)v13;
    *(v256_u *)&local_408[16] = *(v256_u *)(v13 + 16);
    *(v256_u *)local_408 = v14;
    v15 = *(uint128_t *)(v13 + 48);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_408[48] = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
    sub_1440fb8f0(v12, local_408);
    v17 = sub_1450e1330(a4, 251);
    if (v4 || (uint8_t)v17 != 0) {
        local_518 = 0;
        *(uint128_t *)local_1f8 = 0;
        *(uint32_u *)local_478 = 0;
        sub_14252c9c0(a1, ((struct s_140005a50_0 *)(&local_518)), local_1f8, local_478, 0);
        v18 = sub_144e6ea40(a1->f0x9c_32);
        if (v18 != 0) {
            v19 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v18)));
            v20 = (uint32_t)sub_14013d470(v12->f0xd8_32);
            sub_1440fb950(((struct s_14048d2f0_0 *)(v12)), ((struct s_1440fb950_1 *)(local_408)), 0);
            if (__builtin_expect(!!(v20 == 3), 0)) {
                sub_1400b25e0(v19, 0x5fc5f23);
            } else if (*(uint32_u *)&local_408[28] == 0) {
                sub_1400b25e0(v19, 0x5fc5f23);
            } else {
                sub_1404b8950(v19, 0x5fc5f23, &local_408[28], 30);
            }
        }
        v21 = *(uint128_t *)local_1f8;
        v22 = local_518;
        v23 = (struct s_143627570_3 *)sub_1440fb940(v12);
        local_4f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_4f8, local_418);
        sub_143627570(((struct class_1462e6510 *)(a1)), local_418, &local_518, v23, 0, 0);
        local_438 = v_fmuladd32x4(v21, 0, v22);
        local_428 = v_fmuladd32x4(v21, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v22);
        sub_143627570(((struct class_1462e6510 *)(a1)), &local_438, &local_428, ((struct s_14254e000_34 *)(((char *)((void *)v23)) + 80)), 0, 0);
        v24 = (struct s_143626e30_1 *)sub_1409eb080(v12);
        v25 = *(float_u *)&g_146dd5298;
        v26 = f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) * *(float_u *)(v3->f0x10_64 + 136);
        v27 = *(uint32_u *)local_478;
        local_508 = v21;
        *(uint32_u *)local_588 = v27;
        *(float_u *)local_580 = v26;
        v28 = ((struct s_14077cdc0_33 *)(((char *)((void *)v24)) + 1296));
        v29 = (uint64_t)&local_518;
        v30 = (uint64_t)&local_508;
    } else {
        if ((uint8_t)sub_1450e1330(a4, 245) == 0) {
            if ((uint8_t)sub_1450e1330(a4, 23) == 0) {
                return;
            }
            v31 = *(v256_u *)(((char *)((void *)v11)) + 64);
            *(v256_u *)&local_478[16] = *(v256_u *)(((char *)((void *)v11)) + 80);
            *(v256_u *)local_478 = v31;
            v32 = ((char *)((void *)v11)) + 112;
            v33 = *(uint128_t *)v32;
            local_548 = 0;
            local_528 = 0;
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_478[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
            sub_14103bc40(a2, a1, ((uint64_t)(local_478)), &local_548, ((uint64_t)(&local_528)), 0, 0, 0, 0, 0, 0);
            *(uint32_u *)&local_1f8[32] = 0;
            *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1f8[44] = 0xffffffff00000000;
            *(uint16_u *)&local_1f8[72] = 2;
            *(uint64_u *)&local_1f8[36] = 0xbf8000003f800000;
            *(uint64_u *)&local_1f8[56] = 0xffffffffffffffff;
            *(uint64_u *)&local_1f8[64] = 0;
            *(uint8_t *)&local_1f8[74] = 0;
            *(ptr_u *)&local_1f8[80] = a1;
            *(uint128_u *)&local_1f8[88] = 0;
            *(ptr_u *)&local_1f8[104] = local_478;
            *(ptr_u *)&local_1f8[112] = &local_548;
            *(ptr_u *)&local_1f8[120] = &local_528;
            *(uint64_u *)&local_1f8[168] = 0;
            *(uint64_u *)&local_1f8[184] = 0;
            *(uint32_u *)&local_1f8[192] = 0;
            *(v256_u *)&local_1f8[128] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1f8[208] = 0xffffffff;
            *(uint64_u *)&local_1f8[196] = 0xffffffffffffffff;
            *(uint64_u *)&local_1f8[212] = 0x3fffff;
            *(uint8_t *)&local_1f8[220] = 1;
            *(uint64_u *)&local_1f8[224] = 0;
            *(uint64_u *)&local_1f8[232] = 0xbf800000bf800000;
            *(uint64_u *)&local_1f8[240] = 0xff7fffff;
            *(uint64_u *)&local_1f8[248] = 0xbf8000003f800000;
            *(uint64_u *)&local_1f8[256] = 0xbf800000;
            *(uint8_t *)&local_1f8[264] = 0;
            *(uint32_u *)&local_1f8[265] = 257;
            sub_140e0a370(a2, ((struct s_140e0a370_1 *)(local_408)), ((struct s_140e0a370_2 *)(local_1f8)));
            sub_141f83670(((void *)(a2->f0x28_64)), ((struct s_140694d10_1 *)(local_408)));
            sub_141da9340(a2, ((struct s_140694d10_1 *)(local_408)));
            v35 = *(float_u *)&g_146dd5298;
            v36 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = f32_max_x86(as_f32((uint32_t)v36), v35) * *(float_u *)(v3->f0x10_64 + 136);
            v38 = sub_141f83a30(a2, a1, 1.0f);
            v39 = *(float_u *)&local_408[244];
            v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), (uint128_t)as_u32(v39), insert128(v36, as_u32(f32_sqrt(v37 * as_f32((uint32_t)v38))), 0, 32));
            *(uint32_u *)&local_408[464] = v40;
            if ((uint8_t)sub_144eaa590(v11->f0x9c_32) != 0) {
                v41 = (struct s_14254d450_40 *)v11->f0x38_64;
                if (v41 == NULL) {
                    local_4c8 = *(uint128_t *)v32;
                    sub_144dc3790(&local_4c8, &local_538);
                } else {
                    v42 = *(uint128_t *)(((char *)((void *)v41)) + 128);
                    v43 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v41->f0x8_64 + 32)));
                    v44 = v43->f0x54_32;
                    v45 = v43->f0x58_32;
                    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v47 = v43->f0x50_32;
                    local_538 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v41)) + 112), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v41)) + 96), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v41)) + 80), v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v42))));
                }
                local_548 = local_538;
            }
            v48 = v_fsub32x4(*(uint128_t *)&local_408[336], local_548);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = *(uint128_t *)&local_408[336];
            local_4a8 = local_548;
            local_538 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
            local_498 = v53;
            sub_14252cde0(((struct s_1400044d0_16 *)(&local_538)), v40, a1, a4, ((uint64_t)(&local_4a8)), ((uint64_t)(&local_498)), 0x3d072b02, 0xbf800000);
            v54 = (struct s_143626e30_1 *)sub_1409eb080(v12);
            v55 = local_538;
            local_4b8 = local_548;
            local_4d8 = v55;
            sub_143626e30(((struct s_14077cdc0_33 *)(((char *)((void *)v54)) + 1296)), v54, &local_4b8, &local_4d8, (uint32_t)v40, v37);
            v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_408[184]));
            if (v56 != NULL) {
                sub_1452e2b10(v56, *(uint16_u *)&local_408[176]);
            }
            *(uint64_u *)&local_408[184] = 0;
            v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_408[168]));
            if (v57 == NULL) {
                return;
            }
            sub_1452e2b10(v57, *(uint16_u *)&local_408[160]);
            return;
        }
        v58 = *(v256_u *)(((char *)((void *)v11)) + 64);
        *(v256_u *)&local_408[16] = *(v256_u *)(((char *)((void *)v11)) + 80);
        *(v256_u *)local_408 = v58;
        v59 = *(uint128_t *)(((char *)((void *)v11)) + 112);
        v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_408[48] = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
        v61 = *(uint128_u *)&local_408[48];
        v62 = *(v256_u *)local_408;
        *(uint128_u *)&local_1f8[32] = *(uint128_u *)&local_408[32];
        *(uint128_u *)&local_1f8[48] = v61;
        *(v256_u *)local_1f8 = v62;
        v63 = sub_1405fb4b0(((void *)(a2->f0x340_64)), 0x8e692ed8);
        if ((uint32_t)v63 != -1) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v11))->vf29((uint32_t)v63, local_1f8);
        } else {
            v64 = sub_14125b720(a2, 0xffffffff);
            if ((uint32_t)v64 != -1) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v11))->vf29((uint32_t)v64, local_1f8);
            }
        }
        sub_14527bf10(a2, local_1f8, local_478);
        v65 = *(uint128_t *)&local_478[48];
        local_548 = 0;
        local_528 = 0;
        sub_14103bc40(a2, a1, ((uint64_t)(local_408)), &local_548, ((uint64_t)(&local_528)), 0, 0, 0, 0, 1, 0);
        v66 = v_fsub32x4(local_528, v65);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = *(float_u *)(a3->f0x10_64 + 280);
        v72 = (struct s_14254d450_39 *)v3->f0x10_64;
        v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
        v74 = (uint128_t)as_u32(v71 * 0.5f);
        v75 = (uint128_t)as_u32(v71 * 0.31830987f);
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
        v79 = (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v80 = v_ftosi_rtz32x4(v_fadd32x4(v79, v76));
        v81 = v_sitof32x4(v80);
        v82 = v_fmuladd32x4(v81, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v74, v74, 0, 0, 0, 0)));
        v83 = v_fmul32x4(v82, v82);
        v84 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
        v85 = v80 & u128(0x100000001, 0x100000001);
        v86 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_select32x4(v_eq32x4(v85, 0), v84, v86);
        v88 = v_select32x4(v_sub32x4(0, v85), v84, v86);
        v89 = v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v79, v79)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000));
        v90 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v78, u128(0xbf80000080000000, 0xbf80000080000000), v_fmul32x4(v77, u128(0x3f80000000000000, 0x3f800000)))), v89, 0, 1, 2, 7);
        v91 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v92 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
        v93 = v_fmuladd32x4(v92, v77, v_fmul32x4(v91, v78));
        v94 = v_fadd32x4(v93, v93);
        v95 = *(float_u *)&g_146dd5298;
        v96 = v72->f0x78_32;
        v97 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v95) ^ u128(0x8000000080000000, 0x8000000080000000))), v95) * v72->f0x88_f32;
        v24 = (struct s_143626e30_1 *)sub_1409eb080(v12);
        local_488 = v65;
        local_4e8 = v_fadd32x4(v_fmuladd32x4(v94, v_shuffle32x4(v89, v89, 3, 3, 7, 7), v73), v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v91)));
        *(float_u *)local_580 = v97;
        *(uint32_u *)local_588 = v96;
        v28 = ((struct s_14077cdc0_33 *)(((char *)((void *)v24)) + 1296));
        v29 = (uint64_t)&local_488;
        v30 = (uint64_t)&local_4e8;
    }
    sub_143626e30(v28, v24, ((void *)(v29)), ((void *)(v30)), *(uint64_u *)local_588, *(uint64_u *)local_580);
    return;
}

void sub_14254dfa0(struct s_14254dfa0_0 *a1, struct s_14254d450_0 *a2)
{
    uint64_t v1, v2;
    struct s_14254dfa0_32 *v3;
    struct s_14254d450_2 *v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x340_64;
    v2 = ((uint64_t)(sub_1406bc060(a1)));
    v3 = (struct s_14254dfa0_32 *)a1->f0x28_64;
    if (v3 == NULL) {
        local_20 = v1;
        local_28 = v2;
        v4 = NULL;
        v3 = NULL;
    } else {
        v4 = (struct s_14254d450_2 *)v3->f0x28_64;
        local_20 = v1;
        local_28 = v2;
    }
    sub_14254d450(a2, a1, v4, v3, local_28, local_20);
    return;
}

void sub_14254e000(uint128_t a1, struct s_14254e000_1 *a2, void *a3, struct class_1462e6510 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_14254e000_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v52, v53, v62, v63,
        v76;
    v256_t v6;
    float v13, v30, v40, v41, v50, v59;
    struct s_14252cde0_3 *v16;
    uint32_t v23;
    struct s_14254e000_34 *v39;
    void *v45, *v51, *v54, *v55, *v61, *v64, *v65, *v70, *v71, *v72;
    uint64_t v46, v47, v48, v56, v57, v58, v66, v67, v68, v73, v74, v75;
    int32_t v49, v60, v69;
    struct s_1452e2b10_0 *v77;
    struct s_1452e2b10_0 *v78;
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b8[269];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[64];
    uint8_t local_2d8[468];

    v1 = (struct s_14254e000_32 *)sub_1406bc060(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a7;
    v3 = sub_141f83a30(a2, ((struct s_1400016d0_33 *)(a4)), -1.0f);
    v4 = *(uint32_u *)(v1->f0x10_64 + 136);
    local_328 = 0;
    local_338 = 0;
    local_4dc = 0;
    v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&g_146dd5290);
    sub_14252c9c0(((struct s_1400016d0_33 *)(a4)), ((struct s_140005a50_0 *)(&local_328)), &local_338, &local_4dc, v2);
    v6 = *(v256_u *)(((char *)(a3)) + 64);
    v7 = local_328;
    *(v256_u *)&local_318[16] = *(v256_u *)(((char *)(a3)) + 80);
    *(v256_u *)local_318 = v6;
    v8 = *(uint128_t *)(((char *)(a3)) + 112);
    local_358 = 0;
    local_348 = 0;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_318[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    sub_14103bc40(a2, ((struct s_1400016d0_33 *)(a4)), ((uint64_t)(local_318)), &local_348, ((uint64_t)(&local_358)), 0, 0, 0, 0, 0, 0);
    v10 = local_328;
    *(uint32_u *)&local_4b8[32] = 0;
    local_348 = v10;
    *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[44] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[72] = 2;
    *(uint64_u *)&local_4b8[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_4b8[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_4b8[64] = 0;
    *(uint8_t *)&local_4b8[74] = 0;
    *(ptr_u *)&local_4b8[80] = a4;
    *(uint128_u *)&local_4b8[88] = 0;
    *(ptr_u *)&local_4b8[104] = local_318;
    *(ptr_u *)&local_4b8[112] = &local_348;
    *(ptr_u *)&local_4b8[120] = &local_358;
    *(uint64_u *)&local_4b8[168] = 0;
    *(uint64_u *)&local_4b8[184] = 0;
    *(uint32_u *)&local_4b8[192] = 0;
    *(v256_u *)&local_4b8[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4b8[208] = 0xffffffff;
    *(uint64_u *)&local_4b8[196] = 0xffffffffffffffff;
    *(uint64_u *)&local_4b8[212] = 0x3fffff;
    *(uint64_u *)&local_4b8[224] = 0;
    *(uint8_t *)&local_4b8[220] = 1;
    *(uint64_u *)&local_4b8[232] = 0xbf800000bf800000;
    *(uint64_u *)&local_4b8[240] = 0xff7fffff;
    *(uint64_u *)&local_4b8[248] = 0xbf8000003f800000;
    *(uint64_u *)&local_4b8[256] = 0xbf800000;
    *(uint8_t *)&local_4b8[264] = 0;
    *(uint32_u *)&local_4b8[265] = 257;
    v11 = v_shuffle64x2(v5, v5, 1, 2);
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11)) * as_f32((uint32_t)v3);
    if (!(as_f32((uint32_t)a1) > 0.0f)) {
        v14 = insert128(v12, as_u32(f32_sqrt(v13)), 0, 32);
    } else {
        v15 = sinf(as_f32((uint32_t)a1) + as_f32((uint32_t)a1));
        v14 = insert128(v12, as_u32(f32_min_x86(f32_sqrt(v13 / as_f32((uint32_t)v15)), as_f32(local_4dc))), 0, 32);
    }
    sub_140e0a370(a2, ((struct s_140e0a370_1 *)(local_2d8)), ((struct s_140e0a370_2 *)(local_4b8)));
    sub_141f83670(((void *)(a2->f0x28_64)), ((struct s_140694d10_1 *)(local_2d8)));
    sub_141da9340(a2, ((struct s_140694d10_1 *)(local_2d8)));
    *(uint32_u *)&local_2d8[464] = v14;
    v16 = (struct s_14252cde0_3 *)a5;
    v17 = *(uint128_t *)&local_2d8[336];
    local_388 = v7;
    v18 = v_fsub32x4(v17, v7);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = *(uint32_u *)&g_14abbef4c;
    local_378 = *(uint128_t *)&local_2d8[336];
    local_368 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    sub_14252cde0(((struct s_1400044d0_16 *)(&local_368)), v14, ((struct s_1400016d0_33 *)(a4)), v16, ((uint64_t)(&local_388)), ((uint64_t)(&local_378)), v23, (uint32_t)a1);
    v24 = *(uint32_u *)&local_2d8[464];
    v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_368);
    v26 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v5, v25), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) ^ 0x80000000) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
    v31 = (uint128_t)as_u32(v30 * v30 * 0.5f);
    v32 = v_fmuladd32x4(v5, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v7));
    v33 = v_fsub32x4(v32, v7);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > as_f32((uint32_t)v21))) {
        v36 = v_fsub32x4(v32, v17);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (((uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 0x40800000) & v_fcmp_olt32x4(v_shuffle64x2(v36, v36, 1, 2), 0x3d4ccccd)) & 1) == 0) {
            v39 = (struct s_14254e000_34 *)a6;
            if (v30 > 0.0f) {
                v41 = v30 * 0.25f;
                v40 = v30 * 0.0f;
                v39->f0x140_32 = 1;
                v42 = (uint128_t)as_u32(0.5f * (v40 * v40));
                v43 = (uint128_t)as_u32(0.5f * (v41 * v41));
                v44 = v_fmuladd32x4(v5, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v7));
                sub_144e71130(v39->f0x18_32);
                v39->f0x1e_16 = 0;
                v39->f0x20_32 = 0;
                v45 = (void *)v39->f0x0_64;
                if (v45 != NULL) {
                    memset(v45, 0, (uint32_t)v39->f0x1c_16 << 6);
                    if (v39->f0x1c_16 != 0) {
                        v46 = 0;
                        v47 = 42;
                        do {
                            v46 = v46 + 1;
                            v48 = v39->f0x0_64 + v47;
                            *(uint64_u *)(v48 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v48 = 0;
                            *(uint16_u *)(v48 - 2) = 0xffff;
                            v47 = v47 + 64;
                        } while (v46 < v39->f0x1c_16);
                    }
                }
                v39->f0x28_32 = 0xffffffff;
                *(v256_u *)(((char *)((void *)v39)) + 48) = v256(0, 0, 0, 0);
                local_4c8 = v44;
                local_4d8 = v_fmuladd32x4(v5, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0), v7));
                sub_143627570(a4, &local_4d8, &local_4c8, v39, 1, 0x3ccccccd);
                v49 = v39->f0x140_32;
                v50 = v30 * 0.5f;
                v39->f0x140_32 = v49 + 1;
                v51 = ((char *)((void *)v39)) + (int64_t)v49 * 80;
                v52 = (uint128_t)as_u32(0.5f * (v50 * v50));
                v53 = v_fmuladd32x4(v5, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), v7));
                sub_144e71130(*(uint32_u *)(((char *)(v51)) + 24));
                *(uint16_u *)(((char *)(v51)) + 30) = 0;
                *(uint32_u *)(((char *)(v51)) + 32) = 0;
                v54 = *(ptr_u *)v51;
                if (v54 != NULL) {
                    v55 = ((char *)(v51)) + 28;
                    memset(v54, 0, (uint32_t)*(uint16_u *)v55 << 6);
                    if (*(uint16_u *)v55 != 0) {
                        v56 = 0;
                        v57 = 42;
                        do {
                            v56 = v56 + 1;
                            v58 = *(uint64_u *)v51 + v57;
                            *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v58 = 0;
                            *(uint16_u *)(v58 - 2) = 0xffff;
                            v57 = v57 + 64;
                        } while (v56 < *(uint16_u *)v55);
                    }
                }
                *(uint32_u *)(((char *)(v51)) + 40) = 0xffffffff;
                *(v256_u *)(((char *)(v51)) + 48) = v256(0, 0, 0, 0);
                local_4c8 = v53;
                local_4d8 = v44;
                sub_143627570(a4, &local_4d8, &local_4c8, ((struct s_14254e000_34 *)(v51)), 1, 0x3ccccccd);
                v59 = v30 * 0.75f;
                v60 = v39->f0x140_32;
                v39->f0x140_32 = v60 + 1;
                v61 = ((char *)((void *)v39)) + (int64_t)v60 * 80;
                v62 = (uint128_t)as_u32(v59 * v59 * 0.5f);
                v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v5, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v25, v7));
                sub_144e71130(*(uint32_u *)(((char *)(v61)) + 24));
                *(uint16_u *)(((char *)(v61)) + 30) = 0;
                *(uint32_u *)(((char *)(v61)) + 32) = 0;
                v64 = *(ptr_u *)v61;
                if (v64 != NULL) {
                    v65 = ((char *)(v61)) + 28;
                    memset(v64, 0, (uint32_t)*(uint16_u *)v65 << 6);
                    if (*(uint16_u *)v65 != 0) {
                        v66 = 0;
                        v67 = 42;
                        do {
                            v66 = v66 + 1;
                            v68 = *(uint64_u *)v61 + v67;
                            *(uint64_u *)(v68 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v68 = 0;
                            *(uint16_u *)(v68 - 2) = 0xffff;
                            v67 = v67 + 64;
                        } while (v66 < *(uint16_u *)v65);
                    }
                }
                *(uint32_u *)(((char *)(v61)) + 40) = 0xffffffff;
                *(v256_u *)(((char *)(v61)) + 48) = v256(0, 0, 0, 0);
                local_4c8 = v63;
                local_4d8 = v53;
                sub_143627570(a4, &local_4d8, &local_4c8, ((struct s_14254e000_34 *)(v61)), 1, 0x3ccccccd);
                v69 = v39->f0x140_32;
                v39->f0x140_32 = v69 + 1;
                v70 = ((char *)((void *)v39)) + (int64_t)v69 * 80;
                sub_144e71130(*(uint32_u *)(((char *)(v70)) + 24));
                *(uint16_u *)(((char *)(v70)) + 30) = 0;
                *(uint32_u *)(((char *)(v70)) + 32) = 0;
                v71 = *(ptr_u *)v70;
                if (v71 != NULL) {
                    v72 = ((char *)(v70)) + 28;
                    memset(v71, 0, (uint32_t)*(uint16_u *)v72 << 6);
                    if (*(uint16_u *)v72 != 0) {
                        v73 = 0;
                        v74 = 42;
                        do {
                            v73 = v73 + 1;
                            v75 = *(uint64_u *)v70 + v74;
                            *(uint64_u *)(v75 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v75 = 0;
                            *(uint16_u *)(v75 - 2) = 0xffff;
                            v74 = v74 + 64;
                        } while (v73 < *(uint16_u *)v72);
                    }
                }
                *(uint32_u *)(((char *)(v70)) + 40) = 0xffffffff;
                *(v256_u *)(((char *)(v70)) + 48) = v256(0, 0, 0, 0);
                local_4c8 = v32;
                local_4d8 = v63;
                sub_143627570(a4, &local_4d8, &local_4c8, ((struct s_14254e000_34 *)(v70)), 1, 0x3ccccccd);
            }
            v76 = *(uint128_t *)&local_2d8[336];
            local_3a8 = v32;
            local_398 = v76;
            sub_143627570(a4, &local_3a8, &local_398, ((struct s_14254e000_34 *)(((char *)((void *)v39)) + 336)), 1, 0x3ccccccd);
        }
    }
    v77 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[184]));
    if (v77 != NULL) {
        sub_1452e2b10(v77, *(uint16_u *)&local_2d8[176]);
    }
    *(uint64_u *)&local_2d8[184] = 0;
    v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[168]));
    if (v78 != NULL) {
        sub_1452e2b10(v78, *(uint16_u *)&local_2d8[160]);
    }
    return;
}

void sub_14254e910(struct s_14254e910_0 *a1, struct s_14254e000_1 *a2, struct s_14254e910_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v20;
    uint32_t v2, v8, v13, v14;
    struct s_14254e910_32 *v3;
    uint64_t v4, v9, v16;
    struct s_14254e910_33 *v5;
    struct s_14254e910_34 *v7;
    struct s_1436290a0_0 *v10;
    struct s_14254e910_36 *v11;
    uint8_t v12;
    uint128_t v15, v17, v18;
    struct s_14254e910_38 *v19;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (void *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | (a2 == NULL)) != 0), 1)) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14254e910_32 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x10b0_64;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_14254e910_33 *)sub_144d9f7c0(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x1e68_64;
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(0.0f > *(float_u *)v6), 1)) {
        return;
    }
    if ((uint8_t)sub_1450e1330(a4, 15) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(a4, 267) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(a4, 23) == 0) {
        return;
    }
    v7 = (struct s_14254e910_34 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v2, 23);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = ((uint64_t (*)(FD_ANYARGS))sub_14254ec80)(*(uint64_u *)(v7->f0x650_64 + 72), 23);
        if (v9 == 0) {
            v8 = 0;
        } else {
            local_7c = 0xbf800000;
            sub_14254ec90(&local_80, a1, ((struct class_1464029b0 *)(v9 + 336)), a2, ((uint64_t)(&local_7c)));
            v8 = local_80;
        }
    }
    local_88 = ((uint64_t)(sub_1440f3d30(v4, 0)));
    v10 = (struct s_1436290a0_0 *)sub_1440f3d30(v4, 1);
    v11 = (struct s_14254e910_36 *)((void * (*)(FD_ANYARGS))sub_144eda820)(a1->f0x9c_32, 1);
    if (v11 == NULL) {
        ((void (*)(FD_ANYARGS))sub_143629200)(local_88, 1);
        sub_143629200(v10); return;
    }
    local_90 = (uint64_t)v10;
    v12 = v11->f0x10_32;
    if (__builtin_expect(!!(v8 != 0x44efd54), 1)) {
        v13 = (uint8_t)sub_144f14c70(v5->f0x14_32, 1) != 0 ? (uint32_t)0x20b28d31 : 0x91d2005d;
        v14 = v8 == 0x20b28d31 ? v8 : v13;
        v10 = (struct s_1436290a0_0 *)local_90;
        if ((v12 & 0x40) == 0 || v8 != v14) {
            ((void (*)(FD_ANYARGS))sub_143629200)(local_88, 1);
            sub_143629200(v10); return;
        }
    } else {
        v10 = (struct s_1436290a0_0 *)local_90;
        if ((v12 & 0x40) == 0) {
            ((void (*)(FD_ANYARGS))sub_143629200)(local_88, 1);
            sub_143629200(v10); return;
        }
    }
    v15 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)(a3->f0x10_64 + 296)), 0, 32);
    v16 = local_88;
    sub_14254e000(v15, a2, v1, a1, ((uint64_t)(a4)), v16, 0);
    v17 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)(a3->f0x10_64 + 292)), 0, 32);
    sub_14254e000(v17, a2, v1, a1, ((uint64_t)(a4)), v16 + 416, 0);
    v18 = insert128(0x3c8efa35, as_u32(0.017453292f * *(float_u *)(a3->f0x10_64 + 288)), 0, 32);
    sub_14254e000(v18, a2, v1, a1, ((uint64_t)(a4)), v16 + 832, 0);
    v19 = (struct s_14254e910_38 *)sub_140350420();
    v20 = (void *)v19->f0x20_64;
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        if (v19->f0x50_8 != 1) {
            return;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20)   == 0) {
        return;
    }
    sub_14254e000(v15, a2, v1, a1, ((uint64_t)(a4)), ((uint64_t)(v10)), 1);
    sub_14254e000(v17, a2, v1, a1, ((uint64_t)(a4)), ((uint64_t)(((char *)((void *)v10)) + 416)), 1);
    sub_14254e000(v18, a2, v1, a1, ((uint64_t)(a4)), ((uint64_t)(((char *)((void *)v10)) + 832)), 1);
    return;
}

uint64_t sub_14254ec80(struct s_14254f0c0_0 *a1)
{
    return sub_14254f0a0(a1);
}

void sub_14254ec90(void *a1, struct s_14254ec90_1 *a2, struct s_1409cbc80_0 *a3, struct s_14254ec90_3 *a4, uint64_t a5)
{
    uint64_t v1, v9, v24;
    uint128_t v2, v4, v5, v10, v12, v13, v16, v17, v27, v28;
    struct s_14254ec90_33 *v3;
    struct s_14254ec90_34 *v6;
    struct s_14254ec90_35 *v7;
    void *v8, *v23;
    uint32_t v11, v21, v22, v25;
    float v14, v15, v26;
    struct s_14254ec90_38 *v18, *v20;
    struct s_14254ec90_36 *v19;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[48];

    *(uint32_u *)a1 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145311e60(a3) == 0), 0)) {
        return;
    }
    local_128 = u128(0x3f80000000000000, 0x3f80000000000000);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2, 0xffffffff))), ((struct s_14002cac0_1 *)(local_f8)), 0x34c53e77);
        if (*(uint8_t *)local_f8 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_f8[4];
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29(v1, local_f8);
    v2 = *(uint128_t *)&local_f8[48];
    sub_1409cbc80(a3, ((struct s_1400016d0_33 *)(a2)), &local_128);
    v3 = ((struct s_1409cb340_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 7984)));
    if (v3 != NULL && v3->f0x98_8 == 1) {
        VCALL(v3, 14)(v3, local_b8);
        v4 = *(uint128_t *)local_b8;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_128 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    }
    v6 = (struct s_14254ec90_34 *)a4->f0x28_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14254ec90_35 *)v6->f0x28_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)a5;
    v9 = sub_144e238f0(a2->f0x9c_32);
    v10 = local_128;
    v11 = a4->f0x14_32;
    v12 = v_fsub32x4(v10, v2);
    v13 = v_fmul32x4(v12, v12);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    sub_14254efe0(v7, v11, v8, v16);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_118 = v10;
    local_108 = v2;
    v17 = sub_1404f74a0(&local_108, &local_118, local_b8);
    if (v11 == -1) {
        v18 = NULL;
    } else if (v11 >= v7->f0x118_16) {
        v18 = NULL;
    } else {
        v19 = ((struct s_14254ec90_36 *)(*(ptr_u *)(v7->f0x110_64 + ((uint64_t)v11 << 3))));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v18 = ((struct s_1400095e0_32 *)(*(ptr_u *)(v19->f0x10_64 + 240)));
        }
    }
    v20 = (struct s_14254ec90_38 *)(v18 != NULL ? (uint64_t)v18 : v7->f0x10_64 + 480);
    v21 = v20->f0x4_32;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = (void *)v20->f0x8_64;
        v24 = (uint64_t)v21 << 4;
        if ((uint8_t)v9 == 0) {
            while (!(*(float_u *)v23 > as_f32((uint32_t)v17)) || !(*(float_u *)(((char *)(v23)) + 4) > as_f32((uint32_t)v16))) {
                if (v24 == 16) {
                    v22 = 0;
                    goto L_b24;
                }
                v23 = ((char *)(v23)) + 16;
                v24 = v24 - 16;
            }
        } else {
            while (!(*(float_u *)v23 > as_f32((uint32_t)v17))) {
                if (v24 == 16) {
                    v22 = 0;
                    goto L_b24;
                }
                v23 = ((char *)(v23)) + 16;
                v24 = v24 - 16;
            }
        }
        v25 = *(uint32_u *)(((char *)(v23)) + 12);
        *(uint32_u *)a1 = v25;
        *(uint32_u *)v8 = (uint32_t)sub_14254f090(*(uint32_u *)(((char *)(v23)) + 8), *(uint32_u *)v8);
        v22 = v25;
    }
L_b24:
    if ((uint8_t)v9 == 0) {
        return;
    }
    if (v22 == 0x44ef6396 || v22 == 0x91d2005d) {
        v26 = *(float_u *)&g_149dc6220;
        if (as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff) >= v26) {
            v27 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > v26 * v26) {
                *(uint32_u *)a1 = 0x44efd54;
            }
        }
    }
    return;
}

void sub_14254efe0(struct s_14254efe0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_14254efe0_35 *v1, *v5, *v7;
    struct s_14254efe0_34 *v2, *v3;
    float v4, v8, v9;
    struct s_14254efe0_32 *v6;

    *(uint32_u *)a3 = 0x3f800000;
    if (a2 == -1) {
        v1 = (struct s_14254efe0_35 *)a1->f0x10_64;
        v2 = NULL;
        v3 = ((struct s_1401d85a0_36 *)(((char *)((void *)v1)) + 404));
        v4 = as_f32(v1->f0x1c0_32);
    } else if (a1->f0x118_16 <= a2) {
        v5 = (struct s_14254efe0_35 *)a1->f0x10_64;
        v2 = NULL;
        v3 = ((struct s_1401d85a0_36 *)(((char *)((void *)v5)) + 404));
        v4 = as_f32(v5->f0x1c0_32);
    } else {
        v6 = ((struct s_14254efe0_32 *)(*(ptr_u *)(a1->f0x110_64 + ((uint64_t)a2 << 3))));
        if (v6 == NULL) {
            v7 = (struct s_14254efe0_35 *)a1->f0x10_64;
            v2 = NULL;
            v3 = ((struct s_1401d85a0_36 *)(((char *)((void *)v7)) + 404));
            v4 = as_f32(v7->f0x1c0_32);
        } else {
            v2 = ((struct s_1401d85a0_36 *)(*(ptr_u *)(v6->f0x10_64 + 232)));
            v3 = (struct s_14254efe0_34 *)(a1->f0x10_64 + 404);
            v4 = *(float_u *)((v2 == NULL ? (uint64_t)v3 : (uint64_t)v2) + 44);
        }
    }
    v8 = *(float_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)v3) + 48);
    if (v8 > v4) {
        if (v4 > 0.0f && v8 > 0.0f) {
            v9 = (as_f32((uint32_t)a4) - v4) / (v8 - v4);
            *(uint32_u *)a3 = ~insert128(a4, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        }
    }
    return;
}

float sub_14254f090(float a1, float a2)
{
    return f32_max_x86(a1, a2);
}

uint64_t sub_14254f0a0(struct s_14254f0c0_0 *a1)
{
    return sub_14254f0b0(a1);
}

uint64_t sub_14254f0b0(struct s_14254f0c0_0 *a1)
{
    if (a1 != NULL) {
        return sub_14254f0c0(a1);
    }
    return 0;
}

uint64_t sub_14254f0c0(struct s_14254f0c0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x6ed2d3c5)   != 0) {
        return (uint64_t)a1;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
        if (v4 == 0) goto continue_b6;
        v5 = sub_14254f0c0(((struct s_1400c7b00_0 *)(v4)));
        if (v5 != 0) {
            a1 = (struct s_14254f0c0_0 *)v5;
            return (uint64_t)a1;
        }
        v3 = a1->f0x68_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    a1 = NULL;
    return (uint64_t)a1;
}

void *sub_14254f120(void *a1, uint32_t a2)
{
    struct s_14254f120_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_140a319b0_0 *v5;
    struct s_14254f120_33 *v6;

    if (a2 != 0x1ffff) {
        v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                v4 = v1->f0x0_64;
                if (v4 != 0) {
                    return (void *)(v4 + v2 * v1->f0x8_32);
                }
            }
        }
    }
    if (a1 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140a319b0_0 *)VCALL(a1, 11)(a1);
    }
    v6 = (struct s_14254f120_33 *)sub_140a319b0(v5, 0, 0);
    if (v6 != NULL) {
        if ((uint8_t)sub_144eaa590(v6->f0x9c_32) != 0) {
            return (void *)v6;
        }
    }
    return NULL;
}

void sub_14254f1b0(struct s_14254f1b0_0 *a1)
{
    a1->f0x10b8_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x11cb_8 = a1->f0x11cb_8 | 0x10;
    return;
}

int32_t sub_14254f1d0(void)
{
    uint64_t rdi;
    struct s_14254f1d0_32 *v1;
    uint32_t v2;
    struct s_14254f1d0_33 *v3;
    struct s_1440fb930_0 *v4;
    struct s_14254f1d0_34 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14254f1d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1440fb930_0 *)v3->f0x10a8_64;
    if (v4 == NULL) {
        return v2;
    }
    sub_1440fb930(v4, 0);
    v5 = (struct s_14254f1d0_34 *)((void * (*)(FD_ANYARGS))sub_1440fb940)(v4, 0);
    if ((uint8_t)sub_143626e20(v5->f0x1e_16, v5->f0x20_32) == 0) {
        if ((uint8_t)sub_143626e20(v5->f0x6e_16, v5->f0x70_32) == 0) {
            return 0;
        }
    }
    sub_14048d2b0(v4);
    v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    sub_1440fb930(v4, 1);
    return v2;
}

void sub_14254f260(void)
{
    struct s_14254f260_32 *v1;
    struct s_14254f260_33 *v2;
    struct s_14254f260_34 *v3;
    uint8_t v4;
    struct s_14254f260_35 *v5, *v17;
    uint64_t v6, v31, v32;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144;
    int64_t v18;
    int32_t v26;
    void *v33, *v34, *v35, *v127;
    uint8_t local_f8[64];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14254f260_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14254f260_34 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xc00_8;
    v5 = (struct s_14254f260_35 *)sub_1409eb080(v3);
    if (v4 == 0) {
        sub_143627440(((struct s_14077cdc0_33 *)(((char *)((void *)v5)) + 1296)), v5, ((char *)((void *)v5)) + 2612, ((char *)((void *)v5)) + 2592, ((uint64_t)(((char *)((void *)v5)) + 2608)));
    }
    sub_1440fb910(v3, local_f8);
    v6 = ((uint64_t)(sub_1453aaf60(1)));
    v7 = *(uint128_t *)(v6 + 48);
    v8 = *(uint128_t *)v6;
    v9 = *(uint128_t *)(v6 + 16);
    v10 = *(uint128_t *)(v6 + 32);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v7);
    if ((int32_t)v5->f0x500_32 >= 1) {
        v13 = *(uint128_t *)local_f8;
        v14 = *(uint128_t *)&local_f8[16];
        v15 = *(uint128_t *)&local_f8[32];
        v16 = *(uint128_t *)&local_f8[48];
        v17 = v5;
        v18 = 0;
        do {
            v18 = v18 + 1;
            v19 = v_fsub32x4(*(uint128_t *)v17, v16);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v13), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v19, v14), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v19, v15), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            *(uint128_t *)v17 = v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v12)));
            v17 = ((struct s_14254f260_35 *)(((char *)((void *)v17)) + 16));
        } while (v18 < (int32_t)v5->f0x500_32);
    }
    v26 = v5->f0xa10_32;
    if (v26 < 1) {
        v28 = *(uint128_t *)&local_f8[32];
        v27 = *(uint128_t *)local_f8;
        v29 = *(uint128_t *)&local_f8[16];
    } else {
        v27 = *(uint128_t *)local_f8;
        v29 = *(uint128_t *)&local_f8[16];
        v28 = *(uint128_t *)&local_f8[32];
        v30 = *(uint128_t *)&local_f8[48];
        v31 = ((int64_t)v26 << 4) + ((int64_t)v26 << 6);
        v32 = 0;
        do {
            v33 = ((char *)((void *)v5)) + v32;
            v34 = ((char *)(v33)) + 1344;
            v35 = ((char *)(v33)) + 1360;
            v36 = v_fsub32x4(*(uint128_t *)v34, v30);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v27), 0, 0, 1, 2, 7);
            v38 = v_shuffle32x4(v_fmul32x4(v36, v29), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v28, v36), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = v_fsub32x4(*(uint128_t *)v35, v30);
            *(uint128_t *)v34 = v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v12)));
            v44 = v_shuffle32x4(v_fmul32x4(v43, v27), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_shuffle32x4(v_fmul32x4(v43, v29), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmul32x4(v43, v28), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            *(uint128_t *)v35 = v_fmuladd32x4(v10, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v12)));
            v32 = v32 + 80;
        } while (v31 != v32);
    }
    v50 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v51 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v53 = v_shuffle32x4(v50, v51, 0, 4, 1, 5);
    v54 = v_shuffle32x4(v50, v51, 2, 6, 3, 7);
    v55 = v_fmuladd32x4(v52, v52, v_fmuladd32x4(v54, v54, v_fmul32x4(v53, v53)));
    v56 = rsqrtps(v55);
    v57 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56);
    v58 = (uint32_t)v57;
    v59 = v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v29);
    v60 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v27);
    v61 = v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v28);
    v62 = v_shuffle32x4(v61, v_shuffle32x4(v60, v59, 0, 5, 2, 3), 4, 5, 2, 3);
    v63 = v_shuffle32x4(v_shuffle32x4(v60, v59, 4, 5, 2, 3), v61, 0, 5, 2, 3);
    v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
    v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
    v66 = v_fadd32x4(v65, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
    v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v65), v66, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = rsqrtps(v67);
    v69 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
    v70 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
    v71 = v_shuffle32x4(v_shuffle32x4(v59, v61, 4, 5, 2, 3), v60, 2, 0, 5, 4);
    v72 = (uint32_t)v60;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = v_fadd32x4(v71, v64);
    v75 = v_fsub32x4(v71, v64);
    v76 = v_shuffle32x4(v74, v75, 4, 1, 2, 3);
    v77 = v_shuffle32x4(v74, v75, 0, 5, 2, 3);
    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v79 = (uint32_t)v78;
    v80 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v81 = (uint32_t)v_fcmp_olt32x4(0, v66);
    v82 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v83 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v_shuffle32x4(v75, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v69, v70) & v_fcmp_olt32x4(v73, v70), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v74, v75, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v69), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
    v84 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v85 = v_shuffle32x4(v84, v80, 0, 4, 1, 5);
    v86 = v_shuffle32x4(v84, v80, 2, 6, 3, 7);
    v87 = v_fmuladd32x4(v82, v82, v_fmuladd32x4(v86, v86, v_fmul32x4(v85, v85)));
    v88 = rsqrtps(v87);
    v89 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88);
    v90 = (uint32_t)v89;
    v91 = v_fmul32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v10);
    v92 = v_fmul32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v9);
    v93 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v8);
    v94 = v_shuffle32x4(v91, v_shuffle32x4(v93, v92, 0, 5, 2, 3), 4, 5, 2, 3);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 6), v_shuffle32x4(v94, v94, 1, 2, 4, 5));
    v96 = v_fadd32x4(v95, v_shuffle32x4(v94, v94, 0, 1, 6, 4));
    v97 = (uint32_t)v_fcmp_olt32x4(0, v96);
    v98 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v94, v95), v96, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v99 = rsqrtps(v98);
    v100 = v_shuffle32x4(v_shuffle32x4(v93, v92, 4, 5, 2, 3), v91, 0, 5, 2, 3);
    v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 4);
    v102 = v_shuffle32x4(v92, v92, 1, 1, 5, 5);
    v103 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
    v104 = v_shuffle32x4(v_shuffle32x4(v92, v91, 4, 5, 2, 3), v93, 2, 0, 5, 4);
    v105 = (uint32_t)v93;
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = v_fadd32x4(v101, v104);
    v108 = v_fsub32x4(v104, v101);
    v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v110 = v_shuffle32x4(v107, v108, 4, 1, 2, 3);
    v111 = v_shuffle32x4(v107, v108, 0, 5, 2, 3);
    v112 = (uint32_t)v109;
    v113 = v_fmul32x4(v83, v83);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 3, 3, 7, 7), v_shuffle32x4(v108, v98, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v103) & v_fcmp_olt32x4(v106, v103), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v107, v108, 1, 0, 6, 6), v98, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v106, v102), v_fmul32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v111, v111, 1, 2), v98, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v110, v110, 0, 2, 5, 4), v98, 4, 1, 2, 3)))));
    v116 = v_fmul32x4(v115, v115);
    v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v119 = rsqrtps(v117);
    v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v121 = rsqrtps(v120);
    v122 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v124 = v_select32x4(v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)), 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v83), u128(0x3f80000000000000, 0x0));
    v125 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = ((char *)((void *)v5)) + 2592;
    v128 = *(uint128_t *)v127;
    v129 = v_select32x4(v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), 0), v_fmul32x4(v115, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121)), u128(0x3f80000000000000, 0x0));
    v130 = v_shuffle32x4(v124 ^ u128(0x8000000080000000, 0x8000000080000000), v124, 0, 1, 2, 7);
    v131 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
    v132 = v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7));
    v133 = v_fmuladd32x4(v132, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v128, v128, 2, 0, 5, 7)));
    v134 = v_fadd32x4(v133, v133);
    v135 = v_fadd32x4(v_fmuladd32x4(v134, v_shuffle32x4(v124, v124, 3, 3, 7, 7), v128), v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131)));
    v136 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v137 = v_fneg32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7));
    v138 = v_fmuladd32x4(v137, v_shuffle32x4(v135, v135, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7), v136));
    v139 = v_fadd32x4(v138, v138);
    v140 = v_fadd32x4(v_fmuladd32x4(v139, v_shuffle32x4(v129, v129, 3, 3, 7, 7), v135), v_fmuladd32x4(v137, v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v136)));
    v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = rsqrtps(v143);
    *(uint128_t *)v127 = v_fcmp_olt32x4(0, v143) & v_fmul32x4(v140, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
    return;
}

void sub_14254fa10(struct s_14254fa10_0 *a1)
{
    struct s_14254fa10_32 *v1;
    struct s_14254fa10_33 *v2;
    uint64_t v3;
    struct s_14254fa10_34 *v4;
    uint32_t v5;
    uint128_t v6, v7;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14254fa10_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10a8_64;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14254fa10_34 *)sub_1409eb080(((void *)(v3)));
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(a1->f0x10_64 + 312);
    }
    if ((int32_t)v4->f0x500_32 >= 2) {
        if (f32_max_x86(as_f32(v5 ^ 0x80000000), as_f32(v5)) > 1e-6f) {
            v6 = *(uint128_t *)v4;
            v7 = v5;
            *(uint128_t *)v4 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 16), v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
        }
    }
    return;
}

float sub_14254fab0(struct s_14254fab0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1;
    float v2, v3, v6;
    uint128_t v4, v5;

    if ((uint8_t)sub_145cb00a0(a1) == 0) {
        return 0.0f;
    }
    v1 = a1->f0x1058_8;
    if (v1 == 7) {
        v2 = (float)(int64_t)(uint64_t)(a1->f0x310_32 - a1->f0x30c_32) * -0.001f / *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 372) + 1.0f;
        v3 = *(float_u *)&g_14abbef4c * 10.0f;
        v4 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), v3, v3) + a1->f0x320_f32);
        v5 = 0;
    } else if (v1 != 6) {
        if ((a1->f0x11c8_8 & 1) == 0) {
            return a1->f0x320_f32;
        }
        v4 = insert128(0x41200000, as_u32(f32_fma(*(float_u *)&g_14abbef4c, 10.0f, a1->f0x320_f32)), 0, 32);
        v5 = 0x3f800000;
    } else {
        v6 = (float)(int64_t)(uint64_t)(a1->f0x310_32 - a1->f0x30c_32) * -0.001f / *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 364) + 1.0f;
        v5 = ~insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        v4 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v5), *(float_u *)&g_14abbef4c * 10.0f, a1->f0x320_f32));
    }
    a1->f0x320_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32));
    sub_14246f100(((char *)((void *)a1)) + 848, v5);
    return a1->f0x320_f32;
}

void sub_14254fc40(struct s_14254fc40_0 *a1, uint32_t a2, void *a3)
{
    struct s_14254fc40_32 *v1;
    uint32_t v2, v4;
    struct s_14254fc40_33 *v3;
    struct s_14254fc40_34 *v5;
    struct s_14254fc40_35 *v6;

    v1 = (struct s_14254fc40_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x28_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v1, 58) == 0) {
        return;
    }
    a1->f0xc18_32 = a2;
    a1->f0x11c8_8 = a1->f0x11c8_8 | 2;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x1050_32 = v2;
    v5 = (struct s_14254fc40_34 *)a1->f0x340_64;
    if (v5 != NULL && v5->f0x30_8 == 4) {
        v6 = (struct s_14254fc40_35 *)sub_14504f500(v5->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x23_8 = v6->f0x23_8 & 0xdf;
        }
    }
    return;
}

void sub_14254fcf0(struct s_14254b900_0 *a1)
{
    sub_14254b900(a1, 1.0f); return;
}
