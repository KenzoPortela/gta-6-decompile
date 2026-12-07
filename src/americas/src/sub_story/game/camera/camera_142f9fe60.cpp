#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14157afd0.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/script/script_1416a6780.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141789630.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c3d80.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/script/script_141834a10.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/frontend/frontend_141b20700.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/peds/peds_141bac520.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6730.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/text/text_141be8ed0.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/animation/animation_142077cb0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/animation/animation_142566100.h"
#include "americas/src/sub_story/game/animation/animation_1425668c0.h"
#include "americas/src/sub_story/game/network/network_142566ba0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_1426f78e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5c70.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb80.h"
#include "americas/src/sub_story/game/camera/camera_142f903b0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe30.h"
#include "americas/src/sub_story/game/camera/camera_142fa90d0.h"
#include "americas/src/sub_story/game/text/text_14300d050.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041660.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/task/ai_143af9f60.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/system/system_143b0c890.h"
#include "americas/src/sub_story/game/task/ai_143be3a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14404e660.h"
#include "americas/src/sub_story/game/network/network_1440ce6a0.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/peds/peds_1459dbb80.h"
#include "americas/src/sub_story/game/scene/scene_145a0df20.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5d0.h"
#include "americas/src/sub_story/game/scene/scene_145b96970.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/peds/peds_145cad850.h"
#include "americas/src/sub_story/game/audio/audio_145cafc60.h"
#include "americas/src/sub_story/game/peds/peds_145cc8e40.h"
#include "americas/src/sub_story/game/streaming/streaming_145d24860.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed33b0.h"

void sub_142f9fe60(struct s_142f9fe60_0 *a1)
{
    struct s_142f9fe60_32 *v1;
    struct s_142f9fe60_33 *v2;
    uint64_t v3, v5, v10, v12, v13, v14, v15, v17, v18, v19, v21;
    uint32_t v4, v8, v9, v11, v16, v20;
    struct s_145124ac0_0 *v6;
    struct s_142f9fe60_34 *v7;

    v1 = (struct s_142f9fe60_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((a1->f0x2943_8 & 0x10) != 0) {
        return;
    }
    v2 = (struct s_142f9fe60_33 *)VCALL(a1, 10)(a1);
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return;
    }
    if ((a1->f0x2940_8 & 8) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x58_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (struct s_145124ac0_0 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
            }
        }
        if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x29d0))) == 0) {
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x2950))) == 0) {
                v10 = 0xffff00000000;
                v11 = 0;
                v12 = 0xffff000000000000;
                v13 = 0;
                v3 = sub_145124a90(v6, v13, v11 | (v10 & 0xffff00000000) | v12);
            } else {
                v14 = a1->f0x29c0_64;
                v15 = a1->f0x29b8_64;
                v16 = v14;
                v17 = v14 & 0xffff000000000000;
                v3 = sub_145124a90(v6, v15, v16 | (v14 & 0xffff00000000) | v17);
            }
        } else {
            v18 = a1->f0x2a20_64;
            v19 = a1->f0x2a28_64;
            v20 = v18;
            v21 = v18 & 0xffff000000000000;
            v3 = sub_145124a90(v6, v19, v20 | (v18 & 0xffff00000000) | v21);
        }
    }
    sub_145b96970(v1, v2, 3, 0xffffffff3adb3357, v3);
    a1->f0x2943_8 = a1->f0x2943_8 | 0x10;
    return;
}

void class_1463b4f30::vf116()
{
    int32_t v1, v7, v8;
    void *v2, *v5, *v9, *v49;
    uint64_t v3, v23, v28, v29, v50, v51;
    struct s_142f9ffe0_32 *v4;
    struct s_142f9ffe0_33 *v6;
    int64_t v10;
    struct s_142f9ffe0_34 *v11;
    struct s_142f9ffe0_35 *v12;
    struct s_142f9ffe0_36 *v13;
    uint8_t v14, v20, v24;
    struct s_142f9ffe0_37 *v15;
    uint32_t v16, v18, v19, v22, v26, v47;
    struct s_142f9ffe0_38 *v17, *v27, *v46;
    struct s_142f9ffe0_39 *v21;
    struct s_142f9ffe0_40 *v25;
    float v30;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_142f9ffe0_41 *v43;
    struct s_142f9ffe0_42 *v44;
    uint16_t v45;
    struct s_142ec18f0_0 *v48;
    uint8_t local_120[8];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = this->f0x2540_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x2538_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_142f9ffe0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b15;
        }
        do {
            v5 = ((char *)((void *)v4)) + 8;
            sub_142fa0650(((struct class_1463b5c60 *)(this)), ((struct s_142fa0650_1 *)(v5)));
            v6 = (struct s_142f9ffe0_33 *)v4->f0x18_64;
            if (v6 != NULL && (v6->f0x139_8 & 0x20) != 0) {
                sub_142f87810(v5);
            }
            v4 = (struct s_142f9ffe0_32 *)v4->f0x70_64;
            if (v4 != NULL) continue;
            v7 = this->f0x2540_32;
            v8 = v3 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)this->f0x2538_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v4 = ((struct s_142f9ffe0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v4 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v3 = v10 - 1;
        } while (v4 != NULL);
    }
L_b15:
    if ((this->f0x10_8 & 1) == 0) {
        this->f0x19_8 = this->f0x19_8 | 0x60;
        return;
    }
    v11 = (struct s_142f9ffe0_34 *)this->f0x2298_64;
    v12 = (struct s_142f9ffe0_35 *)sub_14134d000(this);
    if (v12 == NULL) {
        if (v11 == NULL) goto L_b33;
    } else {
        v13 = (struct s_142f9ffe0_36 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v12, 0);
        if (v13 != NULL && (v13->f0xa0_8 & 0x20) != 0) {
            this->f0x19_8 = this->f0x19_8 | 0x80;
            v14 = v12->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v17 = (struct s_142f9ffe0_38 *)this->f0x28_64;
            v18 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            if (v17 == NULL) {
                v19 = 0x1ffff;
            } else {
                v20 = v17->f0x30_8;
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                v22 = (uint32_t)(((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)local_120 = v18;
            *(uint32_u *)&local_120[4] = v19;
            *(ptr_u *)local_118 = local_120;
            *(ptr_u *)&local_118[8] = (void *)sub_142fa07d0;
            *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
        }
        v23 = this->vt->vf6(this);
        if (v11 == NULL) goto L_b33;
        if ((uint32_t)sub_142f87dd0((uint32_t)v23) == 0 && (v11->f0x148_32 & 0x100) != 0) {
            v24 = v12->f0x30_8;
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)v12 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_120 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_118 = local_120;
            *(ptr_u *)&local_118[8] = (void *)sub_142fa08b0;
            *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
            *(uint32_u *)&local_120[4] = 0;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
        }
    }
    if ((v11->f0x14e_8 & 1) != 0) {
        v27 = (struct s_142f9ffe0_38 *)this->f0x28_64;
        if (v27 != NULL && v27->f0x30_8 == 3) {
            v28 = *(uint64_u *)&g_146df5b88;
            v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
            v30 = f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fff), 1.5979454e-5f, -0.2617994f);
            v31 = (uint128_t)as_u32(v30 * 0.63661975f);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_ftosi_rtz32x4(v_fadd32x4(v32, (v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v34 = v_sitof32x4(v33);
            v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0)));
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
            v39 = v33 & u128(0x100000001, 0x100000001);
            v40 = v_select32x4(v_eq32x4(v39, 0), v38, v37);
            v41 = v_select32x4(v_sub32x4(0, v39), v38, v37);
            v42 = v_fmuladd32x4(v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)(((char *)((void *)v27)) + 64), v_fmul32x4(v_fmuladd32x4(u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), *(uint128_u *)(((char *)((void *)v27)) + 96), v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), *(uint128_u *)(((char *)((void *)v27)) + 80))), v_select32x4(v_eq32x4(v_sub32x4(v33, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000))));
            local_e8 = 0;
            *(uint64_u *)&g_146df5b88 = v29;
            local_f8 = v_fmul32x4(v42, u128(0xbfc00000bfc00000, 0xbfc00000bfc00000));
            sub_142f7b700(v27, 0x973de809, 1, 0, 0, ((uint64_t)(this)), ((uint64_t)(v11)), 0, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), 0);
        }
    }
L_b33:
    v43 = (struct s_142f9ffe0_41 *)this->f0x2238_64;
    if (v43 == NULL) {
        this->f0x19_8 = this->f0x19_8 | 0x60;
        return;
    }
    v44 = (struct s_142f9ffe0_42 *)v43->f0xd0_64;
    if (v44 == NULL || (v44->f0x10_8 & 1) == 0) {
        this->f0x19_8 = this->f0x19_8 | 0x60;
        return;
    }
    v45 = v44->f0x8_16;
    if (v45 == 0) {
        this->f0x19_8 = this->f0x19_8 | 0x60;
        return;
    }
    v46 = (struct s_142f9ffe0_38 *)this->f0x28_64;
    if (v46 == NULL || v46->f0x30_8 != 3) {
        this->f0x19_8 = this->f0x19_8 | 0x60;
        return;
    }
    v47 = v46->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v47) != 0) {
        v48 = (struct s_142ec18f0_0 *)sub_1404dd470(v47);
        if (v48 != NULL) {
            v49 = (void *)v44->f0x0_64;
            v50 = (uint32_t)v45 << 2;
            v51 = 0;
            do {
                sub_142ed70e0(v48, local_118, *(uint32_u *)(((char *)(v49)) + v51), 1, 0x518e5c1c);
                v51 = v51 + 4;
            } while (v50 != v51);
        }
    }
    this->f0x19_8 = this->f0x19_8 | 0x60;
    return;
}

void sub_142fa0650(struct s_142fa0650_0 *a1, struct s_142fa0650_1 *a2)
{
    struct s_142fa0650_32 *v1;
    struct s_142fa0650_33 *v2;
    uint64_t v3;
    struct s_142fa0650_34 *v4, *v6, *v8, *v9;
    struct s_1440ce6a0_0 *v5;
    struct s_143b0c890_0 *v7;

    if ((a2->f0x60_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_142fa0650_32 *)a2->f0x10_64;
    if ((uint8_t)sub_142fa0b90(v1) == 0) {
        return;
    }
    v2 = (struct s_142fa0650_33 *)a2->f0x0_64;
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = v1->f0x138_64;
    if (!(((uint32_t)v3 & 0x300) == 0)) {
        if (v2->f0x30_8 != 4) {
            return;
        }
        if ((v1->f0xc4_8 & 1) != 0) {
            v6 = (struct s_142fa0650_34 *)sub_14134d000(a1);
        } else {
            v6 = (struct s_142fa0650_34 *)a1->f0x28_64;
        }
        if (v6 == NULL || v6->f0x30_8 != 4) {
            return;
        }
        v7 = (struct s_143b0c890_0 *)sub_1401b01d0(v6->f0x9c_32);
        if (v7 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v6, v6->f0xc0_16, 0x10011, 1, 1, 1, 1, 5);
            v7 = (struct s_143b0c890_0 *)sub_1401b01d0(v6->f0x9c_32);
            if (v7 == NULL) {
                return;
            }
        }
        v8 = (struct s_142fa0650_34 *)a1->f0x28_64;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = v8->f0x30_8 == 3 ? v8 : NULL;
        }
        sub_143b0c890(v7, v2, v9, (uint8_t)((*(uint32_u *)(a2->f0x10_64 + 312) >> 9) & 1));
    } else {
        if (!((v3 >> 37) & 1) || v2->f0x30_8 != 4) {
            return;
        }
        if ((v1->f0xc4_8 & 1) != 0) {
            v4 = (struct s_142fa0650_34 *)sub_14134d000(a1);
        } else {
            v4 = (struct s_142fa0650_34 *)a1->f0x28_64;
        }
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1440ce6a0_0 *)sub_140a0aa60(v4->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        sub_1440ce6a0(v5, v2);
    }
    a2->f0x60_8 = a2->f0x60_8 | 2;
    return;
}

void sub_142fa07d0(struct s_142fa07d0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v10, v11;
    uint64_t v2, v8;
    void *v3;
    struct s_142fa07d0_32 *v4;
    struct s_142fa07d0_33 *v9;
    struct s_142fa09a0_0 *v12;

    v1 = a1->f0x4_32;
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
            v3 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v12 = (struct s_142fa09a0_0 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
            sub_142fa09a0(v12, v3); return;
        }
    }
    v12 = NULL;
    sub_142fa09a0(v12, v3); return;
}

void sub_142fa08b0(struct s_142fa08b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142fa08b0_32 *v3;
    void *v6, *v7, *v8;
    struct s_141500bb0_0 *v9;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 34, 1, 1, 1, 1, 5);
        v9 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)v8);
        if (v9 == NULL) {
            return;
        }
    }
    sub_141500bb0(v9, a1->f0x4_32, 1, 1, 0);
    return;
}

void sub_142fa09a0(struct s_142fa09a0_0 *a1, void *a2)
{
    struct s_140d0edd0_0 *v1;
    struct s_142fa09a0_32 *v2;
    int16_t v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16;
    struct s_142fa09a0_34 *v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140d0edd0_0 *)sub_140adfb80(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d0edd0(v1, 55);
    }
    sub_141a0f640(a1, 0, 1, 1, 0);
    v2 = (struct s_142fa09a0_32 *)sub_144e258f0(a1);
    if (v2 == NULL) {
        return;
    }
    sub_142696fb0(v2, 0xffffffff00000000);
    v3 = *(uint16_u *)(v2->f0x1a8_64 + 52);
    if (v3 >= 1) {
        v4 = 22;
        v5 = 0;
        do {
            if (*(uint16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 32) + v4) != 0xffff) {
                sub_14149a140(v2, (uint32_t)v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            v5 = v5 + 1;
            v4 = v4 + 112;
        } while ((uint64_t)v3 != v5);
    }
    if (a2 != NULL) {
        v6 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v6) == 0) {
            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_a8, &local_78);
            local_b8 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_b8, &local_88);
            v7 = local_88;
            v8 = local_78;
            v9 = (struct s_142fa09a0_34 *)sub_1450bb780(v6);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v10 = v_shuffle32x4(v_fsub32x4(v8, v7), 0, 0, 1, 6, 3);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v9->f0x8_64,   &v15);
                v16 = (uint128_t)as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v15) * 0.5f));
                sub_1415325d0(v2, 0xffffffff00000000);
                local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
                sub_1459dbb80(v9->f0x8_64, &local_98);
            }
        }
    }
    return;
}

int32_t sub_142fa0b90(struct s_142fa0b90_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x138_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (((uint32_t)v1 & 0x300) == 0) {
        return (uint32_t)(v1 >> 37) & 1;
    }
    return v2;
}

int8_t sub_142fa0bc0(uint8_t a1, uint8_t a2, struct s_142fa0bc0_2 *a3)
{
    if ((((a1 & 8) == 0) & ((a2 & 8) == 0) & (a3 != NULL)) != 1) {
        return 0;
    }
    return a3->f0x360_32 != 0;
}

int8_t sub_142fa0bf0(struct s_142fa0bf0_0 *a1)
{
    struct s_142fa0bf0_32 *v1;
    struct s_142fa0bf0_33 *v2;
    struct s_142fa0bf0_34 *v3;
    uint32_t v4, v5, v8, v9, v11, v15, v18, v19, v24, v25, v26, v30, v31;
    uint64_t v6, v7, v10, v13, v20, v21, v23, v28, v33;
    struct s_142fa0bf0_35 *v12;
    bool v14, v29;
    struct s_142fa0bf0_36 *v16;
    float v17;
    void *v22;
    struct s_142fa0bf0_37 *v27;
    struct s_142fa0bf0_38 *v32;
    uint8_t local_80[64];

    v1 = (struct s_142fa0bf0_32 *)sub_142f91360(((void *)(a1->f0x2298_64)));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x360_32 != 1) {
        return 0;
    }
    v2 = (struct s_142fa0bf0_33 *)sub_14159e640(v1, a1, a1->f0x10_8 & 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142fa0bf0_34 *)v2->f0x40_64;
    *(uint64_u *)&local_80[32] = 0x3f80000000000000;
    *(ptr_u *)local_80 = v3;
    *(uint64_u *)&local_80[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_80[48] = 0xe90cdaad;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0;
    }
    *(uint64_u *)&local_80[56] = v5;
    v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        if ((v11 & v8) == 0) {
            v12 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_80));
            v13 = v12->f0x20_64;
            v14 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_80)), ((struct s_1400525e0_35 *)((v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10))) != 0;
            if (v14) {
                v15 = v11;
            } else {
                v15 = 0;
            }
            if (v14) break;
            v8 = v8 | v11;
            v9 = v9 | v15;
        } else if ((v11 & v9) != 0) break;
        v10 = v10 + 80;
        if (v6 == v10) {
            v7 = *(uint64_u *)&local_80[56];
            break;
        }
        v7 = v7 + 1;
    }
    v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
    v17 = *(float_u *)&local_80[32];
    v18 = v16->f0x1c_32;
    *(uint32_u *)&local_80[16] = v7;
    v19 = v18 & 0x7fffffff;
    if (__builtin_expect(!!(!(v17 > 0.0f)), 0)) {
        v20 = 0;
    } else {
        if (v19 == 0) {
            return 0;
        }
        v21 = v16->f0x20_64;
        v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
        v20 = 0;
        while (!(*(float_u *)v22 >= v17)) {
            v20 = v20 + 1;
            if (v19 == v20) {
                v20 = 0;
                break;
            }
            v22 = ((char *)(v22)) + 80;
        }
    }
    *(uint32_u *)&local_80[12] = v20;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    *(uint32_u *)&local_80[28] = 0;
    *(uint64_u *)&local_80[20] = 0xffffffff;
    if (v19 == 0) {
        return 0;
    }
    v23 = 0;
    v24 = 0;
    v25 = 0;
    for (;;) {
        v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
        if ((v26 & v24) == 0) {
            v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_80));
            v28 = v27->f0x20_64;
            v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_80)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)))) != 0;
            v30 = v29 ? v26 : 0;
            if (v29) break;
            v24 = v24 | v26;
            v25 = v25 | v30;
        } else if ((v26 & v25) != 0) break;
        v31 = (uint32_t)v23 + 1;
        if (v19 == v31) {
            v23 = v19;
            break;
        }
        v23 = v31;
    }
    v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
    if ((uint32_t)v23 < (v32->f0x1c_32 & 0x7fffffff)) {
        v33 = v32->f0x20_64;
        if (((v33 != 1) & (v33 != 0xffffffffffffffe0 - (uint64_t)v32)) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_142fa0e60(struct s_142fa78f0_0 *a1)
{
    sub_142fa78f0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2ab0)))));
}

void sub_142fa0e90(struct s_142fa1610_0 *a1)
{
    sub_142fa1610(a1); return;
}

int8_t sub_142fa0ea0(struct s_1417785e0_0 *a1, struct s_1417785e0_1 *a2)
{
    bool v1;

    v1 = ((uint32_t)sub_1417785e0(a1, a2) & 0xfffffffd) == 1;
    return v1;
}

uint64_t sub_142fa0ec0(struct s_142fa0f00_0 *a1)
{
    sub_142fa0ef0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2ac8)))));
}

void sub_142fa0ef0(struct s_142fa0f00_0 *a1)
{
    sub_142fa0f00(a1); return;
}

void sub_142fa0f00(struct s_142fa0f00_0 *a1)
{
    uint16_t v1;
    struct s_142fa0f00_32 *v2;
    struct s_142fa0f00_33 *v3;
    uint8_t v4, v6, v16, v19, v21, v29, v30;
    struct s_142fa0f00_34 *v5;
    struct s_142fa0f00_35 *v7;
    uint32_t v8, v9, v10, v15, v18, v23, v24, v25, v26, v31, v32;
    struct s_142fa0f00_36 *v11;
    struct s_142fa0f00_37 *v12;
    uint64_t v13, v14, v27;
    struct s_142fa0f00_38 *v17;
    struct s_142fa0f00_39 *v20;
    struct s_142fa0f00_40 *v22;
    uint128_t v28;
    int32_t v33;
    struct s_142fa0f00_41 *v34;
    struct s_142fa0f00_42 *v35;
    uint8_t local_aa;
    uint8_t local_a9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint8_t local_60[32];

    if ((uint8_t)sub_142fa0ea0(((struct s_1403c5e10_32 *)(a1->f0x2238_64)), ((struct s_1403c5e10_32 *)(a1->f0x2298_64))) == 0) {
        return;
    }
    v1 = a1->f0x2942_16;
    if (((uint8_t)v1 & 0x40) != 0) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    a1->f0x2942_16 = v1 | 0x41;
    v2 = (struct s_142fa0f00_32 *)sub_14134d000(a1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    v3 = (struct s_142fa0f00_33 *)a1->f0x28_64;
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3 && (a1->f0x2940_8 & 2) != 0) {
            if ((uint8_t)sub_143044f90(v3, 0) != 0) {
                v4 = v3->f0x30_8;
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                v6 = v2->f0x30_8;
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
                v8 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v9 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
                *(uint32_u *)local_98 = (((uint32_t)v4 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_98[4] = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
                *(ptr_u *)local_60 = local_98;
                *(ptr_u *)&local_60[8] = (void *)sub_142fa12c0;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
    v11 = (struct s_142fa0f00_36 *)VCALL(a1, 10)(a1);
    if (v11 != NULL) {
        local_a8 = (uint64_t)v3;
        local_a0 = (uint64_t)v2;
        do {
            if ((uint32_t)sub_1401e85d0(v11) == 4) {
                v12 = (struct s_142fa0f00_37 *)sub_1400f7490(v2->f0x9c_32);
                if (v12 != NULL) {
                    v12->f0x16_8 = v12->f0x16_8 | 2;
                }
            }
            v13 = sub_141bd9110(v11);
            v14 = sub_144fa4c80(v11, 29);
            local_a9 = v13;
            local_aa = v14;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v15 = 0x1ffff;
            } else {
                v16 = v3->f0x30_8;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            }
            v19 = v11->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = v2->f0x30_8;
            v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v23 = (uint32_t)(((uint64_t)v11 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v24 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v23 << 2));
            v25 = (uint32_t)(((uint64_t)v2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v26 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v25 << 2));
            *(uint128_t *)&local_98[32] = *(uint128_t *)&g_14abb6900;
            v27 = sub_14182ceb0(((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_14006a130_0 *)(a1->f0x80_64)));
            if (v27 != 0) {
                *(uint128_t *)&local_98[32] = *(uint128_u *)(v27 + 32);
            }
            v28 = *(uint128_t *)&local_98[32];
            v29 = local_a9;
            v30 = local_aa;
            *(uint32_u *)&local_98[4] = v23 | (((uint32_t)v19 & 0x1f) << 17) | ((v24 << 5) & 0xffc00000);
            *(uint32_u *)local_98 = v15;
            *(ptr_u *)local_60 = local_98;
            *(uint32_u *)&local_98[8] = v25 | (((uint32_t)v21 & 0x1f) << 17) | ((v26 << 5) & 0xffc00000);
            *(uint8_t *)&local_98[12] = v29;
            *(uint8_t *)&local_98[13] = v30;
            *(uint128_u *)&local_98[16] = v28;
            *(ptr_u *)&local_60[8] = (void *)sub_142fa1410;
            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v31 = a1->f0x2aa8_32;
            if (v31 == 0) break;
            v2 = (struct s_142fa0f00_32 *)local_a0;
            v3 = (struct s_142fa0f00_33 *)local_a8;
            v32 = a1->f0x2aa4_32;
            a1->f0x2aa8_32 = v31 - 1;
            v33 = v32 == 4 ? 0 : v32 + 1;
            a1->f0x2aa4_32 = v33;
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v33 << 3) + 0x2a78)));
        } while (v11 != NULL);
    }
    v34 = (struct s_142fa0f00_41 *)sub_142f91360(((void *)(a1->f0x2298_64)));
    if (v34 != NULL && (v34->f0x3bd_8 & 0x10) != 0) {
        v35 = (struct s_142fa0f00_42 *)sub_141aea490(((struct s_14006a130_0 *)(a1->f0x80_64)));
        if (v35 != NULL) {
            v35->f0x15_8 = v35->f0x15_8 | 1;
        }
    }
    return;
}

void sub_142fa12c0(struct s_142fa12c0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8;
    struct s_142fa12c0_32 *v3;
    void *v6, *v12;
    struct s_142fa12c0_33 *v9;
    struct class_1462b03e0 *v13;
    uint8_t local_110[256];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622e6c0 *)((struct class_14622e6c0 *)local_110))->ctor(((struct s_14003d350_38 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 0, ((struct s_14003d350_38 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32)), 0, 0, 1, 0, ((uint64_t)(&g_14abb6900)));
            v13->vt->vf1(v13, local_110, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
        }
    }
    return;
}

void sub_142fa1410(struct s_142fa1410_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v16, v17;
    uint64_t v2, v8, v14;
    struct s_142fa1410_32 *v3;
    void *v6, *v12, *v18, *v22, *v23, *v24, *v25;
    struct s_142fa1410_33 *v9;
    struct s_142fa1410_34 *v15;
    struct class_1462b03e0 *v19;
    uint8_t v20, v21;
    uint32_t local_144;
    uint8_t local_140[256];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = a1->f0x8_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v19 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v20 = a1->f0xc_8;
            v21 = a1->f0xd_8;
            v22 = ((char *)((void *)a1)) + 16;
            v23 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            v24 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            v25 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
            sub_140dcf0a0(&local_144, v23, ((struct s_1400016d0_33 *)(v24)));
            ((struct class_14622e6c0 *)((struct class_14622e6c0 *)local_140))->ctor(((struct s_14003d350_38 *)(v24)), ((struct s_14003d350_38 *)(v23)), ((struct s_14003d350_38 *)(v25)), local_144, 0, v20, v21, ((uint64_t)(v22)));
            v19->vt->vf1(v19, local_140, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_140))->dtor();
        }
    }
    return;
}

void sub_142fa1610(struct s_142fa1610_0 *a1)
{
    uint64_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, 0)   == 0) {
        return;
    }
    v1 = sub_142f9fe30(((void *)(a1->f0x2298_64)));
    sub_142fa1650(a1, 0, (uint8_t)v1); return;
}

void sub_142fa1650(struct s_142fa1650_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142fa1650_36 *v1;
    struct s_142fa1650_37 *v2;
    struct s_142fa1650_38 *v3;
    uint64_t v4, v22, v23;
    struct s_142fa1650_39 *v5;
    int8_t v6, v10, v21, v26, v28;
    struct s_142fa1650_40 *v7;
    uint32_t v8, v9, v12, v13, v15, v16, v17, v18, v19, v30, v31, v32;
    struct s_142fa1650_41 *v11;
    struct s_142fa1650_42 *v14;
    struct s_1417785e0_1 *v20;
    struct s_142fa1650_32 *v24;
    struct s_142fa1650_33 *v25;
    struct s_142fa1650_34 *v27;
    struct s_142fa1650_35 *v29;
    uint8_t local_80[25];
    uint8_t local_60[24];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, 0)   == 0), 0)) {
        if ((a3 & a2) != 1) {
            if ((uint8_t)sub_142f7b0a0(a1) == 0) {
                sub_142f9fe60(a1);
                return;
            }
            v1 = (struct s_142fa1650_36 *)VCALL(a1, 10)(a1);
            if (v1 == NULL) {
                sub_142f9fe60(a1);
                return;
            }
            v2 = (struct s_142fa1650_37 *)sub_14134d000(a1);
            if (v2 == NULL) {
                sub_142f9fe60(a1);
                return;
            }
            v3 = (struct s_142fa1650_38 *)a1->f0x28_64;
            v4 = sub_141564050(v1);
            if (v3 == NULL || v4 == 0) {
                sub_142f9fe60(a1);
                return;
            }
            if (v3->f0x30_8 != 3) {
                sub_142f9fe60(a1);
                return;
            }
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v1->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v9 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v6 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v15 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000;
            v17 = (((uint32_t)v10 & 0x1f) << 17) | v15 | v16;
            v18 = (uint32_t)((v4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            v20 = (struct s_1417785e0_1 *)((void * (*)(FD_ANYARGS))sub_142f91360)(a1->f0x2298_64, __noarg, v16);
            if (a2 == 0) {
                v21 = 0;
            } else {
                v21 = (uint8_t)sub_142fa0ea0(((struct s_1403c5e10_32 *)(a1->f0x2238_64)), v20);
            }
            *(ptr_u *)local_80 = v20;
            *(uint32_u *)&local_80[12] = v9;
            *(uint32_u *)&local_80[8] = v19;
            *(uint32_u *)&local_80[16] = v13;
            *(uint32_u *)&local_80[20] = v17;
            *(ptr_u *)local_60 = local_80;
            *(ptr_u *)&local_60[16] = (void *)sub_142fa2850;
            *(uint8_t *)&local_80[24] = v21;
            *(ptr_u *)&local_60[8] = (void *)sub_142fa2570;
            v22 = (uint64_t)sub_140004380;
            v23 = (uint64_t)local_60;
        } else {
            v24 = (struct s_142fa1650_32 *)VCALL(a1, 10)(a1);
            if (v24 == NULL) {
                sub_142f9fe60(a1);
                return;
            }
            v25 = (struct s_142fa1650_33 *)sub_14134d000(a1);
            if (v25 == NULL) {
                sub_142f9fe60(a1);
                return;
            }
            v26 = v24->f0x30_8;
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
            v28 = v25->f0x30_8;
            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
            v30 = (uint32_t)(((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v31 = (uint32_t)(((uint64_t)v25 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            v32 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v31 << 2));
            *(uint32_u *)local_80 = (((uint32_t)v26 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_60 = local_80;
            *(ptr_u *)&local_60[8] = (void *)sub_142fa2390;
            *(uint32_u *)&local_80[4] = (((uint32_t)v28 & 0x1f) << 17) | v31 | ((v32 << 5) & 0xffc00000);
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            v22 = (uint64_t)sub_140004380;
            v23 = (uint64_t)local_60;
        }
        *(uint64_u *)(v23 + 24) = v22;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(v23)));
    } else {
        sub_142fa1930(a1);
    }
    sub_142f9fe60(a1);
    return;
}

void sub_142fa1930(struct s_142fa1930_0 *a1)
{
    uint64_t rbp;
    struct s_142fa1930_32 *v1;
    struct s_142fa1930_33 *v2, *v3;
    uint8_t v4, v18, v22, v23, v26, v32, v34, v42, v46, v50, v53, v77, v86;
    struct s_142fa1930_34 *v5;
    uint32_t v6, v7, v8, v10, v19, v28, v29, v30, v36, v37, v44, v48, v49, v55, v56, v57, v61, v63, v65,
        v66, v67, v68, v73, v78, v79, v82, v83, v85, v88, v99, v100, v101;
    struct s_142fa1930_35 *v9;
    uint64_t v11, v12, v14, v20, v59, v62, v71, v94, v96;
    struct s_141293e30_2 *v13;
    bool v15, v84;
    struct s_141293e30_0 *v16;
    int32_t v17;
    struct s_142fa1930_36 *v21;
    struct s_142fa1930_37 *v24;
    void *v25, *v40, *v41, *v60, *v69, *v70;
    struct s_142fa1930_51 *v27;
    float v31;
    struct s_142fa1930_38 *v33;
    struct s_142fa1930_39 *v35;
    uint128_t v38, v39, v74, v75, v76, v89;
    struct s_142fa1930_43 *v43;
    struct s_142fa1930_44 *v45;
    struct s_142fa1930_45 *v47;
    struct s_142fa1930_52 *v51;
    struct s_142fa1930_53 *v52;
    struct s_142fa1930_54 *v54;
    struct class_1462b03e0 *v58;
    struct s_142fa1930_46 *v64;
    struct s_1400746e0_0 *v72;
    struct s_142fa1930_47 *v80;
    struct s_142fa1930_48 *v81;
    struct s_142fa1930_49 *v87;
    v256_t v90, v91;
    struct s_142fa1930_50 *v92;
    struct class_1462b03e0 *v93;
    struct s_142fa1930_40 *v95;
    struct s_142fa1930_41 *v97;
    struct s_142fa1930_42 *v98;
    uint8_t local_268[56];
    uint32_t local_22c;
    uint8_t local_228[32];
    uint128_t local_208;
    uint8_t local_1f8[64];
    uint8_t local_1b8[32];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[120];

    if ((a1->f0x2942_8 & 1) != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, 0)   == 0) {
        return;
    }
    sub_142fa2880(a1);
    v1 = (struct s_142fa1930_32 *)VCALL(a1, 10)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = (struct s_142fa1930_33 *)sub_144fe4680(v1);
    if (v2 == NULL) {
        v3 = (struct s_142fa1930_33 *)sub_144de6230(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = v3->f0x30_8 == 3 ? v3 : NULL;
        }
    }
    if ((a1->f0x2940_8 & 8) != 0) {
        v4 = v1->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        if (v2 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)(((uint64_t)v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        *(uint32_u *)local_1f8 = v7;
        *(uint32_u *)&local_1f8[4] = v8;
        *(ptr_u *)local_148 = local_1f8;
        *(ptr_u *)&local_148[8] = (void *)sub_142fa2a90;
        *(ptr_u *)&local_148[16] = (void *)sub_142fa2bb0;
        *(uint64_u *)&local_1f8[16] = 0x3f00000000000000;
        *(uint64_u *)&local_1f8[24] = 0;
        v11 = (uint64_t)sub_140004380;
        v12 = (uint64_t)local_148;
    } else {
        v13 = (struct s_141293e30_2 *)a1->f0x2238_64;
        v14 = ((uint64_t)(sub_142f91360(((void *)(a1->f0x2298_64)))));
        v15 = v14 == 0;
        if (v15) {
            v16 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
            *(ptr_u *)&local_228[24] = v1;
            *(ptr_u *)&local_268[48] = v2;
            v17 = (uint32_t)sub_141293e30(v16, ((struct s_1405a6a00_1 *)(local_148)), v13);
            if (v17 < 1) {
                v18 = 0;
                v19 = 0;
            } else {
                v20 = 0;
                v19 = 0;
                v18 = 0;
                do {
                    v21 = ((struct s_142f90a70_32 *)(*(ptr_u *)(local_268 + (v20 << 3) + 296)));
                    if (v21 == NULL) goto continue_b16;
                    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21)   == 4), 0)) {
                        v22 = v21->f0x3bc_32;
                        v19 = (v22 & 1) != 0 ? 1 : (uint32_t)(uint8_t)v19;
                        v18 = (v22 & 0x10) != 0 ? 1 : (uint32_t)v18;
                    }
                continue_b16:
                    v20 = v20 + 1;
                } while ((uint32_t)v17 != v20);
            }
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_228[24]));
            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[48]));
        } else {
            v23 = *(uint8_t *)(v14 + 956);
            v19 = (rbp & 0xffffffffffffff00) | v23;
            v18 = v23 >> 4;
        }
        v24 = (struct s_142fa1930_37 *)sub_14134d000(a1);
        sub_142fa2f50(a1);
        sub_142fa3000(a1, local_228);
        if ((a1->f0x2942_8 & 0x20) != 0) {
            if (v1->f0x30_8 == 4) {
                v25 = ((char *)((void *)a1)) + 0x29d0;
                if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(v25))) != 0) {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v25)), local_1b8);
                    if (__builtin_expect(!!(v24 == NULL), 0)) {
                        v26 = v1->f0x30_8;
                        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                        v28 = (uint32_t)(((uint64_t)v1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                        v29 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                        v30 = 0x1ffff;
                    } else {
                        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_148);
                        v31 = (*(float_u *)&local_148[20] - *(float_u *)&local_148[4]) * 0.5f;
                        local_158 = *(uint128_t *)local_1b8;
                        sub_142566ba0(((void *)(a1->f0x28_64)), ((struct s_14018d460_32 *)(v24)), &local_158, local_228, v31);
                        v32 = v1->f0x30_8;
                        v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                        v34 = v24->f0x30_8;
                        v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                        v36 = (uint32_t)(((uint64_t)v1 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                        v37 = (uint32_t)(((uint64_t)v24 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                        v29 = (((uint32_t)v32 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                        v30 = (((uint32_t)v34 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                    }
                    v38 = *(uint128_t *)local_1b8;
                    *(uint32_u *)local_148 = v29;
                    *(uint32_u *)&local_148[4] = v30;
                    *(uint128_t *)&local_148[16] = v38;
                    *(uint128_t *)&local_148[32] = *(uint128_t *)local_228;
                    v39 = *(uint128_t *)(((char *)((void *)a1)) + 0x2a20);
                    *(ptr_u *)local_1f8 = local_148;
                    *(ptr_u *)&local_1f8[8] = (void *)sub_142fa3060;
                    *(ptr_u *)&local_1f8[16] = (void *)sub_14226c570;
                    *(uint128_t *)&local_148[48] = v39;
                    v11 = (uint64_t)sub_140004380;
                    v12 = (uint64_t)local_1f8;
                    goto L_b20;
                }
            }
        }
        v40 = (void *)(v14 + 816);
        *(ptr_u *)&local_268[48] = v24;
        v41 = (void *)(v15 ? v14 : (uint64_t)v40);
        if ((uint8_t)sub_144fa4c80(v1, 23) == 0) {
            if (__builtin_expect(!!(*(uint64_u *)&local_268[48] != 0), 0)) {
                if (__builtin_expect(!!((v18 & 1) != 0), 0)) {
                    v42 = v1->f0x30_8;
                    v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
                    v44 = (uint32_t)(((uint64_t)v1 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
                    v45 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_268[48]));
                    v46 = v45->f0x30_8;
                    v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
                    v48 = (uint32_t)(((uint64_t)v45 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                    v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
                    *(uint32_u *)local_1f8 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_1f8[4] = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((v49 << 5) & 0xffc00000);
                    *(ptr_u *)local_148 = local_1f8;
                    *(ptr_u *)&local_148[8] = (void *)sub_142fa2390;
                    *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_148)));
                    return;
                }
                if (!v15 && (*(uint8_t *)(v14 + 884) & 1) != 0) {
                    v50 = v1->f0x30_8;
                    v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3))));
                    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[48]));
                    v53 = v52->f0x30_8;
                    v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
                    v55 = (uint32_t)(((uint64_t)v1 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
                    v56 = (uint32_t)(((uint64_t)v52 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                    v57 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)v56 << 2));
                    *(uint32_u *)local_1f8 = (((uint32_t)v50 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_1f8[4] = (((uint32_t)v53 & 0x1f) << 17) | v56 | ((v57 << 5) & 0xffc00000);
                    *(ptr_u *)local_148 = local_1f8;
                    *(ptr_u *)&local_148[8] = (void *)sub_142fa3320;
                    *(ptr_u *)&local_1f8[8] = v40;
                    *(uint8_t *)&local_1f8[16] = (uint8_t)v19 & 1;
                    *(ptr_u *)&local_148[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_148)));
                    v58 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    local_168 = 0;
                    ((struct class_1462324e0 *)((struct class_1462324e0 *)local_148))->ctor(v2, v1, v52, ((uint64_t)(&local_168)), 2);
                    v58->vt->vf1(v58, local_148, 0);
                    v59 = (uint64_t)local_148;
                    ((struct class_146209880 *)((struct class_146209880 *)v59))->dtor();
                    sub_142fa2bd0(a1);
                    return;
                }
            }
            v60 = ((char *)((void *)a1)) + 48;
            if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v60))) == 0), 0)) {
                return;
            }
            local_22c = 0xffffffff;
            local_208 = 0;
            v61 = a1->f0x58_32;
            v62 = (uint64_t)v61 & 0x1ffff;
            if (v62 == 0x1ffff) {
                v63 = 0xffffffff;
            } else {
                v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                if (v64 == NULL) {
                    v63 = 0xffffffff;
                } else {
                    v65 = *(uint32_u *)(v64->f0x28_64 + (v62 << 2));
                    v66 = (v65 >> 17) & 0x3ff;
                    if (v66 != v61 >> 22) {
                        v63 = 0xffffffff;
                    } else {
                        v67 = v64->f0x30_32;
                        v68 = v65 & v67;
                        if (v68 != v67) {
                            v63 = 0xffffffff;
                        } else {
                            v69 = (void *)v64->f0x0_64;
                            if (v69 == NULL) {
                                v63 = 0xffffffff;
                            } else {
                                v70 = ((char *)(v69)) + (uint32_t)v62 * v64->f0x8_32;
                                if ((a1->f0x40_32 & 0x7f) != 3) {
                                    v71 = 0;
                                    v63 = 0xffffffff;
                                } else {
                                    v72 = (struct s_1400746e0_0 *)VCALL(v70, 21)(v70, v67, v68, v66);
                                    if (v72 == NULL) {
                                        v71 = 0;
                                        v63 = 0xffffffff;
                                    } else {
                                        sub_1400746e0(v72, a1->f0x60_32, &local_22c);
                                        v73 = local_22c;
                                        v71 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v73 != -1);
                                        v63 = v73;
                                    }
                                }
                                sub_144ffa230(((struct s_1401013c0_1 *)(v60)), &local_208, v71);
                                local_178 = *(uint128_t *)local_228;
                                sub_142fa3440(a1->f0x2940_16, &local_208, ((struct s_14002cd70_0 *)(v1->f0x38_64)), &local_178);
                                v74 = *(uint128_t *)(((char *)(v70)) + 80);
                                v75 = v_fadd32x4(v_shuffle32x4(v74, v_shuffle32x4(v74, *(uint128_u *)(((char *)(v70)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v76 = rcpps(v75);
                                local_208 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), local_208);
                            }
                        }
                    }
                }
            }
            local_188 = *(uint128_t *)local_228;
            sub_142fa3510(a1, local_1f8, ((struct s_1401013c0_1 *)(v60)), v1, ((uint64_t)(&local_188)), ((uint64_t)(v41)));
            v77 = v1->f0x30_8;
            v78 = a1->f0x2a60_32;
            v79 = *(uint32_u *)&g_1499f73a4;
            v80 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3))));
            v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_268[48]));
            v82 = (uint32_t)(((uint64_t)v1 - v80->f0x0_64) / v80->f0x8_32) & 0x1ffff;
            v83 = (((uint32_t)v77 & 0x1f) << 17) | v82 | ((*(uint32_u *)(v80->f0x28_64 + ((uint64_t)v82 << 2)) << 5) & 0xffc00000);
            v84 = v81 == NULL;
            if (v84) {
                v85 = 0x1ffff;
            } else {
                v86 = v81->f0x30_8;
                v87 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v86 << 3))));
                v88 = (uint32_t)(((uint64_t)v81 - v87->f0x0_64) / v87->f0x8_32) & 0x1ffff;
                v85 = (((uint32_t)v86 & 0x1f) << 17) | v88 | ((*(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2)) << 5) & 0xffc00000);
            }
            v89 = local_208;
            v90 = *(v256_u *)local_1f8;
            v91 = *(v256_u *)&local_1f8[32];
            *(uint32_u *)local_148 = v83;
            *(uint32_u *)&local_148[4] = v85;
            *(ptr_u *)local_1b8 = local_148;
            *(ptr_u *)&local_1b8[8] = (void *)sub_142fa40d0;
            *(ptr_u *)&local_1b8[16] = (void *)sub_1424cd4b0;
            *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
            *(uint128_t *)&local_148[16] = v89;
            *(uint32_u *)&local_148[32] = v63;
            *(v256_u *)&local_148[48] = v90;
            *(v256_u *)&local_148[80] = v91;
            *(uint32_u *)&local_148[112] = v78;
            *(uint32_u *)&local_148[116] = v79;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_1b8)));
            if (!v84 && ((uint32_t)a1->f0x2940_16 & 0x80) != 0) {
                v92 = (struct s_142fa1930_50 *)sub_1450bb780(v81->f0x9c_32);
                if (v92 != NULL) {
                    if ((uint8_t)sub_143be3a00(v92->f0x14c_32, ((void *)(v92->f0x150_64)), v1) != 0) {
                        sub_1412f1610(v92, 0xdd2bc8b7);
                        a1->f0x2943_8 = a1->f0x2943_8 | 4;
                    }
                }
            }
            v93 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            sub_144fa06a0(((struct s_1401013c0_1 *)(v60)), local_198);
            ((struct class_1462324e0 *)((struct class_1462324e0 *)local_148))->ctor(v2, v1, v81, ((uint64_t)(local_198)), 2);
            v93->vt->vf1(v93, local_148, 0);
            v94 = (uint64_t)local_148;
            ((struct class_146209880 *)((struct class_146209880 *)v94))->dtor();
            sub_142fa2bd0(a1);
            return;
        }
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v2 = (struct s_142fa1930_33 *)sub_144de6230(v1->f0x9c_32);
            if (v2 == NULL || v2->f0x30_8 != 3) {
                return;
            }
        }
        v95 = (struct s_142fa1930_40 *)sub_140d6b730(v2->f0x9c_32, 0, 0);
        if (v95 == NULL) {
            return;
        }
        v96 = sub_140e14650(((void *)(v95->f0x138_64)), v95->f0x140_16);
        if (v96 == 0) {
            return;
        }
        v97 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab83d70));
        v98 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v99 = (uint32_t)((v96 - v97->f0x0_64) / v97->f0x8_32) & 0x1ffff;
        v100 = (uint32_t)(((uint64_t)v2 - v98->f0x0_64) / v98->f0x8_32) & 0x1ffff;
        v101 = *(uint32_u *)(v98->f0x28_64 + ((uint64_t)v100 << 2)) & 0xfffe0000;
        *(uint32_u *)local_1f8 = (*(uint32_u *)(v97->f0x28_64 + ((uint64_t)v99 << 2)) & 0xfffe0000) | v99;
        *(ptr_u *)local_148 = local_1f8;
        *(uint32_u *)&local_1f8[4] = v101 | v100;
        *(ptr_u *)&local_148[8] = (void *)sub_142fa3250;
        *(ptr_u *)&local_148[16] = (void *)sub_14236c450;
        v11 = (uint64_t)sub_140004380;
        v12 = (uint64_t)local_148;
    }
L_b20:
    *(uint64_u *)(v12 + 24) = v11;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(v12)));
    sub_142fa2bd0(a1);
    return;
}

void sub_142fa2390(struct s_142fa2390_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11, v16, v18, v19, v22;
    uint64_t v2, v8, v13;
    struct s_142fa2390_33 *v3;
    void *v6, *v12, *v14, *v15, *v20;
    struct s_142fa2390_34 *v9;
    struct s_1440d2b10_0 *v17;
    uint8_t v21;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = (uint32_t)v2 * v3->f0x8_32;
    v14 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    v15 = ((char *)(v14)) + 156;
    v16 = *(uint32_u *)v15;
    v17 = (struct s_1440d2b10_0 *)sub_140548400(v16);
    if (v17 != NULL) {
        v18 = v16;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v14)), *(uint16_u *)(((char *)(v14)) + 192), 36, 1, 1, 1, 1, 5);
        v19 = *(uint32_u *)v15;
        v17 = (struct s_1440d2b10_0 *)sub_140548400(v19);
        if (v17 == NULL) {
            return;
        }
        v18 = v19;
    }
    v20 = ((char *)(v6)) + v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v22 = (uint8_t)sub_144e72540(*(uint32_u *)v15);
        if (v21 == 0) {
            sub_1455db994();
        }
    } else {
        v22 = (uint8_t)sub_144e72540(v18);
    }
    local_2c = v22;
    sub_1440d4200(v17, ((struct s_1400016d0_33 *)(v20)), &local_2c);
    return;
}

void sub_142fa2570(struct s_142fa2570_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11, v12, v16, v17, v18, v22, v23, v25;
    struct s_142fa2570_33 *v2;
    struct s_1430423f0_3 *v6;
    struct s_143041660_0 *v8;
    struct s_142fa2570_34 *v9;
    uint64_t v13, v19, v28;
    struct s_141564050_0 *v14;
    struct s_142fa2570_35 *v15;
    struct s_141675010_1 *v20;
    struct s_142fa2570_36 *v21;
    struct s_142fa2570_37 *v24;
    uint8_t v26;
    struct s_142fa2570_38 *v27;
    uint32_t local_3c;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1430423f0_3 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a1->f0xc_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_143041660_0 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    v12 = a1->f0x10_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (struct s_141564050_0 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
        }
    }
    v18 = a1->f0x14_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
            v20 = (struct s_141675010_1 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
        }
    }
    if (v6 == NULL || v8 == NULL || v14 == NULL || v20 == NULL) {
        return;
    }
    v24 = (struct s_142fa2570_37 *)a1->f0x0_64;
    v25 = *(uint32_u *)(v24 != NULL ? (uint64_t)v24 + 816 : (uint64_t)&g_14671a1d0);
    if (v24 == NULL) {
        v26 = 0;
    } else {
        v26 = (v24->f0x3bc_8 & 0x10) >> 4;
    }
    sub_143041660(v8, v14, v20, v25);
    if (a1->f0x18_8 != 1) {
        sub_1430423f0(v8, v14, v20, v6, v25, v26);
    } else {
        v27 = (struct s_142fa2570_38 *)sub_141564050(v14);
        if (v27 == NULL) {
            return;
        }
        if ((uint8_t)sub_145b7d5d0(v27->f0xd0_32) == 0) {
            return;
        }
        local_3c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_3c = 0;
        }
        sub_141675010(v27, v20, v25, 0, 0, 0, 0, ((uint64_t)(&local_3c)), 1, 0);
        sub_1457eecc0(v27, 0, 1);
        v28 = v27->f0x9a8_64;
        if ((int32_t)v28 >= 0) {
            v27->f0x9a8_64 = v28 | 0x80000000;
        }
    }
    return;
}

void sub_142fa2850(struct s_142fa2850_0 *a1, struct s_142fa2850_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_32 = a2->f0xc_32;
        a1->f0x10_64 = a2->f0x10_64;
        a1->f0x18_8 = a2->f0x18_8;
    }
    return;
}

void sub_142fa2880(struct s_142fa2880_0 *a1)
{
    struct s_142fa2880_33 *v1;
    uint64_t v2, v7, v12;
    void *v3;
    struct s_142fa2880_34 *v4;
    struct s_142fa2880_35 *v5;
    struct s_1401d89d0_1 *v6;
    struct s_142fa2880_36 *v8;
    struct s_142fa2880_37 *v9;
    struct s_142fa2880_39 *v10;
    struct s_142fa2880_40 *v11;
    struct s_142fa2880_41 *v13;
    uint8_t v14;
    struct s_1454164a0_2 *v15;
    uint8_t local_39;
    uint128_t local_38;

    if ((a1->f0x2942_8 & 0x20) != 0) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142fa2880_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 5136);
    v4 = (struct s_142fa2880_34 *)sub_140087ad0(((struct s_140407090_0 *)(v3)), 0);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142fa2880_35 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v4, 0);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1401d89d0_1 *)v4->f0x0_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v4)) + 128)), v6)));
    }
    if (__builtin_expect(!!(v7 != VCALL(a1, 10)(a1)), 1)) {
        return;
    }
    v8 = (struct s_142fa2880_36 *)v5->f0x28_64;
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (struct s_142fa2880_37 *)v8->f0x28_64;
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            if (__builtin_expect(!!((*(uint8_t *)(v9->f0x10_64 + 868) & 2) != 0), 1)) {
                v10 = (struct s_142fa2880_39 *)sub_1425239b0(v4, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                if (v10 != NULL) {
                    v11 = (struct s_142fa2880_40 *)sub_14504f500(v10->f0x9c_32);
                    if (v11 != NULL) {
                        v12 = v11->f0x20_64;
                        v13 = (struct s_142fa2880_41 *)v11->f0x18_64;
                        v11->f0x20_64 = v12 & 0xffffffffffffffdf;
                        if (v13 != NULL) {
                            if ((*(uint8_t *)(v13->f0x10_64 + 367) & 0x40) != 0) {
                                v11->f0x20_64 = (v12 & 0xffffffffdfffffdf) | 0x20000000;
                                sub_142077cb0(v11, -1.0f);
                            }
                        }
                    }
                }
                if ((v5->f0x11c8_8 & 2) != 0) {
                    sub_141834a10(v5);
                }
                v14 = v5->f0x11c9_8;
                if ((v14 & 4) != 0) {
                    v5->f0x11c9_8 = v14 & 0xfb;
                }
                sub_140dfa230(v5);
                goto L_b25;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_39 = 24;
    local_38 = 0;
    v15 = (struct s_1454164a0_2 *)sub_1401ec990(v5);
    v10 = (struct s_142fa2880_39 *)sub_145bb2730(((struct s_140407090_0 *)(v3)), v15, &local_39, &local_38, 0, 0, 0);
L_b25:
    if (v10 != NULL) {
        a1->f0x2942_8 = a1->f0x2942_8 | 0x20;
        sub_142f79d90(a1, v10); return;
    }
    return;
}

uint64_t sub_142fa2a90(struct s_142fa2a90_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11, v12;
    struct s_145232c20_0 *v2;
    struct s_142fa2a90_32 *v3;
    void *v6, *v8;
    uint64_t v9;
    struct s_142fa2a90_33 *v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    v2 = (struct s_145232c20_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = a1->f0x4_32;
    v8 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    if (v7 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v7 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    sub_14176b3c0(((struct class_1462e6510 *)(v8)), ((void *)(v9)), 0);
    v2 = (struct s_145232c20_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v8)) + 156));
    if (v2 != NULL) {
        local_28 = 0;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v2 = (struct s_145232c20_0 *)sub_145232c20(v2, &local_38, &local_28);
    }
    return (uint64_t)v2;
}

void sub_142fa2bb0(struct s_142fa2bb0_0 *a1, struct s_142fa2bb0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    }
    return;
}

void sub_142fa2bd0(struct s_142fa2bd0_0 *a1)
{
    struct s_142fa2bd0_32 *v1;
    struct s_1412eaae0_0 *v2;
    struct s_142fa2bd0_33 *v3;
    struct s_142fa2bd0_34 *v4;
    struct s_142fa2bd0_35 *v5;
    struct s_142fa2bd0_36 *v6;
    uint32_t v7, v11, v14;
    int8_t v8;
    uint8_t v9, v20;
    struct s_142fa2bd0_37 *v10;
    void *v12, *v13;
    struct s_141500bb0_0 *v15;
    struct s_140739650_0 *v16;
    struct s_142fa2bd0_38 *v17;
    struct s_142fa2bd0_39 *v18;
    uint16_t v19;
    uint8_t local_58[16];
    uint8_t local_48[32];

    a1->f0x2942_8 = a1->f0x2942_8 | 1;
    v1 = (struct s_142fa2bd0_32 *)sub_142f91360(((void *)(a1->f0x2298_64)));
    v2 = (struct s_1412eaae0_0 *)a1->f0x80_64;
    v3 = (struct s_142fa2bd0_33 *)sub_141aea490(v2);
    if (v3 != NULL) {
        v3->f0x14_8 = v3->f0x14_8 | 0x40;
        if (v1 != NULL && (v1->f0x3bd_8 & 0x10) != 0) {
            v4 = (struct s_142fa2bd0_34 *)sub_141aea490(v2);
            if (v4 != NULL) {
                v4->f0x15_8 = v4->f0x15_8 | 1;
            }
        }
    }
    v5 = (struct s_142fa2bd0_35 *)VCALL(a1, 10)(a1);
    if (v5 != NULL) {
        v6 = (struct s_142fa2bd0_36 *)a1->f0x28_64;
        sub_141430800(v5, 24, 1, 0);
        if (v1 != NULL) {
            v7 = v1->f0x3bc_32;
            if (((uint8_t)v7 & 1) == 0) {
                v8 = v7;
            } else {
                sub_141fec1c0(v5, 0, 31, __noarg);
                v8 = v1->f0x3bc_32;
            }
            if (v8 <= -1) {
                v9 = v5->f0x30_8;
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                v11 = (uint32_t)(((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_58 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_142fa65d0;
                *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
        v12 = (void *)v5->f0x28_64;
        if (v12 != NULL) {
            v13 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v12)) + 24)), 17);
            if (v13 != NULL) {
                sub_14374b3f0(v13, 1);
            }
        }
        v14 = v5->f0x9c_32;
        if (__builtin_expect(!!((a1->f0x2940_8 & 0x20) != 0), 1)) {
            v15 = (struct s_141500bb0_0 *)sub_140a0aa60(v14);
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, v5->f0xc0_16, 34, 1, 1, 1, 1, 5);
                v15 = (struct s_141500bb0_0 *)sub_140a0aa60(v5->f0x9c_32);
                if (v15 == NULL) goto L_b19;
            }
            sub_141500bb0(v15, 2, 1, 1, 0);
        } else {
            v16 = (struct s_140739650_0 *)sub_1450da490(v14);
            if (v16 != NULL) {
                sub_1407393d0(v16, 2, 1, 1);
            }
        }
    L_b19:
        if ((a1->f0x2942_8 & 0x20) != 0 && (a1->f0x10_8 & 1) != 0 && v5->f0x30_8 == 4) {
            if (sub_14504f500(v5->f0x9c_32) != 0) {
                *(ptr_u *)local_48 = local_58;
                *(ptr_u *)&local_48[8] = (void *)sub_142fa6670;
                *(ptr_u *)local_58 = v5;
                *(ptr_u *)&local_58[8] = v6;
                *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
        if (__builtin_expect(!!(v6 != NULL && v6->f0x30_8 == 3), 0)) {
            v17 = (struct s_142fa2bd0_38 *)sub_145cad850(v6->f0x9c_32, v5, 1);
            if (v17 != NULL) {
                if ((uint8_t)sub_140d8aa30(v17, 0) == 0) {
                    v18 = (struct s_142fa2bd0_39 *)sub_140e14650(((void *)(v17->f0x138_64)), v17->f0x140_16);
                    if (v18 != NULL) {
                        v18->f0x209_8 = v18->f0x209_8 | 0x10;
                    }
                    sub_143059400(v17, 4, v6);
                }
            }
            v19 = a1->f0x2940_16;
            if (((uint8_t)v19 & 0x40) == 0) {
                v20 = v19;
            } else {
                sub_1424bc510(v6);
                v20 = a1->f0x2940_16;
            }
            if ((v20 & 1) != 0) {
                if ((uint8_t)sub_144da28f0(v6->f0x9c_32) != 0) {
                    sub_142fa66c0(((struct class_1462e6510 *)(v5)));
                }
            }
        }
        sub_14157b6c0(v5, 4, (uint8_t)(((uint32_t)a1->f0x2940_16 >> 9) & 1));
    }
    if (a1->f0x2928_32 != 4) {
        sub_14159f760(a1, 1);
    }
    if (v1 == NULL || (v1->f0x3bc_8 & 2) == 0) {
        sub_142fa6be0(a1);
    } else {
        sub_142fa6bb0(a1);
    }
    return;
}

void sub_142fa2f50(struct s_142fa2f50_0 *a1)
{
    void *v1, *v7;
    struct s_142fa2f50_32 *v2;
    struct s_142fa2f50_33 *v3;
    uint8_t v4, v5;
    uint32_t v6;

    v1 = ((char *)((void *)a1)) + 0x29d0;
    if (__builtin_expect(!!((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(v1))) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_142fa4e00(a1) == 0) {
        return;
    }
    v2 = (struct s_142fa2f50_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x30_8 != 3), 0)) {
        return;
    }
    v3 = (struct s_142fa2f50_33 *)sub_142f91360(((void *)(a1->f0x2298_64)));
    if (v3 == NULL) {
        v4 = 0;
        v5 = 1;
    } else {
        v6 = v3->f0x3bc_32;
        v5 = ((uint8_t)v6 & 0x40) == 0;
        v4 = (v6 >> 13) & 1;
    }
    v7 = ((char *)((void *)a1)) + 48;
    sub_142fa4e40(((struct s_1401013c0_1 *)(v1)), v2, ((struct class_1462e6510 *)(VCALL(a1, 10)(a1))), ((struct s_1401013c0_1 *)(v7)), v5, v4);
    return;
}

int8_t sub_142fa3000(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = sub_142f959a0(((struct s_1401013c0_1 *)(((char *)(a1)) + 0x29d0)));
    if ((uint8_t)v1 != 0) {
        v2 = ((char *)(a1)) + 0x2a10;
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
        v4 = ~(uint8_t)v3;
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        if ((v4 & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v2;
            return v1;
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f800000;
    return v1;
}

void sub_142fa3060(struct s_142fa3060_0 *a1)
{
    uint32_t v1, v4, v5, v9, v13, v14, v15, v18;
    uint64_t v2, v10;
    struct s_142fa3060_32 *v3;
    void *v6, *v7, *v19;
    struct s_143b07dc0_0 *v8;
    struct s_142fa3060_34 *v11;
    struct s_142fa3060_33 *v12;
    uint8_t v16;
    struct s_142fa3060_35 *v17;
    uint8_t local_a8[113];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    sub_142f87020(((struct s_1400016d0_33 *)(v7)), 0);
    v8 = (struct s_143b07dc0_0 *)sub_14504f500(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x4_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            if (((v13 >> 17) & 0x3ff) != v9 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14)) {
                v11 = NULL;
            } else {
                v11 = (struct s_142fa3060_34 *)((uint32_t)v10 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
    }
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0xffffffff00000000;
    *(uint32_u *)&local_a8[108] = 0;
    *(uint64_u *)&local_a8[96] = 0;
    *(uint16_u *)&local_a8[104] = 0;
    *(ptr_u *)local_a8 = (void *)&g_1465293b0;
    if (v11 == NULL) {
        v15 = 0x1ffff;
    } else {
        v16 = v11->f0x30_8;
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
        v18 = (uint32_t)(((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_a8[16] = v15;
    v19 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)&local_a8[48] = *(uint128_t *)v19;
    *(uint128_t *)&local_a8[64] = *(uint128_t *)v19;
    *(uint128_t *)&local_a8[80] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(uint64_u *)&local_a8[40] = a1->f0x30_64;
    *(uint64_u *)&local_a8[96] = a1->f0x38_64;
    *(uint8_t *)&local_a8[104] = 1;
    *(uint8_t *)&local_a8[112] = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_143b07dc0)(v8, local_a8, 1);
    return;
}

uint64_t sub_142fa3250(struct s_142fa3250_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_142fa3250_32 *v2;
    void *v6, *v11;
    struct s_142fa3250_33 *v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return (uint64_t)a1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff), 1)) {
        return (uint64_t)a1;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)a1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)a1;
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return (uint64_t)a1;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        a1 = (struct s_142fa3250_0 *)(uint64_t)v9;
    } else {
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            a1 = (struct s_142fa3250_0 *)(uint64_t)v9;
        } else {
            a1 = (struct s_142fa3250_0 *)sub_141a19200(((struct s_140551590_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), 1, 0, 0, 0, 0);
        }
    }
    return (uint64_t)a1;
}

uint64_t sub_142fa3320(struct s_142fa3320_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v11, v12;
    uint64_t v2, v7, v9;
    struct s_142fa3320_32 *v3;
    struct s_142fa3320_33 *v10;
    void *v13;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return v6;
    }
    v7 = v3->f0x0_64;
    if (v7 == 0) {
        return v7;
    }
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return v7;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        return v7;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v7 = ((uint64_t)(sub_142fa4910(((struct s_1400016d0_33 *)(v7 + (uint32_t)v2 * v3->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32)), ((struct s_1403c84d0_34 *)(a1->f0x8_64)), 0, 0, a1->f0x10_8 ^ 1, 0, 0, 0)));
        }
    }
    return v7;
}

void sub_142fa3440(uint16_t a1, void *a2, struct s_144e43940_1 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142fa3440_33 *v3;
    struct s_142fa3440_35 *v4;
    uint128_t v5;
    int16_t v6, v7;
    uint8_t local_20[6];

    if (__builtin_expect(!!(((a3 == NULL) | !((a1 >> 8) & 1)) != 0), 0)) {
        return;
    }
    sub_144e43940(((struct s_14016a100_0 *)(local_20)), a3);
    v1 = *(uint32_u *)local_20;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = ((struct s_142fa3440_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_142fa3440_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_8 != 6) {
        v5 = v4->f0x38_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_t *)a4, *(uint128_u *)a2);
        return;
    }
    v6 = *(uint16_u *)&local_20[4];
    if (v6 != 0xfffe) {
        v7 = (uint16_t)sub_1403dc2f0(v3, v6);
        if (v7 == 0xffff || v7 >= v4->f0x9a_16) {
            return;
        }
        v4 = ((struct s_142fa3440_35 *)(*(ptr_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3))));
        if (v4 == NULL) {
            return;
        }
    }
    v5 = v4->f0x38_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_t *)a4, *(uint128_u *)a2);
    return;
}

void sub_142fa3510(struct s_142fa3510_0 *a1, void *a2, struct s_142fa3510_2 *a3, struct s_142fa3510_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v74, v75, v76,
        v77, v78, v79, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157;
    void *v5, *v139, *v141;
    struct s_143b085b0_0 *v6;
    struct s_142fa3510_33 *v7;
    bool v8;
    uint32_t v9, v12, v84, v134, v137, v138;
    int8_t v10, v82;
    struct s_142fa3510_34 *v11;
    uint64_t v15, v83, v135, v140;
    v256_t v28;
    int32_t v29;
    float v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_142fa4740_2 *v80;
    struct s_142fa3510_35 *v81;
    struct s_142fa3510_32 *v136;
    uint32_t local_24c;
    uint128_t local_248;
    uint8_t local_22c[4];
    uint8_t local_228[32];
    uint128_t local_208;
    uint8_t local_1f8[64];
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[113];

    v1 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a4)) + 96);
    v4 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1b8 = 0x3f800000;
    *(uint32_u *)&local_1b8[20] = 0x3f800000;
    *(uint32_u *)&local_1b8[40] = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_142fa4700(a1, local_1b8) == 0), 1)) {
        if ((uint8_t)sub_145311e80(a3) != 0) {
            v5 = (void *)a5;
            sub_144fa06a0(a3, &local_248);
            if ((a1->f0x2942_8 & 0x20) != 0) {
                if (a4->f0x30_8 == 4) {
                    if ((uint8_t)sub_142f959a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x29d0))) == 0) goto L_142fa38a8;
                    v6 = (struct s_143b085b0_0 *)sub_14536abf0(a4->f0x9c_32);
                    if (v6 == NULL) goto L_142fa38a8;
                    v7 = (struct s_142fa3510_33 *)sub_144fa4640(a3->f0x28_32);
                    *(uint64_u *)&local_158[24] = 0;
                    *(uint64_u *)&local_158[32] = 0xffffffff00000000;
                    *(uint32_u *)&local_158[108] = 0;
                    *(uint64_u *)&local_158[96] = 0;
                    *(uint16_u *)&local_158[104] = 0;
                    *(ptr_u *)local_158 = (void *)&g_1465293b0;
                    v8 = v7 == NULL;
                    if (v8) {
                        v9 = 0x1ffff;
                    } else {
                        v10 = v7->f0x30_8;
                        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                        v12 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                    }
                    v13 = local_248;
                    *(uint32_u *)&local_158[16] = v9;
                    *(uint128_t *)&local_158[48] = v13;
                    *(uint128_t *)&local_158[64] = local_248;
                    *(uint128_t *)&local_158[80] = *(uint128_t *)v5;
                    v14 = local_248;
                    *(uint64_u *)&local_158[40] = a1->f0x2a20_64;
                    v15 = a1->f0x2a28_64;
                    local_24c = 0;
                    *(uint64_u *)&local_158[96] = v15;
                    *(uint8_t *)&local_158[104] = 1;
                    *(uint8_t *)&local_158[112] = 1;
                    local_208 = v14;
                    if ((uint8_t)sub_143b085b0(v6, ((struct s_143b085b0_1 *)(local_158)), &local_24c, ((uint64_t)(local_22c)), ((uint64_t)(&local_208)), ((uint64_t)(local_228))) == 0) goto L_142fa38a8;
                    v16 = *(uint128_t *)local_228;
                    v17 = *(uint32_u *)&local_228[12];
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = local_208;
                    v20 = v_fadd32x4(v16, v16);
                    v21 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                    v22 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v25 = v_fmuladd32x4(v_fneg32x4(v18), v24, v_fmul32x4(v21, v20));
                    v26 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v18));
                    v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    if (__builtin_expect(!!(v8), 1)) {
                        *(uint128_t *)a2 = v_shuffle32x4(v25, v_shuffle32x4(v27, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v26, v_shuffle32x4(v25, v27, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v27, v_shuffle32x4(v26, v25, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)(((char *)(a2)) + 48) = v19;
                        return;
                    }
                    v28 = *(v256_u *)(((char *)((void *)v7)) + 64);
                    v29 = local_24c;
                    *(v256_u *)&local_1f8[16] = *(v256_u *)(((char *)((void *)v7)) + 80);
                    *(v256_u *)local_1f8 = v28;
                    v30 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
                    *(uint128_t *)&local_1f8[48] = v32;
                    if (v29 >= 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 81))(v7, v31, v18, v21)   != 0) {
                            VCALL(v7, 29)(v7, (uint32_t)v29, local_1f8);
                            v32 = *(uint128_t *)&local_1f8[48];
                        }
                    }
                    v33 = *(uint128_t *)local_1f8;
                    v34 = *(uint128_t *)&local_1f8[16];
                    v35 = (uint32_t)v27;
                    v36 = *(uint128_t *)&local_1f8[32];
                    v37 = (uint32_t)v25;
                    v38 = (uint32_t)v26;
                    v39 = (uint32_t)v19;
                    *(uint128_t *)a2 = v_fmuladd32x4(v36, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v36, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v36, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
                    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v36, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v32)));
                    return;
                }
            }
            local_188 = *(uint128_t *)v5;
            sub_142fa3440(a1->f0x2940_16, &local_248, ((struct s_14002cd70_0 *)(a4->f0x38_64)), &local_188);
        L_142fa38a8:
            v40 = *(uint128_t *)v5;
            v41 = local_248;
            v42 = v_shuffle32x4(v_fmul32x4(v3, v40), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v44, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v_fcmp_ugt32x4(v45, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)&local_228[16] = v41;
                v46 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
                v48 = rsqrtps(v47);
                v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
                v50 = v_fmul32x4(v44, v44);
                v51 = v_fmuladd32x4(v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v50, v50), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v52 = v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v53 = (uint32_t)v52;
                v54 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v46), v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v40);
                v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7)), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v54, v54, 2, 0, 5, 7)));
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v45)), 0, 32) & v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v51)));
                v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
                v62 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
                v63 = v_shuffle64x2(v61, v61, 1, 2);
                v64 = cosf(v60);
                v65 = sinf(v60);
                v66 = 1.0f - as_f32((uint32_t)v64);
                v67 = as_f32((uint32_t)v61) * v66;
                v68 = as_f32((uint32_t)v63) * as_f32((uint32_t)v65);
                v69 = as_f32((uint32_t)v62) * v67;
                v70 = as_f32((uint32_t)v63) * v67;
                v71 = as_f32((uint32_t)v63) * (as_f32((uint32_t)v62) * v66);
                v72 = as_f32((uint32_t)v62) * as_f32((uint32_t)v65);
                v73 = as_f32((uint32_t)v61) * as_f32((uint32_t)v65);
                v74 = (uint32_t)v1;
                v75 = v_shuffle32x4(v_shuffle32x4(insert128(v61, as_u32(f32_fma(v66, as_f32((uint32_t)v61) * as_f32((uint32_t)v61), as_f32((uint32_t)v64))), 0, 32), insert128(v62, as_u32(v69 + v68), 0, 32), 0, 4, 2, 3), insert128(v63, as_u32(v70 - v72), 0, 32), 0, 1, 4, 3);
                v76 = v_shuffle32x4(v_shuffle32x4(insert128(v62, as_u32(v69 - v68), 0, 32), insert128(v62, as_u32(f32_fma(v66, as_f32((uint32_t)v62) * as_f32((uint32_t)v62), as_f32((uint32_t)v64))), 0, 32), 0, 4, 2, 3), insert128(v63, as_u32(v71 + v73), 0, 32), 0, 1, 4, 3);
                v77 = v_shuffle32x4(v_shuffle32x4(insert128(v63, as_u32(v70 + v72), 0, 32), insert128(v63, as_u32(v71 - v73), 0, 32), 0, 4, 2, 3), insert128(v63, as_u32(f32_fma(v66, as_f32((uint32_t)v63) * as_f32((uint32_t)v63), as_f32((uint32_t)v64))), 0, 32), 0, 1, 4, 3);
                v78 = (uint32_t)v2;
                v79 = (uint32_t)v3;
                v1 = v_fmuladd32x4(v77, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
                v2 = v_fmuladd32x4(v77, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
                v3 = v_fmuladd32x4(v77, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                v41 = *(uint128_t *)&local_228[16];
            }
            v80 = (struct s_142fa4740_2 *)a6;
            v81 = (struct s_142fa3510_35 *)sub_142f91360(((void *)(a1->f0x2298_64)));
            if (v81 == NULL) {
                v82 = (a1->f0x2943_8 & 1) == 0;
                v83 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            } else {
                v84 = v81->f0x3bc_32;
                v83 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)!((v84 >> 9) & 1);
                if ((a1->f0x2943_8 & 1) != 0) {
                    v82 = 0;
                } else {
                    v82 = !((v84 >> 8) & 1);
                }
            }
            ((struct class_1465293b0 *)(local_158))->sub_142fa4740(a4, v80, v83, v82);
            v85 = *(uint128_t *)local_158;
            v86 = *(uint128_t *)&local_158[16];
            v87 = *(uint128_t *)&local_158[32];
            v88 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
            v89 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
            v90 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
            v91 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v92 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
            v93 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
            v94 = v_fmuladd32x4(v_fneg32x4(v91), v90, v_fmul32x4(v88, v89));
            v95 = v_fmuladd32x4(v_fneg32x4(v93), v89, v_fmul32x4(v91, v92));
            v96 = v_fmuladd32x4(v_fneg32x4(v88), v92, v_fmul32x4(v90, v93));
            v97 = *(uint32_u *)&local_158[56];
            v98 = v_shuffle32x4(v_fmul32x4(v94, v87), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rcpps(v100);
            v102 = v_shuffle32x4(v95, v94, 0, 4, 1, 5);
            v103 = *(uint32_u *)&local_158[52];
            v104 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v101, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101);
            v105 = v_shuffle32x4(v96, 0, 0, 4, 1, 5);
            v106 = v_fmul32x4(v104, v_shuffle32x4(v102, v105, 0, 4, 1, 5));
            v107 = *(uint32_u *)&local_158[48];
            v108 = v_fmul32x4(v104, v_shuffle32x4(v102, v105, 2, 6, 3, 7));
            v109 = v_fmul32x4(v104, v_shuffle32x4(v_shuffle32x4(v95, v94, 2, 6, 3, 7), v_shuffle32x4(v96, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v110 = (uint32_t)v106;
            v111 = v_fmuladd32x4(v109, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v108, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v106)));
            v112 = v_fmuladd32x4(v3, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v1, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
            v113 = (uint32_t)v108;
            v114 = (uint32_t)v111;
            v115 = v_fmuladd32x4(v3, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v1, v_shuffle32x4(v113, v113, 0, 0, 0, 0))));
            v116 = (uint32_t)v109;
            v117 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = v_fmuladd32x4(v3, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v1, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
            v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v121 = rsqrtps(v120);
            *(uint128_t *)a2 = v_fcmp_olt32x4(0, v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v112);
            v122 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            *(uint128_t *)(((char *)(a2)) + 16) = v_fcmp_olt32x4(0, v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v115);
            v126 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = rsqrtps(v128);
            *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_olt32x4(0, v128) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v119);
            *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v2, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmuladd32x4(v1, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fneg32x4(v41)))));
            return;
        }
        *(uint128_t *)a2 = v1;
        *(uint128_t *)(((char *)(a2)) + 16) = v2;
        v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v131 = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v4);
    } else {
        sub_144fa06a0(a3, &local_168);
        v131 = local_168;
        v132 = *(uint128_t *)local_1b8;
        v133 = *(uint128_t *)&local_1b8[16];
        v3 = *(uint128_t *)&local_1b8[32];
        v134 = a3->f0x28_32;
        v135 = (uint64_t)v134 & 0x1ffff;
        if (__builtin_expect(!!(v135 != 0x1ffff), 1)) {
            v136 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v134 >> 17) & 0x1f) << 3))));
            if (v136 != NULL) {
                v137 = *(uint32_u *)(v136->f0x28_64 + (v135 << 2));
                if (((v137 >> 17) & 0x3ff) == v134 >> 22 && (v138 = v136->f0x30_32, (v137 & v138) == v138)) {
                    v139 = (void *)v136->f0x0_64;
                    if (__builtin_expect(!!(v139 != NULL), 0)) {
                        v140 = (uint32_t)v135 * v136->f0x8_32;
                        sub_144fa06a0(a3, &local_178);
                        v141 = ((char *)(v139)) + v140;
                        v142 = *(uint128_t *)(((char *)(v141)) + 112);
                        v143 = *(uint128_t *)(((char *)(v141)) + 64);
                        v144 = *(uint128_t *)(((char *)(v141)) + 80);
                        v145 = *(uint128_t *)(((char *)(v141)) + 96);
                        v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v147 = v_fmuladd32x4(v_shuffle64x2(v146, v146, 1, 3), 0x4200000042000000, v142);
                        v148 = v_fsub32x4(local_178, v147);
                        v149 = v_shuffle32x4(v_fmul32x4(v148, v143), 0, 0, 1, 2, 7);
                        v150 = v_shuffle32x4(v_fmul32x4(v148, v144), 0, 0, 1, 2, 7);
                        v151 = v_shuffle32x4(v_fmul32x4(v148, v145), 0, 0, 1, 2, 7);
                        v152 = (uint32_t)v132;
                        v153 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                        v154 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                        v155 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                        v156 = (uint32_t)v133;
                        v157 = (uint32_t)v3;
                        v132 = v_fmuladd32x4(v145, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v143)));
                        v133 = v_fmuladd32x4(v145, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v143)));
                        v3 = v_fmuladd32x4(v145, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0), v143)));
                        v131 = v_fmuladd32x4(v145, v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)), v_fmuladd32x4(v144, v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)), v_fmuladd32x4(v143, v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)), v147)));
                    }
                }
            }
        }
        *(uint128_t *)a2 = v132;
        *(uint128_t *)(((char *)(a2)) + 16) = v133;
    }
    *(uint128_t *)(((char *)(a2)) + 32) = v3;
    *(uint128_t *)(((char *)(a2)) + 48) = v131;
    return;
}

uint64_t sub_142fa40d0(struct s_142fa40d0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    uint64_t v2, v9, v14, v64;
    struct s_142fa40d0_32 *v3;
    void *v6, *v7, *v13, *v15;
    struct s_142fa40d0_33 *v10;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v61, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;
    float v59;
    v256_t v60, v62, v63;
    uint8_t local_1a8[112];
    uint8_t local_138[136];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    sub_142f87020(((struct s_1400016d0_33 *)(v7)), 0);
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if (__builtin_expect(!!((v11 & v12) == v12), 0)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = (uint32_t)v9 * v10->f0x8_32;
                        *(uint8_t *)&local_1a8[106] = 0;
                        v15 = ((char *)(v13)) + v14;
                        *(ptr_u *)local_1a8 = v15;
                        *(uint64_u *)&local_1a8[8] = 0xffffffff00000000;
                        *(uint128_t *)&local_1a8[64] = 0;
                        *(uint64_u *)&local_1a8[80] = 0;
                        *(uint64_u *)&local_1a8[88] = 0x3f80000000000000;
                        *(uint16_u *)&local_1a8[104] = 0;
                        *(uint32_u *)&local_1a8[20] = 0xffffffff;
                        *(uint64_u *)&local_1a8[96] = 0;
                        *(uint32_u *)&local_1a8[96] = (uint32_t)(uint8_t)sub_144f9f020(*(uint32_u *)(((char *)(v15)) + 156)) << 10;
                        *(uint32_u *)&local_1a8[16] = a1->f0x20_32;
                        *(uint128_t *)&local_1a8[32] = *(uint128_t *)(((char *)((void *)a1)) + 16);
                        v16 = *(uint128_t *)(((char *)(v15)) + 64);
                        v17 = *(uint128_t *)&a1->f0x30_32;
                        v18 = *(uint128_t *)(((char *)(v15)) + 80);
                        v19 = *(uint128_t *)(((char *)(v15)) + 96);
                        v20 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                        v21 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                        v22 = v_shuffle32x4(v_fmul32x4(v17, v19), 0, 0, 1, 2, 7);
                        v23 = v_shuffle32x4(v_fmul32x4(v17, v18), 0, 0, 1, 2, 7);
                        v24 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
                        v27 = v_shuffle32x4(v_fmul32x4(v20, v16), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
                        v30 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
                        v31 = v_shuffle32x4(v_fmul32x4(v20, v19), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v29, v22, 0, 2, 4, 6), v_shuffle32x4(v29, v22, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
                        v34 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v36 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v26, v36, 0, 2, 4, 6), v_shuffle32x4(v26, v36, 1, 3, 5, 7));
                        v39 = v_fadd32x4(v_shuffle32x4(v24, v30, 0, 2, 4, 6), v_shuffle32x4(v24, v30, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v32, v28, 0, 2, 4, 6), v_shuffle32x4(v32, v28, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v42 = v_fadd32x4(v_shuffle32x4(v31, v35, 0, 2, 4, 6), v_shuffle32x4(v31, v35, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v46 = v_shuffle32x4(v43, v43, 0, 1, 7, 4);
                        v47 = v_fadd32x4(v_shuffle32x4(v43, v43, 1, 3, 4, 5), v_shuffle32x4(v44, v44, 1, 2, 7, 5));
                        v48 = v_fadd32x4(v47, v46);
                        v49 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v38, v42, 0, 2, 4, 6), v_shuffle32x4(v38, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v35, 0, 2, 4, 6), v_shuffle32x4(v33, v35, 1, 3, 5, 7)), 2, 0, 5, 4);
                        v50 = v_fadd32x4(v49, v40);
                        v51 = v_fsub32x4(v49, v40);
                        v52 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
                        v53 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v46, v47), v48, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v54 = rsqrtps(v53);
                        v55 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
                        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v57 = (uint32_t)v56;
                        v58 = (uint32_t)v_fcmp_olt32x4(0, v48);
                        *(uint128_t *)&local_1a8[48] = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v51, v53, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v45) & v_fcmp_olt32x4(v41, v45), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v53, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v41), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v53, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v53, 4, 1, 2, 3)))));
                        v59 = a1->f0x70_f32;
                        if (v59 >= 0.0f) {
                            v60 = *(v256_u *)local_1a8;
                            v61 = *(uint128_u *)&local_1a8[48];
                            v62 = *(v256_u *)&local_1a8[80];
                            v63 = *(v256_u *)&local_1a8[64];
                            *(uint128_u *)&local_138[32] = *(uint128_u *)&local_1a8[32];
                            *(v256_u *)&local_138[80] = v62;
                            *(v256_u *)&local_138[64] = v63;
                            *(uint128_u *)&local_138[48] = v61;
                            *(v256_u *)local_138 = v60;
                            *(uint32_u *)&local_138[112] = 0;
                            *(uint64_u *)&local_138[124] = 0xbf8000003e800000;
                            *(uint32_u *)&local_138[132] = 0;
                            *(float_u *)&local_138[116] = v59;
                            *(uint32_u *)&local_138[120] = a1->f0x74_32;
                            *(uint32_u *)&local_138[100] = 0x483f03bf;
                            v64 = (uint64_t)local_138;
                            v2 = ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(v7, v64, 0);
                            return v2;
                        }
                        v2 = sub_1412854e0(((uint64_t)(v7)), local_1a8);
                        return v2;
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_138[100] = 0;
    *(uint8_t *)&local_138[106] = 1;
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0xffffffff00000000;
    *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_138[64] = 0;
    *(uint64_u *)&local_138[80] = 0;
    *(uint64_u *)&local_138[88] = 0x3f80000000000000;
    *(uint16_u *)&local_138[104] = 0;
    *(uint64_u *)&local_138[128] = 0xbf800000;
    *(uint64_u *)&local_138[112] = 0xbf80000000000000;
    *(uint64_u *)&local_138[120] = 0x3e80000000000000;
    *(uint128_t *)&local_138[32] = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v65 = *(uint128_t *)&a1->f0x30_32;
    v66 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v67 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v68 = v_shuffle32x4(v67, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
    v70 = v_fadd32x4(v69, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
    v71 = (uint32_t)v_fcmp_olt32x4(0, v70);
    v72 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v69), v70, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = rsqrtps(v72);
    v74 = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v65, 2, 0, 5, 4);
    v75 = v_shuffle32x4(v_shuffle32x4(v65, v66, 4, 5, 2, 3), v67, 0, 5, 2, 3);
    v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 4);
    v77 = v_fadd32x4(v74, v76);
    v78 = v_fsub32x4(v74, v76);
    v79 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
    v80 = a1->f0x58_32;
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = v_shuffle32x4(v77, v78, 4, 1, 2, 3);
    v83 = v_shuffle32x4(v77, v78, 0, 5, 2, 3);
    v84 = (uint32_t)v79;
    v85 = a1->f0x30_32;
    v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
    v87 = a1->f0x44_32;
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    *(uint128_t *)&local_138[48] = v_select32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v_shuffle32x4(v78, v72, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v86, v81) & v_fcmp_olt32x4(v88, v81), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v77, v78, 1, 0, 6, 6), v72, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v86, v88), v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v72, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v72, 4, 1, 2, 3)))));
    *(uint32_u *)&local_138[96] = 1;
    v64 = (uint64_t)local_138;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_140adf130)(v7, v64, 0);
    return v2;
}

int32_t sub_142fa4700(struct s_142fa4700_0 *a1, void *a2)
{
    uint16_t v1;
    v256_t v2;

    v1 = a1->f0x2942_16;
    if ((v1 >> 8) & 1) {
        v2 = *(v256_u *)(((char *)((void *)a1)) + 0x2a30);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)a1)) + 0x2a40);
        *(v256_u *)a2 = v2;
    }
    return ((uint32_t)v1 >> 8) & 1;
}

void class_1465293b0::sub_142fa4740(struct s_1400016d0_33 *a2, struct s_140006c10_32 *a3, uint8_t a4, uint8_t a5)
{
    struct class_1465293b0 *self = this;
    uint8_t v1;
    void *v2;
    uint32_t v3;
    struct s_142fa4740_32 *v4;
    struct s_142fa4740_33 *v5;
    v256_t v6;
    uint8_t local_68[64];

    v1 = a5;
    *(v256_u *)self = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)self)) + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint32_u *)self = 0x3f800000;
    self->f0x14_32 = 0x3f800000;
    self->f0x28_32 = 0x3f800000;
    if ((a4 | v1) != 1) {
        return;
    }
    if (a3 != NULL) {
        v3 = a3->f0xc_32;
        if (v3 != 0) {
            if ((uint8_t)sub_142fa4830(a2, v3, self)   != 0) goto L_b9;
        }
    }
    if (a2->f0x30_8 == 4) {
        v4 = (struct s_142fa4740_32 *)sub_14536abf0(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_142fa4740_33 *)v4->f0x18_64;
            if (v5 != NULL) {
                sub_141b20700(((void *)(v5->f0x10_64)), ((struct s_140118050_0 *)(local_68)));
                v6 = *(v256_u *)local_68;
                *(v256_u *)v2 = *(v256_u *)&local_68[32];
                *(v256_u *)self = v6;
            }
        }
    }
L_b9:
    if (a4 == 0) {
        *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    }
    if (v1 == 0) {
        *(uint64_u *)self = 0x3f800000;
        *(uint64_u *)(((char *)((void *)self)) + 8) = 0;
        *(uint64_u *)(((char *)((void *)self)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)self)) + 24) = 0;
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    }
    return;
}

int8_t sub_142fa4830(void *a1, uint32_t a2, void *a3)
{
    struct s_142fa4830_32 *v1;
    uint64_t v2;
    uint8_t local_30[8];

    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return 0;
    }
    v1 = (struct s_142fa4830_32 *)VCALL(a1, 21)(a1);
    sub_14006e840(v1, ((struct s_14002cac0_1 *)(local_30)), a2);
    if (__builtin_expect(!!(*(uint8_t *)local_30 == 0), 1)) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&local_30[4];
    }
    if (__builtin_expect(!!((~(uint32_t)v2 | (a2 ^ 0x6686685c)) == 0), 1)) {
        v2 = (uint32_t)-(int32_t)((int32_t)v1->f0x1d4_32 < 1);
    }
    if ((uint32_t)v2 != -1) {
        VCALL(a1, 27)(a1, v2, a3);
        return 1;
    }
    return 0;
}

uint64_t class_1465293b0::vf3()
{
    this->f0x10_32 = 0x1ffff;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0xffffffff00000000;
    this->f0x28_64 = 0xffffffff00000000;
    this->f0x6c_32 = 0;
    this->f0x70_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 74) = v256(0, 0, 0, 0);
    return 0xffffffff00000000;
}

void *sub_142fa4910(struct s_142fa4910_0 *a1, struct s_142fa4910_1 *a2, struct s_142fa4910_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v6, v7, v8, v27, v29, v37, v40, v42, v43;
    uint8_t v2, v35, v36, v38, v39;
    bool v3;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    struct s_1400746e0_0 *v28;
    struct s_1400746e0_0 *v30;
    struct s_141899670_1 *v31;
    void *v32, *v34;
    struct s_14404e660_0 *v33;
    struct s_142f86630_3 *v41;
    uint32_t local_10c;
    uint8_t local_108[107];

    if (a4 != 0) {
        v1 = a4;
    } else {
        v1 = *(uint32_u *)(a3 != NULL ? (uint64_t)a3 : (uint64_t)&g_14671a1d0);
    }
    v2 = a7;
    v3 = a3 == NULL;
    if (v3) {
        local_10c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_10c = 0;
        }
        sub_142f98180(a1, &local_10c);
        if (((v1 == 0) | v2) == 0) {
            v4 = 0;
            v5 = u128(0x3f80000000000000, 0x0);
            v6 = 0;
            goto L_b29;
        }
        v7 = 0;
        v6 = 0;
        v4 = 0;
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = a3->f0x4_32;
        local_10c = v8;
        if (v8 == 0) {
            sub_142f98180(a1, &local_10c);
        }
        v9 = *(uint128_t *)(((char *)((void *)a3)) + 32);
        v4 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v6 = a3->f0xc_32;
        v10 = v_fmul32x4(v9, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v9, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = (uint32_t)v21;
        v24 = (uint32_t)v22;
        v25 = v_shuffle32x4(v22, v21, 2, 2, 6, 6);
        v26 = v_shuffle32x4(v21, v22, 2, 2, 6, 6);
        v5 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v21, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 1, 1, 5, 5)), v_shuffle32x4(v26, v26, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        if (((v1 == 0) | v2) == 0) goto L_b29;
        v7 = a3->f0x8_32;
    }
    if (__builtin_expect(!!((v2 & (v7 == 0)) == 1), 1)) {
        sub_14300d050(local_108, a2, v1);
        v7 = *(uint32_u *)local_108;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v27 = 0xffffffff;
    } else {
        v28 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
        if (v28 == NULL) {
            v27 = 0xffffffff;
        } else {
            sub_14006e840(v28, ((struct s_14002cac0_1 *)(local_108)), v7);
            if (*(uint8_t *)local_108 == 0) {
                v27 = 0xffffffff;
            } else {
                v27 = *(uint32_u *)&local_108[4];
            }
        }
    }
    if (v6 == 0) {
        v29 = 0xffffffff;
    } else {
        v30 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
        if (v30 == NULL) {
            v29 = 0xffffffff;
        } else {
            sub_14006e840(v30, ((struct s_14002cac0_1 *)(local_108)), v6);
            if (*(uint8_t *)local_108 == 0) {
                v29 = 0xffffffff;
            } else {
                v29 = *(uint32_u *)&local_108[4];
            }
        }
    }
    v31 = (struct s_141899670_1 *)a1->f0x80_64;
    if (v31 != NULL) {
        v32 = (void *)sub_144e3bfa0(v31);
        v33 = (struct s_14404e660_0 *)sub_144e8f430(v32, *(uint32_u *)&g_14999ee54);
        if (v33 != NULL) {
            sub_14404e660(v33, v31);
        }
    }
    *(uint8_t *)&local_108[106] = 0;
    *(ptr_u *)local_108 = a2;
    *(uint128_t *)&local_108[64] = 0;
    *(uint64_u *)&local_108[8] = 0xffffffff00000000;
    *(uint64_u *)&local_108[80] = 0;
    *(uint64_u *)&local_108[88] = 0x3f80000000000000;
    *(uint16_u *)&local_108[104] = 0;
    *(uint32_u *)&local_108[16] = v27;
    *(uint32_u *)&local_108[20] = v29;
    *(uint128_t *)&local_108[32] = v4;
    *(uint128_t *)&local_108[48] = v5;
    *(uint64_u *)&local_108[96] = 8;
    v34 = (void *)sub_1412854e0(((uint64_t)(a1)), local_108);
    return v34;
L_b29:
    v35 = a9;
    v36 = a6;
    sub_145a0df20(((struct s_145a0df20_0 *)(local_108)));
    v37 = local_10c;
    *(uint32_u *)local_108 = v1;
    *(uint32_u *)&local_108[4] = v37;
    *(uint128_t *)&local_108[16] = v4;
    *(uint128_t *)&local_108[32] = v5;
    *(uint32_u *)&local_108[8] = v6;
    *(uint32_u *)&local_108[80] = 8;
    if (v3) {
        v38 = (v36 << 1) | (*(uint8_t *)&local_108[88] & 0xf0);
        v39 = 0;
    } else {
        v40 = a3->f0x44_32;
        v38 = (v36 << 1) | (*(uint8_t *)&local_108[88] & 0xf0) | ((uint8_t)(v40 >> 10) & 1) | ((uint8_t)(v40 >> 11) & 0xc);
        v39 = (uint8_t)(v40 >> 11) & 0x10;
    }
    v41 = (struct s_142f86630_3 *)a5;
    *(uint8_t *)&local_108[88] = (v35 << 5) | (v38 & 0xcf) | v39;
    if ((v38 & 1) == 0) {
        v42 = a8;
        if (v42 != 0) {
            v43 = v42;
        } else {
            v43 = a3->f0x40_32;
        }
        *(uint32_u *)&local_108[84] = v43;
    }
    v34 = (void *)sub_142f86630(a1, a2, ((struct s_142f86630_2 *)(local_108)), v41);
    return v34;
}

int32_t sub_142fa4e00(struct s_142fa4e00_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142fa4e00_32 *v2;

    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x2942_8 & 0x10) != 0) {
            return v1;
        }
        v2 = (struct s_142fa4e00_32 *)sub_142f91360(((void *)(a1->f0x2298_64)));
        if (v2 != NULL && (v2->f0x3bc_8 & 0x20) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_142fa4e40(struct s_142f8eb80_0 *a1, struct s_14157afd0_0 *a2, struct s_14157afd0_1 *a3, struct s_142fa4e40_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v9;
    void *v2, *v8, *v31, *v39;
    uint32_t v3, v6, v7, v22, v23, v42;
    uint64_t v4, v24, v32, v33, v34, v35, v37, v43, v44, v45;
    struct s_142fa4e40_33 *v5;
    struct s_144fbdf60_0 *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    v256_t v25, v26, v27, v28, v29, v30;
    uint16_t v36;
    struct s_142fa4e40_35 *v38, *v40;
    struct s_140f0a560_0 *v41;
    uint128_t local_1448;
    uint128_t local_1438;
    uint128_t local_1428;
    uint128_t local_1418;
    uint8_t local_1408[16];
    uint128_t local_13f8;
    uint8_t local_13e8[40];
    uint8_t local_13c0[8];
    uint8_t local_13b8[2032];
    uint8_t local_bb8[1173];
    uint8_t local_718[400];
    uint8_t local_588[572];
    uint8_t local_348[8];
    uint8_t local_340[768];

    __chkstk();
    v1 = a5;
    sub_142f8eb80(a1);
    if (v1 == 0) {
        v2 = ((char *)((void *)a2)) + 112;
        local_1428 = *(uint128_t *)v2;
        sub_144dc3790(&local_1428, &local_1438);
        sub_144fa06a0(a4, &local_1448);
        v3 = a4->f0x28_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = a6;
                            v10 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
                            if (__builtin_expect(!!(((v9 ^ 1) | (v10 == NULL)) == 0), 1)) {
                                v11 = *(uint128_t *)v2;
                                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                local_1418 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
                                sub_140e7c2b0(v10, local_bb8, &local_1418);
                                v13 = *(uint128_t *)local_bb8;
                                v14 = local_1448;
                                local_1438 = v_fsub32x4(v14, v13);
                                local_1448 = v_fmuladd32x4(v13, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v14);
                                goto L_b28;
                            }
                        }
                    }
                }
            }
        }
        *(v256_u *)local_bb8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_bb8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_bb8 = 0x3f800000;
        *(uint32_u *)&local_bb8[20] = 0x3f800000;
        *(uint32_u *)&local_bb8[40] = 0x3f800000;
        if ((uint8_t)sub_142f8cc70(a2, 0x216b0232, ((uint64_t)(local_bb8)))   == 0) {
            v15 = local_1438;
        } else {
            v15 = *(uint128_t *)&local_bb8[48];
            local_1438 = v15;
        }
        v16 = local_1448;
        v17 = v_fsub32x4(v16, v15);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        local_1448 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmul32x4(v17, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), v16);
    L_b28:
        v22 = (uint32_t)sub_142fa5ca0(a1, a2, a3, &local_1438, ((uint64_t)(&local_1448)), 0);
    } else {
        *(uint64_u *)local_348 = 96;
        sub_14157afd0(a2, a3, ((struct s_140005030_32 *)(local_348)), 1, 0, 1, 1, 0, 0);
        *(uint32_u *)&local_718[368] = 0;
        *(uint128_u *)&local_718[376] = 0;
        *(ptr_u *)&local_718[392] = local_588;
        *(uint32_u *)&local_718[384] = 6;
        *(uint64_u *)&local_588[48] = 128;
        *(uint32_u *)&local_588[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_13e8)));
        if (*(uint8_t *)(*(uint64_u *)local_13e8 + 30) != 3) {
            memcpy(local_bb8, local_13e8, 1264);
        } else {
            v23 = *(uint32_u *)&local_13e8[36];
            *(v256_u *)local_bb8 = *(v256_u *)local_13e8;
            *(uint64_u *)&local_bb8[32] = 256;
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 2;
                if (v23 >= 257) {
                    *(uint32_u *)&local_bb8[32] = v23;
                }
                memcpy(&local_bb8[40], local_13c0, v24);
                *(uint32_u *)&local_bb8[36] = v23;
            }
            v25 = *(v256_u *)&local_13b8[1016];
            v26 = *(v256_u *)&local_13b8[1093];
            v27 = *(v256_u *)&local_13b8[1080];
            *(v256_u *)&local_bb8[1096] = *(v256_u *)&local_13b8[1048];
            v28 = *(v256_u *)&local_13b8[1136];
            *(v256_u *)&local_bb8[1141] = v26;
            *(v256_u *)&local_bb8[1128] = v27;
            *(v256_u *)&local_bb8[1064] = v25;
            v29 = *(v256_u *)&local_13b8[1168];
            *(v256_u *)local_718 = v28;
            v30 = *(v256_u *)&local_13b8[1184];
            *(v256_u *)&local_718[32] = v29;
            *(v256_u *)&local_718[48] = v30;
        }
        *(ptr_u *)local_13e8 = local_13b8;
        *(uint128_u *)&local_13e8[8] = 0;
        *(uint64_u *)&local_13e8[24] = 0x20ffffffff;
        *(uint32_u *)&local_13e8[32] = 0;
        *(uint8_t *)&local_13e8[36] = 0;
        *(ptr_u *)local_bb8 = local_718;
        *(ptr_u *)&local_718[376] = local_13e8;
        *(v256_u *)&local_13b8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_13b8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[40] = 0xffff;
        *(v256_u *)&local_13b8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[104] = 0xffff;
        *(v256_u *)&local_13b8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[168] = 0xffff;
        *(v256_u *)&local_13b8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[232] = 0xffff;
        *(v256_u *)&local_13b8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[296] = 0xffff;
        *(v256_u *)&local_13b8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[360] = 0xffff;
        *(v256_u *)&local_13b8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[424] = 0xffff;
        *(v256_u *)&local_13b8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[488] = 0xffff;
        *(v256_u *)&local_13b8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[552] = 0xffff;
        *(v256_u *)&local_13b8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[616] = 0xffff;
        *(v256_u *)&local_13b8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[680] = 0xffff;
        *(v256_u *)&local_13b8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[744] = 0xffff;
        *(v256_u *)&local_13b8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[808] = 0xffff;
        *(v256_u *)&local_13b8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[872] = 0xffff;
        *(v256_u *)&local_13b8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[936] = 0xffff;
        *(v256_u *)&local_13b8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1000] = 0xffff;
        *(v256_u *)&local_13b8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1064] = 0xffff;
        *(v256_u *)&local_13b8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1128] = 0xffff;
        *(v256_u *)&local_13b8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1192] = 0xffff;
        *(v256_u *)&local_13b8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1256] = 0xffff;
        *(v256_u *)&local_13b8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1320] = 0xffff;
        *(v256_u *)&local_13b8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1384] = 0xffff;
        *(v256_u *)&local_13b8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1448] = 0xffff;
        *(v256_u *)&local_13b8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1512] = 0xffff;
        *(v256_u *)&local_13b8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1576] = 0xffff;
        *(v256_u *)&local_13b8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1640] = 0xffff;
        *(v256_u *)&local_13b8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1704] = 0xffff;
        *(v256_u *)&local_13b8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1768] = 0xffff;
        *(v256_u *)&local_13b8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1832] = 0xffff;
        *(v256_u *)&local_13b8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1896] = 0xffff;
        *(v256_u *)&local_13b8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[1960] = 0xffff;
        *(v256_u *)&local_13b8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13b8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_13b8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_13b8[2024] = 0xffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_13e8[32] == 3), 0)) {
            ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_13e8[24], 255);
            *(uint16_u *)&local_13e8[30] = 0;
            *(uint32_u *)&local_13e8[32] = 0;
            v31 = *(ptr_u *)local_13e8;
            if (v31 == NULL) goto L_b40;
            memset(v31, 0, (uint32_t)*(uint16_u *)&local_13e8[28] << 6);
            if (*(uint16_u *)&local_13e8[28] != 0) {
                v32 = 0;
                v33 = 42;
                do {
                    v32 = v32 + 1;
                    v34 = *(uint64_u *)local_13e8 + v33;
                    *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v34 = 0;
                    *(uint16_u *)(v34 - 2) = 0xffff;
                    v33 = v33 + 64;
                } while (v32 < *(uint16_u *)&local_13e8[28]);
            }
        }
        v35 = *(uint64_u *)local_13e8;
        if (__builtin_expect(!!(v35 == 0), 0)) {
        L_b40:
            sub_144ec6720();
            v36 = *(uint16_u *)&local_13e8[28];
            v37 = (uint32_t)v36 << 6;
            v38 = (struct s_142fa4e40_35 *)sub_144f97130(v37);
            if (v36 != 0 && v38 != NULL) {
                v39 = ((char *)((void *)v38)) + v37;
                v40 = v38;
                do {
                    *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v40 = v256(0, 0, 0, 0);
                    v40->f0x20_64 = 0xffffffff00000000;
                    v40->f0x28_16 = 0xffff;
                    v40 = ((struct s_1400dd220_37 *)(((char *)((void *)v40)) + 64));
                } while (v40 != v39);
            }
            *(ptr_u *)local_13e8 = v38;
            sub_144ec6670();
            *(uint8_t *)&local_13e8[36] = 1;
            v35 = *(uint64_u *)local_13e8;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_bb8)), ((void *)(v35)), *(uint16_u *)&local_13e8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_bb8 + 16) = local_13e8;
        sub_144fa06a0(a4, local_1408);
        v41 = (struct s_140f0a560_0 *)sub_144febb80(local_bb8);
        local_13f8 = u128(0x3e99999a3e99999a, 0x3e99999a3e99999a);
        sub_140f0a560(v41, local_1408, &local_13f8);
        *(uint64_u *)&local_bb8[1144] = 0x210000;
        v42 = *(uint32_u *)&local_348[4];
        *(uint64_u *)&local_bb8[1136] = 0x5200e1934c2;
        *(uint64_u *)&local_bb8[1152] = 0x80d0a00;
        sub_1451ae770(((struct s_140095710_0 *)(local_bb8)), local_340, v42, 0);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_bb8)), 0) == 0) {
            v22 = 0;
        } else if (*(uint16_u *)&local_13e8[30] == 0) {
            v22 = 0;
        } else {
            v43 = 0;
            v44 = 0;
            do {
                if ((uint8_t)sub_142fa58e0(a1, ((struct s_14251b510_1 *)(*(uint64_u *)local_13e8 + v43)), a2, a3, 0) == 0) goto continue_b24;
                if ((uint8_t)sub_142f959a0(a1) != 0) {
                    v22 = 1;
                    goto L_b30;
                }
            continue_b24:
                v44 = v44 + 1;
                v43 = v43 + 64;
            } while (v44 < *(uint16_u *)&local_13e8[30]);
            v22 = 0;
        }
    L_b30:
        sub_144e510e0(((struct class_1463708a0 *)(local_13e8)));
        *(uint64_u *)&local_588[48] = 128;
        *(uint32_u *)&local_718[388] = 0;
        v45 = *(uint64_u *)&local_718[392];
        if (__builtin_expect(!!((uint64_t)local_588 != v45 && v45 != 0), 1)) {
            sub_144d9c130(v45);
        }
        *(uint32_u *)&local_718[384] = 6;
        *(uint64_u *)&local_718[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_bb8)));
    }
    return v22;
}

int32_t sub_142fa58e0(struct s_142fa58e0_0 *a1, struct s_142fa58e0_1 *a2, struct s_142fa58e0_2 *a3, struct s_142fa58e0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v12, v14, v15;
    uint128_t v4, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_142fa58e0_33 *v5;
    bool v6;
    struct s_142fa58e0_34 *v7;
    struct s_142fa58e0_35 *v8;
    struct s_142fa58e0_36 *v9;
    struct s_142fa58e0_37 *v10;
    struct s_1425668c0_2 *v11;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[24];

    v1 = a5;
    sub_142f8eb80(a1);
    v2 = a2->f0x20_32;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return 0;
    }
    if (*(uint64_u *)v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)a2;
    v5 = (struct s_142fa58e0_33 *)sub_140aaaec0(v2);
    v6 = v5 == NULL;
    if (((a4 == NULL) | v6) == 0) {
        if (a4->f0x30_8 == 4) {
            v7 = (struct s_142fa58e0_34 *)sub_144eaa5a0(a4->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_142fa58e0_35 *)v7->f0x28_64;
                if (v8 != NULL) {
                    v9 = (struct s_142fa58e0_36 *)v8->f0x28_64;
                    if (v9 != NULL && v9->f0x118_16 != 0) {
                        v10 = ((struct s_142fa58e0_37 *)(*(ptr_u *)v9->f0x110_64));
                        if (v10 != NULL) {
                            v11 = (struct s_1425668c0_2 *)v10->f0x30_64;
                            if (v11 != NULL) {
                                class_1462e6510__vf70((struct class_1462e6510 *)a4, local_c8);
                                v12 = v7->f0x28_64;
                                v13 = (uint128_t)as_u32((*(float_u *)&local_c8[20] - *(float_u *)&local_c8[4]) * 0.5f);
                                v14 = ((uint64_t)a2->f0xc_32 << 32) | a2->f0x1c_32;
                                v15 = a2->f0x20_64;
                                local_d8 = v4;
                                if ((uint8_t)sub_1425668c0(((struct s_1400519f0_0 *)(v5)), a3, v11, v13, ((uint64_t)(&local_d8)), v15, v14, v12) == 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint8_t)sub_144da28f0(a3->f0x9c_32) & v1) == 1) {
        v16 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 48);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_shuffle32x4(v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16))), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_128, &local_e8);
        v23 = v_shuffle32x4(v_fsub32x4(v4, local_e8), 0, 0, 1, 6, 3);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    if (v6 || !(((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1)) {
        v30 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        local_118 = v4;
        local_108 = v30;
        sub_142fa65a0(a1, &local_118, &local_108);
    } else {
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        local_138 = v4;
        sub_142fa6510(((struct s_1400ff690_0 *)(a1)), v5, &local_138, &local_f8);
    }
    a1->f0x50_64 = a2->f0x20_64;
    a1->f0x58_64 = ((uint64_t)a2->f0xc_32 << 32) | a2->f0x1c_32;
    return sub_142f959a0(a1);
}

int32_t sub_142fa5ca0(struct s_142f8eb80_0 *a1, struct s_14157afd0_0 *a2, struct s_14157afd0_1 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v23, v24;
    uint64_t v2, v10, v11, v12, v13, v15, v26, v27, v28;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v17, *v19, *v22;
    uint16_t v14;
    struct s_142fa5ca0_34 *v16, *v18;
    uint128_t v20, v21;
    uint8_t v25;
    uint128_t local_1438;
    uint128_t local_1428;
    uint8_t local_1418[40];
    uint8_t local_13f0[8];
    uint8_t local_13e8[2032];
    uint8_t local_be8[40];
    uint8_t local_bc0[1133];
    uint8_t local_748[400];
    uint8_t local_5b8[572];
    uint8_t local_370[8];
    uint8_t local_368[768];

    __chkstk();
    sub_142f8eb80(a1);
    *(uint64_u *)local_370 = 96;
    sub_14157afd0(a2, a3, ((struct s_140005030_32 *)(local_370)), 1, 0, 1, 1, 0, 0);
    *(uint32_u *)&local_748[368] = 0;
    *(uint128_u *)&local_748[376] = 0;
    *(ptr_u *)&local_748[392] = local_5b8;
    *(uint32_u *)&local_748[384] = 6;
    *(uint64_u *)&local_5b8[48] = 128;
    *(uint32_u *)&local_5b8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1418)));
    if (*(uint8_t *)(*(uint64_u *)local_1418 + 30) != 3) {
        memcpy(local_be8, local_1418, 1264);
    } else {
        v1 = *(uint32_u *)&local_1418[36];
        *(v256_u *)local_be8 = *(v256_u *)local_1418;
        *(uint64_u *)&local_be8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_be8[32] = v1;
            }
            memcpy(local_bc0, local_13f0, v2);
            *(uint32_u *)&local_be8[36] = v1;
        }
        v3 = *(v256_u *)&local_13e8[1016];
        v4 = *(v256_u *)&local_13e8[1093];
        v5 = *(v256_u *)&local_13e8[1080];
        *(v256_u *)&local_bc0[1056] = *(v256_u *)&local_13e8[1048];
        v6 = *(v256_u *)&local_13e8[1136];
        *(v256_u *)&local_bc0[1101] = v4;
        *(v256_u *)&local_bc0[1088] = v5;
        *(v256_u *)&local_bc0[1024] = v3;
        v7 = *(v256_u *)&local_13e8[1168];
        *(v256_u *)local_748 = v6;
        v8 = *(v256_u *)&local_13e8[1184];
        *(v256_u *)&local_748[32] = v7;
        *(v256_u *)&local_748[48] = v8;
    }
    *(ptr_u *)local_1418 = local_13e8;
    *(uint128_u *)&local_1418[8] = 0;
    *(uint64_u *)&local_1418[24] = 0x20ffffffff;
    *(uint32_u *)&local_1418[32] = 0;
    *(uint8_t *)&local_1418[36] = 0;
    *(ptr_u *)local_be8 = local_748;
    *(ptr_u *)&local_748[376] = local_1418;
    *(v256_u *)&local_13e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_13e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[40] = 0xffff;
    *(v256_u *)&local_13e8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[104] = 0xffff;
    *(v256_u *)&local_13e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[168] = 0xffff;
    *(v256_u *)&local_13e8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[232] = 0xffff;
    *(v256_u *)&local_13e8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[296] = 0xffff;
    *(v256_u *)&local_13e8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[360] = 0xffff;
    *(v256_u *)&local_13e8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[424] = 0xffff;
    *(v256_u *)&local_13e8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[488] = 0xffff;
    *(v256_u *)&local_13e8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[552] = 0xffff;
    *(v256_u *)&local_13e8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[616] = 0xffff;
    *(v256_u *)&local_13e8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[680] = 0xffff;
    *(v256_u *)&local_13e8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[744] = 0xffff;
    *(v256_u *)&local_13e8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[808] = 0xffff;
    *(v256_u *)&local_13e8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[872] = 0xffff;
    *(v256_u *)&local_13e8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[936] = 0xffff;
    *(v256_u *)&local_13e8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1000] = 0xffff;
    *(v256_u *)&local_13e8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1064] = 0xffff;
    *(v256_u *)&local_13e8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1128] = 0xffff;
    *(v256_u *)&local_13e8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1192] = 0xffff;
    *(v256_u *)&local_13e8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1256] = 0xffff;
    *(v256_u *)&local_13e8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1320] = 0xffff;
    *(v256_u *)&local_13e8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1384] = 0xffff;
    *(v256_u *)&local_13e8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1448] = 0xffff;
    *(v256_u *)&local_13e8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1512] = 0xffff;
    *(v256_u *)&local_13e8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1576] = 0xffff;
    *(v256_u *)&local_13e8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1640] = 0xffff;
    *(v256_u *)&local_13e8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1704] = 0xffff;
    *(v256_u *)&local_13e8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1768] = 0xffff;
    *(v256_u *)&local_13e8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1832] = 0xffff;
    *(v256_u *)&local_13e8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1896] = 0xffff;
    *(v256_u *)&local_13e8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[1960] = 0xffff;
    *(v256_u *)&local_13e8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_13e8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_13e8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_13e8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1418[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1418[24], 255);
        *(uint16_u *)&local_1418[30] = 0;
        *(uint32_u *)&local_1418[32] = 0;
        v9 = *(ptr_u *)local_1418;
        if (v9 == NULL) goto L_b26;
        memset(v9, 0, (uint32_t)*(uint16_u *)&local_1418[28] << 6);
        if (*(uint16_u *)&local_1418[28] != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)local_1418 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&local_1418[28]);
        }
    }
    v13 = *(uint64_u *)local_1418;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b26:
        sub_144ec6720();
        v14 = *(uint16_u *)&local_1418[28];
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_142fa5ca0_34 *)sub_144f97130(v15);
        if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        *(ptr_u *)local_1418 = v16;
        sub_144ec6670();
        *(uint8_t *)&local_1418[36] = 1;
        v13 = *(uint64_u *)local_1418;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_be8)), ((void *)(v13)), *(uint16_u *)&local_1418[28], 0);
    v19 = (void *)a5;
    *(ptr_u *)(*(uint64_u *)local_be8 + 16) = local_1418;
    v20 = *(uint128_t *)v19;
    v21 = *(uint128_t *)a4;
    v22 = (void *)sub_144febb80(local_be8);
    local_1438 = v20;
    local_1428 = v21;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_1428, &local_1438, 0);
    *(uint64_u *)&local_bc0[1104] = 0x210000;
    v23 = *(uint32_u *)&local_370[4];
    *(uint64_u *)&local_bc0[1096] = 0x5200e1934c2;
    *(uint64_u *)&local_bc0[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_be8)), local_368, v23, 0);
    if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_be8)), 0) == 0), 0)) {
        v24 = 0;
    } else if (*(uint16_u *)&local_1418[30] == 0) {
        v24 = 0;
    } else {
        v25 = a6;
        v26 = 0;
        v27 = 0;
        do {
            if ((uint8_t)sub_142fa58e0(a1, ((struct s_14251b510_1 *)(*(uint64_u *)local_1418 + v26)), a2, a3, v25) == 0) goto continue_b14;
            if ((uint8_t)sub_142f959a0(a1) != 0) {
                v24 = 1;
                goto L_b17;
            }
        continue_b14:
            v27 = v27 + 1;
            v26 = v26 + 64;
        } while (v27 < *(uint16_u *)&local_1418[30]);
        v24 = 0;
    }
L_b17:
    sub_144e510e0(((struct class_1463708a0 *)(local_1418)));
    *(uint64_u *)&local_5b8[48] = 128;
    *(uint32_u *)&local_748[388] = 0;
    v28 = *(uint64_u *)&local_748[392];
    if ((uint64_t)local_5b8 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_748[384] = 6;
    *(uint64_u *)&local_748[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_be8)));
    return v24;
}

void sub_142fa6510(struct s_14096b6e0_0 *a1, struct s_14096b6e0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_28;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    local_28 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    sub_1411cb400(a1, a2, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)a4;
    return;
}

void sub_142fa65a0(struct s_145118560_0 *a1, void *a2, void *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_1411cb440(a1, &local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)a3;
    return;
}

uint64_t sub_142fa65d0(void *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v6;
    struct s_142fa65d0_32 *v3;

    v1 = *(uint32_u *)a1;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (void *)sub_1450bb780(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                return VCALL(v2, 59)(v2, 1, 0, 0);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_142fa6670(struct s_142fa6670_0 *a1)
{
    struct s_143b07b00_0 *v1;
    struct s_142fa6670_33 *v2, *v3;

    v1 = (struct s_143b07b00_0 *)sub_14504f500(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142fa6670_33 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2->f0x30_8 == 3 ? v2 : NULL;
    }
    sub_143b07b00(v1, ((struct s_1400016d0_33 *)(v3))); return;
}

void sub_142fa66c0(struct s_142fa66c0_0 *a1)
{
    int32_t v1, v9, v17, v26, v31, v39, v45, v59;
    int64_t v2, v6, v7, v10, v12, v24, v27, v28, v29, v32, v33, v37, v40, v41, v47;
    uint32_t v3, v5, v8, v11, v15, v16, v19, v20, v21, v23, v25, v30, v34, v35, v36, v38, v42, v43, v44,
        v46, v49, v50, v51, v52, v57, v58;
    struct s_142fa66c0_32 *v4;
    struct s_142fa66c0_34 *v13;
    struct s_142fa66c0_33 *v14;
    struct s_142fa66c0_35 *v18;
    void *v22, *v53, *v54;
    struct s_142fa66c0_36 *v48;
    uint8_t v55;
    struct s_142fa66c0_37 *v56;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141bd9110(((struct s_1400016d0_33 *)(a1))) != 0) {
        sub_142fa6e00(a1); return;
    }
    if ((uint8_t)sub_143044f70(((struct s_1400016d0_33 *)(a1))) != 0) {
        sub_142fa6e00(a1); return;
    }
    v1 = *(uint32_u *)&g_147f025fc;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = *(uint32_u *)&g_147f025f8;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)&g_147f025f4;
        local_48 = (uint64_t)v4;
        local_58 = v3;
        v6 = 0;
        v2 = (uint32_t)v1;
        v7 = 0xffffffff;
        v8 = v3 + 1;
        do {
            v9 = v6 + v3 + 1;
            v10 = (int64_t)v9 * 1717986919;
            v11 = *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)(v9 - ((uint32_t)((int64_t)v10 >> 33) + (uint32_t)(v10 >> 63)) * 5) << 2));
            v12 = (uint64_t)v11 & 0x1ffff;
            if (__builtin_expect(!!(v12 == 0x1ffff), 0)) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (struct s_142fa66c0_34 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64);
                }
            }
            v17 = (uint32_t)v6 + 1;
            if ((void *)v13 != a1) {
                if (v13 != NULL && (v13->f0xb4_32 & 0x3e) == 4) {
                    v18 = (struct s_142fa66c0_35 *)sub_144fa4e80(a1->f0x9c_32);
                    if (v18 != NULL) {
                        v19 = v18->f0x2e8_32;
                        if (v19 == 0x1ffff) goto continue_b35;
                        v20 = v19 & 0x1ffff;
                        v21 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v20 << 2));
                        if ((~v21 & v4->f0x30_32) != 0) goto continue_b35;
                        if ((v21 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                            v22 = (void *)v4->f0x0_64;
                            if (v22 != NULL) {
                                v23 = *(uint32_u *)(((char *)(v22)) + v20 * v4->f0x8_32 + 156);
                                local_4c = v23;
                                if (__builtin_expect(!!((uint8_t)sub_144da28f0(v23) == 0), 1)) {
                                    if ((uint8_t)sub_144e52850(v23) != 0) {
                                        if (v17 >= (int32_t)v2) goto L_b33;
                                        v24 = v8;
                                        v25 = v2 + v7;
                                        do {
                                            v26 = v24 + 1;
                                            v27 = (int64_t)v26 * 1717986919;
                                            v28 = (int64_t)(int32_t)v24 * 1717986919;
                                            *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)((uint32_t)v24 - ((uint32_t)((int64_t)v28 >> 33) + (uint32_t)(v28 >> 63)) * 5) << 2)) = *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)(v24 + ((uint32_t)((int64_t)v27 >> 33) + (uint32_t)(v27 >> 63)) * 0xfffffffb + 1) << 2));
                                            v24 = (uint32_t)v26;
                                            v25 = v25 - 1;
                                        } while (v25 != 0);
                                        goto L_b31;
                                    }
                                }
                            }
                        }
                    }
                    goto continue_b35;
                }
                if (v17 < (int32_t)v2) {
                    v29 = v8;
                    v30 = v2 + v7;
                    do {
                        v31 = v29 + 1;
                        v32 = (int64_t)v31 * 1717986919;
                        v33 = (int64_t)(int32_t)v29 * 1717986919;
                        *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)((uint32_t)v29 - ((uint32_t)((int64_t)v33 >> 33) + (uint32_t)(v33 >> 63)) * 5) << 2)) = *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)(v29 + ((uint32_t)((int64_t)v32 >> 33) + (uint32_t)(v32 >> 63)) * 0xfffffffb + 1) << 2));
                        v29 = (uint32_t)v31;
                        v30 = v30 - 1;
                    } while (v30 != 0);
                    goto L_b31;
                }
            L_b33:
                v34 = (uint32_t)v2 - 1;
                v35 = v5 == 0 ? 4 : v5 - 1;
                *(uint32_u *)&g_147f025fc = v34;
                *(uint32_u *)&g_147f025f4 = v35;
                v2 = v34;
                v5 = v35;
                goto continue_b35;
            }
            if (v17 >= (int32_t)v2) {
                v36 = (uint32_t)v2 - 1;
                *(uint32_u *)&g_147f025fc = v36;
                *(uint32_u *)&g_147f025f4 = v5 != 0 ? v5 - 1 : 4;
                v2 = v36;
                goto L_b38;
            }
            v37 = v8;
            v38 = v2 + v7;
            do {
                v39 = v37 + 1;
                v40 = (int64_t)v39 * 1717986919;
                v41 = (int64_t)(int32_t)v37 * 1717986919;
                *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)((uint32_t)v37 - ((uint32_t)((int64_t)v41 >> 33) + (uint32_t)(v41 >> 63)) * 5) << 2)) = *(uint32_u *)(g_147f025e0 + ((int64_t)(int32_t)(v37 + ((uint32_t)((int64_t)v40 >> 33) + (uint32_t)(v40 >> 63)) * 0xfffffffb + 1) << 2));
                v37 = (uint32_t)v39;
                v38 = v38 - 1;
            } while (v38 != 0);
        L_b31:
            v42 = (uint32_t)v2 - 1;
            v43 = v5 == 0 ? 4 : v5 - 1;
            *(uint32_u *)&g_147f025fc = v42;
            *(uint32_u *)&g_147f025f4 = v43;
            if ((void *)v13 == a1) {
                v2 = v42;
                goto L_b38;
            }
            v2 = v42;
            v5 = v43;
        continue_b35:
            v6 = (uint32_t)v17;
            v7 = (uint32_t)v7 - 1;
            v8 = v8 + 1;
        } while (v17 < (int32_t)v2);
    }
L_b38:
    if (a1->f0x30_8 == 4) {
        sub_1415267d0(a1->f0x9c_32, 45, 0x927c0);
        sub_141215fe0(((struct class_1462e68f0 *)(a1)), 2);
        v2 = *(uint32_u *)&g_147f025fc;
    }
    if ((uint32_t)v2 == 5) {
        *(uint32_u *)&g_147f025fc = 4;
        v44 = *(uint32_u *)&g_147f025f8;
        v45 = v44 != 4 ? v44 + 1 : 0;
        *(uint32_u *)&g_147f025f8 = v45;
        v46 = *(uint32_u *)(g_147f025e0 + ((int64_t)v45 << 2));
        v47 = (uint64_t)v46 & 0x1ffff;
        if (v47 == 0x1ffff) {
            v2 = 4;
            goto L_b48;
        }
        v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
        if (v48 == NULL) {
            v2 = 4;
            goto L_b48;
        }
        v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
        v50 = (v49 >> 17) & 0x3ff;
        if (v50 != v46 >> 22) {
            v2 = 4;
            goto L_b48;
        }
        v51 = v48->f0x30_32;
        v52 = v49 & v51;
        if (v52 != v51) {
            v2 = 4;
            goto L_b48;
        }
        v53 = (void *)v48->f0x0_64;
        if (v53 == NULL) {
            v2 = 4;
            goto L_b48;
        }
        v54 = ((char *)(v53)) + (uint32_t)v47 * v48->f0x8_32;
        VCALL(v54, 79)(v54, v53, v52, v50);
        v2 = *(uint32_u *)&g_147f025fc;
    }
    if ((int32_t)v2 > 4) {
        return;
    }
L_b48:
    v55 = a1->f0x30_8;
    v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v55 << 3))));
    v57 = (uint32_t)(((uint64_t)a1 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
    v58 = *(uint32_u *)&g_147f025f4;
    v59 = v58 == 4 ? 0 : v58 + 1;
    *(uint32_u *)(g_147f025e0 + ((int64_t)v59 << 2)) = ((*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v55 & 0x1f) << 17) | v57);
    *(uint32_u *)&g_147f025f4 = v59;
    *(uint32_u *)&g_147f025fc = (uint32_t)v2 + 1;
    return;
}

void sub_142fa6bb0(struct s_142fa6bb0_0 *a1)
{
    struct s_144f662d0_0 *v1;

    if ((a1->f0x10_8 & 1) != 0 && (a1->f0x2942_8 & 1) != 0) {
        v1 = (struct s_144f662d0_0 *)VCALL(a1, 10)(a1);
        sub_14099c860(v1, 0); return;
    }
    return;
}

__regs_t sub_142fa6be0(struct s_142fa6be0_0 *a1)
{
    uint128_t xmm0;
    struct s_142fa6be0_32 *rax;
    uint32_t v1, v5;
    uint64_t v2, v4;
    struct s_143af9f60_0 *v3;
    struct s_142fa6be0_33 *v6;
    struct s_142fa6be0_34 *v7;
    struct s_142fa6be0_35 *v8;
    struct s_142fa6be0_37 *v9;

    if (__builtin_expect(!!((a1->f0x10_8 & 1) == 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_142fa6be0_32 *)VCALL(a1, 10)(a1,   &xmm0);
    if (rax == NULL || rax->f0x30_8 != 4 || (rax->f0xed_8 & 1) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = rax->f0x9c_32;
    v2 = sub_144eaa610(v1);
    if ((uint8_t)v2 != 0) {
        rax = (struct s_142fa6be0_32 *)v2;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = (struct s_143af9f60_0 *)sub_140adfb80(v1);
    if (v3 != NULL) {
        return __tailcall(sub_143af9f60(v3));
    }
    v4 = sub_142fa6cd0(rax);
    ((void * (*)(FD_ANYARGS))sub_141ca1fd0)(rax, (uint32_t)v4, 0,   &xmm0);
    v5 = rax->f0x9c_32;
    rax = (struct s_142fa6be0_32 *)sub_140adfb80(v5);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = (struct s_142fa6be0_33 *)sub_144eaa5a0(v5);
    if (v6 == NULL) {
        rax = (struct s_142fa6be0_32 *)v6;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v7 = (struct s_142fa6be0_34 *)v6->f0x28_64;
    if (v7 == NULL) {
        rax = (struct s_142fa6be0_32 *)v6;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v8 = (struct s_142fa6be0_35 *)v7->f0x28_64;
    if (v8 == NULL || (*(uint8_t *)(v8->f0x10_64 + 868) & 2) == 0) {
        rax = (struct s_142fa6be0_32 *)v6;
    } else {
        v9 = (struct s_142fa6be0_37 *)sub_1450ab140(v6, 0xffffffff, 0);
        if (v9 != NULL) {
            sub_141419540(((struct s_140073c90_0 *)(rax)), 1);
            return __tailcall(sub_141419550(((struct s_140073c90_0 *)(rax)), v9->f0x20_32));
        }
        rax = (struct s_142fa6be0_32 *)v9;
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

int32_t sub_142fa6cd0(struct s_142fa6cd0_0 *a1)
{
    uint32_t v1, v8, v15, v17;
    uint64_t v2, v4, v10, v16, v18;
    struct s_141789630_0 *v3;
    struct s_142fa6cd0_32 *v5;
    struct s_142fa6cd0_33 *v6;
    struct s_142fa6cd0_34 *v7;
    struct s_142fa6cd0_36 *v9;
    struct s_142fa6cd0_37 *v11;
    void *v12, *v19;
    int64_t v13;
    int32_t v14;
    uint64_t local_40;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144fa4a90(v1)));
    if (v2 == 0) {
        v3 = (struct s_141789630_0 *)sub_14536abf0(v1);
        if (v3 != NULL) {
            v4 = sub_141789630(v3);
            if ((uint32_t)v4 != 0) {
                return v4;
            }
        }
        v5 = (struct s_142fa6cd0_32 *)sub_144eaa5a0(v1);
        if (v5 != NULL) {
            v6 = (struct s_142fa6cd0_33 *)v5->f0x28_64;
            if (v6 != NULL) {
                v7 = (struct s_142fa6cd0_34 *)v6->f0x28_64;
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x10_64 + 752);
                    if (v8 != 0) {
                        return (uint64_t)v8;
                    }
                }
            }
        }
        v9 = (struct s_142fa6cd0_36 *)a1->f0x20_64;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x60_64;
        }
        v11 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_149254a30));
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        for (;;) {
            if (v11 == NULL) {
                v14 = 0;
            } else {
                v14 = v11->f0x14_32;
            }
            if (v13 >= v14) break;
            v15 = *(uint32_u *)(v11->f0x18_64 + (v13 << 2));
            v16 = v15 == 0 ? (uint64_t)v15 : (uint64_t)v12 + v15;
            sub_1432ed8a0(*(uint32_u *)(v16 + 44), ((void *)(*(uint64_u *)(v16 + 48))), &local_40);
            if (local_40 == v10) {
                v17 = *(uint32_u *)(*(uint64_u *)(v16 + 16) + 168);
                if (v17 == 0) break;
                return (uint64_t)v17;
            }
            v13 = v13 + 1;
        }
        v18 = sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
        if (v18 == 0) {
            return 0;
        }
        v19 = (void *)(v18 + 296);
    } else {
        v19 = (void *)(v2 + 20);
    }
    return (uint64_t)*(uint32_u *)v19;
}

void sub_142fa6e00(struct s_142fa6e00_0 *a1)
{
    uint32_t v1, v9, v13, v14, v16, v17, v18, v20, v21, v23, v24, v27, v28, v29, v30, v33, v36, v37;
    int32_t v2;
    uint64_t v3, v6, v7, v10, v25;
    struct s_142fa6e00_32 *v4;
    int64_t v5, v22;
    void *v8, *v19, *v31, *v32;
    struct s_142fa6e00_34 *v11;
    struct s_142fa6e00_33 *v12;
    struct s_142fa6e00_35 *v15;
    struct s_142fa6e00_36 *v26;
    uint8_t v34;
    struct s_142fa6e00_37 *v35;

    v1 = *(uint32_u *)g_147f02604;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint64_t)(uint32_t)v2 + 1;
        v3 = v1;
        v6 = ~(uint64_t)(uint32_t)v2 << 2;
        for (;;) {
            v7 = v5 << 2;
            v8 = ((char *)((void *)g_147f02604)) + v7;
            v9 = *(uint32_u *)v8;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v11 = NULL;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v12 == NULL), 0)) {
                    v11 = NULL;
                } else {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                    v14 = v12->f0x30_32;
                    v11 = (struct s_142fa6e00_34 *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) != 0 ? 0 : v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64);
                }
            }
            if (__builtin_expect(!!((void *)v11 == a1), 1)) {
                return;
            }
            if (v11 != NULL) {
                if (sub_144de6230(v11->f0x9c_32) == 0) {
                    v15 = (struct s_142fa6e00_35 *)sub_144fa4e80(a1->f0x9c_32);
                    if (v15 == NULL) goto continue_b10;
                    v16 = v15->f0x2e8_32;
                    if (v16 == 0x1ffff) goto continue_b10;
                    v17 = v16 & 0x1ffff;
                    v18 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((~v18 & v4->f0x30_32) != 0) goto continue_b10;
                    if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b10;
                    v19 = (void *)v4->f0x0_64;
                    if (v19 == NULL) goto continue_b10;
                    v20 = *(uint32_u *)(((char *)(v19)) + v17 * v4->f0x8_32 + 156);
                    if ((uint8_t)sub_144da28f0(v20) != 0) goto continue_b10;
                    if ((uint8_t)sub_144e52850(v20) == 0) goto continue_b10;
                }
            }
            memmove(v8, g_147f02608 + v7, v6 + ((uint64_t)(uint32_t)v3 << 2));
            v21 = *(uint32_u *)g_147f02604 - 1;
            v3 = v21;
            *(uint32_u *)g_147f02604 = v21;
        continue_b10:
            if (v5 > 1) {
                v5 = v5 - 1;
                v6 = v6 + 4;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v3 == *(uint32_u *)&g_147f02600) {
        v22 = (uint32_t)v3;
        sub_142fa7180(g_147f02608, g_147f02608 + (v22 << 2), v22);
        v23 = *(uint32_u *)g_147f02604;
        v24 = *(uint32_u *)(g_147f02608 + ((uint64_t)(v23 - 1) << 2));
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) {
            v3 = v23;
        } else {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                v3 = v23;
            } else {
                v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                v28 = (v27 >> 17) & 0x3ff;
                if (v28 != v24 >> 22) {
                    v3 = v23;
                } else {
                    v29 = v26->f0x30_32;
                    v30 = v27 & v29;
                    if (v30 != v29) {
                        v3 = v23;
                    } else {
                        v31 = (void *)v26->f0x0_64;
                        if (v31 == NULL) {
                            v3 = v23;
                        } else {
                            v32 = ((char *)(v31)) + (uint32_t)v25 * v26->f0x8_32;
                            VCALL(v32, 79)(v32, v31, v30, v28);
                            v33 = *(uint32_u *)g_147f02604 - 1;
                            v3 = v33;
                            *(uint32_u *)g_147f02604 = v33;
                        }
                    }
                }
            }
        }
    }
    v34 = a1->f0x30_8;
    v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
    v36 = (uint32_t)(((uint64_t)a1 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
    v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
    *(uint32_u *)g_147f02604 = v3 + 1;
    *(uint32_u *)(g_147f02608 + ((uint64_t)(uint32_t)v3 << 2)) = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((v37 << 5) & 0xffc00000);
    return;
}

int8_t sub_142fa7090(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    struct s_142fa7810_0 *v2;
    struct s_142fa7090_32 *v3;
    uint64_t v6, v8;
    struct s_142fa7090_33 *v9;
    struct s_142fa7810_0 *v12;
    bool v13;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (struct s_142fa7810_0 *)((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0);
        }
    }
    v6 = sub_142fa7810(v2);
    v7 = *(uint32_u *)a2;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v12 = (struct s_142fa7810_0 *)((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
            v13 = (int32_t)v6 >= (int32_t)sub_142fa7810(v12);
            return v13;
        }
    }
    v12 = NULL;
    v13 = (int32_t)v6 >= (int32_t)sub_142fa7810(v12);
    return v13;
}

void sub_142fa7180(void *a1, void *a2, int64_t a3)
{
    int64_t v1, v8, v10, v11, v12, v15, v28, v50, v51, v52, v62, v68, v74;
    void *v2, *v3, *v4, *v9, *v13, *v16, *v20, *v22, *v25, *v26, *v34, *v35, *v36, *v37, *v39, *v40, *v41,
        *v45, *v58, *v60, *v67, *v70, *v71, *v72, *v75, *v76, *v77;
    int64_t v5, v53, v54, v56, v57, v59, v61, v63, v64, v65, v66, v69;
    uint32_t v6, v7, v14, v17, v18, v19, v21, v23, v24, v27, v29, v30, v31, v32, v33, v38, v42, v43, v44,
        v46, v47, v48, v49, v55, v73;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v2 = a2;
            do {
                local_60 = a3;
                v3 = ((char *)(a2)) - 4;
                *(ptr_u *)&local_54[12] = v2;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    if (__builtin_expect(!!((uint8_t)sub_142fa7090(*(uint32_u *)v4, a1) != 0), 0)) {
                        *(uint32_u *)v4 = *(uint32_u *)a1;
                        v6 = *(uint32_u *)v4;
                        *(uint32_u *)a1 = v6;
                    }
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v3, v4) == 0) {
                        v2 = v4;
                        goto L_b39;
                    }
                    *(uint32_u *)v3 = *(uint32_u *)v4;
                    v7 = *(uint32_u *)v3;
                    *(uint32_u *)v4 = v7;
                    v8 = sub_142fa7090(v7, a1);
                    v9 = a1;
                } else {
                    v10 = v5 + 1;
                    v11 = v10 >> 3;
                    v12 = v11 << 2;
                    v13 = ((char *)(a1)) + v12;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v13, a1) != 0) {
                        v14 = *(uint32_u *)v13;
                        *(uint32_u *)v13 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v14;
                    }
                    v15 = v10 & 0xfffffffffffffff8;
                    v16 = ((char *)(a1)) + v15;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v16, v13) != 0) {
                        v17 = *(uint32_u *)v16;
                        *(uint32_u *)v16 = *(uint32_u *)v13;
                        *(uint32_u *)v13 = v17;
                        if ((uint8_t)sub_142fa7090(v17, a1) != 0) {
                            v18 = *(uint32_u *)v13;
                            *(uint32_u *)v13 = *(uint32_u *)a1;
                            *(uint32_u *)a1 = v18;
                        }
                    }
                    v19 = *(uint32_u *)v4;
                    *(ptr_u *)&local_54[4] = v13;
                    v20 = ((char *)(v4)) - v12;
                    if ((uint8_t)sub_142fa7090(v19, v20) != 0) {
                        v21 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = *(uint32_u *)v20;
                        *(uint32_u *)v20 = v21;
                    }
                    v22 = ((char *)(v4)) + v12;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v22, v4) != 0) {
                        v23 = *(uint32_u *)v22;
                        *(uint32_u *)v22 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v23;
                        if ((uint8_t)sub_142fa7090(v23, v20) != 0) {
                            v24 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v20;
                            *(uint32_u *)v20 = v24;
                        }
                    }
                    v25 = ((char *)(v3)) + (-v11 << 2);
                    v26 = ((char *)(v3)) - v15;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v25, v26) != 0) {
                        v27 = *(uint32_u *)v25;
                        *(uint32_u *)v25 = *(uint32_u *)v26;
                        *(uint32_u *)v26 = v27;
                    }
                    v28 = sub_142fa7090(*(uint32_u *)v3, v25);
                    v9 = *(ptr_u *)&local_54[4];
                    if ((uint8_t)v28 != 0) {
                        v29 = *(uint32_u *)v3;
                        *(uint32_u *)v3 = *(uint32_u *)v25;
                        *(uint32_u *)v25 = v29;
                        if ((uint8_t)sub_142fa7090(v29, v26) != 0) {
                            v30 = *(uint32_u *)v25;
                            *(uint32_u *)v25 = *(uint32_u *)v26;
                            *(uint32_u *)v26 = v30;
                        }
                    }
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v4, v9) != 0) {
                        v31 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = *(uint32_u *)v9;
                        *(uint32_u *)v9 = v31;
                    }
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v25, v4) == 0) {
                        v2 = v4;
                        goto L_b39;
                    }
                    v32 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = *(uint32_u *)v4;
                    *(uint32_u *)v4 = v32;
                    v8 = sub_142fa7090(v32, v9);
                }
                if ((uint8_t)v8 == 0) {
                    v2 = v4;
                } else {
                    v33 = *(uint32_u *)v4;
                    *(uint32_u *)v4 = *(uint32_u *)v9;
                    *(uint32_u *)v9 = v33;
                    v2 = v4;
                }
            L_b39:
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v34 = ((char *)(v2)) - 4;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v34, v2) != 0) break;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v2, v34) != 0) break;
                    v2 = v34;
                }
                v35 = ((char *)(v4)) + 4;
                while ((uint64_t)v35 < (uint64_t)a2) {
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v35, v2) != 0) break;
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v2, v35) != 0) break;
                    v35 = ((char *)(v35)) + 4;
                }
                v36 = v35;
                v37 = v2;
                for (;;) {
                    if ((uint64_t)v35 < (uint64_t)a2) {
                        if ((uint8_t)sub_142fa7090(*(uint32_u *)v2, v35) == 0) {
                            if ((uint8_t)sub_142fa7090(*(uint32_u *)v35, v2) != 0) goto L_b54;
                            if (v35 != v36) {
                                v38 = *(uint32_u *)v36;
                                *(uint32_u *)v36 = *(uint32_u *)v35;
                                *(uint32_u *)v35 = v38;
                            }
                            v36 = ((char *)(v36)) + 4;
                        }
                        v35 = ((char *)(v35)) + 4;
                        continue;
                    }
                L_b54:
                    if ((uint64_t)v37 <= (uint64_t)a1) {
                        v39 = v37;
                    } else {
                        v40 = ((char *)(v37)) - 4;
                        for (;;) {
                            if ((uint8_t)sub_142fa7090(*(uint32_u *)v40, v2) != 0) goto continue_b61;
                            v39 = ((char *)(v40)) + 4;
                            if ((uint8_t)sub_142fa7090(*(uint32_u *)v2, v40) != 0) goto L_b64;
                            v41 = ((char *)(v2)) - 4;
                            if (v39 != v2) {
                                v42 = *(uint32_u *)v41;
                                *(uint32_u *)v41 = *(uint32_u *)v40;
                                *(uint32_u *)v40 = v42;
                            }
                            v2 = v41;
                        continue_b61:
                            if ((uint64_t)v40 > (uint64_t)a1) {
                                v40 = ((char *)(v40)) - 4;
                            } else {
                                break;
                            }
                        }
                        v39 = v40;
                    }
                L_b64:
                    if (v35 == a2 && v39 == a1) break;
                    if (v39 == a1) {
                        if (v36 != v35) {
                            v43 = *(uint32_u *)v2;
                            *(uint32_u *)v2 = *(uint32_u *)v36;
                            *(uint32_u *)v36 = v43;
                        }
                        v44 = *(uint32_u *)v2;
                        *(uint32_u *)v2 = *(uint32_u *)v35;
                        *(uint32_u *)v35 = v44;
                        v35 = ((char *)(v35)) + 4;
                        v2 = ((char *)(v2)) + 4;
                        v36 = ((char *)(v36)) + 4;
                        v37 = a1;
                    } else {
                        v37 = ((char *)(v39)) - 4;
                        if (v35 == a2) {
                            v45 = ((char *)(v2)) - 4;
                            v46 = *(uint32_u *)v45;
                            if (v39 == v2) {
                                v47 = v46;
                            } else {
                                v48 = *(uint32_u *)v37;
                                *(uint32_u *)v37 = v46;
                                *(uint32_u *)v45 = v48;
                                v47 = v48;
                            }
                            v36 = ((char *)(v36)) - 4;
                            *(uint32_u *)v45 = *(uint32_u *)v36;
                            *(uint32_u *)v36 = v47;
                            v2 = v45;
                        } else {
                            v49 = *(uint32_u *)v35;
                            *(uint32_u *)v35 = *(uint32_u *)v37;
                            *(uint32_u *)v37 = v49;
                            v35 = ((char *)(v35)) + 4;
                        }
                    }
                }
                v50 = local_60;
                a3 = (v50 >> 2) + (v50 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_54[12] - (uint64_t)v36)) {
                    sub_142fa7180(v36, a2, a3);
                    a2 = v2;
                } else {
                    sub_142fa7180(a1, v2, a3);
                    v2 = a2;
                    a1 = v36;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v51 = v1 >> 2;
        v52 = v51 - 1;
        local_60 = v1 >> 3;
        *(uint64_u *)&local_54[12] = v51;
        *(uint64_u *)&local_54[4] = v52;
        v53 = v52 >> 1;
        do {
            v54 = local_60;
            v55 = *(uint32_u *)(((char *)(a1)) + (v54 << 2) - 4);
            v56 = v54 - 1;
            local_60 = v56;
            local_58 = v55;
            if (v54 <= v53) {
                v57 = local_60;
                do {
                    v58 = ((char *)(a1)) + (v57 << 3);
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)(((char *)(v58)) + 8), ((char *)(v58)) + 4) != 0) {
                        v56 = (v57 << 1) + 1;
                    } else {
                        v56 = (v57 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v57 << 2)) = *(uint32_u *)(((char *)(a1)) + (v56 << 2));
                    v57 = v56;
                } while (v57 < v53);
            }
            if (((uint8_t)v1 & 4) == 0 && v56 == v53) {
                v56 = *(uint64_u *)&local_54[4];
                *(uint32_u *)(((char *)(a1)) + (v53 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)&local_54[12] << 2) - 4);
            }
            if (v56 >= v54) {
                for (;;) {
                    v59 = (v56 - 1) >> 1;
                    v60 = ((char *)(a1)) + (v59 << 2);
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)v60, &local_58) == 0) break;
                    *(uint32_u *)(((char *)(a1)) + (v56 << 2)) = *(uint32_u *)v60;
                    if (v59 < v54) {
                        v56 = v59;
                        break;
                    }
                    v56 = v59;
                }
            }
            *(uint32_u *)(((char *)(a1)) + (v56 << 2)) = local_58;
        } while (v54 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 4;
            *(uint32_u *)local_54 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v61 = (uint64_t)a2 - (uint64_t)a1;
            v62 = v61 >> 2;
            v63 = v62 - 1;
            local_60 = v63;
            v64 = v63 >> 1;
            if (v64 < 1) {
                v65 = 0;
            } else {
                v66 = 0;
                do {
                    v67 = ((char *)(a1)) + (v66 << 3);
                    if ((uint8_t)sub_142fa7090(*(uint32_u *)(((char *)(v67)) + 8), ((char *)(v67)) + 4) != 0) {
                        v65 = (v66 << 1) + 1;
                    } else {
                        v65 = (v66 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v66 << 2)) = *(uint32_u *)(((char *)(a1)) + (v65 << 2));
                    v66 = v65;
                } while (v66 < v64);
            }
            if (((uint8_t)v61 & 4) == 0 && v65 == v64) {
                v65 = local_60;
                *(uint32_u *)(((char *)(a1)) + (v64 << 2)) = *(uint32_u *)(((char *)(a1)) + (v62 << 2) - 4);
            }
            if (v65 < 1) goto continue_b113;
            for (;;) {
                v68 = v65 - 1;
                v69 = v68 >> 1;
                v70 = ((char *)(a1)) + (v69 << 2);
                if ((uint8_t)sub_142fa7090(*(uint32_u *)v70, local_54) == 0) break;
                *(uint32_u *)(((char *)(a1)) + (v65 << 2)) = *(uint32_u *)v70;
                if (v68 <= 1) {
                    v65 = 0;
                    break;
                }
                v65 = v69;
            }
        continue_b113:
            *(uint32_u *)(((char *)(a1)) + (v65 << 2)) = *(uint32_u *)local_54;
            if (v61 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v71 = ((char *)(a1)) + 4;
    if (v71 == a2) {
        return;
    }
    v72 = a1;
    do {
        v73 = *(uint32_u *)(((char *)(v72)) + 4);
        if ((uint8_t)sub_142fa7090(v73, a1) == 0) {
            v74 = sub_142fa7090(v73, ((char *)(v71)) - 4);
            v75 = v71;
            v76 = v71;
            while ((uint8_t)v74 != 0) {
                v76 = ((char *)(v75)) - 4;
                *(uint32_u *)v75 = *(uint32_u *)v76;
                v74 = sub_142fa7090(v73, ((char *)(v75)) - 8);
                v75 = v76;
            }
        } else {
            sub_140301860(a1, v71, ((char *)(v72)) + 8);
            v76 = a1;
        }
        v77 = ((char *)(v71)) + 4;
        *(uint32_u *)v76 = v73;
        v72 = v71;
        v71 = v77;
    } while (v71 != a2);
    return;
}

int32_t sub_142fa7810(struct s_142fa7810_0 *a1)
{
    struct s_142fa7810_32 *v1;
    struct s_142fa7810_33 *v2;
    uint64_t v3, v4;
    uint32_t local_7c;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142fa7810_32 *)sub_1416a4650(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142fa7810_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    local_7c = 0;
    v3 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_7c;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142fa78b0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_142eb8850(v2->f0xc_32, ((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_14005bce0_47 *)(local_78)));
    v4 = *(uint64_u *)&local_69[81];
    if (v4 != 0) {
        ((fn_t)v4)(v3);
    }
    return local_7c;
}

int32_t sub_142fa78b0(void *a1, struct s_142fa78b0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a2->f0x38_64;
    v2 = sub_142ee5c70(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0));
    v3 = *(ptr_u *)a1;
    *(uint32_u *)v3 = *(uint32_u *)v3 + (uint32_t)v2 * a2->f0x18_32;
    return 0;
}

void sub_142fa78f0(struct s_142fa78f0_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 36))(a1, 0)   != 0) {
        if ((uint8_t)sub_142fa0bf0(a1) != 0) {
            sub_142fa7930(a1, 0); return;
        }
    }
    return;
}

void sub_142fa7930(struct s_142fa7930_0 *a1, uint8_t a2)
{
    struct s_140dcf790_0 *v1, *v51;
    struct s_142fa7930_33 *v2;
    struct s_142fa7930_34 *v3;
    struct s_142fa8000_2 *v4;
    struct s_14151d180_0 *v5, *v45, *v50, *v53;
    struct s_142fa7930_37 *v6;
    uint64_t v7, v8, v9, v10, v13, v44;
    bool v11;
    uint32_t v12, v42, v55, v59;
    void *v14, *v16, *v17;
    struct s_142fa7930_35 *v15;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v43;
    uint8_t v40, v49;
    struct s_142fa7930_38 *v41;
    struct s_1450caf90_0 *v46;
    v256_t v47;
    struct s_1450caf90_0 *v48;
    struct s_142fa7930_41 *v52;
    struct s_142fa7930_42 *v54;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v57;
    struct s_142fa7930_36 *v58;
    uint64_t local_508;
    uint8_t local_500[8];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[32];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[48];
    uint64_t local_458;
    uint8_t local_448[120];
    uint8_t local_3d0[32];
    uint8_t local_3a8[288];
    uint64_t local_278;
    uint8_t local_268[120];
    uint8_t local_1f0[32];
    uint8_t local_1c8[304];

    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_140dcf790_0 *)a1->f0x28_64;
    } else {
        v1 = (struct s_140dcf790_0 *)sub_14134d000(a1);
    }
    v2 = (struct s_142fa7930_33 *)VCALL(a1, 10)(a1);
    v3 = (struct s_142fa7930_34 *)sub_142f91360(((void *)(a1->f0x2298_64)));
    if (__builtin_expect(!!(((v3 == NULL) | (v1 == NULL) | (v2 == NULL)) != 0), 1)) {
        return;
    }
    if (v3->f0x360_32 == 0) {
        return;
    }
    v4 = (struct s_142fa8000_2 *)sub_14134d000(a1);
    v5 = (struct s_14151d180_0 *)a1->f0x2a70_64;
    if (v5 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f0aa30));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v5 = ((struct s_14151d180_0 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v5);
                }
                sub_145d2bc90(v5);
                a1->f0x2a70_64 = (uint64_t)v5;
                goto L_b6;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b6:
    v15 = (struct s_142fa7930_35 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (a2 == 0) {
        local_508 = (uint64_t)v15;
        v16 = ((char *)((void *)v3)) + 816;
        sub_142fa2880(a1);
        sub_145d24860(((struct s_145d24860_0 *)(&local_458)));
        sub_142fa3000(a1, local_4a8);
        v17 = ((char *)((void *)a1)) + 48;
        sub_142fa3510(a1, local_498, ((struct s_1401013c0_1 *)(v17)), v2, ((uint64_t)(local_4a8)), ((uint64_t)(v16)));
        if (v4 == NULL) {
            sub_142fa8000(((struct s_142fa8000_0 *)(&local_458)), ((struct s_141bd68b0_34 *)(v16)), 0, v2, ((uint64_t)(local_498)), 0);
        } else {
            sub_142fa8000(((struct s_142fa8000_0 *)(&local_458)), ((struct s_141bd68b0_34 *)(v16)), v4, v2, 0, a1->f0x60_32);
            v18 = *(uint128_t *)(((char *)((void *)v4)) + 64);
            v19 = *(uint128_t *)local_498;
            v20 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v21 = *(uint128_t *)(((char *)((void *)v4)) + 96);
            v22 = *(uint128_t *)&local_498[16];
            v23 = *(uint128_t *)&local_498[32];
            *(uint128_t *)local_4d8 = 0;
            v24 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v19, v20), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v19, v21), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v22, v18), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v22, v20), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v23, v18), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v23, v21), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            sub_144ffa230(((struct s_1401013c0_1 *)(v17)), local_4d8, 1);
            sub_142fa3000(a1, local_4b8);
            sub_142fa3440(a1->f0x2940_16, local_4d8, ((struct s_14002cd70_0 *)(v2->f0x38_64)), local_4b8);
            v39 = *(uint128_t *)local_4d8;
            *(uint128_t *)local_3a8 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
            *(uint128_t *)&local_3a8[16] = v_fadd32x4(v_shuffle32x4(v38, v35, 0, 2, 4, 6), v_shuffle32x4(v38, v35, 1, 3, 5, 7));
            *(uint128_t *)&local_3a8[32] = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
            *(uint128_t *)&local_3a8[48] = v39;
        }
        if ((v3->f0x3bc_8 & 1) != 0) {
            *(uint8_t *)&local_3d0[8] = *(uint8_t *)&local_3d0[8] | 0x80;
            v40 = v2->f0x30_8;
            v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
            v42 = (uint32_t)(((uint64_t)v2 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_500 = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_4d8 = local_500;
            *(ptr_u *)&local_4d8[8] = (void *)sub_142fa90d0;
            *(ptr_u *)&local_4d8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_4d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_4d8)));
        }
        sub_14546b690(local_3d0, v1);
        *(uint64_u *)&local_3a8[224] = sub_14159e640(v3, a1, 0);
        *(uint64_u *)&local_3a8[240] = sub_14159e640(v3, a1, 1);
        *(uint8_t *)&local_3d0[9] = *(uint8_t *)&local_3d0[9] | 0x40;
        *(ptr_u *)local_500 = (void *)sub_142fa1930;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_4d8)), a1, 0, local_500, 8);
        *(ptr_u *)&local_4d8[24] = (void *)sub_140014c50;
        v43 = *(uint128_u *)local_4d8;
        v44 = *(uint64_u *)&local_4d8[24];
        *(uint64_u *)&local_3a8[272] = *(uint64_u *)&local_4d8[16];
        *(uint64_u *)&local_3a8[280] = v44;
        *(uint128_u *)&local_3a8[256] = v43;
        v45 = (struct s_14151d180_0 *)a1->f0x2a70_64;
        v46 = (struct s_1450caf90_0 *)local_458;
        local_278 = (uint64_t)v46;
        if (v46 != NULL) {
            sub_1450caf90(v46, &local_278);
        }
        sub_145072400(((struct s_1400ff690_0 *)(local_268)), ((struct s_1404e9720_34 *)(local_448)));
        v47 = *(v256_u *)&local_448[88];
        v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3d0));
        *(v256_u *)&local_268[64] = *(v256_u *)&local_448[64];
        *(v256_u *)&local_268[88] = v47;
        *(ptr_u *)local_1f0 = v48;
        if (v48 != NULL) {
            sub_1450caf90(v48, local_1f0);
        }
        *(uint128_t *)&local_1f0[8] = *(uint128_t *)&local_3d0[8];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_1f0[24] = *(uint32_u *)&local_3d0[24];
            if (v49 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_1f0[24] = *(uint32_u *)&local_3d0[24];
        }
        *(uint32_u *)&local_1f0[28] = *(uint32_u *)&local_3d0[28];
        memcpy(local_1c8, local_3a8, 296);
        sub_1430dbd50(v45, ((struct s_1430dbd50_1 *)(&local_278)));
        v50 = (struct s_14151d180_0 *)a1->f0x2a70_64;
        if ((a1->f0x10_8 & 1) != 0) {
            v51 = (struct s_140dcf790_0 *)a1->f0x28_64;
        } else {
            v51 = (struct s_140dcf790_0 *)sub_14134d000(a1);
        }
        sub_14151d180(v50, v51, ((struct class_1463ca1c0 *)(local_508)));
        v52 = (struct s_142fa7930_41 *)local_508;
        if (v52 != NULL) {
            v53 = (struct s_14151d180_0 *)a1->f0x2a70_64;
            v54 = (struct s_142fa7930_42 *)v52->f0x6d8_64;
            local_4f8 = *(uint128_u *)(((char *)((void *)v52)) + 1744);
            if (v54 != NULL) {
                v55 = atomic_add32((uint64_t)&v54->f0x8_32, 1);
            }
            sub_141bac520(((struct s_141bac520_0 *)(v53)), v1, ((struct s_141bac520_2 *)(&local_4f8)));
        }
        v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3d0));
        if (v56 != NULL) {
            sub_1450cb0e0(v56, local_3d0);
        }
        *(uint64_u *)local_3d0 = 0;
        v57 = (struct s_1450cb0e0_0 *)local_458;
        if (v57 != NULL) {
            sub_1450cb0e0(v57, &local_458);
        }
    } else if (v15 != NULL) {
        v58 = (struct s_142fa7930_36 *)v15->f0x6d8_64;
        local_4e8 = *(uint128_u *)(((char *)((void *)v15)) + 1744);
        if (v58 != NULL) {
            v59 = atomic_add32((uint64_t)&v58->f0x8_32, 1);
        }
        sub_141bac520(((struct s_141bac520_0 *)(v5)), v1, ((struct s_141bac520_2 *)(&local_4e8)));
    }
    return;
}

void sub_142fa8000(struct s_142fa8000_0 *a1, struct s_142fa8000_1 *a2, struct s_142fa8000_2 *a3, struct s_142fa8000_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v13, v28, v41, v61, v62;
    uint8_t v2, v9;
    uint32_t v3, v4, v5, v6, v7, v8, v25, v29, v30, v81, v84, v85;
    uint128_t v10, v11, v12, v24, v33, v34, v35, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170;
    bool v14, v15, v19, v26;
    v256_t v16, v20, v82, v83, v89;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    void *v21, *v31, *v87;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1400746e0_0 *v27;
    struct s_144e40a00_0 *v32;
    float v36, v37;
    struct s_1413144c0_0 *v38;
    struct s_141314580_1 *v39;
    struct s_143039a60_0 *v40;
    struct s_142fa8000_34 *v86;
    struct s_1400746e0_0 *v88;
    struct s_1400746e0_0 *v90;
    uint16_t v95;
    uint8_t local_3d9;
    uint128_t local_3d8;
    uint32_t local_3c8;
    uint8_t local_3b8[48];
    uint32_t local_36c;
    uint8_t local_368[48];
    uint8_t local_338[136];
    uint8_t local_2b0[32];
    uint8_t local_288[304];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a5;
    if (__builtin_expect(!!(((uint64_t)a3 | v1) == 0), 1)) {
        return;
    }
    v2 = (uint8_t)sub_141290530(a4);
    local_3d9 = v2;
    v3 = a2->f0x44_32;
    local_3c8 = 0;
    *(uint128_t *)&local_368[32] = 0;
    *(uint128_t *)&local_368[16] = 0;
    local_3d8 = 0;
    v4 = ((v3 & 2) << 7) | (((v3 >> 1) & 0x10) | (((v3 >> 4) & 1) | ((uint32_t)v2 << 5)));
    if (a4->f0x30_8 != 4) {
        v5 = v4;
        v6 = 0x3f800000;
        v7 = 0x3f800000;
        v8 = 0x3f800000;
    } else {
        if (((((uint8_t)v3 & 8) == 0) | (a3 == NULL)) != 0) {
            v9 = v3;
            v6 = 0x3f800000;
            v7 = 0x3f800000;
            v8 = 0x3f800000;
        } else if (a3->f0x30_8 != 3) {
            v9 = v3;
            v6 = 0x3f800000;
            v7 = 0x3f800000;
            v8 = 0x3f800000;
        } else {
            *(v256_u *)local_338 = v256(0, 0, 0, 0);
            *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_338 = 0x3f800000;
            *(uint32_u *)&local_338[20] = 0x3f800000;
            *(uint32_u *)&local_338[40] = 0x3f800000;
            local_148 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_148, &local_338[48]);
            sub_142f5ecd0(a3, a4, ((uint64_t)(local_338)), ((uint64_t)(local_3b8)), ((uint64_t)(local_368)));
            v10 = *(uint128_u *)&local_338[4];
            v11 = *(uint128_u *)&local_338[24];
            v12 = *(uint128_u *)&local_338[44];
            v6 = *(uint32_u *)local_338;
            v7 = *(uint32_u *)&local_338[20];
            v8 = *(uint32_u *)&local_338[40];
            local_3c8 = *(uint32_u *)&local_338[60];
            *(uint128_t *)&local_368[32] = v10;
            *(uint128_t *)&local_368[16] = v11;
            local_3d8 = v12;
            v9 = a2->f0x44_32;
        }
        if ((v9 & 4) != 0) {
            v13 = ((uint64_t)(sub_144eea0c0(a4->f0x9c_32)));
            if (v13 == 0) {
                v5 = v4;
            } else {
                v5 = (uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v13 + 3248))) == 0 ? v4 : v4 + 8192;
            }
        } else {
            v5 = v4;
        }
    }
    v14 = v1 == 0;
    if (v14) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_3b8)), a3);
        sub_145cafc60(((struct s_145cafc60_0 *)(local_338)), a4, ((struct s_1404e9720_34 *)(local_3b8)), a2->f0x30_32, 1, v5);
        v15 = (void *)local_338 == a1;
        if (!v15) {
            sub_14546b690(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_338)));
        }
        a1->f0x1d_64 = *(uint64_u *)&local_338[29];
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)&local_338[16];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(&local_338[40])));
        a1->f0x40_64 = *(uint64_u *)&local_338[64];
        v16 = *(v256_u *)&local_338[80];
        *(v256_u *)(((char *)((void *)a1)) + 104) = *(v256_u *)&local_338[104];
        *(v256_u *)(((char *)((void *)a1)) + 80) = v16;
        if (!v15) {
            sub_14546b690(((char *)((void *)a1)) + 136, ((struct s_1400016d0_33 *)(*(uint64_u *)local_2b0)));
        }
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)&local_2b0[8];
        a1->f0xa0_64 = *(uint64_u *)&local_2b0[24];
        memcpy(((char *)((void *)a1)) + 176, local_288, 296);
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2b0));
        if (v17 != NULL) {
            sub_1450cb0e0(v17, local_2b0);
        }
        *(uint64_u *)local_2b0 = 0;
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_338));
        if (v18 != NULL) {
            sub_1450cb0e0(v18, local_338);
        }
    } else {
        local_f8 = *(uint128_t *)(v1 + 48);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_3b8)), &local_f8);
        sub_145cafc60(((struct s_145cafc60_0 *)(local_338)), a4, ((struct s_1404e9720_34 *)(local_3b8)), a2->f0x30_32, 1, v5);
        v19 = (void *)local_338 == a1;
        if (!v19) {
            sub_14546b690(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)local_338)));
        }
        a1->f0x1d_64 = *(uint64_u *)&local_338[29];
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)&local_338[16];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 40)), ((struct s_1400028d0_0 *)(&local_338[40])));
        a1->f0x40_64 = *(uint64_u *)&local_338[64];
        v20 = *(v256_u *)&local_338[80];
        *(v256_u *)(((char *)((void *)a1)) + 104) = *(v256_u *)&local_338[104];
        v21 = ((char *)((void *)a1)) + 80;
        *(v256_u *)v21 = v20;
        if (!v19) {
            sub_14546b690(((char *)((void *)a1)) + 136, ((struct s_1400016d0_33 *)(*(uint64_u *)local_2b0)));
        }
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)&local_2b0[8];
        a1->f0xa0_64 = *(uint64_u *)&local_2b0[24];
        memcpy(((char *)((void *)a1)) + 176, local_288, 296);
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2b0));
        if (v22 != NULL) {
            sub_1450cb0e0(v22, local_2b0);
        }
        *(uint64_u *)local_2b0 = 0;
        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_338));
        if (v23 != NULL) {
            sub_1450cb0e0(v23, local_338);
        }
        v24 = *(uint128_t *)(v1 + 32);
        *(v256_u *)v21 = *(v256_u *)v1;
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v24;
    }
    v25 = a6;
    sub_14546b690(((char *)((void *)a1)) + 136, a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = a3 != NULL;
    local_36c = a2->f0x4_32;
    sub_1430dbcb0(((struct s_14006abe0_32 *)(a1)), a2->f0x0_32, &local_36c);
    sub_1430dbcc0(a1, a2->f0xc_32);
    a1->f0x150_32 = v6;
    *(uint128_u *)(((char *)((void *)a1)) + 340) = *(uint128_t *)&local_368[32];
    a1->f0x164_32 = v7;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = *(uint128_t *)&local_368[16];
    a1->f0x178_32 = v8;
    *(uint128_u *)(((char *)((void *)a1)) + 380) = local_3d8;
    a1->f0x18c_32 = local_3c8;
    if (__builtin_expect(!!(((v25 != 0) & v26) == 1), 1)) {
        v27 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
        if (v27 != NULL) {
            *(uint32_u *)local_338 = 0xffffffff;
            v28 = sub_1400746e0(v27, v25, local_338);
            v29 = *(uint32_u *)local_338;
            if (((v29 != -1) & (uint8_t)v28) == 1) {
                a1->f0x94_32 = v29;
            }
        }
    }
    v30 = a2->f0x34_32;
    if (v30 != 0) {
        a1->f0x1d0_32 = v30;
        a1->f0x84_32 = 0;
    }
    v31 = (void *)a2->f0x38_64;
    if (v31 != NULL) {
        local_158 = *(uint128_u *)v31;
        if ((uint8_t)sub_141bea330(&local_158) != 0) {
            *(uint128_u *)(((char *)((void *)a1)) + 316) = *(uint128_u *)v31;
        }
    }
    if ((a2->f0x44_8 & 0x40) != 0) {
        v32 = (struct s_144e40a00_0 *)sub_1450bb780(a4->f0x9c_32);
        if (v32 != NULL) {
            sub_144e40a00(v32, local_338);
            v33 = *(uint128_t *)local_338;
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = as_f32(rsqrtss(as_u32(v36)));
            a1->f0x1d4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36);
        }
    }
    if (local_3d9 != 0) {
        v38 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
        v39 = (struct s_141314580_1 *)sub_14546d520(a4);
        v40 = (struct s_143039a60_0 *)sub_1413144c0(v38, a4, v39, a3);
        v41 = ((uint64_t)(sub_143039a60(v40, a2->f0x0_32)));
        if (v41 != 0) {
            v42 = *(uint128_t *)(v41 + 32);
            v43 = v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
            v46 = v_sitof32x4(v45);
            v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
            v50 = v45 & u128(0x100000001, 0x100000001);
            v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
            v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
            v54 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            v55 = v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
            v56 = (uint32_t)v54;
            v57 = (uint32_t)v55;
            v58 = v_shuffle32x4(v55, v54, 2, 2, 6, 6);
            v59 = v_shuffle32x4(v54, v55, 2, 2, 6, 6);
            local_108 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v55, v54, 1, 1, 5, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0)), v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v54, v55, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v60 = *(uint128_t *)(v41 + 16);
            v61 = (uint64_t)local_118;
            v62 = (uint64_t)&local_108;
            goto L_b49;
        }
    }
    v63 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v64 = v_fmul32x4(v63, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v65 = (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v66 = v_ftosi_rtz32x4(v_fadd32x4(v64, v65));
    v67 = v_sitof32x4(v66);
    v68 = v_fmuladd32x4(v67, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v63, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v69 = v_fmul32x4(v68, v68);
    v70 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
    v71 = v66 & u128(0x100000001, 0x100000001);
    v72 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v_select32x4(v_eq32x4(v71, 0), v70, v72);
    v74 = v_select32x4(v_sub32x4(0, v71), v70, v72);
    v75 = v_select32x4(v_eq32x4(v_sub32x4(v66, v_eq32x4(v65, v65)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
    v76 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
    v77 = (uint32_t)v75;
    v78 = (uint32_t)v76;
    v79 = v_shuffle32x4(v76, v75, 2, 2, 6, 6);
    v80 = v_shuffle32x4(v75, v76, 2, 2, 6, 6);
    local_128 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v75, 1, 1, 5, 5), v_shuffle32x4(v77, v77, 0, 0, 0, 0)), v_shuffle32x4(v79, v79, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v75, v76, 1, 1, 5, 5)), v_shuffle32x4(v80, v80, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v60 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v61 = (uint64_t)local_138;
    v62 = (uint64_t)&local_128;
L_b49:
    *(uint128_t *)v61 = v60;
    sub_145ed33b0(a1, ((void *)(v61)), ((void *)(v62)));
    v81 = a2->f0x44_32;
    if ((((v81 & 0x380) == 0) | (uint8_t)((v81 & 0x20) >> 5)) != 0) {
        return;
    }
    if (v14) {
        v82 = *(v256_u *)(((char *)((void *)a3)) + 64);
        *(v256_u *)&local_338[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
        *(v256_u *)local_338 = v82;
    } else {
        v83 = *(v256_u *)v1;
        *(v256_u *)&local_338[32] = *(v256_u *)(v1 + 32);
        *(v256_u *)local_338 = v83;
        if (!v26) goto L_b63;
    }
    v84 = a2->f0x0_32;
    if (v84 == 0) {
        v85 = a2->f0x8_32;
    } else {
        v86 = (struct s_142fa8000_34 *)sub_144f3f020(a3->f0x9c_32);
        if (v86 == NULL) goto L_b63;
        sub_141bea350(((struct s_140050480_35 *)(*(uint64_u *)sub_140081ac0(((struct s_14156c390_33 *)(v86->f0x30_64)), ((void *)(v86->f0x40_64)), v84))), local_3b8);
        v85 = *(uint32_u *)local_3b8;
    }
    if (v85 != 0) {
        v87 = (void *)a3->f0x0_64;
        v88 = (struct s_1400746e0_0 *)VTCALL(v87, 21)(a3, v87);
        if (v88 != NULL) {
            sub_14006e840(v88, ((struct s_14002cac0_1 *)(local_3b8)), v85);
            if (*(uint8_t *)local_3b8 == 1) {
                sub_145026220(v88, *(uint32_u *)&local_3b8[4], local_338);
            }
        }
    }
L_b63:
    v89 = *(v256_u *)(((char *)((void *)a4)) + 64);
    *(v256_u *)&local_3b8[16] = *(v256_u *)(((char *)((void *)a4)) + 80);
    *(v256_u *)local_3b8 = v89;
    if (a2->f0xc_32 != 0) {
        v90 = (struct s_1400746e0_0 *)VCALL(a4, 21)(a4, a2);
        if (v90 != NULL) {
            sub_14006e840(v90, ((struct s_14002cac0_1 *)(local_368)), a2->f0xc_32);
            if (*(uint8_t *)local_368 == 1) {
                sub_145026220(v90, *(uint32_u *)&local_368[4], local_3b8);
            }
        }
    }
    v91 = *(uint128_t *)local_338;
    v92 = *(uint128_t *)&local_338[16];
    v93 = *(uint128_t *)&local_338[32];
    v94 = *(uint32_u *)&local_3b8[40];
    v95 = a2->f0x44_32;
    v96 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
    v97 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
    v98 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
    v99 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
    v100 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
    v101 = v_fmuladd32x4(v_fneg32x4(v99), v98, v_fmul32x4(v96, v97));
    v102 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
    v103 = v_fmuladd32x4(v_fneg32x4(v102), v97, v_fmul32x4(v99, v100));
    v104 = v_fmuladd32x4(v_fneg32x4(v96), v100, v_fmul32x4(v98, v102));
    v105 = v_shuffle32x4(v_fmul32x4(v101, v93), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = rcpps(v107);
    v109 = v_shuffle32x4(v104, 0, 0, 4, 1, 5);
    v110 = v_shuffle32x4(v103, v101, 0, 4, 1, 5);
    v111 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108) & v_fcmp_une32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107);
    v112 = *(uint32_u *)&local_3b8[8];
    v113 = v_fmul32x4(v111, v_shuffle32x4(v110, v109, 2, 6, 3, 7));
    v114 = v_fmul32x4(v111, v_shuffle32x4(v110, v109, 0, 4, 1, 5));
    v115 = v_fmul32x4(v111, v_shuffle32x4(v_shuffle32x4(v103, v101, 2, 6, 3, 7), v_shuffle32x4(v104, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v116 = *(uint32_u *)local_3b8;
    v117 = *(uint32_u *)&local_3b8[4];
    v118 = *(uint32_u *)&local_3b8[16];
    v119 = *(uint32_u *)&local_3b8[20];
    v120 = v_fmuladd32x4(v115, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v114, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
    v121 = *(uint32_u *)&local_3b8[24];
    v122 = *(uint32_u *)&local_3b8[32];
    v123 = v_fmuladd32x4(v115, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v114, v_shuffle32x4(v118, v118, 0, 0, 0, 0))));
    v124 = *(uint32_u *)&local_3b8[36];
    v125 = v_shuffle32x4(v120, v120, 2, 2, 6, 6);
    v126 = (uint32_t)v123;
    v127 = v_fmuladd32x4(v115, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmul32x4(v114, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
    v128 = rcpps(v125);
    v129 = (uint32_t)v127;
    v130 = v_fmuladd32x4(v_fmuladd32x4(v125, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v128, v_fneg32x4(v128));
    v131 = v_fmuladd32x4(v_fneg32x4(v120), v120, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = rsqrtps(v131);
    v133 = v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v134 = v_fcmp_ugt32x4(v_fadd32x4(v133, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v133));
    v135 = v_select32x4(v134, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131), v127, 1, 3), v_shuffle64x2(v127, v120, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v130));
    v136 = v_select32x4(v134, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v123, v120, 1, 3), v120, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v130));
    v137 = rcpps(v135);
    v138 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
    v139 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v135, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137), v136);
    v140 = rcpps(v139);
    v141 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v142 = v_select32x4(v141, v_fmuladd32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000)), v140, v_fneg32x4(v140)), v139);
    v143 = v_fmul32x4(v142, v142);
    v144 = v_fmul32x4(v143, v143);
    v145 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v144, v144), v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v143, v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v141 & ((v139 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v142)));
    v146 = v_select32x4(v_fcmp_oeq32x4(v138, v135), v_select32x4(v_fcmp_olt32x4(0, v136), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v135, v138), v_fadd32x4(v145, v_select32x4(v_fcmp_olt32x4(v136, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v145));
    v147 = v_select32x4(v134, v146, (uint128_t)(uint64_t)v_fmul32x4(v125, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    if ((int8_t)v95 > -1) {
        v148 = v_shuffle32x4(v147, 0, 4, 1, 2, 3);
    } else {
        v148 = v_shuffle32x4(v147, v146, 4, 1, 2, 3);
    }
    if (!((v95 >> 8) & 1)) {
        v148 = v_shuffle32x4(v148, 0, 0, 5, 2, 3);
    }
    if (!((v95 >> 9) & 1)) {
        v148 = v_shuffle32x4(v148, 0, 0, 1, 6, 3);
    }
    v149 = v_shuffle32x4(v148, 0, 0, 1, 2, 7);
    v150 = v_fmul32x4(v149, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v151 = (v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v152 = v_ftosi_rtz32x4(v_fadd32x4(v150, v151));
    v153 = v_sitof32x4(v152);
    v154 = v_fmuladd32x4(v153, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v149));
    v155 = v_fmul32x4(v154, v154);
    v156 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v157 = v152 & u128(0x100000001, 0x100000001);
    v158 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
    v159 = v_select32x4(v_eq32x4(v157, 0), v158, v156);
    v160 = v_select32x4(v_sub32x4(0, v157), v158, v156);
    v161 = v_select32x4(v_eq32x4(v152 & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000));
    v162 = v_select32x4(v_eq32x4(v_sub32x4(v152, v_eq32x4(v151, v151)) & u128(0x200000002, 0x200000002), 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
    v163 = v161 ^ u128(0x8000000080000000, 0x8000000080000000);
    v164 = v_shuffle32x4(v162, v161, 2, 6, 3, 7);
    v165 = v_shuffle32x4(v_shuffle32x4(v163, v162, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v166 = (uint32_t)v161;
    v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
    v168 = (uint32_t)v162;
    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    v170 = v_fmul32x4(v164, v_shuffle32x4(v161, v162, 1, 1, 5, 4));
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmul32x4(v164, v_shuffle32x4(v162, v163, 1, 1, 5, 4));
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v165, v169, v_fmul32x4(v170, v167));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_fneg32x4(v167), v165, v_fmul32x4(v170, v169));
    return;
}
