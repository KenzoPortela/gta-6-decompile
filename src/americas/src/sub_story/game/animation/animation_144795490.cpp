#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/text/text_1403dfdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_1404f7b40.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_14053f6d0.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140547b70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56050.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d9c0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/stats/stats_140f99630.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/peds/peds_141306b00.h"
#include "americas/src/sub_story/game/audio/audio_141347640.h"
#include "americas/src/sub_story/game/audio/audio_1413476d0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/task/ai_141869c60.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54d50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94e80.h"
#include "americas/src/sub_story/game/task/ai_141e269f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/physics/physics_141fc7040.h"
#include "americas/src/sub_story/game/system/system_141fc7e90.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd790.h"
#include "americas/src/sub_story/game/physics/physics_142112260.h"
#include "americas/src/sub_story/game/physics/physics_1421122c0.h"
#include "americas/src/sub_story/game/physics/physics_1421129a0.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/stats/stats_1421153a0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/animation/animation_142b7cb60.h"
#include "americas/src/sub_story/game/animation/animation_142b85740.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"
#include "americas/src/sub_story/game/animation/animation_142b88590.h"
#include "americas/src/sub_story/game/animation/animation_142b89540.h"
#include "americas/src/sub_story/game/system/system_1432392a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/peds/peds_1437fe030.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/scene/scene_1438e8c40.h"
#include "americas/src/sub_story/game/scene/scene_1438e8ca0.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/scene/scene_143cf5360.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e7e0.h"
#include "americas/src/sub_story/game/audio/audio_143d3e810.h"
#include "americas/src/sub_story/game/audio/audio_143d3e8a0.h"
#include "americas/src/sub_story/game/scene/scene_143d56d20.h"
#include "americas/src/sub_story/game/renderer/renderer_143d57c90.h"
#include "americas/src/sub_story/game/camera/camera_1440f1df0.h"
#include "americas/src/sub_story/game/scene/scene_14411b2b0.h"
#include "americas/src/sub_story/game/system/system_144554860.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_144f7c4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/network/network_14502fd00.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"
#include "americas/src/sub_story/game/peds/peds_1455cfca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c098b0.h"
#include "americas/src/sub_story/game/animation/animation_145cef940.h"

void sub_144795490(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149e48a00)));
    v1 = *(uint64_u *)&g_149e48a08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e48a08 = 0;
    return;
}

void sub_1447954d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149e48b64 = 0;
    v1 = *(uint64_u *)&g_149e48b68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e48b60 = 0;
    *(uint64_u *)&g_149e48b68 = 0;
    return;
}

int32_t sub_144795510(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_144795510_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149e496e8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144795510_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e496e0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144795510_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149e496e8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149e496e0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149e496e0 = 0;
    *(uint32_u *)&g_149e496f0 = 0;
    *(uint32_u *)&g_149e496e8 = 0;
    return 0;
}

void sub_144795590(void *a1, void *a2)
{
    uint32_t v1, v10, v12, v14, v21, v22;
    int32_t v2;
    uint64_t v3, v5, v8, v15, v17, v24;
    v256_t v4, v6, v7, v9;
    uint8_t v11;
    void *v13, *v16, *v20, *v23;
    struct s_144795590_32 *v18, *v19;
    struct s_144795590_33 *v25;

    v1 = *(uint32_u *)&g_149e496e8;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_149e496e8 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_149e496e0 = v3;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v8,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_149e496f7 = 1;
        v10 = v2;
        v11 = 0;
    } else {
        v10 = v1;
        v11 = *(uint8_t *)&g_149e496f7 == 0;
    }
    v12 = *(uint32_u *)&g_149e496f0 + 1;
    *(uint32_u *)&g_149e496f0 = v12;
    if (v12 != v10 || v11 != 0) {
        v13 = *(ptr_u *)&g_149e496e0;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (uint64_t)v14 << 3;
        v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = *(ptr_u *)&g_149e496e0;
        if (v10 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_144795590_32 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                while (v18 != NULL) {
                    v19 = (struct s_144795590_32 *)v18->f0x10_64;
                    v20 = ((char *)(v13)) + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                    v18->f0x10_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v10);
        }
        *(uint32_u *)&g_149e496e8 = v14;
        if (v16 == NULL) {
            v21 = v14;
        } else {
            sub_144d9c130(((uint64_t)(v16)));
            v21 = *(uint32_u *)&g_149e496e8;
        }
        *(ptr_u *)&g_149e496e0 = v13;
        v10 = v21;
    }
    v22 = *(uint32_u *)a1;
    v23 = ((char *)(v13)) + ((uint64_t)(v22 % v10) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_144795590_33 *)sub_144f97130(24);
    if (v25 != NULL) {
        v25->f0x0_32 = v22;
        v25->f0x8_64 = *(uint64_u *)a2;
        v25->f0x10_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    return;
}

uint64_t sub_144795760(void)
{
    *(ptr_u *)&g_149e49890 = (void *)&g_14667a138;
    return (uint64_t)&g_14667a138;
}

struct class_14667a138 *class_14667a138::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14667a138_vtbl *)((void *)&g_14667a138));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t sub_1447957a0(void)
{
    *(ptr_u *)&g_149e49868 = (void *)&g_14667a138;
    return (uint64_t)&g_14667a138;
}

uint64_t sub_1447957b0(void)
{
    *(ptr_u *)&g_149e49840 = (void *)&g_14667a138;
    return (uint64_t)&g_14667a138;
}

uint64_t sub_1447957c0(void)
{
    *(ptr_u *)&g_149e49818 = (void *)&g_14667a138;
    return (uint64_t)&g_14667a138;
}

int32_t class_146679e20::vf4(struct class_14650f810 *a2)
{
    sub_14151a2f0(a2);
    sub_14151bbe0(((struct s_1450468d0_0 *)(this->f0x8_64)), ((struct s_140013e80_0 *)(a2)), 0);
    return sub_14151a2c0(a2);
}

uint64_t class_146679e20::vf6(struct s_144795810_1 *a2)
{
    struct s_144795810_32 *v1;
    uint64_t v2;

    v1 = (struct s_144795810_32 *)a2->f0x20_64;
    v2 = sub_1404e36f0(v1->f0x10_32, 64);
    this->f0x18_8 = v2;
    if (__builtin_expect(!!((a2->f0x2b0_8 & 8) != 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437fd3d0)(v1, 64, 1)));
    }
    return   v2;
}

void class_146679e20::vf7(struct s_144795860_1 *a2)
{
    sub_1437fd3d0(((struct s_140003340_34 *)(a2->f0x20_64)), 64, this->f0x18_8); return;
}

void class_146679e20::vf9(struct s_140013e80_0 *a2)
{
    uint32_t v1, v4, v5, v6, v15, v21, v24, v31, v32;
    uint64_t v2, v3, v8, v18, v22, v23, v26, v29;
    void *v7, *v12, *v13, *v19, *v20, *v30;
    uint8_t v9, v10, v16;
    struct s_144795880_37 *v11;
    bool v14, v17;
    struct s_1404c0e60_0 *v25;
    uint128_t v27, v28;
    uint32_t local_1b2c;
    uint8_t local_1b28[32];
    uint8_t local_1b08[48];
    uint8_t local_1ad8[12];
    uint8_t local_1ac8[48];
    uint8_t local_1a98[16];
    uint8_t local_1a88[16];
    uint64_t local_1a78;
    uint8_t local_1878[64];
    uint8_t local_1838[5553];
    uint8_t local_278[548];

    __chkstk();
    if (a2->f0x60_8 != 1) {
        return;
    }
    if (a2->f0x5c_32 != 0) {
        return;
    }
    v1 = a2->f0x58_32;
    this->f0x10_32 = (v1 & 0xffffff1f) | (this->f0x10_32 & 0xe0);
    sub_14053f620(((struct s_1404b6850_0 *)(local_1878)));
    *(uint64_u *)local_278 = 1000;
    *(uint64_u *)&local_278[8] = 123;
    *(uint32_u *)&local_278[508] = 0x1ffff;
    *(uint64_u *)&local_278[512] = 0;
    *(uint64_u *)&local_278[520] = 0x100000000;
    *(uint32_u *)&local_278[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_278[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_278[536] = 0;
    }
    *(uint8_t *)&local_278[540] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    v4 = v1 & 0x40;
    if (v3 == 0) {
        *(uint32_u *)&local_278[544] = 0;
    }
    *(uint8_t *)&local_278[532] = *(uint8_t *)&local_278[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_278)), 9999999.0f);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_278)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
    v5 = *(uint32_u *)&local_278[532] | v4;
    *(uint32_u *)&local_278[532] = v5 | 0x18;
    if ((a2->f0x58_8 & 0x20) != 0) {
        *(uint32_u *)&local_278[532] = v5 | 0x98;
    }
    v6 = a2->f0x14c_32;
    if (v6 == 0) {
        sub_1404610e0(local_278, 2);
    } else {
        v7 = (void *)a2->f0x150_64;
        v8 = ((uint64_t)v6 << 5) + (uint64_t)v7;
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((struct s_144795880_37 *)(*(ptr_u *)v7));
            v12 = *(ptr_u *)(((char *)(v7)) + 8);
            if (v12 == NULL) {
                v13 = (void *)(v11->f0x10_64 + 12);
            } else {
                v13 = ((char *)(v12)) + 4;
            }
            v14 = v4 == 0;
            v15 = *(uint32_u *)(*(uint64_u *)(v11->f0x8_64 + 48) + (uint64_t)*(uint32_u *)v13 * 24);
            v16 = v15 == 0x1a5b72cc;
            v17 = v15 != 0xc647b0e0;
            if (((((uint8_t)v1 & 0xc0) != 0) & v16) == 0 && (v14 | v17) != 0) {
                v9 = v9 | (v15 == 0xc647b0e0);
                v10 = v10 | v16;
            }
            v7 = ((char *)(v7)) + 32;
        } while ((uint64_t)v7 != v8);
        if ((v10 & 1) == 0) {
            if ((v9 & 1) == 0) {
                sub_1404610e0(local_278, 2);
            } else {
                sub_1407e5920(((struct s_1407e5600_0 *)(local_278)), 0xc647b0e0);
            }
        } else {
            sub_1407e5920(((struct s_1407e5600_0 *)(local_278)), 0x1a5b72cc);
            v18 = a2->f0x8_64;
            *(ptr_u *)&local_1a88[8] = &local_1a78;
            *(uint64_u *)local_1a88 = 64;
            v19 = (void *)(v18 & 0xfffffffffffffff0);
            sub_1400f0100(a2, 0x1a5b72cc, ((struct s_140003fc0_0 *)(local_1a88)));
            *(uint128_t *)local_1b08 = 0;
            *(uint32_u *)&local_1b08[16] = 0;
            *(uint128_u *)&local_1b08[24] = 0;
            *(uint64_u *)&local_1b08[40] = 0;
            sub_140178040(((struct s_140178040_0 *)(local_1b08)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v19)), 0);
            v20 = *(ptr_u *)&local_1a88[8];
            v21 = *(uint32_u *)&local_1a88[4];
            if (v21 != 0) {
                v22 = (uint64_t)v21 << 3;
                v23 = 0;
                for (;;) {
                    *(uint64_u *)&local_1b08[40] = *(uint64_u *)(((char *)(v20)) + v23);
                    v24 = *(uint32_u *)sub_140252dd0(&g_149e482a8, ((struct s_140252dd0_1 *)(local_1b08)));
                    sub_140edeae0(((struct class_146334668 *)(local_1ac8)), ((struct s_1400016d0_33 *)(v19)));
                    sub_140252ef0(((struct class_146334668 *)(local_1ac8)), ((uint64_t)(local_1b28)), v24);
                    v25 = ((struct s_1404c0030_35 *)(*(ptr_u *)&local_1b28[8]));
                    if (v25 != NULL && *(uint64_u *)&local_1b28[16] != 0) {
                        v26 = sub_1404c0e60(v25, ((struct s_1404c0030_36 *)(*(uint64_u *)&local_1b28[24])));
                        sub_141fc6d50(((struct s_1404184a0_37 *)(local_1b28)), ((struct s_1402c5990_0 *)(local_1a98)));
                        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v28 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), 0));
                        v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
                        *(uint128_t *)local_1ac8 = v_shuffle32x4(v_fmul32x4(v28, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v29 << 64) | v29, 0, 1, -1, 4);
                        *(uint64_u *)&local_1ac8[32] = 0x3f800000;
                        *(uint64_u *)&local_1ac8[40] = 0;
                        *(uint64_u *)&local_1a98[8] = v26;
                        *(uint128_t *)&local_1ac8[16] = 0;
                        sub_14053f7f0(((struct s_1404b6850_0 *)(local_1878)), local_1ac8);
                        sub_14053f6d0(((struct s_1404b6850_0 *)(local_1878)));
                        sub_14053f670(((struct s_14053f670_0 *)(local_1838)), ((struct s_1404184a0_37 *)(local_1b28)));
                        break;
                    }
                    v23 = v23 + 8;
                    if (v22 == v23) break;
                }
                v20 = *(ptr_u *)&local_1a88[8];
            }
            *(uint32_u *)&local_1a88[4] = 0;
            if (__builtin_expect(!!((void *)&local_1a78 != v20 && v20 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v20)));
            }
        }
    }
    v30 = ((char *)((void *)a2)) + 64;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140b7d9c0(((struct s_14003be70_32 *)(v30)), ((struct s_14003be70_32 *)(&g_14ab767a0))) == 0), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_1a88, 160);
    } else {
        local_1a78 = a2->f0x50_64;
        *(uint128_t *)local_1a88 = *(uint128_u *)v30;
    }
    v31 = *(uint32_u *)local_1a88;
    sub_140019da0(*(uint32_u *)&local_1a88[4], &local_1b2c);
    v32 = local_1b2c;
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1838[5552]) != 0) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1878)));
    }
    *(uint8_t *)&local_1838[5546] = *(uint8_t *)&local_1838[5546] | 1;
    *(uint32_u *)&local_1ad8[8] = 0xffffffff;
    *(uint64_u *)&local_1838[4816] = 0x3f80000000000000;
    *(uint64_u *)&local_1838[4824] = 0;
    *(uint64_u *)&local_1838[4832] = 0;
    *(uint32_u *)&local_1838[4840] = v32;
    *(uint32_u *)&local_1838[4844] = v31;
    sub_140dd76f0(a2, ((struct s_1404b6850_0 *)(local_1878)), ((struct s_140014c20_0 *)(local_1ad8)), 0);
    a2->f0x60_8 = 0;
    *(uint64_u *)&local_278[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1878)));
    return;
}

void *class_146679e20__vf11(uint64_t a1, void *a2, struct s_144795e70_2 *a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_1455cfca0(a3->f0x8_64))) + 32) + 656);
    return a2;
}

uint64_t sub_144795ea0(struct s_144795ea0_0 *a1, struct s_144f7c4d0_1 *a2, void *a3, uint64_t a4)
{
    return sub_144f7c4d0(((struct s_140013e80_0 *)(a1->f0x8_64)), a2, a1->f0x0_32, a3, a4);
}

__regs_t sub_144795ed0(struct s_144795ed0_0 *a1)
{
    uint128_t xmm0;
    struct s_144795ed0_32 *v1;
    struct s_1440f2130_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v1 = (struct s_144795ed0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((struct s_1440f2130_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 4208)));
            if (v2 != NULL) {
                return __tailcall(sub_1440f2130(v2, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_144795f20(struct s_144795f20_0 *a1, void *a2, struct class_14667a138 *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7;
    struct s_144795f20_32 *v8;
    void *v9, *v10;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145810bd0(((struct s_1400f1680_0 *)(a1)));
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == (uint32_t)v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_141d94e80(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_144795f20_32 *)sub_144f97130(56);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v9 = ((char *)((void *)a3)) + 20;
        v8->f0x8_64 = (uint64_t)&g_14667a138;
        v10 = ((char *)((void *)v8)) + 28;
        v8->f0x10_64 = a3->f0x8_64;
        v8->f0x18_8 = a3->f0x10_8;
        sub_145105bb0(((struct s_1412cc0e0_32 *)(v10)));
        v8->f0x20_32 = (v8->f0x20_32 & 0xfffffff0) | (a3->f0x18_32 & 0xf);
        sub_145105bc0(((struct s_1412cc0e0_32 *)(v10)), ((struct s_1412cc0e0_32 *)(v9)));
        v8->f0x28_64 = a3->f0x20_64;
        v8->f0x30_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

int8_t sub_144796010(uint64_t a1, void *a2)
{
    return *(uint32_u *)a2 != 0;
}

void sub_144796020(void *a1, struct s_144796020_1 *a2, struct s_144796020_2 *a3, struct s_144796020_3 *a4, uint64_t a5)
{
    struct s_144796020_33 *v1;
    struct s_144fb4770_0 *v2;
    void *v3, *v4, *v5, *v14, *v17;
    struct s_144796020_32 *v6;
    struct s_144eca090_0 *v7;
    uint64_t v8, v9, v10, v11, v13;
    uint32_t v12, v15, v16;

    v1 = (struct s_144796020_33 *)a5;
    v2 = (struct s_144fb4770_0 *)sub_14502fd00(((void *)(a2->f0x20_64)));
    if (a3->f0x4_32 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = ((char *)((void *)a4)) + 16;
    v5 = v3;
    do {
        v6 = ((struct s_1401a0620_0 *)(*(ptr_u *)v3));
        v7 = ((struct s_140252dd0_32 *)(*(ptr_u *)a1));
        v8 = ((uint64_t)(sub_144fb4770(v2, v7, v6->f0x0_32)));
        if (v8 == 0) {
            v8 = ((uint64_t)(sub_144eca090(v7, ((struct s_144eca090_1 *)(a2->f0x8_64)), ((void *)(v6->f0x10_64)))));
            if (v8 == 0) goto continue_b18;
        }
        v9 = v1->f0x0_64;
        v10 = v1->f0x8_64;
        if (v9 == 0) {
            v11 = ((fn_t)v10)(v8);
        } else {
            v11 = ((fn_t)v10)(v9, v8);
        }
        if ((uint8_t)v11 == 0) goto continue_b18;
        v12 = a4->f0x4_32;
        if (v12 != a4->f0x0_32) {
            v13 = v12;
            v14 = (void *)a4->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            if (v15 < 65) {
                v16 = v12;
                v14 = v4;
            } else {
                v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a4->f0x4_32;
            }
            if (v16 != 0) {
                memcpy(v14, ((void *)(a4->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = (void *)a4->f0x8_64;
            if (((v17 == NULL) | (v4 == v17)) == 0) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            a4->f0x8_64 = (uint64_t)v14;
            a4->f0x0_32 = v15;
            v13 = a4->f0x4_32;
        }
        a4->f0x4_32 = v13 + 1;
        *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v5;
    continue_b18:
        v3 = ((char *)(v3)) + 32;
        v5 = ((char *)(v5)) + 32;
    } while ((uint64_t)v3 != ((uint64_t)a3->f0x4_32 << 5) + a3->f0x8_64);
    return;
}

void class_1463370e0::vf8(struct s_141d54d50_1 *a2)
{
    struct s_140b56050_0 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_268[48];
    uint8_t local_230[16];
    uint8_t local_220[512];

    v1 = ((struct s_140252dd0_32 *)(*(ptr_u *)&g_149e482d8));
    *(ptr_u *)&local_230[8] = local_220;
    *(uint64_u *)local_230 = 64;
    sub_140b56050(v1, ((struct s_140b56050_1 *)(a2)), ((struct s_140003fc0_0 *)(local_230)));
    *(uint32_u *)&local_268[16] = 0;
    *(uint128_t *)local_268 = 0;
    *(uint128_u *)&local_268[24] = 0;
    *(uint64_u *)&local_268[40] = 0;
    v2 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)*(uint64_u *)v2;
    }
    sub_1403dd990(((struct s_1403dd990_0 *)(local_268)), ((void *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)), v3);
    if (*(uint32_u *)&local_230[4] != 0) {
        v4 = 0;
        do {
            *(uint64_u *)&local_268[40] = *(uint64_u *)(*(uint64_u *)&local_230[8] + (v4 << 3));
            this->vt->vf9(this, local_268);
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)&local_230[4]);
    }
    *(uint32_u *)&local_230[4] = 0;
    v5 = *(uint64_u *)&local_230[8];
    if (__builtin_expect(!!((uint64_t)local_220 != v5 && v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    return;
}

void class_1463370e0__vf9(uint64_t a1, struct s_1412cc0e0_1 *a2)
{
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e482c8)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e482d0)), a2); return;
}

void sub_144796290(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    float v2, v4;
    uint64_t v3;
    uint8_t local_a8[24];
    uint8_t local_88[48];
    uint8_t local_58[32];

    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_88)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), a2);
    v1 = *(uint32_u *)sub_140252dd0(&g_149e482e8, ((struct s_140252dd0_1 *)(local_88)));
    if (v1 != 0) {
        if (sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_88[24]))) != 0) {
            sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_88[32])), ((struct class_146334668 *)(local_58)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_58)), ((struct class_146334660 *)(local_a8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_88))))), v1);
            if (*(uint64_u *)&local_a8[8] != 0 && *(uint64_u *)&local_a8[16] != 0) {
                if ((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_a8))) != 0) {
                    *(uint32_u *)a3 = 0;
                }
            }
        }
    }
    v2 = *(float_u *)sub_144fb42c0(&g_149e482c8, ((struct s_140252dd0_1 *)(local_88)));
    v3 = ((uint64_t)(sub_144fb42c0(&g_149e482d0, ((struct s_140252dd0_1 *)(local_88)))));
    v4 = *(float_u *)a3;
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(*(float_u *)v3, v4)));
    return;
}

void sub_1447963c0(uint64_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint8_t local_98[48];
    uint8_t local_60[24];
    uint8_t local_40[32];

    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_98)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), a2);
    if (((void * (*)(FD_ANYARGS))sub_14502fdc0)(local_98, 176)   != 0) {
        v1 = *(uint32_u *)sub_140252dd0(&g_149e482e8, ((struct s_140252dd0_1 *)(local_98)));
        if (v1 == 0) {
            sub_14502fdc0(((struct s_140252dd0_1 *)(local_98)));
            return;
        }
        if (sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[24]))) != 0) {
            sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_98[32])), ((struct class_146334668 *)(local_40)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_40)), ((struct class_146334660 *)(local_60)), ((struct s_141896810_32 *)(*(uint64_u *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_98))))), v1);
            if (*(uint64_u *)&local_60[8] != 0 && *(uint64_u *)&local_60[16] != 0) {
                *(uint8_t *)a3 = (uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_60)));
            }
        }
        sub_14502fdc0(((struct s_140252dd0_1 *)(local_98)));
    }
    return;
}

void class_1463370e0__vf6(uint64_t a1, struct s_1447964c0_1 *a2, struct s_1447964c0_2 *a3)
{
    struct s_1447964c0_32 *v1;
    float v2, v7, v14, v28, v29, v34, v35, v36;
    uint64_t v3, v4, v6, v10, v15, v16, v17, v21, v22, v23, v30, v31, v32;
    struct s_1452f6e20_2 *v5, *v18, *v24, *v33;
    struct s_1447964c0_33 *v8;
    uint8_t v9;
    struct s_1438e8ca0_3 *v11;
    uint32_t v12;
    uint128_t v13, v19, v20, v25, v26, v27;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[80];
    uint8_t local_a8[48];

    v1 = (struct s_1447964c0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (a3->f0x0_8 != 1) {
        return;
    }
    v2 = a3->f0x8_f32;
    if (v2 == 0.0f) {
        return;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    v6 = a2->f0x28_64;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v3, v5, ((void *)(v6)), v4);
    v7 = *(float_u *)sub_144fb42c0(&g_149e482d8, ((struct s_140252dd0_1 *)(local_f8)));
    if (0.0f >= v7) {
        return;
    }
    v8 = (struct s_1447964c0_33 *)sub_145057780(v1->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    *(v256_u *)&local_f8[12] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f8[44] = 0x3f8000003f800000;
    *(uint128_t *)&local_f8[64] = 0;
    *(uint64_u *)&local_f8[52] = 0;
    *(uint16_u *)&local_f8[60] = 0;
    v9 = v1->f0xfa_8;
    if (v9 != 1) {
        if ((uint8_t)(v9 - 5) <= 1) {
            sub_1402cd640(((struct class_146511430 *)(v1)), ((struct s_1402c8600_1 *)(local_f8)));
        }
    } else {
        sub_1417fd890(v1, ((struct s_1417fd890_1 *)(local_f8)));
    }
    if (sub_144db7a10(v1->f0x9c_32) != 0) {
        local_fc = 0;
        v10 = ((uint64_t)(sub_145105480(a2)));
        v11 = (struct s_1438e8ca0_3 *)sub_1438e8c40(v8->f0x1e4_32, ((void *)(v8->f0x1e8_64)), ((void *)(*(uint64_u *)v10)), &local_fc);
        v12 = local_fc;
        if (((v12 == 0) | (v11 == NULL)) == 0) {
            ((void (*)(FD_ANYARGS))sub_1438e8ca0)(((char *)((void *)v8)) + 32, v12, v1, v11, local_f8,   &v13);
            v14 = a3->f0x8_f32;
            v15 = a2->f0x0_64;
            v16 = a2->f0x8_64;
            v17 = a2->f0x28_64;
            v18 = (struct s_1452f6e20_2 *)a2->f0x20_64;
            *(uint32_u *)&local_a8[16] = 0;
            v19 = (uint128_t)as_u32(v14 / v7);
            *(uint128_t *)local_a8 = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_a8)), v15, v18, ((void *)(v17)), v16);
            v20 = v_shuffle32x4(v19, (uint128_t)*(uint32_u *)sub_144fb42c0(&g_149e482e0, ((struct s_140252dd0_1 *)(local_a8))), 0, 4, 2, 3);
            v21 = a2->f0x0_64;
            v22 = a2->f0x8_64;
            v23 = a2->f0x28_64;
            v24 = (struct s_1452f6e20_2 *)a2->f0x20_64;
            *(uint32_u *)&local_a8[16] = 0;
            *(uint128_t *)local_a8 = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            v25 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
            v26 = v_select32x4(v_fcmp_olt32x4(v20, 0), 0x3f80000000000000, v_shuffle32x4(v_fadd32x4(v25, v25), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25), 0, 5, 2, 3));
            v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
            v28 = f32_fma(-as_f32((uint32_t)v26), as_f32((uint32_t)v27), 2.0f);
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_a8)), v21, v24, ((void *)(v23)), v22);
            v29 = *(float_u *)sub_144fb42c0(&g_149e482c8, ((struct s_140252dd0_1 *)(local_a8)));
            v30 = a2->f0x0_64;
            v31 = a2->f0x8_64;
            v32 = a2->f0x28_64;
            v33 = (struct s_1452f6e20_2 *)a2->f0x20_64;
            *(uint32_u *)&local_a8[16] = 0;
            *(uint128_t *)local_a8 = 0;
            *(uint128_u *)&local_a8[24] = 0;
            *(uint64_u *)&local_a8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_a8)), v30, v33, ((void *)(v32)), v31);
            v34 = *(float_u *)sub_144fb42c0(&g_149e482d0, ((struct s_140252dd0_1 *)(local_a8)));
            v35 = as_f32((uint32_t)v13) - v28;
            *(uint32_u *)local_a8 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v35 < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v34, v35)));
            v36 = v28 + as_f32((uint32_t)v13);
            local_100 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v36 < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v34, v36)));
            sub_14524fc10(&g_149e482c8, a2, local_a8);
            sub_14524fc10(&g_149e482d0, a2, &local_100);
        }
    }
    return;
}

void class_1463370e0__vf7(uint64_t a1, struct s_144796830_1 *a2)
{
    struct s_144796830_32 *v1, *v6;
    uint64_t v2, v3, v4;
    struct s_1452f6e20_2 *v5;
    uint8_t local_48[48];

    if (sub_145105480(a2) == 0) {
        return;
    }
    v1 = (struct s_144796830_32 *)a2->f0x18_64;
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        v4 = a2->f0x28_64;
        v5 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_48)), v2, v5, ((void *)(v4)), v3);
        if (*(uint32_u *)sub_140252dd0(&g_149e482e8, ((struct s_140252dd0_1 *)(local_48))) != 0) {
            v6 = (struct s_144796830_32 *)a2->f0x18_64;
            if (v6 != NULL) {
                sub_144554b60(((struct s_144554b60_0 *)(sub_14506c3d0(v6->f0x9c_32)))); return;
            }
        }
    }
    return;
}

float sub_1447968e0(uint64_t a1, struct s_1447968e0_1 *a2)
{
    uint32_t v1, v2, v6;
    float v3, v4, v5;
    uint8_t local_b8[48];
    uint8_t local_88[24];
    uint8_t local_68[32];

    v1 = *(uint32_u *)a2->f0x0_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_b8)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), v1);
    v2 = *(uint32_u *)sub_140252dd0(&g_149e48308, ((struct s_140252dd0_1 *)(local_b8)));
    if (v2 != 0) {
        if (sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_b8[24]))) != 0) {
            sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_b8[32])), ((struct class_146334668 *)(local_68)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_68)), ((struct class_146334660 *)(local_88)), ((struct s_141896810_32 *)(*(uint64_u *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_b8))))), v2);
            if (*(uint64_u *)&local_88[8] != 0 && *(uint64_u *)&local_88[16] != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_88))) != 0), 0)) {
                    return 0.0f;
                }
            }
        }
    }
    v3 = *(float_u *)sub_144fb42c0(&g_149e482f0, ((struct s_140252dd0_1 *)(local_b8)));
    if (!(v3 > 0.0f)) {
        return 1.0f;
    }
    v4 = a2->f0x10_f32 / v3;
    v5 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
    v6 = as_u32(f32_fma(-v5, *(float_u *)sub_144fb42c0(&g_149e482f8, ((struct s_140252dd0_1 *)(local_b8))), 1.0f));
    return as_f32(v6);
}

float sub_144796a40(uint64_t a1, struct s_144796a40_1 *a2)
{
    uint32_t v1, v2, v6;
    float v3, v4, v5;
    uint8_t local_b8[48];
    uint8_t local_88[24];
    uint8_t local_68[32];

    v1 = *(uint32_u *)a2->f0x0_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_b8)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), v1);
    v2 = *(uint32_u *)sub_140252dd0(&g_149e48308, ((struct s_140252dd0_1 *)(local_b8)));
    if (v2 != 0) {
        if (sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_b8[24]))) != 0) {
            sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_b8[32])), ((struct class_146334668 *)(local_68)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_68)), ((struct class_146334660 *)(local_88)), ((struct s_141896810_32 *)(*(uint64_u *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_b8))))), v2);
            if (*(uint64_u *)&local_88[8] != 0 && *(uint64_u *)&local_88[16] != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_88))) != 0), 0)) {
                    return 0.0f;
                }
            }
        }
    }
    v3 = *(float_u *)sub_144fb42c0(&g_149e482f0, ((struct s_140252dd0_1 *)(local_b8)));
    if (!(v3 > 0.0f)) {
        return 1.0f;
    }
    v4 = a2->f0x10_f32 / v3;
    v5 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
    v6 = as_u32(f32_fma(v5, *(float_u *)sub_144fb42c0(&g_149e48300, ((struct s_140252dd0_1 *)(local_b8))), 1.0f));
    return as_f32(v6);
}

void sub_144796ba0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144796ba0_32 *v3;
    int32_t v4;
    struct s_144796ba0_33 *v5;
    struct s_144796ba0_34 *v6;
    struct s_144796ba0_35 *v7;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (struct s_144796ba0_32 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
    *(uint32_u *)a2 = 0;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xec_32;
    v5 = (struct s_144796ba0_33 *)v3->f0xf0_64;
    v6 = (struct s_144796ba0_34 *)sub_14019b370((uint32_t)v4, v5, a3);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        if (v4 < 1) {
            return;
        }
        v7 = (struct s_144796ba0_35 *)v5->f0x18_64;
    } else {
        v7 = (struct s_144796ba0_35 *)v6->f0x18_64;
    }
    if (v7 == NULL) {
        v2 = 0;
    } else {
        v2 = v7->f0x4_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t class_146337150__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144796c20_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144796c20_32 *v1;
    float v2, v8, v13, v14;
    uint64_t v3, v4, v5, v9, v10, v11;
    struct s_1452f6e20_2 *v6, *v12;
    void *v7;
    uint8_t local_88[48];

    v1 = (struct s_144796c20_32 *)sub_145105480(a4);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x10_f32;
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    v5 = a4->f0x28_64;
    v6 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    v7 = (void *)a5;
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_88)), v3, v6, ((void *)(v5)), v4);
    v8 = *(float_u *)sub_144fb42c0(&g_149e48338, ((struct s_140252dd0_1 *)(local_88)));
    v9 = a4->f0x0_64;
    v10 = a4->f0x8_64;
    v11 = a4->f0x28_64;
    v12 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_88)), v9, v12, ((void *)(v11)), v10);
    v1 = (struct s_144796c20_32 *)sub_144fb42c0(&g_149e48330, ((struct s_140252dd0_1 *)(local_88)));
    v13 = *(float_u *)v1;
    v14 = *(float_u *)v7;
    if (!(v13 > v2) || !(v14 >= v13)) {
        if (!(v8 > v2) || !(v14 >= v8)) {
            v1 = (struct s_144796c20_32 *)a6;
            *(uint8_t *)v1 = 1;
        } else {
            *(float_u *)v7 = v8;
        }
    } else {
        *(float_u *)v7 = v13;
    }
    return (uint64_t)v1;
}

void class_146337150__vf6(uint64_t a1, struct s_144796d50_1 *a2, struct s_144796d50_2 *a3)
{
    struct s_144796d50_32 *v1;
    struct s_144796d50_33 *v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v14, v15, v16, v20, v22;
    struct s_1450467f0_0 *v6, *v12, *v17;
    uint32_t v7;
    float v13, v18, v19;
    struct s_143be2d60_0 *v21;
    uint8_t local_d8[24];
    uint8_t local_b8[48];
    uint8_t local_88[12];
    uint8_t local_78[32];

    v1 = (struct s_144796d50_32 *)a2->f0x18_64;
    if (v1 == NULL || a3->f0x0_8 != 1) {
        return;
    }
    v2 = (struct s_144796d50_33 *)sub_14528a760(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x8_64;
    v4 = a2->f0x0_64;
    v5 = a2->f0x28_64;
    v6 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v4, v6, ((void *)(v5)), v3);
    v7 = *(uint32_u *)sub_140252dd0(&g_149e48340, ((struct s_140252dd0_1 *)(local_b8)));
    if (v7 == 0) {
        return;
    }
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_b8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_b8)), ((struct class_146334660 *)(local_d8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v7);
    if (*(uint64_u *)&local_d8[8] == 0 || *(uint64_u *)&local_d8[16] == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_d8))) != 0), 0)) {
        return;
    }
    v8 = sub_1406d62e0(((struct s_1404184a0_37 *)(local_d8)));
    if ((uint16_t)v8 == 0xffff) {
        return;
    }
    v9 = a2->f0x8_64;
    v10 = a2->f0x0_64;
    v11 = a2->f0x28_64;
    v12 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v10, v12, ((void *)(v11)), v9);
    v13 = *(float_u *)sub_144fb42c0(&g_149e48330, ((struct s_140252dd0_1 *)(local_b8)));
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    v16 = a2->f0x28_64;
    v17 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v14, v17, ((void *)(v16)), v15);
    v18 = *(float_u *)sub_144fb42c0(&g_149e48338, ((struct s_140252dd0_1 *)(local_b8)));
    v19 = a3->f0x8_f32;
    if (!(v13 > 0.0f) || !(v19 >= v13)) {
        if (v18 > 0.0f && v19 >= v18) {
            v20 = sub_143d3e8a0(v2->f0x14_32, ((void *)(v2->f0x18_64)), (uint16_t)v8);
            if ((int32_t)v20 >= 0) {
                if ((uint8_t)sub_143d3e7e0(v2, (uint32_t)v20) == 0) {
                    *(ptr_u *)local_b8 = local_88;
                    *(ptr_u *)&local_b8[8] = (void *)sub_144797010;
                    *(ptr_u *)local_88 = v2;
                    *(uint32_u *)&local_88[8] = v20;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
                }
            }
        }
    } else {
        v21 = (struct s_143be2d60_0 *)sub_144db7a10(v1->f0x9c_32);
        if (v21 != NULL) {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v22 = sub_1452c8460(((struct s_1404184a0_37 *)(local_d8)));
            sub_143be2d60(v21, (uint32_t)v22, 0.0, 0.0, 0, 2, ((uint64_t)(local_78)));
        }
    }
    return;
}

void sub_144797010(struct s_144797010_0 *a1)
{
    sub_143d3e810(((struct s_140c958e0_0 *)(a1->f0x0_64)), a1->f0x8_32); return;
}

int8_t sub_144797020(uint64_t a1)
{
    uint8_t v1;
    uint8_t local_38[48];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_38)), &g_14a020cb0, ((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), 0);
    v1 = *(uint8_t *)sub_14502f880(&g_149e48348, ((struct s_140252dd0_1 *)(local_38)));
    return v1;
}

void sub_144797080(struct s_144797080_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_38[48];

    v1 = ((uint64_t)(sub_14018f980(a1, (uint32_t)a2)));
    if (v1 != 0) {
        v2 = *(uint64_u *)(a1->f0x10_64 + 8);
        v3 = *(uint32_u *)*(uint64_u *)v1;
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_38[16] = 0;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0;
        sub_140178040(((struct s_140178040_0 *)(local_38)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v2 & 0xfffffffffffffff0)), v3);
        if (!(*(float_u *)sub_144fb42c0(&g_149e48390, ((struct s_140252dd0_1 *)(local_38))) > 0.0f)) {
            sub_144fb42c0(&g_149e48350, ((struct s_140252dd0_1 *)(local_38)));
        }
    }
    return;
}

void sub_144797120(struct s_144797120_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_38[48];

    v1 = ((uint64_t)(sub_14018f980(a1, (uint32_t)a2)));
    if (v1 != 0) {
        v2 = *(uint64_u *)(a1->f0x10_64 + 8);
        v3 = *(uint32_u *)*(uint64_u *)v1;
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_38[16] = 0;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0;
        sub_140178040(((struct s_140178040_0 *)(local_38)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v2 & 0xfffffffffffffff0)), v3);
        if (0.0f >= *(float_u *)sub_144fb42c0(&g_149e48390, ((struct s_140252dd0_1 *)(local_38)))) {
            sub_144fb42c0(&g_149e48350, ((struct s_140252dd0_1 *)(local_38)));
        }
    }
    return;
}

void sub_1447971c0(struct s_1447971c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_38[48];

    v1 = ((uint64_t)(sub_14018f980(a1, (uint32_t)a2)));
    if (v1 != 0) {
        v2 = *(uint64_u *)(a1->f0x10_64 + 8);
        v3 = *(uint32_u *)*(uint64_u *)v1;
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_38[16] = 0;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0;
        sub_140178040(((struct s_140178040_0 *)(local_38)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v2 & 0xfffffffffffffff0)), v3);
        sub_144fb42c0(&g_149e48350, ((struct s_140252dd0_1 *)(local_38)));
    }
    return;
}

void class_146337230::vf6(struct s_1402529b0_3 *a2, struct s_141a52150_2 *a3)
{
    struct s_144797240_33 *v1;
    float v2, v23, v29, v30, v31, v32, v45, v50, v51, v53, v60;
    bool v3;
    uint64_t v4, v5, v7, v10, v19, v20, v21, v24, v25, v26, v28, v34, v35, v36, v41, v43, v46, v54, v55,
        v56, v58, v59;
    struct s_140dd76f0_0 *v6, *v22, *v27, *v57, *v61;
    int32_t v8, v12, v15;
    struct s_144797240_34 *v9;
    struct s_144797240_35 *v11;
    struct s_14382f050_0 *v13, *v47, *v52;
    int32_t v14;
    void *v16, *v17;
    struct s_144797990_0 *v18;
    uint8_t v33, v37, v42, v48, v49;
    struct s_144797240_36 *v38;
    struct s_144797240_37 *v39, *v40;
    struct s_143d33040_0 *v44;
    uint32_t local_1934;
    uint8_t local_1930[8];
    uint64_t local_1928;
    uint64_t local_1920;
    uint8_t local_1918[24];
    uint8_t local_18f8[12];
    uint8_t local_18e8[32];
    uint8_t local_18c8[48];
    uint8_t local_2c8[548];

    __chkstk();
    v1 = (struct s_144797240_33 *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a3->f0x0_8 != 1) {
        return;
    }
    v2 = a3->f0x8_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    v6 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    v7 = a2->f0x28_64;
    *(uint128_t *)local_18c8 = 0;
    *(uint32_u *)&local_18c8[16] = 0;
    *(uint128_u *)&local_18c8[24] = 0;
    *(uint64_u *)&local_18c8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_18c8)), v4, v6, ((void *)(v7)), v5);
    v8 = *(uint32_u *)sub_140252dd0(&g_149e48378, ((struct s_140252dd0_1 *)(local_18c8)));
    if (v8 == 0) {
        return;
    }
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_18c8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_18c8)), ((struct class_146334660 *)(local_1918)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v8);
    if (*(uint64_u *)&local_1918[8] == 0 || *(uint64_u *)&local_1918[16] == 0) {
        return;
    }
    v9 = (struct s_144797240_34 *)sub_144ebbf10(v1->f0x9c_32);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = sub_1406d62e0(((struct s_1404184a0_37 *)(local_1918)));
    if ((uint16_t)v10 == 0xffff) {
        return;
    }
    v11 = (struct s_144797240_35 *)sub_144e25990(v1->f0x9c_32);
    v12 = v9->f0x2c4_32;
    v13 = (struct s_14382f050_0 *)v9->f0x2c8_64;
    local_1928 = v11->f0x18_64;
    v14 = (uint32_t)sub_143cf5360(v12, v13, (uint16_t)v10);
    local_1934 = v14;
    if (v14 < 0) {
        return;
    }
    v15 = a3->f0x1c_32;
    *(uint64_u *)local_1930 = v15;
    v16 = ((char *)((void *)a3)) + (uint64_t)(v15 - 1) * 120;
    v17 = ((char *)(v16)) + 32;
    if (v15 != 0) {
        v18 = ((struct s_144797990_0 *)(*(ptr_u *)(((char *)(v16)) + 88)));
        sub_144797990(((struct s_144797990_0 *)(v18 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v16)) + 144) & 1) != 0 ? (uint64_t)v18 : (uint64_t)&g_14a9b1b90))), a2, (uint16_t)v10);
    }
    v19 = a2->f0x0_64;
    v20 = a2->f0x8_64;
    v21 = a2->f0x28_64;
    v22 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    local_1920 = (uint64_t)v17;
    *(uint32_u *)&local_18c8[16] = 0;
    *(uint128_t *)local_18c8 = 0;
    *(uint128_u *)&local_18c8[24] = 0;
    *(uint64_u *)&local_18c8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_18c8)), v19, v22, ((void *)(v21)), v20);
    v23 = *(float_u *)sub_144fb42c0(&g_149e48350, ((struct s_140252dd0_1 *)(local_18c8)));
    v24 = a2->f0x0_64;
    v25 = a2->f0x8_64;
    v26 = a2->f0x28_64;
    v27 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_18c8[16] = 0;
    *(uint128_t *)local_18c8 = 0;
    *(uint128_u *)&local_18c8[24] = 0;
    *(uint64_u *)&local_18c8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_18c8)), v24, v27, ((void *)(v26)), v25);
    v28 = ((uint64_t)(sub_144fb42c0(&g_149e48390, ((struct s_140252dd0_1 *)(local_18c8)))));
    if (__builtin_expect(!!(!(v23 > 0.0f)), 1)) {
        return;
    }
    v29 = a3->f0x4_f32;
    if (v29 >= v23) {
        return;
    }
    v30 = *(float_u *)v28;
    v31 = a3->f0x8_f32;
    if (v31 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), (uint128_t)as_u32(v30), (uint128_t)as_u32(v23)))) {
        v32 = v31 - v29;
        if (*(uint32_u *)local_1930 == 0) {
            v33 = v1->f0xfa_8;
            *(uint64_u *)local_1930 = 0xffff00000000;
            if ((uint8_t)(v33 - 5) > 1) {
                v34 = 0xffff000000000000;
                v35 = 0;
                v36 = local_1928;
                goto L_b29;
            }
            v37 = 1;
            v34 = 0xffff000000000000;
            v35 = 0;
        } else {
            v38 = (struct s_144797240_36 *)local_1920;
            v39 = (struct s_144797240_37 *)v38->f0x38_64;
            v40 = (struct s_144797240_37 *)(v39 == NULL ? (uint64_t)&g_14a9b1b90 : ((v38->f0x70_8 & 1) != 0 ? (uint64_t)v39 : (uint64_t)&g_14a9b1b90));
            v41 = sub_1452c83d0(v40->f0x15f0_8);
            if ((uint8_t)v41 == 0) {
                *(uint64_u *)local_1930 = 0xffff00000000;
                v34 = 0xffff000000000000;
                v35 = 0;
            } else {
                v42 = v40->f0x15e8_8;
                if (__builtin_expect(!!(v42 != 2), 1)) {
                    v41 = (v41 & 0xffffffffffffff00) | v42;
                    *(uint64_u *)local_1930 = 0xffff00000000;
                    v34 = 0xffff000000000000;
                    v35 = 0;
                } else {
                    v41 = v40->f0x30_64;
                    *(uint64_u *)local_1930 = v41 & 0xffff00000000;
                    v34 = v41 & 0xffff000000000000;
                    v35 = (uint32_t)v41;
                }
            }
            if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
                v36 = local_1928;
                goto L_b29;
            }
            v37 = v40->f0x180c_32 != 11;
        }
        *(uint8_t *)local_18c8 = v37;
        sub_1412cc170(&g_149e483a8, a2, local_18c8);
        v36 = local_1928;
    L_b29:
        v43 = v34 | *(uint64_u *)local_1930;
        *(ptr_u *)local_18c8 = v1;
        *(uint64_u *)&local_18c8[8] = v36;
        *(uint16_u *)&local_18c8[16] = v10;
        *(ptr_u *)local_18e8 = local_18c8;
        *(ptr_u *)&local_18e8[8] = (void *)sub_144797c90;
        *(ptr_u *)&local_18e8[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_18e8[24] = (void *)sub_140004380;
        *(uint64_u *)&local_18c8[24] = v43 | v35;
        *(float_u *)&local_18c8[32] = v32;
        *(float_u *)&local_18c8[36] = v31;
        *(float_u *)&local_18c8[40] = v30;
        *(float_u *)&local_18c8[44] = v23;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_18e8)));
    }
    if (v1->f0xfa_8 == 5) {
        v44 = (struct s_143d33040_0 *)sub_145299740(v1->f0x9c_32);
        if (v44 != NULL) {
            v45 = a3->f0x4_f32;
            v47 = (struct s_14382f050_0 *)v9->f0x2c8_64;
            v46 = (uint64_t)local_1934 * 1344;
            v48 = *(uint8_t *)(((char *)((void *)v47)) + v46 + 53);
            v49 = v48;
            if (v48 != 1) {
                v50 = v45;
            } else {
                v51 = v23 * 0.5f;
                if (!(v31 >= v51) || !(v51 > v45)) {
                    v50 = v45;
                } else {
                    sub_143d33040(v44, 1);
                    v52 = (struct s_14382f050_0 *)v9->f0x2c8_64;
                    v49 = *(uint8_t *)(((char *)((void *)v52)) + v46 + 53);
                    v50 = a3->f0x4_f32;
                }
            }
            if ((v49 & 1) != 0 && v31 >= v23 && v23 > v50 && v1->f0xfa_8 == 5) {
                sub_143d33040(v44, 4);
            }
        }
    }
    if (!(as_f32((uint32_t)sub_145057030(v9, local_1934)) > 0.7f)) {
        v53 = 0.0f;
    } else {
        v54 = a2->f0x8_64;
        v55 = a2->f0x0_64;
        v56 = a2->f0x28_64;
        v57 = (struct s_140dd76f0_0 *)a2->f0x20_64;
        *(uint128_t *)local_18c8 = 0;
        *(uint32_u *)&local_18c8[16] = 0;
        *(uint128_u *)&local_18c8[24] = 0;
        *(uint64_u *)&local_18c8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_18c8)), v55, v57, ((void *)(v56)), v54);
        v53 = *(float_u *)sub_144fb42c0(&g_149e48398, ((struct s_140252dd0_1 *)(local_18c8)));
    }
    if (!(v30 > 0.0f) || !(v23 > v31)) {
        return;
    }
    if (!(v53 >= 0.0f)) {
        return;
    }
    if (!(v31 >= v30)) {
        if ((uint8_t)sub_145056820(v9, local_1934) == 0) {
            return;
        }
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_18c8)));
    *(uint64_u *)local_2c8 = 1000;
    *(uint64_u *)&local_2c8[8] = 123;
    *(uint32_u *)&local_2c8[508] = 0x1ffff;
    *(uint64_u *)&local_2c8[512] = 0;
    *(uint64_u *)&local_2c8[520] = 0x100000000;
    *(uint32_u *)&local_2c8[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v59 = *(uint64_u *)v58;
    if (v59 == 0) {
        *(uint32_u *)&local_2c8[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v59 = *(uint64_u *)v58;
    }
    if (v59 == 0) {
        *(uint32_u *)&local_2c8[536] = 0;
    }
    *(uint8_t *)&local_2c8[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = *(uint64_u *)v58;
    }
    if (v59 == 0) {
        *(uint32_u *)&local_2c8[544] = 0;
    }
    v60 = v53 * *(float_u *)&g_14abbef4c;
    *(uint8_t *)&local_2c8[532] = *(uint8_t *)&local_2c8[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_2c8)), v60);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_2c8)), v1);
    sub_14053f650(((struct s_14053f610_0 *)(local_2c8)), ((void *)(*(uint64_u *)sub_145105480(a2))));
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_2c8)), 0);
    v61 = (struct s_140dd76f0_0 *)a2->f0x20_64;
    *(uint32_u *)&local_18f8[8] = 0xffffffff;
    sub_140dd76f0(v61, ((struct s_1404b6850_0 *)(local_18c8)), ((struct s_140014c20_0 *)(local_18f8)), 0);
    *(uint64_u *)&local_2c8[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_18c8)));
    return;
}

void sub_144797990(struct s_144797990_0 *a1, struct s_144797990_1 *a2, uint16_t a3)
{
    struct s_144797990_33 *v1;
    struct s_144797990_34 *v2;
    uint64_t v3, v4, v5, v8, v13, v15, v16;
    struct s_144797990_35 *v6, *v12;
    float v7, v14, v17, v18;
    struct s_144797990_36 *v9;
    struct s_144797990_37 *v10;
    uint32_t v11;
    uint8_t local_1898[12];
    uint8_t local_1888[48];
    uint8_t local_288[548];

    __chkstk();
    v1 = (struct s_144797990_33 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_144797990_34 *)sub_144ebbf10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x8_64;
    v4 = a2->f0x0_64;
    v5 = a2->f0x28_64;
    v6 = (struct s_144797990_35 *)a2->f0x20_64;
    *(uint128_t *)local_1888 = 0;
    *(uint32_u *)&local_1888[16] = 0;
    *(uint128_u *)&local_1888[24] = 0;
    *(uint64_u *)&local_1888[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1888)), v4, v6, ((void *)(v5)), v3);
    v7 = *(float_u *)sub_144fb42c0(&g_149e48370, ((struct s_140252dd0_1 *)(local_1888)));
    if (0.0f >= v7) {
        return;
    }
    if ((a1->f0x180c_32 | 2) != 11) {
        return;
    }
    v8 = sub_143cf5360(v2->f0x2c4_32, ((struct class_1465468e0 *)(v2->f0x2c8_64)), a3);
    if ((int32_t)v8 < 0) {
        return;
    }
    v9 = (struct s_144797990_36 *)sub_145057230(v2, (uint32_t)v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144797990_37 *)v9->f0x18_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x4_32;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_144797990_35 *)a2->f0x20_64;
    v13 = ((uint64_t)(sub_1414498f0(v12->f0x14c_32, ((void *)(v12->f0x150_64)), v11)));
    if (v13 == 0) {
        return;
    }
    v14 = a1->f0x1800_f32;
    sub_14053f620(((struct s_1404b6850_0 *)(local_1888)));
    *(uint64_u *)local_288 = 1000;
    *(uint64_u *)&local_288[8] = 123;
    *(uint32_u *)&local_288[508] = 0x1ffff;
    *(uint64_u *)&local_288[512] = 0;
    *(uint64_u *)&local_288[520] = 0x100000000;
    *(uint32_u *)&local_288[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v16 = *(uint64_u *)v15;
    if (v16 == 0) {
        *(uint32_u *)&local_288[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v16 = *(uint64_u *)v15;
    }
    if (__builtin_expect(!!(v16 == 0), 0)) {
        *(uint32_u *)&local_288[536] = 0;
    }
    *(uint8_t *)&local_288[540] = 0;
    v17 = f32_max_x86(v14, 0.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = *(uint64_u *)v15;
    }
    v18 = v17 * v7;
    if (v16 == 0) {
        *(uint32_u *)&local_288[544] = 0;
    }
    *(uint8_t *)&local_288[532] = *(uint8_t *)&local_288[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_288)), v18);
    sub_14053f610(((struct s_14053f610_0 *)(local_288)), 9);
    sub_14053f650(((struct s_14053f610_0 *)(local_288)), ((void *)(*(uint64_u *)v13)));
    *(uint32_u *)&local_1898[8] = 0xffffffff;
    sub_140dd7330(v1, ((struct s_1404b6850_0 *)(local_1888)), ((struct s_140014c20_0 *)(local_1898)), 0, 0);
    *(uint64_u *)&local_288[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1888)));
    return;
}

void sub_144797c90(struct s_144797c90_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144797c90_33 *v1;
    uint16_t v2, v12;
    uint32_t v3, v4, v6;
    uint128_t v5;
    void *v7;
    uint64_t v8, v9, v11;
    uint8_t v10;

    v1 = (struct s_144797c90_33 *)sub_144ebbf10(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = a1->f0x10_16;
    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(a1->f0x8_64 + 368))), v2) == 0) {
        v3 = a1->f0x2c_32;
        v4 = a1->f0x28_32;
        v5 = a1->f0x20_32;
        v6 = a1->f0x24_32;
        v7 = ((char *)((void *)a1)) + 24;
        v8 = sub_143cf5360(v1->f0x2c4_32, ((struct class_1465468e0 *)(v1->f0x2c8_64)), v2);
        v9 = sub_143d57c90(v1, (uint32_t)v8, v7, v5, v6, v4, v3);
        v10 = a1->f0x24_f32 >= a1->f0x2c_f32;
        v11 = (__clobbered_r8 & 0xffffffffffffff00) | v10;
        if ((((uint8_t)v9 | v10) & 1) == 0) {
            return;
        }
        v12 = a1->f0x10_16;
    } else {
        v12 = v2;
        v11 = (a3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x24_f32 >= a1->f0x2c_f32);
    }
    sub_143d56d20(v1, v12, v11); return;
}

uint64_t class_146336dd0__vf5(uint64_t a1, struct s_144797db0_1 *a2, struct s_144797db0_2 *a3, struct s_144797db0_3 *a4, uint64_t a5)
{
    int64_t rbp;
    struct s_144797db0_35 *v1;
    uint8_t v2, v3, v12, v13, v25, v54;
    uint64_t v4, v7, v8, v11, v18, v23, v31, v38, v39, v40, v42, v45, v46, v47, v49, v50, v51, v52, v55,
        v61, v62, v63, v65, v70, v71, v72, v79, v80, v81, v83, v87, v88;
    uint32_t v5, v22, v29, v30, v34, v35, v36, v77;
    struct s_144797db0_38 *v6;
    void *v9, *v14;
    uint16_t v10;
    struct s_144797db0_39 *v15;
    float v16, v19, v26, v27, v28, v37, v43, v44, v56, v58, v59, v60, v66, v67, v68, v69, v74, v75, v78,
        v84, v85, v86;
    struct s_144797db0_40 *v17;
    struct s_144797db0_42 *v20;
    bool v21;
    struct s_144797db0_49 *v24;
    struct s_144797db0_43 *v32;
    struct s_144797db0_44 *v33;
    struct s_144797db0_36 *v41, *v48, *v53, *v64, *v73, *v82;
    struct s_144797db0_46 *v57;
    uint128_t v76;
    uint8_t local_b9;
    uint8_t local_b8[48];
    uint8_t local_88[32];

    v1 = (struct s_144797db0_35 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(a4->f0x18_64 + 156)))) + 24) + 368))));
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_88)));
        v4 = ((uint64_t)(sub_145105480(a4)));
        sub_14006e940(*(uint64_u *)&local_88[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_88[24])), ((struct class_146334660 *)(local_b8)), ((struct s_14061c510_32 *)(*(uint64_u *)v4)), 0);
        v2 = *(uint8_t *)(*(uint64_u *)&local_b8[8] + 117);
        sub_141fc6d50(((struct s_1404184a0_37 *)(local_b8)), ((struct s_1402c5990_0 *)(local_88)));
        v5 = *(uint32_u *)local_88;
        v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v7 = ((uint64_t)v6 & 0xffffffffffff0000) | 0xffff;
        v8 = v6->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v8 + 8) == (uint16_t)(v5 >> 16)) {
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                v10 = *(uint16_u *)&local_88[4];
                if (v10 == 0xfffe) {
                    v7 = ((uint64_t)v6 & 0xffffffffffff0000) | 0xfffe;
                } else {
                    v7 = (uint32_t)sub_1403dc2f0(v9, v10);
                }
            }
        }
        v11 = sub_1447f2db0(v1, v7);
        if ((uint32_t)v11 == 0xffff) {
            v3 = 0;
        } else if ((uint32_t)v11 == v1->f0x98_16) {
            v3 = 0;
        } else {
            rbp = (uint32_t)v11;
            if ((uint8_t)sub_140615870(v1, (uint32_t)v11) != 0) {
                v3 = 1;
            } else {
                v3 = (uint8_t)sub_14048f6d0(v1->f0x12c_32, ((void *)(v1->f0x130_64)), (uint32_t)v11);
            }
        }
    }
    v12 = a2->f0x15f0_8;
    v13 = v12;
    v14 = (void *)a5;
    if ((uint8_t)sub_1452c83d0(v12) != 0 && (a2->f0x15ea_8 & 0x10) != 0 && 1.0f >= *(float_u *)v14) {
        v15 = ((struct s_141896810_32 *)(*(ptr_u *)sub_145105480(a4)));
        *(ptr_u *)local_88 = &local_b9;
        *(ptr_u *)&local_88[8] = ((char *)((void *)a2)) + 5576;
        *(ptr_u *)local_b8 = local_88;
        local_b9 = 0;
        *(ptr_u *)&local_b8[8] = (void *)sub_142b85b80;
        *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_141896c30(((struct s_14024a9a0_32 *)(v15->f0x8_64)), ((struct s_14061c510_35 *)(v15->f0x10_64)), v15->f0x1c_32, ((struct s_140007b80_0 *)(local_b8)));
        if (local_b9 != 0) {
            v16 = *(float_u *)v14;
            v17 = (struct s_144797db0_40 *)sub_145105480(a4);
            v18 = v17->f0x8_64;
            if (v18 == 0) {
                v18 = *(uint64_u *)(v17->f0x0_64 + 16) + 8;
            }
            v19 = *(float_u *)v18;
            v20 = (struct s_144797db0_42 *)sub_145105480(a4);
            *(float_u *)v14 = f32_max_x86(f32_fma(v19, v16, -v20->f0x10_f32), 0.0f);
            a3->f0x1_8 = a3->f0x1_8 | 8;
            return (uint64_t)v20;
        }
        v13 = a2->f0x15f0_8;
    }
    v20 = (struct s_144797db0_42 *)sub_1452c83d0(v13);
    v21 = (uint8_t)(uint64_t)v20 == 0;
    if (__builtin_expect(!!(!v21 && (a2->f0x15ea_8 & 8) != 0), 0)) {
        if (!(a2->f0x15b0_f32 > 0.0f)) {
            v22 = a2->f0x15a0_32;
            v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v23 + 8) == (uint16_t)(v22 >> 16)), 0)) {
                v24 = ((struct s_14019bd50_35 *)(*(ptr_u *)v23));
                if (v24 != NULL) {
                    v25 = v24->f0x155_8;
                    if (v25 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v25 & 0x1f)) & 1)) {
                        v26 = *(float_u *)v14;
                        goto L_b75;
                    }
                }
            }
            v26 = *(float_u *)v14;
            if (v3 != 0) {
                *(float_u *)v14 = v26 * 0.01f;
                return (uint64_t)v20;
            }
        L_b75:
            if (v26 > 0.8f) {
                v27 = f32_fma(v26, 0.006702413f, -0.0053619305f);
                *(float_u *)v14 = as_f32((uint32_t)v_select32x4(insert128(0x3bdb9fea, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x4060000040600000, 0x4060000040600000), insert128(0xc0200000, as_u32(f32_fma(f32_min_x86(1.0f, v27), -2.5f, 3.5f)), 0, 32))) * v26;
            }
        }
    }
    v28 = *(float_u *)v14;
    v29 = a2->f0x180c_32;
    if (__builtin_expect(!!(((v29 == 9) & (0.8f > v28)) == 1), 1)) {
        *(uint32_u *)v14 = 0;
        return (uint64_t)v20;
    }
    v30 = a2->f0x17fc_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v32 == NULL) {
            v33 = NULL;
        } else {
            v34 = v32->f0x30_32;
            v35 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
            v33 = (struct s_144797db0_44 *)((((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64 : 0);
        }
    } else {
        v33 = NULL;
    }
    if (__builtin_expect(!!(v21 || v33 == NULL || (a2->f0x15ea_8 & 8) == 0 || v33->f0x30_8 != 3), 0)) {
        v36 = v29;
        v37 = v28;
    } else {
        v38 = a4->f0x0_64;
        v39 = a4->f0x8_64;
        v40 = a4->f0x28_64;
        v41 = (struct s_144797db0_36 *)a4->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v38, v41, ((void *)(v40)), v39);
        v42 = ((uint64_t)(sub_144fb42c0(&g_149e483d8, ((struct s_140252dd0_1 *)(local_b8)))));
        v43 = *(float_u *)v14 * *(float_u *)v42;
        *(float_u *)v14 = v43;
        v36 = a2->f0x180c_32;
        v37 = v43;
    }
    v44 = f32_fma(*(float_u *)(a4->f0x20_64 + 104), 0.5f, 1.0f) * v37;
    *(float_u *)v14 = v44;
    if (__builtin_expect(!!((uint8_t)sub_140dbc1b0(v36, 0) == 0), 0)) {
        if (v36 == 2) {
            v45 = a4->f0x0_64;
            v46 = a4->f0x8_64;
            v47 = a4->f0x28_64;
            v48 = (struct s_144797db0_36 *)a4->f0x20_64;
            *(uint32_u *)&local_b8[16] = 0;
            *(uint128_t *)local_b8 = 0;
            *(uint128_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v45, v48, ((void *)(v47)), v46);
            v49 = ((uint64_t)(sub_14502f880(&g_149e483d0, ((struct s_140252dd0_1 *)(local_b8)))));
            v50 = a4->f0x8_64;
            v51 = a4->f0x0_64;
            v52 = a4->f0x28_64;
            v53 = (struct s_144797db0_36 *)a4->f0x20_64;
            v54 = *(uint8_t *)v49;
            *(uint32_u *)&local_b8[16] = 0;
            *(uint128_t *)local_b8 = 0;
            *(uint128_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v51, v53, ((void *)(v52)), v50);
            v55 = ((uint64_t)(sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_b8)))));
            if (v54 == 0) {
                v56 = *(float_u *)v55;
                if (v56 >= 0.0f) {
                    v57 = (struct s_144797db0_46 *)sub_145105480(a4);
                    if (*(float_u *)v14 + v57->f0x10_f32 >= v56) {
                        v58 = v56 + -1.0f;
                        v59 = f32_max_x86(0.0f, v58 - *(float_u *)(((char *)(sub_145105480(a4))) + 16));
                        *(float_u *)v14 = v59;
                    }
                }
            }
        } else if (v36 == 8) {
            v60 = v44 * *(float_u *)(g_146180ba0 + ((uint64_t)((*(uint8_t *)(a4->f0x20_64 + 16) & 1) == 0) << 2));
            *(float_u *)v14 = v60;
        }
    } else {
        v61 = a4->f0x0_64;
        v62 = a4->f0x8_64;
        v63 = a4->f0x28_64;
        v64 = (struct s_144797db0_36 *)a4->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v61, v64, ((void *)(v63)), v62);
        v65 = ((uint64_t)(sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_b8)))));
        v66 = *(float_u *)v14;
        if (15.0f > v66) {
            v67 = *(float_u *)v65;
            if (v67 >= 0.0f) {
                if (v66 + *(float_u *)(((char *)(sub_145105480(a4))) + 16) >= v67) {
                    v66 = 0.0f;
                }
            }
        }
        if (v3 != 0) {
            v68 = 0.1f;
        } else {
            v68 = 0.7f;
        }
        v69 = v66 * v68;
        *(float_u *)v14 = v69;
    }
    v70 = a4->f0x0_64;
    v71 = a4->f0x8_64;
    v72 = a4->f0x28_64;
    v73 = (struct s_144797db0_36 *)a4->f0x20_64;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v70, v73, ((void *)(v72)), v71);
    v74 = *(float_u *)sub_144fb42c0(&g_149e483c8, ((struct s_140252dd0_1 *)(local_b8)));
    v75 = *(float_u *)v14;
    if (v3 == 0 || v2 == 0) {
        v76 = (uint128_t)as_u32(v75);
    } else {
        v77 = a2->f0x180c_32;
        if ((uint8_t)sub_140dbc1b0(v77, 0) == 0) {
            v76 = (uint128_t)as_u32(v75);
        } else {
            v76 = (uint128_t)as_u32(v75 * 400.0f);
        }
        if (v77 == 2) {
            v76 = insert128(v76, as_u32(as_f32((uint32_t)v76) * 12.0f), 0, 32);
        }
    }
    v20 = (struct s_144797db0_42 *)sub_1452c83d0(a2->f0x15f0_8);
    if ((uint8_t)(uint64_t)v20 == 0) {
        return (uint64_t)v20;
    }
    v20 = a2->f0x15e8_8 == 2 ? (struct s_144797db0_42 *)a2 : NULL;
    if (a2->f0x15e9_8 != 2) {
        return (uint64_t)v20;
    }
    if (!(v74 > as_f32((uint32_t)v76))) {
        return (uint64_t)v20;
    }
    if (v20 == NULL || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v20)) + 32))) & 7) != 0) {
        if (a2->f0x44_32 == 1) {
            if ((uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(((char *)((void *)a2)) + 72))) == 0) {
                v78 = 1.0f;
                goto L_b61;
            }
        }
        v79 = a4->f0x0_64;
        v80 = a4->f0x8_64;
        v81 = a4->f0x28_64;
        v82 = (struct s_144797db0_36 *)a4->f0x20_64;
        *(uint128_t *)local_b8 = 0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_b8)), v79, v82, ((void *)(v81)), v80);
        v83 = ((uint64_t)(sub_144fb42c0(&g_149e483c0, ((struct s_140252dd0_1 *)(local_b8)))));
        v84 = as_f32((uint32_t)v76) / v74;
        v85 = *(float_u *)v83;
        v86 = as_f32((uint32_t)(~insert128(v76, (uint32_t)-(int32_t)(v84 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v84)), 0, 32)));
        v78 = f32_fma(1.0f - v85, v86, v85);
    } else {
        v78 = 1.0f;
    }
L_b61:
    v87 = *(uint64_u *)&g_146df5b88;
    v20 = (struct s_144797db0_42 *)(v87 >> 32);
    v88 = (uint64_t)(uint32_t)v87 * 0x5cdcfaa7 + (uint64_t)v20;
    *(uint64_u *)&g_146df5b88 = v88;
    if (!((float)(int32_t)((uint32_t)v88 & 0x7fff) * 3.051851e-5f > v78)) {
        return (uint64_t)v20;
    }
    *(uint32_u *)v14 = 0;
    return (uint64_t)v20;
}

void class_1463372a0__vf6(uint64_t a1, struct s_1447985c0_1 *a2, struct s_1447985c0_2 *a3)
{
    struct s_1447985c0_33 *v1;
    struct s_1447985c0_34 *v2;
    struct s_1447985c0_35 *v3;
    struct s_1447985c0_36 *v4;
    uint64_t v5, v6, v7, v13, v14, v25, v26, v27, v63, v64, v65, v75, v77, v81, v82;
    struct s_1452f6e20_2 *v8, *v28, *v66;
    struct s_1447985c0_37 *v9, *v31;
    uint8_t v10;
    float v11, v36, v67, v73, v74;
    struct s_1447985c0_38 *v12;
    void *v15, *v30, *v32;
    uint32_t v16, v19, v20, v23, v29, v38, v60, v76;
    struct s_140332520_0 *v17;
    struct s_1447985c0_40 *v18;
    uint128_t v21, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v69, v70, v71, v72, v80;
    struct s_1447985c0_43 *v22;
    struct s_1447985c0_47 *v24;
    struct s_1447985c0_48 *v33, *v34, *v37;
    struct s_1447985c0_51 *v61;
    struct s_1447985c0_52 *v62;
    struct s_145bc3410_1 *v68;
    struct s_1447985c0_49 *v78, *v79;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[60];
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a3->f0x0_8 != 1), 0)) {
        return;
    }
    v1 = (struct s_1447985c0_33 *)sub_145105480(a2);
    v2 = (struct s_1447985c0_34 *)v1->f0x0_64;
    v3 = (struct s_1447985c0_35 *)v1->f0x8_64;
    v4 = (struct s_1447985c0_36 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_1447985c0_35 *)(v2->f0x10_64 + 8);
    }
    if (*(uint32_u *)(v4->f0x30_64 + (uint64_t)v3->f0x4_32 * 24) != 0xa5a63b67) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = a2->f0x28_64;
    v8 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    v9 = (struct s_1447985c0_37 *)a2->f0x18_64;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint128_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_128)), v5, v8, ((void *)(v7)), v6);
    v10 = *(uint8_t *)sub_14502f880(&g_149e48438, ((struct s_140252dd0_1 *)(local_128)));
    local_138 = (uint64_t)v9;
    if (v10 == 1) {
        v11 = a3->f0x8_f32;
        v12 = (struct s_1447985c0_38 *)sub_145105480(a2);
        v13 = v12->f0x8_64;
        if (v13 == 0) {
            v13 = *(uint64_u *)(v12->f0x0_64 + 16) + 8;
        }
        if (v11 >= *(float_u *)v13) {
            sub_142b88590(v9);
            v14 = sub_144eb3780(v9->f0x9c_32);
            if (v14 != 0) {
                v15 = (void *)(v14 + 64);
                local_130 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
                v16 = 0;
                do {
                    v17 = (struct s_140332520_0 *)sub_144db6390(v15, v16);
                    if (v17 == NULL) goto continue_b20;
                    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v19 = (uint32_t)(((uint64_t)v17 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                    *(ptr_u *)local_128 = local_d8;
                    *(ptr_u *)&local_128[8] = (void *)sub_144798df0;
                    *(uint32_u *)local_d8 = (v20 & 0xfffe0000) | v19;
                    *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v21 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_128[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_128[32] = v21;
                    *(ptr_u *)local_128 = local_128;
                    *(uint32_u *)&local_128[8] = 23;
                    *(uint32_u *)&local_128[24] = 0;
                    *(uint8_t *)&local_128[28] = 0;
                    *(uint32_u *)&local_128[56] = 0;
                    *(uint64_u *)&local_128[16] = 0xffffffff00000000;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_128)));
                    if ((uint8_t)sub_140332520(v17, ((struct s_1403315c0_1 *)(local_128))) == 0) goto continue_b20;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v22 = ((struct s_140065f80_16 *)(*(ptr_u *)local_130));
                    if (v22 == NULL) {
                        v23 = 4;
                    } else {
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                            sub_1455db994();
                            v22 = ((struct s_140065f80_16 *)(*(ptr_u *)local_130));
                        }
                        if (v22->f0x88_64 == 0) {
                            v23 = 4;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v23 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
                        }
                    }
                    local_e0 = (uint64_t)v17;
                    *(ptr_u *)local_d8 = &local_e0;
                    *(ptr_u *)&local_d8[8] = (void *)sub_144798e70;
                    *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                    sub_1402e5b80(v23, ((struct s_140007b80_0 *)(local_d8)));
                continue_b20:
                    v16 = v16 + 1;
                } while (v16 != 16);
            }
            v9 = (struct s_1447985c0_37 *)local_138;
            VCALL(v9, 79)(v9);
        }
    }
    v24 = (struct s_1447985c0_47 *)sub_1416934b0(v9->f0x9c_32);
    if (v24 == NULL) {
        return;
    }
    v25 = a2->f0x8_64;
    v26 = a2->f0x0_64;
    v27 = a2->f0x28_64;
    v28 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint128_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_128)), v26, v28, ((void *)(v27)), v25);
    v24->f0x380_32 = *(uint32_u *)sub_144fb42c0(&g_149e48430, ((struct s_140252dd0_1 *)(local_128)));
    v29 = a3->f0x1c_32;
    if (v29 == 0) {
        return;
    }
    v30 = ((char *)((void *)a3)) + 32;
    v31 = (struct s_1447985c0_37 *)a2->f0x18_64;
    v32 = ((char *)(v30)) + (uint64_t)(v29 - 1) * 120;
    v33 = ((struct s_14111dea0_0 *)(*(ptr_u *)(((char *)(v32)) + 56)));
    v34 = (struct s_1447985c0_48 *)(v33 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v32)) + 112) & 1) != 0 ? (uint64_t)v33 : (uint64_t)&g_14a9b1b90));
    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v34->f0x15f0_8) == 0), 1)) {
        v35 = *(uint32_u *)(((char *)(v32)) + 48);
    } else {
        local_130 = (uint64_t)v30;
        v36 = *(float_u *)(((char *)(v32)) + 48);
        v37 = v34->f0x15e8_8 == 2 ? v34 : NULL;
        if (v37 == NULL) {
            v35 = (uint128_t)as_u32(v36);
        } else {
            if ((v34->f0x15ea_8 & 1) != 0) {
                if (!(v36 > 0.0f)) {
                    return;
                }
                v38 = v34->f0x180c_32;
                sub_141a6d920(v37, local_128);
                v39 = *(uint128_t *)local_128;
                v40 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                v41 = *(uint128_t *)(((char *)((void *)v31)) + 80);
                v42 = *(uint128_t *)(((char *)((void *)v31)) + 96);
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = *(uint128_t *)(((char *)((void *)v31)) + 64);
                v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v46 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v39), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v45, v45, 1, 3), v_fneg32x4(v40)));
                v47 = v_shuffle32x4(v_fmul32x4(v46, v44), 0, 0, 1, 2, 7);
                v48 = v_shuffle32x4(v_fmul32x4(v46, v41), 0, 0, 1, 2, 7);
                v49 = v_shuffle32x4(v_fmul32x4(v46, v42), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
                v53 = *(uint128_t *)(((char *)((void *)v37)) + 32);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v44), 0, 0, 1, 2, 7);
                v55 = v_shuffle32x4(v_fmul32x4(v53, v41), 0, 0, 1, 2, 7);
                v56 = v_shuffle32x4(v_fmul32x4(v53, v42), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
                if (__builtin_expect(!!(v38 == 9), 0)) {
                    v60 = *(uint32_u *)(local_138 + 156);
                    v61 = (struct s_1447985c0_51 *)sub_144eb3750(v60);
                    if (v61 != NULL) {
                        if ((uint8_t)sub_1452cbad0(v61->f0x9c_32) != 0) {
                            v62 = (struct s_1447985c0_52 *)sub_144db7b80(v60);
                            if (v62 != NULL) {
                                if (!(0.7f > v62->f0x70_f32)) goto L_b46;
                            }
                            if (0.3f > v24->f0x444_f32) {
                                return;
                            }
                        }
                    }
                L_b46:
                    v63 = a2->f0x0_64;
                    v64 = a2->f0x8_64;
                    v65 = a2->f0x28_64;
                    v66 = (struct s_1452f6e20_2 *)a2->f0x20_64;
                    *(uint128_t *)local_128 = 0;
                    *(uint32_u *)&local_128[16] = 0;
                    *(uint128_u *)&local_128[24] = 0;
                    *(uint64_u *)&local_128[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_128)), v63, v66, ((void *)(v65)), v64);
                    v67 = v36 * *(float_u *)sub_144fb42c0(&g_149e48460, ((struct s_140252dd0_1 *)(local_128)));
                    v68 = (struct s_145bc3410_1 *)local_138;
                    v69 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v24)) + 960), *(uint128_u *)(((char *)((void *)v24)) + 944));
                    local_a8 = v59;
                    local_140 = (uint64_t)&local_a8;
                    local_148 = (uint64_t)local_128;
                    v70 = v_fmul32x4(v69, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                    v74 = as_f32(rsqrtss(as_u32(v73)));
                    *(uint128_t *)local_128 = v_shuffle32x4(v52, (uint128_t)as_u32(v67 * as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v73), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73), 0, 32)))), 0, 1, 2, 4);
                    v75 = 9;
                    v35 = (uint128_t)as_u32(v36);
                    sub_145c098b0(((struct s_1402cbb80_0 *)(v24)), v68, v35, v75, local_148, local_140);
                    return;
                }
                if (v38 != 7 && v38 != 4) {
                    return;
                }
                v76 = a3->f0x1c_32;
                v77 = v76 != 0 ? local_130 + (uint64_t)(v76 - 1) * 120 : 0;
                v78 = ((struct s_1447985c0_49 *)(*(ptr_u *)(v77 + 56)));
                v79 = (struct s_1447985c0_49 *)(v78 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v77 + 112) & 1) != 0 ? (uint64_t)v78 : (uint64_t)&g_14a9b1b90));
                if ((uint8_t)sub_1452c83d0(v79->f0x15f0_8) == 0 || (v79->f0x15ea_8 & 2) == 0) {
                    v80 = 0;
                    v68 = (struct s_145bc3410_1 *)local_138;
                } else {
                    v68 = (struct s_145bc3410_1 *)local_138;
                    if (v38 != 7) {
                        v80 = 0;
                    } else {
                        v80 = v79->f0x1348_32;
                    }
                }
                local_148 = (uint64_t)local_128;
                *(uint128_t *)local_128 = v_shuffle32x4(v52, v80, 0, 1, 2, 4);
                local_98 = v59;
                v81 = (uint64_t)&local_98;
                v75 = v38;
                v35 = (uint128_t)as_u32(v36);
                local_140 = v81;
                sub_145c098b0(((struct s_1402cbb80_0 *)(v24)), v68, v35, v75, local_148, local_140);
                return;
            }
            v35 = (uint128_t)as_u32(v36);
        }
    }
    v68 = (struct s_145bc3410_1 *)local_138;
    local_148 = (uint64_t)local_128;
    local_b8 = 0;
    *(uint128_t *)local_128 = 0;
    v82 = (uint64_t)&local_b8;
    v75 = 0;
    local_140 = v82;
    sub_145c098b0(((struct s_1402cbb80_0 *)(v24)), v68, v35, v75, local_148, local_140);
    return;
}

void sub_144798df0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_144798df0_32 *v2;
    void *v5;
    struct s_14078d0c0_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14078d0c0_0 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_14078d0c0(v6, 0x400000020); return;
            }
        }
    }
    return;
}

void sub_144798e70(void *a1)
{
    uint32_t v1, v3;
    struct s_1419fd800_0 *v2;
    uint64_t v4;
    struct class_14665a300 *v5;
    struct class_146714550 *v6;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[268];
    uint8_t local_c8[176];

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_1419fd800_0 *)sub_144dd30d0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_1d8[264] = 0x48571d8d;
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1d8)));
        local_1ec = 0x15c3d535;
        sub_1419fd800(v2, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d8[210] != 0) {
            v4 = *(uint64_u *)&local_1d8[200];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v3 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    }
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        v5 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, 0.0, 64);
        v6 = (struct class_146714550 *)sub_140871a00();
        if (v6 == NULL) {
            v5->vt->vf0(v5, 1);
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v6))->ctor();
            v6->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v6->f0x10_32 = 344;
            v6->f0xa0_16 = 0;
            v6->f0xa8_64 = (uint64_t)v5;
            sub_140871790(*(uint32_u *)(*(uint64_u *)a1 + 156), v6);
        }
    }
    return;
}

struct s_14380e0e0_0 *class_1463372a0__vf8(uint64_t a1, struct s_144798f90_1 *a2)
{
    struct s_144798f90_32 *v1;
    struct s_14380e0e0_0 *v2;

    v1 = (struct s_144798f90_32 *)a2->f0x18_64;
    v2 = (struct s_14380e0e0_0 *)sub_1416934b0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((struct s_14380e0e0_0 *)(sub_14380e0e0(v2, v1)));
}

void class_146335e80__vf5(uint64_t a1, struct s_144798fc0_1 *a2, uint64_t a3, struct s_144798fc0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v10, v11, v12, v22, v23, v24, v27, v28, v29, v32, v33, v34;
    struct s_1450467f0_0 *v4, *v13, *v25, *v30, *v35;
    int32_t v5, v36;
    void *v6;
    uint128_t v7, v8, v9, v14, v15, v16, v17, v20, v37;
    float v18, v19, v21, v26, v31, v38, v39;
    uint8_t local_198[24];
    uint8_t local_178[48];
    uint8_t local_148[64];
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    if (sub_144e258f0(((struct s_1400016d0_33 *)(a4->f0x18_64))) == 0) {
        return;
    }
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0) {
        return;
    }
    if (a2->f0x15e8_8 != 2) {
        return;
    }
    sub_1450467f0(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_178)));
    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v1, v4, ((void *)(v3)), v2);
    v5 = *(uint32_u *)sub_140252dd0(&g_149e48490, ((struct s_140252dd0_1 *)(local_148)));
    sub_140252ef0(((struct class_146334668 *)(local_178)), ((uint64_t)(local_198)), v5);
    if (*(uint64_u *)&local_198[8] == 0 || *(uint64_u *)&local_198[16] == 0) {
        return;
    }
    v6 = (void *)a5;
    sub_14053fbe0(((struct s_1404184a0_37 *)(local_198)), local_148);
    v7 = *(uint128_t *)&local_148[48];
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_141a6d920(a2, local_178);
    v9 = *(uint128_t *)local_178;
    v10 = a4->f0x0_64;
    v11 = a4->f0x8_64;
    v12 = a4->f0x28_64;
    v13 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_178[16] = 0;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_178 = 0;
    *(uint128_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[40] = 0;
    v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v7), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v9)));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_178)), v10, v13, ((void *)(v12)), v11);
    v21 = *(float_u *)sub_144fb42c0(&g_149e48488, ((struct s_140252dd0_1 *)(local_178)));
    v22 = a4->f0x0_64;
    v23 = a4->f0x8_64;
    v24 = a4->f0x28_64;
    v25 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_a8[16] = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_a8)), v22, v25, ((void *)(v24)), v23);
    v26 = *(float_u *)sub_144fb42c0(&g_149e48480, ((struct s_140252dd0_1 *)(local_a8)));
    v27 = a4->f0x0_64;
    v28 = a4->f0x8_64;
    v29 = a4->f0x28_64;
    v30 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_d8)), v27, v30, ((void *)(v29)), v28);
    v31 = *(float_u *)sub_144fb42c0(&g_149e48470, ((struct s_140252dd0_1 *)(local_d8)));
    v32 = a4->f0x0_64;
    v33 = a4->f0x8_64;
    v34 = a4->f0x28_64;
    v35 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_108[16] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_108)), v32, v35, ((void *)(v34)), v33);
    v36 = *(uint32_u *)sub_144fb42c0(&g_149e48478, ((struct s_140252dd0_1 *)(local_108)));
    v37 = powf(v20, v36);
    if (__builtin_expect(!!(v31 >= 1e-6f), 1)) {
        v38 = as_f32((uint32_t)v37) / v31;
        v39 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38))), v21 - v26, v26);
    } else {
        v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 <= as_f32((uint32_t)v37)), (uint128_t)as_u32(v21), (uint128_t)as_u32(v26)));
    }
    *(float_u *)v6 = v39 * *(float_u *)v6;
    return;
}

void *class_146335f60__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144799330_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    void *v5, *v6;
    uint8_t local_48[48];

    v1 = a4->f0x8_64;
    v2 = a4->f0x28_64;
    v3 = a4->f0x0_64;
    v4 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    v5 = (void *)a5;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_48)), v3, v4, ((void *)(v2)), v1);
    v6 = (void *)sub_144fb42c0(&g_149e484a0, ((struct s_140252dd0_1 *)(local_48)));
    *(float_u *)v5 = *(float_u *)&g_14abbef4c * *(float_u *)v6;
    return v6;
}

struct s_1447993b0_16 *class_146335fd0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1447993b0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1452f6e20_2 *v5;
    float v6;
    struct s_1447993b0_16 *v7;
    uint8_t local_58[48];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (void *)a5;
    v5 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v1, v5, ((void *)(v3)), v2);
    v6 = *(float_u *)sub_144fb42c0(&g_149e484a8, ((struct s_140252dd0_1 *)(local_58)));
    v7 = (struct s_1447993b0_16 *)sub_145105480(a4);
    *(float_u *)v4 = f32_min_x86(*(float_u *)v4, f32_max_x86(v6 - v7->f0x10_f32, 0.0f));
    return v7;
}

struct s_144799450_16 *class_146336040__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144799450_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_1452f6e20_2 *v5;
    float v6;
    struct s_144799450_16 *v7;
    uint8_t local_58[48];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (void *)a5;
    v5 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_58)), v1, v5, ((void *)(v3)), v2);
    v6 = *(float_u *)sub_144fb42c0(&g_149e484b0, ((struct s_140252dd0_1 *)(local_58)));
    v7 = (struct s_144799450_16 *)sub_145105480(a4);
    *(float_u *)v4 = v6 - v7->f0x10_f32;
    return v7;
}

void *class_1463360b0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)a6;
    *(uint8_t *)v1 = 1;
    return v1;
}

uint64_t class_1463364a0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1447994f0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1447994f0_32 *v2;

    v1 = (void *)a6;
    v2 = (struct s_1447994f0_32 *)a4->f0x18_64;
    if (v2->f0x30_8 == 2) {
        v2 = (struct s_1447994f0_32 *)sub_144eb3750(v2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            *(uint8_t *)v1 = 1;
            v2 = (struct s_1447994f0_32 *)v1;
        }
    }
    return (uint64_t)v2;
}

int8_t class_146336580__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144799520_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1;
    struct s_144799520_32 *v2;
    uint8_t v3;

    v1 = (void *)a6;
    v2 = (struct s_144799520_32 *)a4->f0x18_64;
    if (__builtin_expect(!!(v2->f0x30_8 == 2), 0)) {
        rax = sub_145cef940(((struct s_1400016d0_33 *)(v2)));
        if ((uint8_t)rax != 0) {
            v3 = 0;
            *(uint8_t *)v1 = v3;
            return v3;
        }
    }
    v3 = 1;
    *(uint8_t *)v1 = v3;
    return v3;
}

int8_t class_1463365f0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_144799550_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1;
    struct s_144799550_32 *v2;
    uint8_t v3;

    v1 = (void *)a6;
    v2 = (struct s_144799550_32 *)a4->f0x18_64;
    if (__builtin_expect(!!(v2->f0x30_8 == 2), 0)) {
        rax = sub_145cef940(((struct s_1400016d0_33 *)(v2)));
        if ((uint8_t)rax == 0) {
            v3 = 0;
            *(uint8_t *)v1 = v3;
            return v3;
        }
    }
    v3 = 1;
    *(uint8_t *)v1 = v3;
    return v3;
}

void class_146336b30__vf5(uint64_t a1, struct s_144799580_1 *a2, uint64_t a3, struct s_144799580_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v8;
    struct s_144799580_33 *v2;
    struct s_144799580_34 *v3;
    bool v5;
    uint32_t v6, v12;
    uint16_t v7;
    uint64_t v9, v10;
    struct s_1437fe030_0 *v11;
    uint32_t local_1c;

    v1 = (void *)a6;
    if (__builtin_expect(!!(a2->f0x180c_32 != 2), 1)) {
        *(uint8_t *)v1 = 1;
        return;
    }
    if (*(uint8_t *)(a4->f0x18_64 + 48) != 2) {
        *(uint8_t *)v1 = 1;
        return;
    }
    v2 = (struct s_144799580_33 *)sub_140b961e0(a2->f0x17fc_32);
    if (v2 == NULL || v2->f0x30_8 != 3) {
        *(uint8_t *)v1 = 1;
        return;
    }
    v3 = (struct s_144799580_34 *)sub_144eda700(v2->f0x9c_32);
    if (v3 == NULL) {
        *(uint8_t *)v1 = 1;
        return;
    }
    v4 = (void *)a4->f0x28_64;
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)*(uint64_u *)v4;
    }
    v7 = v3->f0x10878_16;
    if (v7 != 0) {
        v8 = (void *)v3->f0x10870_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v10) == v6) {
                *(uint32_u *)a5 = 0;
                return;
            }
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    v11 = (struct s_1437fe030_0 *)a4->f0x20_64;
    if (__builtin_expect(!!(v5), 0)) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)*(uint64_u *)v4;
    }
    local_1c = v12;
    if ((uint8_t)sub_1437fe030(v11, v2, &local_1c) == 0) {
        return;
    }
    *(uint32_u *)a5 = 0;
    return;
}

uint64_t class_146336ba0__vf5(uint64_t a1, struct s_144799650_1 *a2, uint64_t a3, struct s_144799650_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v10, v11, v12, v13;
    uint32_t v2, v5, v6, v16;
    struct s_144799650_32 *v4;
    void *v7, *v8, *v9;
    bool v14;
    uint8_t v15;

    v1 = a5;
    v2 = a2->f0x17fc_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v3;
    }
    v3 = (uint32_t)v3 * v4->f0x8_32;
    v8 = ((char *)(v7)) + v3;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        return v3;
    }
    v9 = ((char *)(v8)) + 156;
    v10 = ((uint64_t)(sub_144de6230(*(uint32_u *)v9)));
    v11 = a4->f0x18_64;
    v12 = ((uint64_t)(sub_1403d56d0(((struct s_1400016d0_33 *)(v8)), 0, 0)));
    v13 = sub_144e52860(*(uint32_u *)v9);
    v14 = v12 == a4->f0x18_64;
    if (v10 != v11) {
        v15 = ~(uint8_t)v13 & v14;
        if (v15 == 0) {
            return (v13 & 0xffffffffffffff00) | v15;
        }
    }
    v16 = a2->f0x180c_32 - 4;
    if (__builtin_expect(!!(v16 > 2), 0)) {
        v3 = v16;
    } else {
        *(uint32_u *)v1 = 0;
        v3 = v1;
    }
    return v3;
}

struct s_1451053e0_0 *sub_144799750(struct s_144799750_0 *a1)
{
    struct s_1451053e0_0 *v1;

    v1 = (struct s_1451053e0_0 *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140013e80_0 *)(sub_1451053e0(v1)));
}

int8_t sub_144799780(struct s_144799780_0 *a1, uint32_t a2)
{
    struct s_144799780_32 *v1;
    struct s_144799780_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_144799780_32 *)sub_144f1bf10(a2);
    v2 = (struct s_144799780_33 *)sub_1400f7490(a2);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        v3 = a1->f0x40_32;
        if (v3 != 2) {
            v4 = v3;
            return (uint32_t)v4 == 1;
        }
        sub_1405d24e0(a1, 1);
    } else {
        v5 = sub_141a6d930(v1->f0x24_32, v1->f0x30_64, a1);
        v4 = sub_141a6d960(v2->f0x8_64, v2->f0xf4c_32, (uint32_t)v5);
        if ((uint32_t)v4 != 7) {
            return (uint32_t)v4 == 1;
        }
        sub_140fc5030(v2, 11, 0, 0);
        sub_14411b2b0(v2->f0x8_64, v2->f0xf4c_32, (uint32_t)v5);
    }
    return 1;
}

void class_146679ff0::sub_144799830(struct s_144799830_1 *a2, struct s_1402529b0_3 *a3, struct s_144799830_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_144799830_32 *v1;
    uint8_t v2, v5;
    uint32_t v3, v6, v9;
    float v4;
    void *v7, *v11;
    struct s_144799830_34 *v8;
    struct s_144799830_35 *v10;
    uint64_t v12, v13;
    uint8_t local_c0[32];
    uint64_t local_a0;
    uint8_t local_98[89];

    v1 = (struct s_144799830_32 *)a2->f0x8_64;
    v2 = v1->f0x18_8;
    if ((v2 & 1) != 0) {
        return;
    }
    v3 = a2->f0x58_32;
    if ((v3 & 0x40000) != 0) {
        return;
    }
    if ((v2 & 2) == 0 || (v2 & 4) != 0 || (v3 & 0x400000) != 0) {
        v4 = v1->f0x8_f32;
        if (0.0f > v4) {
            return;
        }
        if (!(0.0f > f32_min_x86(1.0f, v4))) {
            return;
        }
    }
    if ((uint8_t)sub_144799780(((struct s_1405d24e0_0 *)(a2)), *(uint32_u *)(a6 + 156)) == 0) {
        return;
    }
    if (__builtin_expect(!!(a4->f0x1_8 != 1), 0)) {
        v5 = 0;
    } else {
        v6 = a4->f0x1c_32;
        if (v6 == 0) {
            v5 = 0;
        } else {
            v7 = ((char *)((void *)a4)) + (uint64_t)(v6 - 1) * 120;
            v8 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v7)) + 88)));
            v5 = (*(uint8_t *)((v8 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v7)) + 144) & 1) != 0 ? (uint64_t)v8 : (uint64_t)&g_14a9b1b90)) + 6164) >> 5) & 1;
        }
    }
    v9 = a7;
    v10 = (struct s_144799830_35 *)a5;
    local_a0 = (uint64_t)this;
    *(uint128_u *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    v11 = (void *)a3->f0x28_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)*(uint64_u *)v11;
    }
    sub_1403dd990(((struct s_1403dd990_0 *)(local_98)), ((void *)(a3->f0x0_64)), ((struct s_1400016d0_33 *)(a3->f0x18_64)), v12);
    *(ptr_u *)&local_98[48] = a2;
    *(uint32_u *)&local_98[56] = v9;
    *(uint128_u *)&local_98[64] = *(uint128_u *)v10;
    *(ptr_u *)local_c0 = &local_a0;
    v13 = v10->f0x10_64;
    *(ptr_u *)&local_c0[8] = (void *)sub_1447999f0;
    *(ptr_u *)&local_c0[16] = (void *)sub_144799a50;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_98[80] = v13;
    *(uint8_t *)&local_98[88] = v5;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c0)));
    return;
}

uint64_t sub_1447999f0(struct s_1447999f0_0 *a1)
{
    struct s_1447999f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1447999f0_32 *)a1->f0x0_64;
    v2 = (uint32_t)sub_1452f70d0(a1->f0x48_32, a1->f0x4c_32, 0, 0);
    return sub_1419ecd20(*(uint64_u *)(v1->f0x10_64 + 8), ((struct s_1402529b0_3 *)(((char *)((void *)a1)) + 8)), ((struct s_140047ce0_0 *)(a1->f0x38_64)), a1->f0x40_32, 1, 0, 1, 1, v2);
}

void sub_144799a50(struct s_144799a50_0 *a1, struct s_144799a50_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    v256_t v4;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    v1 = ((char *)((void *)a1)) + 8;
    *(uint128_u *)v1 = 0;
    a1->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_64 = 0;
    v2 = (void *)a2->f0x30_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)*(uint64_u *)v2;
    }
    sub_1403dd990(((struct s_1403dd990_0 *)(v1)), ((void *)(a2->f0x8_64)), ((struct s_1400016d0_33 *)(a2->f0x20_64)), v3);
    v4 = *(v256_u *)(((char *)((void *)a2)) + 56);
    *(v256_u *)(((char *)((void *)a1)) + 65) = *(v256_u *)(((char *)((void *)a2)) + 65);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v4;
    return;
}

void class_146679ff0::vf6(struct s_1402529b0_3 *a2, struct s_144799830_3 *a3)
{
    struct s_144799ad0_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v13, v14, v15, v19, v22, v23, v24, v28, v38, v39, v40, v43, v44,
        v45, v54, v56, v57, v58, v61, v62, v63, v65, v66, v67, v70, v71, v72, v74, v76, v77, v80, v83,
        v84, v85, v96, v99;
    struct s_1450467f0_0 *v5, *v10, *v16, *v41, *v46, *v59, *v64, *v68, *v73, *v78, *v86;
    uint32_t v6, v11, v17, v25, v30, v33, v35, v42, v49, v53, v79, v87, v90, v93, v95, v102, v103, v106;
    uint8_t v12, v29, v48, v81, v82, v89, v94, v100, v104;
    struct s_144799ad0_33 *v18;
    struct s_144799ad0_34 *v20;
    struct s_144db62b0_0 *v21, *v26;
    struct s_144799ad0_35 *v27;
    struct s_144799ad0_37 *v31, *v105;
    void *v32, *v36, *v98, *v107;
    uint128_t v34, v52, v101;
    float v37, v50, v55, v60, v69, v75, v91;
    struct s_144799ad0_36 *v47, *v88;
    struct s_144799830_1 *v51;
    struct s_144799ad0_40 *v92;
    struct s_144799ad0_38 *v97;
    struct s_144799ad0_41 *v108;
    uint8_t local_1e9;
    uint8_t local_1e8[4];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[64];
    uint8_t local_198[136];
    uint8_t local_110[24];
    uint8_t local_f0[24];
    uint128_t local_d8;

    *(ptr_u *)&local_1d8[56] = this;
    v1 = (struct s_144799ad0_32 *)this->f0x10_64;
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1d8)));
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = a2->f0x28_64;
    v5 = (struct s_1450467f0_0 *)a2->f0x20_64;
    *(uint128_t *)local_198 = 0;
    *(uint32_u *)&local_198[16] = 0;
    *(uint128_u *)&local_198[24] = 0;
    *(uint64_u *)&local_198[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v2, v5, ((void *)(v4)), v3);
    v6 = *(uint32_u *)sub_140252dd0(&g_149e48790, ((struct s_140252dd0_1 *)(local_198)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_1d8)), ((struct class_146334660 *)(local_110)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v6);
    if (*(uint64_u *)&local_110[8] == 0 || *(uint64_u *)&local_110[16] == 0) {
        sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(&local_d8)));
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        v9 = a2->f0x28_64;
        v10 = (struct s_1450467f0_0 *)a2->f0x20_64;
        *(uint128_t *)local_198 = 0;
        *(uint32_u *)&local_198[16] = 0;
        *(uint128_u *)&local_198[24] = 0;
        *(uint64_u *)&local_198[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v7, v10, ((void *)(v9)), v8);
        v11 = *(uint32_u *)sub_140252dd0(&g_149e48798, ((struct s_140252dd0_1 *)(local_198)));
        sub_14018fb70(((struct s_14018fb70_0 *)(&local_d8)), ((struct class_146334660 *)(local_1d8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v11);
        sub_145105fd0(((struct s_1404184a0_37 *)(local_110)), ((struct s_1404184a0_37 *)(local_1d8)));
        if (*(uint64_u *)&local_110[8] != 0) {
            if (*(uint64_u *)&local_110[16] != 0) {
                v12 = 1;
                goto L_b5;
            }
        }
        sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(&local_d8)));
        v13 = a2->f0x0_64;
        v14 = a2->f0x8_64;
        v15 = a2->f0x28_64;
        v16 = (struct s_1450467f0_0 *)a2->f0x20_64;
        *(uint128_t *)local_198 = 0;
        *(uint32_u *)&local_198[16] = 0;
        *(uint128_u *)&local_198[24] = 0;
        *(uint64_u *)&local_198[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v13, v16, ((void *)(v15)), v14);
        v17 = *(uint32_u *)sub_140252dd0(&g_149e48788, ((struct s_140252dd0_1 *)(local_198)));
        sub_14018fb70(((struct s_14018fb70_0 *)(&local_d8)), ((struct class_146334660 *)(local_1d8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v17);
        sub_145105fd0(((struct s_1404184a0_37 *)(local_110)), ((struct s_1404184a0_37 *)(local_1d8)));
        if (__builtin_expect(!!(*(uint64_u *)&local_110[8] == 0), 1)) {
            return;
        }
        if (*(uint64_u *)&local_110[16] == 0) {
            return;
        }
        v12 = 0;
    } else {
        v12 = 0;
    }
L_b5:
    v18 = (struct s_144799ad0_33 *)sub_144f1bf10(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        return;
    }
    v19 = sub_1452c8460(((struct s_1404184a0_37 *)(local_110)));
    v20 = (struct s_144799ad0_34 *)sub_144ed5cb0(v18->f0x24_32, ((void *)(v18->f0x30_64)), (uint32_t)v19);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_144db62b0_0 *)a2->f0x18_64;
    if (v12 == 0) {
        v22 = 0;
    } else {
        v23 = sub_144ed5a70(v21, 9);
        if ((int32_t)v23 < 0) {
            v22 = 0;
        } else {
            v22 = sub_140072980(v18, (uint32_t)v23);
            if (((v22 != 0) & (v22 != (uint64_t)v20)) == 0) {
                v24 = sub_1400729e0(v18, (uint32_t)v23);
                v22 = v24 != (uint64_t)v20 ? v24 : 0;
            }
        }
    }
    v25 = a3->f0xc_32;
    v26 = (struct s_144db62b0_0 *)a2->f0x18_64;
    *(uint64_u *)&local_198[112] = v22;
    v27 = (struct s_144799ad0_35 *)sub_144e258f0(v26);
    v28 = sub_145318110(((struct s_140007c20_0 *)(v27->f0x170_64)), *(uint32_u *)(v20->f0x8_64 + 48));
    v29 = a3->f0x0_8;
    local_1e9 = v28;
    if (v29 == 1) {
        v30 = a3->f0x1c_32;
        if (v30 != 0) {
            *(ptr_u *)&local_1d8[48] = v21;
            v31 = ((struct s_140001550_33 *)(((char *)((void *)a3)) + 24));
            *(ptr_u *)&local_198[128] = v20;
            *(ptr_u *)&local_198[104] = ((char *)((void *)a3)) + 32;
            *(ptr_u *)&local_198[120] = v31;
            v32 = ((char *)((void *)a3)) + 144;
            v33 = v30;
            for (;;) {
                v34 = *(uint128_u *)(((char *)(v32)) - 80);
                v35 = *(uint32_u *)(((char *)(v32)) - 84);
                local_1dc = *(uint32_u *)(((char *)(v32)) - 88);
                local_1e0 = v35;
                local_d8 = v34;
                sub_140019da0(v35, local_198);
                if (*(uint32_u *)local_198 == 0x402a95e0) goto continue_b40;
                v36 = ((char *)(v32)) - 64;
                v37 = *(float_u *)v36;
                v38 = a2->f0x0_64;
                v39 = a2->f0x8_64;
                v40 = a2->f0x28_64;
                v41 = (struct s_1450467f0_0 *)a2->f0x20_64;
                *(uint128_t *)local_198 = 0;
                *(uint32_u *)&local_198[16] = 0;
                *(uint128_u *)&local_198[24] = 0;
                *(uint64_u *)&local_198[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v38, v41, ((void *)(v40)), v39);
                if (!(v37 >= *(float_u *)sub_144fb42c0(&g_149e487d0, ((struct s_140252dd0_1 *)(local_198))))) {
                    v42 = 0;
                } else {
                    v43 = a2->f0x0_64;
                    v44 = a2->f0x8_64;
                    v45 = a2->f0x28_64;
                    v46 = (struct s_1450467f0_0 *)a2->f0x20_64;
                    *(uint128_t *)local_1d8 = 0;
                    *(uint32_u *)&local_1d8[16] = 0;
                    *(uint128_u *)&local_1d8[24] = 0;
                    *(uint64_u *)&local_1d8[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1d8)), v43, v46, ((void *)(v45)), v44);
                    if (__builtin_expect(!!(*(uint8_t *)sub_14502f880(&g_149e48800, ((struct s_140252dd0_1 *)(local_1d8))) == 0), 0)) {
                        if (local_1e9 == 0) {
                            v47 = (struct s_144799ad0_36 *)v20->f0x8_64;
                            v48 = v47->f0x18_8;
                            if ((v48 & 1) != 0) {
                                v42 = 0;
                            } else {
                                v49 = v20->f0x58_32;
                                if ((v49 & 0x40000) != 0) {
                                    v42 = 0;
                                } else if ((v48 & 2) == 0 || (v48 & 4) != 0 || (v49 & 0x400000) != 0) {
                                    v50 = v47->f0x8_f32;
                                    if (0.0f > v50) {
                                        v42 = 0;
                                    } else if (0.0f > f32_min_x86(1.0f, v50)) {
                                        v42 = (uint32_t)sub_144799780(v20, *(uint32_u *)(*(uint64_u *)&local_1d8[48] + 156));
                                    } else {
                                        v42 = 0;
                                    }
                                } else {
                                    v42 = (uint32_t)sub_144799780(v20, *(uint32_u *)(*(uint64_u *)&local_1d8[48] + 156));
                                }
                            }
                        } else {
                            v42 = 0;
                        }
                        v51 = ((struct s_144799830_1 *)(*(ptr_u *)&local_198[112]));
                        if (v51 != NULL) {
                            v52 = local_d8;
                            v53 = local_1e0;
                            v54 = *(uint64_u *)&local_1d8[48];
                            *(uint32_u *)local_f0 = local_1dc;
                            *(uint32_u *)&local_f0[4] = v53;
                            *(uint128_u *)&local_f0[8] = v52;
                            ((struct class_146679ff0 *)(*(uint64_u *)&local_1d8[56]))->sub_144799830(v51, a2, a3, ((uint64_t)(local_f0)), v54, v25);
                        }
                    } else {
                        v42 = 0;
                    }
                }
                v55 = *(float_u *)v36;
                v56 = a2->f0x0_64;
                v57 = a2->f0x8_64;
                v58 = a2->f0x28_64;
                v59 = (struct s_1450467f0_0 *)a2->f0x20_64;
                *(uint128_t *)local_198 = 0;
                *(uint32_u *)&local_198[16] = 0;
                *(uint128_u *)&local_198[24] = 0;
                *(uint64_u *)&local_198[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v56, v59, ((void *)(v58)), v57);
                v60 = *(float_u *)sub_144fb42c0(&g_149e487c0, ((struct s_140252dd0_1 *)(local_198)));
                *(uint32_u *)local_1e8 = v42;
                if (v55 >= v60) {
                    v61 = a2->f0x0_64;
                    v62 = a2->f0x8_64;
                    v63 = a2->f0x28_64;
                    v64 = (struct s_1450467f0_0 *)a2->f0x20_64;
                    *(uint128_t *)local_1d8 = 0;
                    *(uint32_u *)&local_1d8[16] = 0;
                    *(uint128_u *)&local_1d8[24] = 0;
                    *(uint64_u *)&local_1d8[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1d8)), v61, v64, ((void *)(v63)), v62);
                    local_1e4 = *(uint8_t *)sub_14502f880(&g_149e48808, ((struct s_140252dd0_1 *)(local_1d8))) == 0 ? 1 : (uint32_t)(uint8_t)v42;
                } else {
                    local_1e4 = v42;
                }
                v65 = a2->f0x0_64;
                v66 = a2->f0x8_64;
                v67 = a2->f0x28_64;
                v68 = (struct s_1450467f0_0 *)a2->f0x20_64;
                *(uint128_t *)local_198 = 0;
                *(uint32_u *)&local_198[16] = 0;
                *(uint64_u *)&local_198[40] = 0;
                *(uint128_u *)&local_198[24] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v65, v68, ((void *)(v67)), v66);
                v69 = *(float_u *)sub_144fb42c0(&g_149e487e8, ((struct s_140252dd0_1 *)(local_198)));
                v70 = a2->f0x0_64;
                v71 = a2->f0x8_64;
                v72 = a2->f0x28_64;
                v73 = (struct s_1450467f0_0 *)a2->f0x20_64;
                *(uint32_u *)&local_198[16] = 0;
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_198[40] = 0;
                *(uint128_u *)&local_198[24] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v70, v73, ((void *)(v72)), v71);
                v74 = ((uint64_t)(sub_14502f880(&g_149e48818, ((struct s_140252dd0_1 *)(local_198)))));
                v75 = *(float_u *)v36;
                v76 = a2->f0x0_64;
                v77 = a2->f0x28_64;
                v78 = (struct s_1450467f0_0 *)a2->f0x20_64;
                v79 = *(uint8_t *)v74 ^ 1;
                v80 = a2->f0x8_64;
                *(uint32_u *)&local_198[16] = 0;
                *(uint128_t *)local_198 = 0;
                *(uint64_u *)&local_198[40] = 0;
                *(uint128_u *)&local_198[24] = 0;
                v81 = !(v75 >= v69) ? 0 : v79;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_198)), v76, v78, ((void *)(v77)), v80);
                if (__builtin_expect(!!(!(v75 >= *(float_u *)sub_144fb42c0(&g_149e487a8, ((struct s_140252dd0_1 *)(local_198))))), 0)) {
                    v82 = *(uint32_u *)local_1e8;
                } else {
                    v83 = a2->f0x0_64;
                    v84 = a2->f0x8_64;
                    v85 = a2->f0x28_64;
                    v86 = (struct s_1450467f0_0 *)a2->f0x20_64;
                    *(uint128_t *)local_1d8 = 0;
                    *(uint32_u *)&local_1d8[16] = 0;
                    *(uint128_u *)&local_1d8[24] = 0;
                    *(uint64_u *)&local_1d8[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1d8)), v83, v86, ((void *)(v85)), v84);
                    if (__builtin_expect(!!(*(uint8_t *)sub_14502f880(&g_149e48810, ((struct s_140252dd0_1 *)(local_1d8))) == 0), 0)) {
                        v87 = v20->f0x40_32;
                        if (v87 != 1) {
                            v82 = v87 == 0 ? 1 : (uint32_t)*(uint8_t *)local_1e8;
                            if (((v87 != 0) | local_1e9) != 0) goto L_b28;
                        } else {
                            v82 = 1;
                            if (local_1e9 != 0) goto L_b28;
                        }
                        v88 = (struct s_144799ad0_36 *)v20->f0x8_64;
                        v82 = 1;
                        v89 = v88->f0x18_8;
                        if ((v89 & 1) == 0) {
                            v90 = v20->f0x58_32;
                            if ((v90 & 0x40000) == 0) {
                                if (__builtin_expect(!!((v89 & 2) == 0 || (v89 & 4) != 0 || (v90 & 0x400000) != 0), 0)) {
                                    v91 = v88->f0x8_f32;
                                    if (!(0.0f > v91)) {
                                        if (!(0.01f > f32_min_x86(1.0f, v91))) goto L_b28;
                                    }
                                }
                                v92 = ((struct s_140422260_33 *)(*(ptr_u *)(((char *)(v32)) - 56)));
                                v93 = *(uint32_u *)local_1e8;
                                *(uint32_u *)local_1e8 = ((uint64_t)v93 & 0xffffffffffffff00) | ((uint8_t)v93 | (v20->f0x18_32 != 3) | (*(uint32_u *)((v92 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v32 & 1) != 0 ? (uint64_t)v92 : (uint64_t)&g_14a9b1b90)) + 6156) == 7));
                            }
                        }
                    } else {
                        v82 = *(uint32_u *)local_1e8;
                    }
                }
            L_b28:
                if (__builtin_expect(!!(a3->f0x1_8 != 1), 0)) {
                    v94 = 0;
                } else {
                    v95 = a3->f0x1c_32;
                    if (v95 == 0) {
                        v94 = 0;
                    } else {
                        v96 = *(uint64_u *)&local_198[104] + (uint64_t)(v95 - 1) * 120;
                        v97 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(v96 + 56)));
                        v94 = (*(uint8_t *)((v97 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v96 + 112) & 1) != 0 ? (uint64_t)v97 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) >> 5;
                    }
                }
                *(uint128_u *)&local_198[8] = 0;
                *(uint64_u *)local_198 = *(uint64_u *)&local_1d8[56];
                *(uint32_u *)&local_198[24] = 0;
                *(uint128_u *)&local_198[32] = 0;
                *(uint64_u *)&local_198[48] = 0;
                v98 = (void *)a2->f0x28_64;
                if (v98 == NULL) {
                    v99 = 0;
                } else {
                    v99 = *(uint32_u *)*(uint64_u *)v98;
                }
                sub_1403dd990(((struct s_1403dd990_0 *)(&local_198[8])), ((void *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)), v99);
                v20 = ((struct s_1405d24e0_0 *)(*(ptr_u *)&local_198[128]));
                v100 = local_1e4;
                v101 = local_d8;
                v102 = local_1dc;
                v103 = local_1e0;
                *(ptr_u *)&local_198[56] = v20;
                *(uint32_u *)&local_198[64] = v25;
                *(uint8_t *)&local_198[68] = v100;
                v104 = *(uint32_u *)local_1e8;
                *(uint8_t *)&local_198[69] = v81;
                *(uint8_t *)&local_198[70] = v82;
                *(ptr_u *)local_1d8 = local_198;
                *(uint8_t *)&local_198[71] = v104;
                *(uint32_u *)&local_198[72] = v102;
                *(uint32_u *)&local_198[76] = v103;
                *(uint128_u *)&local_198[80] = v101;
                *(uint8_t *)&local_198[96] = v94;
                *(ptr_u *)&local_1d8[8] = (void *)sub_14479a600;
                *(ptr_u *)&local_1d8[16] = (void *)sub_144799a50;
                *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1d8)));
                v33 = a3->f0x1c_32;
                v31 = ((struct s_140001550_33 *)(*(ptr_u *)&local_198[120]));
            continue_b40:
                v105 = v33 == 0 ? NULL : v31;
                if ((uint64_t)v32 != (uint64_t)v105->f0x4_32 * 120 + (uint64_t)v105) {
                    v32 = ((char *)(v32)) + 120;
                } else {
                    break;
                }
            }
            goto L_b67;
        }
    }
    if (__builtin_expect(!!(a3->f0x1_8 == 1), 1)) {
        v106 = a3->f0x1c_32;
        if (v106 != 0) {
            v107 = ((char *)((void *)a3)) + (uint64_t)(v106 - 1) * 120;
            v108 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v107)) + 88)));
            if ((*(uint8_t *)((v108 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v107)) + 144) & 1) != 0 ? (uint64_t)v108 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) != 0) {
                ((void (*)(FD_ANYARGS))sub_140f99630)(v18, 144);
            }
        }
    }
L_b67:
    sub_141fc7040(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48800)), a2);
    sub_141fc7040(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48808)), a2);
    sub_141fc7040(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48810)), a2);
    sub_141fc7040(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48818)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48800)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48808)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48810)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48818)), a2);
    return;
}

uint64_t sub_14479a600(struct s_14479a600_0 *a1)
{
    struct s_14479a600_32 *v1;
    uint32_t v2;

    v1 = (struct s_14479a600_32 *)a1->f0x0_64;
    v2 = (uint32_t)sub_1452f70d0(a1->f0x48_32, a1->f0x4c_32, 0, 0);
    return sub_1419ecd20(*(uint64_u *)(v1->f0x10_64 + 8), ((struct s_1402529b0_3 *)(((char *)((void *)a1)) + 8)), ((struct s_140047ce0_0 *)(a1->f0x38_64)), a1->f0x40_32, a1->f0x44_8, a1->f0x45_8, a1->f0x46_8, a1->f0x47_8, v2);
}

void class_146336eb0::vf1(struct s_1402529b0_3 *a2)
{
    struct s_14479a670_32 *v1;
    struct s_14479a670_33 *v2;
    struct s_14479a670_34 *v3;
    struct s_14479a670_35 *v4;
    uint64_t v5, v14, v20, v22, v28, v30, v32, v36;
    uint32_t v6, v8, v10, v12, v15, v17, v19, v26, v31, v34, v35;
    bool v7;
    struct s_14479a670_36 *v9;
    void *v11, *v18, *v21, *v25, *v27, *v33;
    int32_t v13;
    uint8_t v16;
    struct s_14479a670_37 *v23, *v24;
    struct s_14479a670_38 *v29;

    v1 = (struct s_14479a670_32 *)sub_145105480(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14479a670_33 *)v1->f0x0_64;
    v3 = (struct s_14479a670_34 *)v1->f0x8_64;
    v4 = (struct s_14479a670_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_14479a670_34 *)(v2->f0x10_64 + 8);
    }
    if (*(uint32_u *)(v4->f0x30_64 + (uint64_t)v3->f0x4_32 * 24) != 0xc647b0e0) {
        return;
    }
    v5 = ((uint64_t)(sub_145105480(a2)));
    v6 = this->f0x30_32;
    v7 = v6 == 0;
    if (!v7) {
        v8 = *(uint32_u *)*(uint64_u *)v5;
        v9 = ((struct s_14479a670_36 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v8 % v6) << 3))));
        for (; v9 != NULL; v9 = ((struct s_14479a670_36 *)(v9->f0x18_64))) {
            if (v8 == v9->f0x0_32) {
                sub_1421134b0(a2); return;
            }
        }
    }
    v10 = this->f0x1c_32 + 0xd97c3e91;
    v11 = *(ptr_u *)sub_145105480(a2);
    v12 = *(uint32_u *)v11;
    if (!(v7)) {
        v15 = v6;
        v16 = this->f0x3f_8 == 0;
    } else {
        v13 = (uint32_t)sub_1400f6200(10);
        this->f0x30_32 = v13;
        this->f0x28_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(this->f0x28_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        this->f0x3f_8 = 1;
        v15 = v13;
        v16 = 0;
    }
    v17 = this->f0x38_32 + 1;
    this->f0x38_32 = v17;
    if (v17 != v15 || v16 != 0) {
        v18 = (void *)this->f0x28_64;
    } else {
        v19 = (uint32_t)sub_1400f6200(v15);
        v20 = (uint64_t)v19 << 3;
        v18 = (void *)sub_144f97130((int32_t)v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = (void *)this->f0x28_64;
        if (v15 != 0) {
            v22 = 0;
            do {
                v23 = ((struct s_14479a670_37 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                while (v23 != NULL) {
                    v24 = (struct s_14479a670_37 *)v23->f0x18_64;
                    v25 = ((char *)(v18)) + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                    v23->f0x18_64 = *(uint64_u *)v25;
                    *(ptr_u *)v25 = v23;
                    v23 = v24;
                }
                v22 = v22 + 1;
            } while (v22 != v15);
        }
        this->f0x30_32 = v19;
        if (v21 == NULL) {
            v26 = v19;
        } else {
            sub_144d9c130(((uint64_t)(v21)));
            v26 = this->f0x30_32;
        }
        this->f0x28_64 = (uint64_t)v18;
        v15 = v26;
    }
    v27 = ((char *)(v18)) + ((uint64_t)(v12 % v15) << 3);
    v28 = *(uint64_u *)v27;
    v29 = (struct s_14479a670_38 *)sub_144f97130(32);
    if (v29 != NULL) {
        v29->f0x0_32 = v12;
        v29->f0x10_32 = v10;
        v29->f0x18_64 = v28;
    }
    *(ptr_u *)v27 = v29;
    v30 = ((uint64_t)(sub_145105480(a2)));
    v31 = this->f0x1c_32;
    if (v31 != this->f0x18_32) {
        v32 = v31;
        v33 = (void *)this->f0x20_64;
    } else {
        v34 = (v31 > 1 ? v31 >> 1 : 1) + v31;
        v33 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
        v35 = this->f0x1c_32;
        if (__builtin_expect(!!(v35 != 0), 0)) {
            memcpy(v33, ((void *)(this->f0x20_64)), (uint64_t)v35 << 3);
        }
        v36 = this->f0x20_64;
        if (__builtin_expect(!!(v36 != 0), 0)) {
            sub_144d9c130(v36);
        }
        this->f0x20_64 = (uint64_t)v33;
        this->f0x18_32 = v34;
        v32 = this->f0x1c_32;
    }
    this->f0x1c_32 = v32 + 1;
    *(uint64_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 3)) = v30;
    sub_1421134b0(a2); return;
}

uint64_t class_146336eb0::vf5(struct s_14111dea0_0 *a2, uint64_t a3, struct s_1402529b0_3 *a4, uint64_t a5)
{
    struct s_14479a900_32 *v1;
    uint64_t v2, v3, v4, v8, v9, v10, v14, v25, v28, v34, v35, v36, v39, v40, v41, v44, v45, v46, v51,
        v52, v53, v55, v61, v64, v70, v83, v100, v101, v102, v105, v106, v107, v118, v119, v121, v123,
        v124, v125, v141, v142, v143, v144, v145, v148, v149, v150, v153, v154, v155, v158, v160, v165,
        v168, v176, v188, v193, v194, v195, v200, v201, v202, v210, v211, v213, v214, v215, v217, v218,
        v219, v220, v224, v226, v227, v228;
    void *v5, *v7, *v18, *v19, *v20, *v24, *v32, *v33, *v58, *v59, *v62, *v67, *v68, *v71, *v72, *v77,
        *v113, *v115, *v127, *v133, *v139, *v162, *v163, *v166, *v171, *v192;
    struct s_1450467f0_0 *v6, *v11, *v37, *v42, *v47, *v54, *v103, *v108, *v146, *v151, *v156, *v196,
        *v203, *v216, *v221, *v229;
    uint32_t v12, v13, v16, v17, v27, v30, v31, v38, v43, v48, v57, v66, v74, v76, v78, v79, v116, v122,
        v126, v128, v129, v131, v132, v135, v136, v137, v138, v140, v161, v186, v187, v190, v191;
    struct s_14479a900_36 *v15;
    struct s_144edb730_0 *v21;
    struct s_14479a900_37 *v22;
    uint32_t v23, v26;
    struct s_14479a900_59 *v29;
    struct s_14479a900_33 *v49;
    struct s_14479a900_1 *v50;
    bool v56, v159, v180;
    uint128_t v60, v69, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v130,
        v134, v164;
    struct s_14479a900_34 *v63;
    float v65, v81, v99, v104, v109, v110, v111, v112, v147, v152, v157, v169, v170, v172, v173, v174,
        v177, v178, v181, v182, v183, v184, v185, v198, v199, v206, v207, v209, v212, v225, v230, v231,
        v232, v233, v234, v235, v236, v237, v238;
    struct s_14479a900_38 *v73;
    struct s_14479a900_39 *v75;
    struct s_14479a900_41 *v80;
    struct s_14479a900_42 *v84;
    struct s_14479a900_43 *v114;
    struct s_145105fd0_1 *v117, *v120;
    struct s_14479a900_56 *v167;
    struct s_14479a900_60 *v175;
    uint8_t v179, v204, v222;
    struct s_14479a900_58 *v189;
    struct s_14479a900_47 *v197;
    struct s_14479a900_50 *v205;
    struct s_14479a900_51 *v208;
    struct s_14479a900_53 *v223;
    uint8_t local_1528[56];
    uint8_t local_14f0[40];
    uint8_t local_14c8[48];
    uint8_t local_1498;
    uint8_t local_1488[24];
    uint128_t local_1468;
    uint128_t local_1458;
    uint32_t local_1448;
    uint8_t local_1438[24];
    uint8_t local_1418[16];
    uint8_t local_1408[24];
    uint8_t local_13e8[24];
    uint8_t local_13c8[24];
    uint8_t local_13a8[64];

    __chkstk();
    v1 = (struct s_14479a900_32 *)a4->f0x18_64;
    if (v1 == NULL) {
        return 5352;
    }
    if (v1->f0x30_8 != 2) {
        return 5352;
    }
    v2 = a4->f0x0_64;
    v3 = a4->f0x8_64;
    v4 = a4->f0x28_64;
    v5 = (void *)a5;
    v6 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_13a8 = 0;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v2, v6, ((void *)(v4)), v3);
    v7 = (void *)sub_14502f880(&g_149e48870, ((struct s_140252dd0_1 *)(local_13a8)));
    if (*(uint8_t *)v7 == 1) {
        *(uint32_u *)v5 = 0;
        return (uint64_t)v7;
    }
    v8 = a4->f0x0_64;
    v9 = a4->f0x8_64;
    v10 = a4->f0x28_64;
    v11 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_13a8 = 0;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v8, v11, ((void *)(v10)), v9);
    v7 = (void *)sub_14502f880(&g_149e48768, ((struct s_140252dd0_1 *)(local_13a8)));
    if (*(uint8_t *)v7 != 1) {
        return (uint64_t)v7;
    }
    v12 = a2->f0x180c_32;
    if (v12 > 11) {
        *(uint32_u *)v5 = 0;
        return (uint64_t)v7;
    }
    *(uint32_u *)&local_1528[52] = v12;
    if (__builtin_expect(!!(!(((uint32_t)2946 >> (v12 & 0x1f)) & 1)), 0)) {
        if (*(uint32_u *)&local_1528[52] != 4) {
            v7 = (void *)2946;
            *(uint32_u *)v5 = 0;
            return (uint64_t)v7;
        }
        v13 = a2->f0x17fc_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 != NULL) {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) == v17) {
                        v18 = (void *)v15->f0x0_64;
                        if (v18 != NULL) {
                            v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                            if (*(uint8_t *)(((char *)(v19)) + 48) == 3) {
                                v20 = ((char *)(v19)) + 156;
                                v21 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)v20);
                                if (v21 != NULL) {
                                    if ((uint8_t)sub_144edb730(v21, 142) != 0) {
                                        v22 = (struct s_14479a900_37 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(*(uint32_u *)v20, 142);
                                        if (v22 != NULL) {
                                            v23 = v22->f0x1a4_32;
                                            if (v23 >= 1) {
                                                v24 = ((char *)((void *)v22)) + 424;
                                                v25 = v23;
                                                for (;;) {
                                                    v26 = *(uint32_u *)(((char *)(v24)) + 4);
                                                    if (((uint32_t)v26 & 0x7fffffff) == 0x6f175677) break;
                                                    if (v25 == 1) goto L_b7;
                                                    v24 = ((char *)(v24)) + 16;
                                                    v25 = v25 - 1;
                                                }
                                                if (v26 >= 0) {
                                                    v27 = *(uint32_u *)(((char *)(v24)) + 8);
                                                    v28 = (uint64_t)v27 & 0x1ffff;
                                                    if (v28 != 0x1ffff) {
                                                        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                                                        if (v29 != NULL) {
                                                            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                                                            if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                                                                v31 = v29->f0x30_32;
                                                                if ((v30 & v31) == v31) {
                                                                    v32 = (void *)v29->f0x0_64;
                                                                    if (v32 != NULL) {
                                                                        v33 = ((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32;
                                                                        if (*(uint8_t *)(((char *)(v33)) + 48) == 3) {
                                                                            v7 = (void *)sub_144dd7510(*(uint32_u *)(((char *)(v33)) + 156));
                                                                            if (v7 == v1) {
                                                                                *(uint32_u *)v5 = 0;
                                                                                return (uint64_t)v7;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b7:
    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_14c8)));
    v34 = a4->f0x0_64;
    v35 = a4->f0x8_64;
    v36 = a4->f0x28_64;
    v37 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v34, v37, ((void *)(v36)), v35);
    v38 = *(uint32_u *)sub_140252dd0(&g_149e48758, ((struct s_140252dd0_1 *)(local_13a8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_14c8)), ((struct class_146334660 *)(local_14f0)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v38);
    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_14c8)));
    v39 = a4->f0x0_64;
    v40 = a4->f0x8_64;
    v41 = a4->f0x28_64;
    v42 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v39, v42, ((void *)(v41)), v40);
    v43 = *(uint32_u *)sub_140252dd0(&g_149e48760, ((struct s_140252dd0_1 *)(local_13a8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_14c8)), ((struct class_146334660 *)(local_1488)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v43);
    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_14c8)));
    v44 = a4->f0x0_64;
    v45 = a4->f0x8_64;
    v46 = a4->f0x28_64;
    v47 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v44, v47, ((void *)(v46)), v45);
    v48 = *(uint32_u *)sub_140252dd0(&g_149e48898, ((struct s_140252dd0_1 *)(local_13a8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_14c8)), ((struct class_146334660 *)(local_1438)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v48);
    if (__builtin_expect(!!(*(uint64_u *)&local_14f0[8] == 0 || *(uint64_u *)&local_14f0[16] == 0), 0)) {
        return (uint64_t)local_14f0;
    }
    if (*(uint64_u *)&local_1438[8] != 0 && *(uint64_u *)&local_1438[16] != 0) {
        sub_145105fd0(((struct s_1404184a0_37 *)(local_1488)), ((struct s_1404184a0_37 *)(local_1438)));
    }
    if (*(uint64_u *)&local_1488[8] == 0 || *(uint64_u *)&local_1488[16] == 0) {
        sub_145105fd0(((struct s_1404184a0_37 *)(local_1488)), ((struct s_1404184a0_37 *)(local_14f0)));
    }
    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0), 0)) {
        v49 = NULL;
        v50 = NULL;
    } else {
        v49 = (struct s_14479a900_33 *)(a2->f0x15e9_8 != 2 ? 0 : (uint64_t)a2 + 64);
        v50 = a2->f0x15e8_8 == 2 ? a2 : NULL;
    }
    if (a2->f0x180c_32 == 11) {
        sub_14004b3f0(v1, 13, *(uint32_u *)&g_14abbef40);
        sub_1420fd790(v1);
        if ((uint64_t)v1 == ((uint64_t)(sub_144f96b80()))) {
            sub_1432392a0(v1);
        }
        v51 = a4->f0x0_64;
        v52 = a4->f0x8_64;
        v53 = a4->f0x28_64;
        v54 = (struct s_1450467f0_0 *)a4->f0x20_64;
        *(uint128_t *)local_13a8 = 0;
        *(uint32_u *)&local_13a8[16] = 0;
        *(uint128_u *)&local_13a8[24] = 0;
        *(uint64_u *)&local_13a8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v51, v54, ((void *)(v53)), v52);
        v55 = ((uint64_t)(sub_14502f880(&g_149e48938, ((struct s_140252dd0_1 *)(local_13a8)))));
        v56 = v49 == NULL;
        if (v56 || *(uint8_t *)v55 == 0) {
            if (v56) goto L_b58;
        } else {
            ((struct class_146334660 *)((struct class_146334660 *)local_13c8))->ctor_3(((struct s_1404184a0_37 *)(local_14f0)));
            v57 = v49->f0x4_32;
            v58 = ((char *)((void *)v49)) + 8;
            if (v57 == 0) {
                v59 = v58;
            } else {
                v60 = *(uint128_u *)&local_13c8[8];
                v61 = (uint64_t)v57 << 5;
                v62 = ((char *)((void *)v49)) + v61 + 8;
                v59 = v58;
                for (;;) {
                    if (v60 == *(uint128_u *)(((char *)(v59)) + 8)) break;
                    if (v61 == 32) {
                        v59 = v62;
                        break;
                    }
                    v59 = ((char *)(v59)) + 32;
                    v61 = v61 - 32;
                }
            }
            if (__builtin_expect(!!((uint64_t)v59 != (uint64_t)v58 + ((uint64_t)v49->f0x4_32 << 5)), 1)) {
                *(uint8_t *)local_13a8 = 0;
                sub_1412cc170(&g_149e48938, a4, local_13a8);
                v63 = (struct s_14479a900_34 *)sub_145105480(a4);
                v64 = v63->f0x8_64;
                if (v64 == 0) {
                    v64 = *(uint64_u *)(v63->f0x0_64 + 16) + 8;
                }
                v65 = *(float_u *)v64;
                v7 = (void *)a5;
                *(float_u *)v7 = v65;
                return (uint64_t)v7;
            }
        }
        ((struct class_146334660 *)((struct class_146334660 *)local_13e8))->ctor_3(((struct s_1404184a0_37 *)(local_1488)));
        v66 = v49->f0x4_32;
        v67 = ((char *)((void *)v49)) + 8;
        if (v66 == 0) {
            v68 = v67;
        } else {
            v69 = *(uint128_u *)&local_13e8[8];
            v70 = (uint64_t)v66 << 5;
            v71 = ((char *)((void *)v49)) + v70 + 8;
            v68 = v67;
            for (;;) {
                if (v69 == *(uint128_u *)(((char *)(v68)) + 8)) break;
                if (v70 == 32) {
                    v68 = v71;
                    break;
                }
                v68 = ((char *)(v68)) + 32;
                v70 = v70 - 32;
            }
        }
        if (__builtin_expect(!!((uint64_t)v68 == (uint64_t)v67 + ((uint64_t)v49->f0x4_32 << 5)), 1)) {
            v65 = 0.0f;
            v7 = (void *)a5;
            *(float_u *)v7 = v65;
            return (uint64_t)v7;
        }
        if (sub_144eb3750(v1->f0x9c_32) == 0) {
            v72 = (void *)a5;
            *(float_u *)v72 = *(float_u *)v72 * 20.0f;
        }
        v73 = (struct s_14479a900_38 *)sub_1450572a0(*(uint32_u *)(a4->f0x18_64 + 156));
        if (v73 != NULL) {
            v74 = *(uint32_u *)*(uint64_u *)sub_145105480(a4);
            v75 = (struct s_14479a900_39 *)sub_140547b70(v73->f0xec_32, ((void *)(v73->f0xf0_64)), v74);
            if (v75 != NULL) {
                (void)(atomic_xchg8((uint64_t)&v75->f0xf4_8, 1));
                if (1.0f > v75->f0xf8_f32) {
                    v65 = 0.0f;
                    v7 = (void *)a5;
                    *(float_u *)v7 = v65;
                    return (uint64_t)v7;
                }
            }
        }
    }
L_b58:
    v76 = *(uint32_u *)&local_1528[52];
    if (v76 == 7) {
        if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 2) != 0 && a2->f0x1355_8 == 1) {
            if ((uint8_t)sub_142b89540(v1) != 0) {
                if (800.0f > *(float_u *)(((char *)(sub_145105480(a4))) + 16)) {
                    v77 = (void *)a5;
                    *(float_u *)v77 = *(float_u *)v77 * 0.5f;
                }
            }
        }
    }
    if (v50 == NULL || v49 == NULL) {
        v78 = v76;
    } else if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 8) == 0) {
        v78 = v76;
    } else {
        v79 = v49->f0x4_32;
        if (v79 == 0) {
            v78 = v76;
        } else {
            *(ptr_u *)&local_14f0[32] = v50;
            v80 = ((struct s_1404184a0_37 *)(((char *)((void *)v49)) + 8));
            v81 = 3.4028235e38f;
            v82 = 0;
            v83 = (uint64_t)v79 << 5;
            do {
                v84 = ((struct s_141896810_32 *)(*(ptr_u *)sub_145105480(a4)));
                *(ptr_u *)local_14c8 = &local_1498;
                local_1498 = 0;
                *(ptr_u *)&local_14c8[8] = v80;
                *(ptr_u *)local_13a8 = local_14c8;
                *(ptr_u *)&local_13a8[8] = (void *)sub_142b85b80;
                *(ptr_u *)&local_13a8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_13a8[24] = (void *)sub_140004380;
                sub_141896c30(((struct s_14024a9a0_32 *)(v84->f0x8_64)), ((struct s_14061c510_35 *)(v84->f0x10_64)), v84->f0x1c_32, ((struct s_140007b80_0 *)(local_13a8)));
                if (local_1498 != 1) goto continue_b74;
                v85 = sub_1404c1aa0(a2->f0x15b0_32, f32_max_x86(a2->f0x1800_f32, 0.0f), ((struct s_1404c0030_35 *)(v80->f0x8_64)));
                if (as_f32((uint32_t)v85) > 0.0f) {
                    sub_14053fbe0(v80, local_13a8);
                    sub_141a6d920(v50, local_14c8);
                    v86 = *(uint128_t *)local_14c8;
                    v50 = ((struct s_14111dea0_0 *)(*(ptr_u *)&local_14f0[32]));
                    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v88 = *(uint128_t *)&local_13a8[48];
                    v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v90 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v87, v87, 1, 3), v86), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v89, v89, 1, 3), v_fneg32x4(v88)));
                    v91 = v_shuffle32x4(v_fmul32x4(v90, *(uint128_u *)&local_13a8[32]), 0, 0, 1, 2, 7);
                    v92 = v_shuffle32x4(v_fmul32x4(v90, *(uint128_u *)local_13a8), 0, 0, 1, 2, 7);
                    v93 = v_shuffle32x4(v_fmul32x4(v90, *(uint128_u *)&local_13a8[16]), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v92, v93, 0, 2, 4, 6), v_shuffle32x4(v92, v93, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v96 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v94, v95, 0, 2, 4, 6), v_shuffle32x4(v94, v95, 1, 3, 5, 7)), (uint128_t)a2->f0x15b0_32, 0, 1, 2, 4);
                    sub_1454baea0(v80, local_14c8);
                    v98 = *(uint128_t *)&local_14c8[16];
                    v97 = *(uint128_t *)local_14c8;
                    local_1468 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v98, v97));
                    local_1458 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v98, v97), v96);
                    sub_144feda30(&local_1458, &local_1468, &local_1498, local_1418, ((uint64_t)(&local_1448)));
                    v99 = f32_max_x86(0.0f, as_f32(local_1448 ^ 0x80000000));
                    v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v99 < v81), v85, v82);
                    v81 = f32_min_x86(v99, v81);
                }
            continue_b74:
                v80 = ((struct s_1404184a0_37 *)(((char *)((void *)v80)) + 32));
                v83 = v83 - 32;
            } while (v83 != 0);
            v78 = *(uint32_u *)&local_1528[52];
            if (v81 != 3.4028235e38f) {
                v100 = a4->f0x0_64;
                v101 = a4->f0x8_64;
                v102 = a4->f0x28_64;
                v103 = (struct s_1450467f0_0 *)a4->f0x20_64;
                *(uint32_u *)&local_13a8[16] = 0;
                *(uint128_t *)local_13a8 = 0;
                *(uint128_u *)&local_13a8[24] = 0;
                *(uint64_u *)&local_13a8[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v100, v103, ((void *)(v102)), v101);
                v104 = *(float_u *)sub_144fb42c0(&g_149e489b0, ((struct s_140252dd0_1 *)(local_13a8)));
                v105 = a4->f0x0_64;
                v106 = a4->f0x8_64;
                v107 = a4->f0x28_64;
                v108 = (struct s_1450467f0_0 *)a4->f0x20_64;
                *(uint32_u *)&local_14c8[16] = 0;
                *(uint128_t *)local_14c8 = 0;
                *(uint128_u *)&local_14c8[24] = 0;
                *(uint64_u *)&local_14c8[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_14c8)), v105, v108, ((void *)(v107)), v106);
                v109 = *(float_u *)sub_144fb42c0(&g_149e489b8, ((struct s_140252dd0_1 *)(local_14c8)));
                v110 = as_f32((uint32_t)v82) - v109;
                if (v110 >= 1e-6f) {
                    v111 = (v81 - v109) / v110;
                    v112 = as_f32((uint32_t)~(int32_t)-(int32_t)(v111 < 0.0f) & as_u32(f32_min_x86(1.0f, v111))) * v104;
                } else {
                    v112 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v82) <= v81) & as_u32(v104));
                }
                v113 = (void *)a5;
                *(float_u *)v113 = (1.0f - f32_min_x86(1.0f, v112)) * *(float_u *)v113;
            }
        }
    }
    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
        if ((a2->f0x15ea_8 & 1) != 0) {
            v114 = (struct s_14479a900_43 *)sub_1401a1810(a2->f0x1328_32);
            if (v114 != NULL && (*(uint8_t *)(v114->f0x10_64 + 851) & 0x40) != 0) {
                v115 = (void *)a5;
                *(float_u *)v115 = f32_max_x86(*(float_u *)v115, f32_max_x86(a2->f0x1800_f32, 0.0f) * 0.33f);
            }
            if (v49 != NULL && (a2->f0x15ea_8 & 1) != 0) {
                if (v78 != 7 && v78 != 9) {
                    *(uint64_u *)local_13a8 = 150;
                    v116 = v49->f0x4_32;
                    if (v116 != 0) {
                        if (v116 >= 151) {
                            *(uint32_u *)local_13a8 = v116;
                        }
                        v117 = ((struct s_1404184a0_37 *)(((char *)((void *)v49)) + 8));
                        v118 = (uint64_t)&local_13a8[8];
                        v119 = (uint64_t)v116 << 5;
                        do {
                            v120 = ((struct s_1404184a0_37 *)(((char *)((void *)v117)) + 32));
                            v121 = v118 + 32;
                            ((struct class_146334660 *)((struct class_146334660 *)v118))->ctor_3(v117);
                            v117 = v120;
                            v118 = v121;
                            v119 = v119 - 32;
                        } while (v119 != 0);
                        *(uint32_u *)&local_13a8[4] = v116;
                    }
                    v122 = *(uint32_u *)&local_13a8[4];
                    if (v122 != 0) {
                        v123 = (uint64_t)local_1528 + ((uint64_t)v122 << 5) + 392;
                        v124 = (uint64_t)&local_13a8[8];
                        do {
                            v125 = v124 + 8;
                            if (*(uint32_u *)*(uint64_u *)v125 == *(uint32_u *)*(uint64_u *)&local_14f0[8]) goto continue_b109;
                            if ((uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(v124))) != 0) goto continue_b109;
                            v126 = *(uint32_u *)&g_149e48a00;
                            if (v126 != 0) {
                                v128 = v126 - 1;
                                v127 = *(ptr_u *)&g_149e48a08;
                                v129 = *(uint32_u *)*(uint64_u *)v125;
                                v130 = (uint8_t)v129 & 0x7f;
                                v131 = v129 >> 7;
                                for (;;) {
                                    v132 = v131 & v128;
                                    v133 = ((char *)(v127)) + (uint64_t)v132 * 80;
                                    v134 = *(uint128_t *)v133;
                                    v135 = movemask8x16(v_eq8x16(v134, v_shuffle8x16(v130, v130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v135 != 0) {
                                        v136 = (uint16_t)v135;
                                        do {
                                            v137 = ctz32(v136);
                                            if (*(uint32_u *)(((char *)(v133)) + ((uint64_t)v137 << 2) + 16) == v129) {
                                                if ((v137 | (v132 << 4)) == -1) goto break_b111;
                                                goto continue_b109;
                                            }
                                            v138 = (v136 - 1) & v136;
                                            v136 = v138;
                                        } while (v136 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0)) != 0) break;
                                    v131 = v132 + 1;
                                }
                            }
                        break_b111:
                            v139 = (void *)a5;
                            *(float_u *)v139 = *(float_u *)v139 * 0.75f;
                            goto L_b112;
                        continue_b109:
                            v124 = v124 + 32;
                        } while (v124 != v123);
                    }
                L_b112:
                    v140 = *(uint32_u *)&local_13a8[4];
                    if (v140 != 0) {
                        v141 = (uint64_t)&local_13a8[8];
                        v142 = (uint64_t)v140 << 5;
                        do {
                            VCALL(v141, 0)(v141, 0);
                            v141 = v141 + 32;
                            v142 = v142 - 32;
                        } while (v142 != 0);
                    }
                    *(uint32_u *)&local_13a8[4] = 0;
                    v78 = *(uint32_u *)&local_1528[52];
                }
            }
        }
    }
    v143 = a4->f0x0_64;
    v144 = a4->f0x8_64;
    v145 = a4->f0x28_64;
    v146 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v143, v146, ((void *)(v145)), v144);
    v147 = *(float_u *)sub_144fb42c0(&g_149e48918, ((struct s_140252dd0_1 *)(local_13a8)));
    v148 = a4->f0x0_64;
    v149 = a4->f0x8_64;
    v150 = a4->f0x28_64;
    v151 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v148, v151, ((void *)(v150)), v149);
    v152 = *(float_u *)sub_144fb42c0(&g_149e48950, ((struct s_140252dd0_1 *)(local_13a8)));
    v153 = a4->f0x0_64;
    v154 = a4->f0x8_64;
    v155 = a4->f0x28_64;
    v156 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v153, v156, ((void *)(v155)), v154);
    v157 = *(float_u *)sub_144fb42c0(&g_149e489a8, ((struct s_140252dd0_1 *)(local_13a8)));
    v158 = sub_140dbc1d0(v1);
    v159 = (uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0;
    if (__builtin_expect(!!(v159 || (a2->f0x15ea_8 & 0x10) == 0 || v49 == NULL), 1)) {
        v160 = __clobbered_rdx;
    } else {
        ((struct class_146334660 *)((struct class_146334660 *)local_1408))->ctor_3(((struct s_1404184a0_37 *)(local_14f0)));
        v161 = v49->f0x4_32;
        v162 = ((char *)((void *)v49)) + 8;
        if (v161 == 0) {
            v163 = v162;
        } else {
            v164 = *(uint128_u *)&local_1408[8];
            v165 = (uint64_t)v161 << 5;
            v166 = ((char *)((void *)v49)) + v165 + 8;
            v163 = v162;
            for (;;) {
                if (v164 == *(uint128_u *)(((char *)(v163)) + 8)) break;
                if (v165 == 32) {
                    v163 = v166;
                    break;
                }
                v163 = ((char *)(v163)) + 32;
                v165 = v165 - 32;
            }
        }
        v160 = (uint64_t)v49->f0x4_32 << 5;
        if ((uint64_t)v163 != (uint64_t)v162 + v160) {
            if (*(uint128_t *)(((char *)((void *)a2)) + 5584) == *(uint128_u *)&local_14f0[8]) {
                v167 = (struct s_14479a900_56 *)sub_145105480(a4);
                v168 = v167->f0x8_64;
                if (v168 == 0) {
                    v168 = *(uint64_u *)(v167->f0x0_64 + 16) + 8;
                }
                v169 = *(float_u *)v168;
                v170 = as_f32((uint32_t)sub_142b7cbe0(((struct s_142b7cbe0_0 *)(local_14f0)), a2->f0x15c0_32, a2->f0x15c4_32));
                v171 = (void *)a5;
                if (__builtin_expect(!!(v170 != 1.0f), 0)) {
                    if ((uint8_t)v158 != 0) {
                        v172 = 0.75f;
                    } else {
                        v172 = 0.6f;
                    }
                    v173 = v170 / v172;
                    v174 = v157 * f32_min_x86(1.0f, v173 * v173);
                    v175 = (struct s_14479a900_60 *)sub_145105480(a4);
                    v176 = v175->f0x8_64;
                    if (v176 == 0) {
                        v176 = *(uint64_u *)(v175->f0x0_64 + 16) + 8;
                    }
                    v177 = v174 * *(float_u *)v176 / v169;
                } else {
                    v177 = v152;
                }
                v178 = f32_max_x86(v177 - *(float_u *)(((char *)(sub_145105480(a4))) + 16), 0.0f);
                goto L_b123;
            }
        }
    }
    v171 = (void *)a5;
    if ((uint8_t)v158 != 0) {
        v179 = v1->f0xfa_8;
        v180 = (uint8_t)(((v160 & 0xffffffffffffff00) | v179) - 5) < 2;
        if (v179 == 1) {
            v181 = 0.4f;
        } else {
            v181 = *(float_u *)(g_146174210 + ((uint64_t)v180 << 2));
        }
        v178 = v181 * *(float_u *)v171;
    L_b123:
        *(float_u *)v171 = v178;
    }
    v182 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
    if (v152 > v182) {
        v183 = *(float_u *)v171;
        if (!(v157 > v182)) {
            v184 = v183;
            v185 = 0.0f;
        } else {
            v185 = v183 * 1.5f;
            if (v157 >= v185 + v182) {
                v184 = 0.0f;
                goto L_b134;
            }
            v185 = v157 - v182;
            v184 = f32_fma(v185, -0.6666667f, v183);
        }
        if (v184 > 0.0f) {
            v186 = a2->f0x180c_32;
            if (__builtin_expect(!!(v186 == 9), 0)) {
                if (5.0f > v184) {
                    v184 = 0.0f;
                    goto L_b134;
                }
                if (!v159 && (a2->f0x15ea_8 & 8) != 0) {
                    v187 = a2->f0x17fc_32;
                    v188 = (uint64_t)v187 & 0x1ffff;
                    if (v188 != 0x1ffff) {
                        v189 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v187 >> 17) & 0x1f) << 3))));
                        if (v189 != NULL) {
                            v190 = *(uint32_u *)(v189->f0x28_64 + (v188 << 2));
                            if (((v190 >> 17) & 0x3ff) == v187 >> 22 && (v191 = v189->f0x30_32, (v190 & v191) == v191)) {
                                v192 = (void *)v189->f0x0_64;
                                if (v192 != NULL && *(uint8_t *)(((char *)(v192)) + (uint32_t)v188 * v189->f0x8_32 + 48) == 3) {
                                    v184 = 0.0f;
                                    goto L_b134;
                                }
                            }
                        }
                    }
                }
                v184 = v184 * 1.2f;
                goto L_b134;
            }
            if (v186 == 4) {
                v184 = v184 * 0.6f;
                goto L_b134;
            }
        }
    L_b134:
        *(float_u *)v171 = f32_min_x86(v184 + v185, v152);
    }
    v193 = a4->f0x0_64;
    v194 = a4->f0x8_64;
    v195 = a4->f0x28_64;
    v196 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_13a8 = 0;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v193, v196, ((void *)(v195)), v194);
    if (*(uint8_t *)sub_14502f880(&g_149e489d0, ((struct s_140252dd0_1 *)(local_13a8))) == 0) {
        if (v147 > *(float_u *)(((char *)(sub_145105480(a4))) + 16)) {
            v197 = (struct s_14479a900_47 *)sub_145105480(a4);
            v198 = *(float_u *)v171;
            if (v198 + v197->f0x10_f32 >= v147) {
                v199 = v198 + (*(float_u *)(((char *)(sub_145105480(a4))) + 16) + 1.0f);
                *(float_u *)local_13a8 = f32_round_trunc(v199 + as_f32((uint32_t)(((uint128_t)as_u32(v199) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))));
                sub_14524fc10(&g_149e48918, a4, local_13a8);
            }
        }
    }
    v200 = a4->f0x0_64;
    v201 = a4->f0x8_64;
    v202 = a4->f0x28_64;
    v203 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint128_t *)local_13a8 = 0;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v200, v203, ((void *)(v202)), v201);
    v204 = *(uint8_t *)sub_14502f880(&g_149e489d8, ((struct s_140252dd0_1 *)(local_13a8)));
    if (v152 > *(float_u *)(((char *)(sub_145105480(a4))) + 16)) {
        v205 = (struct s_14479a900_50 *)sub_145105480(a4);
        v206 = *(float_u *)v171;
        if (v206 + v205->f0x10_f32 >= v152) {
            if (v204 == 0) {
                v207 = *(float_u *)(((char *)(sub_145105480(a4))) + 16) + 1.0f + v206;
                *(float_u *)local_13a8 = f32_round_trunc(v207 + as_f32((uint32_t)(((uint128_t)as_u32(v207) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))));
                sub_14524fc10(&g_149e48950, a4, local_13a8);
            } else {
                if (v78 != 9) {
                    v208 = (struct s_14479a900_51 *)sub_145105480(a4);
                    v209 = v152 + 1.0f;
                } else {
                    v210 = *(uint64_u *)&g_146df5b88;
                    v211 = (uint64_t)(uint32_t)v210 * 0x5cdcfaa7 + (v210 >> 32);
                    *(uint64_u *)&g_146df5b88 = v211;
                    v212 = (float)(int32_t)((uint32_t)v211 & 0x7fff) * 3.051851e-5f;
                    v208 = (struct s_14479a900_51 *)sub_145105480(a4);
                    v209 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v212), 0, 32), (uint128_t)as_u32(v152 + 1.0f), (uint128_t)as_u32(v152)));
                }
                *(float_u *)v171 = v209 - v208->f0x10_f32;
            }
        }
    }
    v213 = a4->f0x0_64;
    v214 = a4->f0x8_64;
    v215 = a4->f0x28_64;
    v216 = (struct s_1450467f0_0 *)a4->f0x20_64;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v213, v216, ((void *)(v215)), v214);
    v217 = ((uint64_t)(sub_14502f880(&g_149e489e0, ((struct s_140252dd0_1 *)(local_13a8)))));
    v218 = a4->f0x8_64;
    v219 = a4->f0x0_64;
    v220 = a4->f0x28_64;
    v221 = (struct s_1450467f0_0 *)a4->f0x20_64;
    v222 = *(uint8_t *)v217;
    *(uint32_u *)&local_13a8[16] = 0;
    *(uint128_t *)local_13a8 = 0;
    *(uint128_u *)&local_13a8[24] = 0;
    *(uint64_u *)&local_13a8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v219, v221, ((void *)(v220)), v218);
    v7 = (void *)sub_14502f880(&g_149e48998, ((struct s_140252dd0_1 *)(local_13a8)));
    if (__builtin_expect(!!(v222 == 0 && *(uint8_t *)v7 != 0), 1)) {
        v223 = (struct s_14479a900_53 *)sub_145105480(a4);
        v224 = v223->f0x8_64;
        if (v224 == 0) {
            v224 = *(uint64_u *)(v223->f0x0_64 + 16) + 8;
        }
        v225 = *(float_u *)v224;
        v226 = a4->f0x0_64;
        v227 = a4->f0x8_64;
        v228 = a4->f0x28_64;
        v229 = (struct s_1450467f0_0 *)a4->f0x20_64;
        *(uint128_t *)local_13a8 = 0;
        *(uint32_u *)&local_13a8[16] = 0;
        *(uint128_u *)&local_13a8[24] = 0;
        *(uint64_u *)&local_13a8[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_13a8)), v226, v229, ((void *)(v228)), v227);
        v230 = *(float_u *)sub_144fb42c0(&g_149e489f8, ((struct s_140252dd0_1 *)(local_13a8)));
        v231 = v225 - v230;
        v7 = (void *)sub_145105480(a4);
        v232 = *(float_u *)(((char *)(v7)) + 16);
        if (v232 >= v231) {
            v233 = v225 + -1.0f;
            v234 = v230 + -1.0f;
            if (v234 >= 1e-6f) {
                v235 = (v232 - v231) / v234;
                v236 = as_f32((uint32_t)~(int32_t)-(int32_t)(v235 < 0.0f) & as_u32(f32_min_x86(1.0f, v235)));
            } else {
                v236 = as_f32((uint32_t)-(int32_t)(v233 <= v232) & 0x3f800000);
            }
            if (!(v233 >= v232)) {
                v237 = 0.0f;
            } else {
                v238 = *(float_u *)v171;
                v237 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v236), v238, v238), v233 - v232);
            }
            *(float_u *)v171 = v237;
        }
    }
    if (a2->f0x1810_32 != 0x33a703ff) {
        return (uint64_t)v7;
    }
    v65 = f32_max_x86(0.0f, *(float_u *)v171 + -65.0f);
    v7 = (void *)a5;
    *(float_u *)v7 = v65;
    return (uint64_t)v7;
}
