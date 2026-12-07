#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bbe140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/camera/camera_140f64890.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/peds/peds_1412d3930.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/peds/peds_14134ea40.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/peds/peds_141ac1410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f86400.h"
#include "americas/src/sub_story/game/vfx/vfx_14207fea0.h"
#include "americas/src/sub_story/game/animation/animation_1420b87d0.h"
#include "americas/src/sub_story/game/task/ai_142143b60.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/peds/peds_142550630.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edac0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/scene/scene_143bb35c0.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/task/ai_143f58860.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_1446929c0.h"
#include "americas/src/sub_story/game/peds/peds_1446951c0.h"
#include "americas/src/sub_story/game/peds/peds_144695e10.h"
#include "americas/src/sub_story/game/control/control_14469d090.h"
#include "americas/src/sub_story/game/task/ai_144b53230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"
#include "americas/src/sub_story/game/system/system_145ba7ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32910.h"
#include "americas/src/sub_story/game/scene/scene_145c49f40.h"
#include "americas/src/sub_story/game/peds/peds_145d0e1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf00.h"
#include "americas/src/sub_story/game/system/system_145d94a80.h"
#include "americas/src/sub_story/game/scene/scene_145ef4140.h"

void sub_144bbe140(struct s_144bbe140_0 *a1, struct s_144bbe140_1 *a2, struct class_146209ce0 *a3)
{
    struct s_144bbe140_33 *v1, *v7;
    uint128_t v2;
    int32_t v3, v5, v6;
    struct s_144bbe140_38 *v4;
    struct s_144bbe140_35 *v8;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144bbe140_33 *)a2->f0x0_64;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0x1ffff;
    a1->f0x54_64 = 0;
    a1->f0x5c_16 = 255;
    a1->f0x5e_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x1ffff;
    a1->f0x70_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    sub_140a0ac80(a1);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (__builtin_expect(!!(*(uint32_u *)&g_14ab767b8 == -1), 0)) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    a1->f0xb8_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xcc_8 = 0;
    a1->f0xc0_64 = 0xffffffff00000000;
    a1->f0xe0_64 = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = v2;
    a1->f0xe8_32 = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)a1)) + 176)));
    a1->f0xf0_32 = 0;
    a1->f0xf4_16 = 0;
    if (__builtin_expect(!!((a2->f0x65_8 & 1) != 0), 0)) {
        sub_144bc09a0(a1, a2, a3); return;
    }
    v3 = a2->f0x18_32;
    if (v3 - 7 > 1) {
        if (v3 == 12) {
            sub_144bc1310(a1, v1); return;
        }
        v4 = ((struct s_144bbe140_38 *)(*(ptr_u *)(a2->f0x10_64 + 16)));
        if ((v4->f0x348_8 & 0x10) != 0 || (v4->f0x351_8 & 2) != 0 || (v4->f0x34c_8 & 0x10) != 0) {
            sub_1410a6c40(a1, a2); return;
        }
        v5 = v1->f0x194_32;
        sub_140019da0(v5, &local_38);
        if (local_38 == 0xa4360175) {
            sub_144bc13c0(a1, a2); return;
        }
        sub_140019da0(v5, &local_38);
        if (local_38 == 0x4c9ef866) {
            sub_144bc1580(a1, v1); return;
        }
        sub_140019da0(v5, &local_38);
        if (__builtin_expect(!!(((local_38 != 0xb903927) & (v3 != 15)) != 0), 0)) {
            v6 = v5;
        } else {
            if ((uint8_t)sub_140686420(*(uint32_u *)(v1->f0x228_64 + 156)) != 0) {
                sub_144bc16b0(a1, v1, __noarg, __noarg); return;
            }
            v6 = v1->f0x194_32;
        }
        sub_140019da0(v6, &local_38);
        if (local_38 == 0x2f98fef7) {
            sub_144bc18b0(a1, v1); return;
        }
        sub_140019da0(v6, &local_38);
        if (local_38 == 0xcef2385b) {
            sub_144bc19d0(a1, v1); return;
        }
        sub_140019da0(v6, &local_34);
        if (local_34 == 0x2335d2e1) {
            sub_144bc19d0(a1, v1); return;
        }
        if ((*(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + 16) + 840) >> 23) & 1 || a2->f0x18_32 == 3) {
            sub_144bc0d10(a1, a2); return;
        }
        sub_140019da0(v6, &local_38);
        if (local_38 != 0x787f0bb) {
            return;
        }
        sub_144bc0d10(a1, a2); return;
    }
    v7 = (struct s_144bbe140_33 *)a2->f0x0_64;
    v8 = (struct s_144bbe140_35 *)v7->f0x38_64;
    if (v8 == NULL || (*(uint8_t *)(v8->f0x10_64 + 365) & 4) == 0) {
        sub_141ac9770(a1, v7, a2->f0x64_8); return;
    }
    sub_144bc0d10(a1, a2); return;
}

struct s_144bbe4f0_16 *sub_144bbe4f0(struct s_144bbe4f0_0 *a1)
{
    struct s_144bbe4f0_16 *v1;

    v1 = (struct s_144bbe4f0_16 *)sub_144fdf400(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140007210_32 *)(sub_143bb35c0(((struct s_140253370_32 *)(((char *)((void *)v1)) + 0x5f10)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)))));
}

void sub_144bbe530(struct s_144bbe530_0 *a1, struct s_144bbe530_1 *a2)
{
    struct s_144bbe530_32 *v1;
    void *v2, *v4, *v6, *v11, *v12;
    uint8_t v3;
    struct s_144bbe530_34 *v5;
    struct s_144bbe530_35 *v7;
    int32_t v8;
    uint64_t v9, v15, v16, v19;
    uint32_t v10, v13;
    uint128_t v14;
    struct s_144bbe530_36 *v17;
    struct s_144bbe530_37 *v18;
    struct s_144bbe530_38 *v20;
    struct s_144bbe530_33 *v21;
    uint64_t local_350;
    uint8_t local_348[24];
    uint8_t local_328[60];
    uint8_t local_2e8[80];
    uint8_t local_a8[60];

    v1 = (struct s_144bbe530_32 *)a2->f0x0_64;
    v2 = ((char *)((void *)v1)) + 576;
    v3 = v1->f0x230_8 & 0x10;
    v4 = v3 == 0 ? NULL : v2;
    v5 = (struct s_144bbe530_34 *)sub_144da10f0(*(uint32_u *)(v1->f0x228_64 + 156));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_144bbe530_35 *)v5->f0x650_64;
        v8 = v7->f0x10_32;
        if (v8 < 0) {
            v6 = NULL;
        } else {
            v6 = *(ptr_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 3) + 32);
        }
    }
    v9 = v1->f0x1e8_64;
    v10 = a1->f0xf0_32;
    *(uint64_u *)&local_348[16] = v1->f0x1a0_64;
    v11 = ((char *)((void *)v1)) + 400;
    *(uint128_t *)local_348 = *(uint128_u *)v11;
    ((struct class_1466e4b60 *)((struct class_1466e4b60 *)local_2e8))->ctor_2(((struct s_1400016d0_33 *)(v1->f0x40_64)), ((struct s_140001830_35 *)(local_348)), ((char *)((void *)v1)) + 464, ((uint64_t)(v4)), ((uint64_t)(((char *)((void *)a1)) + 160)), v10, (uint8_t)((uint32_t)(v9 >> 33) & 1));
    *(v256_u *)local_328 = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(uint64_u *)&local_328[48] = a1->f0xe0_64;
    v12 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)&local_328[32] = *(uint128_u *)v12;
    v13 = a1->f0xe8_32;
    *(uint32_u *)&local_328[56] = v13;
    *(ptr_u *)local_328 = local_328;
    v14 = *(uint128_u *)&local_328[8];
    v15 = *(uint64_u *)local_328;
    v16 = *(uint64_u *)&local_328[24];
    *(uint64_u *)local_a8 = v15;
    *(uint64_u *)&local_a8[24] = v16;
    *(uint128_u *)&local_a8[8] = v14;
    *(uint128_t *)&local_a8[32] = *(uint128_t *)v12;
    *(uint64_u *)&local_a8[48] = a1->f0xe0_64;
    *(uint32_u *)&local_a8[56] = v13;
    *(ptr_u *)local_a8 = local_a8;
    if (v3 != 0) {
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 55))(v6, local_2e8, v15)   != 0) {
                v17 = (struct s_144bbe530_36 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 552) + 156));
                if ((a1->f0xe8_8 & 1) != 0) goto L_b20;
                if (v17 != NULL) {
                    if ((uint8_t)sub_144ead4e0(v17->f0x8_64, ((void *)(v17->f0x28_64))) != 0) goto L_b20;
                }
                if ((uint8_t)sub_1446312c0(*(uint32_u *)(v1->f0x228_64 + 156)) == 0) goto L_b20;
                sub_14251e9c0(v1, 0);
                goto L_b20;
            }
        }
        v18 = (struct s_144bbe530_37 *)sub_1452f7180(*(uint32_u *)&local_2e8[76]);
        if (v18 == NULL || v18->f0x118_16 == 0) {
            v19 = 0xffffffff;
        } else {
            v20 = ((struct s_144bbe530_38 *)(*(ptr_u *)v18->f0x110_64));
            if (v20 == NULL || *(uint32_u *)(v20->f0x10_64 + 28) != 12) {
                v19 = 0xffffffff;
            } else {
                v19 = (uint32_t)sub_144bbfe10(a2);
            }
        }
        sub_141ac1410(((struct class_1462e6510 *)(v1->f0x228_64)), ((struct s_141045f60_34 *)(local_2e8)), ((char *)((void *)v1)) + 480, v19);
    L_b20:
        if ((uint8_t)sub_144e71090(*(uint32_u *)(v1->f0x228_64 + 156)) == 0) {
            a1->f0xf5_8 = 0;
            return;
        }
        sub_1453752a0(((struct s_1406b7ae0_0 *)(v2)), ((struct s_1402c5990_0 *)(&local_350)));
        v21 = (struct s_144bbe530_33 *)v1->f0x228_64;
        v15 = __clobbered_r8;
    } else {
        v21 = (struct s_144bbe530_33 *)v1->f0x228_64;
        if ((uint8_t)sub_144e71090(v21->f0x9c_32) == 0) {
            a1->f0xf5_8 = 0;
            return;
        }
        local_350 = 0xffffffff00000000;
    }
    sub_142550630(((struct s_14003be70_32 *)(v11)), v21, (v15 & 0xffffffffffffff00) | (uint8_t)((v1->f0x1e8_64 & 0x200000000) != 0), ((struct s_1400016d0_33 *)(v1->f0x40_64)), local_350);
    a1->f0xf5_8 = 0;
    return;
}

void sub_144bbe800(void *a1, struct s_144bbe800_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144bbe800_32 *v1;
    uint32_t v2, v11, v13;
    struct s_144bbe800_33 *v3, *v4, *v7;
    void *v5;
    uint8_t v6;
    uint128_t v8, v9, v10;
    uint64_t v12;
    uint8_t local_59[1];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144bbe800_32 *)a5;
    if ((*(uint8_t *)(((char *)(a3)) + 56) & 1) == 0) {
        if ((uint8_t)sub_14134ea40(a4, v1) == 0) {
            return;
        }
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) != 0) {
        if ((uint8_t)sub_144eb1320(v2) != 0 && (*(uint8_t *)(((char *)(a4)) + 8) & 0x10) == 0 && v1->f0x18_32 == 4 && (v1->f0x64_8 & 4) == 0) {
            return;
        }
    }
    if (v1->f0x18_32 == 7) {
        v3 = (struct s_144bbe800_33 *)v1->f0x0_64;
        if ((uint8_t)sub_141f86400(((struct class_1462e6510 *)(a2)), ((struct s_1400016d0_33 *)(v3->f0x48_64)), v3->f0x78_32, local_59) != 0) {
            return;
        }
    }
    v4 = (struct s_144bbe800_33 *)v1->f0x0_64;
    v5 = (void *)((v4->f0x230_8 & 0x10) != 0 ? (uint64_t)v4 + 576 : 0);
    if ((*(uint8_t *)(((char *)(a4)) + 8) & 0x3c) != 0) {
        *(uint8_t *)a1 = 1;
        return;
    }
    v6 = *(uint8_t *)(((char *)(a4)) + 12);
    if ((v6 & 0x40) != 0) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if ((*(uint8_t *)(((char *)(a4)) + 11) & 2) != 0) {
        return;
    }
    if ((v6 & 4) == 0) {
        *(uint8_t *)a1 = 1;
        return;
    }
    if ((uint8_t)sub_144bbf930(v4) != 0) {
        sub_1406b8080(((struct s_1406b7ae0_0 *)(v5)), &local_48);
        v7 = (struct s_144bbe800_33 *)v1->f0x0_64;
        v8 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)v7)) + 464));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        local_58 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), v8);
        if ((uint8_t)sub_144bc0950(((struct class_1462e6510 *)(v7->f0x228_64)), &local_48, &local_58) != 0) {
            v11 = a2->f0x9c_32;
            if ((uint8_t)sub_1403e2250(v11) == 0) {
                if ((*(uint8_t *)(((char *)(a3)) + 57) & 2) == 0) {
                    a1 = ((char *)(a1)) + 1;
                    *(uint8_t *)a1 = 1;
                    return;
                }
                v12 = sub_144f3aef0(v11);
                if (v12 == 0) {
                    a1 = ((char *)(a1)) + 1;
                    *(uint8_t *)a1 = 1;
                    return;
                }
                v13 = *(uint32_u *)&g_14abbef40;
                if (v13 - (uint32_t)sub_1450e52e0(((void *)(v12 + 16)), 39) >= 1000) {
                    a1 = ((char *)(a1)) + 1;
                    *(uint8_t *)a1 = 1;
                    return;
                }
            }
        }
    }
    *(uint8_t *)a1 = 1;
    a1 = ((char *)(a1)) + 2;
    *(uint8_t *)a1 = 1;
    return;
}

uint64_t sub_144bbe9a0(struct s_144bbe9a0_0 *a1, uint8_t a2, struct class_146209ce0 *a3, struct s_144bbe9a0_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_144bbe9a0_32 *v2;
    struct s_144bbe9a0_34 *v3;
    uint32_t v4;

    v1 = (void *)a5;
    v2 = (struct s_144bbe9a0_32 *)a1->f0x0_64;
    v3 = (struct s_144bbe9a0_34 *)sub_144da10f0(*(uint32_u *)(v2->f0x228_64 + 156));
    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        return sub_144bbec30(a1, ((struct s_140253c20_33 *)(a4)));
    }
    if ((v2->f0x230_8 & 0x10) == 0 || a4->f0xf5_8 == 0) {
        if ((a1->f0x65_8 & 1) != 0) {
            return sub_145c32910(a1, ((struct s_145c32910_1 *)(a4)), a3, v1);
        }
        v4 = a1->f0x18_32;
        if (v4 == 8) {
            return sub_144bbecf0(a1);
        }
        if (v3 == NULL) {
            if (__builtin_expect(!!(v4 == 12), 0)) {
                return sub_144bbee00(a1, a4);
            }
        } else if (v4 == 12 && (*(uint32_u *)(v3->f0x580_64 + 196) & 0x80) == 0) {
            return sub_144bbee00(a1, a4);
        }
        if ((a1->f0x64_8 & 2) == 0) {
            return sub_144bbf540(a1, a3);
        }
    } else {
        sub_14251e9c0(v2, ((char *)((void *)a4)) + 160);
    }
    return 0;
}

int32_t sub_144bbeac0(void *a1, uint64_t a2, struct s_1450caf90_0 *a3, struct class_146209ce0 *a4)
{
    struct s_144bbeac0_33 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct class_146216120 *v4;
    uint128_t v6;
    struct s_140871920_16 *v7;
    uint8_t local_78[60];

    v1 = ((struct s_142143b60_33 *)(*(ptr_u *)a1));
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v3 = a4->f0xe8_8;
        v4 = (struct class_146216120 *)sub_140871a00();
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (v3 & 0x34) == 0 ? (uint32_t)449 : 468;
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v6 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_78[32] = v6;
            *(ptr_u *)local_78 = local_78;
            *(uint32_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[24] = 0;
            *(uint8_t *)&local_78[28] = 0;
            *(uint64_u *)&local_78[16] = 0xffffffff00000000;
            *(uint32_u *)&local_78[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
            v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            ((struct class_146216120 *)(v4))->ctor(0, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1, v5, ((uint64_t)(local_78)), 0, 0, 0);
            sub_143f58860(*(uint32_u *)(v1->f0x228_64 + 156), v4);
        }
    }
    v7 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(a4)));
    sub_1412d3930(((struct s_1400016d0_33 *)(v1->f0x228_64)), v7, (uint8_t)v2);
    return v2;
}

uint64_t sub_144bbec30(struct s_144bbec30_0 *a1, struct s_144bbec30_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_144bbec30_33 *v4;
    uint32_t v5;
    struct s_141286820_0 *v6;
    uint8_t local_3d[1];
    uint32_t local_3c;
    uint128_t local_38;

    v2 = a1->f0x8_64;
    v1 = a2->f0xf0_32;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 160);
    v3 = sub_144bbff60(((struct s_14134ea40_32 *)(a1->f0x0_64)), (a1->f0x64_8 & 2) >> 1, &local_38, v1, ((uint64_t)(local_3d)), v2);
    v4 = ((struct class_1462e6510 *)(*(ptr_u *)(a1->f0x0_64 + 552)));
    v5 = v4->f0x9c_32;
    v6 = (struct s_141286820_0 *)sub_1450bcca0(v5);
    if (((v6 == NULL) | ((uint8_t)sub_144e72530(v5) ^ 1)) == 0) {
        sub_1431ad490(&local_3c, *(uint32_u *)(v4->f0x20_64 + 612));
        sub_141286820(v6, local_3c, 11, 0);
    }
    return v3;
}

uint64_t sub_144bbecf0(void *a1)
{
    struct s_144bbecf0_34 *v1;
    struct s_144bbecf0_35 *v2;
    int32_t v3;
    struct s_144bbecf0_36 *v4;
    struct s_144bbecf0_37 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    struct s_144bbecf0_32 *v15;
    uint8_t local_28[24];

    v1 = (struct s_144bbecf0_34 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 552) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144bbecf0_35 *)v1->f0x650_64;
    v3 = v2->f0x10_32;
    if (v3 < 0) {
        return 0;
    }
    v4 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32)));
    if (__builtin_expect(!!(v4 == NULL || (v4->f0xd0_32 & 0x7ff) == 39), 0)) {
        return 0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            v15 = ((struct s_144bbecf0_32 *)(*(ptr_u *)a1));
            *(uint64_u *)&local_28[16] = v15->f0x1a0_64;
            *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)v15)) + 400);
            ((struct class_14665e680 *)((struct class_14665e680 *)v14))->ctor(((struct s_140001550_33 *)(local_28)));
            return (uint64_t)v14;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

uint64_t sub_144bbee00(struct s_144bbee00_0 *a1, struct s_144bbee00_1 *a2)
{
    uint64_t v1, v22, v28, v30, v32, v33, v34, v35, v38, v42, v49, v50, v51, v54, v62, v63, v64, v65,
        v68, v74, v75;
    struct s_144bbee00_33 *v2, *v21, *v41, *v73;
    struct s_144bbee00_35 *v3;
    uint8_t v4, v5, v9, v12, v71;
    struct s_1406b7e20_0 *v6, *v11;
    struct s_144bbee00_36 *v7;
    int32_t v8;
    struct s_144bbee00_37 *v10;
    bool v13, v36, v66;
    uint128_t v14, v15, v16, v17, v18, v20, v25, v26, v29, v43, v44, v45, v46, v47, v72;
    void *v19, *v39, *v40, *v48, *v69;
    struct s_144bbee00_38 *v23;
    uint32_t v24, v37, v55, v56, v59, v67, v70;
    struct s_144e43940_1 *v27;
    struct s_144bbee00_40 *v31;
    struct s_144bbee00_41 *v52;
    struct s_144bbee00_43 *v53, *v58;
    int16_t v57;
    struct class_14651c7e0 *v60;
    struct s_144bbee00_44 *v61;
    struct s_144bbee00_34 *v76;
    struct s_144bbee00_46 *v77;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[24];
    uint8_t local_158[16];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[60];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = sub_144bbfe10(a1);
    v2 = (struct s_144bbee00_33 *)a1->f0x0_64;
    v3 = (struct s_144bbee00_35 *)sub_144da10f0(*(uint32_u *)(v2->f0x228_64 + 156));
    if (v3 == NULL) {
        v4 = v2->f0x230_8 & 0x10;
        v5 = v4 == 0;
        v6 = (struct s_1406b7e20_0 *)(v4 != 0 ? (uint64_t)v2 + 576 : 0);
    } else {
        v7 = (struct s_144bbee00_36 *)v3->f0x650_64;
        v8 = v7->f0x10_32;
        if (v8 < 0) {
            v9 = v2->f0x230_8 & 0x10;
            v5 = v9 == 0;
            v6 = (struct s_1406b7e20_0 *)(v9 != 0 ? (uint64_t)v2 + 576 : 0);
        } else {
            v10 = ((struct s_1446951c0_0 *)(*(ptr_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 3) + 32)));
            v11 = ((struct s_1406b7ae0_0 *)(((char *)((void *)v2)) + 576));
            v12 = v2->f0x230_8 & 0x10;
            v13 = v12 == 0;
            v5 = v13;
            v6 = v12 != 0 ? v11 : NULL;
            if (__builtin_expect(!!(v10 != NULL && (v10->f0xd0_32 & 0x7ff) == 40), 1)) {
                if (v13) {
                    return 0;
                }
                sub_1406b8080(v11, local_128);
                v14 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)(a1->f0x0_64 + 464));
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = ((char *)((void *)a2)) + 160;
                *(uint128_t *)v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), 0x3f800000);
                sub_1406b7e20(v11, local_c8);
                v20 = a2->f0xf0_32;
                local_d8 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v19);
                sub_1406b8080(v11, local_e8);
                sub_1453752a0(v11, ((struct s_1402c5990_0 *)(&local_148)));
                v21 = (struct s_144bbee00_33 *)a1->f0x0_64;
                *(uint64_u *)&local_98[16] = v21->f0x1a0_64;
                v22 = local_148;
                *(uint128_t *)local_98 = *(uint128_u *)(((char *)((void *)v21)) + 400);
                sub_1446951c0(v10, (uint32_t)v1, ((struct s_14003d350_38 *)(v21->f0x40_64)), ((struct s_140001830_35 *)(local_98)), v22, ((uint64_t)(local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(local_c8)));
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x0_64 + 64)));
    v24 = (uint32_t)(a1->f0x18_32 != 12) + 31;
    if (v23 == NULL) {
        *(uint64_u *)&local_178[16] = *(uint64_u *)&g_14ab767b0;
        v25 = *(uint128_u *)&g_14ab767a0;
        *(uint128_t *)local_178 = v25;
        local_180 = 0xffffffff00000000;
    } else {
        v27 = (struct s_144e43940_1 *)v23->f0x38_64;
        v26 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_178[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_178 = v26;
        if (v27 == NULL) {
            local_180 = 0xffffffff00000000;
        } else {
            sub_144e43930(v27, ((struct s_14016a100_0 *)(&local_180)));
        }
    }
    v28 = local_180;
    v29 = *(uint128_t *)local_178;
    *(ptr_u *)local_128 = local_128;
    *(uint32_u *)&local_128[8] = v24;
    *(uint32_u *)&local_128[24] = 0;
    *(uint8_t *)&local_128[28] = 0;
    *(uint64_u *)&local_128[16] = v28;
    v30 = *(uint64_u *)&local_178[16];
    *(uint128_u *)&local_128[32] = v29;
    *(uint64_u *)&local_128[48] = v30;
    *(uint32_u *)&local_128[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_128)));
    if (v5 != 0) {
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v32 = v31->f0x20_64;
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) break;
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
            v36 = v32 == v35;
            if (__builtin_expect(!!(v32 == v35), 0)) {
                v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                v38 = v31->f0x28_64 + v33;
                *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
                v39 = (void *)v31->f0x0_64;
                if (v39 == NULL) break;
                v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
                if (v31->f0x18_64 != 0) {
                    sub_14004c030(v31, v40);
                }
                v41 = (struct s_144bbee00_33 *)a1->f0x0_64;
                v42 = *(uint32_u *)&local_128[8];
                *(uint64_u *)&local_78[16] = v41->f0x1a0_64;
                *(uint128_t *)local_78 = *(uint128_u *)(((char *)((void *)v41)) + 400);
                ((struct class_14665c760 *)((struct class_14665c760 *)v40))->ctor(0, (uint32_t)v1, v42, ((uint64_t)(local_78)), 0, 0);
                *(uint128_t *)(((char *)(v40)) + 288) = *(uint128_t *)(a1->f0x0_64 + 464);
                goto L_b43;
            }
            v32 = v36 ? v32 : v35;
        }
        __trap("bp");
    }
    sub_1406b8080(v6, local_178);
    v43 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)(a1->f0x0_64 + 464));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = ((char *)((void *)a2)) + 160;
    *(uint128_t *)v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0x3f800000);
    sub_1453752a0(v6, ((struct s_1402c5990_0 *)(&local_130)));
    v49 = local_130;
    v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v49 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v50 + 8) != (uint16_t)(v49 >> 16)), 0)) {
        v51 = 0;
    } else {
        v52 = ((struct s_144bbee00_41 *)(*(ptr_u *)v50));
        if (v52 == NULL) {
            v51 = 0;
        } else {
            v53 = ((struct s_144bbee00_43 *)(*(ptr_u *)(v52->f0x8_64 + 32)));
            if (v53 == NULL) {
                v51 = 0;
            } else {
                v54 = v49 >> 32;
                if ((uint16_t)(v49 >> 32) == 0xfffe) {
                    v55 = v49 >> 48;
                    VCALL(v53, 9)(v53, v55 != 0xffff ? v55 : 0,   &v51);
                } else if (v53->f0x10_8 != 6) {
                    v56 = v49 >> 48;
                    VCALL(v53, 9)(v53, v56 != 0xffff ? v56 : 0,   &v51);
                } else {
                    v57 = (uint16_t)sub_1403dc2f0(v52, v54);
                    if (v57 == 0xffff) {
                        v51 = 0;
                    } else if (v57 >= v53->f0x9a_16) {
                        v51 = 0;
                    } else {
                        v58 = ((struct s_144bbee00_43 *)(*(ptr_u *)(v53->f0x70_64 + ((uint64_t)v57 << 3))));
                        if (v58 == NULL) {
                            v51 = 0;
                        } else {
                            v59 = v49 >> 48;
                            VCALL(v58, 9)(v58, v59 != 0xffff ? v59 : 0,   &v51);
                        }
                    }
                }
            }
        }
    }
    v60 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v60->vt->vf13)(v60, v51, 0xf534a97e)   != 0) {
        sub_1453752a0(v6, ((struct s_1402c5990_0 *)(&local_138)));
        if ((uint8_t)sub_1413adb00(local_138) != 0) {
            a2->f0xf5_8 = 1;
            return 0;
        }
    }
    v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v62 = v61->f0x20_64;
    for (;;) {
        if ((uint32_t)v62 == 0x1fffe) break;
        v63 = (uint64_t)(uint32_t)v62 << 2;
        v64 = (*(uint32_u *)(v61->f0x28_64 + v63) & 0x1ffff) | (v62 & 0xffffffff00000000);
        v65 = atomic_cas64((uint64_t)&v61->f0x20_64, v62, v64);
        v66 = v62 == v65;
        if (v62 == v65) {
            v67 = atomic_add32((uint64_t)&v61->f0x10_32, 1);
            v68 = v61->f0x28_64 + v63;
            *(uint32_u *)v68 = *(uint32_u *)v68 | v61->f0x30_32;
            v69 = (void *)v61->f0x0_64;
            if (v69 == NULL) break;
            v70 = v61->f0x8_32;
            local_184 = v1;
            v40 = ((char *)(v69)) + v70 * (uint32_t)v62;
            if (v61->f0x18_64 != 0) {
                sub_14004c030(v61, v40);
            }
            v71 = (*(uint8_t *)(a1->f0x8_64 + 12) & 2) >> 1;
            sub_1406b7e20(v6, local_158);
            v72 = a2->f0xf0_32;
            local_a8 = v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)v48);
            sub_1406b8080(v6, local_b8);
            sub_1453752a0(v6, ((struct s_1402c5990_0 *)(&local_140)));
            v73 = (struct s_144bbee00_33 *)a1->f0x0_64;
            v74 = *(uint32_u *)&local_128[8];
            *(uint64_u *)&local_58[16] = v73->f0x1a0_64;
            v75 = local_140;
            *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)v73)) + 400);
            ((struct class_14665c760 *)((struct class_14665c760 *)v40))->ctor_2(0, local_184, v74, v73->f0x40_64, ((uint64_t)(local_58)), v75, ((uint64_t)(local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(local_158)), v71, 0);
            goto L_b43;
        }
        v62 = v66 ? v62 : v65;
    }
    __trap("bp");
L_b43:
    v76 = ((struct class_1462e6510 *)(*(ptr_u *)(a1->f0x0_64 + 552)));
    v77 = (struct s_144bbee00_46 *)sub_1450f21c0(v76->f0x9c_32);
    if (v77 != NULL) {
        if ((uint8_t)sub_144ead4e0(v77->f0x8_64, ((void *)(v77->f0x28_64))) != 0) goto L_144bbf4a0;
    }
    if ((uint8_t)sub_140332520(v76, ((struct s_1403315c0_1 *)(local_128))) == 0) {
        return (uint64_t)v40;
    }
L_144bbf4a0:
    *(v256_u *)&a2->f0xb0_64 = *(v256_u *)local_128;
    *(uint128_u *)(((char *)((void *)a2)) + 208) = *(uint128_u *)&local_128[32];
    a2->f0xe0_64 = *(uint64_u *)&local_128[48];
    a2->f0xb0_64 = (uint64_t)&a2->f0xb0_64;
    a2->f0xe8_32 = *(uint32_u *)&local_128[56];
    return (uint64_t)v40;
}

uint64_t sub_144bbf540(struct s_144bbf540_0 *a1, struct class_146209ce0 *a2)
{
    struct s_144bbf540_32 *v1;
    uint8_t v2;
    struct s_144bbf540_33 *v3;
    uint64_t v4, v14;
    struct s_144bbf540_36 *v5;
    struct s_144bbf540_34 *v6;
    uint32_t v7, v10;
    struct s_141286820_0 *v8;
    struct s_1420b87d0_0 *v9;
    struct s_142964a80_0 *v11;
    struct s_144bbf540_35 *v12;
    struct s_143c7f350_0 *v13;
    uint32_t local_318;
    uint8_t local_311;
    uint32_t local_310;
    uint32_t local_30c;
    uint8_t local_308[24];
    uint32_t local_2e8;

    v1 = (struct s_144bbf540_32 *)a1->f0x0_64;
    local_318 = 0;
    local_310 = 0;
    local_311 = 0;
    sub_1426e20b0(a2, ((struct class_1462e6510 *)(v1->f0x228_64)), ((struct s_1400016d0_33 *)(v1->f0x40_64)), a1->f0x60_32, a1->f0x58_64, ((uint64_t)(&local_310)), ((uint64_t)(&local_318)), ((uint64_t)(&local_311)));
    v2 = v1->f0x230_8;
    if (local_311 != 1) {
        if (local_318 == 0) {
            if ((v2 & 0x10) == 0) {
                return 0;
            }
            v3 = (struct s_144bbf540_33 *)v1->f0x40_64;
            if (v3 != NULL && v3->f0x30_8 != 3) {
                return 0;
            }
            v4 = sub_144bbf820(a1);
            v5 = (struct s_144bbf540_36 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 552) + 156));
            if (v5 == NULL || (v5->f0xe5c_8 & 2) == 0) {
                sub_140019da0(v1->f0x194_32, &local_2e8);
                if (local_2e8 != 0xb903927 && a1->f0x18_32 != 15) {
                    sub_1426e1f70(a2->f0xcc_32, ((struct class_1462e6510 *)(v1->f0x228_64)), &local_310, &local_318);
                    v6 = (struct s_144bbf540_34 *)v1->f0x228_64;
                    v7 = v6->f0x9c_32;
                    v8 = (struct s_141286820_0 *)sub_1450bcca0(v7);
                    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v7) == 0), 0)) {
                        if (((v8 != NULL) & (uint8_t)sub_144e72530(v7)) == 0) goto L_b17;
                    } else if (v8 == NULL) goto L_b17;
                    sub_1412dd690(&local_30c, *(uint32_u *)(v6->f0x20_64 + 612));
                    sub_141286820(v8, local_30c, 11, 0);
                L_b17:
                    sub_14251e9c0(v1, 0);
                }
            }
            if ((a1->f0x18_32 | 2) != 6) {
                return v4;
            }
            v9 = (struct s_1420b87d0_0 *)sub_145073c10();
            sub_1420b87d0(v9, v1, ((void *)(v1->f0x228_64)));
            return v4;
        }
        v10 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 552) + 156);
        v11 = (struct s_142964a80_0 *)sub_144eda820(v10);
        if (v11 != NULL) {
            v12 = (struct s_144bbf540_35 *)sub_144fa1860(v10);
            if (v12 == NULL || (v12->f0xe5b_8 & 2) == 0) {
                v13 = (struct s_143c7f350_0 *)sub_142964a80(v11);
                sub_143c7f350(v13, ((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x0_64 + 552))), &local_310, &local_318, 0x41000000, 0xc1000000, 0x28000, 0x540bb62, 1);
            }
        }
        v4 = 0;
    } else {
        v14 = v1->f0x1e8_64;
        *(uint64_u *)&local_308[16] = v1->f0x1a0_64;
        *(uint128_t *)local_308 = *(uint128_u *)(((char *)((void *)v1)) + 400);
        ((struct class_1466e4b60 *)((struct class_1466e4b60 *)&local_2e8))->ctor_2(((struct s_1400016d0_33 *)(v1->f0x40_64)), ((struct s_140001830_35 *)(local_308)), ((char *)((void *)v1)) + 464, (v2 & 0x10) == 0 ? 0 : (uint64_t)v1 + 576, 0, 0, (uint8_t)((uint32_t)(v14 >> 33) & 1));
        sub_141ac1410(((struct class_1462e6510 *)(v1->f0x228_64)), ((struct s_141045f60_34 *)(&local_2e8)), ((char *)((void *)v1)) + 480, 0xffffffff);
        v4 = 0;
    }
    return v4;
}

uint64_t sub_144bbf820(struct s_144bbf820_0 *a1)
{
    struct s_144bbf820_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint32_t v6;
    struct s_144bbf820_35 *v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144bbf820_32 *)a1->f0x0_64;
    sub_1406b8080(((struct s_1406b7ae0_0 *)((v1->f0x230_8 & 0x10) == 0 ? 0 : (uint64_t)v1 + 576)), &local_68);
    v2 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)v1)) + 464));
    if ((uint8_t)sub_144bbf920(*(uint8_t *)(a1->f0x8_64 + 12)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144bbf930(v1) != 0) {
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        local_58 = local_68;
        local_48 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), v2);
        v5 = sub_144bbfb50(((struct class_1462e6510 *)(v1->f0x228_64)), v1->f0x48_64, &local_58, &local_48);
        if (v5 != 0) {
            v6 = *(uint32_u *)(v1->f0x228_64 + 156);
            if ((uint8_t)sub_144e52850(v6) == 0) {
                return v5;
            }
            v7 = (struct s_144bbf820_35 *)sub_144da6540(v6);
            v7->f0x1ec_32 = *(uint32_u *)&g_14abbef40;
            return v5;
        }
    }
    return 0;
}

int8_t sub_144bbf920(uint8_t a1)
{
    return (a1 & 6) != 0;
}

int32_t sub_144bbf930(struct s_144bbf930_0 *a1)
{
    struct s_144bbf930_32 *v1, *v16;
    uint32_t v2, v17;
    struct s_144bbf930_33 *v3;
    bool v4, v7;
    struct s_144bbf930_34 *v5;
    struct s_144bbf930_35 *v6;
    struct s_144bbf930_36 *v8;
    uint64_t v9;
    struct s_144bbf930_37 *v10;
    struct s_1453d8250_0 *v11;
    struct s_144bbf930_38 *v12;
    struct s_144bbf930_39 *v13;
    struct s_144bbf930_40 *v14;
    struct s_144bbf930_41 *v15;
    struct s_144bbf930_42 *v18;
    struct s_14535ccd0_0 *v19;

    v1 = (struct s_144bbf930_32 *)a1->f0x228_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144bbf930_33 *)sub_144d9f7c0(v2);
    v4 = v3 == NULL;
    if (!v4) {
        if ((uint8_t)sub_144f14c70(v3->f0x14_32, 2) != 0) {
            return 0;
        }
    }
    v5 = (struct s_144bbf930_34 *)sub_144fa1860(v2);
    if (v5 != NULL && (v5->f0xe69_8 & 0x40) != 0) {
        return 0;
    }
    v6 = (struct s_144bbf930_35 *)sub_144dd7540(v2);
    v7 = v6 == NULL;
    if (!v7) {
        v8 = (struct s_144bbf930_36 *)v6->f0x898_64;
        if (((v8 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) == 0) {
            v9 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v8->f0x9c_32) + 64)), v1);
            if ((uint8_t)sub_1409713a0(v8, (uint32_t)v9) != 0) {
                return 0;
            }
        }
    }
    v10 = (struct s_144bbf930_37 *)sub_144e63d10(v2);
    if (v10 != NULL && (v10->f0x234_8 & 0x40) != 0) {
        return 0;
    }
    v11 = (struct s_1453d8250_0 *)sub_144eda820(v2);
    if (v11 != NULL) {
        if ((uint8_t)sub_1453d8250(v11, 0, 1, 1) != 0) {
            return 0;
        }
    }
    v12 = (struct s_144bbf930_38 *)sub_144da10f0(v2);
    if (v12 != NULL) {
        v13 = (struct s_144bbf930_39 *)sub_1452f0240(((struct class_146628a10 *)(v12->f0x650_64)));
        if (v13 != NULL) {
            v14 = (struct s_144bbf930_40 *)v13->f0x5f0_64;
            if ((uint8_t)sub_141b416a0(((struct s_1413a8250_32 *)(v14))) != 0 || (v14 != NULL && (v14->f0x3b_8 & 0x40) != 0)) {
                return 0;
            }
            v15 = (struct s_144bbf930_41 *)v13->f0x128_64;
            if (v15 != NULL && (v15->f0xb3_8 & 4) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140528a10(v1) != 0 || (!v7 && (v6->f0x11_8 & 8) != 0 && v6->f0x8e8_64 != 0)), 0)) {
        return 0;
    }
    if (!v4) {
        if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v3->f0x6e68_64))) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14134eac0(((struct s_1400016d0_33 *)(a1->f0x228_64)), 0) != 0) {
        return 0;
    }
    v16 = (struct s_144bbf930_32 *)a1->f0x228_64;
    v17 = v16->f0x9c_32;
    if (sub_144da6540(v17) != 0) {
        v18 = (struct s_144bbf930_42 *)sub_14504fd40(((struct s_1400016d0_33 *)(v16)));
        if (v18 != NULL) {
            if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v18->f0x70_64)), ((struct s_14004a9e0_33 *)(v18->f0x78_64)), 5) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_144bbfdd0(v17) == 0) {
            return 0;
        }
    }
    v19 = (struct s_14535ccd0_0 *)sub_1450f21c0(v17);
    if (v19 != NULL) {
        if ((uint8_t)sub_14535ccd0(v19, 1, 1) != 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_144bbfb50(struct s_144bbfb50_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v13;
    struct s_141286820_0 *v2;
    struct s_144bbfb50_34 *v4;
    uint8_t v6;
    struct s_144bbfb50_36 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15, *v16;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    sub_144bbfcf0(&local_60, a1, &local_58, &local_48);
    if (__builtin_expect(!!(local_60 != 0), 1)) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_141286820_0 *)sub_1450bcca0(v1);
        if ((*(uint8_t *)(sub_144e59150(v1) + 43) & 2) != 0) {
            if (v2 == NULL) {
                v3 = v1;
                goto L_b6;
            }
        } else if (((v2 != NULL) & (uint8_t)sub_144e72530(v1)) == 0) {
            v3 = v1;
            goto L_b6;
        }
        sub_1412dd690(&local_5c, *(uint32_u *)(a1->f0x20_64 + 612));
        sub_141286820(v2, local_5c, 11, 0);
        v3 = a1->f0x9c_32;
    L_b6:
        v4 = (struct s_144bbfb50_34 *)sub_144dd7540(v3);
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x10_8 & 0x20) == 0), 1)) {
            v5 = *(uint32_u *)(((char *)(sub_144d9f7c0(v3))) + 20);
            if (__builtin_expect(!!((uint8_t)sub_144f14c70(v5, 1) != 0), 0)) {
                v6 = 1;
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v3, 1)   == 0) {
                v6 = 0;
            } else {
                v6 = 1;
            }
        } else {
            v6 = 1;
        }
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (__builtin_expect(!!(v8 == v11), 0)) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                ((struct class_1466d9260 *)((struct class_1466d9260 *)v16))->ctor(a2, &local_60, ((void *)(&g_1466e2740)), ((uint64_t)(a4)), v6);
                return (uint64_t)v16;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    return 0;
}

void sub_144bbfcf0(void *a1, struct class_1462e6510 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    struct s_144bbfcf0_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    sub_14461c3a0(a1, a2, &local_38, &local_28);
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) == v1) {
                    if ((v14 | (v8 << 4)) != -1) {
                        return;
                    }
                    *(uint32_u *)a1 = 0;
                    return;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    *(uint32_u *)a1 = 0;
    return;
}

int8_t sub_144bbfdd0(uint32_t a1)
{
    struct s_144bbfdd0_32 *v1;

    v1 = (struct s_144bbfdd0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v1->f0x14_32, 2) == 0), 1)) {
        v1 = (struct s_144bbfdd0_32 *)v1->f0x1ee8_64;
        if (v1 == NULL || (v1->f0x0_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144bbfe10(struct s_144bbfe10_0 *a1)
{
    struct s_144bbfe10_33 *v1;
    uint32_t v2, v7;
    struct s_144bbfe10_34 *v3;
    uint64_t v4, v6, v10;
    int32_t v5;
    float v8, v9, v13;
    uint128_t v11;
    struct s_144bbfe10_37 *v12;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x0_64 + 552)));
    v2 = v1->f0x9c_32;
    v3 = (struct s_144bbfe10_34 *)sub_144db7b80(v2);
    v4 = ((uint64_t)(sub_144fab120(v2)));
    v5 = v3->f0x51c_32;
    if (v5 < 0) {
        v6 = sub_144e52750(v1, ((void *)(__noarg)), __noarg, __noarg);
        v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 552) + 156);
        if (__builtin_expect(!!(sub_144dd7510(v7) == 0), 1)) {
            v8 = *(float_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 192);
            if ((uint8_t)v6 == 0) {
                v9 = v8 * *(float_u *)(g_146184b18 + ((uint64_t)(v4 == 0) << 2));
                return f32_to_i64_trunc(v9);
            }
            v9 = v8 * 400.0f;
        } else {
            v9 = *(float_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + ((uint64_t)((*(uint8_t *)(a1->f0x8_64 + 9) & 8) >> 3) << 2) + 196) * 1000.0f;
            if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                return f32_to_i64_trunc(v9);
            }
        }
        v10 = ((uint64_t)(sub_1450dbe50(v7)));
        if (v10 == 0) {
            v11 = 0x40000000;
        } else {
            v12 = (struct s_144bbfe10_37 *)sub_144df8430(((void *)(v10)));
            v13 = v12->f0x40_f32;
            v11 = (uint128_t)as_u32((v13 + v13) / v12->f0x38_f32);
        }
        v9 = f32_fma(as_f32((uint32_t)(~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v11))), 0, 32))), 2000.0f - v9, v9);
        return f32_to_i64_trunc(v9);
    }
    return (uint32_t)(v5 + 2000);
}

uint64_t sub_144bbff60(struct s_144bbff60_0 *a1, uint8_t a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144bbff60_32 *v1;
    uint32_t v2, v5, v17, v19, v21, v24, v38, v44, v49;
    uint64_t v3, v14, v15, v16, v27, v28, v33, v34, v35, v36, v39, v45, v50, v51, v56, v62, v74, v82;
    struct s_144bbff60_33 *v4;
    void *v6, *v9, *v10, *v25, *v31, *v40, *v41;
    struct s_144bbff60_34 *v7;
    int8_t v8, v22;
    struct s_144bbff60_35 *v11;
    uint128_t v12, v13, v53, v54, v58, v59, v61, v63, v64, v65, v66, v69, v70, v71, v72, v75, v76, v77,
        v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111;
    struct s_144bbff60_37 *v18;
    struct s_144bbff60_38 *v20, *v57;
    struct s_144bbff60_39 *v23;
    struct s_144bbff60_40 *v26;
    struct s_144bbff60_42 *v29;
    int32_t v30;
    struct s_144bbff60_43 *v32;
    bool v37;
    struct s_144bbff60_44 *v42;
    struct s_1406b7e20_0 *v43;
    struct s_144bbff60_51 *v46;
    struct s_144bbff60_53 *v47;
    uint16_t v48, v73;
    struct s_1406b7e20_0 *v52;
    struct s_144bbff60_45 *v55;
    struct s_144bbff60_46 *v60;
    struct s_144bbff60_47 *v67;
    struct s_144bbff60_49 *v68;
    struct s_1452e2b10_0 *v112;
    uint8_t local_539;
    uint64_t local_538;
    uint64_t local_530;
    uint128_t local_528;
    uint64_t local_518;
    uint16_t local_508;
    uint8_t local_500[104];
    uint128_t local_498;
    uint128_t local_488;
    uint64_t local_470;
    uint8_t local_468[16];
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[24];
    uint8_t local_418[24];
    uint8_t local_3f8[32];
    uint8_t local_3d8[32];
    uint8_t local_3b8[32];
    uint8_t local_398[68];
    uint8_t local_350[25];

    v1 = (struct s_144bbff60_32 *)a6;
    if ((v1->f0x8_8 & 4) != 0 || (v1->f0xb_8 & 0x10) != 0) {
        a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) * v1->f0x3c_f32), 0, 32);
    }
    v2 = a1->f0x194_32;
    if (__builtin_expect(!!(sub_1452f7180(v2) == 0), 1)) {
        return 0;
    }
    v3 = sub_1452f70d0(a1->f0x190_32, v2, 0, 0);
    v4 = (struct s_144bbff60_33 *)a1->f0x228_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (void *)a5;
    local_538 = (uint64_t)&a1->f0x190_32;
    v7 = (struct s_144bbff60_34 *)sub_144da10f0(v5);
    v8 = a1->f0x230_8;
    *(uint8_t *)v6 = 0;
    v9 = ((char *)((void *)a1)) + 576;
    local_530 = (uint64_t)v9;
    local_539 = v8;
    v10 = (v8 & 0x10) != 0 ? v9 : NULL;
    v11 = (struct s_144bbff60_35 *)sub_1450f21c0(v4->f0x9c_32);
    if (v11 == NULL || *(uint8_t *)(v11->f0x28_64 + 342) != 1) {
        ((void (*)(FD_ANYARGS))sub_141bd96c0)(v4, 0,   &v12);
        if (as_f32((uint32_t)v12) > 0.0f) {
            v13 = 0;
        } else {
            v14 = *(uint64_u *)&g_146df5b88;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_146df5b88 = v15;
            v13 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f), 0, 32);
        }
        if (as_f32((uint32_t)v_select32x4(insert128(0x41f00000, (uint32_t)-(int32_t)(30.0f < a1->f0x1f8_f32), 0, 32), insert128(v13, as_u32(as_f32((uint32_t)v13) * 1.3f), 0, 32), v13)) > 0.9f) {
            v16 = a1->f0x228_64;
            *(uint32_u *)&local_398[8] = 0x1ffff;
            if (v16 == 0) {
                v17 = 0x1ffff;
            } else {
                v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v19 = (uint32_t)((v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            }
            *(uint32_u *)&local_398[8] = v17;
            *(uint32_u *)&local_398[12] = 0x1ffff;
            *(v256_u *)&local_398[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_398[48] = 0xffff;
            *(uint128_u *)&local_398[52] = 0;
            *(uint64_u *)&local_350[16] = 0x1000001;
            *(uint128_u *)local_350 = 0;
            *(uint8_t *)&local_350[24] = 0;
            *(uint8_t *)&local_350[20] = 1;
            v20 = (struct s_144bbff60_38 *)a1->f0x40_64;
            if (v20 == NULL) {
                v21 = 0x1ffff;
            } else {
                v22 = v20->f0x30_8;
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                v24 = (uint32_t)(((uint64_t)v20 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_398[12] = v21;
            v25 = *(ptr_u *)&g_14ab56d70;
            *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
            *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
            *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
            sub_1427ae2c0(v25, ((struct s_1427ad370_2 *)(local_398)), ((uint64_t)(local_3f8)), ((uint64_t)(local_3d8)), ((uint64_t)(local_3b8)));
            sub_140155cf0(((struct s_140155cf0_0 *)(local_350)));
        }
    }
    v26 = (struct s_144bbff60_40 *)local_538;
    local_448 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    local_458 = *(uint128_t *)a3;
    *(uint64_u *)&local_418[16] = v26->f0x10_64;
    v27 = a1->f0x1e0_64;
    *(uint128_t *)local_418 = *(uint128_u *)v26;
    ((struct class_1466e4b60 *)((struct class_1466e4b60 *)local_398))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x40_64)), ((struct s_140001830_35 *)(local_418)), &local_448, ((uint64_t)(v10)), ((uint64_t)(&local_458)), (uint32_t)a4, (uint8_t)((uint32_t)(v27 >> 33) & 1));
    v28 = sub_141ac1410(((struct class_1462e6510 *)(a1->f0x228_64)), ((struct s_141045f60_34 *)(local_398)), ((char *)((void *)a1)) + 480, 0xffffffff);
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x228_64 + 156)))) + 98) = 1;
    if (v7 != NULL) {
        v29 = (struct s_144bbff60_42 *)v7->f0x650_64;
        v30 = v29->f0x10_32;
        if (__builtin_expect(!!(v30 >= 0), 1)) {
            if (__builtin_expect(!!((uint32_t)v28 != 18), 1)) {
                v31 = *(ptr_u *)(((char *)((void *)v29)) + ((int64_t)v30 << 3) + 32);
                if (v31 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 78))(v31, (uint32_t)v28)   != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint32_t)v3 == 8) {
        if (a2 != 0) {
            return 0;
        }
        v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v33 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v33 == 0x1fffe) break;
            v34 = (uint64_t)(uint32_t)v33 << 2;
            v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
            v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
            v37 = v33 == v36;
            if (v33 == v36) {
                v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                v39 = v32->f0x28_64 + v34;
                *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                v40 = (void *)v32->f0x0_64;
                if (v40 == NULL) break;
                v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v41);
                }
                v42 = (struct s_144bbff60_44 *)local_538;
                *(uint64_u *)&local_438[16] = v42->f0x10_64;
                *(uint128_t *)local_438 = *(uint128_u *)v42;
                ((struct class_14665e680 *)((struct class_14665e680 *)v41))->ctor(((struct s_140001550_33 *)(local_438)));
                return (uint64_t)v41;
            }
            v33 = v37 ? v33 : v36;
        }
        __trap("bp");
    }
    if ((a1->f0x1e8_8 & 2) != 0) {
        if ((local_539 & 0x10) != 0) {
            v43 = (struct s_1406b7e20_0 *)local_530;
            sub_1406b7e20(v43, local_468);
            sub_1406b8080(v43, &local_508);
            sub_1453752a0(v43, ((struct s_1402c5990_0 *)(&local_508)));
        } else {
            v44 = a1->f0x1c8_32;
            if (v44 == 0) {
                *(uint8_t *)a5 = 1;
                return 0;
            }
            v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v44 << 4);
            if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) {
                *(uint8_t *)a5 = 1;
                return 0;
            }
            v46 = ((struct s_144bbff60_51 *)(*(ptr_u *)v45));
            if (v46 == NULL) {
                *(uint8_t *)a5 = 1;
                return 0;
            }
            v47 = ((struct s_140003c30_33 *)(*(ptr_u *)(v46->f0x8_64 + 32)));
            if (v47 != NULL && v47->f0x10_8 == 6) {
                v48 = a1->f0x1cc_16;
                if (v48 != 0xfffe) {
                    sub_1403dc2f0(v46, v48);
                }
            }
        }
        *(uint8_t *)a5 = 1;
    } else {
        if ((local_539 & 0x10) == 0) {
            return 0;
        }
        v49 = *(uint32_u *)(a1->f0x228_64 + 156);
        v50 = ((uint64_t)(sub_144fdf400(v49)));
        v51 = sub_144da10f0(v49);
        if (v50 == 0 || v51 == 0) {
            return 0;
        }
        v52 = (struct s_1406b7e20_0 *)local_530;
        sub_1406b7e20(v52, &local_488);
        v53 = (uint32_t)a4;
        v54 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)a3);
        sub_1406b8080(v52, &local_498);
        sub_1453752a0(v52, ((struct s_1402c5990_0 *)(&local_470)));
        v55 = (struct s_144bbff60_45 *)local_538;
        v56 = local_470;
        local_518 = v55->f0x10_64;
        local_528 = *(uint128_u *)v55;
        v57 = (struct s_144bbff60_38 *)a1->f0x40_64;
        *(ptr_u *)local_500 = v57;
        if (v57 != NULL) {
            local_508 = (uint16_t)sub_1450caf90(v57, local_500);
        }
        v58 = local_528;
        v59 = local_488;
        *(uint64_u *)&local_500[24] = local_518;
        v60 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        *(uint128_t *)&local_500[8] = v58;
        v61 = local_498;
        *(uint64_u *)&local_500[32] = v56;
        *(uint128_t *)&local_500[40] = v61;
        *(uint128_t *)&local_500[72] = v54;
        *(uint128_t *)&local_500[56] = v61;
        *(uint128_t *)&local_500[88] = v59;
        v62 = v60->f0x28_64 + ((uint32_t)(uint16_t)v56 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v62 + 8) != (uint16_t)(v56 >> 16)), 0)) {
            v63 = 0;
            v64 = 0x3f800000;
            v65 = 0x3f80000000000000;
            v66 = u128(0x3f800000, 0x0);
        } else {
            v67 = ((struct s_144bbff60_47 *)(*(ptr_u *)v62));
            if (v67 == NULL) {
                v63 = 0;
                v64 = 0x3f800000;
                v65 = 0x3f80000000000000;
                v66 = u128(0x3f800000, 0x0);
            } else {
                v68 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v67->f0x8_64 + 32)));
                if (v68 == NULL) {
                    v69 = 0x3f800000;
                    v70 = 0x3f80000000000000;
                    v71 = u128(0x3f800000, 0x0);
                    v72 = 0;
                } else if ((((uint16_t)(v56 >> 32) == 0xfffe) | (v68->f0x10_8 != 6)) != 0) {
                    v69 = 0x3f800000;
                    v70 = 0x3f80000000000000;
                    v71 = u128(0x3f800000, 0x0);
                    v72 = 0;
                } else {
                    v73 = (uint16_t)sub_1403dc2f0(v67, (uint16_t)(uint32_t)(v56 >> 32));
                    if (__builtin_expect(!!(v73 == 0xffff), 0)) {
                        v69 = 0x3f800000;
                        v70 = 0x3f80000000000000;
                        v71 = u128(0x3f800000, 0x0);
                        v72 = 0;
                    } else if (v73 >= v68->f0x9a_16) {
                        v69 = 0x3f800000;
                        v70 = 0x3f80000000000000;
                        v71 = u128(0x3f800000, 0x0);
                        v72 = 0;
                    } else {
                        v74 = v68->f0x78_64 + ((uint32_t)v73 << 6);
                        v69 = *(uint128_t *)v74;
                        v70 = *(uint128_t *)(v74 + 16);
                        v71 = *(uint128_t *)(v74 + 32);
                        v72 = *(uint128_t *)(v74 + 48);
                    }
                }
                v75 = *(uint128_t *)(((char *)((void *)v67)) + 128);
                v76 = *(uint128_t *)(((char *)((void *)v67)) + 80);
                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v78 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v75);
                v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v80 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79);
                v81 = v_fround_rtz32x4(v_fmul32x4(v78, v80));
                v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                v83 = ((uint128_t)v82 << 64) | v82;
                v84 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), v83, 0, 1, 2, 4);
                v85 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v67)) + 96), 4, 5, 6, 3);
                v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87);
                v91 = rcpps(v90);
                v92 = v_select32x4(v_fcmp_oeq32x4(v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
                v93 = v_fmul32x4(v69, v92);
                v94 = v_fmul32x4(v70, v92);
                v95 = v_fmul32x4(v71, v92);
                v96 = (uint32_t)v93;
                v97 = (uint32_t)v94;
                v98 = (uint32_t)v95;
                v99 = (uint32_t)v72;
                v100 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v67)) + 112), 4, 5, 6, 3);
                v101 = v_fmuladd32x4(v100, v_shuffle32x4(v72, v72, 2, 2, 2, 2), v_fmuladd32x4(v89, v_shuffle32x4(v72, v72, 1, 1, 1, 1), v_fmuladd32x4(v76, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v84)));
                v102 = v_shuffle32x4(v101, v83, 0, 1, 2, 4);
                v103 = v_fround_rtz32x4(v_fmul32x4(v102, v80));
                v104 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v103));
                v63 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v103), u128(0x4200000042000000, 0x4200000042000000), v102), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v84), 0, 1, 2, 7);
                v64 = v_fmuladd32x4(v100, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v76)));
                v65 = v_shuffle32x4(v_fmuladd32x4(v100, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v76))), 0, 0, 1, 2, 7);
                v66 = v_shuffle32x4(v_fmuladd32x4(v100, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v76))), 0, 0, 1, 2, 7);
            }
        }
        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v106 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v105, v105, 1, 3)), 0x4200000042000000, v_fneg32x4(v63)), *(uint128_u *)&local_500[56]);
        v107 = v_shuffle32x4(v_fmul32x4(v106, v64), 0, 0, 1, 2, 7);
        v108 = v_shuffle32x4(v_fmul32x4(v106, v65), 0, 0, 1, 2, 7);
        v109 = v_shuffle32x4(v_fmul32x4(v106, v66), 0, 0, 1, 2, 7);
        v110 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v107, v108, 0, 2, 4, 6), v_shuffle32x4(v107, v108, 1, 3, 5, 7));
        *(uint128_t *)&local_500[56] = v_fadd32x4(v_shuffle32x4(v111, v110, 0, 2, 4, 6), v_shuffle32x4(v111, v110, 1, 3, 5, 7));
        v112 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
        if (v112 != NULL) {
            sub_1452e2b10(v112, local_508);
        }
    }
    return 0;
}

int8_t sub_144bc0950(struct class_1462e6510 *a1, void *a2, void *a3)
{
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_144bbfcf0(&local_2c, a1, &local_28, &local_18);
    return local_2c != 0;
}

void sub_144bc09a0(struct s_144bc09a0_0 *a1, struct s_144bc09a0_1 *a2, struct class_146209ce0 *a3)
{
    struct s_144bc09a0_33 *v1;
    struct s_144bc09a0_35 *v2;
    struct s_144bc09a0_37 *v3;
    uint128_t v4, v5, v8;
    struct s_144e43940_1 *v6;
    uint64_t v7, v9, v14;
    uint8_t v10;
    struct s_144bc09a0_34 *v11;
    uint32_t v12, v17;
    struct s_144bc09a0_38 *v13;
    struct class_146400e18 *v15;
    struct s_144bc09a0_39 *v16;
    bool v18, v19;
    struct s_144bc09a0_40 *v20;
    uint8_t local_83;
    uint8_t local_82;
    uint8_t local_81;
    uint8_t local_80[32];
    uint8_t local_60[60];

    a3->f0x180_8 = (a3->f0x180_8 & 0xfd) | ((a2->f0x64_8 >> 1) & 2);
    sub_144bc22c0(a1, ((struct s_1410a6c40_32 *)(a2->f0x0_64)), a2->f0x64_8);
    local_81 = 0;
    local_83 = 0;
    local_82 = 0;
    if ((uint8_t)sub_144bc2630(a2, &local_81, &local_83, &local_82) != 0 && ((a2->f0x64_8 & 0x10) == 0 || *(uint32_u *)(a2->f0x0_64 + 240) != 0)) {
        sub_144bc2b30(a1, a2, local_82, &local_83, ((uint64_t)(&local_81)));
    }
    v1 = (struct s_144bc09a0_33 *)a2->f0x0_64;
    v2 = (struct s_144bc09a0_35 *)sub_1450f21c0(*(uint32_u *)(v1->f0x228_64 + 156));
    if ((v1->f0x1e8_8 & 4) != 0) {
        if (v2 == NULL) goto L_b27;
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) == 0) goto L_b27;
        if ((a3->f0xe8_8 & 4) == 0) goto L_b27;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
    if (v3 == NULL) {
        *(uint64_u *)&local_80[24] = *(uint64_u *)&g_14ab767b0;
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint128_t *)&local_80[8] = v4;
        *(uint64_u *)local_80 = 0xffffffff00000000;
    } else {
        v6 = (struct s_144e43940_1 *)v3->f0x38_64;
        v5 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_80[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_80[8] = v5;
        if (v6 == NULL) {
            *(uint64_u *)local_80 = 0xffffffff00000000;
        } else {
            sub_144e43930(v6, ((struct s_14016a100_0 *)(local_80)));
        }
    }
    v7 = *(uint64_u *)local_80;
    v8 = *(uint128_t *)&local_80[8];
    *(ptr_u *)local_60 = local_60;
    *(uint32_u *)&local_60[8] = 2;
    *(uint32_u *)&local_60[24] = 0;
    *(uint8_t *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = v7;
    v9 = *(uint64_u *)&local_80[24];
    *(uint128_u *)&local_60[32] = v8;
    *(uint64_u *)&local_60[48] = v9;
    *(uint32_u *)&local_60[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_60)));
    *(uint32_u *)&local_60[56] = ((a3->f0xe8_32 & 4) << 5) | (*(uint32_u *)&local_60[56] & 0xffffff7f);
    v10 = local_81;
    if (v10 == 1) {
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(*(uint64_u *)(a2->f0x0_64 + 552))), ((struct s_1403315c0_1 *)(local_60))) != 0) {
            *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_60;
            *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)&local_60[32];
            a1->f0xe0_64 = *(uint64_u *)&local_60[48];
            a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
            a1->f0xe8_32 = *(uint32_u *)&local_60[56];
            v11 = ((struct class_1462e6510 *)(*(ptr_u *)(a2->f0x0_64 + 552)));
            if (v11 == NULL) goto L_b27;
            v12 = v11->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v12) != 0) goto L_b27;
            v13 = (struct s_144bc09a0_38 *)sub_144e23bb0(v12);
            if (v13 == NULL) goto L_b27;
            if ((v13->f0x10_8 & 3) == 0) goto L_b27;
            v14 = ((uint64_t)(sub_144feb630(v13, 0)));
            v15 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
            v16 = (struct s_144bc09a0_39 *)sub_144f1ba00(v15->f0xc_32, ((void *)(v15->f0x10_64)), (uint16_t)v14);
            if (v16 == NULL) goto L_b27;
            v17 = v16->f0x38_32;
            v18 = (v17 & 0x31c) == 0;
            v19 = (v17 & 0x600) != 0;
            if ((v17 & 0x1080) == 0) {
                if ((v18 | v19) != 0) goto L_b27;
            }
            v20 = (struct s_144bc09a0_40 *)sub_1450f21c0(v11->f0x9c_32);
            if (v20 == NULL) goto L_b27;
            v20->f0x16_8 = v20->f0x16_8 | 2;
            goto L_b27;
        }
    }
    a1->f0xf5_8 = local_83;
    a1->f0xb8_32 = 2;
    sub_1451eda70(((struct s_1403315c0_1 *)(((char *)((void *)a1)) + 176)));
    sub_145d3bf00(((struct s_1403315c0_1 *)(((char *)((void *)a1)) + 176)), ((struct s_1400016d0_33 *)(*(uint64_u *)(a2->f0x0_64 + 64))));
L_b27:
    if ((a1->f0xe8_8 & 1) == 0) {
        a3->f0xe8_8 = a3->f0xe8_8 & 0xf7;
    }
    return;
}

void sub_144bc0d10(void *a1, struct s_144bc0d10_1 *a2)
{
    struct s_144bc0d10_32 *v1;
    struct s_144bc0d10_33 *v2;
    struct s_144bc0d10_34 *v3;
    void *v4, *v22;
    int32_t v5, v53;
    uint64_t v6, v31, v42, v44, v48;
    struct s_144bc0d10_36 *v7;
    struct s_144bc0d10_37 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v29, v30, v32,
        v33, v34, v35, v36, v40, v43, v47, v49, v50;
    struct s_144bc0d10_38 *v12;
    float v21, v38, v39;
    struct s_144bc0d10_39 *v28;
    struct s_144bc0d10_40 *v37;
    struct s_144e43940_1 *v41;
    uint8_t v45, v46;
    bool v51;
    struct s_144bc0d10_41 *v52;
    uint8_t local_1c9[9];
    uint64_t local_1c0;
    uint8_t local_1b8[24];
    uint8_t local_198[60];
    uint128_t local_158;
    uint32_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (struct s_144bc0d10_32 *)a2->f0x0_64;
    v2 = (struct s_144bc0d10_33 *)v1->f0x228_64;
    if (v2 == NULL) {
        return;
    }
    if ((v1->f0x230_8 & 0x10) == 0) {
        return;
    }
    v3 = (struct s_144bc0d10_34 *)v1->f0x48_64;
    v4 = ((char *)((void *)v1)) + 576;
    *(ptr_u *)&local_1c9[1] = a1;
    sub_1406b7ae0(((struct s_1406b7ae0_0 *)(v4)), ((struct s_1402c5990_0 *)(&local_140)));
    v5 = local_140;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        return;
    }
    v7 = ((struct s_144bc0d10_36 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144bc0d10_37 *)v7->f0x48_64;
    if (((v8 == NULL) | ((v7->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    if (v8->f0x30_8 == 4) {
        if ((uint8_t)sub_142f61590(((struct s_1400016d0_33 *)(v2)), v8) != 0) {
            return;
        }
    }
    v9 = (struct s_144e40a00_0 *)sub_144e63d10(v2->f0x9c_32);
    if (v9 == NULL) {
        local_158 = 0;
        v10 = 0;
    } else {
        sub_144e40a00(v9, &local_158);
        v10 = local_158;
    }
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v12 = ((struct s_1408eeb30_33 *)(*(ptr_u *)&local_1c9[1]));
    v13 = v_fsub32x4(v11, v10);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v16) > 1e-6f)) {
        v17 = 0;
        v18 = 0x3f800000;
    } else {
        v19 = rsqrtps(v16);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
        v17 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v20)), 0, 32);
        v18 = v_fmul32x4(v20, v13);
    }
    v21 = as_f32((uint32_t)v17) * 0.04f;
    v12->f0xf0_f32 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v21), 0.5f, 0.75f)), 0, 32))) * v1->f0x1fc_f32;
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(v4)), local_1b8);
    local_128 = *(uint128_u *)local_1b8 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_118 = u128(0x3f4000003f400000, 0x3f4000003f400000);
    local_138 = v18;
    sub_145180510(local_198, &local_118, &local_128, &local_138);
    v22 = ((char *)((void *)v12)) + 160;
    *(uint128_t *)v22 = *(uint128_t *)local_198;
    v23 = *(uint128_t *)v22;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    *(uint128_t *)v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
    *(uint8_t *)local_1c9 = 2;
    v28 = (struct s_144bc0d10_39 *)sub_1450bb780(v8->f0x9c_32);
    if (v28 == NULL) {
        v29 = 0x3f800000;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v28->f0x8_64,   &v29);
    }
    sub_144bc1c00(v29, v1->f0x1fc_32, local_1c9);
    ((void (*)(FD_ANYARGS))sub_144bc1c80)(*(uint8_t *)local_1c9,   &v30);
    sub_144bc1cb0(v2, v8, v1->f0x190_32, v1->f0x194_32, ((uint64_t)(local_1c9)));
    v31 = sub_144bc1e20(v2, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)local_1c9, a2, __noarg);
    v32 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(v4)), local_198);
    v36 = *(uint128_u *)local_198 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = (struct s_144bc0d10_40 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v37 == NULL) {
        v38 = 2.0f;
    } else if ((uint8_t)sub_144f14c70(v37->f0x14_32, 1) != 0) {
        v38 = 4.0f;
    } else {
        v38 = 2.0f;
    }
    v39 = as_f32((uint32_t)v17) * as_f32((uint32_t)v29);
    v40 = insert128(v17, as_u32(v39), 0, 32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint128_t *)local_1b8 = *(uint128_u *)&v1->f0x190_32;
        *(uint64_u *)&local_1b8[16] = v1->f0x1a0_64;
        local_1c0 = 0xffffffff00000000;
    } else {
        v41 = (struct s_144e43940_1 *)v3->f0x38_64;
        *(uint128_t *)local_1b8 = *(uint128_u *)&v1->f0x190_32;
        *(uint64_u *)&local_1b8[16] = v1->f0x1a0_64;
        if (__builtin_expect(!!(v41 == NULL), 0)) {
            local_1c0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v41, ((struct s_14016a100_0 *)(&local_1c0)));
        }
    }
    v42 = local_1c0;
    v43 = *(uint128_t *)local_1b8;
    *(ptr_u *)local_198 = local_198;
    *(uint32_u *)&local_198[8] = 40;
    *(float_u *)&local_198[24] = v39;
    *(uint8_t *)&local_198[28] = 0;
    *(uint64_u *)&local_198[16] = v42;
    v44 = *(uint64_u *)&local_1b8[16];
    *(uint128_u *)&local_198[32] = v43;
    *(uint64_u *)&local_198[48] = v44;
    *(uint32_u *)&local_198[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_198)));
    if (__builtin_expect(!!((a2->f0x64_8 & 0x20) == 0), 1)) {
        v45 = 0;
    } else {
        v46 = v1->f0x230_8;
        if ((v46 & 0xa) == 0) {
            v45 = (v46 & 4) == 0;
        } else {
            v45 = 0;
        }
    }
    v47 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v34, v_fmul32x4(v35, v35)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v11), 0x3f800000);
    v48 = sub_140332520(v2, ((struct s_1403315c0_1 *)(local_198)));
    if (!(v38 > as_f32((uint32_t)v17))) {
        v49 = v_shuffle32x4(v_fmul32x4(v47, v36), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = (v45 | ((uint8_t)v31 & (uint8_t)v48 & (uint8_t)(v_fcmp_uge32x4(v40, v30) & v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), 0x3dcccccd)))) == 0;
    } else {
        v51 = v45 == 0;
    }
    v52 = ((struct s_144bbe9a0_3 *)(*(ptr_u *)&local_1c9[1]));
    if (v51) {
        v52->f0xf5_8 = 1;
    } else {
        *(v256_u *)&v52->f0xb0_64 = *(v256_u *)local_198;
        *(uint128_u *)(((char *)((void *)v52)) + 208) = *(uint128_u *)&local_198[32];
        v52->f0xe0_64 = *(uint64_u *)&local_198[48];
        v52->f0xb0_64 = (uint64_t)&v52->f0xb0_64;
        v52->f0xe8_32 = *(uint32_u *)&local_198[56];
    }
    v53 = v52->f0xf0_32;
    local_f8 = v47;
    sub_1406b8080(((struct s_1406b7ae0_0 *)(v4)), local_108);
    sub_141c11f20(((struct s_1400016d0_33 *)(v2)), a2->f0x58_64, &local_f8, v53);
    return;
}

void sub_144bc1310(struct s_144bc1310_0 *a1, struct s_144bc1310_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    struct s_144bc1310_33 *v5;
    uint128_t local_28;

    if ((a2->f0x230_8 & 0x10) != 0) {
        sub_1406b8080(((struct s_1406b7ae0_0 *)(((char *)((void *)a2)) + 576)), &local_28);
        v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a2)) + 464));
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(rsqrtps(v4), v1);
    }
    a1->f0xf0_32 = a2->f0x1fc_32;
    v5 = (struct s_144bc1310_33 *)sub_144e63d10(*(uint32_u *)(a2->f0x228_64 + 156));
    if (v5 != NULL && (v5->f0x234_8 & 0x40) != 0) {
        a1->f0xf4_8 = 1;
    }
    return;
}

void sub_144bc13c0(struct s_144bc13c0_0 *a1, struct s_144bc13c0_1 *a2)
{
    struct s_144bc13c0_33 *v1;
    uint32_t v2;
    struct s_144bc13c0_35 *v3;
    uint128_t v4, v5, v8;
    struct s_144e43940_1 *v6;
    uint64_t v7, v9;
    uint8_t local_a0[32];
    uint8_t local_78[60];

    v1 = (struct s_144bc13c0_33 *)a2->f0x0_64;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = v1->f0x1fc_32;
    v3 = (struct s_144bc13c0_35 *)v1->f0x40_64;
    if (v3 == NULL) {
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint128_t *)&local_a0[8] = v4;
        *(uint64_u *)local_a0 = 0xffffffff00000000;
    } else {
        v6 = (struct s_144e43940_1 *)v3->f0x38_64;
        v5 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_a0[8] = v5;
        if (v6 == NULL) {
            *(uint64_u *)local_a0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v6, ((struct s_14016a100_0 *)(local_a0)));
        }
    }
    v7 = *(uint64_u *)local_a0;
    v8 = *(uint128_t *)&local_a0[8];
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = 6;
    *(uint32_u *)&local_78[24] = v2;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = v7;
    v9 = *(uint64_u *)&local_a0[24];
    *(uint128_u *)&local_78[32] = v8;
    *(uint64_u *)&local_78[48] = v9;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    *(uint32_u *)&local_78[56] = ((a2->f0x64_32 & 2) << 6) | (*(uint32_u *)&local_78[56] & 0xffffff7f);
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1->f0x228_64)), ((struct s_1403315c0_1 *)(local_78))) != 0) {
        *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_78;
        *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)&local_78[32];
        a1->f0xe0_64 = *(uint64_u *)&local_78[48];
        a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
        a1->f0xe8_32 = *(uint32_u *)&local_78[56];
        a1->f0xf0_32 = 0;
    }
    return;
}

void sub_144bc1580(struct s_144bc1580_0 *a1, struct s_144bc1580_1 *a2)
{
    uint128_t v1;
    uint8_t local_58[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v1;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 5;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2->f0x228_64)), ((struct s_1403315c0_1 *)(local_58))) != 0) {
        *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_58;
        *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)&local_58[32];
        a1->f0xe0_64 = *(uint64_u *)&local_58[48];
        a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
        a1->f0xe8_32 = *(uint32_u *)&local_58[56];
        a1->f0xf0_32 = 0;
    }
    return;
}

void sub_144bc16b0(struct s_144bc16b0_0 *a1, struct s_144bc16b0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_144bc16b0_32 *v1;
    struct s_144bc16b0_33 *v2, *v9;
    void *v3, *v10;
    struct s_144e43940_1 *v4, *v11;
    uint64_t v5, v7, v8, v12, v14;
    uint128_t v6, v13;
    uint8_t local_80[32];
    uint8_t local_58[60];

    v1 = (struct s_144bc16b0_32 *)a2->f0x40_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = (struct s_144bc16b0_33 *)a2->f0x48_64;
        v3 = ((char *)((void *)a2)) + 400;
        if (v2 == NULL) {
            *(uint128_t *)&local_80[8] = *(uint128_u *)v3;
            *(uint64_u *)&local_80[24] = a2->f0x1a0_64;
            *(uint64_u *)local_80 = 0xffffffff00000000;
        } else {
            *(uint128_t *)&local_80[8] = *(uint128_u *)v3;
            v4 = (struct s_144e43940_1 *)v2->f0x38_64;
            *(uint64_u *)&local_80[24] = a2->f0x1a0_64;
            if (v4 == NULL) {
                *(uint64_u *)local_80 = 0xffffffff00000000;
            } else {
                sub_144e43930(v4, ((struct s_14016a100_0 *)(local_80)));
            }
        }
        v5 = *(uint64_u *)local_80;
        v6 = *(uint128_t *)&local_80[8];
        *(ptr_u *)local_58 = local_58;
        *(uint32_u *)&local_58[8] = 39;
        *(uint32_u *)&local_58[24] = 0;
        *(uint8_t *)&local_58[28] = 0;
        *(uint64_u *)&local_58[16] = v5;
        v7 = *(uint64_u *)&local_80[24];
        *(uint128_u *)&local_58[32] = v6;
        *(uint64_u *)&local_58[48] = v7;
        *(uint32_u *)&local_58[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    } else {
        v8 = sub_144fe0120(((struct s_1400016d0_33 *)(a2->f0x228_64)), ((struct s_1400016d0_33 *)(a2->f0x48_64)), 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
        v9 = (struct s_144bc16b0_33 *)a2->f0x48_64;
        v10 = ((char *)((void *)a2)) + 400;
        if (v9 == NULL) {
            *(uint128_t *)&local_80[8] = *(uint128_u *)v10;
            *(uint64_u *)&local_80[24] = a2->f0x1a0_64;
            *(uint64_u *)local_80 = 0xffffffff00000000;
        } else {
            *(uint128_t *)&local_80[8] = *(uint128_u *)v10;
            v11 = (struct s_144e43940_1 *)v9->f0x38_64;
            *(uint64_u *)&local_80[24] = a2->f0x1a0_64;
            if (v11 == NULL) {
                *(uint64_u *)local_80 = 0xffffffff00000000;
            } else {
                sub_144e43930(v11, ((struct s_14016a100_0 *)(local_80)));
            }
        }
        v12 = *(uint64_u *)local_80;
        v13 = *(uint128_t *)&local_80[8];
        *(ptr_u *)local_58 = local_58;
        *(uint32_u *)&local_58[8] = 39;
        *(uint32_u *)&local_58[24] = 0;
        *(uint8_t *)&local_58[28] = 0;
        *(uint64_u *)&local_58[16] = v12;
        v14 = *(uint64_u *)&local_80[24];
        *(uint128_u *)&local_58[32] = v13;
        *(uint64_u *)&local_58[48] = v14;
        *(uint32_u *)&local_58[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
        if ((uint8_t)v8 != 0) {
            return;
        }
    }
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2->f0x228_64)), ((struct s_1403315c0_1 *)(local_58))) == 0) {
        return;
    }
    *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_58;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)&local_58[32];
    a1->f0xe0_64 = *(uint64_u *)&local_58[48];
    a1->f0xe8_32 = *(uint32_u *)&local_58[56];
    a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    a1->f0xf0_32 = 0;
    return;
}

void sub_144bc18b0(struct s_144bc18b0_0 *a1, struct s_144bc18b0_1 *a2)
{
    uint128_t v1;
    uint8_t local_58[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v1;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 21;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2->f0x228_64)), ((struct s_1403315c0_1 *)(local_58))) != 0) {
        *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_58;
        *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)&local_58[32];
        a1->f0xe0_64 = *(uint64_u *)&local_58[48];
        a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
        a1->f0xe8_32 = *(uint32_u *)&local_58[56];
    }
    return;
}

void sub_144bc19d0(struct s_144bc19d0_0 *a1, struct s_144bc19d0_1 *a2)
{
    uint32_t v1, v4;
    struct s_144bc19d0_34 *v2;
    uint128_t v3, v5, v8, v11, v12, v13, v14;
    struct s_144e43940_1 *v6;
    uint64_t v7, v9;
    uint8_t v10;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_78[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = a2->f0x1fc_32;
    v2 = (struct s_144bc19d0_34 *)a2->f0x40_64;
    if (v2 == NULL) {
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_98 = v3;
        v4 = 10;
        local_a0 = 0xffffffff00000000;
    } else {
        v5 = *(uint128_u *)&g_14ab767a0;
        v4 = (uint64_t)(v2->f0x30_8 == 3) * 3 + 10;
        v6 = (struct s_144e43940_1 *)v2->f0x38_64;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_98 = v5;
        if (v6 == NULL) {
            local_a0 = 0xffffffff00000000;
        } else {
            sub_144e43930(v6, ((struct s_14016a100_0 *)(&local_a0)));
        }
    }
    v7 = local_a0;
    v8 = *(uint128_t *)local_98;
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = v4;
    *(uint32_u *)&local_78[24] = v1;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = v7;
    v9 = *(uint64_u *)&local_98[16];
    *(uint128_u *)&local_78[32] = v8;
    *(uint64_u *)&local_78[48] = v9;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
    v10 = a2->f0x230_8;
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2->f0x228_64)), ((struct s_1403315c0_1 *)(local_78))) != 0) {
        if ((v10 & 0x10) != 0) {
            sub_1406b8080(((struct s_1406b7ae0_0 *)(((char *)((void *)a2)) + 576)), local_98);
            v11 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)a2)) + 464));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v11);
            a1->f0xf0_32 = a2->f0x1fc_32;
        }
        *(v256_u *)&a1->f0xb0_64 = *(v256_u *)local_78;
        *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)&local_78[32];
        a1->f0xe0_64 = *(uint64_u *)&local_78[48];
        a1->f0xe8_32 = *(uint32_u *)&local_78[56];
        a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    }
    return;
}

void sub_144bc1c00(float a1, float a2, void *a3)
{
    uint8_t v1;

    if (!(1.0f > a1)) {
        if (!(4.0f > a1)) {
            if (!(30.0f > a2)) {
                v1 = 2 - (60.0f > a2);
            } else {
                v1 = 0;
            }
        } else if (a2 > 125.0f) {
            v1 = 2;
        } else {
            v1 = !(30.0f > a2);
        }
    } else if (a2 > 125.0f) {
        v1 = 2;
    } else {
        v1 = a2 > 100.0f;
    }
    *(uint8_t *)a3 = v1;
    return;
}

void sub_144bc1c80(uint8_t a1)
{
    if (a1 == 2) {
        return;
    }
    return;
}

void sub_144bc1cb0(struct s_144bc1cb0_0 *a1, struct s_144bc1cb0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5;
    struct s_1440cbd30_0 *v2;
    uint8_t v3, v6, v9, v10, v14, v19;
    struct s_144bc1cb0_32 *v4;
    struct s_144bc1cb0_34 *v7;
    uint64_t v8;
    uint32_t v11, v13, v20;
    struct s_144bc1cb0_35 *v12;
    uint128_t v15;
    struct s_144bc1cb0_36 *v16;
    struct s_144bc1cb0_37 *v17;
    struct s_144bc1cb0_38 *v18;

    v1 = (void *)a5;
    v2 = (struct s_1440cbd30_0 *)sub_144fa4e80(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1440cbd30(v2) != 0) {
            v3 = 2;
            *(uint8_t *)v1 = v3;
            return;
        }
    }
    v4 = (struct s_144bc1cb0_32 *)sub_1452f7180(a4);
    if (v4 != NULL) {
        if ((*(uint8_t *)(v4->f0x10_64 + 872) & 0x40) != 0) {
            v3 = 2;
            *(uint8_t *)v1 = v3;
            return;
        }
    }
    v5 = (void *)sub_140b7d930(a4);
    if (v5 != NULL) {
        if ((uint8_t)sub_1450e1330(v5, 217) != 0) {
            v6 = 2;
            *(uint8_t *)v1 = v6;
        } else if ((uint8_t)sub_1450e1330(v5, 213) != 0) {
            v7 = (struct s_144bc1cb0_34 *)((void * (*)(FD_ANYARGS))sub_1452f7180)(a4, 213);
            if (v7 != NULL) {
                v8 = sub_140b734e0(a3, a4);
                if ((uint32_t)v8 == v7->f0x38_32) goto L_b11;
            }
            v9 = *(uint8_t *)v1;
            v10 = v9 + (uint32_t)(v9 == 0);
            *(uint8_t *)v1 = v10;
        }
    }
L_b11:
    v11 = a1->f0x9c_32;
    v12 = (struct s_144bc1cb0_35 *)sub_144e63d10(v11);
    if (v12 == NULL) {
        v13 = v11;
        v14 = 0;
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v12->f0x8_64,   &v15);
        v13 = a1->f0x9c_32;
        v14 = 10.0f > as_f32((uint32_t)v15);
    }
    v16 = (struct s_144bc1cb0_36 *)sub_144dd7540(v13);
    if (v16 != NULL) {
        v17 = (struct s_144bc1cb0_37 *)v16->f0x898_64;
        if (((v17 == NULL) | ((v16->f0x10_8 & 0x20) == 0)) == 0) {
            if (((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(v17->f0x20_64)), v17->f0xfa_8) | v14) != 0) {
                *(uint8_t *)v1 = 2 - (*(uint8_t *)v1 == 0);
                goto L_b18;
            }
            goto L_b18;
        }
    }
    if (v14 != 0) {
        *(uint8_t *)v1 = 2 - (*(uint8_t *)v1 == 0);
    }
L_b18:
    v18 = (struct s_144bc1cb0_38 *)sub_14536abf0(a2->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    if ((v18->f0x27_8 & 2) == 0) {
        return;
    }
    v19 = *(uint8_t *)v1;
    v20 = v19 + (uint32_t)(v19 == 0);
    v3 = (uint8_t)v20 - 1;
    *(uint8_t *)v1 = v3;
    return;
}

int32_t sub_144bc1e20(struct s_144bc1e20_0 *a1, uint64_t a2, struct s_144bc1e20_2 *a3, uint32_t a4)
{
    struct s_144bc1e20_32 *v1;
    uint64_t v2, v3, v5, v6, v9, v18, v19, v20;
    struct s_144bc1e20_33 *v4;
    struct s_144bc1e20_34 *v7;
    struct s_144bc1e20_36 *v8, *v13;
    uint32_t v10, v11, v14, v16, v17, v21, v23;
    uint16_t v12;
    struct class_14651c7e0 *v15;
    struct s_144bc1e20_37 *v22;
    uint128_t local_58;

    if ((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(a1)), ((void *)(a2)), ((uint64_t)(a3)), a4) != 0 && (a3->f0x64_8 & 0x20) == 0) {
        return 0;
    }
    v1 = (struct s_144bc1e20_32 *)a3->f0x0_64;
    v2 = a3->f0x58_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v3 = sub_144bc2050(v2, &local_58);
    v4 = (struct s_144bc1e20_33 *)sub_144e23bb0(a1->f0x9c_32);
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        v6 = 0;
    } else {
        v7 = ((struct s_144bc1e20_34 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_144bc1e20_36 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v9 = v2 >> 32;
                if ((uint16_t)(v2 >> 32) == 0xfffe) {
                    v10 = v2 >> 48;
                    VCALL(v8, 9)(v8, v10 != 0xffff ? v10 : 0,   &v6);
                } else if (v8->f0x10_8 != 6) {
                    v11 = v2 >> 48;
                    VCALL(v8, 9)(v8, v11 != 0xffff ? v11 : 0,   &v6);
                } else {
                    v12 = (uint16_t)sub_1403dc2f0(v7, v9);
                    if (v12 == 0xffff) {
                        v6 = 0;
                    } else if (v12 >= v8->f0x9a_16) {
                        v6 = 0;
                    } else {
                        v13 = ((struct s_144bc1e20_36 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v12 << 3))));
                        if (v13 == NULL) {
                            v6 = 0;
                        } else {
                            v14 = v2 >> 48;
                            VCALL(v13, 9)(v13, v14 != 0xffff ? v14 : 0,   &v6);
                        }
                    }
                }
            }
        }
    }
    v15 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (__builtin_expect(!!(((uint8_t)v3 | ((uint8_t (*)(FD_ANYARGS))v15->vt->vf13)(v15, v6, 0xb8ee372b)) == 0), 0)) {
        if (v4 != NULL) {
            v16 = v4->f0x10_32;
            if (((uint8_t)v16 & 1) != 0) {
                v17 = v4->f0x210_32;
                if ((uint8_t)sub_14088dc30(v16, v17, 1) != 0) {
                    v4 = (struct s_144bc1e20_33 *)(uint64_t)v17;
                    goto L_b13;
                }
                if ((uint8_t)sub_140458480((uint8_t)v16, v17) != 0) {
                    v4 = (struct s_144bc1e20_33 *)(uint64_t)v17;
                    goto L_b13;
                }
                v4 = (struct s_144bc1e20_33 *)(uint64_t)v17;
            }
        }
        v18 = 0;
        goto L_b17;
    }
L_b13:
    v19 = sub_145204f00(((struct s_1400016d0_33 *)(a1)), 1, 1, 0, 0, 0);
    v18 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
L_b17:
    if ((a3->f0x64_8 & 0x20) != 0) {
        v20 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v1->f0x230_8 & 2) == 0);
    } else {
        v20 = 0;
    }
    v21 = a1->f0x9c_32;
    v22 = (struct s_144bc1e20_37 *)sub_144dd7540(v21);
    if (v22 != NULL) {
        v23 = v22->f0x10_32;
        if ((v23 >> 20) & 1) {
            if ((uint8_t)sub_145464d60(v21) != 0) {
                if ((uint8_t)v20 != 0) goto L_b30;
                return 0;
            }
        }
        if ((((uint8_t)v23 & 0x20) != 0 && v22->f0x898_64 != 0) || ((v23 >> 11) & 1 && v22->f0x8e8_64 != 0)) {
            if ((uint8_t)sub_143852e00(a1) == 0) {
                return 0;
            }
        }
    }
L_b30:
    if ((uint8_t)a2 == 0) {
        return v20;
    }
    if ((uint8_t)a2 == 2) {
        return (v20 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((uint8_t)a2 == 1), 0)) {
        return (uint64_t)(uint32_t)((v18 & 0xffffffffffffff00) | ((uint8_t)v18 | ((a3->f0x64_8 & 0x20) >> 5)));
    }
    return 0;
}

int8_t sub_144bc2050(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v18;
    struct s_144bc2050_32 *v4;
    struct s_144bc2050_34 *v5;
    uint16_t v6;
    uint32_t v7;
    struct class_14651c7e0 *v8;
    struct s_144bc2050_35 *v9, *v10;
    uint128_t v11, v12, v13, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_144bc2050_36 *v14;
    struct s_144bc2050_37 *v15;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0;
    } else {
        v4 = ((struct s_144bc2050_32 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = ((struct s_144bc2050_34 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
            if (v5 == NULL) {
                v3 = 0;
            } else {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
                    v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v6 == 0xffff) {
                        v3 = 0;
                        goto L_b10;
                    }
                    if (v6 >= v5->f0x9a_16) {
                        v3 = 0;
                        goto L_b10;
                    }
                    v5 = ((struct s_144bc2050_34 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3))));
                    if (v5 == NULL) {
                        v3 = 0;
                        goto L_b10;
                    }
                }
                v7 = a1 >> 48;
                VCALL(v5, 9)(v5, v7 != 0xffff ? v7 : 0,   &v3);
            }
        }
    }
L_b10:
    v8 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf13)(v8, v3, 0x5659d08e)   == 0) {
        return 0;
    }
    v9 = ((struct s_144bc2050_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v10 = ((struct s_144bc2050_35 *)(((char *)((void *)v9)) + v1));
    if (*(uint16_u *)(((char *)((void *)v10)) + 8) != (uint16_t)(a1 >> 16)) {
        v11 = u128(0x80000000bf800000, 0x8000000080000000);
        v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 1;
        }
        return 0;
    }
    v14 = ((struct s_144bc2050_36 *)(*(ptr_u *)v10));
    if (v14 == NULL) {
        v11 = u128(0x80000000bf800000, 0x8000000080000000);
        v9 = v10;
        v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            return 1;
        }
        return 0;
    }
    v9 = (struct s_144bc2050_35 *)v14->f0x8_64;
    v15 = (struct s_144bc2050_37 *)v9->f0x20_64;
    if (v15 == NULL || (uint16_t)(a1 >> 32) == 0xfffe) {
        v16 = 0x3f800000;
        v17 = u128(0x3f800000, 0x0);
    } else if (v15->f0x10_8 != 6) {
        v16 = 0x3f800000;
        v17 = u128(0x3f800000, 0x0);
    } else {
        v9 = (struct s_144bc2050_35 *)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(a1 >> 32));
        if ((uint16_t)(uint64_t)v9 == 0xffff || (uint16_t)(uint64_t)v9 >= v15->f0x9a_16) {
            v16 = 0x3f800000;
            v17 = u128(0x3f800000, 0x0);
        } else {
            v9 = (struct s_144bc2050_35 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v9 << 6);
            v18 = v15->f0x78_64 + (uint64_t)v9;
            v16 = *(uint128_t *)v18;
            v17 = *(uint128_t *)(v18 + 32);
        }
    }
    v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
    v24 = rcpps(v23);
    v25 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24)), v17);
    v26 = (uint32_t)v25;
    v11 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v14)) + 80)))), 0, 0, 1, 2, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}

void sub_144bc22c0(struct s_144bc22c0_0 *a1, struct s_144bc22c0_1 *a2, uint8_t a3)
{
    void *v1, *v2, *v8, *v32;
    uint128_t v3, v4, v5, v6, v9, v11, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37;
    uint32_t v7;
    uint64_t v10, v24;
    struct s_144bc22c0_33 *v12;
    struct s_144bc22c0_35 *v13;
    uint16_t v15, v16;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((a2->f0x230_8 & 0x10) != 0), 0)) {
        if ((a3 & 0x40) != 0) {
            if (a2->f0xf0_32 == 0) {
                v1 = ((char *)((void *)a2)) + 576;
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v1)), &local_68);
                v2 = ((char *)((void *)a1)) + 160;
                *(uint128_t *)v2 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a2)) + 464));
                a1->f0xa8_32 = 0;
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(v1)), &local_78);
                v3 = *(uint128_t *)v2;
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                *(uint128_t *)v2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(rsqrtps(v6), v3), local_78);
                a1->f0xf0_32 = 0x42960000;
                return;
            }
        }
        sub_145c49f40(a2, ((char *)((void *)a1)) + 144, ((struct s_14001b020_1 *)(((char *)((void *)a1)) + 160)), ((char *)((void *)a1)) + 240); return;
    }
    v7 = a2->f0x1c8_32;
    if (v7 == 0) {
        return;
    }
    v8 = ((char *)((void *)a2)) + 464;
    v9 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        return;
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v10 + 8) != (uint16_t)(v7 >> 16)), 0)) {
        v11 = 0;
    } else {
        v12 = ((struct s_144bc22c0_33 *)(*(ptr_u *)v10));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
            if (v13 == NULL) {
                v14 = 0;
            } else if (v13->f0x10_8 != 6) {
                v14 = 0;
            } else {
                v15 = a2->f0x1cc_16;
                if (v15 == 0xfffe) {
                    v14 = 0;
                } else {
                    v16 = (uint16_t)sub_1403dc2f0(v12, v15);
                    if (__builtin_expect(!!(v16 == 0xffff || v16 >= v13->f0x9a_16), 0)) {
                        v14 = 0;
                    } else {
                        v14 = *(uint128_t *)(v13->f0x78_64 + ((uint32_t)v16 << 6) + 48);
                    }
                }
            }
            v17 = *(uint128_t *)(((char *)((void *)v12)) + 128);
            v18 = (uint32_t)v14;
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
            v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
            v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v25 = ((uint128_t)v24 << 64) | v24;
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
            v27 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v12)) + 112), 4, 5, 6, 3), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v12)) + 96), 4, 5, 6, 3), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 80), v26)));
            v28 = v_shuffle32x4(v27, v25, 0, 1, 2, 4);
            v29 = v_fround_rtz32x4(v_fmul32x4(v28, v22));
            v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v11 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v9 = *(uint128_t *)v8;
        }
    }
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v32 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v11), v9);
    a1->f0xa8_32 = 0;
    v33 = *(uint128_t *)v32;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    *(uint128_t *)v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33), 0x3f800000);
    a1->f0xf0_32 = a2->f0x1fc_32;
    return;
}

int32_t sub_144bc2630(struct s_144bc2630_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144bc2630_32 *v1;
    struct s_144bc2630_33 *v2;
    uint32_t v3, v17, v21, v22, v25, v36, v37, v38;
    struct s_144bc2630_34 *v4;
    struct s_144bc2630_35 *v5;
    struct s_144bc2630_36 *v6;
    struct s_144bc2630_37 *v7, *v11, *v20, *v31, *v34, *v35;
    struct s_144bc2630_38 *v8;
    struct s_14469d090_2 *v9;
    uint8_t v10, v19, v23, v27, v39, v40, v41;
    uint64_t v12, v15, v18, v26, v28;
    struct s_144bc2630_40 *v13;
    bool v14, v24;
    struct s_144bc2630_41 *v16;
    struct s_14469d170_1 *v29;
    struct s_144bc2630_43 *v30;
    void *v32, *v33;
    uint8_t local_89;

    v1 = (struct s_144bc2630_32 *)a1->f0x0_64;
    v2 = (struct s_144bc2630_33 *)v1->f0x228_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144bc2630_34 *)sub_144dd7540(v3);
    v5 = (struct s_144bc2630_35 *)sub_144dd7510(v3);
    v6 = (struct s_144bc2630_36 *)sub_144eda820(v3);
    v7 = (struct s_144bc2630_37 *)sub_144d9f7c0(v3);
    v8 = (struct s_144bc2630_38 *)sub_1450f21c0(v3);
    v9 = (struct s_14469d090_2 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v1->f0xf0_32);
    v10 = (uint8_t)sub_1459d3620(v3);
    local_89 = v10;
    v11 = (struct s_144bc2630_37 *)sub_144fa1860(v3);
    v12 = sub_144ef6280(v3);
    v13 = (struct s_144bc2630_40 *)v1->f0x48_64;
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v15 = sub_144ef6280(v13->f0x9c_32);
    }
    v16 = (struct s_144bc2630_41 *)sub_144eda700(v3);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v17 = v8->f0x10_32;
        v18 = sub_145d0e1f0(v8->f0x8_64, v17);
        v19 = 1;
        if ((uint8_t)v18 != 0) goto L_b8;
    } else {
        v19 = __clobbered_rdx;
    }
    if (v15 == 0) {
        v19 = 0;
    } else if ((*(uint8_t *)(v15 + 145) & 2) != 0) {
        v19 = 1;
    } else {
        v19 = (*(uint8_t *)(v15 + 285) & 2) >> 1;
    }
L_b8:
    *(uint8_t *)a2 = v19;
    if (v16 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_144bc2630_37 *)(((uint64_t)v16 & 0xffffffffffffff00) | (v16->f0x15_8 & 1));
    }
    *(uint8_t *)a3 = (uint8_t)(uint64_t)v20;
    if (__builtin_expect(!!((uint8_t)(uint64_t)v20 != 0 || *(uint8_t *)a2 != 0), 0)) {
        v21 = 0;
    } else {
        v22 = v2->f0x9c_32;
        v20 = (struct s_144bc2630_37 *)sub_144f8be40(v22, 0, 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v20 == 0), 1)) {
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                v20 = (struct s_144bc2630_37 *)sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64)));
                if ((uint8_t)(uint64_t)v20 != 0) goto L_b16;
            }
            if (__builtin_expect(!!(v12 != 0), 1)) {
                if ((*(uint8_t *)(v12 + 19) & 4) != 0 || (*(uint8_t *)(v12 + 159) & 4) != 0) goto L_b48;
            }
            v23 = *(uint8_t *)(a1->f0x8_64 + 8);
            v24 = (v23 & 4) == 0;
            if (!v24 && (((a1->f0x64_8 & 0x40) >> 6) | v10) == 0) {
                v20 = (struct s_144bc2630_37 *)a1->f0x20_64;
                if (v20 == NULL) goto L_b53;
                v20 = (struct s_144bc2630_37 *)v20->f0x128_64;
                if (v20 != NULL && v20->f0x30_64 != 0) goto L_b53;
            }
            v20 = (struct s_144bc2630_37 *)sub_145464d30(v22);
            if ((uint8_t)(uint64_t)v20 != 0) {
                v20 = (struct s_144bc2630_37 *)sub_1406d3be0(v22);
                if ((uint8_t)(uint64_t)v20 == 0) goto L_b48;
            }
            if (v4 != NULL) {
                v25 = v4->f0x10_32;
                if ((((uint8_t)v25 & 0x20) == 0 || v4->f0x898_64 == 0) && (!((v25 >> 11) & 1) || v4->f0x8e8_64 == 0)) {
                    v20 = (struct s_144bc2630_37 *)(uint64_t)v25;
                } else {
                    v20 = (struct s_144bc2630_37 *)sub_1406d3be0(v22);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v20 == 0), 0)) {
                        if (v5 == NULL) {
                            v26 = 0;
                        } else {
                            v26 = sub_1406d56e0(v2, v5->f0x9c_32);
                        }
                        *(uint8_t *)a2 = v26;
                        v27 = (uint8_t)v26 ^ 1;
                        *(uint8_t *)a3 = v27;
                        v20 = (struct s_144bc2630_37 *)((v26 & 0xffffffffffffff00) | v27);
                        v21 = 0;
                        goto L_b59;
                    }
                }
            }
            if (v6 != NULL) {
                if ((v6->f0x10_8 & 8) == 0) {
                    v20 = (struct s_144bc2630_37 *)sub_1453d8250(((struct s_1453d8250_0 *)(v6)), 1, 0, 1);
                    if ((uint8_t)(uint64_t)v20 == 0) goto L_b38;
                }
                if ((v23 & 0x34) != 0) goto L_b53;
                v20 = (struct s_144bc2630_37 *)sub_144e238f0(v22);
                if ((uint8_t)(uint64_t)v20 != 0) goto L_b48;
                goto L_b53;
            }
        L_b38:
            if (__builtin_expect(!!(v11 == NULL || (v11->f0xe5b_8 & 0x40) == 0), 1)) {
                v20 = (struct s_144bc2630_37 *)sub_140643a20(v2, 1);
                if ((uint8_t)(uint64_t)v20 == 0) {
                    if (!v24) {
                        if ((uint8_t)sub_144e72530(v22) != 0) {
                            v20 = (struct s_144bc2630_37 *)sub_144eb1320(v22);
                            if ((uint8_t)(uint64_t)v20 != 0) goto L_b53;
                        }
                    }
                    if (__builtin_expect(!!(v7 != NULL), 0)) {
                        v7 = (struct s_144bc2630_37 *)sub_14537e520(((struct s_14014bcc0_33 *)(v7->f0x6e68_64)));
                        if ((uint8_t)(uint64_t)v7 != 0) {
                            v20 = v7;
                            goto L_b48;
                        }
                    }
                    if (a1->f0x64_8 >= 192) {
                        v20 = v7;
                        goto L_b48;
                    }
                    v20 = (struct s_144bc2630_37 *)sub_144da10f0(v22);
                    v21 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                    if (v20 != NULL) {
                        v20 = (struct s_144bc2630_37 *)sub_1452f0240(((struct class_146628a10 *)(v20->f0x650_64)));
                        if (v20 != NULL) {
                            v28 = ((uint64_t)(sub_1413a8340(v20->f0x220_32, v20->f0x270_8)));
                            v29 = (struct s_14469d170_1 *)v1->f0x40_64;
                            if ((v23 & 0x34) == 0) {
                                v30 = (struct s_144bc2630_43 *)v20->f0x5f0_64;
                                if (v30 == NULL || (v30->f0x3b_8 & 0x40) == 0) {
                                    v31 = (struct s_144bc2630_37 *)v20->f0x128_64;
                                    if (v31 == NULL || (v31->f0xb3_8 & 4) == 0) {
                                        if ((uint8_t)sub_14469d170(v20, v29, v9) != 0) {
                                            *(uint8_t *)a4 = 1;
                                        }
                                    } else {
                                        v21 = 0;
                                        v32 = a3;
                                        *(uint8_t *)v32 = 1;
                                    }
                                } else {
                                    v21 = 0;
                                    v33 = a3;
                                    *(uint8_t *)v33 = 1;
                                }
                            }
                            v34 = (struct s_144bc2630_37 *)a1->f0x20_64;
                            if (((v34 == NULL) | (v28 != (uint64_t)v29)) != 0) {
                                v20 = v34;
                            } else {
                                v35 = (struct s_144bc2630_37 *)v34->f0x128_64;
                                if (v35 == NULL) {
                                    v20 = v34;
                                } else {
                                    v20 = (struct s_144bc2630_37 *)v20->f0x128_64;
                                    if (v20 != NULL) {
                                        v36 = v35->f0x8c_32;
                                        v37 = v20->f0x8c_32;
                                        if (v36 == 0) {
                                            if (v37 == 0) goto L_b90;
                                        } else {
                                            v38 = v20->f0x10_32;
                                            if (v37 == 0) {
                                                if (v36 != v38) goto L_b90;
                                                goto L_b86;
                                            }
                                            if (v36 == v38) goto L_b86;
                                        }
                                        if (v37 != v35->f0x10_32) goto L_b90;
                                        if ((a1->f0x64_8 & 0x40) == 0) goto L_b90;
                                    L_b86:
                                        if ((a1->f0x64_8 & 0x20) == 0) {
                                            v21 = 0;
                                        } else {
                                            v39 = (v20->f0xb0_8 & 0x20) >> 5;
                                            v40 = v10 | v39;
                                            local_89 = v40;
                                            if (v40 != 0) {
                                                v20 = (struct s_144bc2630_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | v39);
                                                v21 = 0;
                                            } else {
                                                *(uint8_t *)a2 = 1;
                                                *(uint8_t *)a3 = 1;
                                                v20 = (struct s_144bc2630_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | 1);
                                                v21 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b90:
                    if (v14) goto L_b59;
                    v20 = (struct s_144bc2630_37 *)sub_14504fd40(v13);
                    if (v20 == NULL) goto L_b59;
                    v20 = (struct s_144bc2630_37 *)v20->f0x70_64;
                    if (v20 == NULL || (v20->f0xa9_8 & 2) == 0) goto L_b59;
                    v20 = (struct s_144bc2630_37 *)v20->f0x60_64;
                    if (v20 == NULL) goto L_b59;
                    if ((v20->f0xd8_8 & 8) == 0) goto L_b59;
                }
            } else {
                v20 = v11;
            }
        L_b53:
            *(uint8_t *)a3 = 1;
            *(uint8_t *)a2 = 1;
            v20 = (struct s_144bc2630_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | 1);
            v21 = 0;
            goto L_b59;
        L_b48:
            *(uint8_t *)a2 = 0;
            *(uint8_t *)a3 = 1;
            v21 = 0;
            goto L_b59;
        }
    L_b16:
        *(uint8_t *)a2 = 1;
        *(uint8_t *)a3 = 0;
        v21 = 0;
    }
L_b59:
    v41 = v1->f0x122_8;
    if (v41 != 0 || v1->f0xf4_32 != 0) {
        *(uint8_t *)a3 = 0;
        *(uint8_t *)a2 = 0;
        v21 = ((uint64_t)v20 & 0xffffffffffffff00) | (v41 ^ 1);
    }
    return v21;
}

void sub_144bc2b30(struct s_144bc2b30_0 *a1, struct s_144bc2b30_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_144bc2b30_33 *v1;
    void *v2;
    uint32_t v3, v5, v9, v19, v20, v23;
    uint64_t v4, v25, v27;
    struct s_144bc2b30_36 *v6, *v16;
    struct s_144bc2b30_37 *v7;
    struct s_144bc2b30_38 *v8, *v17;
    uint8_t v10, v11, v21, v24;
    uint16_t v12;
    struct s_144bc2b30_39 *v13, *v26;
    uint128_t v14, v15;
    struct s_140440d80_0 *v18;
    struct s_144bc2b30_44 *v22;
    uint8_t local_b0d;
    uint32_t local_b0c;
    uint128_t local_b08;
    uint128_t local_af8;
    uint32_t local_ae8;
    uint8_t local_958[2192];
    uint8_t local_b8[56];

    v1 = (struct s_144bc2b30_33 *)a2->f0x0_64;
    v2 = (void *)a5;
    v3 = *(uint32_u *)(v1->f0x228_64 + 156);
    v4 = sub_144e238f0(v3);
    v5 = v1->f0xf4_32;
    local_b0d = v4;
    if (v5 == 0) {
        v6 = (struct s_144bc2b30_36 *)a2->f0x20_64;
        if (v6 == NULL) goto L_b14;
        if ((a2->f0x64_8 & 0x20) != 0) goto L_b14;
        v7 = (struct s_144bc2b30_37 *)sub_144fa1860(v3);
        v8 = (struct s_144bc2b30_38 *)v6->f0x128_64;
        if (v8 == NULL) {
            *(uint8_t *)v2 = 0;
        } else {
            v9 = v8->f0xb0_32;
            *(uint8_t *)v2 = (v9 & (((uint32_t)local_b0d << 22) + 0x400000)) != 0;
            if ((v9 >> 24) & 1) {
                if (v7 == NULL) {
                    v10 = 0;
                } else {
                    v10 = (v7->f0xe5c_8 & 2) >> 1;
                }
                v11 = v10 ^ 1;
                goto L_b13;
            }
        }
        v11 = 0;
    } else {
        sub_140a410b0(a1, ((struct s_1400016d0_33 *)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v5))));
        a1->f0x60_32 = v1->f0x100_32;
        v12 = v1->f0x104_16;
        a1->f0x88_16 = v12;
        if (a1->f0x0_64 != 0) goto L_b14;
        v11 = 1;
    }
L_b13:
    *(uint8_t *)a4 = v11;
L_b14:
    if (a3 != 0) {
        *(uint8_t *)a4 = 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)v2 != 0 || *(uint8_t *)a4 != 0), 0)) {
        return;
    }
    v13 = (struct s_144bc2b30_39 *)a1->f0x0_64;
    if (v13 == NULL) {
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_b0c = 0;
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_958)), ((void *)(v1->f0x228_64)), ((struct s_1400016d0_33 *)(v1->f0x40_64)), &local_b0c);
        v16 = (struct s_144bc2b30_36 *)a2->f0x20_64;
        if (v16 != NULL) {
            v17 = (struct s_144bc2b30_38 *)v16->f0x128_64;
        } else {
            v17 = NULL;
        }
        sub_140a410b0(local_b8, v17);
        local_af8 = v15;
        *(uint32_u *)&local_b8[12] = (uint32_t)sub_145d94a80(((struct s_1400016d0_33 *)(v1->f0x228_64)), ((struct s_140001550_33 *)(&local_af8)));
        v18 = (struct s_140440d80_0 *)v1->f0x48_64;
        local_b08 = v15;
        *(uint32_u *)&local_b8[16] = (uint32_t)sub_145d94ca0(v18, &local_b08);
        *(uint128_t *)&local_958[2160] = *(uint128_t *)(((char *)((void *)v1)) + 464);
        *(uint128_t *)&local_958[2176] = v14;
        v19 = *(uint32_u *)&local_b8[20];
        v20 = v19 | 0x4000;
        *(uint32_u *)&local_b8[20] = v20;
        v21 = local_b0d;
        *(uint32_u *)&local_b8[20] = ((-(int32_t)((*(uint8_t *)(a2->f0x8_64 + 8) & 0x30) != 0) ^ v19) & 0x8000) ^ v20;
        if (v21 == 0) {
            *(uint32_u *)&local_b8[52] = 91;
            a1->f0x74_32 = 91;
        }
        sub_1406d3e40(((struct s_14004d9c0_0 *)(&local_ae8)), ((struct s_1400016d0_33 *)(v1->f0x48_64)));
        *(uint32_u *)&local_b8[36] = local_ae8;
        sub_1406d5560(&local_ae8, local_958);
        sub_145ba7ba0(((struct s_1421775c9_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 112))), ((struct s_1406d2d80_0 *)(&local_ae8)), ((struct s_1437a3260_2 *)(a1)));
        a1->f0x88_16 = v1->f0x104_16;
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_958)));
        v13 = (struct s_144bc2b30_39 *)a1->f0x0_64;
        if (v13 == NULL) goto L_b33;
    }
    if ((a2->f0x64_8 & 0x20) == 0 || (v13->f0xb4_8 & 0x20) != 0) {
        if (v1->f0xf4_32 != 0) goto L_b41;
        v22 = (struct s_144bc2b30_44 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 552) + 156));
        v23 = v13->f0xb0_32;
        *(uint8_t *)v2 = (v23 & (((uint32_t)local_b0d << 22) + 0x400000)) != 0;
        if ((v23 >> 24) & 1) {
            if (__builtin_expect(!!(v22 == NULL), 1)) {
                v24 = 1;
            } else {
                v24 = (v22->f0xe5c_8 & 2) == 0;
            }
        } else {
            v24 = 0;
        }
        *(uint8_t *)a4 = v24;
        if ((v13->f0xb4_8 & 0x20) == 0) goto L_b41;
        v1->f0x1e8_8 = v1->f0x1e8_8 | 4;
        v25 = sub_145049640(*(uint32_u *)(v1->f0x228_64 + 156)) + 28;
        *(uint8_t *)v25 = *(uint8_t *)v25 | 2;
        goto L_b41;
    }
L_b33:
    *(uint8_t *)a4 = 1;
    *(uint8_t *)v2 = 1;
L_b41:
    if (*(uint8_t *)v2 != 0 || *(uint8_t *)a4 == 1) {
        if (v13 == NULL) goto L_b44;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v26 = (struct s_144bc2b30_39 *)a1->f0x0_64;
        if (v26 != NULL) {
            sub_1452dfd90(v26, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v13 = (struct s_144bc2b30_39 *)a1->f0x0_64;
    }
    if (v13 != NULL && v13->f0x60_16 != 0) {
        *(ptr_u *)&g_14a9b3700 = v13;
    }
L_b44:
    v27 = sub_145ef4140(v1->f0x230_8, *(uint8_t *)(a2->f0x8_64 + 8));
    a1->f0x8a_8 = (a1->f0x8a_8 & 0xfd) | ((uint8_t)v27 << 1);
    return;
}
