#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140198520.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/network/network_14190fd20.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a47880.h"
#include "americas/src/sub_story/game/network/network_141a6efe0.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/stats/stats_141ab5690.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdd9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14253a5e0.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f90a0.h"
#include "americas/src/sub_story/game/peds/peds_142d58f60.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/task/ai_142ddd100.h"
#include "americas/src/sub_story/game/camera/camera_142f7f190.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142face50.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_1436ec580.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145430ea0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80810.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b190.h"

uint64_t sub_142dddbe0(uint32_t a1)
{
    uint64_t v1;
    struct s_142dddbe0_33 *v2;

    if (a1 == 0) {
        return ((uint64_t)(sub_142dddc30(0)));
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
        v2 = ((struct s_142dddbe0_33 *)(*(ptr_u *)v1));
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x154_8 & 1) != 0), 1)) {
            return ((uint64_t)(sub_142dddc30(((struct s_140051d40_34 *)(v2->f0x48_64)))));
        }
    }
    return ((uint64_t)(sub_142dddc30(0)));
}

void *sub_142dddc30(struct s_142dddc30_0 *a1)
{
    uint8_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (v1 == 3) {
            return (void *)a1;
        }
        if (v1 == 2) {
            return ((void *)(sub_144eb3750(a1->f0x9c_32)));
        }
    }
    a1 = NULL;
    return (void *)a1;
}

uint64_t class_14637c050::vf29(uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142dddc60_33 *v3;
    struct s_142dddc60_34 *v4;

    v1 = *(uint32_u *)a3;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_142dddc60_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = (struct s_142dddc60_34 *)v3->f0x48_64;
            if (__builtin_expect(!!(((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) == 0 && v4->f0x30_8 == 3), 0)) {
                return this->vt->vf33__purecall(this, v4, 0xfcf15a21);
            }
        }
    }
    v4 = NULL;
    return this->vt->vf33__purecall(this, v4, 0xfcf15a21);
}

uint64_t class_14637c050::vf30()
{
    uint64_t rdx;

    return this->vt->vf33__purecall(this, rdx, 0xfcf15a21);
}

void sub_142dddcf0(struct s_142dd79f0_0 *a1, struct s_142dddcf0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142dd79f0(a1, a2->f0x10_32); return;
}

void class_14637c2b0::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_142dda950_0 *v1;

    if (__builtin_expect(!!(a3 == 0xcbdff54b), 1)) {
        if (this->f0xc0_32 == 0) {
            sub_142dd79f0(((struct class_14637e0e0 *)(this)), 1);
            v1 = (struct s_142dda950_0 *)this->f0x10_64;
            if (v1 != NULL) {
                sub_142dda950(v1, a2, 0);
            }
        }
        if (this->f0x68_32 != 0) {
            sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
        }
    } else {
        if (a3 != 0x33202f8f) {
            return;
        }
        sub_141857b00(((struct class_14637e0e0 *)(this)));
    }
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
}

struct s_142dddda0_0 *sub_142dddda0(struct s_142dddda0_0 *a1, struct s_142dddda0_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142dddda0_32 *v3;
    uint128_t local_28;

    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        v1 = 0x1ffff;
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_28, a1);
        a1->f0x10_32 = 0x1ffff;
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v1;
    a1->f0x14_32 = 0;
    a1->f0x18_8 = a1->f0x18_8 & 0xfc;
    return a1;
}

struct s_142ddde40_0 *sub_142ddde40(struct s_142ddde40_0 *a1, void *a2, struct s_142ddde40_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x10_32 = 0;
    a1->f0x18_64 = (uint64_t)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    if (a3 != NULL) {
        if (a3->f0x20_64 != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)a1 = local_38;
            v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)(a2)) + 48));
            v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
            v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
            v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)(a2)) + 32)), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
            *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
            a1->f0x10_32 = *(uint32_u *)(a3->f0x20_64 + 44);
            return a1;
        }
    }
    *(uint128_t *)a1 = 0;
    return a1;
}

void sub_142dddf00(struct s_142dddf00_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_142dddf00_32 *v2;
    struct s_142dddf00_33 *v4;
    struct s_143af9ef0_0 *v6;

    if (a1 == NULL) {
        return;
    }
    sub_142fe9dc0(a1);
    v1 = a1->f0x9c_32;
    v2 = (struct s_142dddf00_32 *)sub_1450da490(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1407393d0(((struct s_140739650_0 *)(v2)), 2, 0, 1);
        v2->f0x10f8_32 = 0xffffffff;
        sub_141a0f640(a1, 0, 1, 0, 0);
        sub_142ff2510(a1);
        v2->f0xaf0_32 = 0;
        sub_142face50(a1->f0x9c_32);
        sub_14003e3e0(((struct class_1465a3d30 *)(v2)), 1);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_142dddf00_33 *)sub_140a0aa60(v3);
    if (v4 != NULL) {
        sub_141500bb0(v4, 2, 0, 1, 0);
        sub_1440ce5d0(v4, 0);
        v5 = v4->f0x180_32;
        if (((uint8_t)v5 & 0x40) != 0) {
            v4->f0x180_32 = v5 & 0xffffffbf;
            if ((v4->f0x198_64 | v4->f0x188_64) != 0) {
                ((fn_t)v4->f0x1a0_64)(((char *)((void *)v4)) + 392, 6);
            }
        }
        sub_14136c210(v4);
        v3 = a1->f0x9c_32;
    }
    sub_141430060(v3, 2);
    v6 = (struct s_143af9ef0_0 *)sub_140adfb80(a1->f0x9c_32);
    if (v6 != NULL) {
        sub_143af9ef0(v6); return;
    }
    return;
}

int8_t class_14637c510__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7f002c1f) | (a2 == 11);
}

int32_t class_14637c510::vf4()
{
    if (this->f0xc0_32 != 2) {
        return sub_142de23b0(((struct s_142dde240_36 *)(this->f0x18_64)));
    }
    return 0;
}

void class_14637c510::vf7()
{
    uint32_t v1, v6, v9, v10;
    void *v2, *v11, *v12;
    uint64_t v3, v4, v7, v13;
    struct s_142dde080_32 *v5;
    struct s_142dde080_33 *v8;
    uint8_t local_148[21];
    uint8_t local_130[32];
    uint8_t local_108[125];
    uint8_t local_88[21];
    uint8_t local_70[32];

    if (this->f0x11c_32 == 0) {
        return;
    }
    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_108)));
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(local_108)));
    v1 = this->f0x11c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x120_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_1400fd960_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL || (v5->f0x18_8 & 1) != 0) goto continue_b11;
        v6 = v5->f0x10_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b11;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b11;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b11;
        v11 = (void *)v8->f0x0_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_148)), ((struct s_1400016d0_33 *)(v12)));
            v13 = *(uint64_u *)&local_148[13];
            *(uint128_t *)local_88 = *(uint128_t *)local_148;
            *(uint64_u *)&local_88[13] = v13;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(local_130)));
            *(uint64_u *)&local_70[24] = *(uint64_u *)&local_130[24];
            *(uint8_t *)&local_108[124] = (uint8_t)sub_1451d0bc0(((struct s_1400016d0_33 *)(v12)));
            v5->f0x14_32 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(local_108)), v5->f0x14_32);
        }
    continue_b11:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void *class_14637c510::vf23(void *a2)
{
    uint32_t local_1c;

    sub_142ddd100(((struct class_14637bdf0 *)(this)), &local_1c);
    if (local_1c == 0) {
        *(uint32_u *)a2 = 0x327a2b7;
    } else {
        sub_142ddd100(((struct class_14637bdf0 *)(this)), a2);
    }
    return a2;
}

void class_14637c510::vf28(struct s_1427f9520_34 *a2, struct s_1400ca9a0_35 *a3)
{
    struct s_142dde240_32 *v1;
    struct s_142dde240_33 *v2;
    uint16_t v3;
    void *v4, *v18;
    struct s_142dde240_34 *v5;
    uint32_t v6, v8, v9, v12, v14, v16, v17;
    struct s_142dde240_35 *v7;
    struct s_142dde240_36 *v10;
    uint8_t v11;
    struct s_142d92f80_0 *v13;
    struct s_142dde240_37 *v15;
    uint64_t v19, v20;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0xc0_32 == 0) {
        v1 = (struct s_142dde240_32 *)sub_142dddbe0(a3->f0x28_32);
        if (v1 == NULL) {
            v2 = (struct s_142dde240_33 *)this->f0x10_64;
            if (v2 == NULL) {
                v1 = NULL;
            } else {
                this->vt->vf15(this, &local_38);
                v3 = v2->f0xf8_16;
                v4 = (void *)v2->f0xf0_64;
                local_48 = local_38;
                v5 = (struct s_142dde240_34 *)sub_142de1d00(v4, v3, &local_48);
                if (v5 == NULL) {
                    v1 = NULL;
                } else {
                    v6 = v5->f0x10_32;
                    if (v6 == 0x1ffff) {
                        v1 = NULL;
                    } else {
                        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v8 = v6 & 0x1ffff;
                        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                        if ((~v9 & v7->f0x30_32) != 0) {
                            v1 = NULL;
                        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_142dde240_32 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                        }
                    }
                }
            }
        }
        v10 = (struct s_142dde240_36 *)this->f0x18_64;
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 11)   != 0) {
                v11 = v10->f0xb8_8;
                v12 = v10->f0xb4_32;
                if (v12 != 0) {
                    this->vt->vf33(this, v1, v12);
                }
                if (v11 != 0) {
                    if (v1 != NULL) {
                        v13 = (struct s_142d92f80_0 *)sub_141680e70(v1->f0x9c_32);
                        if (v13 != NULL) {
                            sub_142d92f80(v13);
                        }
                    }
                    this->vt->vf74(this, 0x80fdc759, v1);
                    this->f0x1f5_8 = 1;
                    if ((a2->f0x0_8 & 2) != 0) {
                        if (a2->f0x8_32 == 0) {
                            v14 = 0xa7daf862;
                        } else {
                            v15 = (struct s_142dde240_37 *)sub_142ddfa70(this);
                            if (v15 == NULL) {
                                v14 = 0xa7daf862;
                            } else {
                                v16 = v15->f0x6c_32;
                                if (v16 == 0) {
                                    v14 = 0xa7daf862;
                                } else {
                                    v17 = a2->f0x8_32;
                                    v18 = (void *)v15->f0x70_64;
                                    v19 = (uint64_t)v16 << 2;
                                    v20 = 0;
                                    for (;;) {
                                        if (*(uint32_u *)(((char *)(v18)) + v20) == v17) {
                                            v14 = 0xa7daf862;
                                            break;
                                        }
                                        v20 = v20 + 4;
                                        if (v19 == v20) {
                                            v14 = 0x3287c59a;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        this->vt->vf33(this, v1, v14);
                    }
                }
            }
        }
    }
    this->sub_142de1f40();
    sub_1412482a0(((struct class_14637e0e0 *)(this)));
    return;
}

void class_14637c510::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    uint128_t xmm0;
    struct s_142dde400_32 *v1, *v2, *v5;
    struct s_141248390_1 *v3, *v9;
    uint64_t v4, v6, v7, v10, v11, v12;
    float v8, v13;

    if (__builtin_expect(!!(a3 < -1388533955), 0)) {
        if (a3 == -1799216388) {
            v1 = (struct s_142dde400_32 *)this->f0x10_64;
            if (((a2 == NULL) | (v1 == NULL)) == 0) {
                if ((uint8_t)sub_1414087e0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, a2, 3) == 0) {
                    sub_1419ceba0(v1, a2, 3, 1);
                }
            }
            if ((uint8_t)sub_142de20e0(this->f0x11c_32, ((void *)(this->f0x120_64)), 1) != 0) goto L_b27;
            this->sub_142de1fd0(2);
            sub_142de22d0(((struct s_1401b13b0_0 *)(this->f0x10_64)), a2);
            goto L_b27;
        }
        if (a3 != -1478821790) {
            return;
        }
        if (this->f0xc0_32 != 0) goto L_b27;
        this->sub_142de1fd0(1, (uint64_t)(&xmm0));
    } else {
        if (a3 == 857747343) goto L_b29;
        if (a3 != 847758746) {
            if (a3 != -1388533955) {
                return;
            }
            if (this->f0xc0_32 != 0) goto L_b27;
            this->vt->vf74(this, 0x80fdc759, a2);
            this->f0x1f5_8 = 1;
            this->sub_142de1fd0(1);
            v2 = (struct s_142dde400_32 *)this->f0x10_64;
            if (v2 == NULL) goto L_b27;
            if (a2 == NULL) {
                v3 = NULL;
            } else {
                sub_1419ceba0(v2, a2, 2, 1);
                v3 = a2;
            }
            v4 = 0;
            sub_142dda950(v2, v3, v4);
            goto L_b27;
        }
        if (this->f0xc0_32 != 0) goto L_b27;
    }
    v5 = (struct s_142dde400_32 *)this->f0x10_64;
    if (v5 != NULL) {
        if (a2 == NULL) {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            v8 = (float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.015258789f;
            v9 = NULL;
            v10 = f32_to_i32_trunc(v8) + 300;
        } else {
            sub_1419ceba0(v5, a2, 2, 1);
            sub_142de2040(v5);
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v13 = (float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.015258789f;
            v9 = a2;
            v10 = f32_to_i32_trunc(v13) + 300;
        }
        sub_142dda950(v5, v9, v10);
    }
L_b27:
    if (this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
L_b29:
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3); return;
}

void class_14637c510::vf36(struct s_140051d40_34 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    float v1;
    struct s_142dde670_32 *v2;
    struct s_142dde670_33 *v3;
    uint16_t v4;
    void *v5, *v11, *v14;
    struct s_142dde670_34 *v6;
    uint32_t v7, v9, v10;
    struct s_142dde670_35 *v8;
    struct s_142d92f80_0 *v12;
    uint8_t v13;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0xc0_32 == 0) {
        v1 = as_f32(a5);
        v2 = (struct s_142dde670_32 *)sub_142dddc30(a2);
        if (v2 == NULL) {
            v3 = (struct s_142dde670_33 *)this->f0x10_64;
            if (v3 != NULL) {
                this->vt->vf15(this, &local_48);
                v4 = v3->f0xf8_16;
                v5 = (void *)v3->f0xf0_64;
                local_58 = local_48;
                v6 = (struct s_142dde670_34 *)sub_142de1d00(v5, v4, &local_58);
                if (v6 != NULL) {
                    v7 = v6->f0x10_32;
                    if (v7 != 0x1ffff) {
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v9 = v7 & 0x1ffff;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                        if ((~v10 & v8->f0x30_32) == 0) {
                            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                                v11 = (void *)v8->f0x0_64;
                                if (v11 != NULL) {
                                    v2 = ((struct s_140001440_32 *)(((char *)(v11)) + v9 * v8->f0x8_32));
                                    goto L_b2;
                                }
                            }
                        }
                    }
                }
            }
            v2 = NULL;
            goto L_b12;
        }
    L_b2:
        v12 = (struct s_142d92f80_0 *)sub_141680e70(v2->f0x9c_32);
        if (v12 != NULL) {
            sub_142d92f80(v12);
        }
    L_b12:
        this->vt->vf74(this, 0x80fdc759, v2);
        this->f0x1f5_8 = 1;
        if (v1 > 0.15f) {
            v13 = (uint8_t)this->sub_142de1e20();
            this->vt->vf33(this, v2, v13 != 0 ? (uint32_t)0xa7daf862 : 0x3287c59a);
            if (((v13 ^ 1) | this->f0x1f7_8) != 0) goto L_b16;
            goto L_142dde7f9;
        }
    }
    if (this->f0x1f7_8 == 0) {
        if ((uint8_t)this->sub_142de1e20() == 0) goto L_b16;
    L_142dde7f9:
        v14 = ((char *)((void *)this)) + 304;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0) {
            *(uint128_t *)v14 = *(uint128_t *)a3;
        }
        this->f0x1f6_16 = 257;
        sub_145b80810(this->f0x38_32);
    }
L_b16:
    this->sub_142de1f40();
    sub_1412482a0(((struct class_14637e0e0 *)(this)));
    return;
}

void class_14637c510::vf40(uint64_t a2)
{
    uint8_t local_40[16];
    uint8_t local_30[32];

    this->sub_142de1470();
    if (this->f0xc0_32 != 1) {
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142de1940;
        *(uint64_u *)local_40 = a2;
        *(ptr_u *)&local_40[8] = this;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void class_14637c510::vf41(struct s_1400016d0_33 *a2)
{
    struct s_142dde8b0_33 *v1;
    struct s_142dde8b0_34 *v2;
    struct s_142dde8b0_35 *v3;
    uint64_t v4, v7, v8, v12, v14;
    uint32_t v5, v9, v10, v13, v16, v18, v19;
    struct s_142dde8b0_36 *v6;
    void *v11, *v15;
    struct class_1466e4b68 *v17;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142dde8b0_33 *)VCALL(a2, 21)(a2);
    if (v1 != NULL) {
        sub_141a47d80(this);
        v2 = (struct s_142dde8b0_34 *)this->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 11)   != 0) {
                v3 = (struct s_142dde8b0_35 *)a2->f0x20_64;
                if (v3 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v3->f0x60_64;
                }
                v5 = v2->f0x84_32;
                if (v5 != 0) {
                    v6 = (struct s_142dde8b0_36 *)v2->f0x88_64;
                    v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                    for (;;) {
                        v8 = v6->f0x0_64;
                        if (v8 == 0 || v8 == v4) break;
                        if (v7 == 24) goto L_b14;
                        v6 = ((struct s_141b21600_3 *)(((char *)((void *)v6)) + 24));
                        v7 = v7 - 24;
                    }
                    v9 = v6->f0xc_32;
                    if (v9 != 0) {
                        v10 = this->f0xcc_32;
                        if (v10 != this->f0xc8_32) {
                            v11 = (void *)v6->f0x10_64;
                            v12 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
                            local_88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                            v13 = v10;
                            v14 = 0;
                            do {
                                if (v13 == this->f0xc8_32) goto continue_b29;
                                v15 = ((char *)(v11)) + v14;
                                v16 = *(uint32_u *)v15;
                                if (v16 != 0) {
                                    if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(v1->f0x18_64)), v16, local_7c) != 0) {
                                        v17 = (struct class_1466e4b68 *)sub_144f97130(304);
                                        if (v17 != NULL) {
                                            memset(v17, 0, 304);
                                            v17->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
                                            *(v256_u *)(((char *)((void *)v17)) + 48) = v256(0, 0, 0, 0);
                                            *(v256_u *)(((char *)((void *)v17)) + 64) = v256(0, 0, 0, 0);
                                            v17->f0x60_32 = 0x1ffff;
                                            *(uint128_u *)(((char *)((void *)v17)) + 100) = 0;
                                            *(uint128_u *)(((char *)((void *)v17)) + 112) = 0;
                                            v17->f0x80_16 = 0xffff;
                                            v17->f0x82_8 = 255;
                                            *(uint128_u *)(((char *)((void *)v17)) + 136) = 0;
                                            v17->f0x98_32 = 0;
                                            *(uint128_t *)(((char *)((void *)v17)) + 160) = 0;
                                            v17->f0xb0_8 = 0;
                                            *(uint128_u *)(((char *)((void *)v17)) + 184) = 0;
                                            v17->f0xc8_8 = 0;
                                            v17->f0xe0_32 = 0;
                                            *(uint128_t *)(((char *)((void *)v17)) + 208) = 0;
                                            *(uint128_t *)(((char *)((void *)v17)) + 240) = 0;
                                            v17->f0x100_64 = 0;
                                            sub_144fdb460(((struct s_1400028d0_0 *)(v17)));
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            if (*(uint64_u *)local_88 == 0) {
                                                v17->f0x120_32 = 0;
                                            }
                                        }
                                        local_68 = *(uint128_t *)(((char *)(v15)) + 16);
                                        sub_14350deb0(v17, a2, *(uint32_u *)v15, &local_68);
                                        goto L_b28;
                                    }
                                }
                                v17 = (struct class_1466e4b68 *)sub_144f97130(304);
                                memset(v17, 0, 304);
                                v17->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
                                *(v256_u *)(((char *)((void *)v17)) + 48) = v256(0, 0, 0, 0);
                                *(v256_u *)(((char *)((void *)v17)) + 64) = v256(0, 0, 0, 0);
                                v17->f0x60_32 = 0x1ffff;
                                *(uint128_u *)(((char *)((void *)v17)) + 100) = 0;
                                *(uint128_u *)(((char *)((void *)v17)) + 112) = 0;
                                v17->f0x80_16 = 0xffff;
                                v17->f0x82_8 = 255;
                                *(uint128_u *)(((char *)((void *)v17)) + 136) = 0;
                                v17->f0x98_32 = 0;
                                *(uint128_t *)(((char *)((void *)v17)) + 160) = 0;
                                v17->f0xb0_8 = 0;
                                *(uint128_u *)(((char *)((void *)v17)) + 184) = 0;
                                v17->f0xc8_8 = 0;
                                v17->f0xe0_32 = 0;
                                *(uint128_t *)(((char *)((void *)v17)) + 208) = 0;
                                *(uint128_t *)(((char *)((void *)v17)) + 240) = 0;
                                v17->f0x100_64 = 0;
                                sub_144fdb460(((struct s_1400028d0_0 *)(v17)));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)local_88 == 0) {
                                    v17->f0x120_32 = 0;
                                }
                                local_78 = *(uint128_t *)(((char *)(v15)) + 16);
                                sub_145d5b190(v17, a2, &local_78);
                            L_b28:
                                v17->f0x120_32 = *(uint32_u *)(((char *)(v15)) + 32);
                                v18 = this->f0xcc_32;
                                v19 = v18 + 1;
                                this->f0xcc_32 = v19;
                                *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v18 << 3) + 208) = v17;
                                v13 = v19;
                            continue_b29:
                                v14 = v14 + 48;
                            } while (v12 != v14);
                        }
                    }
                }
            }
        }
    L_b14:
        this->sub_142de0de0(a2);
    }
    this->sub_142de11b0();
    if (this->f0x128_32 != 0) {
        this->sub_142de1200(this->f0xc0_32 != 0);
    }
    sub_14144ee00(((struct class_14637e0e0 *)(this))); return;
}

void class_14637c510::vf42(struct s_142ddec80_1 *a2)
{
    int32_t v1, v5, v8, v9, v14, v16, v26, v30;
    uint64_t v2, v6, v11, v18, v19, v20, v22, v23, v32, v33, v34;
    void *v3, *v17, *v21, *v24, *v25, *v28, *v29, *v31, *v35;
    struct s_142ddec80_32 *v4;
    struct class_1466e4b68 *v7, *v10, *v12, *v13;
    struct s_1450caf90_0 *v15;
    struct s_1450caf90_0 *v27;

    if (__builtin_expect(!!(this->f0xc0_32 != 0), 1)) {
        return;
    }
    v1 = this->f0xcc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)this + ((uint64_t)v1 << 3) + 208;
    v3 = ((char *)((void *)this)) + 208;
    do {
        v4 = ((struct s_142ddec80_32 *)(*(ptr_u *)v3));
        if (v4 == NULL) goto continue_b32;
        v5 = a2->f0x4_32;
        if (v5 != a2->f0x0_32) {
            v6 = v5;
            v7 = (struct class_1466e4b68 *)a2->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (struct class_1466e4b68 *)sub_144d9c140(16, ((uint64_t)v8 << 5) + ((uint64_t)v8 << 8));
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                v10 = (struct class_1466e4b68 *)a2->f0x8_64;
                v11 = (uint64_t)v9 * 288 + (uint64_t)v10;
                v12 = v7;
                v13 = v10;
                do {
                    if (v12 == NULL) goto continue_b13;
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v12))->ctor();
                    v12->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
                    *(uint128_u *)(((char *)((void *)v12)) + 48) = 0;
                    *(uint128_t *)(((char *)((void *)v12)) + 64) = *(uint128_t *)(((char *)((void *)v13)) + 64);
                    *(uint128_u *)(((char *)((void *)v12)) + 80) = 0;
                    v12->f0x60_32 = v13->f0x60_32;
                    v12->f0x64_32 = v13->f0x64_32;
                    *(uint128_u *)(((char *)((void *)v12)) + 104) = 0;
                    v12->f0x78_64 = 0;
                    v12->f0x80_32 = 0xffffff;
                    *(uint128_u *)&v12->f0x78_64 = *(uint128_u *)&v13->f0x78_64;
                    v14 = v13->f0x98_32;
                    *(uint128_u *)(((char *)((void *)v12)) + 136) = 0;
                    v12->f0x98_32 = v14;
                    *(uint128_u *)(((char *)((void *)v12)) + 160) = 0;
                    v12->f0xb0_8 = v13->f0xb0_8;
                    *(uint128_u *)(((char *)((void *)v12)) + 184) = 0;
                    v12->f0xc8_8 = v13->f0xc8_8;
                    *(uint128_u *)(((char *)((void *)v12)) + 208) = 0;
                    v12->f0xe0_32 = v13->f0xe0_32;
                    v15 = (struct s_1450caf90_0 *)v13->f0xf0_64;
                    v12->f0xf0_64 = (uint64_t)v15;
                    if (v15 != NULL) {
                        v12->f0xe8_16 = (uint16_t)sub_1450caf90(v15, ((char *)((void *)v12)) + 240);
                    }
                    *(uint128_u *)&v12->f0xf8_32 = 0;
                    v16 = v13->f0xfc_32;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = (void *)v13->f0x100_64;
                        v18 = (uint64_t)v16 << 2;
                        v19 = sub_144d9c140(4, v18);
                        v12->f0x100_64 = v19;
                        if (__builtin_expect(!!(v19 == 0), 1)) {
                            __trap("bp");
                        }
                        v12->f0xf8_32 = v16;
                        v20 = 0;
                        do {
                            v21 = (void *)(v19 + v20);
                            if (v21 != NULL) {
                                *(uint32_u *)v21 = *(uint32_u *)(((char *)(v17)) + v20);
                            }
                            v20 = v20 + 4;
                        } while (v18 != v20);
                        v12->f0xfc_32 = v16;
                    }
                    v12->f0x110_8 = v13->f0x110_8;
                    v12->f0x108_64 = v13->f0x108_64;
                continue_b13:
                    v13 = ((struct class_1466e4b68 *)(((char *)((void *)v13)) + 288));
                    v12 = ((struct class_1466e4b68 *)(((char *)((void *)v12)) + 288));
                } while ((uint64_t)v13 != v11);
                v22 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 8);
                do {
                    v10->vt->vf0_deleting_dtor(v10, 0);
                    v10 = ((struct class_1466e4b68 *)(((char *)((void *)v10)) + 288));
                    v22 = v22 - 288;
                } while (v22 != 0);
            }
            v23 = a2->f0x8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a2->f0x8_64 = (uint64_t)v7;
            a2->f0x0_32 = v8;
            v6 = a2->f0x4_32;
        }
        a2->f0x4_32 = v6 + 1;
        if (v7 == NULL) goto continue_b32;
        v24 = ((char *)((void *)v7)) + (uint64_t)(uint32_t)v6 * 288;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)v24))->ctor();
        *(ptr_u *)v24 = (void *)&g_1466e4b68;
        *(uint128_u *)(((char *)(v24)) + 48) = 0;
        *(uint128_t *)(((char *)(v24)) + 64) = *(uint128_t *)(((char *)((void *)v4)) + 64);
        *(uint128_u *)(((char *)(v24)) + 80) = 0;
        *(uint32_u *)(((char *)(v24)) + 96) = v4->f0x60_32;
        *(uint32_u *)(((char *)(v24)) + 100) = v4->f0x64_32;
        *(uint128_u *)(((char *)(v24)) + 104) = 0;
        v25 = ((char *)(v24)) + 120;
        *(uint64_u *)v25 = 0;
        *(uint32_u *)(((char *)(v24)) + 128) = 0xffffff;
        *(uint128_u *)v25 = *(uint128_u *)(((char *)((void *)v4)) + 120);
        v26 = v4->f0x98_32;
        *(uint128_u *)(((char *)(v24)) + 136) = 0;
        *(uint32_u *)(((char *)(v24)) + 152) = v26;
        *(uint128_u *)(((char *)(v24)) + 160) = 0;
        *(uint8_t *)(((char *)(v24)) + 176) = v4->f0xb0_8;
        *(uint128_u *)(((char *)(v24)) + 184) = 0;
        *(uint8_t *)(((char *)(v24)) + 200) = v4->f0xc8_8;
        *(uint128_u *)(((char *)(v24)) + 208) = 0;
        *(uint32_u *)(((char *)(v24)) + 224) = v4->f0xe0_32;
        v27 = (struct s_1450caf90_0 *)v4->f0xf0_64;
        v28 = ((char *)(v24)) + 240;
        *(ptr_u *)v28 = v27;
        if (v27 != NULL) {
            *(uint16_u *)(((char *)(v24)) + 232) = (uint16_t)sub_1450caf90(v27, v28);
        }
        v29 = ((char *)(v24)) + 248;
        *(uint128_u *)v29 = 0;
        v30 = v4->f0xfc_32;
        if (v30 != 0) {
            v31 = (void *)v4->f0x100_64;
            v32 = (uint64_t)v30 << 2;
            v33 = sub_144d9c140(4, v32);
            *(uint64_u *)(((char *)(v24)) + 256) = v33;
            if (v33 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v29 = v30;
            v34 = 0;
            do {
                v35 = (void *)(v33 + v34);
                if (v35 != NULL) {
                    *(uint32_u *)v35 = *(uint32_u *)(((char *)(v31)) + v34);
                }
                v34 = v34 + 4;
            } while (v32 != v34);
            *(uint32_u *)(((char *)(v24)) + 252) = v30;
        }
        *(uint8_t *)(((char *)(v24)) + 272) = v4->f0x110_8;
        *(uint64_u *)(((char *)(v24)) + 264) = v4->f0x108_64;
    continue_b32:
        v3 = ((char *)(v3)) + 8;
    } while ((uint64_t)v3 != v2);
    return;
}

int8_t class_14637c510::vf43()
{
    return (this->f0xcc_32 != 0) & (this->f0xc0_32 == 0);
}

void class_14637c510::vf44(struct s_141161490_0 *a2)
{
    uint64_t v1, v3, v7, v13;
    uint32_t v2, v6, v9, v10;
    void *v4;
    struct s_145072400_1 *v5;
    struct s_145072400_0 *v8, *v11, *v12;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (this->f0xc0_32 == 0) {
        return;
    }
    v2 = this->f0xf4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)this + ((uint64_t)v2 << 3) + 248;
    v4 = ((char *)((void *)this)) + 248;
    do {
        v5 = ((struct s_1404e9720_34 *)(*(ptr_u *)v4));
        if (v5 == NULL) goto continue_b19;
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (struct s_145072400_0 *)a2->f0x8_64;
        } else {
            v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v8 = (struct s_145072400_0 *)sub_144d9c140(16, (uint64_t)v9 << 6);
            v10 = a2->f0x4_32;
            v11 = (struct s_145072400_0 *)a2->f0x8_64;
            if (v10 != 0) {
                v12 = v8;
                v13 = (uint64_t)v10 << 6;
                do {
                    if (v12 != NULL) {
                        sub_145072400(v12, ((struct s_1404e9720_34 *)(v11)));
                    }
                    v12 = ((struct s_1400ff690_0 *)(((char *)((void *)v12)) + 64));
                    v11 = ((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 64));
                    v13 = v13 - 64;
                } while (v13 != 0);
                v11 = (struct s_145072400_0 *)a2->f0x8_64;
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        if (v8 != NULL) {
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v7 << 6))), v5);
        }
    continue_b19:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != v3);
    return;
}

int8_t class_14637c510::vf45()
{
    return (this->f0xf4_32 != 0) & (this->f0xc0_32 != 0);
}

void class_14637c510::vf66(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3, struct s_140040120_33 *a4)
{
    uint32_t v1, v7, v8, v10, v19, v20, v21, v24;
    void *v2, *v14, *v15, *v23;
    uint64_t v3, v9, v11, v22, v25;
    uint8_t v4, v5, v17;
    struct s_142ddf270_32 *v6;
    struct s_142ddf270_33 *v12;
    uint16_t v13;
    struct s_142ddf270_34 *v16;
    struct s_142ddf270_35 *v18;
    struct s_142ddf270_36 *v26;

    v2 = (void *)this->f0x120_64;
    v1 = this->f0x11c_32;
    v3 = sub_142de0d50(v1, v2);
    if (a3 == NULL) {
        v4 = 0;
    } else {
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = ((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32;
        if (v1 == 0) {
            v4 = 0;
        } else {
            v8 = v7 & 0x1ffff;
            v9 = (uint64_t)v1 << 3;
            v10 = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            v11 = 0;
            do {
                v12 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + v11)));
                if (v12 != NULL && v12->f0x10_32 == v10) {
                    v4 = (uint8_t)this->sub_142de0d80(((struct s_140327920_32 *)(v12)), a2);
                    goto L_b7;
                }
                v11 = v11 + 8;
            } while (v9 != v11);
            v4 = 0;
        }
    }
L_b7:
    v13 = a4->f0x8_16;
    if (v13 == 0) {
        if (__builtin_expect(!!((((uint8_t)v3 | ~v4) & 1) == 0), 0)) {
            sub_143331980(a2, ((struct s_1401b13b0_0 *)(this->f0x10_64)), 1); return;
        }
        return;
    }
    v14 = (void *)a4->f0x0_64;
    v15 = ((char *)(v14)) + ((uint64_t)v13 << 3);
    do {
        v16 = ((struct s_14003d350_38 *)(*(ptr_u *)v14));
        if (v16 == NULL) goto continue_b17;
        v17 = v16->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = ((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32;
        v20 = this->f0x11c_32;
        if (v20 == 0) goto continue_b17;
        v21 = v19 & 0x1ffff;
        v23 = (void *)this->f0x120_64;
        v22 = (uint64_t)v20 << 3;
        v24 = (((uint32_t)v17 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        v25 = 0;
        do {
            v26 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v23)) + v25)));
            if (v26 != NULL && v26->f0x10_32 == v24) {
                v4 = v4 | (uint8_t)this->sub_142de0d80(((struct s_140327920_32 *)(v26)), a2);
                goto continue_b17;
            }
            v25 = v25 + 8;
        } while (v22 != v25);
    continue_b17:
        v14 = ((char *)(v14)) + 8;
    } while (v14 != v15);
    if ((((uint8_t)v3 | ~v4) & 1) == 0) {
        sub_143331980(a2, ((struct s_1401b13b0_0 *)(this->f0x10_64)), 1); return;
    }
    return;
}

void sub_142ddf410(uint64_t a1, struct s_142ddfb90_1 *a2)
{
    sub_142ddfb90(a1, a2); return;
}

int32_t class_14637c510::vf72()
{
    if (this->f0x1f6_8 == 1) {
        this->f0x1f6_8 = 0;
        this->sub_142ddf630();
    }
    return 0;
}

uint64_t class_14637c510::vf75(void *a2, float a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    struct s_142ddf440_32 *v1;
    uint8_t v2, v4, v5;
    uint32_t v3, v7;
    struct s_142ddf440_33 *v6;
    uint128_t v8;
    uint8_t local_98[32];
    uint8_t local_78[70];

    v1 = (struct s_142ddf440_32 *)this->vt->vf71(this);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = a5;
        v4 = a6;
        v5 = a7;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_78 = (((uint32_t)v2 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        *(uint128_t *)&local_78[16] = *(uint128_t *)a2;
        *(float_u *)&local_78[32] = a3;
        v8 = *(uint128_t *)a4;
        *(ptr_u *)local_98 = local_78;
        *(uint128_t *)&local_78[48] = v8;
        *(uint32_u *)&local_78[64] = v3;
        *(uint8_t *)&local_78[68] = v4;
        *(uint8_t *)&local_78[69] = v5;
        *(ptr_u *)&local_98[8] = (void *)sub_142ddf540;
        *(ptr_u *)&local_98[16] = (void *)sub_1424eb140;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        v1 = (struct s_142ddf440_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    }
    return (uint64_t)v1;
}

__regs_t sub_142ddf540(struct s_142ddf540_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7, v8;
    struct s_142ddf540_32 *v3;
    uint8_t v9;
    uint128_t v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return __regs(  v1,   xmm0);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return __regs(  v1,   xmm0);
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return __regs(  v4,   xmm0);
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        v7 = v6;
    } else {
        v7 = v3->f0x0_64;
        if (v7 != 0) {
            v7 = sub_144e258f0(((struct s_1400016d0_33 *)(v7 + (uint32_t)v2 * v3->f0x8_32)));
            if (v7 != 0) {
                v8 = sub_144bac990();
                sub_144bacb20(a1->f0x45_8);
                v9 = a1->f0x44_8;
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                v10 = a1->f0x20_32;
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_14390d650(((struct s_14390d650_0 *)(v7)), ((uint64_t)(&local_38)), v10, ((uint64_t)(&local_28)), v9, 1);
                return __tailcall(sub_144bacb20((uint8_t)v8));
            }
        }
    }
    return __regs(  v7,   xmm0);
}

void class_14637c510::sub_142ddf630()
{
    struct s_142ddf630_32 *v1;
    struct s_144e258f0_0 *v2;
    struct s_142ddf630_33 *v3;
    struct s_142ddf630_34 *v4;
    struct s_142ddf630_35 *v5;
    int16_t v6;
    uint128_t v7, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint64_t v8, v9, v12, v14, v17, v19, v24;
    uint32_t v10, v13, v15;
    void *v11, *v16, *v20;
    struct s_142ddf630_37 *v18;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_142ddf630_32 *)sub_142ddfa70(this);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x6c_32 == 0) {
        return;
    }
    v2 = (struct s_144e258f0_0 *)this->vt->vf71(this);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142ddf630_33 *)sub_144e258f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142ddf630_34 *)v3->f0x170_64;
    v5 = (struct s_142ddf630_35 *)v3->f0x1a8_64;
    v6 = v5->f0x34_16;
    if (((v6 > 0) & ((v5 != NULL) & (v4 != NULL))) != 1) {
        return;
    }
    local_150 = (uint64_t)v4;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = 0;
    do {
        v9 = v5->f0x20_64 + v8 * 112;
        if ((*(uint8_t *)v9 & 2) == 0) goto continue_b23;
        v10 = v1->f0x6c_32;
        if (v10 == 0) goto continue_b23;
        v11 = (void *)v1->f0x70_64;
        v12 = (uint64_t)v10 << 2;
        v13 = *(uint32_u *)(v9 + 8);
        v14 = 0;
        while (*(uint32_u *)(((char *)(v11)) + v14) != v13) {
            v14 = v14 + 4;
            if (v12 == v14) goto continue_b23;
        }
        v15 = v4->f0x1b4_32;
        if (v15 != 0) {
            v16 = (void *)v4->f0x1b8_64;
            v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6);
            do {
                if (v8 == *(uint16_u *)(((char *)(v16)) + 68)) {
                    if (*(uint16_u *)(((char *)(v16)) + 64) != 0xffff) goto continue_b23;
                    break;
                }
                v16 = ((char *)(v16)) + 80;
                v17 = v17 - 80;
            } while (v17 != 0);
        }
        v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
        if (v18 == NULL) goto continue_b23;
        v19 = sub_140554af0(v3, (uint16_t)v8);
        v4 = (struct s_142ddf630_34 *)local_150;
        if ((uint16_t)v19 == 0xffff) goto continue_b23;
        v20 = *(ptr_u *)(v18->f0x70_64 + ((uint64_t)(uint16_t)v19 << 3));
        if (v20 == NULL) goto continue_b23;
        v21 = *(uint128_t *)(((char *)((void *)this)) + 304);
        v22 = *(uint128_t *)(((char *)(v20)) + 32);
        v23 = *(uint128_t *)(((char *)(v20)) + 48);
        v24 = ((uint32_t)(uint16_t)v19 << 6) + v18->f0x78_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v21)) & 7) == 0) {
            this->vt->vf20(this, local_128, __noarg, v4);
            v21 = *(uint128_t *)&local_128[48];
        }
        v25 = *(uint128_t *)(((char *)((void *)v3)) + 128);
        v26 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v27 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        v28 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v29 = *(uint128_t *)(v24 + 32);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fadd32x4(v21, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v30, v30, 1, 3), v_fneg32x4(v25)));
        v32 = v_shuffle32x4(v_fmul32x4(v31, v26), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v31, v27), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v31, v28), 0, 0, 1, 2, 7);
        v35 = *(uint128_t *)(v24 + 48);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
        v38 = *(uint128_t *)(v24 + 16);
        v39 = *(uint128_t *)v24;
        v40 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7)), v35);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v39), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v38, v40), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v29, v40), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
        v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7)), v23), v22);
        v47 = (uint32_t)v46;
        v48 = v_fmuladd32x4(v29, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v35)));
        v49 = (uint32_t)v48;
        v50 = v_fmuladd32x4(v28, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v25)));
        v51 = v_shuffle32x4(v50, v25, 0, 1, 2, 7);
        v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v51));
        v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
        v54 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v25), 0, 1, 2, 7);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v54);
        local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        this->vt->vf75(this, &local_148, 0.05f, &local_138, 0x3f800000, 0, 0);
        v4 = (struct s_142ddf630_34 *)local_150;
    continue_b23:
        v8 = v8 + 1;
    } while (v8 != (uint16_t)v6);
    return;
}

void *sub_142ddfa70(struct s_142ddfa70_0 *a1)
{
    struct s_142ddfa70_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = (struct s_142ddfa70_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 11)   == 0) {
        return NULL;
    }
    v2 = a1->f0xa8_64;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v1->f0xa0_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v1->f0xa8_64;
    } else {
        v5 = (void *)v1->f0xa8_64;
        v6 = v3 - 1;
        v7 = (uint8_t)v2 & 0x7f;
        v8 = (uint32_t)v2 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 2320;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + v15 * 144) == v2) {
                        v4 = v15 | (v9 << 4);
                        v16 = v4 == -1;
                        return (void *)(v16 ? 0 : (v16 ? 0 : (v4 & 0xf) * 144 + ((uint64_t)(v4 >> 4) * 2320 + (uint64_t)v5) + 16) + 16);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
    v16 = v4 == -1;
    return (void *)(v16 ? 0 : (v16 ? 0 : (v4 & 0xf) * 144 + ((uint64_t)(v4 >> 4) * 2320 + (uint64_t)v5) + 16) + 16);
}

void sub_142ddfb90(uint64_t a1, struct s_142ddfb90_1 *a2)
{
    struct s_142ddfb90_32 *v1;
    uint32_t v2, v7, v10, v11, v14, v15, v19;
    uint64_t v3, v4, v8, v16, v17, v20, v22;
    uint16_t v5;
    void *v6, *v12, *v13, *v18, *v21;
    struct s_142ddfb90_33 *v9;
    uint32_t local_6c;
    uint8_t local_68[40];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142ddfb90_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(ptr_u *)&local_68[24] = v1;
    *(uint64_u *)&local_68[32] = a1;
    v2 = a2->f0x230c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        *(uint64_u *)&local_68[16] = 0;
        local_6c = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        do {
            v7 = *(uint32_u *)(((char *)((void *)a2)) + v4 + 8976);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b18;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b18;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b18;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b18;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b18;
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            if ((uint8_t)sub_142f88940(((void *)(a2->f0x2410_64)), a2->f0x2418_32, ((struct s_1400016d0_33 *)(v13))) == 0) {
                v14 = local_6c;
                if ((uint16_t)v14 != v5) {
                    v15 = v14;
                    v16 = (uint16_t)v14;
                } else {
                    v16 = (uint16_t)v14;
                    v17 = v16 << 3;
                    v6 = (void *)sub_144d9c140(8, v17 + 128);
                    v18 = *(ptr_u *)&local_68[16];
                    memcpy(v6, v18, v17);
                    if (v18 != NULL) {
                        sub_144d9c130(((uint64_t)(v18)));
                    }
                    v15 = local_6c;
                    v5 = v16 + 16;
                    *(uint16_u *)&local_68[10] = v5;
                    *(ptr_u *)local_68 = v6;
                }
                v19 = v15 + 1;
                *(ptr_u *)&local_68[16] = v6;
                *(uint16_u *)&local_68[8] = v19;
                *(ptr_u *)(((char *)(v6)) + (v16 << 3)) = v13;
                local_6c = v19;
            }
        continue_b18:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v20 = sub_14134d000(a2);
    v21 = *(ptr_u *)&local_68[32];
    VCALL(v21, 66)(v21, *(uint64_u *)&local_68[24], v20, local_68);
    if (*(uint16_u *)&local_68[10] != 0) {
        v22 = *(uint64_u *)local_68;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    return;
}

void *sub_142ddfda0(struct s_142ddfda0_0 *a1)
{
    uint32_t v1, v3, v7, v10, v11;
    void *v2, *v5, *v12, *v13;
    uint64_t v4, v6, v8;
    struct s_142ddfda0_32 *v9;

    v1 = a1->f0x1f0_32;
    if ((int32_t)v1 < 0 || v1 >= a1->f0x14c_32) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + ((int64_t)(int32_t)v1 << 4);
    v3 = *(uint32_u *)(((char *)(v2)) + 340);
    if (v3 == 0) {
        return NULL;
    }
    v4 = (uint64_t)v3 << 2;
    v5 = *(ptr_u *)(((char *)(v2)) + 344);
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) + v6);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b12;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_b12;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b12;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b12;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b12;
        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
        if (*(uint8_t *)(((char *)(v13)) + 48) != 4) goto continue_b12;
        if ((*(uint8_t *)(((char *)(v13)) + 238) & 1) == 0) {
            if ((uint8_t)sub_140d0dbf0(((struct s_1400016d0_33 *)(v13))) == 0) {
                return v13;
            }
        }
    continue_b12:
        v6 = v6 + 4;
    } while (v4 != v6);
    return NULL;
}

void sub_142ddfea0(struct s_142ddfea0_0 *a1, struct s_142ddfea0_1 *a2)
{
    uint32_t v1, v6, v9, v10, v15, v16, v17;
    void *v2, *v11, *v12;
    uint64_t v3, v4, v5, v7;
    struct s_142ddfea0_32 *v8;
    uint8_t v13;
    struct s_142ddfea0_33 *v14;

    v1 = a1->f0x1f0_32;
    if (__builtin_expect(!!((int32_t)v1 < 0 || v1 >= a1->f0x14c_32), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v1 << 4) + 340) < 2), 0)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 336;
    v3 = ((uint64_t)(sub_142ddfda0(a1)));
    v4 = a1->f0x1f0_32;
    if (*(uint32_u *)(((char *)(v2)) + (v4 << 4) + 4) < 2) {
        return;
    }
    v5 = 1;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v4 << 4) + 8) + (v5 << 2));
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v11 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64);
                if (__builtin_expect(!!(v11 != NULL && v3 != (uint64_t)v11), 1)) {
                    v12 = ((char *)(v11)) + 48;
                    if (*(uint8_t *)v12 == 4) {
                        if ((*(uint8_t *)(((char *)(v11)) + 238) & 1) == 0) {
                            if ((uint8_t)sub_140d0dbf0(((struct s_1400016d0_33 *)(v11))) == 0) {
                                v13 = *(uint8_t *)v12;
                                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                                v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                                v16 = a2->f0x4_32;
                                v17 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000;
                                a2->f0x4_32 = v16 + 1;
                                *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v16 << 2) + 8) = (((uint32_t)v13 & 0x1f) << 17) | v15 | v17;
                            }
                        }
                    }
                }
            }
        }
        if (v5 > 62) break;
        v4 = a1->f0x1f0_32;
        v5 = v5 + 1;
    } while (v5 < *(uint32_u *)(((char *)(v2)) + (v4 << 4) + 4));
    return;
}

void sub_142de0040(struct s_142de0040_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1, v3, v5, v7, v8;
    uint32_t v2, v4, v6;

    v1 = a1->f0x1f0_32;
    if (a3 != 0) {
        v2 = 0;
        a1->f0x1f0_32 = v2;
    } else if ((a2 & (v1 > -1)) == 1) {
        v3 = v1 + 1;
        v4 = v3 < (int32_t)a1->f0x14c_32 ? v3 : -1;
        a1->f0x1f0_32 = v4;
    }
    if (sub_142ddfda0(a1) == 0) {
        do {
            v5 = a1->f0x1f0_32;
            if (v5 >= 0) goto continue_142de0096;
            v6 = v5;
            if ((uint32_t)v1 != v6) {
                sub_1412482a0(((struct class_14637e0e0 *)(a1))); return;
            }
            return;
        continue_142de0096:
            v7 = v5 + 1;
            a1->f0x1f0_32 = v7 >= (int32_t)a1->f0x14c_32 ? -1 : v7;
        } while (sub_142ddfda0(a1) == 0);
    }
    v8 = a1->f0x1f0_32;
    if (v8 < 0) {
        v6 = v8;
    } else {
        sub_142de00f0(a1);
        v6 = a1->f0x1f0_32;
    }
    if ((uint32_t)v1 != v6) {
        sub_1412482a0(((struct class_14637e0e0 *)(a1))); return;
    }
    return;
}

void sub_142de00f0(struct s_142de00f0_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10;
    void *v2, *v11;
    uint64_t v3, v4, v7;
    struct s_142de00f0_32 *v8;

    v1 = a1->f0x1f0_32;
    if ((int32_t)v1 < 0 || v1 >= a1->f0x14c_32) {
        return;
    }
    if (*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v1 << 4) + 340) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 336;
    v3 = (int32_t)v1;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 4) + 8) + (v4 << 2));
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            sub_142de01f0(((struct s_142de01f0_0 *)(a1)), ((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)));
                            v5 = a1->f0x1f0_32;
                        }
                    }
                }
            }
        }
        if (v4 > 62) break;
        v3 = v5;
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)(((char *)(v2)) + (v3 << 4) + 4));
    return;
}

void sub_142de01f0(struct s_142de01f0_0 *a1, struct s_142de01f0_1 *a2)
{
    uint64_t v1, v4, v7, v12, v14, v19, v23, v25, v27, v29, v30;
    struct s_141500bb0_0 *v2;
    uint32_t v3, v10, v15, v22, v34, v35;
    uint8_t v5, v8;
    struct s_142de01f0_32 *v6;
    struct s_142de01f0_33 *v9;
    uint128_t v11, v13;
    struct s_142de01f0_34 *v16;
    struct s_142de01f0_35 *v17;
    void *v18, *v24;
    struct s_142de01f0_36 *v20;
    struct s_142de01f0_37 *v21;
    float v26, v28, v31, v32;
    struct s_142de01f0_38 *v33;
    uint8_t local_d8[49];
    uint8_t local_98[49];
    uint8_t local_60[32];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14509ce30(a2, 1, 0, 0) == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_142ddfa70(((struct class_14637c510 *)(a1)))));
    v2 = (struct s_141500bb0_0 *)sub_140a0aa60(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v3 = a2->f0x9c_32;
        v2 = (struct s_141500bb0_0 *)sub_140a0aa60(v3);
        if (v2 == NULL) {
            v4 = v3;
            v5 = 0;
            v2 = NULL;
            goto L_b14;
        }
    }
    v6 = (struct s_142de01f0_32 *)VCALL(a1, 71)(a1);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_142de06c0)), 0, 0);
    *(ptr_u *)&local_98[24] = (void *)sub_140644000;
    v11 = *(uint128_u *)local_98;
    *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_98[16];
    v12 = *(uint64_u *)&local_98[24];
    *(uint128_u *)local_d8 = v11;
    *(uint64_u *)&local_d8[24] = v12;
    *(uint32_u *)&local_d8[32] = 0x1ffff;
    *(uint64_u *)&local_d8[40] = v7;
    *(uint8_t *)&local_d8[48] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(*(uint64_u *)local_d8, *(uint64_u *)&local_d8[16], *(uint64_u *)local_98, *(uint64_u *)&local_98[16]) == 0) {
        sub_141ab5690(v2, local_d8);
    }
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_142de0780)), 0, 0);
    *(ptr_u *)&local_60[24] = (void *)sub_140644000;
    v13 = *(uint128_u *)local_60;
    *(uint64_u *)&local_98[16] = *(uint64_u *)&local_60[16];
    v14 = *(uint64_u *)&local_60[24];
    *(uint128_u *)local_98 = v13;
    *(uint64_u *)&local_98[24] = v14;
    *(uint32_u *)&local_98[32] = 0x1ffff;
    *(uint64_u *)&local_98[40] = v7;
    *(uint8_t *)&local_98[48] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(*(uint64_u *)local_98, *(uint64_u *)&local_98[16], *(uint64_u *)local_60, *(uint64_u *)&local_60[16]) == 0) {
        sub_1440cb9c0(v2, local_98);
    }
    if (v1 != 0) {
        v15 = *(uint32_u *)v1;
        if (v15 != 0) {
            sub_142f7f190(a2, 2, v15);
        }
    }
    v5 = 1;
    sub_141500bb0(v2, 2, 1, 1, 0);
    v4 = a2->f0x9c_32;
L_b14:
    v16 = (struct s_142de01f0_34 *)sub_1450da490(v4);
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v16 = (struct s_142de01f0_34 *)sub_1450da490(a2->f0x9c_32);
        if (v16 == NULL) goto L_b37;
    }
    v16->f0x10f8_32 = 2;
    v17 = (struct s_142de01f0_35 *)a1->f0x10_64;
    if (v17 != NULL) {
        sub_1400ffa50(local_d8, a2);
        v18 = ((char *)((void *)v17)) + 856;
        if (v17->f0x35c_32 == 0) {
            v19 = 1;
        } else {
            v19 = (uint32_t)sub_142de0930(((struct class_14637d720 *)(a1->f0x10_64)));
        }
        v20 = (struct s_142de01f0_36 *)sub_142de0980(v17->f0x354_32, ((struct s_1400095e0_32 *)(v18)), v19);
        if (v20 != NULL) {
            v21 = (struct s_142de01f0_37 *)sub_142de0b70(v20->f0x4_32, ((void *)(v20->f0x8_64)), *(uint32_u *)local_d8);
            if (v21 != NULL) {
                v22 = v21->f0x1c_32;
                v23 = v21->f0x28_32;
                if (v22 != 0) {
                    v24 = (void *)v21->f0x20_64;
                    v25 = (uint64_t)v22 << 3;
                    v26 = 0.0f;
                    v27 = 0;
                    for (;;) {
                        v28 = v26 + *(float_u *)(((char *)(v24)) + v27 + 4);
                        v27 = v27 + 8;
                        if (v25 != v27) {
                            v26 = v28;
                        } else {
                            break;
                        }
                    }
                    if (v28 > 0.0f) {
                        v29 = *(uint64_u *)&g_146df5b88;
                        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                        *(uint64_u *)&g_146df5b88 = v30;
                        v31 = v28 * 3.051851e-5f * (float)(int32_t)((uint32_t)v30 & 0x7fff);
                        for (;;) {
                            v32 = v31 - *(float_u *)(((char *)(v24)) + 4);
                            v31 = v32;
                            if (0.0f >= v32) break;
                            if (v25 == 8) goto L_b32;
                            v24 = ((char *)(v24)) + 8;
                            v25 = v25 - 8;
                        }
                        v23 = *(uint32_u *)v24;
                    }
                }
            L_b32:
                v33 = (struct s_142de01f0_38 *)sub_142de0c70(v23);
                if (v33 != NULL) {
                    v34 = v33->f0x0_32;
                    if (v34 != 0) {
                        v16->f0xaf0_32 = v34;
                        *(uint32_u *)local_d8 = v33->f0x0_32;
                    }
                    v35 = v33->f0x4_32;
                    if (((v5 ^ 1) | (v35 == 0)) == 0) {
                        sub_1440ce5d0(v2, v35);
                    }
                }
            }
        }
    }
L_b37:
    sub_141430390(a2, 15, 1, 0);
    sub_141a0f640(a2, 1, 1, 0, 0);
    sub_1435d5290(a2, 2);
    sub_141430390(a2, 0, 1, 0);
    sub_142fabbf0(a2, 0x961ede90, 0, 1);
    if (a2->f0x30_8 == 4) {
        a2->f0x101_8 = a2->f0x101_8 | 1;
    }
    return;
}

void sub_142de06c0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142de06c0_32 *v2;
    void *v6, *v8;
    struct s_142de06c0_33 *v7;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != (uint32_t)a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_142de06c0_33 *)sub_1401b01d0(*(uint32_u *)(((char *)(v6)) + v1 * v2->f0x8_32 + 156));
        if (v7 != NULL) {
            v8 = (void *)v7->f0x10_64;
            if (v8 != NULL) {
                VCALL(v8, 68)(v8, a1, v2, v5); return;
            }
        }
    }
    return;
}

void sub_142de0780(struct s_142de0780_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v12, v15, v16;
    struct s_142de0780_32 *v2;
    void *v6, *v8, *v17, *v18;
    struct s_142de0780_33 *v7;
    uint64_t v10, v11, v13;
    struct s_142de0780_34 *v14;

    if (__builtin_expect(!!(((a1 == NULL) | (a2 == 0)) != 0), 0)) {
        return;
    }
    v1 = (uint32_t)a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != (uint32_t)a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142de0780_33 *)sub_1401b01d0(*(uint32_u *)(((char *)(v6)) + v1 * v2->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x10_64;
    if (v8 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 11, v2, v5)   == 0) {
        return;
    }
    sub_142dddf00(((struct s_1400016d0_33 *)(sub_14134d000(a1))));
    v9 = a1->f0x230c_32;
    if (v9 == 0) {
        return;
    }
    v10 = (uint64_t)v9 << 2;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(((char *)((void *)a1)) + v11 + 8976);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b18;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_b18;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b18;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_b18;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b18;
        v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
        if ((uint8_t)sub_142f88940(((void *)(a1->f0x2410_64)), a1->f0x2418_32, ((struct s_1400016d0_33 *)(v18))) == 0) {
            sub_142dddf00(((struct s_1400016d0_33 *)(v18)));
        }
    continue_b18:
        v11 = v11 + 4;
    } while (v10 != v11);
    return;
}

int32_t sub_142de0930(struct s_142de0930_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5, v6;

    if (a1 == NULL) {
        return 1;
    }
    v1 = a1->f0xe8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xe0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v5 + 1 - (*(uint32_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 284) == 0);
        v4 = v4 + 8;
        v5 = v6;
    } while (v3 != v4);
    return v6;
}

void *sub_142de0980(uint32_t a1, struct s_142de0980_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v7, v9, v10, v13, v15, v16, v17, v20, v22, v24, v25, v27, v28, v31, v33, v34,
        v35;
    void *v2, *v4, *v11, *v14, *v23, *v29, *v32;
    uint64_t v6, v19, v21;
    uint128_t v8, v12, v26, v30;
    bool v18;

    if (a2 != NULL) {
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = *(uint32_u *)&g_14ab76b78;
            v4 = *(ptr_u *)&g_14ab76b80;
            v5 = v3 - 1;
            if (v3 != 0) {
                v6 = (uint64_t)v1 << 3;
                do {
                    if (*(uint32_u *)v2 >= a3) goto continue_142de09cc;
                    v7 = *(uint32_u *)(((char *)(v2)) + 4);
                    if (v7 == 0) {
                        return NULL;
                    }
                    v8 = (uint8_t)v7 & 0x7f;
                    v9 = v7 >> 7;
                    for (;;) {
                        v10 = v9 & v5;
                        v11 = ((char *)(v4)) + (uint64_t)v10 * 400;
                        v12 = *(uint128_t *)v11;
                        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v13 != 0) {
                            v14 = ((char *)(v11)) + 16;
                            v15 = (uint16_t)v13;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == v7) {
                                    v17 = v16 | (v10 << 4);
                                    v18 = v17 == -1;
                                    v19 = (v18 ? 0 : (uint64_t)v4 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 16) + 8;
                                    return (void *)(v18 ? 0 : v19);
                                }
                                v20 = (v15 - 1) & v15;
                                v15 = v20;
                            } while (v15 != 0);
                        }
                        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                            v17 = 0xffffffff;
                            v18 = v17 == -1;
                            v19 = (v18 ? 0 : (uint64_t)v4 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 16) + 8;
                            return (void *)(v18 ? 0 : v19);
                        }
                        v9 = v10 + 1;
                    }
                continue_142de09cc:
                    v2 = ((char *)(v2)) + 8;
                    v6 = v6 - 8;
                } while (v6 != 0);
            } else {
                v21 = (uint64_t)v1 << 3;
                do {
                    if (*(uint32_u *)v2 < a3) {
                        if (*(uint32_u *)(((char *)(v2)) + 4) != 0) {
                            v17 = 0xffffffff;
                            v18 = v17 == -1;
                            v19 = (v18 ? 0 : (uint64_t)v4 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 16) + 8;
                            return (void *)(v18 ? 0 : v19);
                        }
                        return NULL;
                    }
                    v2 = ((char *)(v2)) + 8;
                    v21 = v21 - 8;
                } while (v21 != 0);
            }
        }
    }
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v22 = *(uint32_u *)&g_14ab76b78;
    v23 = *(ptr_u *)&g_14ab76b80;
    if (v22 == 0) {
        v24 = 0xffffffff;
        v18 = v24 == -1;
        v19 = (v18 ? 0 : (uint64_t)v23 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 16) + 8;
        return (void *)(v18 ? 0 : v19);
    }
    v25 = v22 - 1;
    v26 = (uint8_t)a1 & 0x7f;
    v27 = a1 >> 7;
    for (;;) {
        v28 = v27 & v25;
        v29 = ((char *)(v23)) + (uint64_t)v28 * 400;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = ((char *)(v29)) + 16;
            v33 = (uint16_t)v31;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(((char *)(v32)) + (uint64_t)v34 * 24) == a1) {
                    v24 = v34 | (v28 << 4);
                    v18 = v24 == -1;
                    v19 = (v18 ? 0 : (uint64_t)v23 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 16) + 8;
                    return (void *)(v18 ? 0 : v19);
                }
                v35 = (v33 - 1) & v33;
                v33 = v35;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
            v24 = 0xffffffff;
            break;
        }
        v27 = v28 + 1;
    }
    v18 = v24 == -1;
    v19 = (v18 ? 0 : (uint64_t)v23 + (uint64_t)(v24 >> 4) * 400 + (uint64_t)(v24 & 0xf) * 24 + 16) + 8;
    return (void *)(v18 ? 0 : v19);
}

void *sub_142de0b70(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v17, v21;
    void *v3, *v9, *v12, *v18;
    uint64_t v4, v16, v19, v20;
    uint128_t v6, v10;

    if (a3 == 0) {
        a2 = NULL;
        return a2;
    }
    if (a1 == 0) {
        a2 = NULL;
        return a2;
    }
    v1 = *(uint32_u *)&g_14ab76b58;
    v2 = v1 - 1;
    if (v1 == 0) {
        a2 = NULL;
        return a2;
    }
    v3 = *(ptr_u *)&g_14ab76b60;
    v4 = (uint64_t)a1 * 48 + (uint64_t)a2;
    do {
        v5 = *(uint32_u *)a2;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v5) goto continue_142de0bfa;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_142de0c59;
                    v16 = (uint64_t)(v15 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v14 & 0xf) * 24;
                    v17 = *(uint32_u *)(v16 + 28);
                    if (v17 == 0) goto break_142de0c59;
                    v18 = *(ptr_u *)(v16 + 32);
                    v19 = (uint64_t)v17 << 2;
                    v20 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v18)) + v20) == a3) {
                            return a2;
                        }
                        v20 = v20 + 4;
                        if (v19 == v20) goto break_142de0c59;
                    }
                continue_142de0bfa:
                    v21 = (v13 - 1) & v13;
                    v13 = v21;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    break_142de0c59:
        a2 = ((char *)(a2)) + 48;
    } while ((uint64_t)a2 != v4);
    a2 = NULL;
    return a2;
}

void *sub_142de0c70(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16;
    void *v3, *v10, *v13;
    bool v5;
    uint128_t v7, v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14ab76b68;
        v3 = *(ptr_u *)&g_14ab76b70;
        if (v2 == 0) {
            v4 = 0xffffffff;
            v5 = v4 == -1;
            return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)v3 + (uint64_t)(v4 >> 4) * 208 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
        }
        v6 = v2 - 1;
        v7 = (uint8_t)a1 & 0x7f;
        v8 = a1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v3)) + (uint64_t)v9 * 208;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) == a1) {
                        v4 = v15 | (v9 << 4);
                        v5 = v4 == -1;
                        return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)v3 + (uint64_t)(v4 >> 4) * 208 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
        v5 = v4 == -1;
        v1 = v5 ? 0 : (v5 ? 0 : (uint64_t)v3 + (uint64_t)(v4 >> 4) * 208 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4;
    }
    return (void *)v1;
}

int8_t sub_142de0d50(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_142de0d50_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 == NULL) goto continue_142de0d6c;
        if ((v3->f0x18_8 & 1) != 0) {
            return 1;
        }
    continue_142de0d6c:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

int32_t class_14637c510::sub_142de0d80(struct s_140327920_32 *a2, void *a3)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = a2->f0x18_8;
    a2->f0x18_8 = v1 | 1;
    if (a2->f0x14_32 != 0) {
        sub_1411a3ea0(((char *)((void *)a2)) + 20, 1);
    }
    if ((v1 & 1) == 0) {
        this->vt->vf33(this, a3, 0x94c222fc);
    }
    return (rbx & 0xffffffffffffff00) | (~v1 & 1);
}

void class_14637c510::sub_142de0de0(struct s_1400016d0_33 *a2)
{
    struct s_142de0de0_32 *v1;
    struct s_142de0de0_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v10, v11, v16, v19, v20, v22, v32, v36, v37, v40, v41, v43;
    uint32_t v4, v9, v14, v15, v17, v21, v24, v28, v33, v34, v38;
    struct s_142de0de0_34 *v12;
    struct s_145d0a3c0_0 *v13;
    struct s_142de0de0_35 *v18;
    void *v23;
    struct s_1400ff690_0 *v25;
    struct s_14096b6e0_1 *v26;
    struct s_141029040_1 *v27;
    struct s_142de0de0_36 *v29;
    struct s_140047dc0_0 *v30;
    struct s_141fd3110_0 *v31;
    struct s_141fd3110_0 *v35;
    struct s_141fd3110_0 *v39;
    struct s_145224aa0_0 *v42;
    uint8_t local_a4[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_141a47be0(this);
    v1 = (struct s_142de0de0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 11)   == 0) {
        return;
    }
    v2 = (struct s_142de0de0_33 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = v1->f0x94_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = v1->f0x98_64;
        v5 = 0;
        v7 = (uint64_t)v4 << 5;
        do {
            v8 = *(uint64_u *)v6;
            v5 = v8 == 0 ? v6 : (v8 == v3 ? v6 : v5);
            v6 = v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0 && v5 != 0 && *(uint8_t *)(v5 + 24) == 1) {
        v9 = this->f0xcc_32;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 3;
            v11 = 0;
            do {
                v12 = ((struct s_1400028d0_0 *)(*(ptr_u *)(((char *)((void *)this)) + v11 + 208)));
                if (v12 == NULL) goto continue_b19;
                if ((uint8_t)sub_14501bbd0(v12->f0x60_32, v12->f0xb0_8) == 0) goto continue_b19;
                v13 = (struct s_145d0a3c0_0 *)sub_144f97130(64);
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_145d0a3c0(v13, v12);
                }
                v14 = this->f0xf4_32;
                this->f0xf4_32 = v14 + 1;
                *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v14 << 3) + 248) = v13;
            continue_b19:
                v11 = v11 + 8;
            } while (v10 != v11);
        }
    }
    v15 = this->f0xf4_32;
    *(ptr_u *)&local_a4[4] = a2;
    if (v15 != 0 || v5 == 0) {
        v16 = v15;
    } else {
        v17 = *(uint32_u *)(v5 + 12);
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a4[4]));
        if (v17 == 0) goto L_b37;
        if (this->f0xf0_32 == 0) goto L_b37;
        v19 = (uint64_t)v17 << 5;
        v20 = *(uint64_u *)(v5 + 16) + 16;
        v21 = 0;
        v22 = 0;
        v16 = 0;
        do {
            if (v21 == this->f0xf0_32) goto continue_b35;
            v23 = (void *)(v20 + v22);
            v24 = *(uint32_u *)(((char *)(v23)) - 16);
            v25 = (struct s_1400ff690_0 *)sub_144f97130(64);
            if (v24 == 0) {
                if (v25 != NULL) {
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a4[4]));
                    local_98 = *(uint128_t *)v23;
                    sub_145430d40(v25, v26, &local_98, 1);
                    v16 = this->f0xf4_32;
                }
            } else if (v25 != NULL) {
                v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a4[4]));
                local_88 = *(uint128_t *)v23;
                sub_1400ff690(v25, v27, v24, &local_88);
                v16 = this->f0xf4_32;
            }
            v28 = v16 + 1;
            this->f0xf4_32 = v28;
            *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v16 << 3) + 248) = v25;
            v21 = v28;
            v16 = v28;
        continue_b35:
            v22 = v22 + 32;
        } while (v19 != v22);
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a4[4]));
    if ((uint32_t)v16 == 0) {
    L_b37:
        v29 = (struct s_142de0de0_36 *)VCALL(v18, 21)(v18);
        if (v29 != NULL) {
            v30 = (struct s_140047dc0_0 *)v29->f0x18_64;
            *(uint32_u *)local_a4 = 0xffffffff;
            if ((uint8_t)sub_140047dc0(v30, 0xfcacfc25, local_a4) != 0) {
                v31 = (struct s_141fd3110_0 *)sub_144f97130(64);
                if (v31 != NULL) {
                    v32 = *(uint32_u *)local_a4;
                    local_58 = 0;
                    sub_141fd3110(v31, v18, v32, &local_58);
                }
                v33 = this->f0xf4_32;
                v34 = v33 + 1;
                this->f0xf4_32 = v34;
                *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v33 << 3) + 248) = v31;
                if ((uint8_t)sub_140047dc0(v30, 0xeab55836, local_a4) != 0) {
                    v35 = (struct s_141fd3110_0 *)sub_144f97130(64);
                    if (v35 == NULL) {
                        v36 = v34;
                        v35 = NULL;
                    } else {
                        v37 = *(uint32_u *)local_a4;
                        local_68 = 0;
                        sub_141fd3110(v35, v18, v37, &local_68);
                        v36 = this->f0xf4_32;
                    }
                    v38 = v36 + 1;
                    this->f0xf4_32 = v38;
                    *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v36 << 3) + 248) = v35;
                    if ((uint8_t)sub_140047dc0(v30, 0xd1e22690, local_a4) != 0) {
                        v39 = (struct s_141fd3110_0 *)sub_144f97130(64);
                        if (v39 == NULL) {
                            v40 = v38;
                            v39 = NULL;
                        } else {
                            v41 = *(uint32_u *)local_a4;
                            local_78 = 0;
                            sub_141fd3110(v39, v18, v41, &local_78);
                            v40 = this->f0xf4_32;
                        }
                        this->f0xf4_32 = v40 + 1;
                        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v40 << 3) + 248) = v39;
                    }
                }
            }
        }
    }
    if (this->f0xf4_32 != 0) {
        return;
    }
    v42 = (struct s_145224aa0_0 *)sub_144f97130(64);
    if (v42 == NULL) {
        v43 = 0;
        v42 = NULL;
    } else {
        sub_145224aa0(v42, v18);
        v43 = this->f0xf4_32;
    }
    this->f0xf4_32 = v43 + 1;
    *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v43 << 3) + 248) = v42;
    return;
}

void class_14637c510::sub_142de11b0()
{
    struct s_142de11b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142de11b0_32 *)this->vt->vf71(this);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9cec50b6)   != 0) {
            v2 = this->vt->vf43(this);
            sub_144118960(v1, (uint32_t)v2); return;
        }
    }
    return;
}

void class_14637c510::sub_142de1200(uint8_t a2)
{
    struct s_144e258f0_0 *v1;
    struct s_142de1200_32 *v2;
    struct s_142de1200_33 *v3;
    struct s_142de1200_34 *v4;
    uint16_t v5;
    uint64_t v6, v9, v10, v13;
    uint8_t v7;
    uint128_t v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v11;
    void *v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[28];

    v1 = (struct s_144e258f0_0 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x128_32 == 0) {
        return;
    }
    v2 = (struct s_142de1200_32 *)sub_144e258f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_142de1200_33 *)v2->f0x170_64;
    v4 = (struct s_142de1200_34 *)v2->f0x1a8_64;
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = v4->f0x34_16;
    if ((int16_t)v5 < 1) {
        return;
    }
    v6 = v5 < 32 ? (uint32_t)v5 : 32;
    v7 = (uint64_t)(a2 != 0) * 5;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = 0;
    do {
        v10 = v4->f0x20_64 + v9 * 112;
        if ((*(uint8_t *)v10 & 2) == 0 || !((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 296) >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b15;
        v11 = v3->f0x1b4_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (void *)v3->f0x1b8_64;
            v13 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
            for (;;) {
                if (v9 == *(uint16_u *)(((char *)(v12)) + 68)) break;
                if (v13 == 80) goto L_b14;
                v12 = ((char *)(v12)) + 80;
                v13 = v13 - 80;
            }
            if (*(uint16_u *)(((char *)(v12)) + 64) != 0xffff) goto continue_b15;
        }
    L_b14:
        sub_145430ea0(v2, (uint32_t)*(int16_u *)(v10 + 16), local_c8, __noarg);
        v14 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v15 = *(uint32_u *)&local_c8[16];
        v16 = *(uint32_u *)&local_c8[20];
        v17 = *(uint32_u *)&local_c8[24];
        v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v14)));
        local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v19 = v_shuffle32x4(v18, v14, 0, 1, 2, 7);
        v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v19));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14), 0, 1, 2, 7);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_e8 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        this->vt->vf75(this, &local_e8, 0.05f, &local_d8, 0x3f800000, v7, 1);
    continue_b15:
        v9 = v9 + 1;
    } while (v9 != v6);
    return;
}

void class_14637c510::sub_142de1470()
{
    struct s_142de1470_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v43, v59,
        v60, v61, v64, v65;
    v256_t v38;
    float v40, v41, v44, v45;
    bool v42;
    uint32_t v46, v47, v48, v51, v58;
    struct s_142de1470_33 *v49;
    void *v50, *v56, *v62;
    uint64_t v52, v53, v63;
    struct s_1418b6a10_1 *v54;
    uint8_t v55, v66;
    struct s_1418b6a10_1 *v57;
    uint8_t local_1c8[12];
    uint128_t local_1b8;
    uint8_t local_1a8[112];
    uint8_t local_138[96];
    uint8_t local_d8[8];
    uint8_t local_c8[32];

    v1 = (struct s_142de1470_32 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return;
    }
    sub_142de19f0(this, local_c8, ((struct s_140026960_0 *)(v1)));
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = *(uint128_t *)&local_c8[16];
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v2);
    v9 = *(uint128_t *)local_c8;
    v10 = v_fmul32x4(v_fadd32x4(v3, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v11 = v_fmul32x4(v_fsub32x4(v3, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v10;
    v13 = (uint32_t)v11;
    v14 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8)));
    v15 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v19 = v_fsub32x4(v14, v18);
    v20 = v_fadd32x4(v14, v18);
    v21 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v16), v22, v_fmul32x4(v15, v21));
    v25 = v_fmuladd32x4(v_fneg32x4(v21), v17, v_fmul32x4(v23, v22));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v15, v_fmul32x4(v17, v16));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v6), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rcpps(v29);
    v31 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
    v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
    v33 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v34 = v_fmul32x4(v32, v_shuffle32x4(v31, v33, 0, 4, 1, 5));
    v35 = v_fmul32x4(v32, v_shuffle32x4(v31, v33, 2, 6, 3, 7));
    v36 = v_fmul32x4(v32, v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v37 = (uint32_t)v8;
    v38 = *(v256_u *)local_c8;
    *(uint128_t *)local_1a8 = v34;
    *(uint128_t *)&local_1a8[16] = v35;
    *(uint128_t *)&local_1a8[32] = v36;
    v39 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v35, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v34))));
    *(uint128_t *)&local_1a8[48] = v39;
    *(v256_u *)&local_1a8[64] = v38;
    *(uint128_t *)&local_1a8[96] = 0;
    sub_142de1a80(this, local_d8);
    v40 = *(float_u *)local_d8;
    v41 = *(float_u *)&local_d8[4];
    v42 = f32_unordered(v40, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v40, 0.0f) && !v42), 0)) {
        if (v41 == 1.0f) goto L_b6;
    }
    v43 = v_fsub32x4(v20, v19);
    v44 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
    v45 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
    v19 = v_shuffle32x4(v19, (uint128_t)as_u32(f32_fma(v44, v40, v45)), 0, 1, 4, 3);
    v20 = v_shuffle32x4(v20, (uint128_t)as_u32(f32_fma(v44, v41, v45)), 0, 1, 4, 3);
L_b6:
    *(uint128_t *)&local_138[16] = v20;
    *(uint128_t *)local_138 = v19;
    *(uint128_t *)&local_138[32] = 0;
    *(uint64_u *)&local_138[80] = 0;
    *(uint64_u *)&local_138[88] = 0x400000000;
    if (!((~v1->f0xa4_32 & 0x7ffe) == 0)) {
        v47 = v1->f0xa0_32;
        v46 = (uint32_t)(uint8_t)sub_144d9d7a0((uint16_t)v47, v47 >> 16) + 1;
    } else {
        v46 = 1;
    }
    sub_140637630(local_138, ((uint64_t)(sub_142de1af0)), local_1a8, 16, ((uint64_t)(&g_147f00e00)), v46, 3, 10, 2);
    v48 = this->f0x11c_32;
    v49 = (struct s_142de1470_33 *)sub_142ddfa70(this);
    v50 = *(ptr_u *)&local_1a8[104];
    v51 = *(uint32_u *)&local_1a8[100];
    if (v51 != 0) {
        if (v49 == NULL) {
            v52 = (uint64_t)v51 << 3;
            v53 = 0;
            do {
                v54 = ((struct s_1418b6a10_1 *)(*(ptr_u *)(((char *)(v50)) + v53)));
                if (v48 != 0) {
                    v55 = (uint8_t)sub_142de1bf0(this->f0x11c_32, ((void *)(this->f0x120_64)), v54);
                    v48 = v48 - v55;
                    if (v55 != 0) goto continue_b26;
                }
                sub_1418b6a10(this, v54);
                v48 = v48;
            continue_b26:
                v53 = v53 + 8;
            } while (v52 != v53);
        } else {
            v56 = ((char *)(v50)) + ((uint64_t)v51 << 3);
            do {
                v57 = ((struct s_1418b6a10_1 *)(*(ptr_u *)v50));
                v58 = v49->f0x14_32;
                if (v58 != 0) {
                    local_1b8 = *(uint128_t *)(((char *)((void *)v57)) + 112);
                    sub_144dc3790(&local_1b8, local_1c8);
                    v59 = *(uint32_u *)local_1c8;
                    v60 = *(uint32_u *)&local_1c8[4];
                    v61 = *(uint32_u *)&local_1c8[8];
                    v62 = (void *)v49->f0x18_64;
                    v63 = ((uint64_t)v58 << 5) + (uint64_t)v62;
                    do {
                        v64 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v36, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39))), *(uint128_u *)v62), *(uint128_u *)(((char *)(v62)) + 16)), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > 0.0f) goto continue_b20;
                        v62 = ((char *)(v62)) + 32;
                    } while ((uint64_t)v62 != v63);
                }
                if (v48 != 0) {
                    v66 = (uint8_t)sub_142de1bf0(this->f0x11c_32, ((void *)(this->f0x120_64)), v57);
                    v48 = v48 - v66;
                    if (v66 != 0) goto continue_b20;
                }
                sub_1418b6a10(this, v57);
            continue_b20:
                v50 = ((char *)(v50)) + 8;
            } while (v50 != v56);
        }
        v50 = *(ptr_u *)&local_1a8[104];
    }
    this->f0x1f4_8 = 1;
    *(uint32_u *)&local_1a8[100] = 0;
    if (v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    return;
}

uint64_t sub_142de1940(struct s_142de1940_0 *a1)
{
    struct s_142de1940_33 *v1;
    int32_t v2, v5;
    void *v3;
    struct s_142de1940_32 *v4;

    v1 = ((struct class_146208640 *)(*(ptr_u *)(a1->f0x0_64 + 56)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x155_8;
    if ((((v2 & 0xfffffffe) != 2) & (v2 - 11 > 5)) == 0 && v1->f0x170_64 != 0) {
        v3 = (void *)a1->f0x8_64;
        sub_141360630(v1);
        v4 = (struct s_142de1940_32 *)a1->f0x0_64;
        v5 = v4->f0x30_32;
        if (((uint32_t)28 >> (v5 & 0x1f)) & 1) {
            sub_1406e2d90(v4, 0);
            v1 = (struct s_142de1940_33 *)VCALL(v4, 81)(v4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return VCALL(v3, 41)(v3, a1->f0x0_64);
            }
        } else {
            v1 = (struct s_142de1940_33 *)(uint64_t)v5;
        }
    }
    return (uint64_t)v1;
}

void sub_142de19f0(struct s_142ddfa70_0 *a1, void *a2, struct s_142de19f0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3;
    void *v4;

    v1 = ((uint64_t)(sub_142ddfa70(a1)));
    if (v1 != 0) {
        v2 = *(uint128_t *)(v1 + 32);
        v3 = *(uint128_t *)(v1 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) goto L_b6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) goto L_b6;
    }
    v4 = (void *)a3->f0x20_64;
    if (v4 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v4)) + 48);
        *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(((char *)(v4)) + 64);
        return;
    }
    v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
L_b6:
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    return;
}

void sub_142de1a80(struct s_142ddfa70_0 *a1, void *a2)
{
    struct s_142de1a80_32 *v1;
    uint128_t v2;
    float v3, v4;

    v1 = (struct s_142de1a80_32 *)sub_142ddfa70(a1);
    if (v1 == NULL) {
        v2 = 0x3f8000003f000000;
    } else {
        v3 = v1->f0x4_f32;
        v4 = v1->f0x8_f32;
        v2 = v_shuffle32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), 0x3f000000, (uint128_t)as_u32(v3)), 0x3f80000000000000, 0, 5, 6, 7);
        if (v4 >= 0.0f) {
            v2 = v_shuffle32x4(v2, (uint128_t)as_u32(v4), 0, 4, 2, 3);
        }
    }
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    return;
}

int8_t sub_142de1af0(struct s_142de1af0_0 *a1, struct s_142de1af0_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v10;
    void *v7;
    uint128_t local_48;
    uint8_t local_38[12];

    if (a1->f0xc0_16 == 10) {
        return 1;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    v1 = *(uint32_u *)local_38;
    v2 = *(uint32_u *)&local_38[4];
    v3 = *(uint32_u *)&local_38[8];
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a2)) + 48))));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 80)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), v4)) & 7) != 0) {
        return 1;
    }
    v5 = a2->f0x64_32;
    if (v5 != a2->f0x60_32) {
        v6 = v5;
        v7 = (void *)a2->f0x68_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a2->f0x64_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a2->f0x68_64)), (uint64_t)v9 << 3);
        }
        v10 = a2->f0x68_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a2->f0x68_64 = (uint64_t)v7;
        a2->f0x60_32 = v8;
        v6 = a2->f0x64_32;
    }
    a2->f0x64_32 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    return 1;
}

int32_t sub_142de1bf0(uint32_t a1, void *a2, struct s_142de1bf0_2 *a3)
{
    uint8_t v1;
    struct s_142de1bf0_32 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v7;
    struct s_142de1bf0_33 *v8;

    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    if (a1 == 0) {
        return 0;
    }
    v4 = v3 & 0x1ffff;
    v5 = (uint64_t)a1 << 3;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v7 = 0;
    do {
        v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + v7)));
        if (v8 != NULL && v8->f0x10_32 == v6) {
            return 1;
        }
        v7 = v7 + 8;
    } while (v5 != v7);
    return 0;
}

void sub_142de1c70(void *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_141a0f640_0 *v3;
    struct s_142de1c70_32 *v4;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141a0f640_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_141a0f640(v3, 0, 1, 0, 0);
    return;
}

void *sub_142de1d00(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v4;
    uint128_t v2, v11, v12, v13;
    struct s_142de1d00_32 *v3;
    float v5, v14;
    struct s_142de1d00_33 *v6;
    uint32_t v7, v8, v9;
    void *v10;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = 0;
        v5 = 3.4028235e38f;
        v1 = 0;
        do {
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a1)) + (v4 << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = v6->f0x10_32;
            if (v7 == 0x1ffff) goto continue_b8;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
            v10 = (void *)v3->f0x0_64;
            if (v10 != NULL) {
                local_98 = *(uint128_t *)(((char *)(v10)) + v8 * v3->f0x8_32 + 112);
                sub_144dc3790(&local_98, &local_88);
                v11 = v_fsub32x4(v2, local_88);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v1 = v5 > v14 ? (uint64_t)v6 : v1;
                v5 = f32_min_x86(v14, v5);
            }
        continue_b8:
            v4 = v4 + 1;
        } while (a2 != v4);
    }
    return (void *)v1;
}

int32_t class_14637c510::sub_142de1e20()
{
    uint64_t rsi;
    struct s_142de1e20_32 *v1;
    uint32_t v2, v11, v14, v16;
    struct s_144e258f0_0 *v3;
    struct s_142de1e20_33 *v4;
    struct s_142de1e20_34 *v5;
    struct s_142de1e20_35 *v6;
    int16_t v7;
    void *v8, *v10, *v12, *v17;
    uint64_t v9, v13, v15, v18;

    v1 = (struct s_142de1e20_32 *)sub_142ddfa70(this);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x6c_32 == 0) {
        return v2;
    }
    v3 = (struct s_144e258f0_0 *)this->vt->vf71(this);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142de1e20_33 *)sub_144e258f0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142de1e20_34 *)v4->f0x170_64;
    v6 = (struct s_142de1e20_35 *)v4->f0x1a8_64;
    v7 = v6->f0x34_16;
    if (((v7 > 0) & ((v6 != NULL) & (v5 != NULL))) != 1) {
        return 0;
    }
    v8 = (void *)v6->f0x20_64;
    v9 = 0;
    do {
        v10 = ((char *)(v8)) + v9 * 112;
        if ((*(uint8_t *)v10 & 2) == 0) goto L_142de1f21;
        v11 = v1->f0x6c_32;
        if (v11 == 0) goto L_142de1f21;
        v12 = (void *)v1->f0x70_64;
        v13 = (uint64_t)v11 << 2;
        v14 = *(uint32_u *)(((char *)(v10)) + 8);
        v15 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + v15) != v14) goto continue_142de1edd;
            v16 = v5->f0x1b4_32;
            if (v16 == 0) break;
            v17 = (void *)v5->f0x1b8_64;
            v18 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
            for (;;) {
                if (v9 == *(uint16_u *)(((char *)(v17)) + 68)) {
                    if (*(uint16_u *)(((char *)(v17)) + 64) == 0xffff) goto L_142de1f21;
                    return v2;
                }
                if (v18 == 80) goto L_142de1f21;
                v17 = ((char *)(v17)) + 80;
                v18 = v18 - 80;
            }
        continue_142de1edd:
            v15 = v15 + 4;
        } while (v13 != v15);
    L_142de1f21:
        v9 = v9 + 1;
    } while (v9 != (uint16_t)v7);
    return 0;
}

void class_14637c510::sub_142de1f40()
{
    struct s_144e258f0_0 *v1;
    struct s_142de1f40_32 *v2;
    struct s_142de1f40_33 *v3;
    uint32_t v4;
    void *v5, *v8;
    uint64_t v6, v7, v10;
    uint16_t v9;

    v1 = (struct s_144e258f0_0 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142de1f40_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142de1f40_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1b4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x1b8_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        if (*(uint16_u *)(((char *)(v8)) + 64) == 0xffff) goto continue_142de1fb6;
        v9 = *(uint16_u *)(((char *)(v8)) + 68);
        if (v9 <= 31) {
            v10 = (uint64_t)this + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 296;
            *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
        }
    continue_142de1fb6:
        v7 = v7 + 80;
    } while (v6 != v7);
    return;
}

void class_14637c510::sub_142de1fd0(uint32_t a2, uint64_t x1)
{
    if (this->f0xc0_32 == a2) {
        return;
    }
    this->f0xc0_32 = a2;
    this->vt->vf55(this);
    if (a2 != 1) {
        sub_141a47c40(this);
    } else if (this->f0x1f8_8 == 0) {
        this->f0x1f8_8 = 1;
        *(uint8_t *)&g_14ab76d39 = 1;
    }
    this->sub_142de11b0();
    sub_1412482a0(((struct class_14637e0e0 *)(this))); return;
}

void sub_142de2040(struct s_142de2040_0 *a1)
{
    uint128_t v1;
    float v2;

    if (__builtin_expect(!!((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) == 0), 1)) {
        return;
    }
    v1 = sub_142de2350(((struct s_140959d90_33 *)(a1->f0x228_64)), a1->f0x294_32);
    if (as_f32((uint32_t)v1) > 0.0f && (a1->f0x3a4_8 != 1 || (v2 = a1->f0x39c_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v2))) > as_f32((uint32_t)v1)))) {
        sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 912)), v1); return;
    }
    return;
}

int8_t sub_142de20e0(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v10, v11, v14;
    struct s_142de20e0_34 *v3;
    uint32_t v4, v7, v8, v13, v16, v17;
    struct s_142de20e0_35 *v6;
    void *v9, *v18, *v19;
    struct s_142de20e0_32 *v12;
    struct s_142de20e0_33 *v15;
    uint128_t v20, v21, v22;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    if (a3 == 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v3 == NULL || (v3->f0x18_8 & 1) != 0) goto continue_142de2295;
            v4 = v3->f0x10_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_142de2295;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_142de2295;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_142de2295;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_142de2295;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v10 = ((uint64_t)(sub_144dd11e0(*(uint32_u *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 156))));
                if (__builtin_expect(!!(v10 != 0), 1)) {
                    return 1;
                }
            }
        continue_142de2295:
            v2 = v2 + 8;
            if (v1 == v2) {
                return 0;
            }
        }
    }
    v11 = 0;
    do {
        v12 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(a2)) + v11)));
        if (v12 == NULL || (v12->f0x18_8 & 1) != 0) goto continue_b12;
        v13 = v12->f0x10_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b12;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_b12;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b12;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_b12;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b12;
        v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
        v10 = ((uint64_t)(sub_144dd11e0(*(uint32_u *)(((char *)(v19)) + 156))));
        if (v10 != 0) {
            local_88 = *(uint128_t *)(((char *)(v19)) + 112);
            sub_144dc3790(&local_88, &local_78);
            v20 = v_fsub32x4(local_78, *(uint128_u *)v12);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.5f)) {
                return 1;
            }
        }
    continue_b12:
        v11 = v11 + 8;
    } while (v1 != v11);
    return 0;
}

void sub_142de22d0(struct s_145d10590_0 *a1, struct s_142de22d0_1 *a2)
{
    uint32_t v1;
    struct s_142de22d0_32 *v2;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct s_142de22d0_32 *)sub_141680e70(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x28b_8 == 0) {
        if (as_f32((uint32_t)sub_145d10590(a1, 1, 1, 1)) >= 95.0f) {
            if ((uint8_t)sub_142d58f60(a2) != 0) {
                v2->f0x28b_8 = 1;
            }
        }
    }
    return;
}

float sub_142de2350(struct s_142de2350_0 *a1, uint32_t a2)
{
    float v1;
    struct s_142de2350_32 *v2;

    if (a1 != NULL) {
        v1 = a1->f0xc_f32;
        if (v1 >= 0.0f) {
            return v1;
        }
    }
    v2 = (struct s_142de2350_32 *)sub_140698610(a2);
    if (v2 == NULL) {
        return -1.0f;
    }
    return as_f32(v2->f0xc_32);
}

void sub_142de2390(struct s_142de2390_0 *a1, struct s_1419cec70_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419cec70(((struct s_1401b13b0_0 *)(a1->f0x0_64)), a2, ((void *)(a1->f0x8_64))); return;
}

int32_t sub_142de23b0(struct s_142de23b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 11)   != 0) {
        v2 = a1->f0xb0_32;
        if (v2 != 0) {
            if ((uint8_t)sub_1400fce80(v2) != 0) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int8_t sub_142de23f0(struct s_142ddfa70_0 *a1, uint64_t a2)
{
    struct s_142de23f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    void *v4, *v7;
    uint64_t v6;
    uint32_t local_1c;

    v1 = (struct s_142de23f0_32 *)sub_142ddfa70(a1);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x6c_32 == 0) {
        return v2;
    }
    sub_140302820(&local_1c, a2);
    v3 = local_1c;
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = (void *)v1->f0x70_64;
        v5 = v1->f0x6c_32;
        v6 = (uint64_t)v5 << 2;
        v7 = ((char *)(v4)) + v6;
        if (v5 == 0) {
            return v4 != v7;
        }
        do {
            if (*(uint32_u *)v4 == v3) {
                return v4 != v7;
            }
            v4 = ((char *)(v4)) + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
        v4 = v7;
        v2 = v4 != v7;
    }
    return v2;
}

uint64_t sub_142de2460(struct s_142de2460_0 *a1)
{
    struct s_142de2460_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v6;
    struct s_142de2460_33 *v8;
    struct s_142de2460_34 *v9;

    v1 = (struct s_142de2460_32 *)sub_142ddfa70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x5c_32;
        if (v2 != 0) {
            v3 = sub_142de0930(((struct class_14637d720 *)(a1->f0x10_64)));
            v4 = v1->f0x60_64;
            v5 = 0;
            v6 = (uint64_t)v2 << 3;
            do {
                v5 = (uint32_t)v3 > *(uint32_u *)v4 ? v4 : v5;
                v4 = v4 + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
            if (v5 != 0) {
                return *(uint32_u *)(v5 + 4);
            }
        }
        v7 = v1->f0x50_32;
        if (v7 != 0) {
            return v7;
        }
    }
    v8 = (struct s_142de2460_33 *)VCALL(a1, 71)(a1);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_142de2460_34 *)v8->f0x20_64;
    if (v9 == NULL) {
        return 0;
    }
    return f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)((uint128_t)as_u32(v9->f0x40_f32 - v9->f0x30_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))));
}

void sub_142de2500(uint32_t a1, void *a2, struct s_142de2500_2 *a3)
{
    a3->f0x0_32 = a1;
    a3->f0x4_32 = (uint32_t)sub_141a6efe0(a1, a2);
    a3->f0x8_32 = (uint32_t)sub_142de2530(a1, a2);
    return;
}

int32_t sub_142de2530(uint32_t a1, void *a2)
{
    uint32_t v1, v5, v8, v9;
    uint64_t v2, v3, v6;
    struct s_142de2530_32 *v4;
    struct s_142de2530_33 *v7;
    void *v10;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (v4 == NULL || (v4->f0x18_8 & 1) != 0) goto continue_b10;
            v5 = v4->f0x10_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b10;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b10;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b10;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b10;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v1 = v1 + 1 - (sub_144dd11e0(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156)) == 0);
            }
        continue_b10:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}

void sub_142de2600(struct s_142de2600_0 *a1)
{
    uint64_t v1, v5, v6, v9, v27, v28, v31, v32, v35, v36, v37, v39, v45, v48, v53, v62, v67, v70, v78,
        v87, v89, v98, v105, v106, v107, v108, v111, v117, v118;
    uint128_t v2;
    uint32_t v3, v8, v11, v12, v17, v18, v19, v20, v22, v23, v24, v25, v26, v41, v44, v47, v50, v51, v60,
        v66, v69, v72, v82, v85, v88, v91, v102, v103, v110, v113, v115, v116;
    void *v4, *v13, *v14, *v15, *v21, *v29, *v30, *v34, *v38, *v46, *v49, *v52, *v80, *v112;
    struct s_142de2600_32 *v7;
    struct s_142de2600_33 *v10;
    struct s_142de2600_34 *v16;
    uint16_t v33;
    struct s_142de2600_35 *v40;
    int8_t v42, v68, v71, v76, v86, v90, v96;
    struct s_142de2600_36 *v43;
    struct s_142de2600_37 *v54;
    struct s_1410ea530_1 *v55;
    struct s_142de2600_38 *v56;
    bool v57, v109;
    struct s_142de2600_40 *v58;
    struct s_142de2600_39 *v59;
    struct s_140d24360_0 *v61;
    v256_t v63, v64, v65, v73, v74, v75, v77, v79, v83, v84, v92, v93, v94, v95, v97, v99;
    struct class_1464a8b10 *v81;
    struct s_141a289f0_2 *v100;
    struct s_142de2600_41 *v101;
    struct s_142de2600_42 *v104;
    struct s_142de2600_43 *v114;
    uint8_t local_1aaa;
    uint8_t local_1aa9[9];
    uint8_t local_1aa0[28];
    uint8_t local_1a80[8];
    uint128_t local_1a78;
    uint8_t local_1a68[64];
    uint8_t local_1a28[64];
    uint8_t local_19e8[12];
    uint8_t local_19d8[68];
    uint8_t local_1988[396];
    uint8_t local_17f8[68];
    uint8_t local_17a8[16];
    uint8_t local_1798[68];
    uint8_t local_1748[396];
    uint8_t local_15b8[92];
    uint8_t local_1558[68];
    uint8_t local_1508[396];
    uint8_t local_1378[88];
    uint8_t local_1318[4800];

    __chkstk();
    if (a1->f0x1f8_8 != 1) {
        return;
    }
    a1->f0x1f8_8 = 0;
    if ((uint8_t)sub_142de23b0(((struct s_142dde240_36 *)(a1->f0x18_64))) == 0) {
        return;
    }
    VCALL(a1, 20)(a1, local_1a28);
    *(uint64_u *)&local_1378[80] = 100;
    v1 = ((uint64_t)(sub_142ddfa70(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = *(uint128_t *)(v1 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    }
    v3 = a1->f0x11c_32;
    *(ptr_u *)&local_1aa9[1] = a1;
    if (v3 != 0) {
        v4 = (void *)a1->f0x120_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b25;
            v8 = v7->f0x10_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_b25;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_b25;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b25;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) goto continue_b25;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b25;
            v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
            if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v14)) + 48) & 0x1f)) & 1)) goto continue_b25;
            sub_140d0f070(((struct s_1400016d0_33 *)(v14)), 1, 0xffffffff);
            sub_1435d5290(((struct s_1400016d0_33 *)(v14)), 2);
            v15 = ((char *)(v14)) + 156;
            v16 = (struct s_142de2600_34 *)sub_140a0aa60(*(uint32_u *)v15);
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v14)), *(uint16_u *)(((char *)(v14)) + 192), 34, 1, 1, 1, 1, 5);
                v16 = (struct s_142de2600_34 *)sub_140a0aa60(*(uint32_u *)v15);
                if (v16 == NULL) goto L_142de2824;
            }
            v16->f0x126_8 = v16->f0x126_8 | 0x20;
            v17 = v16->f0x180_32;
            if ((v17 >> 10) & 1) {
                v18 = v17;
            } else {
                v19 = v17 | 0x400;
                v16->f0x180_32 = v19;
                if ((v16->f0x198_64 | v16->f0x188_64) == 0) {
                    v18 = v19;
                } else {
                    ((fn_t)v16->f0x1a0_64)(((char *)((void *)v16)) + 392, 10);
                    v18 = v16->f0x180_32;
                }
            }
            if (!((v18 >> 12) & 1)) {
                v16->f0x180_32 = v18 | 0x1000;
                if ((v16->f0x198_64 | v16->f0x188_64) != 0) {
                    ((fn_t)v16->f0x1a0_64)(((char *)((void *)v16)) + 392, 12);
                }
            }
            if (v16->f0x208_32 != 0x47e2c1f5) {
                v16->f0x208_32 = 0x47e2c1f5;
            }
        L_142de2824:
            v20 = *(uint32_u *)&local_1378[84];
            *(uint32_u *)&local_1378[84] = v20 + 1;
            *(uint128_t *)local_17a8 = v2;
            sub_142ddde40(((struct s_142ddde40_0 *)(local_1318 + (uint64_t)v20 * 48)), local_1a28, ((struct s_142ddde40_2 *)(v14)), local_17a8);
            v21 = (void *)sub_1450bb780(*(uint32_u *)v15);
            a1 = ((struct class_14637c510 *)(*(ptr_u *)&local_1aa9[1]));
            if (v21 != NULL) {
                VCALL(v21, 59)(v21, 0, 0, 0);
            }
        continue_b25:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v22 = *(uint32_u *)&local_1378[84];
    if (v22 == 0) {
        return;
    }
    v23 = (uint32_t)sub_142de2460(a1);
    if (v23 == 0) {
        return;
    }
    v24 = v23 < v22 ? v23 : v22;
    v25 = v24 < 10 ? v24 : 10;
    sub_141a47c40(a1);
    v26 = a1->f0x14c_32;
    if (v26 >= v25) {
        if (v26 > v25) {
            v27 = (uint64_t)v26 << 4;
            v28 = (uint64_t)v25 << 4;
            do {
                v29 = ((char *)((void *)a1)) + v28;
                *(uint32_u *)(((char *)(v29)) + 340) = 0;
                v30 = ((char *)(v29)) + 344;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v29)) + 336) = 0;
                *(uint64_u *)v30 = 0;
                v28 = v28 + 16;
            } while (v27 != v28);
        }
    } else {
        v32 = (uint64_t)v26 << 4;
        memset(((char *)((void *)a1)) + v32 + 336, 0, (v25 << 4) - v32);
    }
    a1->f0x14c_32 = v25;
    *(uint64_u *)local_1aa0 = 0;
    *(uint32_u *)&local_1aa0[8] = 0;
    *(uint64_u *)&local_1aa0[16] = 0;
    *(uint32_u *)&local_1aa0[24] = 0;
    sub_144e523e0(local_1a80, 42);
    sub_142de3100(local_1318, *(uint32_u *)&local_1378[84], v25, ((uint64_t)(local_1a80)), ((uint64_t)(local_1aa0)));
    v33 = *(uint16_u *)&local_1aa0[24];
    if (v33 != 0) {
        v34 = *(ptr_u *)&local_1aa0[16];
        v35 = (uint32_t)v33 << 3;
        v36 = *(uint64_u *)&local_1aa9[1] + 336;
        v37 = 0;
        do {
            v38 = ((char *)(v34)) + v37;
            v39 = *(uint32_u *)(((char *)(v38)) + 4);
            v40 = ((struct s_14003d350_38 *)(*(ptr_u *)(local_1318 + (uint64_t)*(uint32_u *)v38 * 48 + 24)));
            if (v40 == NULL) {
                v41 = 0x1ffff;
            } else {
                v42 = v40->f0x30_8;
                v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
                v44 = (uint32_t)(((uint64_t)v40 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                v41 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
            }
            v45 = (v39 << 4) + v36;
            v46 = (void *)(v45 + 4);
            v47 = *(uint32_u *)v46;
            if (v47 != *(uint32_u *)v45) {
                v48 = v47;
                v49 = *(ptr_u *)(v45 + 8);
            } else {
                v50 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                v51 = *(uint32_u *)v46;
                if (__builtin_expect(!!(v51 != 0), 1)) {
                    memcpy(v49, ((void *)(*(uint64_u *)(v45 + 8))), (uint64_t)v51 << 2);
                }
                v52 = (void *)(v45 + 8);
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(ptr_u *)v52 = v49;
                *(uint32_u *)v45 = v50;
                v48 = *(uint32_u *)v46;
            }
            v37 = v37 + 8;
            *(uint32_u *)v46 = v48 + 1;
            *(uint32_u *)(((char *)(v49)) + ((uint64_t)(uint32_t)v48 << 2)) = v41;
        } while (v35 != v37);
    }
    v54 = ((struct class_14637c510 *)(*(ptr_u *)&local_1aa9[1]));
    v54->f0x1f0_32 = 0;
    sub_142de00f0(v54);
    v55 = (struct s_1410ea530_1 *)VCALL(v54, 71)(v54);
    if (v55 != NULL) {
        v56 = (struct s_142de2600_38 *)sub_142ddfa70(v54);
        sub_145071840(((struct s_1400ff690_0 *)(local_1a68)));
        local_1a78 = 0;
        sub_1410ea530(((struct s_1400ff690_0 *)(local_1a68)), v55, 0xfcacfc25, &local_1a78);
        sub_140d23550(((struct s_140d23550_0 *)(local_19e8)));
        v57 = v56 == NULL;
        if (v57 || v56->f0x78_8 != 1) {
            v58 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
            *(uint64_u *)&local_1988[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v58->f0x238_64)), v58->f0x240_16, 0x7a08ded8)));
            *(uint64_u *)&local_19e8[4] = 0x200000002;
            *(uint32_u *)&local_1988[80] = 0x7054b88f;
            if (v57) goto L_b57;
        } else {
            v59 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
            *(uint64_u *)&local_1988[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v59->f0x238_64)), v59->f0x240_16, 0xe83d0054)));
            *(uint64_u *)&local_19e8[4] = 0x200000002;
            *(uint32_u *)&local_1988[80] = 0x7054b88f;
        }
        v60 = v56->f0x0_32;
        if (v60 != 0) {
            *(uint32_u *)&local_1988[80] = v60;
        }
    L_b57:
        v61 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint8_t *)&local_19e8[2] = *(uint8_t *)&local_19e8[2] | 2;
        v62 = *(uint64_u *)local_19e8;
        *(uint32_u *)&local_15b8[88] = *(uint32_u *)&local_19e8[8];
        *(uint64_u *)&local_15b8[80] = v62;
        sub_145072400(((struct s_1400ff690_0 *)(local_1558)), ((struct s_1404e9720_34 *)(local_19d8)));
        *(uint32_u *)&local_1558[64] = *(uint32_u *)&local_19d8[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_1508)), ((struct s_1404e9720_34 *)(local_1988)));
        v63 = *(v256_u *)&local_1988[96];
        v64 = *(v256_u *)&local_1988[116];
        v65 = *(v256_u *)&local_1988[152];
        v66 = *(uint32_u *)&local_1988[184];
        v67 = *(uint64_u *)&local_1988[192];
        v68 = *(uint8_t *)&local_1988[200];
        v69 = *(uint32_u *)&local_1988[240];
        v70 = *(uint64_u *)&local_1988[248];
        v71 = *(uint8_t *)&local_1988[256];
        v72 = *(uint32_u *)&local_1988[296];
        *(v256_u *)&local_1508[64] = *(v256_u *)&local_1988[64];
        v73 = *(v256_u *)&local_1988[208];
        *(v256_u *)&local_1508[96] = v63;
        *(v256_u *)&local_1508[116] = v64;
        *(v256_u *)&local_1508[152] = v65;
        *(uint32_u *)&local_1508[184] = v66;
        *(uint8_t *)&local_1508[200] = v68;
        *(uint64_u *)&local_1508[192] = v67;
        v74 = *(v256_u *)&local_1988[352];
        v75 = *(v256_u *)&local_1988[364];
        v76 = *(uint8_t *)&local_1988[312];
        *(v256_u *)&local_1508[208] = v73;
        v77 = *(v256_u *)&local_1988[264];
        *(uint32_u *)&local_1508[240] = v69;
        *(uint64_u *)&local_1508[248] = v70;
        *(uint8_t *)&local_1508[256] = v71;
        v78 = *(uint64_u *)&local_1988[304];
        *(v256_u *)&local_1508[264] = v77;
        v79 = *(v256_u *)&local_1988[320];
        *(uint32_u *)&local_1508[296] = v72;
        *(uint64_u *)&local_1508[304] = v78;
        *(uint8_t *)&local_1508[312] = v76;
        *(v256_u *)&local_1508[352] = v74;
        *(v256_u *)&local_1508[364] = v75;
        *(v256_u *)&local_1508[320] = v79;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_1378, local_17f8, (uint8_t)v72);
        v80 = ((char *)((void *)v61)) + 0x40188;
        *(uint32_u *)&local_1378[64] = *(uint32_u *)&local_17f8[64];
        sub_140004b40(((struct s_140004b40_0 *)(v80)));
        *(uint8_t *)local_1aa9 = 0;
        local_1aaa = 0;
        v81 = (struct class_1464a8b10 *)sub_140d22bb0(((struct s_140040480_0 *)(v61)), 0xcbea2bf0, ((struct s_1404e9720_34 *)(local_1a68)), local_1aa9, ((uint64_t)(&local_1aaa)));
        if (local_1aaa == 1) {
            v82 = *(uint32_u *)&local_15b8[88];
            *(uint64_u *)local_17a8 = *(uint64_u *)&local_15b8[80];
            *(uint32_u *)&local_17a8[8] = v82;
            sub_145072400(((struct s_1400ff690_0 *)(local_1798)), ((struct s_1404e9720_34 *)(local_1558)));
            *(uint32_u *)&local_1798[64] = *(uint32_u *)&local_1558[64];
            sub_145072400(((struct s_1400ff690_0 *)(local_1748)), ((struct s_1404e9720_34 *)(local_1508)));
            v83 = *(v256_u *)&local_1508[116];
            v84 = *(v256_u *)&local_1508[96];
            v85 = *(uint32_u *)&local_1508[184];
            v86 = *(uint8_t *)&local_1508[200];
            v87 = *(uint64_u *)&local_1508[192];
            v88 = *(uint32_u *)&local_1508[240];
            v89 = *(uint64_u *)&local_1508[248];
            v90 = *(uint8_t *)&local_1508[256];
            v91 = *(uint32_u *)&local_1508[296];
            *(v256_u *)&local_1748[64] = *(v256_u *)&local_1508[64];
            v92 = *(v256_u *)&local_1508[152];
            *(v256_u *)&local_1748[116] = v83;
            *(v256_u *)&local_1748[96] = v84;
            v93 = *(v256_u *)&local_1508[352];
            v94 = *(v256_u *)&local_1508[364];
            *(v256_u *)&local_1748[152] = v92;
            v95 = *(v256_u *)&local_1508[208];
            *(uint32_u *)&local_1748[184] = v85;
            *(uint8_t *)&local_1748[200] = v86;
            *(uint64_u *)&local_1748[192] = v87;
            v96 = *(uint8_t *)&local_1508[312];
            *(v256_u *)&local_1748[208] = v95;
            v97 = *(v256_u *)&local_1508[264];
            *(uint32_u *)&local_1748[240] = v88;
            *(uint8_t *)&local_1748[256] = v90;
            *(uint64_u *)&local_1748[248] = v89;
            v98 = *(uint64_u *)&local_1508[304];
            *(v256_u *)&local_1748[264] = v97;
            v99 = *(v256_u *)&local_1508[320];
            *(uint32_u *)&local_1748[296] = v91;
            *(uint8_t *)&local_1748[312] = v96;
            *(uint64_u *)&local_1748[304] = v98;
            *(v256_u *)&local_1748[364] = v94;
            *(v256_u *)&local_1748[352] = v93;
            *(v256_u *)&local_1748[320] = v99;
            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_15b8, local_1378, (uint8_t)v91);
            *(uint32_u *)&local_15b8[64] = *(uint32_u *)&local_1378[64];
            v100 = (struct s_141a289f0_2 *)sub_140417e10(0xcbea2bf0);
            v101 = ((struct s_140231120_60 *)(*(ptr_u *)&local_1aa9[1]));
            if (v100 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v80)));
                v102 = 0x1ffff;
                v101->f0x140_32 = v102;
                goto L_b73;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(240)   != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v80)));
                v103 = 0x1ffff;
                v101->f0x140_32 = v103;
                goto L_b73;
            }
            v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v105 = v104->f0x20_64;
            for (;;) {
                if ((uint32_t)v105 == 0x1fffe) break;
                v106 = (uint64_t)(uint32_t)v105 << 2;
                v107 = (*(uint32_u *)(v104->f0x28_64 + v106) & 0x1ffff) | (v105 & 0xffffffff00000000);
                v108 = atomic_cas64((uint64_t)&v104->f0x20_64, v105, v107);
                v109 = v105 == v108;
                if (__builtin_expect(!!(v105 == v108), 0)) {
                    v110 = atomic_add32((uint64_t)&v104->f0x10_32, 1);
                    v111 = v104->f0x28_64 + v106;
                    *(uint32_u *)v111 = *(uint32_u *)v111 | v104->f0x30_32;
                    v112 = (void *)v104->f0x0_64;
                    if (v112 == NULL) break;
                    v81 = ((struct class_1464a8b10 *)(((char *)(v112)) + v104->f0x8_32 * (uint32_t)v105));
                    if (v104->f0x18_64 != 0) {
                        sub_14004c030(v104, v81);
                    }
                    ((struct class_1464a8b10 *)(v81))->ctor(v100, ((struct s_1404e9720_34 *)(local_1a68)), ((uint64_t)(local_17a8)), ((uint64_t)(v101)));
                    goto L_b68;
                }
                v105 = v109 ? v105 : v108;
            }
            __trap("bp");
        }
        v101 = ((struct s_140231120_60 *)(*(ptr_u *)&local_1aa9[1]));
    L_b68:
        if (v81 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v80)));
            v113 = 0x1ffff;
            v101->f0x140_32 = v113;
        } else {
            sub_1454ba4b0(v61, ((struct class_1464de9c0 *)(v81)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_1aa9, local_1aaa);
            sub_144d9dab0(((struct s_140004b40_0 *)(v80)));
            v114 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
            v115 = (uint32_t)(((uint64_t)v81 - v114->f0x0_64) / v114->f0x8_32) & 0x1ffff;
            v116 = (*(uint32_u *)(v114->f0x28_64 + ((uint64_t)v115 << 2)) & 0xfffe0000) | v115;
            v101->f0x140_32 = v116;
        }
    }
L_b73:
    if (*(uint16_u *)&local_1aa0[26] != 0) {
        v117 = *(uint64_u *)&local_1aa0[16];
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
    }
    if (*(uint16_u *)&local_1aa0[10] != 0) {
        v118 = *(uint64_u *)local_1aa0;
        if (v118 != 0) {
            sub_144d9c130(v118);
        }
    }
    return;
}

void sub_142de3100(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v6, v7, v8, v10, v13, v14, v16, v17, v21, v22, v28, v30, v48, v56, v60, v61, v65,
        v66, v67, v71, v75, v84, v86, v88, v89, v93, v107, v109, v114, v115, v120, v122, v123, v130, v132,
        v134, v137, v142, v146, v148, v150, v151, v155, v156, v157, v158, v160, v164, v167, v181, v183,
        v187, v191, v224, v226, v227, v229, v231, v233;
    struct s_142de3100_32 *v2;
    uint32_t v3, v4, v11, v25, v77, v82, v83, v133, v140, v145, v147, v166, v179, v217, v221, v225, v228,
        v232;
    void *v9, *v18, *v19, *v20, *v26, *v31, *v33, *v76, *v87, *v90, *v91, *v95, *v131, *v138, *v143, *v149,
        *v152, *v154, *v159, *v161, *v180, *v184, *v185, *v186, *v192, *v194, *v195, *v203, *v204, *v220,
        *v223, *v230, *v234;
    uint64_t v12, v23, v24, v46;
    struct s_142de3100_33 *v15;
    v256_t v27, v51, v52, v54, v62, v64, v68, v69, v70, v72, v73, v81, v116, v117, v119, v124, v125, v126,
        v127, v128, v153, v196, v211;
    float v29, v32, v38, v45, v49, v74, v80, v85, v92, v94, v100, v106, v129, v135, v136, v139, v141,
        v144, v163, v172, v190, v193, v197, v209;
    uint128_t v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v47, v50, v53, v55, v57, v58, v59, v63,
        v79, v96, v97, v98, v99, v101, v102, v103, v104, v105, v108, v110, v111, v112, v113, v118, v121,
        v162, v165, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v188, v189, v198, v199,
        v200, v201, v202, v205, v206, v207, v208, v210, v212, v213, v214, v215;
    uint8_t v78, v182, v216;
    uint16_t v218, v219, v222;
    uint8_t local_1c8[64];
    uint8_t local_188[160];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint64_u *)&local_188[112] = a4;
    v1 = (uint32_t)a3;
    v2 = (struct s_142de3100_32 *)a5;
    v2->f0x8_16 = 0;
    if (__builtin_expect(!!(v2->f0xa_16 >= (uint32_t)a3), 0)) {
        v3 = a3;
        v4 = a2;
    } else {
        v5 = v2->f0x0_64;
        *(uint32_u *)&local_188[144] = a3;
        *(uint32_u *)&local_188[156] = a2;
        *(uint64_u *)&local_188[64] = v5;
        v6 = (v1 << 4) + (v1 << 5);
        v7 = sub_144d9c140(16, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)local_1c8 = 0x3f800000;
                *(uint64_u *)&local_1c8[8] = 0;
                *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1c8[24] = 0;
                *(uint64_u *)&local_1c8[32] = 0;
                *(uint64_u *)&local_1c8[40] = 0x3f800000;
                *(uint64_u *)local_188 = 0x3f8000003f800000;
                *(uint64_u *)&local_188[8] = 0x3f8000003f800000;
                *(uint128_t *)&local_1c8[48] = 0;
                sub_142ddde40(((struct s_142ddde40_0 *)(v9)), local_1c8, 0, local_188);
            }
            v8 = v8 + 48;
        } while (v6 != v8);
        v10 = *(uint64_u *)&local_188[64];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = *(uint32_u *)&local_188[144];
        v4 = *(uint32_u *)&local_188[156];
        v2->f0xa_16 = v11;
        v2->f0x0_64 = v7;
        v3 = v11;
    }
    v2->f0x8_16 = v3;
    v2->f0x18_16 = 0;
    v12 = (int32_t)v4;
    *(uint32_u *)&local_188[144] = v3;
    if (v2->f0x1a_16 < v4) {
        v13 = v2->f0x10_64;
        v14 = sub_144d9c140(4, v12 << 3);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v3 = *(uint32_u *)&local_188[144];
        v2->f0x1a_16 = v4;
        v2->f0x10_64 = v14;
    }
    v2->f0x18_16 = v4;
    if (v3 > v4) {
        return;
    }
    v15 = (struct s_142de3100_33 *)v2->f0x0_64;
    v16 = (v1 << 4) + (v1 << 5);
    *(uint64_u *)&local_188[56] = v16;
    __chkstk();
    v17 = (uint64_t)local_1c8 - v16;
    *(uint64_u *)&local_188[104] = v17;
    v18 = (void *)sub_144d9c140(4, v12 << 3);
    v19 = (void *)sub_144d9c140(4, v1 << 2);
    v20 = *(ptr_u *)&local_188[112];
    v21 = *(uint64_u *)v20;
    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)v20 = v22;
    v23 = (uint32_t)v22 & 0x7fffffff;
    v24 = v23 / v12;
    if ((int32_t)v24 != v24) __trap("de");
    v25 = v23 % v12;
    *(uint32_u *)v19 = v25;
    *(uint32_u *)&local_188[156] = v4;
    v26 = ((char *)(a1)) + (uint64_t)v25 * 48;
    v27 = *(v256_u *)v26;
    v28 = v4 + (v4 == 0);
    *(v256_u *)&v15->f0x10_32 = *(v256_u *)(((char *)(v26)) + 16);
    *(v256_u *)v15 = v27;
    v29 = v15->f0x10_f32;
    v30 = 0;
    v31 = ((char *)(a1)) + 16;
    v32 = 0.0f;
    do {
        v33 = ((char *)(v18)) + (v30 << 3);
        *(uint32_u *)v33 = 0x7f7fffff;
        *(uint32_u *)(((char *)(v33)) + 4) = v30;
        v34 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v31)) - 16), *(uint128_u *)v15), *(uint128_u *)(((char *)((void *)v15)) + 32));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32(rsqrtss((uint32_t)v37));
        v39 = insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32);
        v40 = insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39) - (v29 + *(float_u *)v31), 0.0f)), 0, 32);
        v41 = v_shuffle32x4(v40, v40, 0, -1, -1, 4);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        if (!(3.4028235e38f > as_f32((uint32_t)v44))) {
            v45 = 3.4028235e38f;
        } else {
            *(uint32_u *)v33 = v44;
            v45 = as_f32((uint32_t)v44);
        }
        v32 = v45 + v32;
        v30 = v30 + 1;
        v31 = ((char *)(v31)) + 48;
    } while (v28 != v30);
    v46 = *(uint32_u *)&local_188[156];
    if (!(v32 > 1.1920929e-7f)) {
        v47 = v_eq32x4(v44, v44);
        v48 = (v28 + 7) >> 3 << 6;
        v49 = 1.0f / (float)v46;
        v50 = insert128(0x3f800000, as_u32(v49), 0, 32);
        v51 = zext256_64(v28 - 1);
        v52 = v_shuffle64x4(v51, v51, 0, 0, 0, 0);
        v53 = trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000);
        v54 = xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v55 = u128(0x1, 0x0);
        v56 = 0;
        v57 = u128(0x3, 0x2);
        v58 = u128(0x5, 0x4);
        v59 = u128(0x7, 0x6);
        do {
            v60 = v_truncsats32to16x4(v_sgt64x2(v55 ^ u128(0x8000000000000000, 0x8000000000000000), v53));
            v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ v47);
            if (((uint8_t)v61 & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56) = v49;
            }
            if (((uint8_t)(v61 >> 16) & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 8) = v49;
            }
            v62 = concat256_128(v57, v55);
            v63 = v_truncsats32to16x8(zext256_128(v50));
            v64 = concat256_128(v63, v_truncsats32to16x8(v_sgt64x4(xor256(v62, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
            v65 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128) ^ v47);
            if (((uint8_t)v65 & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 16) = v49;
            }
            if (((uint8_t)(v65 >> 16) & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 24) = v49;
            }
            v66 = v_truncsats32to16x4(v_sgt64x2(v58 ^ u128(0x8000000000000000, 0x8000000000000000), v53));
            v67 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ v47);
            if (((uint8_t)(v67 >> 32) & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 32) = v49;
            }
            if (((uint8_t)(v67 >> 48) & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 40) = v49;
            }
            v68 = concat256_128(v59, v58);
            v69 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54);
            v70 = concat256_128(v_truncsats32to16x8(v69), v63);
            v71 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128) ^ v47);
            xmm14 = ((uint128_t)v71 << 64) | v71;
            if (((uint8_t)(v71 >> 32) & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 48) = v49;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v47) >> 48) & 1) != 0) {
                *(float_u *)(((char *)(v18)) + v56 + 56) = v49;
            }
            v72 = v_add64x4(v62, v256(0x8, 0x8, 0x8, 0x8));
            v73 = v_add64x4(v68, v256(0x8, 0x8, 0x8, 0x8));
            v56 = v56 + 64;
            v55 = trunc128_256(v72);
            v57 = extract128_256(v72, 128);
            v58 = trunc128_256(v73);
            v59 = extract128_256(v73, 128);
        } while (v48 != v56);
    } else {
        v74 = 1.0f / v32;
        v75 = 0;
        do {
            v76 = ((char *)(v18)) + (v75 << 3);
            *(float_u *)v76 = v74 * *(float_u *)v76;
            v75 = v75 + 1;
        } while (v28 != v75);
    }
    v77 = *(uint32_u *)&local_188[144];
    *(ptr_u *)&local_188[120] = v18;
    if (v77 < 2) {
        *(ptr_u *)&local_188[136] = v19;
        v78 = 0;
    } else {
        v79 = v_eq32x4(xmm14, xmm14);
        *(uint64_u *)&local_188[40] = *(uint16_u *)&local_188[156];
        v80 = 1.0f / (float)v46;
        v81 = zext256_64(v28 - 1);
        *(v256_u *)&local_188[64] = v_shuffle64x4(v81, v81, 0, 0, 0, 0);
        *(uint64_u *)&local_188[48] = (v28 + 7) >> 3 << 6;
        *(uint64_u *)&local_188[32] = v17;
        v82 = v77;
        v83 = 1;
        v84 = 1;
        do {
            *(uint64_u *)&local_188[96] = v84;
            if ((uint16_t)v83 == 0) {
                v85 = 0.0f;
                v86 = 0;
                do {
                    v85 = 3.4028235e38f + v85;
                    v87 = ((char *)(v18)) + (v86 << 3);
                    *(uint32_u *)v87 = 0x7f7fffff;
                    *(uint32_u *)(((char *)(v87)) + 4) = v86;
                    v86 = v86 + 1;
                } while (v28 != v86);
            } else {
                v88 = (uint64_t)((uint32_t)(uint16_t)v83 << 4) * 3;
                v89 = 0;
                v85 = 0.0f;
                do {
                    v90 = ((char *)(v18)) + (v89 << 3);
                    *(uint32_u *)v90 = 0x7f7fffff;
                    *(uint32_u *)(((char *)(v90)) + 4) = v89;
                    v91 = ((char *)(a1)) + v89 * 48;
                    v92 = *(float_u *)(((char *)(v91)) + 16);
                    v93 = 0;
                    v94 = 3.4028235e38f;
                    do {
                        v95 = ((char *)((void *)v15)) + v93;
                        v96 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v91, *(uint128_u *)v95), *(uint128_u *)(((char *)(v95)) + 32));
                        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                        v100 = as_f32(rsqrtss((uint32_t)v99));
                        v101 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v99)), 0, 32) & insert128(v99, as_u32(f32_fma(f32_fma(-0.5f, v100 * v100 * as_f32((uint32_t)v99), 0.5f), v100, v100) * as_f32((uint32_t)v99)), 0, 32);
                        v102 = insert128(v101, as_u32(f32_max_x86(as_f32((uint32_t)v101) - (v92 + *(float_u *)(((char *)(v95)) + 16)), 0.0f)), 0, 32);
                        v103 = v_shuffle32x4(v102, v102, 0, -1, -1, 4);
                        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
                        if (v94 > v106) {
                            *(float_u *)v90 = v106;
                            v94 = v106;
                        }
                        v93 = v93 + 48;
                    } while (v88 != v93);
                    v85 = v94 + v85;
                    v89 = v89 + 1;
                } while (v89 != v28);
            }
            *(ptr_u *)&local_188[136] = v19;
            *(uint32_u *)&local_188[132] = v83;
            if (!(v85 > 1.1920929e-7f)) {
                v107 = *(uint64_u *)&local_188[48];
                v108 = u128(0x1, 0x0);
                v109 = 0;
                v110 = u128(0x3, 0x2);
                v111 = u128(0x5, 0x4);
                v112 = u128(0x7, 0x6);
                do {
                    v113 = v108 ^ u128(0x8000000000000000, 0x8000000000000000);
                    v114 = v_truncsats32to16x4(v_sgt64x2(v113, *(uint128_u *)&local_188[64] ^ u128(0x8000000000000000, 0x8000000000000000)));
                    if (((uint8_t)v_truncsats32to16x4(v79 ^ (((uint128_t)v114 << 64) | v114)) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109) = v80;
                    }
                    v115 = v_truncsats32to16x4(v_sgt64x2(v113, *(uint128_u *)&local_188[64] ^ u128(0x8000000000000000, 0x8000000000000000)));
                    if (((uint8_t)(v_truncsats32to16x4(v79 ^ (((uint128_t)v115 << 64) | v115)) >> 16) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 8) = v80;
                    }
                    v116 = xor256(*(v256_u *)&local_188[64], v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v117 = concat256_128(v110, v108);
                    v118 = v_truncsats32to16x8(v117);
                    v119 = concat256_128(v118, v_truncsats32to16x8(v_sgt64x4(xor256(v117, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)));
                    v120 = v_truncsats32to16x4(v79 ^ extract128_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128));
                    if (((uint8_t)v120 & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 16) = v80;
                    }
                    if (((uint8_t)(v120 >> 16) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 24) = v80;
                    }
                    v121 = v111 ^ u128(0x8000000000000000, 0x8000000000000000);
                    v122 = v_truncsats32to16x4(v_sgt64x2(v121, *(uint128_u *)&local_188[64] ^ u128(0x8000000000000000, 0x8000000000000000)));
                    if (((uint8_t)(v_truncsats32to16x4(v79 ^ (((uint128_t)v122 << 64) | v122)) >> 32) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 32) = v80;
                    }
                    v123 = v_truncsats32to16x4(v_sgt64x2(v121, *(uint128_u *)&local_188[64] ^ u128(0x8000000000000000, 0x8000000000000000)));
                    if (((uint8_t)(v_truncsats32to16x4(v79 ^ (((uint128_t)v123 << 64) | v123)) >> 48) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 40) = v80;
                    }
                    v124 = concat256_128(v112, v111);
                    v125 = v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116);
                    v126 = concat256_128(v_truncsats32to16x8(v125), v118);
                    if (((uint8_t)(v_truncsats32to16x4(v79 ^ extract128_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 48) = v80;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v79 ^ extract128_256(v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(float_u *)(((char *)(v18)) + v109 + 56) = v80;
                    }
                    v109 = v109 + 64;
                    v127 = v_add64x4(v117, v256(0x8, 0x8, 0x8, 0x8));
                    v128 = v_add64x4(v124, v256(0x8, 0x8, 0x8, 0x8));
                    v108 = trunc128_256(v127);
                    v110 = extract128_256(v127, 128);
                    v111 = trunc128_256(v128);
                    v112 = extract128_256(v128, 128);
                } while (v107 != v109);
            } else {
                v129 = 1.0f / v85;
                v130 = 0;
                do {
                    v131 = ((char *)(v18)) + (v130 << 3);
                    *(float_u *)v131 = v129 * *(float_u *)v131;
                    v130 = v130 + 1;
                } while (v28 != v130);
            }
            v132 = (uint32_t)(uint16_t)v83 << 2;
            qsort(v18, *(uint64_u *)&local_188[40], 8, sub_142de4050);
            v18 = *(ptr_u *)&local_188[120];
            v133 = *(uint32_u *)&local_188[132];
            *(uint64_u *)&local_188[24] = (uint16_t)v133;
            v19 = *(ptr_u *)&local_188[136];
            v134 = *(uint64_u *)*(uint64_u *)&local_188[112];
            for (;;) {
            continue_b74:
                v134 = (uint64_t)(uint32_t)v134 * 0x5cdcfaa7 + (v134 >> 32);
                v135 = 1.1920929e-7f * (float)(int32_t)((uint32_t)v134 & 0x7fffff);
                if ((uint16_t)v133 == 0) {
                    v136 = 0.0f;
                    v137 = 0;
                    do {
                        v138 = ((char *)(v18)) + (v137 << 3);
                        v139 = v136 + *(float_u *)v138;
                        v136 = v139;
                        if (v139 >= v135) {
                            v140 = *(uint32_u *)(((char *)(v138)) + 4);
                            goto L_b85;
                        }
                        v137 = v137 + 1;
                    } while (v28 != v137);
                    continue;
                }
                v141 = 0.0f;
                v142 = 0;
                for (;;) {
                    v143 = ((char *)(v18)) + (v142 << 3);
                    v144 = v141 + *(float_u *)v143;
                    v141 = v144;
                    v145 = *(uint32_u *)(((char *)(v143)) + 4);
                    v146 = 0;
                    while (*(uint32_u *)(((char *)(v19)) + v146) != v145) {
                        v146 = v146 + 4;
                        if (v132 == v146) {
                            if (!(v144 >= v135)) break;
                            v140 = v145;
                            goto L_b85;
                        }
                    }
                    v142 = v142 + 1;
                    if (v142 == v28) goto continue_b74;
                }
            L_b85:
                *(uint64_u *)*(uint64_u *)&local_188[112] = v134;
                if ((uint16_t)v82 != (uint16_t)v133) {
                    v147 = v133;
                    v82 = v82;
                    break;
                }
                v148 = (uint64_t)(uint16_t)v82 << 2;
                *(uint32_u *)&local_188[144] = v82;
                v19 = (void *)sub_144d9c140(4, v148 + 64);
                if (*(uint16_u *)&local_188[144] != 0) {
                    v149 = *(ptr_u *)&local_188[136];
                    *(ptr_u *)&local_188[144] = v19;
                    memcpy(v19, v149, v148);
                    v19 = *(ptr_u *)&local_188[144];
                }
                v150 = *(uint64_u *)&local_188[136];
                if (v150 == 0) {
                    v18 = *(ptr_u *)&local_188[120];
                } else {
                    *(ptr_u *)&local_188[144] = v19;
                    sub_144d9c130(v150);
                    v19 = *(ptr_u *)&local_188[144];
                    v18 = *(ptr_u *)&local_188[120];
                }
                v82 = (uint32_t)(uint16_t)v82 + 16;
                v147 = *(uint32_u *)&local_188[132];
                v132 = v82;
                break;
            }
            v151 = *(uint64_u *)&local_188[96];
            *(uint32_u *)(((char *)(v19)) + (*(uint64_u *)&local_188[24] << 2)) = v140;
            v17 = *(uint64_u *)&local_188[32];
            v84 = v151 + 1;
            v152 = ((char *)(a1)) + (uint64_t)*(uint32_u *)(((char *)(v19)) + (v151 << 2)) * 48;
            v153 = *(v256_u *)v152;
            v154 = ((char *)((void *)v15)) + v151 * 48;
            *(v256_u *)(((char *)(v154)) + 16) = *(v256_u *)(((char *)(v152)) + 16);
            *(v256_u *)v154 = v153;
            v83 = v147 + 1;
        } while (v84 != v1);
        *(ptr_u *)&local_188[136] = v19;
        v78 = (uint16_t)v82 == 0;
    }
    memcpy(((void *)(*(uint64_u *)&local_188[104])), v15, *(uint64_u *)&local_188[56]);
    v155 = *(uint64_u *)&local_188[136];
    if (v78 == 0 && v155 != 0) {
        sub_144d9c130(v155);
    }
    v156 = *(uint64_u *)&local_188[120];
    if (((v156 == 0) | (*(uint16_u *)&local_188[156] == 0)) == 0) {
        sub_144d9c130(v156);
    }
    v157 = v17 + 32;
    v158 = 0;
    for (;;) {
        v159 = (void *)v2->f0x10_64;
        v160 = 0;
        do {
            v161 = ((char *)(a1)) + v160 * 48;
            v162 = *(uint128_t *)v161;
            v163 = *(float_u *)(((char *)(v161)) + 16);
            v164 = v157;
            v165 = 0x7f7fffff;
            v166 = 0;
            v167 = 0;
            do {
                v168 = v_fmul32x4(v_fsub32x4(v162, *(uint128_u *)(v164 - 32)), *(uint128_u *)v164);
                v169 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
                v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = as_f32(rsqrtss((uint32_t)v171));
                v173 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v171)), 0, 32) & insert128(v171, as_u32(f32_fma(f32_fma(-0.5f, v172 * v172 * as_f32((uint32_t)v171), 0.5f), v172, v172) * as_f32((uint32_t)v171)), 0, 32);
                v174 = insert128(v173, as_u32(f32_max_x86(as_f32((uint32_t)v173) - (v163 + *(float_u *)(v164 - 16)), 0.0f)), 0, 32);
                v175 = v_shuffle32x4(v174, v174, 0, -1, -1, 4);
                v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                v179 = as_f32((uint32_t)v165) >= as_f32((uint32_t)v178) ? (uint32_t)v167 : v166;
                v167 = v167 + 1;
                v164 = v164 + 48;
                v165 = v_select32x4(insert128(v178, (uint32_t)-(int32_t)!(as_f32((uint32_t)v178) <= as_f32((uint32_t)v165)), 0, 32), v165, v178);
                v166 = v179;
            } while (v1 != v167);
            v180 = ((char *)(v159)) + (v160 << 3);
            *(uint32_u *)(((char *)(v180)) + 4) = v179;
            *(uint32_u *)v180 = v160;
            v160 = v160 + 1;
        } while (v160 != v28);
        v181 = 0;
        v182 = 0;
        do {
            v183 = v181 * 48;
            v184 = ((char *)((void *)v15)) + v183;
            *(uint64_u *)(((char *)(v184)) + 24) = 0;
            *(uint128_t *)v184 = 0;
            v185 = ((char *)(v184)) + 16;
            *(uint32_u *)v185 = 0;
            v186 = ((char *)(v184)) + 32;
            *(uint64_u *)v186 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v186)) + 8) = 0x3f8000003f800000;
            v187 = 0;
            v188 = 0;
            v189 = 0;
            v190 = 0.0f;
            do {
                v191 = v2->f0x10_64 + (v187 << 3);
                if (v181 == *(uint32_u *)(v191 + 4)) {
                    v192 = ((char *)(a1)) + (uint64_t)*(uint32_u *)v191 * 48;
                    v189 = v_fadd32x4(v189, *(uint128_u *)v192);
                    *(uint128_t *)v184 = v189;
                    v193 = v190 + *(float_u *)(((char *)(v192)) + 16);
                    *(float_u *)v185 = v193;
                    v188 = insert128(v188, as_u32(as_f32((uint32_t)v188) + 1.0f), 0, 32);
                    v190 = v193;
                }
                v187 = v187 + 1;
            } while (v28 != v187);
            if (!(as_f32((uint32_t)v188) > 0.0f)) {
                v194 = *(ptr_u *)&local_188[104];
                v195 = ((char *)(v194)) + v183;
                v196 = *(v256_u *)(((char *)(v195)) + 16);
                *(v256_u *)v184 = *(v256_u *)v195;
                *(v256_u *)v185 = v196;
                v197 = *(float_u *)v185;
                v198 = *(uint128_t *)v184;
                v199 = *(uint128_t *)v186;
            } else {
                v200 = (uint32_t)v188;
                v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
                v197 = v190 / as_f32((uint32_t)v188);
                v194 = *(ptr_u *)&local_188[104];
                v202 = rcpps(v201);
                v198 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v202, v201, u128(0xbf800000bf800000, 0xbf800000bf800000))), v202, v202), v189);
                *(uint128_t *)v184 = v198;
                *(float_u *)v185 = v197;
                v199 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            }
            v203 = ((char *)(v194)) + v183;
            v204 = ((char *)(v203)) + 16;
            v181 = v181 + 1;
            v205 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v203, v198), v199);
            v206 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
            v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
            v209 = as_f32(rsqrtss((uint32_t)v208));
            v210 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v208)), 0, 32) & insert128(v208, as_u32(f32_fma(f32_fma(-0.5f, v209 * v209 * as_f32((uint32_t)v208), 0.5f), v209, v209) * as_f32((uint32_t)v208)), 0, 32);
            v211 = *(v256_u *)v184;
            v212 = insert128(v210, as_u32(f32_max_x86(as_f32((uint32_t)v210) - (v197 + *(float_u *)v204), 0.0f)), 0, 32);
            v213 = v_shuffle32x4(v212, v212, 0, -1, -1, 4);
            v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
            v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
            v216 = v182 | ((uint8_t)v_fcmp_olt32x4(0x38d1b717, v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7))) | (uint8_t)v_fcmp_oeq32x4(v188, 0));
            *(v256_u *)v204 = *(v256_u *)v185;
            *(v256_u *)v203 = v211;
            v182 = v216;
        } while (v181 != v1);
        if ((v216 & ((uint32_t)v158 < 59)) != 0) {
            v158 = (uint32_t)(v158 + 1);
        } else {
            break;
        }
    }
    v217 = 0;
    v218 = 0;
    v219 = 0;
    v220 = NULL;
    v221 = 0;
    do {
        v222 = v2->f0x18_16;
        if (v222 != 0) {
            v223 = (void *)v2->f0x10_64;
            v224 = 1;
            do {
                v225 = *(uint32_u *)(((char *)(v223)) + (v224 << 3) - 4);
                if (v224 >= v222) break;
                v224 = v224 + 1;
            } while (v225 != v217);
            if (v225 == v217) {
                v217 = v217 + 1;
                goto continue_b133;
            }
            v226 = 0;
            do {
                v227 = (uint64_t)v223 + (v226 << 3) + 4;
                v228 = *(uint32_u *)v227;
                if (v228 > v217) {
                    *(uint32_u *)v227 = v228 - 1;
                }
                v226 = v226 + 1;
            } while (v222 != v226);
        }
        v229 = v218;
        if (v218 != v219) {
            v230 = v220;
        } else {
            v231 = v229 << 2;
            v230 = (void *)sub_144d9c140(4, v231 + 64);
            if (v218 != 0) {
                memcpy(v230, v220, v231);
            }
            if (v220 != NULL) {
                sub_144d9c130(((uint64_t)(v220)));
            }
            v219 = v229 + 16;
            v220 = v230;
        }
        *(uint32_u *)(((char *)(v230)) + (v229 << 2)) = v221;
        v218 = v229 + 1;
    continue_b133:
        v232 = v221 + 1;
        v221 = v232;
    } while (v221 != (uint32_t)a3);
    if (v218 != 0) {
        v233 = (uint64_t)v218 + 1;
        do {
            v234 = (void *)(v2->f0x0_64 + (uint64_t)*(uint32_u *)(((char *)(v220)) + (v233 << 2) - 8) * 48);
            sub_142de4070(v2, v234, ((char *)(v234)) + 48);
            v233 = v233 - 1;
        } while (v233 > 1);
    }
    if (v219 != 0 && v220 != NULL) {
        sub_144d9c130(((uint64_t)(v220))); return;
    }
    return;
}

int32_t sub_142de4050(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)a2;
    return !(v2 > v1) ? (uint32_t)(v1 > v2) : 0xffffffff;
}

void sub_142de4070(struct s_142de4070_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    v256_t v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = ((uint32_t)(v1 * 3) << 4) + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = *(v256_u *)v3;
            v6 = ((char *)(v3)) + 48;
            *(v256_u *)(((char *)(v4)) + 16) = *(v256_u *)(((char *)(v3)) + 16);
            *(v256_u *)v4 = v5;
            v3 = v6;
            v4 = ((char *)(v4)) + 48;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x8_16;
    }
    a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4) * 0x5555;
    return;
}
