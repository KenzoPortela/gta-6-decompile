#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/peds/peds_140393060.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/audio/audio_1404de5e0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140610540.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_1407d3550.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140af4e50.h"
#include "americas/src/sub_story/game/text/text_140b5fa80.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7570.h"
#include "americas/src/sub_story/game/control/control_140d1cdc0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/animation/animation_140e74b60.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/animation/animation_1410ead40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_141155200.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_1411b95a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcf0.h"
#include "americas/src/sub_story/game/control/control_141218c40.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/network/network_1414eca10.h"
#include "americas/src/sub_story/game/network/network_1417cba80.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/peds/peds_141a02c90.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/network/network_141a989b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e50.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/scene/scene_141fb7d10.h"
#include "americas/src/sub_story/game/peds/peds_142069da0.h"
#include "americas/src/sub_story/game/peds/peds_1420b4800.h"
#include "americas/src/sub_story/game/peds/peds_1420b4820.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/vfx/vfx_1425158b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/physics/physics_14267e690.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142786690.h"
#include "americas/src/sub_story/game/animation/animation_142971900.h"
#include "americas/src/sub_story/game/script/script_1429e82c0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/audio/audio_1430a92a0.h"
#include "americas/src/sub_story/game/peds/peds_1431c8040.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/frontend/frontend_143543a30.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c0d0.h"
#include "americas/src/sub_story/game/peds/peds_143625520.h"
#include "americas/src/sub_story/game/camera/camera_14362b1c0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/peds/peds_143c96000.h"
#include "americas/src/sub_story/game/peds/peds_143c962e0.h"
#include "americas/src/sub_story/game/audio/audio_143d63d70.h"
#include "americas/src/sub_story/game/task/ai_14413b140.h"
#include "americas/src/sub_story/game/peds/peds_1446aa410.h"
#include "americas/src/sub_story/game/peds/peds_1446aa470.h"
#include "americas/src/sub_story/game/peds/peds_1446abbd0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_144fb1b70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5720.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/renderer/renderer_145217440.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/stats/stats_1453c38d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_14571bc30.h"
#include "americas/src/sub_story/game/animation/animation_14571c030.h"
#include "americas/src/sub_story/game/animation/animation_14571c2b0.h"
#include "americas/src/sub_story/game/network/network_14571c2e0.h"
#include "americas/src/sub_story/game/network/network_14571cd10.h"
#include "americas/src/sub_story/game/physics/physics_1459740f0.h"
#include "americas/src/sub_story/game/network/network_1459bbb70.h"
#include "americas/src/sub_story/game/animation/animation_145d66b40.h"

void *class_1465abdf0::vf15(void *a2, int32_t a3, uint8_t a4)
{
    struct s_145478e80_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    if (a4 != 0) {
        v1 = (struct s_145478e80_0 *)sub_144f3a220(*(uint32_u *)(this->f0x3d0_64 + 3712));
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_145478e80(v1, 0, 0)));
            v3 = *(uint128_t *)(v2 + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)(((char *)((void *)this)) + (int64_t)a3 * 48 + 16));
            v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            return a2;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + (int64_t)a3 * 48 + 16);
    return a2;
}

uint64_t class_1465abdf0::vf16(int32_t a2)
{
    return (int64_t)a2 * 48;
}

float class_1465abdf0::vf19(uint128_t a2, uint8_t a3)
{
    if (a3 != 0) {
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(this->f0x490_f32 * 1.5f), a2) | (uint32_t)v_fcmp_olt32x4(a2, (uint128_t)this->f0x48c_32)) & 1) == 0) {
            return 0.3f;
        }
    }
    return 1.0f;
}

uint64_t class_1465abdf0__vf24(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)a5;
    local_18 = *(uint128_t *)(((char *)(a2)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_14413beb0)(&local_18, a3, v1,   &v2);
    return v2;
}

void *class_1465abdf0__vf25(uint64_t a1, void *a2, uint32_t a3, struct s_14413bd70_3 *a4)
{
    sub_14413bda0(a2, a3, ((struct class_1465ad8c0 *)(a4->f0x8_64)));
    return a2;
}

void sub_14413bda0(void *a1, uint32_t a2, struct s_14413bda0_2 *a3)
{
    uint64_t v1, v4, v5;
    struct s_145478e80_0 *v2;
    struct s_145478e80_0 *v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_140610540(((void *)(*(uint64_u *)(a3->f0x8_64 + 4688))));
    v2 = (struct s_145478e80_0 *)sub_1406104c0(a3, a2, (uint8_t)v1);
    v3 = (struct s_145478e80_0 *)sub_144f3a220(a3->f0xe60_32);
    v4 = ((uint64_t)(sub_145478e80(v2, 0, 0)));
    v5 = ((uint64_t)(sub_145478e80(v3, 0, 0)));
    local_68 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_68, &local_48);
    v6 = *(uint128_t *)(v5 + 112);
    local_78 = v6;
    sub_144dc3790(&local_78, &local_58);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), local_58), local_48);
    v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v5 + 64)), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v5 + 80)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(v5 + 96)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    return;
}

uint128_t sub_14413beb0(void *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)(((char *)(a3)) + (int64_t)a2 * 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

int32_t sub_14413bf40(struct class_1465ad980 *a1, int32_t a2)
{
    struct s_14413bf40_32 *v1;
    uint8_t v2, v10;
    void *v3;
    uint64_t v4, v7;
    uint32_t v5, v6, v8, v9;

    if (a2 < 0) {
        return 0xffffffff;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x24_8 >> 3;
    v3 = (void *)(a1->f0x8_64 + 32);
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)v3;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v1->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v8 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        v10 = v4 == 18;
        if (v7 == 0 && (v10 & v2) == 0) goto continue_b11;
        if (v5 == (uint32_t)a2) {
            return v4;
        }
        v5 = v5 + 1;
    continue_b11:
        v3 = ((char *)(v3)) + 192;
        v4 = v4 + 1;
    } while (v4 != 20);
    return 0xffffffff;
}

int32_t sub_14413bfe0(struct class_1465ad980 *a1, int32_t a2)
{
    bool v1;
    int32_t v2, v3, v9, v10, v11, v12, v15;
    void *v4;
    struct s_14413bfe0_32 *v5;
    uint8_t v6;
    uint64_t v7, v8, v13, v14;

    v1 = a2 == 0;
    if (a2 < 0) {
        v2 = 0xffffffff;
    } else if (v1) {
        v2 = 0;
    } else {
        v3 = a2 - 1;
        v4 = (void *)a1->f0x8_64;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v7 = (v3 < 19 ? (uint64_t)v3 : 19) * 192 + 192;
        v6 = a1->f0x24_8 >> 3;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)(v4)) + v8 + 32);
            if (v10 != 0x1ffff) {
                v11 = v10 & 0x1ffff;
                v12 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v5->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v13 = v11 * v5->f0x8_32 + v5->f0x0_64;
                    goto continue_b8;
                }
            }
            v13 = 0;
        continue_b8:
            v15 = v9 + (((v8 == 3456) & v6) | (v13 != 0));
            v14 = v8 + 192;
            v8 = v14;
            v9 = v15;
        } while (v7 != v8);
        v2 = v3 > 18 ? 0xffffffff : v15;
    }
    return v2;
}

struct class_1465ac400 *class_1465ac400::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465ac400_vtbl *)((void *)&g_1465ac400));
    this->f0x480_32 = 1;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 2;
    sub_1441507b0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

struct class_1465ac570 *class_1465ac570::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465ac570_vtbl *)((void *)&g_1465ac570));
    this->f0x480_32 = 2;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 8;
    sub_1441507b0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

struct class_1465ac700 *class_1465ac700::ctor()
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->ctor();
    this->vt = ((struct class_1465ac700_vtbl *)((void *)&g_1465ac700));
    this->f0x480_32 = 3;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 9;
    sub_1412804e0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

struct class_1465ac8a0 *class_1465ac8a0::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465ac8a0_vtbl *)((void *)&g_1465ac8a0));
    this->f0x480_32 = 4;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 9;
    sub_1412804e0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

struct class_1465aca10 *class_1465aca10::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465aca10_vtbl *)((void *)&g_1465aca10));
    this->f0x480_32 = 5;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 9;
    sub_1412804e0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

struct class_1465ace60 *class_1465ace60::ctor()
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->ctor();
    this->vt = ((struct class_1465ace60_vtbl *)((void *)&g_1465ace60));
    this->f0x480_32 = 8;
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 9;
    this->vf17(1);
    return this;
}

struct class_1465ad510 *class_1465ad510::deleting_dtor()
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->ctor();
    this->vt = ((struct class_1465ad510_vtbl *)((void *)&g_1465ad510));
    this->f0x5c0_64 = 0;
    this->f0x480_32 = 9;
    sub_14127ff90(((struct class_146384180 *)(this)), 4.2f, -1.0f, -1.0f, 1, 0);
    this->f0x4a0_8 = (this->f0x4a0_8 & 0xf0) | 8;
    this->f0x48c_64 = 0x4180000040400000;
    return this;
}

struct class_1465ac120 *class_1465ac120::ctor()
{
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465ac120_vtbl *)((void *)&g_1465ac120));
    this->f0x480_32 = 10;
    this->f0x4a0_8 = this->f0x4a0_8 | 0x51;
    this->vf17(1);
    return this;
}

struct class_1465ad020 *class_1465ad020::ctor()
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->ctor();
    this->vt = ((struct class_1465ad020_vtbl *)((void *)&g_1465ad020));
    this->f0x480_32 = 11;
    sub_1412804e0(((struct class_1465abdf0 *)(this)), 1);
    return this;
}

struct class_1465ad1f0 *class_1465ad1f0::ctor()
{
    ((struct class_1465ad020 *)((struct class_1465ad020 *)this))->ctor();
    this->vt = ((struct class_1465ad1f0_vtbl *)((void *)&g_1465ad1f0));
    this->f0x480_32 = 12;
    return this;
}

void sub_14413c3c0(void *a1, struct s_14413c480_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint128_t v2;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (void *)a7;
    sub_14413c480(a1, a2, a3, a4, a5, a6, a8);
    sub_1453c3720(((struct s_140427a00_2 *)(&local_28)), a2);
    *(uint64_u *)v1 = local_28;
    sub_144fb1b70(((struct s_140005030_32 *)(&local_30)), a2);
    *(uint64_u *)v1 = v_fadd32x4((uint128_t)local_30, (uint128_t)*(uint64_u *)v1);
    sub_1451a5720(((struct s_140005030_32 *)(&local_38)), a2);
    v2 = v_fadd32x4((uint128_t)local_38, (uint128_t)*(uint64_u *)v1);
    *(uint64_u *)v1 = v2;
    *(uint64_u *)a1 = v_fadd32x4((uint128_t)*(uint64_u *)a1, v2);
    return;
}

void sub_14413c480(void *a1, struct s_14413c480_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    float v4, v9;
    uint128_t v5, v8, v10, v11, v12, v13, v14;
    uint8_t local_98[16];
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (void *)a7;
    if ((uint8_t)sub_14354c0d0(a6, a3, a4, local_78, ((uint64_t)(local_98)), ((uint64_t)(local_68))) == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = as_f32(a5);
        if (a2 != NULL) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
                sub_1453c38d0(a2, local_7c, &local_80);
                *(uint32_u *)&local_98[4] = (uint32_t)sub_14541e760(local_80, 0.15f, 0.8f, 0.1f, *(uint32_u *)&local_98[4], 0);
            }
        }
        if ((!(v4 > 1.0f) | a4) == 0) {
            v5 = (uint128_t)as_u32(v4 + -1.0f);
            v6 = (uint64_t)local_78;
            v7 = (uint64_t)local_68;
            v8 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        } else {
            v9 = f32_min_x86(1.0f, v4);
            v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
            if (__builtin_expect(!!(a4 != 0), 0)) {
                v11 = insert128(0x3f800000, as_u32(v9 * 0.25f), 0, 32);
            } else {
                v11 = v10;
            }
            v6 = (uint64_t)local_98;
            v7 = (uint64_t)local_78;
            v8 = v_shuffle32x4(v10, v11, 0, 4, 2, 3);
        }
        v12 = *(uint128_t *)v6;
        v13 = v_fmuladd32x4(v8, v_fsub32x4(*(uint128_t *)v7, v12), v12);
        v14 = !(0.0f >= v4);
        v2 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fsub32x4(v13, *(uint128_u *)local_98);
        v3 = v13;
    }
    *(uint64_u *)v1 = v2;
    *(uint64_u *)a1 = v3;
    return;
}

uint64_t sub_14413c610(uint32_t a1)
{
    struct s_14413c610_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14413c610_32 *)sub_1406295b0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 4)(v2);
            if ((uint8_t)v3 != 0) {
                return sub_1411b95a0(v1);
            }
            v1 = (struct s_14413c610_32 *)v3;
        }
    }
    return (uint64_t)v1;
}

void sub_14413c650(struct class_1465ad3a0 *a1, struct s_14413c650_1 *a2, struct s_1405511d0_1 *a3, struct s_14413c650_3 *a4, uint32_t a5, uint8_t a6)
{
    struct s_14413c650_32 *v1;
    uint8_t v2, v16, v18;
    uint32_t v3, v21;
    uint64_t v4, v17, v19;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_14413c650_33 *v20;
    uint8_t local_fd;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    a1->f0x4c4_8 = 0;
    v1 = (struct s_14413c650_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a6;
    v3 = a5;
    local_fd = 0;
    v4 = sub_143625520(((struct s_142a82f60_0 *)(v1->f0x1db8_64)), &local_fd);
    if ((uint8_t)v4 == 0) {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        sub_144dc3790(&local_e8, local_c8);
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_f8, &local_d8);
        v11 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v10);
        v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10);
        v13 = v_shuffle32x4(v11, v11, 1, 0, 7, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v13, v12), v_fadd32x4(v12, v13), 0, 4, 1, 5), v10, 2, 1, 6, 7), v_fsub32x4(*(uint128_t *)local_c8, local_d8)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v2 = a6;
    } else {
        v16 = local_fd;
    }
    a1->f0x9a8_8 = v16;
    v17 = sub_1418d2cc0(((struct s_1409c33f0_0 *)(v1->f0x1db8_64)), a3, 0);
    v18 = (uint8_t)sub_140cd7570(a1, a2, a3, v3, v2);
    a1->f0x9a9_8 = v18;
    if (v18 != 0) {
        if ((uint8_t)sub_14413ce70(a1->f0x9a8_8, a2, a3) == 0) {
            v19 = sub_14413cec0(a1->f0x4cc_32, a1->f0x8f0_32, a2, a3);
            sub_14413cf60(a1, a2->f0x9c_32, a3);
            if ((uint8_t)v17 == (uint8_t)v19) {
                return;
            }
            if ((uint8_t)v19 == 0) goto L_b8;
            if ((uint8_t)sub_144ef3230(a2->f0x9c_32) == 0) {
                return;
            }
            sub_143c961e0(a2, a3, 0, 0);
            if (a4 == NULL) {
                return;
            }
            a4->f0x163d_8 = 1;
            return;
        }
        a1->f0x4c4_8 = 1;
    }
    if ((uint8_t)v17 == 0) {
        return;
    }
L_b8:
    v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    local_fc = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    *(ptr_u *)local_c8 = &local_fc;
    *(ptr_u *)&local_c8[8] = (void *)sub_14413cfa0;
    *(ptr_u *)&local_c8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
    if (a4 != NULL) {
        a4->f0x163d_8 = 0;
    }
    sub_14413d020(a2, a3);
    return;
}

void sub_14413ca50(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14413ca50_32 *v2;
    void *v5;
    struct s_14413ca50_33 *v6;
    struct s_14413ca50_34 *v7;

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
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_14413ca50_33 *)sub_144dd79f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_14413ca50_34 *)v6->f0x11e8_64;
            if (v7 != NULL) {
                v7->f0x5d0_32 = *(uint32_u *)&g_14abbef40;
                v7->f0x5d4_32 = 0;
                v7->f0x5d8_8 = 1;
            }
        }
    }
    return;
}

void sub_14413cae0(struct class_1465ad3a0 *a1, struct s_14413cae0_1 *a2, struct s_14413cae0_2 *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_70[24];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_1450b03d0(a3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1401ef030(v1, 0, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1401ef030(a3->f0x9c_32, 0, 0) != 0) {
        v2 = a2->f0x9c_32;
        v3 = sub_1406d8a90(v2);
        v4 = cosf(v3);
        v5 = v_shuffle32x4(as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, -1, -1);
        local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_d8, local_98);
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_a8);
        v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_98, local_a8), v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 2.0f) {
            sub_1406d8a30(&local_b8, a3->f0x9c_32);
            sub_1406d8a30(&local_c8, v2);
            v8 = v_shuffle32x4(v_fmul32x4(local_b8, local_c8), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.2f) {
                v10 = a1->f0x3d0_64;
                *(ptr_u *)local_98 = local_70;
                *(ptr_u *)&local_98[8] = (void *)sub_14413ccb0;
                *(ptr_u *)&local_98[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                *(uint64_u *)local_70 = v10;
                *(ptr_u *)&local_70[8] = a2;
                *(ptr_u *)&local_70[16] = a3;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            }
        }
    }
    return;
}

void sub_14413ccb0(struct s_14413ccb0_0 *a1)
{
    struct s_14413ccb0_32 *v1;
    uint64_t v2, v4;
    void *v3;
    struct s_140d88690_0 *v5;
    struct s_14413cd30_1 *v6;
    uint8_t local_20[16];

    v1 = (struct s_14413ccb0_32 *)a1->f0x0_64;
    v2 = ((uint64_t)(sub_144f3a220(v1->f0xe80_32)));
    if (v2 == a1->f0x8_64) {
        v3 = ((char *)((void *)v1)) + 32;
        v4 = ((uint64_t)(sub_145264c40(((struct class_1465ad8c0 *)(v3)), 0)));
        v5 = (struct s_140d88690_0 *)a1->f0x10_64;
        if (v4 == (uint64_t)v5) {
            sub_141817330(((struct class_1465ad8c0 *)(v3)), v5, 0, 1);
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), ((void *)(a1->f0x10_64)));
    v6 = (struct s_14413cd30_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_20)));
    if (v6 != NULL) {
        sub_140d88560(v6, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    return;
}

int8_t sub_14413cd30(void *a1, struct s_14413cd30_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140d88570(a2->f0xc_32, ((void *)(a2->f0x10_64)), a1);
        if ((uint32_t)v2 == -1) {
            v1 = 0;
        } else {
            a2->f0x1c_32 = v2;
            v1 = 1;
        }
    }
    return v1;
}

void sub_14413cd70(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_14413cd70_32 *v2;
    void *v5, *v6;
    struct s_14413cd70_33 *v7;
    struct s_141817330_1 *v8;
    struct s_1403e6780_0 *v9;
    struct s_14413cd70_34 *v10;
    uint8_t local_20[16];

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
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), v6);
    v7 = (struct s_14413cd70_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_20)));
    if (v7 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
        return;
    }
    v8 = (struct s_141817330_1 *)sub_144f92f40(v7->f0xc_32, ((void *)(v7->f0x10_64)), v7->f0x1c_32);
    if (v8 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
        return;
    }
    v9 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(((char *)(v6)) + 156));
    if (v9 != NULL) {
        v10 = (struct s_14413cd70_34 *)sub_1403e6780(v9, 1);
        if (v10 != NULL) {
            if (((uint64_t)(sub_144f3a220(v10->f0xe80_32))) != (uint64_t)v8) {
                sub_141817330(((struct class_1465ad8c0 *)(((char *)((void *)v10)) + 32)), v8, 0, 1);
            }
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    return;
}

int32_t sub_14413ce70(uint8_t a1, struct s_14413d150_0 *a2, struct s_14413d150_0 *a3)
{
    uint64_t v1, v2;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_14413d150(a2, v1, 0);
    if ((uint8_t)v2 == 0) {
        return sub_14413d150(a3, ~a1 & 1, 0);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_14413cec0(uint32_t a1, uint32_t a2, struct s_14413cec0_2 *a3, struct s_14413cec0_3 *a4)
{
    uint32_t v1, v3;
    struct s_14413cec0_32 *v2;
    struct s_14413cec0_33 *v4;
    uint64_t v5;

    if (((a2 == 2) | (a1 != 2)) != 1) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_14413cec0_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 144) != 0) {
            return 0;
        }
    }
    v3 = a4->f0x9c_32;
    v4 = (struct s_14413cec0_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 144) != 0) {
            return 0;
        }
    }
    if (sub_1430a92a0(v1) == 0) {
        v5 = ((uint64_t)(sub_1430a92a0(v3)));
        return v5 == 0;
    }
    return 0;
}

void sub_14413cf60(struct class_1465ad3a0 *a1, uint32_t a2, struct s_14413cf60_2 *a3)
{
    sub_14413d0e0(a2, a1->f0x9a8_8);
    sub_14413d0e0(a3->f0x9c_32, a1->f0x9a8_8 ^ 1); return;
}

uint64_t sub_14413cfa0(void *a1)
{
    struct s_14413cfa0_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return   (uint64_t)rax;
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return   (uint64_t)rax;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_14413cfa0_32 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (rax != NULL) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143c962e0)(((struct s_1409c33f0_0 *)(*(uint64_u *)(((char *)((void *)rax)) + 7608))))));
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_14413d020(void *a1, void *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(ptr_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14413d070;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint64_t sub_14413d070(struct s_14413d070_0 *a1)
{
    struct s_14413d070_32 *v1;
    struct s_141a45d90_0 *v2;
    struct s_14413d070_33 *v3;

    v1 = (struct s_14413d070_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_141a45d90_0 *)sub_14549d080(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141a45d90(v2, 2.0f);
        }
    }
    v3 = (struct s_14413d070_33 *)a1->f0x8_64;
    if (v3 != NULL) {
        v3 = (struct s_14413d070_33 *)sub_14549d080(v3->f0x9c_32);
        if (v3 != NULL) {
            return sub_141a45d90(((struct s_1400525e0_33 *)(v3)), 2.0f);
        }
    }
    return (uint64_t)v3;
}

void sub_14413d0e0(uint32_t a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;
    uint8_t local_1b[3];

    v1 = (void *)sub_144f12500(a1);
    if (v1 != NULL) {
        v2 = a2 != 0 ? (uint32_t)7 : 13;
        if ((int8_t)sub_145214910(v1, v2, 1) <= 4) {
            sub_1404de5e0(local_1b, v2, 4, 0);
            sub_145217440(local_1b, v1, 1, 7);
        }
    }
    return;
}

int32_t sub_14413d150(struct s_14413d150_0 *a1, uint8_t a2, uint64_t a3)
{
    bool v1, v14;
    uint32_t v2, v4;
    uint64_t v3, v7, v10, v12, v13;
    void *v5;
    uint8_t v6, v8, v11;
    struct s_14413d150_34 *v9;
    uint32_t local_8c;
    uint8_t local_88;
    uint8_t local_58;

    v1 = a2 != 0;
    v2 = v1 ? (uint32_t)0xc9843c43 : 0xe4b1cf68;
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(&local_88)), a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_8c = 0xfffffffe;
    sub_1405487b0(((struct s_1437e7dc0_0 *)(&local_88)), ((uint64_t)(&local_58)), v2, &local_8c, 0);
    v3 = sub_140c70250(((struct s_141e2aca0_0 *)(&local_58)));
    v4 = a1->f0x9c_32;
    v5 = (void *)sub_144f12500(v4);
    if (v5 == NULL) {
        v6 = 0;
        v7 = (uint64_t)&local_58;
    } else {
        sub_1452d3dc0(v5, (uint8_t)(v1 ? (uint32_t)7 : 13), &local_58, &local_88);
        v8 = local_88;
        if (v8 != 7) {
            v6 = (~(uint8_t)a3 | (v8 != 4)) & ((int8_t)local_58 > 1);
            v7 = ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
        } else {
            v6 = 1;
            v7 = (uint32_t)v3;
        }
    }
    if (((uint8_t)v3 | v6) == 0) {
        v9 = (struct s_14413d150_34 *)sub_144f3e9a0(v4, 0, 0xffffffff);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = 0;
            v11 = v7;
            v12 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        if ((v9->f0xd0_32 & 0x1fc0000) == 0x80000) {
            v10 = 0;
            v11 = v7;
            v12 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v13 = sub_14114fdc0(v9);
        if (a2 == 0) {
            if ((uint8_t)v13 != 0) {
                v10 = 1;
                v11 = 1;
                v12 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
            }
            v14 = v9->f0x568_32 == 1;
        } else {
            if ((uint8_t)v13 != 0) {
                v10 = 1;
                v11 = 1;
                v12 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
            }
            v14 = v9->f0x568_32 == 2;
        }
        v11 = 1;
        if (v14) {
            v10 = 1;
            v12 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
            return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
        }
        v10 = 0;
        v11 = v7;
        v12 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
    }
    v12 = (uint32_t)((v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (v6 ^ 1)));
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}

struct class_1465abf80 *sub_14413d2d0(struct class_1465abf80 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1465abf80_vtbl *)((void *)&g_1465abf80));
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}

struct class_1465ad9c0 *class_1465ad020__vf1(void)
{
    struct class_1465ad9c0 *v1;
    int32_t v2;
    uint64_t v3, v4;
    v256_t v5, v6;

    v1 = (struct class_1465ad9c0 *)sub_144f97130(4544);
    if (v1 != NULL) {
        ((struct class_1465ad980 *)((struct class_1465ad980 *)v1))->ctor_2();
        v1->vt = ((struct class_1465ad9c0_vtbl *)((void *)&g_1465ad9c0));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3344)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3360)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3376)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3392)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3408)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3424)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3440)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3456)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3472)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3488)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3504)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3520)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3536)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3552)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3568)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3584)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3600)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3616)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3632)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3648)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3664)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3680)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3696)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3712)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3728)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3744)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3760)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3776)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3792)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3808)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3824)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3840)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3856)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3872)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3888)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3904)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3920)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3936)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3952)));
        sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)v1)) + 3968)));
        v2 = *(uint32_u *)&g_1499fd218;
        ((struct class_146661d20 *)((struct class_146661d20 *)&v1->f0xf90_64))->ctor(v2);
        v1->f0xf90_64 = (uint64_t)&g_146661ce0;
        ((struct class_146661d20 *)((struct class_146661d20 *)&v1->f0xfc8_64))->ctor(v2);
        v1->f0xfc8_64 = (uint64_t)&g_146661ce0;
        ((struct class_146661d20 *)((struct class_146661d20 *)&v1->f0x1000_64))->ctor(v2);
        v1->f0x1000_64 = (uint64_t)&g_146661ce0;
        ((struct class_146661d20 *)((struct class_146661d20 *)&v1->f0x1038_64))->ctor(v2);
        v1->f0x1038_64 = (uint64_t)&g_146661ce0;
        ((struct class_146661d20 *)((struct class_146661d20 *)&v1->f0x1070_64))->ctor(v2);
        v1->f0x1070_64 = (uint64_t)&g_146661ce0;
        ((struct class_146661d20 *)((struct class_146661d20 *)&v1->f0x10a8_64))->ctor(v2);
        v3 = *(uint64_u *)&g_1499fcad8;
        v4 = *(uint64_u *)&g_1499fcb18;
        v1->f0x10a8_64 = (uint64_t)&g_146661ce0;
        *(v256_u *)(((char *)((void *)v1)) + 4400) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 4432) = v256(0, 0, 0, 0);
        v1->f0x1170_64 = 0x3f800000;
        v1->f0x1188_64 = 0x3f800000;
        v1->f0x1190_32 = 0;
        v1->f0x1194_64 = v3;
        v1->f0x119c_64 = 0x100000001;
        v1->f0x11a4_64 = v4;
        v1->f0x11ac_64 = 0x100000001;
        v1->f0x11b4_8 = v1->f0x11b4_8 & 0xfc;
        sub_14413e240(((struct s_14413e240_0 *)(v1)), 1);
        v1->f0x24_8 = v1->f0x24_8 | 8;
        v1->f0xd01_8 = v1->f0xd01_8 | 0x40;
        *(v256_u *)(((char *)((void *)v1)) + 3120) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 3088) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 3136) = v256(0, 0, 0, 0);
        v5 = zext256_32(as_u32(*(float_u *)&g_1499fcaf8 * 0.5f));
        v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 4320) = v6;
        *(v256_u *)(((char *)((void *)v1)) + 4352) = v6;
        *(uint128_t *)(((char *)((void *)v1)) + 4384) = trunc128_256(v6);
    }
    return v1;
}

int8_t class_1465ad1f0::vf2(uint64_t a2)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->vf2(a2);
    *(uint32_u *)(this->f0x478_64 + 4524) = 0;
    return 1;
}

void *class_1465abf80::vf15(void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14414ab00_0 *v1;

    if ((uint8_t)a4 != 0) {
        v1 = (struct s_14414ab00_0 *)this->f0x4b0_64;
        if ((uint8_t)sub_14414ab00(v1) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + (int64_t)(int32_t)a3 * 48 + 48);
            return a2;
        }
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->vf15(a2, a3, a4);
    return a2;
}

struct s_140e6e5a0_32 *class_1465abf80::vf20(uint8_t a2)
{
    struct s_14413d750_16 *v1;

    v1 = (struct s_14413d750_16 *)this->f0x4b0_64;
    if (v1 != NULL) {
        v1->f0xd00_8 = (v1->f0xd00_8 & 0x7f) | (a2 << 7);
    }
    return v1;
}

struct s_143d64560_49 *class_1465abf80::vf21(float a2)
{
    struct s_14413d780_16 *v1;

    v1 = (struct s_14413d780_16 *)this->f0x4b0_64;
    if (v1 != NULL) {
        v1->f0xcf0_32 = as_u32(a2);
    }
    return v1;
}

int32_t class_1465ad020::vf23(struct s_140001440_32 *a2, uint64_t a3)
{
    struct s_14413d7a0_32 *v1;
    int32_t v2;
    uint8_t v3;
    v256_t v4, v5;
    void *v6;
    uint64_t v7;
    uint64_t local_1220;
    uint64_t local_1218;
    uint8_t local_508[16];
    uint8_t local_4f8[16];
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[16];
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint64_t local_288;
    uint64_t local_250;
    uint64_t local_218;
    uint64_t local_1e0;
    uint64_t local_1a8;
    uint8_t local_170[269];

    __chkstk();
    v1 = (struct s_14413d7a0_32 *)this->f0x478_64;
    local_1220 = a3;
    ((struct class_1465ad980 *)((struct class_1465ad980 *)&local_1218))->ctor(((struct s_14414a0d0_1 *)(v1)));
    local_1218 = (uint64_t)&g_1465ad9c0;
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_508)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_4f8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_4e8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_4d8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_4c8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_4b8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_4a8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_498)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_488)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_478)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_468)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_458)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_448)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_438)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_428)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_418)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_408)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_3f8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_3e8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_3d8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_3c8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_3b8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_3a8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_398)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_388)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_378)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_368)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_358)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_348)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_338)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_328)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_318)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_308)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_2f8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_2e8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_2d8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_2c8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_2b8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_2a8)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(local_298)));
    v2 = *(uint32_u *)&g_1499fd218;
    ((struct class_146661d20 *)((struct class_146661d20 *)&local_288))->ctor(v2);
    local_288 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&local_250))->ctor(v2);
    local_250 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&local_218))->ctor(v2);
    local_218 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&local_1e0))->ctor(v2);
    local_1e0 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&local_1a8))->ctor(v2);
    local_1a8 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)local_170))->ctor(v2);
    *(ptr_u *)local_170 = (void *)&g_146661ce0;
    *(uint128_t *)&local_170[136] = *(uint128_t *)(((char *)((void *)v1)) + 4400);
    *(uint128_t *)&local_170[152] = *(uint128_t *)(((char *)((void *)v1)) + 4416);
    *(uint128_t *)&local_170[168] = *(uint128_t *)(((char *)((void *)v1)) + 4432);
    *(uint128_t *)&local_170[184] = *(uint128_t *)(((char *)((void *)v1)) + 4448);
    *(v256_u *)&local_170[200] = *(v256_u *)(((char *)((void *)v1)) + 4464);
    *(uint64_u *)&local_170[232] = v1->f0x1190_64;
    *(uint32_u *)&local_170[240] = v1->f0x1198_32;
    *(uint128_u *)&local_170[244] = *(uint128_u *)(((char *)((void *)v1)) + 4508);
    *(uint64_u *)&local_170[260] = v1->f0x11ac_64;
    v3 = (*(uint8_t *)&local_170[268] & 0xfe) | (v1->f0x11b4_8 & 1);
    *(uint8_t *)&local_170[268] = v3;
    *(uint8_t *)&local_170[268] = (v3 & 0xfd) | (v1->f0x11b4_8 & 2);
    memcpy(local_508, ((char *)((void *)v1)) + 3344, 320);
    memcpy(local_3c8, ((char *)((void *)v1)) + 3664, 320);
    v4 = *(v256_u *)(((char *)((void *)v1)) + 4320);
    v5 = *(v256_u *)(((char *)((void *)v1)) + 4368);
    v6 = (void *)local_1220;
    *(v256_u *)&local_170[88] = *(v256_u *)(((char *)((void *)v1)) + 4352);
    *(v256_u *)&local_170[56] = v4;
    *(v256_u *)&local_170[104] = v5;
    v7 = sub_1441484f0(((struct class_1465abf80 *)(this)), a2, v6, ((struct class_1465ad980 *)(&local_1218)));
    ((struct class_1465ad9c0 *)((struct class_1465ad9c0 *)&local_1218))->dtor();
    return v7;
}

uint64_t class_1465abf80__vf24(uint64_t a1, void *a2, uint32_t a3, struct s_14413dc00_3 *a4, uint64_t a5)
{
    return sub_1441483b0(a2, a3, ((void *)(*(uint64_u *)(*(uint64_u *)(a4->f0x8_64 + 8) + 4696))), ((void *)(a5)));
}

void *class_1465abf80__vf25(uint64_t a1, void *a2, uint32_t a3, struct s_14413dc30_3 *a4)
{
    uint64_t v1;

    v1 = a3;
    sub_1441481e0(a2, v1, ((struct class_1465ad8c0 *)(a4->f0x8_64)));
    return a2;
}

int8_t class_1465abf80::vf29()
{
    struct s_14413dc60_32 *v1;
    uint8_t v2;

    v1 = (struct s_14413dc60_32 *)this->f0x4b0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xd00_8;
    }
    return v2 & 1;
}

void class_1465abf80::vf31()
{
    sub_144148090(this); return;
}

struct s_140e6ff20_37 *class_1465abf80::vf32(uint8_t a2)
{
    struct s_14413dc90_16 *v1;

    v1 = (struct s_14413dc90_16 *)this->f0x4b0_64;
    if (v1 != NULL) {
        v1->f0xd00_8 = (v1->f0xd00_8 & 0xef) | (a2 << 4);
    }
    return v1;
}

struct s_140e6ff20_37 *class_1465abf80::vf33(uint8_t a2)
{
    struct s_14413dcc0_16 *v1;

    v1 = (struct s_14413dcc0_16 *)this->f0x4b0_64;
    if (v1 != NULL) {
        v1->f0xd00_8 = (v1->f0xd00_8 & 0xbf) | (a2 << 6);
    }
    return v1;
}

uint64_t class_1465abf80::vf34(float a2, float a3)
{
    struct s_14413dcf0_32 *v1;

    v1 = (struct s_14413dcf0_32 *)this->f0x4b0_64;
    if (v1 != NULL) {
        v1->f0xd02_8 = v1->f0xd02_8 | 1;
        v1 = (struct s_14413dcf0_32 *)this->f0x4b0_64;
        v1->f0xce8_32 = as_u32(a2);
        v1->f0xcec_32 = as_u32(a3);
    }
    return (uint64_t)v1;
}

int32_t class_1465ad020::vf35(struct s_14413dd20_1 *a2)
{
    if (a2 == NULL) {
        a2 = (struct s_14413dd20_1 *)this->f0x478_64;
    }
    if (a2 == NULL || a2->f0x11b0_32 != 1) {
        return 0;
    }
    return sub_14413ef70(((struct s_140e6e5a0_32 *)(a2)));
}

int32_t class_1465abf80::vf36()
{
    struct s_14413dd50_32 *v1;

    v1 = (struct s_14413dd50_32 *)this->f0x4b0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return v1->f0xcc0_32;
}

int32_t class_1465abf80::vf37()
{
    struct s_14413dd70_32 *v1;

    v1 = (struct s_14413dd70_32 *)this->f0x4b0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return v1->f0xcc4_32;
}

int32_t class_1465abf80::vf38()
{
    struct s_14413dd90_32 *v1;

    v1 = (struct s_14413dd90_32 *)this->f0x4b0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return v1->f0xcc8_32;
}

int8_t class_1465abf80::vf39()
{
    struct s_14413ddb0_32 *v1;
    struct s_14413ddb0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14413ddb0_34 *v4;
    uint64_t v7;
    uint8_t local_68[76];

    v1 = (struct s_14413ddb0_32 *)this->f0x4b0_64;
    if (v1 == NULL || (int32_t)v1->f0x18_32 < 2) {
        return 0;
    }
    if ((v1->f0x24_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_14413ddb0_33 *)v1->f0x8_64;
    v3 = v2->f0xf20_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e74f70(v2, 18) == 0), 1)) {
        if ((uint8_t)sub_14571c030(local_68, v1, this, ((char *)((void *)this)) + 16) != 0) {
            v6 = *(uint32_u *)&local_68[72];
            v7 = sub_1453c3690(v2, 18);
            if (__builtin_expect(!!(v6 != (uint32_t)v7), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_1465abf80::vf40(void *a2)
{
    uint128_t xmm6;
    struct s_14413de80_32 *v1;
    int8_t v2;
    uint8_t v3;
    uint128_t v4, v9, v10;
    struct s_1406104c0_0 *v5;
    uint64_t v6, v8;
    void *v7;

    v1 = (struct s_14413de80_32 *)this->f0x4b0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0xd00_8 & 1) == 0), 0)) {
        return 0;
    }
    v2 = v1->f0xd01_8;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        return 0;
    }
    if ((v2 & 1) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + (int64_t)(int32_t)v1->f0xcc8_32 * 48 + 48);
        v3 = 1;
        xmm6 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    }
    v5 = (struct s_1406104c0_0 *)v1->f0x8_64;
    v6 = 0;
    v7 = ((char *)((void *)v1)) + 48;
    do {
        v8 = sub_144145350(v1, v5, (uint32_t)v6);
        if ((uint8_t)v8 == 0) goto continue_b11;
        v9 = *(uint32_u *)(((char *)(v7)) + 4);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
        if ((v3 & 1) != 0) {
            return 0;
        }
        v10 = *(uint32_u *)v7;
        v3 = 1;
        xmm6 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    continue_b11:
        v6 = v6 + 1;
        v7 = ((char *)(v7)) + 48;
    } while (v6 != 19);
    if (__builtin_expect(!!((v3 & 1) != 0), 1)) {
        *(float_u *)a2 = as_f32((uint32_t)xmm6) * -0.5f;
        return 1;
    }
    return 0;
}

uint64_t class_1465abf80::vf45(uint128_t a2)
{
    uint32_t v1, v3, v5;
    struct s_14413df90_33 *v2;
    uint64_t v4;
    uint128_t v6;

    v1 = *(uint32_u *)(this->f0x3d0_64 + 3712);
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        v4 = v1;
    } else {
        v5 = v1 & 0xfffe0000;
        if ((v3 & 0x7fe0000) == v5 && v2->f0x0_64 != 0) {
            v6 = (uint32_t)a2;
            this->f0x5b8_64 = v_fmax_x86_32x4(v_fsub32x4((uint128_t)this->f0x5b8_64, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), 0);
            sub_144141340(this, a2);
            sub_1441418c0(this, a2);
            return this->sub_1441419b0(a2, ((struct s_140e6e5a0_32 *)(this->f0x4b0_64)), ((char *)((void *)this)) + 16);
        }
        v4 = v5;
    }
    return v4;
}

void class_1465ad020__vf46(uint64_t a1, uint64_t a2, struct s_1441410d0_0 *a3, void *a4)
{
    sub_1441410d0(a3, a4); return;
}

uint64_t class_1465ad020__vf47(uint64_t a1, uint64_t a2, struct s_14413e070_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v7, *v8, *v9, *v10, *v13, *v14;
    uint64_t v4, v5, v6, v11, v12;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a4 == v1), 1)) {
        v2 = ((char *)(v1)) + 32;
        v3 = ((char *)(a4)) + 32;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = sub_1406104c0(((struct class_1465ad8c0 *)(a3->f0x8_64)), (uint32_t)v4, (a3->f0x24_8 & 8) >> 3);
            if (v6 != 0) {
                v7 = ((char *)(v3)) + v5;
                v8 = ((char *)(v2)) + v5;
                *(uint128_t *)(((char *)(v8)) - 32) = *(uint128_t *)(((char *)(v7)) - 32);
                *(uint128_t *)v8 = *(uint128_t *)v7;
            }
            if (v4 == 18) {
                return v6;
            }
            v4 = v4 + 1;
            v5 = v5 + 48;
        }
    }
    v9 = ((char *)(v1)) + 32;
    v10 = ((char *)(a4)) + 32;
    v11 = 0;
    v12 = 0;
    do {
        v6 = sub_1406104c0(((struct class_1465ad8c0 *)(a3->f0x8_64)), (uint32_t)v11, (a3->f0x24_8 & 8) >> 3);
        if (v6 != 0) {
            v13 = ((char *)(v10)) + v12;
            v14 = ((char *)(v9)) + v12;
            *(uint128_t *)(((char *)(v14)) - 32) = *(uint128_t *)(((char *)(v13)) - 32);
            *(uint64_u *)(((char *)(v14)) - 16) = *(uint64_u *)(((char *)(v13)) - 16);
            v6 = *(uint64_u *)(((char *)(v13)) - 8);
            *(uint64_u *)(((char *)(v14)) - 8) = v6;
            *(uint128_t *)v14 = *(uint128_t *)v13;
        }
        v11 = v11 + 1;
        v12 = v12 + 48;
    } while (v11 != 19);
    return v6;
}

void class_1465ad020::vf48(uint64_t a2, struct s_144140ca0_0 *a3, void *a4)
{
    sub_144140ca0(a3, a4, ((fn_t)(this->vt->vf52(this))));
    sub_144140f30(a3, a4); return;
}

uint64_t class_1465abf80::vf49(uint128_t a2, struct s_1441406a0_1 *a3, uint64_t a4, uint64_t a5)
{
    return sub_1441406a0(a2, a3, a4, ((void *)(a5)));
}

void class_1465ad1f0::vf50(uint128_t a2, struct s_140e6e5a0_32 *a3, void *a4)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)__noarg))->vf50(a2, a3, a4);
    sub_14413e2d0(a2, a3); return;
}

void class_1465ad020::vf51(uint32_t a2)
{
    struct s_14413e240_0 *v1;

    v1 = (struct s_14413e240_0 *)this->f0x478_64;
    if (v1 != NULL) {
        sub_14413e240(v1, a2); return;
    }
    return;
}

uint64_t class_1465ad1f0__vf52(void)
{
    return (uint64_t)sub_14413e220;
}

int32_t sub_14413e220(void *a1, void *a2, int32_t a3)
{
    uint32_t v1;

    *(uint32_u *)a1 = a3 % 2;
    v1 = a3 / 2 + 1;
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_14413e240(struct s_14413e240_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    a1->f0x11b0_32 = a2;
    if (a2 == 1) {
        v1 = *(uint32_u *)&g_1499fcb00;
        v2 = (void *)&g_1499fcaec;
        v3 = (void *)&g_1499fcaf0;
        v4 = (void *)&g_1499fcaf4;
    } else {
        if (a2 != 0) {
            return;
        }
        v1 = *(uint32_u *)&g_1499fcafc;
        v2 = (void *)&g_1499fcae0;
        v3 = (void *)&g_1499fcae4;
        v4 = (void *)&g_1499fcae8;
    }
    a1->f0x1178_32 = v1;
    a1->f0x117c_32 = *(uint32_u *)v2;
    a1->f0x1180_32 = *(uint32_u *)v3;
    a1->f0x1184_32 = *(uint32_u *)v4;
    return;
}

int8_t class_1465abf80::vf50(uint128_t a2, struct s_140e6e5a0_32 *a3, void *a4)
{
    return sub_14413f5e0(a2, a3, a4);
}

void sub_14413e2d0(uint128_t a1, struct s_14413e2d0_1 *a2)
{
    uint8_t v1;

    sub_14413e390(a2, *(float_u *)&g_1499fcaf8 * 0.5f);
    sub_14413e470(((struct s_14413e470_0 *)(a2)));
    if ((uint8_t)((a2->f0x24_8 & 4) == 0) == a2->f0x1c_8) {
        sub_14413e4f0(a2);
    }
    sub_14413e5b0(a2);
    sub_14413e640(a1, a2, ((fn_t)(sub_14413e220)));
    sub_14413ea20(a2);
    v1 = (a2->f0x24_8 & 1) == 0 ? (uint32_t)(uint8_t)(*(uint8_t *)&g_1499fcb20 << 1) : 2;
    a2->f0x11b4_8 = (a2->f0x11b4_8 & 0xfd) | v1;
    *(uint8_t *)&g_1499fcb20 = 0;
    if (v1 == 0) {
        return;
    }
    sub_14413eae0(a2); return;
}

void sub_14413e390(struct s_14413e390_0 *a1, float a2)
{
    struct s_14413e390_33 *v1, *v3, *v4;
    struct s_14413e390_34 *v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14413e390_33 *)sub_144f3a220(*(uint32_u *)(a1->f0x8_64 + 3680));
    v2 = (struct s_14413e390_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x11_8 & 8) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14413e390_33 *)v2->f0x8e8_64;
    }
    v4 = v3 != NULL ? v3 : v1;
    local_48 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 64);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint128_t)as_u32(a2);
    v11 = local_38;
    v12 = v_fmul32x4(v_fmul32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    *(uint128_t *)(((char *)((void *)a1)) + 4416) = v_fadd32x4(v12, v11);
    *(uint128_t *)(((char *)((void *)a1)) + 4400) = v_fsub32x4(v11, v12);
    return;
}

void sub_14413e470(struct s_14413e470_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5;

    v1 = a1->f0x11ac_32;
    if (!(v1 == 2)) {
        if (v1 != 0) {
            v4 = 0;
            a1->f0x11ac_32 = v4;
            return;
        }
        a1->f0xd00_8 = a1->f0xd00_8 | 4;
        v5 = sub_14413f500(((struct s_14413f500_0 *)(a1)));
        v3 = (((uint32_t)sub_14413f570(((struct s_14413f500_0 *)(a1))) ^ 3) | ((uint32_t)v5 ^ 3)) == 0;
    } else {
        a1->f0xd00_8 = a1->f0xd00_8 & 0xfb;
        v2 = sub_14413f500(((struct s_14413f500_0 *)(a1)));
        v3 = ((uint32_t)sub_14413f570(((struct s_14413f500_0 *)(a1))) | (uint32_t)v2) != 0;
    }
    v4 = v3 << 1;
    a1->f0x11ac_32 = v4;
    return;
}

void sub_14413e4f0(struct s_14413e4f0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_14413e4f0_32 *v5;

    a1->f0x24_8 = a1->f0x24_8 | 1;
    a1->f0x11b4_8 = a1->f0x11b4_8 | 2;
    v1 = (void *)(a1->f0x8_64 + 32);
    v2 = ((char *)((void *)a1)) + 1648;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v1;
        if (v4 == 0x1ffff) goto continue_b6;
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        v7 = ~v6 & v5->f0x30_32;
        if (v7 != 0) goto continue_b6;
        if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
            VCALL(v2, 3)(v2, 0, v7);
            *(float_u *)(((char *)((void *)a1)) + (v3 << 2) + 4320) = 0.5f * *(float_u *)&g_1499fcaf8;
        }
    continue_b6:
        v1 = ((char *)(v1)) + 192;
        v2 = ((char *)(v2)) + 56;
        v3 = v3 + 1;
    } while (v3 != 20);
    return;
}

void sub_14413e5b0(struct s_14413e5b0_0 *a1)
{
    uint32_t v1;
    struct s_14413e5b0_34 *v2;
    uint8_t v3, v4, v5;

    v1 = *(uint32_u *)(((char *)(sub_144f3a220(*(uint32_u *)(a1->f0x8_64 + 3680)))) + 156);
    v2 = (struct s_14413e5b0_34 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x8e8_64 != 0) & (v2->f0x11_8 >> 3);
    }
    v4 = a1->f0x11b4_8;
    v5 = v4 ^ 1;
    if (__builtin_expect(!!(((v3 | v5) & 1) == 0), 0)) {
        a1->f0x24_8 = a1->f0x24_8 | 1;
        a1->f0x11b4_8 = v4 & 0xfe;
        sub_14413f310(a1); return;
    }
    if ((v3 & v5) == 1) {
        a1->f0x11b4_8 = v4 | 3;
        a1->f0x24_8 = a1->f0x24_8 | 1;
    }
    return;
}

void sub_14413e640(uint128_t a1, struct s_14413e640_1 *a2, fn_t a3)
{
    struct s_14413e640_32 *v1;
    uint8_t v2, v4;
    uint128_t v3, v5, v6, v7, v8, v9, v11, v20, v24, v25, v28, v30, v32, v37, v38;
    float v10, v12, v18, v21, v22, v27, v29, v31, v33, v35, v36, v39, v40, v41, v43, v44, v47;
    uint64_t v13, v15;
    uint32_t v14, v17, v45;
    int32_t v16;
    bool v19, v34, v46;
    void *v23, *v26, *v42;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[4];

    v1 = (struct s_14413e640_32 *)a2->f0x8_64;
    a2->f0x1188_32 = 0x3f800000;
    v2 = a2->f0xd00_8;
    if (__builtin_expect(!!((((v2 >> 5) | ~v2) & 1) != 0), 1)) {
        if (a2->f0x11b0_32 != 2) {
            v3 = a2->f0x1178_32;
            v4 = 1;
            if (a2->f0x1c_8 == 0) {
                v5 = sub_14413ed10(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))));
                a2->f0x1188_32 = (uint32_t)sub_14413eeb0(((struct s_140e6f810_32 *)(*(uint64_u *)(v1->f0x8_64 + 4696))), v5);
            }
            v6 = 0x4cbebc20;
            v7 = 0x4cbebc20;
        } else {
            v3 = *(uint32_u *)&g_1499fcaf8;
            v6 = v3;
            v7 = v3;
            v4 = 0;
        }
    } else {
        v3 = *(uint32_u *)&g_1499fcaf8;
        v6 = a2->f0xcd4_32;
        v7 = a2->f0xcd8_32;
        v4 = 0;
    }
    v8 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), 0.0f)), 0, 32);
    v9 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), 0.0f)), 0, 32);
    v10 = f32_max_x86(as_f32((uint32_t)v3) * 0.5f, 0.0f);
    v11 = insert128(v3, as_u32(v10), 0, 32);
    a3(local_ec, &local_f0, 0, a2);
    v12 = as_f32((uint32_t)a1) * 0.1f;
    v13 = 1080;
    v14 = 0;
    v15 = 1648;
    do {
        if (sub_1406104c0(v1, (uint32_t)(v13 - 1080), (a2->f0x24_8 & 8) >> 3) == 0) {
            *(uint32_u *)(((char *)((void *)a2)) + (v13 << 2)) = 0;
        } else {
            a3(&local_f4, &local_f8, v14, a2);
            v16 = local_f8 - local_f0 + 1;
            v17 = local_f4;
            local_f8 = v16;
            v18 = a2->f0x1170_f32;
            if (__builtin_expect(!!(v17 == 0), 1)) {
                v19 = !(0.0f > v18);
            } else {
                v19 = !(v18 > 0.0f);
            }
            if (v19) {
                v20 = v8;
            } else {
                v20 = v9;
            }
            if (v4 != 0) {
                v21 = as_f32((uint32_t)v3) * (float)v16;
            } else {
                v21 = as_f32((uint32_t)v3);
            }
            v22 = 0.5f * v21;
            v23 = ((char *)((void *)a2)) + v15;
            v24 = insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), v22)), 0, 32);
            v25 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v22 < v10), 0, 32), v11, v24);
            v26 = ((char *)((void *)a2)) + (v13 << 2);
            v27 = *(float_u *)v26;
            v28 = (uint32_t)-(int32_t)(v27 < v10);
            *(uint32_u *)v26 = v_select32x4(v28, v11, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), v27)), 0, 32));
            v29 = *(float_u *)&g_1499fcb10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 4))(v23, v28, v24)   != 0) {
                v30 = v11;
                v29 = *(float_u *)&g_1499fcb14;
            } else {
                v30 = v25;
            }
            v31 = *(float_u *)v26;
            if (!(as_f32((uint32_t)v30) > v31)) {
                if (!(v31 > as_f32((uint32_t)v30))) {
                    v32 = (uint128_t)as_u32(v31);
                    goto L_b27;
                }
                v33 = f32_fma(-as_f32((uint32_t)a1), v29, v31);
                v32 = (uint128_t)as_u32(v33);
                v34 = !(as_f32((uint32_t)v30) > v33);
            } else {
                v35 = f32_fma(as_f32((uint32_t)a1), v29, v31);
                v32 = (uint128_t)as_u32(v35);
                v34 = !(v35 > as_f32((uint32_t)v30));
            }
            *(uint32_u *)v26 = v32;
            if (!v34) {
                *(uint32_u *)v26 = v30;
                v32 = v30;
            }
        L_b27:
            if (v4 == 0) {
                *(uint32_u *)(((char *)(v26)) - 1232) = 0;
                v14 = v14 + 1;
            } else {
                v36 = as_f32((uint32_t)v25) - v10;
                v37 = insert128(v25, as_u32(v36), 0, 32);
                v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (!(as_f32((uint32_t)v38) > 1e-6f)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 4))(v23, v37, v38)   != 0) {
                        v39 = 0.0f;
                    } else {
                        v39 = 1.0f;
                    }
                } else {
                    v40 = as_f32((uint32_t)v32) - v10;
                    if (v40 != 0.0f) {
                        v41 = v40 / v36;
                        v39 = as_f32((uint32_t)(~insert128(v32, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32)));
                    } else {
                        v39 = 0.0f;
                    }
                }
                v42 = ((char *)(v26)) - 1232;
                v43 = *(float_u *)v42;
                if (!(v39 > v43)) {
                    if (!(v43 > v39)) {
                        v14 = v14 + 1;
                        goto continue_b42;
                    }
                    v44 = v43 - v12;
                    v45 = as_u32(v44);
                    v46 = !(v39 > v44);
                } else {
                    v47 = v12 + v43;
                    v45 = as_u32(v47);
                    v46 = !(v47 > v39);
                }
                *(uint32_u *)v42 = v45;
                if (v46) {
                    v14 = v14 + 1;
                } else {
                    *(float_u *)v42 = v39;
                    v14 = v14 + 1;
                }
            }
        }
    continue_b42:
        v13 = v13 + 1;
        v15 = v15 + 56;
    } while (v13 != 1100);
    if ((uint8_t)sub_14413ef70(a2) != 0 && (a2->f0xd01_8 & 1) != 0) {
        sub_140e6ef40(v1, 18);
        sub_140b9a6d0(v1, 18, 0xffffffff);
    }
    return;
}

void sub_14413ea20(struct s_14413ea20_0 *a1)
{
    struct s_14413ec70_0 *v1;
    uint32_t v2, v3;
    struct s_14413ea20_34 *v4;
    struct s_14413ea20_35 *v5;
    struct s_14413ea20_36 *v6;

    *(v256_u *)(((char *)((void *)a1)) + 4432) = v256(0, 0, 0, 0);
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_14413ec70(v1, a1) != 0) {
            v2 = *(uint32_u *)&g_1499fcb38;
            goto L_b6;
        }
    }
    if ((a1->f0xd00_8 & 1) != 0) {
        v2 = *(uint32_u *)&g_1499fcb0c;
    } else {
        v2 = 0;
    }
L_b6:
    a1->f0x1174_32 = v2;
    v3 = *(uint32_u *)(((char *)(sub_144f3a220(*(uint32_u *)(a1->f0x8_64 + 3680)))) + 156);
    v4 = (struct s_14413ea20_34 *)sub_144dd7540(v3);
    if (v4 != NULL) {
        v5 = (struct s_14413ea20_35 *)v4->f0x898_64;
        if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
            v6 = (struct s_14413ea20_36 *)v5->f0x20_64;
            a1->f0xcf8_f32 = (v6->f0x44_f32 - v6->f0x34_f32) * 0.3f;
        }
    }
    return;
}

void sub_14413eae0(struct s_14413eae0_0 *a1)
{
    struct s_14413eae0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14413eae0_32 *)(((char *)((void *)a1)) + 3344));
    v2 = 19;
    do {
        if (v1->f0xc_8 == 0) {
            sub_14413eb90(v1, a1->f0x118c_32, a1->f0x1190_32, a1->f0x119c_32, a1->f0x11a0_32, 0, 0);
        }
        if (v1->f0x14c_8 == 0) {
            sub_14413eb90(((struct s_14413eae0_32 *)(((char *)((void *)v1)) + 320)), a1->f0x1194_32, a1->f0x1198_32, a1->f0x11a4_32, a1->f0x11a8_32, 0, 0);
        }
        v1 = ((struct s_14413eae0_32 *)(((char *)((void *)v1)) + 16));
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x11b4_8 = a1->f0x11b4_8 & 0xfd;
    return;
}

void sub_14413eb90(struct s_14413eb90_0 *a1, float a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v4, v6;
    uint64_t v2, v3, v5, v7;

    v1 = as_f32(a6);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (as_f32(a7) - v1) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v6 = (float)(int32_t)(a5 - a4) * 3.0517578e-5f;
    a1->f0x0_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (a3 - a2) * 3.051851e-5f, a2);
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    a1->f0x4_f32 = 6.2831855f / (float)(int32_t)(f32_to_i32_trunc(v6 * (float)(int32_t)((uint32_t)v5 & 0x7fff)) + a4);
    *(uint64_u *)&g_146df5b88 = v7;
    a1->f0x8_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v4, v1);
    a1->f0xc_8 = 1;
    return;
}

int32_t sub_14413ec70(struct s_14413ec70_0 *a1, struct s_14413ec70_1 *a2)
{
    uint64_t rsi;
    struct s_14413ec70_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v8;
    struct s_14413ec70_33 *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14413ec70_32 *)a2->f0x8_64;
    v2 = v1->f0xf20_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == (uint64_t)a1) {
        return v7;
    }
    v8 = ((uint64_t)(sub_144da6540(a1->f0x9c_32)));
    if (v8 != 0) {
        if ((uint8_t)sub_1446b2730(((struct s_14007a9f0_0 *)(v8 + 1488)), ((void *)(v1->f0x8_64))) != 0) {
            return v7;
        }
    }
    return 0;
}

float sub_14413ed10(struct s_145478e80_0 *a1)
{
    struct s_14413ed10_32 *v1;
    uint8_t v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v11, v17, v19, v20;
    void *v7;
    float v8, v9, v10, v12, v18, v21, v22, v23;
    uint32_t v13, v14, v16;
    struct s_144e40a00_0 *v15;
    uint128_t local_48;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = (struct s_14413ed10_32 *)sub_145478e80(a1, 0, 0);
    v2 = v1->f0x30_8;
    if (!(v2 == 2)) {
        if (v2 != 3) {
            return 0.0f;
        }
        v14 = v1->f0x9c_32;
        if (sub_144f03110(v14) == 0) {
            return 0.0f;
        }
        v15 = (struct s_144e40a00_0 *)sub_1450bb780(v14);
        if (v15 == NULL) {
            local_48 = 0;
            v16 = v14;
            v17 = 0;
        } else {
            sub_144e40a00(v15, &local_48);
            v17 = local_48;
            v16 = v1->f0x9c_32;
        }
        sub_140903f20(v16, 4, local_2c, &local_30);
        v18 = as_f32(local_30);
        if (v18 > 0.0f) {
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32)));
            return v23 / v18;
        }
        v13 = 0;
    } else {
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v3 == NULL) {
            local_48 = 0;
            v4 = 0;
        } else {
            sub_144e40a00(v3, &local_48);
            v4 = local_48;
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = *(ptr_u *)(v1->f0x38_64 + 8);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9);
        v11 = insert128(0xbf000000, as_u32(v10 * v8), 0, 32);
        v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & v11));
        v13 = as_u32(v12 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7, v11, 1.1754944e-38f, insert128(0xbf000000, as_u32(v10), 0, 32))));
    }
    return as_f32(v13);
}

float sub_14413eeb0(struct s_14413eeb0_0 *a1, float a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = *(float_u *)&g_1499fd1f8;
        v3 = *(float_u *)&g_1499fca68;
        v4 = v2 * *(float_u *)&g_1499fca64;
        v5 = v2 - v4;
        if (v5 != 0.0f) {
            v6 = a1->f0x3b40_f32;
            v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) - v4;
            if (v7 != 0.0f) {
                v8 = v7 / v5;
                v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
            } else {
                v9 = 0.0f;
            }
        } else {
            v9 = 0.0f;
        }
        v1 = as_u32(f32_fma(1.0f - f32_max_x86(0.0f, v9), v3 * a2, 1.0f));
    }
    return as_f32(v1);
}

int8_t sub_14413ef70(struct s_14413ef70_0 *a1)
{
    struct s_1406104c0_0 *v1;
    uint8_t v2, v41;
    uint64_t v3, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40;
    float v4, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39;

    if ((a1->f0xd00_8 & 1) != 0 || a1->f0x1c_8 != 0) {
        return 0;
    }
    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = (a1->f0x24_8 & 8) >> 3;
    v3 = sub_1406104c0(v1, 0, v2);
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = a1->f0xc10_f32;
        if (v5 > 0.2f) {
            return 1;
        }
        v4 = v5;
    }
    v6 = sub_1406104c0(v1, 1, v2);
    if (v6 != 0) {
        v7 = v4 + a1->f0xc14_f32;
        if (v7 > 0.2f) {
            return 1;
        }
        v4 = v7;
    }
    v8 = sub_1406104c0(v1, 2, v2);
    if (v8 != 0) {
        v9 = v4 + a1->f0xc18_f32;
        if (v9 > 0.2f) {
            return 1;
        }
        v4 = v9;
    }
    v10 = sub_1406104c0(v1, 3, v2);
    if (v10 != 0) {
        v11 = v4 + a1->f0xc1c_f32;
        if (v11 > 0.2f) {
            return 1;
        }
        v4 = v11;
    }
    v12 = sub_1406104c0(v1, 4, v2);
    if (v12 != 0) {
        v13 = v4 + a1->f0xc20_f32;
        if (v13 > 0.2f) {
            return 1;
        }
        v4 = v13;
    }
    v14 = sub_1406104c0(v1, 5, v2);
    if (v14 != 0) {
        v15 = v4 + a1->f0xc24_f32;
        if (v15 > 0.2f) {
            return 1;
        }
        v4 = v15;
    }
    v16 = sub_1406104c0(v1, 6, v2);
    if (v16 != 0) {
        v17 = v4 + a1->f0xc28_f32;
        if (v17 > 0.2f) {
            return 1;
        }
        v4 = v17;
    }
    v18 = sub_1406104c0(v1, 7, v2);
    if (v18 != 0) {
        v19 = v4 + a1->f0xc2c_f32;
        if (v19 > 0.2f) {
            return 1;
        }
        v4 = v19;
    }
    v20 = sub_1406104c0(v1, 8, v2);
    if (v20 != 0) {
        v21 = v4 + a1->f0xc30_f32;
        if (v21 > 0.2f) {
            return 1;
        }
        v4 = v21;
    }
    v22 = sub_1406104c0(v1, 9, v2);
    if (v22 != 0) {
        v23 = v4 + a1->f0xc34_f32;
        if (v23 > 0.2f) {
            return 1;
        }
        v4 = v23;
    }
    v24 = sub_1406104c0(v1, 10, v2);
    if (v24 != 0) {
        v25 = v4 + a1->f0xc38_f32;
        if (v25 > 0.2f) {
            return 1;
        }
        v4 = v25;
    }
    v26 = sub_1406104c0(v1, 11, v2);
    if (v26 != 0) {
        v27 = v4 + a1->f0xc3c_f32;
        if (v27 > 0.2f) {
            return 1;
        }
        v4 = v27;
    }
    v28 = sub_1406104c0(v1, 12, v2);
    if (v28 != 0) {
        v29 = v4 + a1->f0xc40_f32;
        if (v29 > 0.2f) {
            return 1;
        }
        v4 = v29;
    }
    v30 = sub_1406104c0(v1, 13, v2);
    if (v30 != 0) {
        v31 = v4 + a1->f0xc44_f32;
        if (v31 > 0.2f) {
            return 1;
        }
        v4 = v31;
    }
    v32 = sub_1406104c0(v1, 14, v2);
    if (v32 != 0) {
        v33 = v4 + a1->f0xc48_f32;
        if (v33 > 0.2f) {
            return 1;
        }
        v4 = v33;
    }
    v34 = sub_1406104c0(v1, 15, v2);
    if (v34 != 0) {
        v35 = v4 + a1->f0xc4c_f32;
        if (v35 > 0.2f) {
            return 1;
        }
        v4 = v35;
    }
    v36 = sub_1406104c0(v1, 16, v2);
    if (v36 != 0) {
        v37 = v4 + a1->f0xc50_f32;
        if (v37 > 0.2f) {
            return 1;
        }
        v4 = v37;
    }
    v38 = sub_1406104c0(v1, 17, v2);
    if (v38 != 0) {
        v39 = v4 + a1->f0xc54_f32;
        if (v39 > 0.2f) {
            return 1;
        }
        v4 = v39;
    }
    v40 = sub_1406104c0(v1, 18, v2);
    if (v40 != 0) {
        v41 = 1;
        if (v4 + a1->f0xc58_f32 > 0.2f) {
            return v41;
        }
    }
    return 0;
}

void sub_14413f310(struct s_14413f310_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3664;
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3344)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(v1)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3360)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3680)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3376)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3696)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3392)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3712)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3408)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3728)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3424)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3744)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3440)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3760)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3456)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3776)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3472)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3792)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3488)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3808)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3504)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3824)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3520)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3840)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3536)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3856)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3552)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3872)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3568)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3888)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3584)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3904)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3600)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3920)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3616)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3936)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3632)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 3952)));
    a1->f0x11b4_8 = a1->f0x11b4_8 & 0xfd;
    return;
}

int32_t sub_14413f500(struct s_14413f500_0 *a1)
{
    struct s_14413f500_0 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14413f500_0 *)(!(a1->f0x1170_f32 > 0.0f) ? (uint64_t)a1 : (uint64_t)a1 + 168);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0xf90_64, 4))(((char *)((void *)v1)) + 3984, 0.0);
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0xfc8_64, 4))(((char *)((void *)v1)) + 4040)   + (uint32_t)v2;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x1000_64, 4))(((char *)((void *)v1)) + 4096)   + v3;
    return v4;
}

int32_t sub_14413f570(struct s_14413f570_0 *a1)
{
    struct s_14413f570_0 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14413f570_0 *)(a1->f0x1170_f32 > 0.0f ? (uint64_t)a1 : (uint64_t)a1 + 168);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0xf90_64, 4))(((char *)((void *)v1)) + 3984, 0.0);
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0xfc8_64, 4))(((char *)((void *)v1)) + 4040)   + (uint32_t)v2;
    v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x1000_64, 4))(((char *)((void *)v1)) + 4096)   + v3;
    return v4;
}

int8_t sub_14413f5e0(uint128_t a1, struct s_14413f5e0_1 *a2, void *a3)
{
    uint64_t rcx;
    struct s_14413f5e0_32 *v1;
    uint8_t v2, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v20, v24, v25, v26;
    uint32_t v3, v5, v6, v14, v22;
    struct s_14413f5e0_33 *v4;
    uint64_t v13, v21;
    float v19;
    bool v23;

    v1 = (struct s_14413f5e0_32 *)a2->f0x8_64;
    v2 = a2->f0xd01_8;
    if ((v2 & 0x10) != 0 && a2->f0x18_32 == 1) {
        v3 = v1->f0xf20_32;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            rcx = v3;
        } else {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) != 0) {
                rcx = v3;
            } else {
                v6 = v3 & 0xfffe0000;
                if ((v5 & 0x7fe0000) == v6 && v4->f0x0_64 != 0) {
                    a2->f0x1c_8 = 1;
                    a2->f0x20_32 = 4;
                    v7 = a2->f0xd00_8;
                    v8 = 1;
                    goto L_b10;
                }
                rcx = v6;
            }
        }
    }
    v9 = a2->f0xd00_8;
    v7 = v9;
    if ((v9 & 4) == 0) {
        a2->f0x1c_8 = 1;
        a2->f0x20_32 = 5;
    }
    v8 = 0;
L_b10:
    if ((v7 & 0x40) != 0) {
        a2->f0x1c_8 = 0;
        a2->f0xd01_8 = v2 & 0xfb;
    } else {
        a2->f0xd01_8 = v2 & 0xfb;
        if ((a2->f0x1c_8 & 1) != 0) {
            v10 = a2->f0x24_8;
            v11 = v10;
            if ((v10 & 4) == 0) {
                a2->f0xd01_8 = v2 | 4;
                if (v8 == 0) {
                    if ((((v2 & 2) == 0) & (v2 ^ 1)) == 0) {
                        a2->f0xd01_8 = v2 | 0xc;
                        sub_140e6ef40(v1, 18);
                        sub_140b9a6d0(v1, 18, 0xffffffff);
                        v11 = a2->f0x24_8;
                    }
                }
                a2->f0x24_8 = v11 | 1;
                sub_14413f8d0(a2);
                sub_14413fac0(a2, 0.0f);
                v11 = a2->f0x24_8;
            }
            if ((v11 & 1) == 0) goto L_b24;
            sub_14413faf0(a2);
            goto L_b24;
        }
    }
    v12 = a2->f0x24_8;
    if ((v12 & 4) != 0) {
        a2->f0xd01_8 = v2 | 4;
        a2->f0x24_8 = v12 | 1;
        sub_14413f8d0(a2);
        if (a2->f0x20_32 - 1 <= 3) {
            sub_14413fac0(a2, 1.0f);
        }
    }
    sub_14413fc00(a1, a2, a3);
L_b24:
    a2->f0xcdc_f32 = f32_fma(as_f32((uint32_t)a1), 1000.0f, a2->f0xcdc_f32);
    if (__builtin_expect(!!(a2->f0xcfc_32 == 2), 1)) {
        sub_144140080(a2);
    }
    v13 = sub_1453c3690(v1, 18);
    v15 = a2->f0xd01_8;
    v14 = a2->f0xccc_32;
    v16 = ((uint32_t)v13 != v14) | (v14 > 19);
    v17 = (v15 & 0xfd) | ((v16 ^ 1) << 1);
    v18 = v17;
    a2->f0xd01_8 = v17;
    if ((v15 & 2) != 0 || v16 != 0) {
        if (v16 == 0) {
            v19 = a2->f0xcf4_f32 - as_f32((uint32_t)a1);
            a2->f0xcf4_f32 = v19;
            if (0.0f >= v19) {
                sub_140e6ef40(v1, 18);
                sub_140b9a6d0(v1, 18, a2->f0xcc8_32);
                v20 = a2->f0xd01_8 & 0xfd;
                a2->f0xd01_8 = v20;
                v18 = v20;
            }
        } else {
            a2->f0xcf4_32 = 0xbf800000;
        }
    } else {
        a2->f0xcf4_32 = 0x3fe00000;
    }
    v21 = sub_1453c3690(v1, 18);
    v22 = a2->f0xcc8_32;
    v23 = v22 < 20;
    v24 = ((uint32_t)v21 == v22) & v23;
    a2->f0xd01_8 = (v18 & 0xfe) | v24;
    a2->f0xcc8_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144140350)(a2, v23);
    a2->f0xccc_32 = 0xffffffff;
    v25 = a2->f0x24_8;
    v26 = (v25 & 0xfe) | (uint8_t)((v25 & 1) == 0 ? (uint32_t)((v18 & 1) ^ v24) : 1);
    a2->f0x24_8 = v26;
    return v26;
}

void sub_14413f8d0(struct s_14413f8d0_0 *a1)
{
    void *v1;

    a1->f0xcdc_32 = 0;
    v1 = ((char *)((void *)a1)) + 1328;
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1008)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(v1)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1024)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1344)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1040)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1360)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1056)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1376)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1072)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1392)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1088)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1408)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1104)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1424)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1120)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1440)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1136)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1456)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1152)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1472)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1168)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1488)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1184)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1504)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1200)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1520)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1216)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1536)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1232)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1552)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1248)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1568)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1264)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1584)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1280)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1600)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1296)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)a1)) + 1616))); return;
}

void sub_14413fac0(void *a1, float a2)
{
    v256_t v1, v2;

    v1 = zext256_32(as_u32(a2));
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 3088) = v2;
    *(v256_u *)(((char *)(a1)) + 3120) = v2;
    *(uint128_u *)(((char *)(a1)) + 3152) = trunc128_256(v2);
    return;
}

void sub_14413faf0(struct s_14413faf0_0 *a1)
{
    uint64_t v1;
    struct s_14413faf0_32 *v2;

    v1 = 0;
    v2 = ((struct s_14413eae0_32 *)(((char *)((void *)a1)) + 1008));
    do {
        if (sub_1406104c0(((struct class_1465ad8c0 *)(a1->f0x8_64)), (uint32_t)v1, (a1->f0x24_8 & 8) >> 3) == 0) goto continue_b6;
        if (v2->f0xc_8 == 0) {
            sub_14413eb90(v2, 0.6f, 1.6f, 0x2710, 0x7530, 0xc0c90fdb, 0x40c90fdb);
        }
        if (v2->f0x14c_8 == 0) {
            sub_14413eb90(((struct s_14413eae0_32 *)(((char *)((void *)v2)) + 320)), 0.1f, 0.3f, 0x2710, 0x7530, 0xc0c90fdb, 0x40c90fdb);
        }
    continue_b6:
        v1 = v1 + 1;
        v2 = ((struct s_14413eae0_32 *)(((char *)((void *)v2)) + 16));
    } while (v1 != 19);
    return;
}

void sub_14413fc00(uint128_t a1, struct s_14413fc00_1 *a2, void *a3)
{
    uint64_t v1, v8, v12, v24, v25, v26;
    float v2, v3, v19, v27, v28, v31, v32, v35;
    void *v4, *v10, *v11, *v36;
    uint32_t v5, v13, v23, v29, v33;
    uint128_t v6, v15, v16, v17, v18, v21, v22;
    uint32_t v7, v9;
    struct s_144e40a00_0 *v14;
    struct s_140e70640_0 *v20;
    bool v30, v34;
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_21c[36];
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[160];

    v1 = *(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 8) + 4696);
    *(uint64_u *)&local_1f8[24] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = as_f32((uint32_t)a1) * 0.08f;
    v3 = as_f32((uint32_t)a1) * 0.6f;
    v4 = ((char *)((void *)a2)) + 1648;
    local_224 = 0;
    *(uint64_u *)&local_21c[20] = 0;
    local_220 = 0;
    *(uint64_u *)&local_21c[4] = 0;
    *(ptr_u *)&local_21c[12] = a2;
    *(uint32_u *)local_21c = 0;
    *(ptr_u *)&local_21c[28] = v4;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a2->f0xcd0_32 + v5;
        v8 = (int64_t)v7 * 1717986919;
        v9 = v7 - ((uint32_t)((int64_t)v8 >> 35) + (uint32_t)(v8 >> 63)) * 20;
        v10 = ((char *)(a3)) + (int64_t)v9 * 48;
        if ((*(uint8_t *)(((char *)(v10)) + 44) & 8) == 0) {
            if (sub_1406104c0(((struct class_1465ad8c0 *)(a2->f0x8_64)), (uint32_t)v9, (a2->f0x24_8 & 8) >> 3) != 0) {
                v11 = ((char *)(v4)) + (int64_t)v9 * 56;
                VCALL(v11, 1)(v11, a1);
                v12 = VCALL(v11, 5)(v11);
                if ((uint8_t)v12 == 0) {
                    a2 = ((struct s_140e6e5a0_32 *)(*(ptr_u *)&local_21c[12]));
                } else if ((int32_t)local_220 > 1) {
                    a2 = ((struct s_140e6e5a0_32 *)(*(ptr_u *)&local_21c[12]));
                    if ((*(uint8_t *)&local_21c[4] & 1) == 0) {
                        a2->f0xcd0_32 = v9;
                    }
                    *(uint64_u *)&local_21c[4] = (v12 & 0xffffffffffffff00) | 1;
                } else {
                    a2 = ((struct s_140e6e5a0_32 *)(*(ptr_u *)&local_21c[12]));
                    if ((*(uint8_t *)&local_21c[20] & 1) == 0) {
                        v13 = *(uint32_u *)(((char *)(sub_144f3a220(*(uint32_u *)(a2->f0x8_64 + 3680)))) + 156);
                        v14 = (struct s_144e40a00_0 *)sub_1450bb780(v13);
                        if (v14 == NULL) {
                            *(uint128_t *)local_1f8 = 0;
                            v15 = 0;
                        } else {
                            sub_144e40a00(v14, local_1f8);
                            v15 = *(uint128_t *)local_1f8;
                        }
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = as_f32(rsqrtss((uint32_t)v18));
                        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
                        sub_144140600(local_188, 20, local_21c, a2);
                        local_224 = *(uint32_u *)local_21c;
                    }
                    v20 = ((struct s_140e6f810_32 *)(*(ptr_u *)&local_1f8[24]));
                    v21 = *(uint128_t *)v10;
                    local_198 = v21;
                    sub_140e70640(v20, local_1f8, ((uint64_t)(&local_198)), v6, 0);
                    local_1b8 = v21;
                    sub_14362bf40(v20, &local_1a8, &local_1b8, v6);
                    v22 = *(uint128_t *)local_1f8;
                    v23 = local_224;
                    local_1c8 = local_1a8;
                    local_1d8 = v22;
                    v24 = VCALL(v11, 7)(v11, &local_1d8, &local_1c8, local_188, v23, 0);
                    local_220 = local_220 + 1;
                    *(uint64_u *)&local_21c[20] = (v24 & 0xffffffffffffff00) | 1;
                }
                v25 = VCALL(v11, 4)(v11);
                v26 = (uint64_t)a2 + ((int64_t)v9 << 2) + 3088;
                v27 = *(float_u *)v26;
                if ((uint8_t)v25 == 0) {
                    v4 = *(ptr_u *)&local_21c[28];
                    if (!(1.0f > v27)) {
                        if (!(v27 > 1.0f)) goto continue_b10;
                        v28 = v27 - v2;
                        v29 = as_u32(v28);
                        v30 = !(1.0f > v28);
                    } else {
                        v31 = v2 + v27;
                        v29 = as_u32(v31);
                        v30 = !(v31 > 1.0f);
                    }
                    *(uint32_u *)v26 = v29;
                    if (v30) goto continue_b10;
                    *(uint32_u *)v26 = 0x3f800000;
                    goto continue_b10;
                }
                v4 = *(ptr_u *)&local_21c[28];
                if (!(0.0f > v27)) {
                    if (!(v27 > 0.0f)) goto continue_b10;
                    v32 = v27 - v3;
                    v33 = as_u32(v32);
                    v34 = !(0.0f > v32);
                } else {
                    v35 = v3 + v27;
                    v33 = as_u32(v35);
                    v34 = !(v35 > 0.0f);
                }
                *(uint32_u *)v26 = v33;
                if (v34) goto continue_b10;
                *(uint32_u *)v26 = 0;
                goto continue_b10;
            }
        }
        v36 = ((char *)(v4)) + (int64_t)v9 * 56;
        VCALL(v36, 3)(v36, 0);
    continue_b10:
        v5 = v5 + 1;
    } while (v5 != 20);
    return;
}

void sub_144140080(struct s_144140080_0 *a1)
{
    struct s_1406104c0_0 *v1;
    uint8_t v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t v6;
    struct s_145478e80_0 *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = (a1->f0x24_8 & 8) >> 3;
    v3 = 0;
    v4 = ((char *)((void *)a1)) + 2768;
    do {
        if (sub_1406104c0(v1, (uint32_t)v3, v2) == 0) goto continue_b24;
        v5 = (uint64_t)a1 + v3 + 3168;
        if (*(uint8_t *)v5 != 0) goto continue_b24;
        if (v3 == (uint32_t)sub_1453c3690(v1, 0)) {
            v6 = 0;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 1)) {
            v6 = 1;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 2)) {
            v6 = 2;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 3)) {
            v6 = 3;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 4)) {
            v6 = 4;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 5)) {
            v6 = 5;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 6)) {
            v6 = 6;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 7)) {
            v6 = 7;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 8)) {
            v6 = 8;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 9)) {
            v6 = 9;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 10)) {
            v6 = 10;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 11)) {
            v6 = 11;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 12)) {
            v6 = 12;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 13)) {
            v6 = 13;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 14)) {
            v6 = 14;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 15)) {
            v6 = 15;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 16)) {
            v6 = 16;
        } else if (v3 == (uint32_t)sub_1453c3690(v1, 17)) {
            v6 = 17;
        } else {
            if (v3 != (uint32_t)sub_1453c3690(v1, 18)) goto continue_b24;
            v6 = 18;
        }
        v7 = (struct s_145478e80_0 *)sub_1406104c0(v1, v6, v2);
        if (v7 != NULL) {
            local_68 = *(uint128_t *)(((char *)(sub_145478e80(v7, 0, 0))) + 112);
            sub_144dc3790(&local_68, &local_58);
            *(uint128_t *)v4 = local_58;
            *(uint8_t *)v5 = 1;
        }
    continue_b24:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 16;
    } while (v3 != 19);
    return;
}

int32_t sub_144140350(struct s_144140350_0 *a1)
{
    struct s_144140350_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144140350_33 *v3;
    uint8_t v5;

    v1 = (struct s_144140350_32 *)a1->f0x8_64;
    v2 = v1->f0xf20_32;
    if (v2 == 0x1ffff) {
        return 0xffffffff;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(v3->f0x0_64 == 0 || (int8_t)a1->f0xd00_8 > -1), 0)) {
        return 0xffffffff;
    }
    v5 = (a1->f0x24_8 & 8) >> 3;
    if (sub_1406104c0(v1, 0, v5) == 0) {
        return 0;
    }
    if (sub_1406104c0(v1, 1, v5) == 0) {
        return 1;
    }
    if (sub_1406104c0(v1, 2, v5) == 0) {
        return 2;
    }
    if (sub_1406104c0(v1, 3, v5) == 0) {
        return 3;
    }
    if (sub_1406104c0(v1, 4, v5) == 0) {
        return 4;
    }
    if (sub_1406104c0(v1, 5, v5) == 0) {
        return 5;
    }
    if (sub_1406104c0(v1, 6, v5) == 0) {
        return 6;
    }
    if (sub_1406104c0(v1, 7, v5) == 0) {
        return 7;
    }
    if (sub_1406104c0(v1, 8, v5) == 0) {
        return 8;
    }
    if (sub_1406104c0(v1, 9, v5) == 0) {
        return 9;
    }
    if (sub_1406104c0(v1, 10, v5) == 0) {
        return 10;
    }
    if (sub_1406104c0(v1, 11, v5) == 0) {
        return 11;
    }
    if (sub_1406104c0(v1, 12, v5) == 0) {
        return 12;
    }
    if (sub_1406104c0(v1, 13, v5) == 0) {
        return 13;
    }
    if (sub_1406104c0(v1, 14, v5) == 0) {
        return 14;
    }
    if (sub_1406104c0(v1, 15, v5) == 0) {
        v6 = 15;
    } else if (sub_1406104c0(v1, 16, v5) == 0) {
        v6 = 16;
    } else if (sub_1406104c0(v1, 17, v5) == 0) {
        v6 = 17;
    } else {
        v6 = (uint32_t)-(int32_t)(sub_1406104c0(v1, 18, v5) != 0) | 0x12;
    }
    return v6;
}

void sub_144140600(void *a1, int32_t a2, void *a3, struct s_144140600_3 *a4)
{
    int32_t v1, v3;
    uint32_t v2, v7;
    struct s_144140600_32 *v4, *v6;
    struct s_144140600_33 *v5;

    v1 = *(uint32_u *)a3;
    if (v1 >= a2) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_144140600_32 *)sub_1406104c0(((struct class_1465ad8c0 *)(a4->f0x8_64)), v2, (a4->f0x24_8 & 8) >> 3);
        if (v4 != NULL) {
            v5 = (struct s_144140600_33 *)sub_144dd7540(v4->f0x9c_32);
            if (v5 == NULL || (v5->f0x11_8 & 8) == 0) {
                v6 = NULL;
            } else {
                v6 = (struct s_144140600_32 *)v5->f0x8e8_64;
            }
            *(uint64_u *)(((char *)(a1)) + ((int64_t)v3 << 3)) = v6 != NULL ? (uint64_t)v6 : (uint64_t)v4;
            v7 = v3 + 1;
            *(uint32_u *)a3 = v7;
            v3 = v7;
        }
        if (v2 > 18) break;
        v2 = v2 + 1;
    } while (v3 < a2);
    return;
}

uint64_t sub_1441406a0(float a1, struct s_1441406a0_1 *a2, uint64_t a3, void *a4)
{
    struct s_1441406a0_32 *v1;
    struct s_145478e80_0 *v2;
    uint64_t v3, v11, v12, v13, v29, v30;
    uint128_t v4, v6, v7, v8, v9, v10, v18, v23, v24, v25, v26;
    struct s_1441406a0_34 *v5;
    void *v14, *v15, *v19;
    uint8_t v16, v22;
    struct s_1441406a0_35 *v17;
    uint32_t v20, v28, v31;
    struct s_1441406a0_37 *v21;
    float v27;
    uint32_t local_224;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[71];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[183];

    v1 = (struct s_1441406a0_32 *)a2->f0x8_64;
    local_218 = a3;
    v2 = (struct s_145478e80_0 *)sub_144f3a220(v1->f0xe60_32);
    local_210 = (uint64_t)v2;
    v3 = ((uint64_t)(sub_145478e80(v2, 0, 0)));
    v4 = *(uint128_t *)(v3 + 80);
    local_220 = v3;
    v5 = ((struct s_140d79520_57 *)(*(ptr_u *)(v1->f0x8_64 + 4696)));
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_140e70ba0(v5->f0xf50_32) != 0) {
            sub_140e6f9d0(v5, local_188);
            v10 = *(uint128_t *)local_188;
        }
    }
    v11 = local_218 + 32;
    v12 = 0;
    v13 = 0;
    do {
        v14 = (void *)(v11 + v12);
        v15 = ((char *)(a4)) + v12;
        *(uint128_t *)v15 = *(uint128_t *)(((char *)(v14)) - 32);
        if (local_218 != (uint64_t)a4) {
            *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)(((char *)(v14)) - 16);
            *(uint64_u *)(((char *)(v15)) + 24) = *(uint64_u *)(((char *)(v14)) - 8);
        }
        *(uint128_t *)(((char *)(v15)) + 32) = *(uint128_t *)v14;
        v16 = (a2->f0x24_8 & 8) >> 3;
        v17 = (struct s_1441406a0_35 *)sub_1406104c0(((struct class_1465ad8c0 *)(v1)), (uint32_t)v13, v16);
        if (v17 == NULL || *(uint8_t *)(((char *)((void *)a2)) + v13 + 3168) != 1) goto continue_b31;
        v18 = *(uint128_t *)v15;
        v19 = ((char *)(v15)) + 44;
        local_224 = *(uint32_u *)v19;
        if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 0)) {
            v20 = 0;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 1)) {
            v20 = 1;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 2)) {
            v20 = 2;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 3)) {
            v20 = 3;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 4)) {
            v20 = 4;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 5)) {
            v20 = 5;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 6)) {
            v20 = 6;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 7)) {
            v20 = 7;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 8)) {
            v20 = 8;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 9)) {
            v20 = 9;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 10)) {
            v20 = 10;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 11)) {
            v20 = 11;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 12)) {
            v20 = 12;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 13)) {
            v20 = 13;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 14)) {
            v20 = 14;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 15)) {
            v20 = 15;
        } else if (v13 == (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 16)) {
            v20 = 16;
        } else {
            v17 = (struct s_1441406a0_35 *)(uint64_t)(uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1)), 17);
            if (v13 != (uint64_t)v17) goto continue_b31;
            v20 = 17;
        }
        v17 = (struct s_1441406a0_35 *)sub_1406104c0(((struct class_1465ad8c0 *)(v1)), v20, v16);
        if (v17 == NULL) goto continue_b31;
        v17 = (struct s_1441406a0_35 *)sub_144dd7540(v17->f0x9c_32);
        if (v17 == NULL) goto continue_b31;
        v21 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v17)) + 2280)));
        v22 = (v21 == NULL) | ((*(uint8_t *)(((char *)((void *)v17)) + 17) & 8) == 0);
        if (v22 != 0) {
            v17 = (struct s_1441406a0_35 *)(((uint64_t)v17 & 0xffffffffffffff00) | v22);
            goto continue_b31;
        }
        local_1a8 = *(uint128_t *)(((char *)((void *)v21)) + 112);
        sub_144dc3790(&local_1a8, local_188);
        v17 = (struct s_1441406a0_35 *)local_220;
        local_1b8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        sub_144dc3790(&local_1b8, &local_198);
        v23 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(*(uint128_t *)local_188, local_198)), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v26), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint64_u *)local_188 = 0;
            *(uint32_u *)&local_188[8] = 0;
            *(uint64_u *)&local_188[16] = 0;
            *(uint64_u *)&local_188[120] = 0;
            *(uint128_u *)&local_188[104] = 0;
            *(uint32_u *)&local_188[136] = 5;
            *(uint64_u *)&local_188[128] = 0x23f000000;
            v27 = f32_max_x86(-2.0f, as_f32((uint32_t)v26) - as_f32((uint32_t)v25));
            *(v256_u *)&local_188[151] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[140] = v256(0, 0, 0, 0);
            v28 = *(uint32_u *)(((char *)(sub_144d9f7c0(v21->f0x9c_32))) + 5280);
            v29 = local_220;
            v30 = local_210;
            *(uint128_t *)local_208 = 0;
            *(uint64_u *)&local_208[56] = 0xbf800000;
            *(uint32_u *)&local_208[64] = 0xffffffff;
            *(uint16_u *)&local_208[68] = 0;
            *(uint8_t *)&local_208[70] = 0;
            *(float_u *)&local_208[52] = a1;
            *(ptr_u *)&local_208[16] = v21;
            *(uint64_u *)&local_208[24] = v30;
            *(uint64_u *)&local_208[32] = v29;
            *(float_u *)&local_208[48] = v27;
            *(uint64_u *)&local_208[40] = 0;
            *(uint32_u *)&local_188[148] = v28;
            sub_1446ac330(((struct s_1446ac330_0 *)(local_208)), ((struct s_1446ac330_1 *)(local_188)));
            v31 = local_224 | 0x120;
            *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)&local_188[124];
            v17 = ((struct s_140001440_32 *)(*(ptr_u *)&local_188[132]));
            *(ptr_u *)(((char *)(v15)) + 24) = v17;
            *(uint128_t *)v15 = v_shuffle32x4(v18, v25, 0, 5, 2, 3);
            *(uint32_u *)v19 = v31;
        }
    continue_b31:
        v12 = v12 + 48;
        v13 = v13 + 1;
    } while (v13 != 19);
    return (uint64_t)v17;
}

void sub_144140ca0(struct s_144140ca0_0 *a1, void *a2, fn_t a3)
{
    struct s_144140ca0_32 *v1;
    uint128_t v2, v8, v9, v19, v21, v23;
    float v3, v4, v5, v12, v14, v16, v17, v18, v20, v22;
    uint64_t v6;
    uint32_t v7;
    void *v10, *v13;
    bool v11;
    int32_t v15;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc[4];
    uint128_t local_f8;

    v1 = (struct s_144140ca0_32 *)a1->f0x8_64;
    v2 = sub_14413ed10(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))));
    v3 = f32_fma(as_f32((uint32_t)v2), a1->f0x1174_f32, a1->f0xcf8_f32);
    v4 = f32_fma(as_f32((uint32_t)v2), a1->f0x1184_f32, a1->f0x1180_f32);
    v5 = v3 + *(float_u *)&g_1499fcb04;
    a3(local_fc, &local_100, 0, a1);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = ((char *)(a2)) + 40;
    do {
        if (sub_1406104c0(v1, (uint32_t)v6, (a1->f0x24_8 & 8) >> 3) == 0) goto continue_b16;
        a3(&local_104, &local_108, v7, a1);
        v11 = local_104 == 0;
        if (v11) {
            v12 = v3;
        } else {
            v12 = v5;
        }
        v13 = ((char *)((void *)a1)) + (v6 << 2);
        v14 = *(float_u *)(((char *)(v13)) + 3088);
        v15 = local_108;
        v16 = a1->f0x1188_f32 * *(float_u *)(((char *)(v13)) + 4320);
        if ((uint32_t)v15 == local_100) {
            v17 = (1.0f - v14) * v12;
        } else {
            v17 = 0.0f;
        }
        if (v15 < 1) {
            v18 = 0.0f;
        } else {
            v17 = f32_fma(v14 * v14, a1->f0x117c_f32 - v4, v4 + v17);
            v18 = v17;
        }
        v7 = v7 + 1;
        if (v11) {
            v19 = v8;
            v8 = v9;
            v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v17), 0, 32);
        } else {
            v19 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v17), 0, 32);
        }
        v20 = a1->f0x1170_f32;
        if (v11) {
            v21 = (uint128_t)as_u32(f32_fma(-v16, v20, -0.0f));
        } else {
            v21 = (uint128_t)as_u32(v16 * v20);
        }
        v22 = as_f32((uint32_t)v8) + v18;
        v23 = v_shuffle32x4(v_shuffle32x4(v21, insert128(v8, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v21, 0, 1, -1, 4);
        sub_144140fb0(&local_f8, (uint32_t)v6, v2, 0.5f * v22, ((uint64_t)(a1)));
        *(uint128_t *)(((char *)(v10)) - 40) = v_fadd32x4(v23, local_f8);
        *(uint32_u *)v10 = 0x3f800000;
        *(uint32_u *)(((char *)(v10)) - 8) = 0;
        v8 = v19;
    continue_b16:
        v6 = v6 + 1;
        v10 = ((char *)(v10)) + 48;
    } while (v6 != 19);
    return;
}

void sub_144140f30(struct s_144140f30_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 4432), *(uint128_u *)(((char *)((void *)a1)) + 4448));
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v2 = 0;
    do {
        if (sub_1406104c0(((struct class_1465ad8c0 *)(a1->f0x8_64)), (uint32_t)v2, (a1->f0x24_8 & 8) >> 3) != 0) {
            *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(0, v1, 4, 1, 2, 3), *(uint128_u *)a2);
        }
        v2 = v2 + 1;
        a2 = ((char *)(a2)) + 48;
    } while (v2 != 19);
    return;
}

void sub_144140fb0(void *a1, int32_t a2, float a3, float a4, uint64_t a5)
{
    void *v1, *v5, *v8;
    uint64_t v2;
    bool v3;
    uint128_t v4, v7;
    float v6, v9;

    v1 = (void *)a5;
    v2 = (int64_t)a2 << 4;
    v3 = !(a4 > 0.0f);
    if (v3) {
        v4 = 0;
    } else if (!(a3 > 0.0f)) {
        v4 = 0;
    } else {
        v5 = ((char *)(v1)) + v2;
        v6 = *(float_u *)(((char *)(v5)) + 3344);
        if (!(v6 > 0.0f)) {
            v4 = 0;
        } else {
            v4 = (uint128_t)as_u32(v6 * (a4 * a3) * as_f32((uint32_t)as_u128(sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * *(float_u *)(((char *)(v5)) + 3348)))));
        }
    }
    if (__builtin_expect(!!(v3), 1)) {
        v7 = 0;
    } else if (!(a3 > 0.0f)) {
        v7 = 0;
    } else {
        v8 = ((char *)(v1)) + v2;
        v9 = *(float_u *)(((char *)(v8)) + 3664);
        if (!(v9 > 0.0f)) {
            v7 = 0;
        } else {
            v7 = (uint128_t)as_u32(v9 * (a4 * a3) * as_f32((uint32_t)as_u128(sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * *(float_u *)(((char *)(v8)) + 3668)))));
        }
    }
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v4, v7, 0, 4, -1, -1), v4, 0, 1, -1, 4);
    return;
}

void sub_1441410d0(struct s_1441410d0_0 *a1, void *a2)
{
    uint128_t xmm13;
    struct s_1441410d0_32 *v1;
    uint32_t v2, v5, v6, v13, v20, v21;
    struct s_145478e80_0 *v3;
    struct s_1441410d0_33 *v4;
    uint128_t v7, v19, v22;
    float v8, v9, v11, v18, v23, v24;
    struct s_1441410d0_34 *v10;
    uint64_t v12;
    void *v14, *v15;
    uint8_t v16;
    int32_t v17;

    v1 = (struct s_1441410d0_32 *)a1->f0x8_64;
    v2 = v1->f0xe60_32;
    if (!(v2 == 0x1ffff)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145478e80_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    } else {
        v3 = NULL;
    }
    v7 = sub_14413ed10(v3);
    v8 = a1->f0xce8_f32;
    v9 = a1->f0xcec_f32;
    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v11 = f32_fma(as_f32((uint32_t)v7), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), (uint128_t)*(uint32_u *)&g_1499fca00)), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), (uint128_t)*(uint32_u *)&g_1499fc9fc)));
    v12 = 0;
    v13 = 0;
    v14 = ((char *)((void *)a1)) + 1336;
    v15 = ((char *)(a2)) + 40;
    do {
        v16 = a1->f0x24_8 & 8;
        if (sub_1406104c0(v1, (uint32_t)v12, v16 >> 3) == 0) goto continue_b18;
        v17 = v13 + 1;
        v18 = f32_fma(v11, (float)v17, a1->f0xcf8_f32);
        v19 = insert128(xmm13, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v16 != 0) {
            v20 = v1->f0xf20_32;
            if (v20 != 0x1ffff) {
                v21 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
                if ((~v21 & v10->f0x30_32) == 0) {
                    if ((v21 & 0x7fe0000) == (v20 & 0xfffe0000) && v10->f0x0_64 != 0) {
                        if (v12 == (uint32_t)sub_1453c3690(v1, 18)) {
                            v22 = 0;
                            goto L_b17;
                        }
                    }
                }
            }
        }
        v23 = *(float_u *)(((char *)(v14)) - 328);
        if (!(v23 > 0.0f)) {
            v22 = 0;
        } else {
            v22 = (uint128_t)as_u32(v23 * as_f32((uint32_t)as_u128(sinf(f32_fma(*(float_u *)(((char *)(v14)) - 324), a1->f0xcdc_f32, *(float_u *)(((char *)(v14)) - 320))))));
        }
        v24 = *(float_u *)(((char *)(v14)) - 8);
        if (v24 > 0.0f) {
            v19 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf(f32_fma(*(float_u *)(((char *)(v14)) - 4), a1->f0xcdc_f32, *(float_u *)v14)))), v24, -v18));
        }
    L_b17:
        *(uint128_t *)(((char *)(v15)) - 40) = v_shuffle32x4(v_shuffle32x4(v22, v19, 0, 4, -1, -1), v22, 0, 1, -1, 4);
        *(uint32_u *)(((char *)(v15)) - 8) = 0;
        *(uint32_u *)v15 = 0x3f800000;
        v13 = v17;
    continue_b18:
        v12 = v12 + 1;
        v14 = ((char *)(v14)) + 16;
        v15 = ((char *)(v15)) + 48;
    } while (v12 != 19);
    return;
}

void sub_144141340(struct class_1465abf80 *a1, float a2)
{
    struct s_144141340_32 *v1;
    uint32_t v2, v5, v6, v11, v13, v15, v21, v23, v24, v26, v29;
    struct s_144141340_34 *v3;
    struct s_144141340_33 *v4;
    struct s_144141340_35 *v7;
    struct s_144141340_36 *v8;
    bool v9;
    uint8_t v10, v16, v18, v30;
    int32_t v12, v20;
    uint64_t v14, v22;
    struct s_144141340_38 *v17;
    struct s_144141340_37 *v19;
    struct s_144141340_39 *v25, *v41, *v51;
    struct s_144145ee0_1 *v27;
    struct s_144e40a00_0 *v28;
    uint128_t v31, v32, v34, v37, v38, v39, v40, v44, v45, v46, v47, v48, v50, v55, v56, v57, v58, v59,
        v61;
    float v33, v36, v43, v49, v52, v54, v60;
    struct s_144b43950_0 *v35;
    struct s_144e40a00_0 *v42;
    struct s_144e40a00_0 *v53;
    struct s_144b43950_0 *v62;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144141340_32 *)a1->f0x3d0_64;
    v2 = v1->f0xe80_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_144141340_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_144141340_35 *)sub_145478e80(v3, 0, 0);
    v8 = (struct s_144141340_36 *)sub_144da10f0(v3->f0x9c_32);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else if ((v8->f0x3c3_8 & 0x20) == 0) {
        v11 = 0xffffffff;
        v10 = v11 != -1;
    } else {
        v12 = v8->f0x3b8_32;
        if (v12 < 1) {
            v13 = 0xffffffff;
        } else {
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)(((char *)((void *)v8)) + (v14 << 2) + 848);
                if ((v15 & 0xffff0000) == 0x9d0000) {
                    v13 = v15;
                    break;
                }
                v14 = v14 + 1;
                if ((uint64_t)v12 == v14) {
                    v13 = 0xffffffff;
                    break;
                }
            }
        }
        v10 = v13 != -1;
    }
    v16 = v7->f0x30_8;
    if (v16 == 2) {
        v17 = (struct s_144141340_38 *)sub_14522be80(v7->f0x9c_32);
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = (int32_t)v17->f0x15f0_32 > 0;
        }
    } else if (v16 != 3) {
        v18 = 0;
    } else {
        v19 = (struct s_144141340_37 *)sub_144da10f0(v7->f0x9c_32);
        if (v19 == NULL) {
            v18 = 0;
        } else {
            if ((int64_t)v19->f0x3c0_64 < 0) {
                v20 = v19->f0x3b8_32;
                if (v20 < 1) {
                    v21 = 0xffffffff;
                } else {
                    v22 = 0;
                    do {
                        v23 = *(uint32_u *)(((char *)((void *)v19)) + (v22 << 2) + 848);
                        if (__builtin_expect(!!((v23 & 0xffff0000) == 0xff0000), 1)) {
                            v24 = v23;
                            v18 = v24 != -1;
                            goto L_b22;
                        }
                        v22 = v22 + 1;
                    } while ((uint64_t)v20 != v22);
                    v21 = 0xffffffff;
                }
            } else {
                v21 = 0xffffffff;
            }
            v18 = v21 != -1;
        }
    }
L_b22:
    v25 = (struct s_144141340_39 *)a1->f0x4b0_64;
    if ((v25->f0xd02_8 & 2) == 0) {
        return;
    }
    if ((v25->f0xd00_8 & 0x10) != 0) {
        v25->f0xcfc_32 = 3;
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_78, &local_88);
        v26 = v25->f0xcfc_32;
        if (v10 == 0) {
            if (v26 > 5) {
                return;
            }
            switch ((uint64_t)v26) {
            case 0: case 1:
                v27 = (struct s_144145ee0_1 *)v1->f0x1258_64;
                v28 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v7->f0x9c_32, 160);
                if (v28 == NULL) {
                    local_98 = 0;
                } else {
                    sub_144e40a00(v28, &local_98);
                }
                v29 = v3->f0x9c_32;
                if ((uint8_t)sub_144e52850(v29) != 0) {
                    v30 = 0;
                } else {
                    v31 = local_98;
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = *(float_u *)&g_1499fca0c;
                    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) >= v33 * v33) {
                        v30 = (uint8_t)sub_144145ee0(v3, v27);
                    } else {
                        v30 = 0;
                    }
                }
                if (!v9) {
                    v35 = (struct s_144b43950_0 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 252);
                    if (v35 != NULL) {
                        if ((uint8_t)sub_144b43950(v35) != 0) break;
                    }
                }
                if (v30 == 0) {
                    v36 = *(float_u *)&g_1499fca08;
                    if ((uint8_t)sub_144e52850(v29) != 0) {
                        v36 = *(float_u *)&g_1499fca04;
                    }
                    v37 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 1216));
                    v38 = (uint128_t)as_u32(v36 * v36);
                    v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                }
                *(uint128_t *)(((char *)((void *)a1)) + 1216) = local_88;
                v41 = (struct s_144141340_39 *)a1->f0x4b0_64;
                v41->f0xcfc_32 = 2;
                v41->f0xc70_32 = 0;
                v41->f0xce4_32 = *(uint32_u *)&g_1499fca6c;
                *(uint128_u *)(((char *)((void *)v41)) + 3168) = 0;
                break;
            case 2:
                v42 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v7->f0x9c_32, 160);
                if (v42 == NULL) {
                    local_98 = 0;
                } else {
                    sub_144e40a00(v42, &local_98);
                }
                if (v18 == 0) {
                    v43 = *(float_u *)&g_1499fc9f4;
                    v44 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 1216));
                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if (v43 * v43 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                        v47 = local_98;
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = *(float_u *)&g_1499fc9f8;
                        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        if (v49 * v49 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) {
                            *(uint32_u *)(a1->f0x4b0_64 + 3324) = 1;
                            return;
                        }
                    }
                }
                if (__builtin_expect(!!(a2 > 0.0f), 0)) {
                    v51 = (struct s_144141340_39 *)a1->f0x4b0_64;
                    v52 = v51->f0xce4_f32;
                    if (v52 > 0.0f) {
                        if ((uint8_t)sub_144145e70(((struct s_14413e070_2 *)(v51)), ((char *)((void *)a1)) + 16) != 0) {
                            v51->f0xce4_f32 = v52 - a2;
                            *(uint128_t *)(((char *)((void *)a1)) + 1216) = local_88;
                            return;
                        }
                    }
                    v51->f0xcfc_32 = 3;
                }
                *(uint128_t *)(((char *)((void *)a1)) + 1216) = local_88;
                break;
            case 3:
                v53 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v7->f0x9c_32, 160);
                if (v53 == NULL) {
                    local_98 = 0;
                } else {
                    sub_144e40a00(v53, &local_98);
                }
                if (v18 == 0) {
                    v54 = *(float_u *)&g_1499fc9f4;
                    v55 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 1216));
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    if (v54 * v54 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) {
                        v58 = local_98;
                        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                        v60 = *(float_u *)&g_1499fc9f8;
                        v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        if (v60 * v60 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) {
                            *(uint32_u *)(a1->f0x4b0_64 + 3324) = 1;
                            return;
                        }
                    }
                }
                *(uint128_t *)(((char *)((void *)a1)) + 1216) = local_88;
                if (!v9) {
                    v62 = (struct s_144b43950_0 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 252);
                    if (v62 != NULL) {
                        if ((uint8_t)sub_144b43950(v62) != 0) {
                            *(uint32_u *)(a1->f0x4b0_64 + 3324) = 1;
                        }
                    }
                }
                break;
            case 4: case 5:
                v25->f0xcfc_32 = v26 != 5;
                *(uint128_t *)(((char *)((void *)a1)) + 1216) = local_88;
                break;
            default:
                __unreachable();
            }
        } else if (v26 - 4 >= 2) {
            if (v26 != 0) {
                v25->f0xcfc_32 = 4;
            } else {
                v25->f0xcfc_32 = 5;
            }
        }
    }
    return;
}

void sub_1441418c0(struct class_1465abf80 *a1, uint128_t a2)
{
    struct s_1441418c0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_145478e80_0 *v3;
    struct s_1441418c0_35 *v4;
    uint8_t v7;
    uint64_t v8, v9;

    v1 = (struct s_1441418c0_32 *)a1->f0x4b0_64;
    if ((uint8_t)sub_144142740(v1->f0xcfc_32) != 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x478_64 + 8) + 3680);
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145478e80_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0xd00_8;
    sub_144145840(a1, v3, a2);
    if (((v7 ^ *(uint8_t *)(a1->f0x4b0_64 + 3328)) & 1) != 0) {
        v8 = a1->f0x478_64 + 36;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
    }
    sub_144145ba0(a1);
    v9 = a1->f0x4b0_64 + 3328;
    *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfd) | ((a1->f0x4a0_8 >> 2) & 2);
    return;
}

uint64_t class_1465abf80::sub_1441419b0(uint128_t a2, struct s_140e6e5a0_32 *a3, void *a4)
{
    uint64_t v1, v14, v15, v18, v19, v24, v25, v27;
    float v2, v8, v9, v16, v17;
    uint32_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v10, v12, v20, v21;
    struct class_1465ad8e0 *v11;
    uint8_t v13;
    void *v22, *v23, *v26;
    uint8_t local_848[48];
    uint8_t local_818[32];
    uint8_t local_7f8[928];
    uint128_t local_458;
    uint8_t local_448[960];

    this->vt->vf50(this);
    v1 = sub_140e6e7f0(((struct class_1465ad8c0 *)(a3->f0x8_64)), a3->f0x24_8);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    sub_144142730(((struct s_144142730_0 *)(a3)));
    a3->f0xd01_8 = a3->f0xd01_8 & 0xdf;
    *(uint128_t *)local_818 = 0;
    *(uint64_u *)&local_818[16] = 0x3f00000000000000;
    *(uint64_u *)&local_818[24] = 0;
    *(uint64_u *)local_7f8 = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[8] = 0x3f800000;
    *(uint128_u *)&local_7f8[12] = 0;
    *(uint64_u *)&local_7f8[28] = 0;
    *(uint64_u *)&local_7f8[36] = 0x3f000000;
    *(uint32_u *)&local_7f8[44] = 0;
    *(uint64_u *)&local_7f8[48] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[56] = 0x3f800000;
    *(uint128_u *)&local_7f8[60] = 0;
    *(uint64_u *)&local_7f8[76] = 0;
    *(uint64_u *)&local_7f8[84] = 0x3f000000;
    *(uint32_u *)&local_7f8[92] = 0;
    *(uint64_u *)&local_7f8[96] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[104] = 0x3f800000;
    *(uint64_u *)&local_7f8[124] = 0;
    *(uint128_u *)&local_7f8[108] = 0;
    *(uint64_u *)&local_7f8[132] = 0x3f000000;
    *(uint32_u *)&local_7f8[140] = 0;
    *(uint64_u *)&local_7f8[144] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[152] = 0x3f800000;
    *(uint128_u *)&local_7f8[156] = 0;
    *(uint64_u *)&local_7f8[172] = 0;
    *(uint64_u *)&local_7f8[180] = 0x3f000000;
    *(uint32_u *)&local_7f8[188] = 0;
    *(uint64_u *)&local_7f8[192] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[200] = 0x3f800000;
    *(uint128_u *)&local_7f8[204] = 0;
    *(uint64_u *)&local_7f8[220] = 0;
    *(uint64_u *)&local_7f8[228] = 0x3f000000;
    *(uint32_u *)&local_7f8[236] = 0;
    *(uint64_u *)&local_7f8[240] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[248] = 0x3f800000;
    *(uint64_u *)&local_7f8[268] = 0;
    *(uint128_u *)&local_7f8[252] = 0;
    *(uint64_u *)&local_7f8[276] = 0x3f000000;
    *(uint32_u *)&local_7f8[284] = 0;
    *(uint64_u *)&local_7f8[288] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[296] = 0x3f800000;
    *(uint64_u *)&local_7f8[316] = 0;
    *(uint128_u *)&local_7f8[300] = 0;
    *(uint64_u *)&local_7f8[324] = 0x3f000000;
    *(uint32_u *)&local_7f8[332] = 0;
    *(uint64_u *)&local_7f8[336] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[344] = 0x3f800000;
    *(uint64_u *)&local_7f8[364] = 0;
    *(uint128_u *)&local_7f8[348] = 0;
    *(uint64_u *)&local_7f8[372] = 0x3f000000;
    *(uint32_u *)&local_7f8[380] = 0;
    *(uint64_u *)&local_7f8[384] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[392] = 0x3f800000;
    *(uint64_u *)&local_7f8[412] = 0;
    *(uint128_u *)&local_7f8[396] = 0;
    *(uint64_u *)&local_7f8[420] = 0x3f000000;
    *(uint32_u *)&local_7f8[428] = 0;
    *(uint64_u *)&local_7f8[432] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[440] = 0x3f800000;
    *(uint64_u *)&local_7f8[460] = 0;
    *(uint128_u *)&local_7f8[444] = 0;
    *(uint64_u *)&local_7f8[468] = 0x3f000000;
    *(uint32_u *)&local_7f8[476] = 0;
    *(uint64_u *)&local_7f8[480] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[488] = 0x3f800000;
    *(uint64_u *)&local_7f8[508] = 0;
    *(uint128_u *)&local_7f8[492] = 0;
    *(uint64_u *)&local_7f8[516] = 0x3f000000;
    *(uint32_u *)&local_7f8[524] = 0;
    *(uint64_u *)&local_7f8[528] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[536] = 0x3f800000;
    *(uint128_u *)&local_7f8[540] = 0;
    *(uint64_u *)&local_7f8[556] = 0;
    *(uint64_u *)&local_7f8[564] = 0x3f000000;
    *(uint32_u *)&local_7f8[572] = 0;
    *(uint64_u *)&local_7f8[576] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[584] = 0x3f800000;
    *(uint64_u *)&local_7f8[604] = 0;
    *(uint128_u *)&local_7f8[588] = 0;
    *(uint64_u *)&local_7f8[612] = 0x3f000000;
    *(uint32_u *)&local_7f8[620] = 0;
    *(uint64_u *)&local_7f8[624] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[632] = 0x3f800000;
    *(uint64_u *)&local_7f8[652] = 0;
    *(uint128_u *)&local_7f8[636] = 0;
    *(uint64_u *)&local_7f8[660] = 0x3f000000;
    *(uint32_u *)&local_7f8[668] = 0;
    *(uint64_u *)&local_7f8[672] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[680] = 0x3f800000;
    *(uint64_u *)&local_7f8[700] = 0;
    *(uint128_u *)&local_7f8[684] = 0;
    *(uint64_u *)&local_7f8[708] = 0x3f000000;
    *(uint32_u *)&local_7f8[716] = 0;
    *(uint64_u *)&local_7f8[720] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[728] = 0x3f800000;
    *(uint64_u *)&local_7f8[748] = 0;
    *(uint128_u *)&local_7f8[732] = 0;
    *(uint64_u *)&local_7f8[756] = 0x3f000000;
    *(uint32_u *)&local_7f8[764] = 0;
    *(uint64_u *)&local_7f8[768] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[776] = 0x3f800000;
    *(uint64_u *)&local_7f8[796] = 0;
    *(uint128_u *)&local_7f8[780] = 0;
    *(uint64_u *)&local_7f8[804] = 0x3f000000;
    *(uint32_u *)&local_7f8[812] = 0;
    *(uint64_u *)&local_7f8[816] = 0x3f80000000000000;
    *(uint32_u *)&local_7f8[824] = 0x3f800000;
    *(uint64_u *)&local_7f8[844] = 0;
    *(uint128_u *)&local_7f8[828] = 0;
    *(uint64_u *)&local_7f8[852] = 0x3f000000;
    *(uint32_u *)&local_7f8[860] = 0;
    *(uint32_u *)&local_7f8[872] = 0x3f800000;
    *(uint64_u *)&local_7f8[864] = 0x3f80000000000000;
    *(uint64_u *)&local_7f8[892] = 0;
    *(uint128_u *)&local_7f8[876] = 0;
    *(uint64_u *)&local_7f8[900] = 0x3f000000;
    *(uint32_u *)&local_7f8[908] = 0;
    *(uint64_u *)&local_7f8[912] = 0x3f80000000000000;
    *(uint64_u *)&local_7f8[920] = 0x3f800000;
    if ((uint8_t)sub_144142740(a3->f0xcfc_32) == 0) {
        if (a3->f0x1c_8 != 1) {
            v2 = *(float_u *)&g_1499fca74;
            v3 = *(uint32_u *)(((char *)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(*(uint32_u *)(a3->f0x8_64 + 3680)))), 0, 0))) + 156);
            v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
            if (v4 == NULL) {
                local_458 = 0;
                v5 = 0;
            } else {
                sub_144e40a00(v4, &local_458);
                v5 = local_458;
            }
            *(uint128_t *)local_448 = 0;
            *(uint64_u *)&local_448[16] = 0x3f00000000000000;
            *(uint64_u *)&local_448[24] = 0;
            *(uint64_u *)&local_448[32] = 0x3f80000000000000;
            *(uint32_u *)&local_448[40] = 0x3f800000;
            *(uint128_u *)&local_448[44] = 0;
            *(uint64_u *)&local_448[60] = 0;
            *(uint64_u *)&local_448[68] = 0x3f000000;
            *(uint32_u *)&local_448[76] = 0;
            *(uint64_u *)&local_448[80] = 0x3f80000000000000;
            *(uint32_u *)&local_448[88] = 0x3f800000;
            *(uint128_u *)&local_448[92] = 0;
            *(uint64_u *)&local_448[108] = 0;
            *(uint64_u *)&local_448[116] = 0x3f000000;
            *(uint32_u *)&local_448[124] = 0;
            *(uint64_u *)&local_448[128] = 0x3f80000000000000;
            *(uint32_u *)&local_448[136] = 0x3f800000;
            *(uint128_u *)&local_448[140] = 0;
            *(uint64_u *)&local_448[156] = 0;
            *(uint64_u *)&local_448[164] = 0x3f000000;
            *(uint32_u *)&local_448[172] = 0;
            *(uint64_u *)&local_448[176] = 0x3f80000000000000;
            *(uint32_u *)&local_448[184] = 0x3f800000;
            *(uint128_u *)&local_448[188] = 0;
            *(uint64_u *)&local_448[204] = 0;
            *(uint64_u *)&local_448[212] = 0x3f000000;
            *(uint32_u *)&local_448[220] = 0;
            *(uint64_u *)&local_448[224] = 0x3f80000000000000;
            *(uint32_u *)&local_448[232] = 0x3f800000;
            *(uint128_u *)&local_448[236] = 0;
            *(uint64_u *)&local_448[252] = 0;
            *(uint64_u *)&local_448[260] = 0x3f000000;
            *(uint32_u *)&local_448[268] = 0;
            *(uint64_u *)&local_448[272] = 0x3f80000000000000;
            *(uint32_u *)&local_448[280] = 0x3f800000;
            *(uint64_u *)&local_448[300] = 0;
            *(uint128_u *)&local_448[284] = 0;
            *(uint64_u *)&local_448[308] = 0x3f000000;
            *(uint32_u *)&local_448[316] = 0;
            *(uint64_u *)&local_448[320] = 0x3f80000000000000;
            *(uint32_u *)&local_448[328] = 0x3f800000;
            *(uint64_u *)&local_448[348] = 0;
            *(uint128_u *)&local_448[332] = 0;
            *(uint64_u *)&local_448[356] = 0x3f000000;
            *(uint32_u *)&local_448[364] = 0;
            *(uint64_u *)&local_448[368] = 0x3f80000000000000;
            *(uint32_u *)&local_448[376] = 0x3f800000;
            *(uint64_u *)&local_448[396] = 0;
            *(uint128_u *)&local_448[380] = 0;
            *(uint64_u *)&local_448[404] = 0x3f000000;
            *(uint32_u *)&local_448[412] = 0;
            *(uint64_u *)&local_448[416] = 0x3f80000000000000;
            *(uint32_u *)&local_448[424] = 0x3f800000;
            *(uint64_u *)&local_448[444] = 0;
            *(uint128_u *)&local_448[428] = 0;
            *(uint64_u *)&local_448[452] = 0x3f000000;
            *(uint32_u *)&local_448[460] = 0;
            *(uint64_u *)&local_448[464] = 0x3f80000000000000;
            *(uint32_u *)&local_448[472] = 0x3f800000;
            *(uint64_u *)&local_448[492] = 0;
            *(uint128_u *)&local_448[476] = 0;
            *(uint64_u *)&local_448[500] = 0x3f000000;
            *(uint32_u *)&local_448[508] = 0;
            *(uint64_u *)&local_448[512] = 0x3f80000000000000;
            *(uint32_u *)&local_448[520] = 0x3f800000;
            *(uint64_u *)&local_448[540] = 0;
            *(uint128_u *)&local_448[524] = 0;
            *(uint64_u *)&local_448[548] = 0x3f000000;
            *(uint32_u *)&local_448[556] = 0;
            *(uint64_u *)&local_448[560] = 0x3f80000000000000;
            *(uint32_u *)&local_448[568] = 0x3f800000;
            *(uint128_u *)&local_448[572] = 0;
            *(uint64_u *)&local_448[588] = 0;
            *(uint64_u *)&local_448[596] = 0x3f000000;
            *(uint32_u *)&local_448[604] = 0;
            *(uint64_u *)&local_448[608] = 0x3f80000000000000;
            *(uint32_u *)&local_448[616] = 0x3f800000;
            *(uint64_u *)&local_448[636] = 0;
            *(uint128_u *)&local_448[620] = 0;
            *(uint64_u *)&local_448[644] = 0x3f000000;
            *(uint32_u *)&local_448[652] = 0;
            *(uint64_u *)&local_448[656] = 0x3f80000000000000;
            *(uint32_u *)&local_448[664] = 0x3f800000;
            *(uint64_u *)&local_448[684] = 0;
            *(uint128_u *)&local_448[668] = 0;
            *(uint64_u *)&local_448[692] = 0x3f000000;
            *(uint32_u *)&local_448[700] = 0;
            *(uint64_u *)&local_448[704] = 0x3f80000000000000;
            *(uint32_u *)&local_448[712] = 0x3f800000;
            *(uint64_u *)&local_448[732] = 0;
            *(uint128_u *)&local_448[716] = 0;
            *(uint64_u *)&local_448[740] = 0x3f000000;
            *(uint32_u *)&local_448[748] = 0;
            *(uint64_u *)&local_448[752] = 0x3f80000000000000;
            *(uint32_u *)&local_448[760] = 0x3f800000;
            *(uint64_u *)&local_448[780] = 0;
            *(uint128_u *)&local_448[764] = 0;
            *(uint64_u *)&local_448[788] = 0x3f000000;
            *(uint32_u *)&local_448[796] = 0;
            *(uint64_u *)&local_448[800] = 0x3f80000000000000;
            *(uint32_u *)&local_448[808] = 0x3f800000;
            *(uint64_u *)&local_448[828] = 0;
            *(uint128_u *)&local_448[812] = 0;
            *(uint64_u *)&local_448[836] = 0x3f000000;
            *(uint32_u *)&local_448[844] = 0;
            *(uint64_u *)&local_448[848] = 0x3f80000000000000;
            *(uint32_u *)&local_448[856] = 0x3f800000;
            *(uint64_u *)&local_448[876] = 0;
            *(uint128_u *)&local_448[860] = 0;
            *(uint64_u *)&local_448[884] = 0x3f000000;
            *(uint32_u *)&local_448[892] = 0;
            *(uint64_u *)&local_448[896] = 0x3f80000000000000;
            *(uint32_u *)&local_448[904] = 0x3f800000;
            *(uint64_u *)&local_448[924] = 0;
            *(uint128_u *)&local_448[908] = 0;
            *(uint64_u *)&local_448[932] = 0x3f000000;
            *(uint32_u *)&local_448[940] = 0;
            *(uint64_u *)&local_448[944] = 0x3f80000000000000;
            *(uint64_u *)&local_448[952] = 0x3f800000;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            this->vt->vf48__purecall(this, 0x3f000000, a3, local_448);
            if ((a3->f0xd01_8 & 0x40) != 0) {
                sub_144143080(a3, local_448);
            }
            v11 = (struct class_1465ad8e0 *)a3->f0x8_64;
            v12 = insert128(v10, as_u32(as_f32((uint32_t)v10) * v2), 0, 32);
            v13 = (a3->f0x24_8 & 8) >> 3;
            v14 = 0;
            v15 = (uint64_t)&local_448[4];
            v16 = 0.0f;
            do {
                if (sub_1406104c0(((struct class_1465ad8c0 *)(v11)), (uint32_t)v14, v13) != 0) {
                    v17 = *(float_u *)v15;
                    v16 = v16 + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17);
                }
                v14 = v14 + 1;
                v15 = v15 + 48;
            } while (v14 != 19);
            if (*(float_u *)&g_1499fca60 > v16) {
                a3->f0xd01_8 = a3->f0xd01_8 | 0x20;
                if ((a3->f0xd00_8 & 0x40) == 0) {
                    sub_144143550(a3, local_448);
                }
            }
            if ((uint8_t)sub_144143910(a3->f0xd00_8) == 0) {
                v18 = 32;
                do {
                    v19 = (uint64_t)local_848 + v18;
                    v20 = *(uint128_t *)(v19 + 1008);
                    v21 = *(uint128_t *)(v19 + 1024);
                    *(uint128_t *)(v19 + 16) = *(uint128_t *)(v19 + 992);
                    *(uint128_t *)(v19 + 32) = v20;
                    *(uint128_t *)(v19 + 48) = v21;
                    v18 = v18 + 48;
                } while (v18 != 992);
            } else {
                this->vt->vf47(this, a2, a3, local_448, local_818);
            }
        } else {
            this->vt->vf46(this, a2, a3, local_818);
            if ((uint8_t)sub_1408a62e0(a3->f0xcfc_32) != 0) {
                v12 = 0;
            } else {
                sub_144142da0(a3, local_818);
                v12 = 0;
            }
        }
        if ((uint8_t)sub_1408a62e0(a3->f0xcfc_32) != 0 && (a3->f0xd00_8 & 0x40) == 0) {
            this->vt->vf49(this, a2, a3, local_818, local_818);
        }
        sub_144143920(a3, local_818, a4, v12);
        sub_144143bf0(((struct class_1465ad8e0 *)(a3->f0x8_64)), a3->f0x24_8, local_818);
        sub_144143d10(a3, local_818, v12);
        sub_144143dd0(a3, local_818);
        sub_1441447c0(a3, local_818, a4, 19, 1);
        v22 = ((char *)((void *)a3)) + 48;
        if ((void *)local_818 == v22) {
            *(uint128_t *)v22 = *(uint128_t *)local_818;
            *(uint128_t *)(((char *)((void *)a3)) + 80) = *(uint128_t *)local_7f8;
            *(uint128_t *)(((char *)((void *)a3)) + 96) = *(uint128_t *)&local_7f8[16];
            *(uint128_t *)(((char *)((void *)a3)) + 128) = *(uint128_t *)&local_7f8[48];
            *(uint128_t *)(((char *)((void *)a3)) + 144) = *(uint128_t *)&local_7f8[64];
            *(uint128_t *)(((char *)((void *)a3)) + 176) = *(uint128_t *)&local_7f8[96];
            *(uint128_t *)(((char *)((void *)a3)) + 192) = *(uint128_t *)&local_7f8[112];
            *(uint128_t *)(((char *)((void *)a3)) + 224) = *(uint128_t *)&local_7f8[144];
            *(uint128_t *)(((char *)((void *)a3)) + 240) = *(uint128_t *)&local_7f8[160];
            *(uint128_t *)(((char *)((void *)a3)) + 272) = *(uint128_t *)&local_7f8[192];
            *(uint128_t *)(((char *)((void *)a3)) + 288) = *(uint128_t *)&local_7f8[208];
            *(uint128_t *)(((char *)((void *)a3)) + 320) = *(uint128_t *)&local_7f8[240];
            *(uint128_t *)(((char *)((void *)a3)) + 336) = *(uint128_t *)&local_7f8[256];
            *(uint128_t *)(((char *)((void *)a3)) + 368) = *(uint128_t *)&local_7f8[288];
            *(uint128_t *)(((char *)((void *)a3)) + 384) = *(uint128_t *)&local_7f8[304];
            *(uint128_t *)(((char *)((void *)a3)) + 416) = *(uint128_t *)&local_7f8[336];
            *(uint128_t *)(((char *)((void *)a3)) + 432) = *(uint128_t *)&local_7f8[352];
            *(uint128_t *)(((char *)((void *)a3)) + 464) = *(uint128_t *)&local_7f8[384];
            *(uint128_t *)(((char *)((void *)a3)) + 480) = *(uint128_t *)&local_7f8[400];
            *(uint128_t *)(((char *)((void *)a3)) + 512) = *(uint128_t *)&local_7f8[432];
            *(uint128_t *)(((char *)((void *)a3)) + 528) = *(uint128_t *)&local_7f8[448];
            *(uint128_t *)(((char *)((void *)a3)) + 560) = *(uint128_t *)&local_7f8[480];
            *(uint128_t *)(((char *)((void *)a3)) + 576) = *(uint128_t *)&local_7f8[496];
            *(uint128_t *)(((char *)((void *)a3)) + 608) = *(uint128_t *)&local_7f8[528];
            *(uint128_t *)(((char *)((void *)a3)) + 624) = *(uint128_t *)&local_7f8[544];
            *(uint128_t *)(((char *)((void *)a3)) + 656) = *(uint128_t *)&local_7f8[576];
            *(uint128_t *)(((char *)((void *)a3)) + 672) = *(uint128_t *)&local_7f8[592];
            *(uint128_t *)(((char *)((void *)a3)) + 704) = *(uint128_t *)&local_7f8[624];
            *(uint128_t *)(((char *)((void *)a3)) + 720) = *(uint128_t *)&local_7f8[640];
            *(uint128_t *)(((char *)((void *)a3)) + 752) = *(uint128_t *)&local_7f8[672];
            *(uint128_t *)(((char *)((void *)a3)) + 768) = *(uint128_t *)&local_7f8[688];
            *(uint128_t *)(((char *)((void *)a3)) + 800) = *(uint128_t *)&local_7f8[720];
            *(uint128_t *)(((char *)((void *)a3)) + 816) = *(uint128_t *)&local_7f8[736];
            *(uint128_t *)(((char *)((void *)a3)) + 848) = *(uint128_t *)&local_7f8[768];
            *(uint128_t *)(((char *)((void *)a3)) + 864) = *(uint128_t *)&local_7f8[784];
            *(uint128_t *)(((char *)((void *)a3)) + 896) = *(uint128_t *)&local_7f8[816];
            *(uint128_t *)(((char *)((void *)a3)) + 912) = *(uint128_t *)&local_7f8[832];
            *(uint128_t *)(((char *)((void *)a3)) + 944) = *(uint128_t *)&local_7f8[864];
            *(uint128_t *)(((char *)((void *)a3)) + 960) = *(uint128_t *)&local_7f8[880];
            *(uint128_t *)(((char *)((void *)a3)) + 992) = *(uint128_t *)&local_7f8[912];
            v1 = (uint64_t)&local_7f8[16];
        } else {
            v23 = ((char *)((void *)a3)) + 80;
            v24 = 0;
            for (;;) {
                v25 = (uint64_t)local_7f8 + v24;
                v26 = ((char *)(v23)) + v24;
                *(uint128_t *)(((char *)(v26)) - 32) = *(uint128_t *)(v25 - 32);
                v27 = (uint64_t)local_848 + v24;
                *(uint64_u *)(((char *)(v26)) - 16) = *(uint64_u *)(v27 + 64);
                *(uint64_u *)(((char *)(v26)) - 8) = *(uint64_u *)(v27 + 72);
                *(uint128_t *)v26 = *(uint128_t *)v25;
                v1 = v24 + 48;
                if (v24 != 912) {
                    v24 = v1;
                } else {
                    break;
                }
            }
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_144142760)(a3, a4,   &v1);
    }
    return v1;
}

void sub_144142730(struct s_144142730_0 *a1)
{
    a1->f0xcc0_64 = 0xffffffffffffffff;
    return;
}

int8_t sub_144142740(uint32_t a1)
{
    return ((a1 & 0xfffffffe) == 4) | (a1 < 2);
}

void sub_144142760(struct s_144142760_0 *a1, void *a2)
{
    struct s_144142760_34 *v1;
    uint64_t v2;
    void *v3, *v58;
    bool v4, v11, v12;
    uint128_t v5, v6, v7, v8, v9, v10, v13, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57;
    uint32_t v14, v20, v21, v22, v59;
    struct s_145478e80_0 *v15;
    int32_t v16, v17;
    struct s_144142760_36 *v18;
    struct s_144142760_37 *v46;
    uint8_t local_1be;
    uint8_t local_1bd;
    uint32_t local_1bc;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    if (__builtin_expect(!!(*(int32_u *)&g_1499fca84 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499fca84);
        if (*(uint32_u *)&g_1499fca84 == -1) {
            *(uint32_u *)&g_1499fca80 = 0x3f800000;
            sub_1455db934(&g_1499fca84);
        }
    }
    v1 = (struct s_144142760_34 *)a1->f0x8_64;
    v2 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))), 0, 0)));
    v3 = *(ptr_u *)(v1->f0x8_64 + 4696);
    local_1bc = a1->f0xcfc_32;
    v4 = v3 == NULL;
    if (v4) {
        v5 = *(uint128_t *)(v2 + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    } else {
        sub_140e6f9d0(v3, &local_f8);
        v10 = local_f8;
    }
    *(uint128_t *)&local_188[16] = v10;
    *(ptr_u *)&local_1b8[24] = v3;
    v11 = v3 != NULL;
    v12 = local_1bc == 0;
    v13 = atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    local_1be = v4 | v12;
    local_1bd = v11 & v12;
    v14 = 0;
    do {
        v15 = (struct s_145478e80_0 *)sub_1406104c0(v1, v14, (a1->f0x24_8 & 8) >> 3);
        if (v15 == NULL) goto continue_b25;
        v16 = (uint32_t)sub_1453c3690(v1, v14);
        v17 = v16 < 0 ? v14 : (uint32_t)v16;
        v18 = (struct s_144142760_36 *)sub_145478e80(v15, 0, 0);
        if ((uint64_t)v18 == v2) goto continue_b25;
        v19 = *(uint32_u *)&g_1499fca80;
        local_158 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_158, local_188);
        local_168 = *(uint128_t *)(((char *)((void *)v18)) + 112);
        sub_144dc3790(&local_168, &local_198);
        v20 = local_1bc;
        *(uint128_t *)local_1b8 = local_198;
        if (v20 != 1) {
            v21 = 0x3f800000;
            v22 = 9840;
        } else {
            v23 = *(uint128_t *)local_188;
            v24 = v_fsub32x4(local_198, v23);
            v25 = v_fmul32x4(v24, v24);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v24, v24, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x42b4800042b48000, 0x42b4800042b48000), v27)) == 0) {
                v28 = rsqrtps(v27);
                v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
                v30 = rcpps(v29);
                *(uint128_t *)local_1b8 = v_fmuladd32x4(v_fmul32x4(v24, u128(0xc1100000c1100000, 0xc1100000c1100000)), v_fmuladd32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v23);
                v22 = 9808;
                v21 = 0x3f800000;
            } else if ((v_fcmp_uge32x4(v27, u128(0x40c8000040c80000, 0x40c8000040c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v22 = 9840;
                v21 = 0x3f800000;
            } else {
                v31 = *(uint128_t *)&local_188[16];
                v32 = v_shuffle32x4(v_fmul32x4(v31, v24), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v34, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v24 = v_fmuladd32x4(v_fneg32x4(v31), v34, v24);
                }
                v35 = *(uint128_t *)(v2 + 64);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                *(uint128_t *)local_1b8 = v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35)), v23);
                v21 = 0x3f000000;
                v22 = 9840;
            }
            sub_144145650(((uint64_t)(local_108)), local_1b8, a1, (uint32_t)v17, ((uint64_t)(a2)));
        }
        if (local_1be == 0) {
            v44 = *(uint128_t *)local_188;
            v45 = *(uint128_t *)local_1b8;
            v46 = ((struct s_144142760_37 *)(*(ptr_u *)&local_1b8[24]));
            local_118 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_148 = v44;
            v47 = v_shuffle32x4(v_fsub32x4(v45, v44), 0, 0, 1, 6, 3);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v53 = rcpps(v52);
            local_128 = v52;
            local_138 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v47);
            sub_140e70280(((struct class_1466d3390 *)(v46->f0x10_64)), local_1b8, &local_148, &local_138, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
        }
        v54 = *(uint128_t *)local_1b8;
        v55 = v_fsub32x4(v54, local_198);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v19 = 0;
        }
        v58 = ((char *)(a2)) + (uint64_t)(uint32_t)v17 * 48;
        *(uint32_u *)(((char *)(v58)) + 40) = v21;
        *(uint128_t *)v58 = v54;
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)(v58)) + 16)), v19);
        if (__builtin_expect(!!(local_1bd == 0), 0)) {
            v59 = v13;
        } else if (*(uint8_t *)(*(uint64_u *)&local_1b8[24] + 0x3b50) != 0) {
            v59 = v13;
        } else {
            v59 = (uint32_t)as_u128(atan2f(v18->f0x44_32, v18->f0x54_32));
        }
        *(uint32_u *)(((char *)(v58)) + 32) = v59;
        *(uint32_u *)(((char *)(v58)) + 44) = v22;
        *(float_u *)(((char *)(v58)) + 36) = 0.017453292f * *(float_u *)&g_1499fca14;
    continue_b25:
        v14 = v14 + 1;
    } while (v14 != 19);
    return;
}

uint64_t sub_144142da0(struct s_144142da0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144142da0_32 *v1;
    struct s_144142da0_33 *v2;
    struct s_144142da0_34 *v3;
    uint64_t v4, v5, v6, v10, v13, v14, v16, v17, v23, v25, v26, v30, v32;
    uint8_t v7, v9;
    void *v8, *v24, *v28, *v35;
    int32_t v11, v12, v19, v22;
    uint128_t v15, v18, v20, v29, v31, v33, v34, v36, v37, v38, v39;
    int32_t v21;
    struct s_144142da0_35 *v27;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_144142da0_32 *)a1->f0x8_64;
    v2 = (struct s_144142da0_33 *)v1->f0x8_64;
    v3 = (struct s_144142da0_34 *)v2->f0x1258_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144142da0_33 *)sub_140e70ba0(v3->f0xf50_32);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144142da0_33 *)sub_1441455a0(v1);
    if ((uint16_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v4 = (uint32_t)(((uint64_t)(uint16_t)(uint64_t)v2 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_d8 - v4;
    *(uint64_u *)&local_a8[48] = v5;
    __chkstk();
    v6 = v5 - v4;
    v7 = a1->f0x24_8;
    v8 = ((char *)(a2)) + 4;
    *(ptr_u *)&local_a8[40] = a2;
    *(uint64_u *)&local_a8[56] = v6;
    *(ptr_u *)&local_a8[32] = v8;
    v9 = (v7 & 8) >> 3;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = sub_1406104c0(v1, (uint32_t)v10, v9);
        if (v13 == 0) goto continue_b8;
        v14 = *(uint64_u *)&local_a8[56] + ((uint64_t)v11 << 3);
        *(uint32_u *)v14 = *(uint32_u *)v8;
        *(uint32_u *)(v14 + 4) = v10;
        local_c8 = *(uint128_t *)(v13 + 112);
        sub_144dc3790(&local_c8, &local_d8);
        v15 = local_d8;
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
        local_b8 = v15;
        v16 = v6 - 8;
        *(uint32_u *)v16 = 0xffffffff;
        v17 = v6 - 16;
        *(uint32_u *)v17 = 0xffffffff;
        sub_14362b5e0(v3, ((struct s_140b009e0_33 *)(local_a8)), &local_b8, 0, __unset(stack_28), __unset(stack_30));
        v18 = *(uint32_u *)&local_a8[16];
        v19 = v3->f0xf50_32 - 1;
        *(uint32_u *)v17 = *(uint32_u *)&local_a8[20];
        *(uint64_u *)v16 = 0;
        v20 = sub_14362bb10(v3, 0.0, v19, v18, __unset(stack_28), __unset(stack_30));
        v21 = (uint32_t)sub_1453c3690(v1, (uint32_t)v10);
        if (v21 < 0) {
            v22 = v20;
        } else {
            v22 = *(uint32_u *)(*(uint64_u *)&local_a8[32] + (uint64_t)(uint32_t)v21 * 48);
        }
        v23 = *(uint64_u *)&local_a8[48] + ((uint64_t)v12 << 3);
        *(uint32_u *)v23 = v22;
        *(uint32_u *)(v23 + 4) = v20;
        v11 = v11 + 1;
        v12 = v12 + 1;
    continue_b8:
        v10 = v10 + 1;
        v8 = ((char *)(v8)) + 48;
    } while (v10 != 19);
    v24 = *(ptr_u *)&local_a8[48];
    v25 = *(uint64_u *)qsort;
    ((fn_t)v25)(v24, v12, 8, sub_144145620);
    v26 = v11;
    v27 = ((struct s_140001550_33 *)(*(ptr_u *)&local_a8[56]));
    v2 = (struct s_144142da0_33 *)((fn_t)v25)(v27, v26, 8, sub_144145620);
    v28 = *(ptr_u *)&local_a8[40];
    if (v11 != 0 && v11 != 1) {
        v29 = *(uint32_u *)&g_1499fca58;
        v30 = v26 - 1;
        v31 = *(uint128_t *)(((char *)(v28)) + (int64_t)(int32_t)v27->f0x4_32 * 48);
        v32 = 0;
        v33 = v31;
        do {
            v2 = (struct s_144142da0_33 *)(v32 + 1);
            v34 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v32 << 3) + 4);
            v35 = ((char *)(v28)) + (int64_t)*(int32_u *)(((char *)((void *)v27)) + (v32 << 3) + 12) * 48;
            v36 = *(uint128_t *)v35;
            v37 = v_fsub32x4(v36, v31);
            v38 = v_fadd32x4(v37, v33);
            v39 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
            v33 = v_shuffle32x4(v36, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v39)), v39), 0, 5, 2, 3);
            *(uint128_t *)v35 = v33;
            v32 = (uint64_t)v2;
            v31 = v36;
        } while (v30 != v32);
    }
    return (uint64_t)v2;
}

void sub_144143080(struct s_144143080_0 *a1, void *a2)
{
    struct s_144143080_32 *v1;
    uint8_t v2;
    struct s_145478e80_0 *v3;
    uint64_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    void *v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x18_32 != 1) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   == 0) {
        return;
    }
    v1 = (struct s_144143080_32 *)a1->f0x8_64;
    v2 = (a1->f0x24_8 & 8) >> 3;
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 0, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 0);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 1, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 1);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 2, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 2);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 3, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 3);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 4, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 4);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 5, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 5);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 6, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 6);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 7, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 7);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 8, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 8);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 9, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 9);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 10, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 10);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 11, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 11);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 12, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 12);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 13, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 13);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 14, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 14);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 15, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 15);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 16, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 16);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 17, v2);
    if (v3 != NULL) {
        v4 = sub_1453c3690(v1, 17);
        if ((int32_t)v4 > -1) goto L_b40;
    }
    v3 = (struct s_145478e80_0 *)sub_1406104c0(v1, 18, v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1453c3690(v1, 18);
    if ((int32_t)v4 < 0) {
        return;
    }
L_b40:
    v5 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))), 0, 0)));
    local_78 = *(uint128_t *)(((char *)(sub_145478e80(v3, 0, 0))) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_88, &local_68);
    v6 = *(uint128_t *)(v5 + 64);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, v_fsub32x4(local_58, local_68)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = ((char *)(a2)) + (uint64_t)(uint32_t)v4 * 48;
    v15 = *(uint32_u *)v14;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    if ((v_fcmp_oeq32x4(v_fcmp_une32x4(v13, 0) & ((v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v16, 0) & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = *(uint128_t *)v14;
        *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 6, -1, -1), v_shuffle32x4(v17, v17, 1, 1, 3, 3), 0, 4, 1, 5);
    }
    return;
}

int32_t sub_144143550(struct s_144143550_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144143550_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v15, v19, v25, v27, v28, v31, v34, v36, v46;
    uint128_t v7, v8, v11, v12, v13, v14, v20, v21, v22, v33, v35, v38, v39, v41, v42, v44, v47, v50,
        v51, v53, v54;
    uint8_t v9, v10;
    uint32_t v16, v17, v30, v43, v48;
    struct s_145478e80_0 *v18;
    uint32_t v23;
    void *v24, *v26, *v29, *v37, *v49;
    float v32, v40, v45, v52;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_144143550_32 *)a1->f0x8_64;
    v2 = sub_1441455a0(v1);
    if (((uint32_t)v2 & 0xfffe) == 0) {
        return v2;
    }
    v3 = (uint32_t)(((uint64_t)(uint16_t)v2 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_d8 - v3;
    *(uint64_u *)&local_a8[24] = v4;
    __chkstk();
    v5 = v4 - v3;
    v6 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))), 0, 0)));
    local_c8 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v7 = *(uint128_t *)(v6 + 64);
    v8 = local_d8;
    v9 = a1->f0x24_8;
    *(ptr_u *)&local_a8[16] = a2;
    v10 = (v9 & 8) >> 3;
    v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = (struct s_145478e80_0 *)sub_1406104c0(v1, (uint32_t)v15, v10);
        if (v18 == NULL) goto continue_b7;
        v19 = v5 + ((uint64_t)v16 << 3);
        *(uint32_u *)v19 = *(uint32_u *)a2;
        *(uint32_u *)(v19 + 4) = v15;
        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)(sub_145478e80(v18, 0, 0))) + 112);
        sub_144dc3790(local_a8, &local_b8);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v7), v_fsub32x4(local_b8, v8)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = (uint32_t)sub_1453c3690(v1, (uint32_t)v15);
        if (v23 < 0) {
            v24 = *(ptr_u *)&local_a8[24];
            v25 = v17;
            *(uint32_u *)(((char *)(v24)) + (v25 << 3)) = v22;
        } else {
            v25 = v17;
            v24 = *(ptr_u *)&local_a8[24];
            *(uint32_u *)(((char *)(v24)) + (v25 << 3)) = *(uint32_u *)(*(uint64_u *)&local_a8[16] + (uint64_t)(uint32_t)v23 * 48);
        }
        *(uint32_u *)(((char *)(v24)) + (v25 << 3) + 4) = v22;
        v16 = v16 + 1;
        v17 = v17 + 1;
    continue_b7:
        v15 = v15 + 1;
        a2 = ((char *)(a2)) + 48;
    } while (v15 != 19);
    v26 = *(ptr_u *)&local_a8[24];
    v27 = *(uint64_u *)qsort;
    ((fn_t)v27)(v26, v17, 8, sub_144145620);
    v28 = v16;
    ((fn_t)v27)(v5, v28, 8, sub_144145620);
    v29 = *(ptr_u *)&local_a8[16];
    v30 = v16 - 1;
    if (v16 == 0) {
        v31 = 0xffffffff;
    } else {
        v31 = 0;
        for (;;) {
            if (!(0.0f > *(float_u *)(((char *)(v29)) + (int64_t)*(int32_u *)(v5 + (v31 << 3) + 4) * 48))) goto continue_1441437be;
            if (v31 != 0) break;
            v31 = 0;
            goto L_b19;
        continue_1441437be:
            v31 = v31 + 1;
            if (__builtin_expect(!!(v28 == v31), 1)) {
                v31 = v30;
                break;
            }
        }
        if ((int32_t)v31 >= 2) {
            v32 = as_f32((uint32_t)*(uint128_u *)&g_1499fca5c);
            v33 = *(uint128_t *)(((char *)(v29)) + (int64_t)*(int32_u *)(v5 + ((uint64_t)(uint32_t)(v31 - 1) << 3) + 4) * 48);
            v34 = (uint32_t)(v31 - 2);
            v35 = v33;
            do {
                v36 = v34 << 3;
                v37 = ((char *)(v29)) + (int64_t)*(int32_u *)(v5 + v36 + 4) * 48;
                v38 = *(uint128_t *)v37;
                v39 = v_fsub32x4(v38, v33);
                v40 = as_f32((uint32_t)v_fadd32x4(v39, v35));
                v41 = (uint128_t)as_u32(v32 + v40);
                v42 = (uint128_t)as_u32(as_f32((uint32_t)v39) + *(float_u *)(((char *)(v26)) + v36 + 12));
                v35 = v_shuffle32x4(v38, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), 4, 1, 2, 3);
                *(uint128_t *)v37 = v35;
                v34 = v34 - 1;
                v33 = v38;
            } while (v34 != -1);
        }
    }
L_b19:
    v43 = v31 + 1;
    if (v43 >= v16) {
        v2 = v30;
    } else {
        v44 = *(uint128_t *)(((char *)(v29)) + (int64_t)*(int32_u *)(v5 + ((uint64_t)(uint32_t)v31 << 3) + 4) * 48);
        v45 = as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_1499fca5c ^ u128(0x8000000080000000, 0x8000000080000000)));
        v46 = v5 + ((uint64_t)v43 << 3) + 4;
        v47 = v44;
        do {
            v48 = (uint32_t)v31 + 1;
            v49 = ((char *)(v29)) + (int64_t)*(int32_u *)v46 * 48;
            v50 = *(uint128_t *)v49;
            v51 = v_fsub32x4(v50, v44);
            v52 = as_f32((uint32_t)v_fadd32x4(v51, v47));
            v53 = (uint128_t)as_u32(v45 + v52);
            v54 = (uint128_t)as_u32(as_f32((uint32_t)v51) + *(float_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v31 << 3) + 4));
            v47 = v_shuffle32x4(v50, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0)), 4, 1, 2, 3);
            *(uint128_t *)v49 = v47;
            v46 = v46 + 8;
            v31 = v48;
            v44 = v50;
        } while (v30 != v48);
        v2 = v30;
    }
    return v2;
}

int8_t sub_144143910(uint8_t a1)
{
    return (a1 & 0x50) == 0;
}

void sub_144143920(struct s_144143920_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v3, v5, v6, v23;
    struct s_144143920_32 *v2;
    struct s_144143920_33 *v4;
    void *v7, *v22, *v24;
    uint64_t v8, v9;
    float v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19;
    int32_t v20;
    struct s_14362c050_0 *v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0xcc8_32;
    if (v1 > 19) {
        return;
    }
    v2 = (struct s_144143920_32 *)a1->f0x8_64;
    v3 = v2->f0xf20_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 0, 0)));
    v9 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v2->f0xe60_32))), 0, 0)));
    v10 = a1->f0xcf0_f32;
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), (uint128_t)as_u32(v10), u128(0x4000000040000000, 0x4000000040000000));
    local_98 = *(uint128_t *)(v8 + 112);
    sub_144dc3790(&local_98, &local_b8);
    local_a8 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v12 = *(uint128_t *)(v9 + 64);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, v_fsub32x4(local_b8, local_88)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v19 = v_shuffle32x4(v_shuffle32x4(v11, 0xbecccccd, 0, 4, -1, -1), v11, 0, 1, -1, 4);
    local_b8 = v19;
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v20 = v1;
    } else {
        v21 = ((struct s_140e6f810_32 *)(*(ptr_u *)(v2->f0x8_64 + 4696)));
        if (v21 == NULL) {
            v20 = v1;
        } else {
            sub_144145500(((struct s_140008a30_3 *)(&local_b8)), v21, a4);
            v20 = a1->f0xcc8_32;
            v19 = local_b8;
        }
    }
    v22 = ((char *)(a2)) + (int64_t)v20 * 48;
    *(uint128_t *)v22 = v19;
    *(uint64_u *)(((char *)(v22)) + 40) = 0x8003f800000;
    *(uint32_u *)(((char *)(v22)) + 32) = 0;
    sub_1441447c0(a1, v22, ((char *)(a3)) + (int64_t)(int32_t)a1->f0xcc8_32 * 48, 1, 0);
    v23 = a1->f0xccc_32;
    if (v23 <= 19) {
        v24 = ((char *)(a2)) + (uint64_t)v23 * 48;
        *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v11, 0x3f000000, 0, 4, -1, -1), v11, 0, 1, -1, 4);
        *(uint32_u *)(((char *)(v24)) + 40) = 0x3f800000;
        *(uint32_u *)(((char *)(v24)) + 32) = 0;
        sub_1441447c0(a1, v24, ((char *)(a3)) + (int64_t)(int32_t)a1->f0xccc_32 * 48, 1, 0);
    }
    return;
}

void sub_144143bf0(struct class_1465ad8e0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v3, v4, v6;
    struct s_144143bf0_32 *v2;
    uint64_t v5;
    float v7;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v14;

    if ((a2 & 8) == 0) {
        return;
    }
    v1 = a1->f0xf20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(((void *)(v5 + v3 * v2->f0x8_32)), 1, 0, 1) != 0) {
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1453c3690)(a1, 18, 0);
        if (v6 <= 18) {
            v7 = *(float_u *)&g_1499fca10;
            v8 = ((char *)(a3)) + (uint64_t)v6 * 48;
            v9 = *(uint128_t *)v8;
            v10 = v_fmul32x4(v9, v9);
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                *(uint128_t *)v8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v9), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
            }
        }
    }
    return;
}

void sub_144143d10(struct s_144143d10_0 *a1, void *a2, uint128_t a3)
{
    struct s_144143d10_32 *v1;
    uint32_t v2;
    struct s_14362c050_0 *v3;
    uint64_t v4;
    uint128_t local_58;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    v1 = (struct s_144143d10_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(((char *)(sub_144f3a220(v1->f0xe60_32))) + 156);
    if ((uint8_t)sub_144e238f0(v2) != 0 && (a1->f0xd00_8 & 1) == 0) {
        return;
    }
    v3 = ((struct s_140e6f810_32 *)(*(ptr_u *)(v1->f0x8_64 + 4696)));
    if (v3 == NULL) {
        return;
    }
    v4 = 0;
    do {
        if ((uint8_t)sub_144145350(a1, v1, (uint32_t)v4) != 0) {
            local_58 = *(uint128_t *)a2;
            sub_144145500(((struct s_140008a30_3 *)(&local_58)), v3, a3);
            *(uint128_t *)a2 = local_58;
        }
        v4 = v4 + 1;
        a2 = ((char *)(a2)) + 48;
    } while (v4 != 20);
    return;
}

void sub_144143dd0(struct s_144143dd0_0 *a1, void *a2)
{
    struct s_144143dd0_32 *v1;
    uint32_t v2, v4, v7, v9, v30, v31, v63;
    struct s_144143dd0_33 *v3;
    uint64_t v5, v32, v33;
    bool v6, v64;
    int32_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60;
    float v45, v48, v49;
    void *v61;
    uint8_t v62, v65;
    uint8_t local_128[64];

    if (__builtin_expect(!!((a1->f0x24_8 & 8) == 0), 0)) {
        return;
    }
    v1 = (struct s_144143dd0_32 *)a1->f0x8_64;
    v2 = v1->f0xf20_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v4 & v3->f0x30_32) != 0), 0)) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    if (v3->f0x0_64 == 0) {
        return;
    }
    *(uint128_t *)&local_128[32] = 0;
    *(uint32_u *)&local_128[47] = 0;
    v5 = sub_140e6ee90(v1, 18);
    v6 = (uint32_t)v5 == 0;
    if (v6) {
        if (sub_1406104c0(v1, 0, 1) != 0) {
            *(uint8_t *)&local_128[32] = 1;
        }
        if (sub_1406104c0(v1, 1, 1) != 0) {
            *(uint8_t *)&local_128[33] = 1;
        }
        if (sub_1406104c0(v1, 2, 1) != 0) {
            *(uint8_t *)&local_128[34] = 1;
        }
        if (sub_1406104c0(v1, 3, 1) != 0) {
            *(uint8_t *)&local_128[35] = 1;
        }
        if (sub_1406104c0(v1, 4, 1) != 0) {
            *(uint8_t *)&local_128[36] = 1;
        }
        if (sub_1406104c0(v1, 5, 1) != 0) {
            *(uint8_t *)&local_128[37] = 1;
        }
        if (sub_1406104c0(v1, 6, 1) != 0) {
            *(uint8_t *)&local_128[38] = 1;
        }
        if (sub_1406104c0(v1, 7, 1) != 0) {
            *(uint8_t *)&local_128[39] = 1;
        }
        if (sub_1406104c0(v1, 8, 1) != 0) {
            *(uint8_t *)&local_128[40] = 1;
        }
        if (sub_1406104c0(v1, 9, 1) != 0) {
            *(uint8_t *)&local_128[41] = 1;
        }
        if (sub_1406104c0(v1, 10, 1) != 0) {
            *(uint8_t *)&local_128[42] = 1;
        }
        if (sub_1406104c0(v1, 11, 1) != 0) {
            *(uint8_t *)&local_128[43] = 1;
        }
        if (sub_1406104c0(v1, 12, 1) != 0) {
            *(uint8_t *)&local_128[44] = 1;
        }
        if (sub_1406104c0(v1, 13, 1) != 0) {
            *(uint8_t *)&local_128[45] = 1;
        }
        if (sub_1406104c0(v1, 14, 1) != 0) {
            *(uint8_t *)&local_128[46] = 1;
        }
        if (sub_1406104c0(v1, 15, 1) != 0) {
            *(uint8_t *)&local_128[47] = 1;
        }
        if (sub_1406104c0(v1, 16, 1) != 0) {
            *(uint8_t *)&local_128[48] = 1;
        }
        if (sub_1406104c0(v1, 17, 1) != 0) {
            *(uint8_t *)&local_128[49] = 1;
        }
        if (sub_1406104c0(v1, 18, 1) != 0) {
            *(uint8_t *)&local_128[50] = 1;
        }
    } else if (!(v6 | ((v5 >> 31) & 1))) {
        v7 = 0;
        do {
            v8 = (uint32_t)sub_1441453b0(v1, 18, v7);
            if (v8 >= 0) {
                *(uint8_t *)(local_128 + (uint32_t)v8 + 32) = 1;
            }
            v9 = v7 + 1;
            v7 = v9;
        } while ((uint32_t)v5 != v7);
    }
    if ((uint8_t)sub_140e74f70(v1, 0) != 0) {
        v10 = (uint32_t)sub_1441453b0(v1, 0, 0);
        if (v10 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v10 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 1) != 0) {
        v11 = (uint32_t)sub_1441453b0(v1, 1, 0);
        if (v11 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v11 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 2) != 0) {
        v12 = (uint32_t)sub_1441453b0(v1, 2, 0);
        if (v12 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v12 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 3) != 0) {
        v13 = (uint32_t)sub_1441453b0(v1, 3, 0);
        if (v13 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v13 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 4) != 0) {
        v14 = (uint32_t)sub_1441453b0(v1, 4, 0);
        if (v14 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v14 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 5) != 0) {
        v15 = (uint32_t)sub_1441453b0(v1, 5, 0);
        if (v15 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v15 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 6) != 0) {
        v16 = (uint32_t)sub_1441453b0(v1, 6, 0);
        if (v16 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v16 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 7) != 0) {
        v17 = (uint32_t)sub_1441453b0(v1, 7, 0);
        if (v17 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v17 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 8) != 0) {
        v18 = (uint32_t)sub_1441453b0(v1, 8, 0);
        if (v18 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v18 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 9) != 0) {
        v19 = (uint32_t)sub_1441453b0(v1, 9, 0);
        if (v19 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v19 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 10) != 0) {
        v20 = (uint32_t)sub_1441453b0(v1, 10, 0);
        if (v20 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v20 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 11) != 0) {
        v21 = (uint32_t)sub_1441453b0(v1, 11, 0);
        if (v21 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v21 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 12) != 0) {
        v22 = (uint32_t)sub_1441453b0(v1, 12, 0);
        if (v22 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v22 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 13) != 0) {
        v23 = (uint32_t)sub_1441453b0(v1, 13, 0);
        if (v23 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v23 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 14) != 0) {
        v24 = (uint32_t)sub_1441453b0(v1, 14, 0);
        if (v24 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v24 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 15) != 0) {
        v25 = (uint32_t)sub_1441453b0(v1, 15, 0);
        if (v25 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v25 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 16) != 0) {
        v26 = (uint32_t)sub_1441453b0(v1, 16, 0);
        if (v26 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v26 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 17) != 0) {
        v27 = (uint32_t)sub_1441453b0(v1, 17, 0);
        if (v27 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v27 + 32) = 0;
        }
    }
    if ((uint8_t)sub_140e74f70(v1, 18) != 0) {
        v28 = (uint32_t)sub_1441453b0(v1, 18, 0);
        if (v28 >= 0) {
            *(uint8_t *)(local_128 + (uint32_t)v28 + 32) = 0;
        }
    }
    v29 = (uint32_t)sub_1453c3690(v1, 18);
    if (__builtin_expect(!!(v29 < 0), 0)) {
        a1->f0xd01_8 = a1->f0xd01_8 & 0xfe;
        v30 = 0xffffffff;
        v31 = 0xffffffff;
    } else {
        v32 = (uint64_t)(uint32_t)v29 * 48 + (uint64_t)a2;
        *(uint32_u *)&local_128[56] = 0x7f7fffff;
        *(uint32_u *)&local_128[60] = 0x7f7fffff;
        v33 = 0;
        v34 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v30 = 0xffffffff;
        v35 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v31 = 0xffffffff;
        v36 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            if (__builtin_expect(!!((uint32_t)v29 != v33 && *(uint8_t *)(local_128 + v33 + 32) == 1), 1)) {
                v37 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v32);
                v38 = v_fmul32x4(v37, v37);
                v39 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v37);
                v44 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
                if (!(as_f32((uint32_t)v44) > -1.0f)) {
                    v45 = 3.1415927f;
                } else if (!(1.0f > as_f32((uint32_t)v44))) {
                    v45 = 0.0f;
                } else {
                    v45 = as_f32((uint32_t)as_u128(acosf(v44)));
                }
                v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = 57.295776f * f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45);
                if (!(45.0f > v48)) {
                    v49 = 180.0f - v48;
                    if (45.0f > v49) {
                        if ((v_fcmp_uge32x4(v47, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(float_u *)&local_128[56] = v49;
                            v35 = v47;
                            v31 = v33;
                        } else if ((v_fcmp_une32x4(v35, v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v31 != -1) {
                            if (*(float_u *)&local_128[56] > v49) {
                                *(float_u *)&local_128[56] = v49;
                                v35 = v47;
                                v31 = v33;
                            }
                        }
                    }
                } else if ((v_fcmp_uge32x4(v47, v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    *(float_u *)&local_128[60] = v48;
                    v34 = v47;
                    v30 = v33;
                } else if ((v_fcmp_une32x4(v47, v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && v30 != -1) {
                    if (*(float_u *)&local_128[60] > v48) {
                        *(float_u *)&local_128[60] = v48;
                        v34 = v47;
                        v30 = v33;
                    }
                }
            }
            if (sub_1406104c0(v1, (uint32_t)v33, 1) == 0 || *(uint8_t *)(local_128 + v33 + 32) != 0) goto continue_b135;
            v50 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v32);
            v51 = v_fmul32x4(v50, v50);
            v52 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
            v57 = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
            if (!(as_f32((uint32_t)v57) > -1.0f)) {
                v58 = 0x40490fdb;
            } else if (!(1.0f > as_f32((uint32_t)v57))) {
                v58 = 0;
            } else {
                v58 = acosf(v57);
            }
            if (!(45.0f > 57.295776f * f32_max_x86(as_f32((uint32_t)v58 ^ 0x80000000), as_f32((uint32_t)v58)))) goto continue_b135;
            v59 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v60, v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v60 = v36;
            }
            v36 = v60;
        continue_b135:
            v33 = v33 + 1;
            a2 = ((char *)(a2)) + 48;
        } while (v33 != 19);
        if ((v_fcmp_uge32x4(v36, v34) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (a1->f0xcc8_32 <= 19) {
                v61 = *(ptr_u *)(v1->f0x8_64 + 4688);
                if (((v30 != -1) | ((uint8_t (*)(FD_ANYARGS))VCALL(v61, 35))(v61, a1)) == 0) {
                    v62 = a1->f0xd01_8;
                    if ((v62 & 1) == 0) {
                        v63 = a1->f0xcc8_32;
                        v64 = (v62 & 2) != 0;
                        v30 = -(int32_t)v64 | v63;
                        v31 = v64 ? v63 : v31;
                    } else {
                        v30 = a1->f0xccc_32;
                    }
                }
            }
        }
        v65 = a1->f0xd01_8;
        if (v30 != a1->f0xcc8_32) {
            a1->f0xd01_8 = v65 & 0xf7;
        } else if ((v65 & 4) != 0 && (v65 & 8) != 0 && a1->f0x1c_8 == 0) {
            a1->f0xd01_8 = (v65 & 0xf6) + 1;
            a1->f0x24_8 = a1->f0x24_8 | 1;
            sub_140e6ef40(v1, 18);
            sub_144145430(v1, 18, a1->f0xcc8_32);
            v30 = 0xffffffff;
        }
    }
    a1->f0xcc0_32 = v30;
    a1->f0xcc4_32 = v31;
    return;
}

void sub_1441447c0(struct s_1441447c0_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v4, v5, v6;
    bool v3;
    struct s_1441447c0_32 *v7;
    struct s_1441447c0_33 *v8;
    uint128_t v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v11, v12;
    void *v13, *v24;
    float v25;

    v1 = a5;
    v2 = a1->f0xd00_8;
    v3 = (v2 & 0x10) != 0;
    if (v3) {
        v4 = 0;
    } else {
        v4 = a1->f0xcfc_32 != 2;
    }
    if ((v2 & 0x30) == 0) {
        v5 = a1->f0xcfc_32 != 2;
    } else {
        v5 = 0;
    }
    if (v3) {
        v6 = 0;
    } else if (a1->f0xcfc_32 == 2) {
        v6 = 1;
    } else {
        v6 = a1->f0x1c_8;
    }
    v7 = (struct s_1441447c0_32 *)a1->f0x8_64;
    if (v4 != 0) {
        if ((uint8_t)sub_144144a50(a1, a2, a3, a4, v1) != 0) {
            return;
        }
    }
    if (v5 != 0) {
        if ((uint8_t)sub_144144cc0(a1, a2, a3, a4, v1) != 0) {
            return;
        }
    }
    if (v6 != 0) {
        if ((uint8_t)sub_144145130(a1, a2, a3, a4, v1) != 0) {
            return;
        }
    }
    v8 = (struct s_1441447c0_33 *)sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(*(uint32_u *)(a1->f0x8_64 + 3680)))), 0, 0);
    v9 = atan2f(v8->f0x44_32, v8->f0x54_32);
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v11 = 0;
    v12 = 44;
    for (;;) {
        if (v1 != 0) {
            if ((uint8_t)sub_144145350(a1, v7, (uint32_t)v11) == 0) {
                *(uint32_u *)(((char *)(a3)) + v12) = 8;
                goto continue_b23;
            }
        }
        v13 = ((char *)(a2)) + v12;
        v14 = *(uint32_u *)(((char *)(v13)) - 44);
        v15 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        v16 = *(uint32_u *)(((char *)(v13)) - 40);
        v17 = *(uint32_u *)(((char *)(v13)) - 36);
        v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 64), v15)));
        v19 = v_shuffle32x4(v18, v15, 0, 1, 2, 7);
        v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v19));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15), 0, 1, 2, 7);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = ((char *)(a3)) + v12;
        *(uint128_t *)(((char *)(v24)) - 44) = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        if ((a1->f0xd00_8 & 2) != 0) {
            v25 = as_f32((uint32_t)v9);
        } else {
            v25 = as_f32((uint32_t)v9) + *(float_u *)(((char *)(v13)) - 12);
        }
        *(float_u *)(((char *)(v24)) - 12) = v25;
        *(uint64_u *)(((char *)(v24)) - 8) = *(uint64_u *)(((char *)(v13)) - 8);
        *(uint32_u *)v24 = *(uint32_u *)v13 | 0x10;
        *(uint64_u *)(((char *)(v24)) - 28) = *(uint64_u *)(((char *)(v13)) - 28);
        *(uint64_u *)(((char *)(v24)) - 20) = *(uint64_u *)(((char *)(v13)) - 20);
    continue_b23:
        v11 = v11 + 1;
        if (a4 == v11) {
            return;
        }
        v12 = v12 + 48;
    }
}

int32_t sub_144144a50(struct s_144144a50_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_144144a50_32 *v1;
    struct s_144144a50_33 *v2;
    uint128_t v3, v12, v13;
    struct s_144144a50_35 *v4;
    uint32_t v5, v15, v16;
    uint64_t v6, v8, v9, v10;
    struct s_144144a50_36 *v7, *v14;
    void *v11, *v18, *v19;
    uint16_t v17;
    float v20;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144144a50_32 *)a1->f0x8_64;
    v2 = (struct s_144144a50_33 *)sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))), 0, 0);
    v3 = atan2f(v2->f0x44_32, v2->f0x54_32);
    v4 = ((struct s_140e6f810_32 *)(*(ptr_u *)(v1->f0x8_64 + 4696)));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = v4->f0x3af8_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_141ca4760(v5)));
    v7 = (struct s_144144a50_36 *)v4->f0x3ae0_64;
    if (((v6 == (uint64_t)v7) & (v6 != 0)) != 1 || v7->f0x8_16 < 2 || v4->f0x3afc_8 != 1) {
        return 0;
    }
    if (!(v4->f0x3aec_f32 >= 0.0f)) {
        return 0;
    }
    local_c0 = a4;
    v8 = 0;
    v9 = 44;
    v10 = 0;
    do {
        if (a5 != 0) {
            if ((uint8_t)sub_144145350(a1, v1, (uint32_t)v8) == 0) {
                *(uint32_u *)(((char *)(a3)) + v9) = 8;
                goto continue_b19;
            }
        }
        v11 = ((char *)(a2)) + v9;
        if (__builtin_expect(!!(0.0f > v4->f0x3aec_f32 + *(float_u *)(((char *)(v11)) - 40)), 1)) {
            return 0;
        }
        v12 = *(uint128_t *)(((char *)(v11)) - 44);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (*(uint8_t *)(((char *)(v11)) + 1) & 8) != 0) {
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v4->f0x3ae8_f32), 0, 32);
        }
        v13 = *(uint128_t *)(((char *)((void *)v4)) + 0x3ad0);
        v14 = (struct s_144144a50_36 *)v4->f0x3ae0_64;
        v15 = v4->f0x3af0_32;
        v16 = v4->f0x3af4_32;
        v17 = v14->f0x8_16;
        v18 = ((char *)(a3)) + v9;
        v10 = (uint64_t)v18 - 44;
        v19 = (void *)v14->f0x0_64;
        local_a8 = v12;
        local_b8 = v13;
        sub_14267e690(v19, v17, &local_98, v15, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), v16);
        *(uint128_t *)v10 = local_98;
        if ((a1->f0xd00_8 & 2) != 0) {
            v20 = as_f32((uint32_t)v3);
        } else {
            v20 = as_f32((uint32_t)v3) + *(float_u *)(((char *)(v11)) - 12);
        }
        *(float_u *)(((char *)(v18)) - 12) = v20;
        *(uint64_u *)(((char *)(v18)) - 8) = *(uint64_u *)(((char *)(v11)) - 8);
        *(uint32_u *)v18 = *(uint32_u *)v11 | 0x10;
        *(uint64_u *)(((char *)(v18)) - 28) = *(uint64_u *)(((char *)(v11)) - 28);
        *(uint64_u *)(((char *)(v18)) - 20) = *(uint64_u *)(((char *)(v11)) - 20);
    continue_b19:
        v8 = v8 + 1;
        v10 = (v10 & 0xffffffffffffff00) | 1;
        v9 = v9 + 48;
    } while (local_c0 != v8);
    return v10;
}

int8_t sub_144144cc0(struct s_144144cc0_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_144144cc0_32 *v1;
    struct s_144144cc0_33 *v2;
    uint128_t v3, v6, v11, v12, v13, v14, v15, v17, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_144144cc0_35 *v4;
    struct s_143543a30_0 *v5;
    uint64_t v7, v8, v9, v20, v21;
    void *v10, *v18, *v22, *v32;
    uint32_t v16;
    float v19, v33;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_16c[4];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    if (__builtin_expect(!!((a1->f0xd00_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_144144cc0_32 *)a1->f0x8_64;
    v2 = (struct s_144144cc0_33 *)sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))), 0, 0);
    v3 = atan2f(v2->f0x44_32, v2->f0x54_32);
    v4 = ((struct s_140e6f810_32 *)(*(ptr_u *)(v1->f0x8_64 + 4696)));
    if (v4 != NULL) {
        if ((uint8_t)sub_140584140(v4->f0x1a84_32) != 0) {
            v5 = ((struct s_14047f840_33 *)(((char *)((void *)v4)) + 6768));
            local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_f8, local_118);
            local_e8 = 0;
            sub_1453110b0(v5, local_118, &local_e8, &local_108, ((uint64_t)(local_c8)), ((uint64_t)(&local_170)), 0, 0xffffffff, ((uint64_t)(&local_d8)), 0, 0, 0, 0, 0);
            v6 = local_d8;
            local_174 = local_170;
            v7 = 0;
            v8 = 44;
            do {
                if (a5 != 0) {
                    v9 = sub_144145350(a1, v1, (uint32_t)v7);
                    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
                        *(uint32_u *)(((char *)(a3)) + v8) = 8;
                        goto continue_b13;
                    }
                }
                v10 = ((char *)(a2)) + v8;
                v11 = *(uint32_u *)(((char *)(v10)) - 40);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    return 0;
                }
                v12 = *(uint128_t *)(((char *)(v10)) - 44);
                if ((uint8_t)sub_1441453a0(a1->f0xd00_8, (uint16_t)*(uint32_u *)v10) == 0) {
                    v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + a1->f0xce0_f32), 0, 32);
                }
                v13 = a1->f0xcd4_32;
                v14 = a1->f0xcd8_32;
                v15 = (uint32_t)v12;
                v16 = local_174;
                v17 = local_108;
                local_138 = v_shuffle32x4(v12, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
                local_148 = v17;
                sub_143543a30(v5, &local_148, v16, ((struct s_140005030_32 *)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(local_16c)), 1);
                v18 = ((char *)(a3)) + v8;
                *(uint128_t *)(((char *)(v18)) - 44) = local_128;
                if ((a1->f0xd00_8 & 2) != 0) {
                    v19 = as_f32((uint32_t)v3);
                } else {
                    v19 = as_f32((uint32_t)v3) + *(float_u *)(((char *)(v10)) - 12);
                }
                *(float_u *)(((char *)(v18)) - 12) = v19;
                *(uint64_u *)(((char *)(v18)) - 8) = *(uint64_u *)(((char *)(v10)) - 8);
                *(uint32_u *)v18 = *(uint32_u *)v10 | 0x10;
                *(uint64_u *)(((char *)(v18)) - 28) = *(uint64_u *)(((char *)(v10)) - 28);
                v9 = *(uint64_u *)(((char *)(v10)) - 20);
                *(uint64_u *)(((char *)(v18)) - 20) = v9;
            continue_b13:
                v7 = v7 + 1;
                v8 = v8 + 48;
            } while (a4 != v7);
            return 1;
        }
    }
    v20 = 0;
    v21 = 44;
    for (;;) {
        if (__builtin_expect(!!(a5 != 0), 1)) {
            v9 = sub_144145350(a1, v1, (uint32_t)v20);
            if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                *(uint32_u *)(((char *)(a3)) + v21) = 8;
                goto continue_b26;
            }
        }
        v22 = ((char *)(a2)) + v21;
        v23 = *(uint128_t *)(((char *)(v22)) - 44);
        v24 = (uint32_t)v23;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        v27 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        if ((a1->f0xd00_8 & 8) != 0) {
            v28 = v_fmuladd32x4(v27, *(uint128_u *)(((char *)((void *)a1)) + 3232), v_fmuladd32x4(v26, *(uint128_u *)(((char *)((void *)a1)) + 3216), v_fmuladd32x4(v25, *(uint128_t *)(((char *)((void *)a1)) + 3200), *(uint128_u *)(((char *)((void *)a1)) + 3248))));
        } else {
            v29 = *(uint128_t *)(((char *)((void *)a1)) + 3200);
            v30 = *(uint128_t *)(((char *)((void *)a1)) + 3216);
            v31 = *(uint128_t *)(((char *)((void *)a1)) + 3232);
            local_168 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_168, &local_158);
            v28 = v_fmuladd32x4(v27, v31, v_fmuladd32x4(v26, v30, v_fmuladd32x4(v29, v25, local_158)));
        }
        v32 = ((char *)(a3)) + v21;
        *(uint128_t *)(((char *)(v32)) - 44) = v28;
        if ((a1->f0xd00_8 & 2) != 0) {
            v33 = as_f32((uint32_t)v3);
        } else {
            v33 = as_f32((uint32_t)v3) + *(float_u *)(((char *)(v22)) - 12);
        }
        *(float_u *)(((char *)(v32)) - 12) = v33;
        *(uint64_u *)(((char *)(v32)) - 8) = *(uint64_u *)(((char *)(v22)) - 8);
        *(uint32_u *)v32 = *(uint32_u *)v22 | 0x10;
        *(uint64_u *)(((char *)(v32)) - 28) = *(uint64_u *)(((char *)(v22)) - 28);
        v9 = *(uint64_u *)(((char *)(v22)) - 20);
        *(uint64_u *)(((char *)(v32)) - 20) = v9;
    continue_b26:
        v20 = v20 + 1;
        if (a4 == v20) {
            return 1;
        }
        v21 = v21 + 48;
    }
}

int8_t sub_144145130(struct s_144145130_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_144145130_32 *v1;
    struct s_140e71af0_0 *v2;
    uint8_t v3;
    struct s_144145130_34 *v4;
    uint128_t v5;
    uint64_t v6, v7, v8, v12, v13;
    void *v9, *v10, *v14, *v15;
    float v11, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144145130_32 *)a1->f0x8_64;
    v2 = ((struct s_140e6f810_32 *)(*(ptr_u *)(v1->f0x8_64 + 4696)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v2 != NULL;
    }
    v3 = a5;
    v4 = (struct s_144145130_34 *)sub_144f3a220(v1->f0xe60_32);
    v5 = atan2f(v4->f0x44_32, v4->f0x54_32);
    v6 = a4;
    if (v3 == 0) {
        v7 = (v6 << 4) + (v6 << 5);
        v8 = 0;
        for (;;) {
            v9 = ((char *)(a2)) + v8;
            local_98 = *(uint128_u *)v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_140e71af0(v2, ((struct s_1409afb50_0 *)(&local_88)), &local_98, 0.0f, 0xffffffff, 0);
            v10 = ((char *)(a3)) + v8;
            *(uint128_t *)v10 = local_88;
            if ((a1->f0xd00_8 & 2) != 0) {
                v11 = as_f32((uint32_t)v5);
            } else {
                v11 = as_f32((uint32_t)v5) + *(float_u *)(((char *)(v9)) + 32);
            }
            *(float_u *)(((char *)(v10)) + 32) = v11;
            *(uint64_u *)(((char *)(v10)) + 36) = *(uint64_u *)(((char *)(v9)) + 36);
            *(uint32_u *)(((char *)(v10)) + 44) = *(uint32_u *)(((char *)(v9)) + 44) | 0x10;
            *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)(((char *)(v9)) + 16);
            *(uint64_u *)(((char *)(v10)) + 24) = *(uint64_u *)(((char *)(v9)) + 24);
            v8 = v8 + 48;
            if (v7 == v8) {
                return v2 != NULL;
            }
        }
    }
    v12 = 0;
    v13 = 44;
    do {
        if ((uint8_t)sub_144145350(a1, v1, (uint32_t)v12) == 0) {
            *(uint32_u *)(((char *)(a3)) + v13) = 8;
        } else {
            v14 = ((char *)(a2)) + v13;
            local_a8 = *(uint128_u *)(((char *)(v14)) - 44) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_140e71af0(v2, ((struct s_1409afb50_0 *)(&local_88)), &local_a8, 0.0f, 0xffffffff, 0);
            v15 = ((char *)(a3)) + v13;
            *(uint128_t *)(((char *)(v15)) - 44) = local_88;
            if ((a1->f0xd00_8 & 2) != 0) {
                v16 = as_f32((uint32_t)v5);
            } else {
                v16 = as_f32((uint32_t)v5) + *(float_u *)(((char *)(v14)) - 12);
            }
            *(float_u *)(((char *)(v15)) - 12) = v16;
            *(uint64_u *)(((char *)(v15)) - 8) = *(uint64_u *)(((char *)(v14)) - 8);
            *(uint32_u *)v15 = *(uint32_u *)v14 | 0x10;
            *(uint64_u *)(((char *)(v15)) - 28) = *(uint64_u *)(((char *)(v14)) - 28);
            *(uint64_u *)(((char *)(v15)) - 20) = *(uint64_u *)(((char *)(v14)) - 20);
        }
        v12 = v12 + 1;
        v13 = v13 + 48;
    } while (v6 != v12);
    return v2 != NULL;
}

int8_t sub_144145350(void *a1, struct s_1406104c0_0 *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint32_t)a3 == 18) {
        v1 = *(uint8_t *)(((char *)(a1)) + 3329);
        if ((((v1 >> 1) | v1) & 1) != 0) {
            return 0;
        }
        a3 = 18;
    }
    v2 = sub_1406104c0(a2, (uint32_t)a3, (*(uint8_t *)(((char *)(a1)) + 36) & 8) >> 3);
    return v2 != 0;
}

int8_t sub_1441453a0(uint8_t a1, uint16_t a2)
{
    return !((a2 >> 11) & 1) & (a1 >> 3);
}

int32_t sub_1441453b0(struct s_1441453b0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v4;
    struct s_1441453b0_32 *v3;

    if (a2 != 18) {
        v1 = ((char *)((void *)a1)) + (int64_t)a2 * 192 + 16;
    } else {
        v2 = a1->f0xf20_32;
        if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
            v1 = ((char *)((void *)a1)) + 3472;
            return *(uint32_u *)(((char *)(v1)) + 104 + ((uint64_t)a3 << 2));
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
            return *(uint32_u *)(((char *)((void *)a1)) + 3960 + ((uint64_t)a3 << 2));
        }
        v1 = ((char *)((void *)a1)) + 3472;
    }
    return *(uint32_u *)(((char *)(v1)) + 104 + ((uint64_t)a3 << 2));
}

int32_t sub_144145430(struct s_144145430_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_144145430_33 *v1;
    uint32_t v2, v4, v7;
    struct s_144145430_32 *v3;
    int32_t v5, v8;
    void *v6;

    if (a2 != 18) {
        v1 = ((struct s_140231120_104 *)(((char *)((void *)a1)) + (int64_t)a2 * 192 + 16));
    } else {
        v2 = a1->f0xf20_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                v5 = a1->f0xfc4_32;
                if (__builtin_expect(!!(v5 == 19), 0)) {
                    return v5;
                }
                a1->f0xfc4_32 = v5 + 1;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v5 << 2) + 3960) = a3;
                if (a1->f0xfc4_32 != 1) {
                    return v5;
                }
                v6 = ((char *)((void *)a1)) + 4044;
                v7 = v5;
                *(uint32_u *)v6 = a3;
                return v7;
            }
        }
        v1 = ((struct s_140231120_104 *)(((char *)((void *)a1)) + 3472));
    }
    v8 = v1->f0xb4_32;
    if (__builtin_expect(!!(v8 == 19), 0)) {
        return v8;
    }
    v1->f0xb4_32 = v8 + 1;
    *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v8 << 2) + 104) = a3;
    if (v1->f0xb4_32 != 1) {
        return v8;
    }
    v6 = ((char *)((void *)v1)) + 188;
    v7 = v8;
    *(uint32_u *)v6 = a3;
    return v7;
}

void sub_144145500(struct s_144145500_0 *a1, struct s_14362c050_0 *a2, float a3)
{
    uint128_t v1;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v1 = sub_14362c050(a2, ((struct s_140025f40_2 *)(&local_28)));
    a1->f0x4_f32 = a1->f0x4_f32 - a3 + (as_f32((uint32_t)v1) - a1->f0x0_f32) * (a3 * as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32) & 0x3f800000))) / as_f32((uint32_t)v1 & 0x7fffffff);
    return;
}

int32_t sub_1441455a0(struct s_1441455a0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    struct s_1441455a0_33 *v4;

    v1 = (uint32_t)sub_145264d00(a1);
    if ((uint8_t)sub_140610540(((void *)(*(uint64_u *)(a1->f0x8_64 + 4688)))) == 0) {
        return v1;
    }
    v2 = a1->f0xf20_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v4->f0x0_64 != 0;
        }
    }
    return v1 + v3;
}

uint64_t sub_144145620(void *a1, void *a2)
{
    float v1;

    v1 = *(float_u *)a1 - *(float_u *)a2;
    return (uint32_t)(!(0.0f > v1) ? (int32_t)-(int32_t)(v1 > 0.0f) : 1);
}

void sub_144145650(uint64_t a1, void *a2, struct s_144145650_2 *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v2;
    struct s_144145650_32 *v3;
    uint64_t v4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a5;
    v3 = (struct s_144145650_32 *)a3->f0x8_64;
    local_e0 = a1;
    v4 = 0;
    v5 = v1;
    do {
        if (a4 == v4) goto continue_b9;
        if (sub_1406104c0(((struct class_1465ad8c0 *)(a3->f0x8_64)), (uint32_t)v4, (a3->f0x24_8 & 8) >> 3) == 0) goto continue_b9;
        if (__builtin_expect(!!(v4 != 19), 0)) {
            v6 = *(uint128_t *)v2;
        } else {
            local_d8 = *(uint128_t *)(((char *)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v3->f0xe60_32))), 0, 0))) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v6 = local_c8;
        }
        v7 = v_fsub32x4(v1, v6);
        v8 = v_fmul32x4(v7, v7);
        v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        if ((v_fcmp_olt32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x4040000040400000, 0x4040000040400000))) != 0) {
            v13 = rcpps(v12);
            v14 = v_fmul32x4(v_fmul32x4(v_fmax_x86_32x4(v_fsub32x4(u128(0x4040000040400000, 0x4040000040400000), v12), 0), v7), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
            v5 = v_fadd32x4(v5, v_shuffle32x4(v14, v14, 0, 1, -1, 5));
            *(uint128_t *)a2 = v5;
        }
    continue_b9:
        v4 = v4 + 1;
        v2 = ((char *)(v2)) + 48;
    } while (v4 != 20);
    *(uint128_t *)local_e0 = *(uint128_t *)a2;
    return;
}

void sub_144145840(struct class_1465abf80 *a1, struct s_145478e80_0 *a2, float a3)
{
    struct s_144145840_32 *v1;
    struct s_144145840_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v15, v16, v17, v18, v22;
    uint64_t v8, v13, v20, v23, v24, v25, v26;
    struct s_144145840_33 *v12, *v19;
    struct s_144e40a00_0 *v14;
    void *v21;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[4];
    uint8_t local_84[8];
    uint128_t local_78;

    v1 = (struct s_144145840_32 *)sub_145478e80(a2, 0, 0);
    v2 = ((struct s_144145840_34 *)(*(ptr_u *)(a1->f0x3d0_64 + 4696)));
    if (v2 == NULL) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v8 = 0;
    } else {
        sub_140e6f9d0(v2, &local_158);
        v8 = v2->f0x1320_32 != 0 ? (uint64_t)v2 + 3936 : 0;
    }
    a1->f0x4d0_64 = v8;
    sub_1446aba50(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 1232)), v1, &local_158);
    v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    if (a1->f0x530_32 != 1) {
        if (0.0f >= a1->f0x5b8_f32) {
            a1->f0x5b8_32 = *(uint32_u *)&g_1499fc9e0;
            v12 = (struct s_144145840_33 *)a1->f0x3d0_64;
            local_e8 = v11;
            v13 = sub_144145c30(&local_e8, (uint8_t)v12->f0x12e8_16);
            v14 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                local_148 = 0;
            } else {
                sub_144e40a00(v14, &local_148);
            }
            v15 = local_148;
            v16 = local_158;
            local_118 = v11;
            local_f8 = v15;
            local_108 = v16;
            sub_144145de0(((struct s_144145de0_0 *)(local_c8)), &local_118, &local_108, &local_f8, (uint32_t)v13);
            sub_1446aa7c0(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 1232)), local_c8);
        }
    } else {
        v17 = *(uint128_t *)(((char *)((void *)a1)) + 1344);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, v18)) & 7) != 0) {
                    v19 = (struct s_144145840_33 *)a1->f0x3d0_64;
                    local_78 = v11;
                    v20 = sub_144145c30(&local_78, (uint8_t)v19->f0x12e8_16);
                    v21 = ((char *)((void *)a1)) + 1408;
                    sub_145974210(((struct s_141bb1cf0_16 *)(local_c8)), (uint32_t)v20);
                    sub_142b8dd50(v21, local_c8);
                    v22 = local_158;
                    *(uint128_t *)local_c8 = v11;
                    *(uint128_t *)&local_c8[16] = v22;
                    *(uint128_t *)&local_c8[32] = v17;
                    *(uint128_t *)&local_c8[48] = v18;
                    *(float_u *)&local_84[4] = a3;
                    sub_1446ab350(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 1232)), local_88, local_84);
                    ((void (*)(FD_ANYARGS))sub_1446abbd0)(v21, local_c8,   &v23);
                    if ((uint32_t)v23 == 0) {
                        sub_1446ab330(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 1232)));
                        v24 = a1->f0x4b0_64 + 3328;
                        *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfe;
                        return;
                    }
                    if (a1->f0x5b4_8 != 1) {
                        return;
                    }
                    v25 = a1->f0x4b0_64 + 3328;
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
                    local_d8 = v11;
                    local_138 = v18;
                    local_128 = v17;
                    sub_144145c80(a1, &local_128, &local_138, &local_d8);
                    return;
                }
            }
        }
    }
    v26 = a1->f0x4b0_64 + 3328;
    *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfe;
    sub_141c86e50(((struct s_141c86e50_0 *)(((char *)((void *)a1)) + 1408)));
    return;
}

void sub_144145ba0(struct class_1465abf80 *a1)
{
    struct s_144145ba0_32 *v1;
    uint32_t v2;
    struct s_144145ba0_33 *v3;
    uint8_t v4;

    v1 = (struct s_144145ba0_32 *)a1->f0x478_64;
    if ((int8_t)a1->f0x4a0_8 < 0) {
        v2 = 1;
    } else {
        v3 = (struct s_144145ba0_33 *)a1->f0x4b0_64;
        if (v3 != NULL) {
            v4 = v3->f0xd00_8;
            if ((v4 & 0x20) == 0) {
                if ((v4 & 1) != 0 && a1->f0x530_32 == 1 && a1->f0x57d_8 == 1) {
                    if (v1->f0x1c_8 != 0) {
                        v2 = 2;
                        goto L_b11;
                    }
                    a1->f0x5bc_32 = *(uint32_u *)&g_1499fc9b4;
                    v2 = 2;
                    goto L_b11;
                }
            }
        }
        if (!(a1->f0x5bc_f32 > 0.0f)) {
            v1->f0x1c_8 = 0;
            return;
        }
        v2 = 3;
    }
L_b11:
    v1->f0x1c_8 = 1;
    v1->f0x20_32 = v2;
    return;
}

int32_t sub_144145c30(void *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint128_t local_18;

    if ((a2 & 0x40) != 0) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)&g_14a01fed0;
        if (v2 != NULL) {
            local_18 = *(uint128_t *)a1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, &local_18)   != 0) {
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_144145c80(struct class_1465abf80 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_144145c80_32 *v2, *v14;
    uint64_t v16;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_144145c80_32 *)a1->f0x4b0_64;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v1), v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    v11 = rsqrtps(v8);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3);
    v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)(((char *)((void *)v2)) + 3200) = v13;
    *(uint128_t *)(((char *)((void *)v2)) + 3216) = v12;
    *(uint64_u *)(((char *)((void *)v2)) + 3232) = 0;
    *(uint64_u *)(((char *)((void *)v2)) + 3240) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)v2)) + 3248) = v10;
    v14 = (struct s_144145c80_32 *)a1->f0x4b0_64;
    v15 = v_fmul32x4(v13, v_fsub32x4(*(uint128_t *)a4, v10));
    v14->f0xce0_32 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    sub_1446ab350(((struct s_1446aa410_0 *)(((char *)((void *)a1)) + 1232)), ((char *)((void *)v14)) + 3284, ((char *)((void *)v14)) + 3288);
    v16 = a1->f0x4b0_64 + 3328;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
    return;
}

void sub_144145de0(struct s_144145de0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    bool v2;
    uint32_t v3;

    v1 = *(uint64_u *)&g_1499fc9c8;
    v2 = a5 == 1;
    v3 = *(uint32_u *)&g_1499fca78;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&g_1499fc9b8;
    a1->f0x40_64 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_1499fc9d4, v1), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    a1->f0x48_32 = *(uint32_u *)(v2 ? (uint64_t)&g_1499fc9dc : (uint64_t)&g_1499fc9d0);
    a1->f0x4c_32 = v3;
    return;
}

int8_t sub_144145e70(struct s_144145e70_0 *a1, void *a2)
{
    struct s_1406104c0_0 *v1;
    uint8_t v2, v6;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = (a1->f0x24_8 & 8) >> 3;
    v3 = 0;
    v4 = ((char *)(a2)) + 44;
    for (;;) {
        v5 = sub_1406104c0(v1, (uint32_t)v3, v2);
        if (v5 == 0) goto continue_144145ebd;
        v6 = 1;
        if (*(uint8_t *)(((char *)((void *)a1)) + v3 + 3168) != 1 || (*(uint8_t *)(((char *)(v4)) + 1) & 1) != 0) break;
    continue_144145ebd:
        if (v3 == 18) {
            v6 = 0;
            break;
        }
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 48;
    }
    return v6;
}

int32_t sub_144145ee0(struct s_145478e80_0 *a1, struct s_144145ee0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v8;
    struct s_144145ee0_32 *v3;
    struct s_144145ee0_33 *v4;
    uint8_t v5;
    struct s_144145ee0_34 *v6;
    struct s_144145ee0_35 *v7;
    uint128_t v9, v12, v14;
    float v10, v11, v13;
    uint128_t local_58;
    uint8_t local_48[16];

    if (a2 != NULL) {
        v1 = a2->f0x3af8_32;
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_141ca4760(v1)));
            v3 = (struct s_144145ee0_32 *)a2->f0x3ae0_64;
            if (((v2 == (uint64_t)v3) & (v2 != 0)) == 1 && a2->f0x3af4_32 < v3->f0x8_16) goto L_b11;
        }
    }
    v4 = (struct s_144145ee0_33 *)sub_145478e80(a1, 0, 0);
    v5 = v4->f0x30_8;
    if (!(v5 == 2)) {
        if (v5 != 3) {
            return 0;
        }
        v6 = (struct s_144145ee0_34 *)sub_142971900(((void *)(sub_144fa1860(v4->f0x9c_32))));
    } else {
        v6 = (struct s_144145ee0_34 *)sub_144f85630(v4->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb5740(v6->f0x0_16, v6->f0x8_16) == 0) {
        return 0;
    }
    if (sub_145229d80(v6) == 0) {
        return 0;
    }
L_b11:
    v7 = (struct s_144145ee0_35 *)sub_145478e80(a1, 0, 0);
    local_58 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_58, local_48);
    v8 = *(uint64_u *)atan2f;
    v9 = ((fn_t)v8)(&local_58, local_48);
    v10 = as_f32((uint32_t)v9) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(v7->f0x44_32, v7->f0x54_32));
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    return (v8 & 0xffffffffffffff00) | (uint8_t)(0.7853982f >= f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)));
}

void sub_144146090(struct s_144146090_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144146090_32 *v1;
    uint8_t v2, v4, v11;
    uint32_t v3, v5, v6, v7, v9, v24, v26, v27, v28, v29, v30, v37;
    struct s_144146090_33 *v8;
    uint64_t v10, v12, v18, v19, v20, v21, v22, v25, v33, v34, v35, v39, v41, v47, v48;
    uint128_t v13, v14, v16, v17, v36, v43, v44, v45;
    int32_t v15, v32;
    bool v23, v46;
    int64_t v31, v38;
    void *v40;
    struct s_144148030_3 *v42;
    uint8_t local_518[80];
    uint8_t local_4c8[19];
    uint128_t local_4a8;
    uint8_t local_498[612];
    uint128_t local_1d8;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_144146090_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x24_8;
    v3 = (uint32_t)sub_145264d00(v1);
    v4 = v2 & 8;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = v1->f0xf20_32;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v8->f0x0_64 != 0;
            }
        }
        v5 = v3 + v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_14571c2e0(a1, v5, a4) != 0), 1)) {
        return;
    }
    *(uint32_u *)&local_518[44] = v5;
    *(uint32_u *)&local_4c8[15] = 0;
    *(uint128_t *)local_4c8 = 0;
    sub_140e756b0(((struct class_1465ad8e0 *)(a1->f0x8_64)), a1->f0x24_8, local_4c8);
    v10 = ((uint64_t)(sub_144f3a220(v1->f0xe60_32)));
    *(uint32_u *)&local_498[608] = 0;
    *(uint128_t *)local_498 = 0;
    *(uint32_u *)&local_498[16] = 0;
    *(uint128_t *)&local_498[32] = 0;
    *(uint32_u *)&local_498[48] = 0;
    *(uint128_t *)&local_498[64] = 0;
    *(uint32_u *)&local_498[80] = 0;
    *(uint128_t *)&local_498[96] = 0;
    *(uint32_u *)&local_498[112] = 0;
    *(uint128_t *)&local_498[128] = 0;
    *(uint32_u *)&local_498[144] = 0;
    *(uint128_t *)&local_498[160] = 0;
    *(uint32_u *)&local_498[176] = 0;
    *(uint128_t *)&local_498[192] = 0;
    *(uint32_u *)&local_498[208] = 0;
    *(uint32_u *)&local_498[240] = 0;
    *(uint128_t *)&local_498[224] = 0;
    *(uint32_u *)&local_498[272] = 0;
    *(uint128_t *)&local_498[256] = 0;
    *(uint32_u *)&local_498[304] = 0;
    *(uint128_t *)&local_498[288] = 0;
    *(uint32_u *)&local_498[336] = 0;
    *(uint128_t *)&local_498[320] = 0;
    *(uint32_u *)&local_498[368] = 0;
    *(uint128_t *)&local_498[352] = 0;
    *(uint32_u *)&local_498[400] = 0;
    *(uint128_t *)&local_498[384] = 0;
    *(uint32_u *)&local_498[432] = 0;
    *(uint128_t *)&local_498[416] = 0;
    *(uint32_u *)&local_498[464] = 0;
    *(uint128_t *)&local_498[448] = 0;
    *(uint32_u *)&local_498[496] = 0;
    *(uint128_t *)&local_498[480] = 0;
    *(uint32_u *)&local_498[528] = 0;
    *(uint128_t *)&local_498[512] = 0;
    *(uint32_u *)&local_498[560] = 0;
    *(uint128_t *)&local_498[544] = 0;
    *(uint32_u *)&local_498[592] = 0;
    *(uint128_t *)&local_498[576] = 0;
    *(ptr_u *)&local_518[64] = a3;
    v11 = v4 >> 3;
    v12 = 0;
    do {
        if (sub_1406104c0(v1, (uint32_t)v12, v11) != 0 && *(uint8_t *)(local_518 + v12 + 80) == 0 && (*(uint8_t *)(((char *)(a3)) + 44) & 8) == 0) {
            v13 = *(uint128_t *)a3;
            local_4a8 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_4a8, &local_1d8);
            v14 = v_fsub32x4(v13, local_1d8);
            v15 = *(uint32_u *)&local_498[608];
            *(uint32_u *)&local_498[608] = v15 + 1;
            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = (uint64_t)local_518 + ((int64_t)v15 << 5);
            *(uint128_t *)(v18 + 128) = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            *(uint32_u *)(v18 + 144) = v12;
        }
        v12 = v12 + 1;
        a3 = ((char *)(a3)) + 48;
    } while (v12 != 19);
    *(ptr_u *)&local_518[56] = a2;
    *(ptr_u *)&local_518[48] = a1;
    qsort(local_498, (int64_t)*(int32_u *)&local_498[608], 32, sub_144148000);
    v19 = 0;
    do {
        if (sub_1406104c0(v1, (uint32_t)v19, v11) == 0) goto continue_b27;
        v20 = (uint64_t)local_518 + v19 * 19;
        v21 = v20 + 832;
        v22 = sub_140e6ee90(v1, (uint32_t)v19);
        v23 = (uint32_t)v22 == 0;
        if (v23) {
            v24 = *(uint32_u *)&local_518[44];
            *(uint64_u *)v21 = 0x101010101010101;
            *(uint64_u *)(((char *)((void *)v21)) + 8) = 0x101010101010101;
            *(uint32_u *)(v20 + 847) = 0x1010101;
            *(uint32_u *)(local_518 + (v19 << 2) + 752) = v24;
        } else {
            *(uint32_u *)(v20 + 847) = 0;
            v25 = (uint64_t)local_518 + (v19 << 2) + 752;
            *(uint32_u *)v25 = 0;
            *(uint128_u *)v21 = 0;
            if (v23 | ((v22 >> 31) & 1)) goto continue_b27;
            v26 = 0;
            v27 = 0;
            do {
                v28 = (uint32_t)sub_1441453b0(v1, (uint32_t)v19, v26);
                if (v28 > 18) goto continue_b24;
                if (*(uint8_t *)(local_518 + v28 + 80) == 0) {
                    v29 = v27 + 1;
                    *(uint8_t *)(v28 + v21) = 1;
                    *(uint32_u *)v25 = v29;
                    v27 = v29;
                }
            continue_b24:
                v30 = v26 + 1;
                v26 = v30;
            } while ((uint32_t)v22 != v26);
        }
    continue_b27:
        v19 = v19 + 1;
    } while (v19 != 19);
    if (*(int32_u *)&local_498[608] < 1) {
        return;
    }
    v31 = 0;
    do {
        v32 = *(uint32_u *)(local_518 + (v31 << 5) + 144);
        *(uint32_u *)&local_518[44] = v32;
        v33 = (uint64_t)local_518 + v32 + 832;
        *(uint64_u *)&local_518[72] = v32;
        v34 = 0;
        v35 = v33;
        v36 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v37 = 0xffffffff;
        for (;;) {
            v38 = (uint32_t)v34;
            if (sub_1406104c0(v1, (uint32_t)v34, v11) == 0) goto continue_b33;
            v39 = v34 << 2;
            if (*(uint32_u *)(((char *)(a4)) + v39) != -1) goto continue_b33;
            if ((uint8_t)sub_14571cd10((uint32_t)v34, ((struct s_14414b420_1 *)(*(uint64_u *)&local_518[48])), ((void *)(*(uint64_u *)&local_518[56]))) == 0 || *(uint8_t *)v35 != 1) goto continue_b33;
            if (__builtin_expect(!!(*(uint32_u *)(local_518 + v39 + 752) == 1), 1)) {
                v37 = v38;
                break;
            }
            v40 = *(ptr_u *)&local_518[56];
            v41 = *(uint32_u *)&local_518[44];
            v42 = ((struct s_14413bd70_3 *)(*(ptr_u *)&local_518[48]));
            *(uint64_u *)&local_518[32] = *(uint64_u *)&local_518[64];
            ((void (*)(FD_ANYARGS))sub_144148030)(v40, v38, v41, v42,   &v43);
            v44 = (uint32_t)v43;
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = (v_fcmp_uge32x4(v45, v36) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            v37 = v46 ? (uint32_t)v34 : v37;
            if (__builtin_expect(!!(!v46), 0)) {
                v45 = v36;
            }
            v36 = v45;
        continue_b33:
            if (v34 == 18) break;
            v34 = v34 + 1;
            v35 = v35 + 19;
        }
        if (v37 == -1) goto continue_1441465be;
        v47 = 0;
        do {
            if (v37 == v47) goto continue_14414659d;
            if (sub_1406104c0(v1, (uint32_t)v47, v11) != 0 && *(uint8_t *)v33 == 1) {
                v48 = (uint64_t)local_518 + (v47 << 2) + 752;
                *(uint32_u *)v48 = *(uint32_u *)v48 - 1;
                *(uint8_t *)v33 = 0;
            }
        continue_14414659d:
            v47 = v47 + 1;
            v33 = v33 + 19;
        } while (v47 != 19);
        *(uint32_u *)(((char *)(a4)) + ((int64_t)(int32_t)v37 << 2)) = *(uint32_u *)&local_518[44];
        *(uint8_t *)(local_518 + *(uint64_u *)&local_518[72] + 80) = 0;
    continue_1441465be:
        v31 = v31 + 1;
    } while (v31 < *(int32_u *)&local_498[608]);
    return;
}

void sub_1441465e0(struct s_1441465e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm7;
    struct s_1441465e0_32 *v1;
    uint8_t v2, v4;
    uint32_t v3, v5, v6, v7, v9, v42, v49, v57, v58, v59, v60, v61, v63, v83, v84;
    struct s_1441465e0_33 *v8;
    uint64_t v10, v11, v14, v15, v16, v18, v19, v22, v25, v26, v28, v38, v40, v41, v43, v45, v46, v47,
        v48, v52, v53, v54, v56, v62, v67, v70, v71, v72, v74, v75, v76, v78, v79, v82, v85, v87, v90,
        v91, v92;
    uint128_t v12, v32, v33, v44, v65;
    int32_t v13, v17, v20, v23, v29, v31, v34, v35, v39, v66, v68, v69, v73, v77, v80, v81, v88;
    int64_t v21, v24;
    v256_t v27, v30, v36, v37, v50, v51;
    bool v55;
    void *v64;
    float v86, v89;
    uint8_t local_3638[188];
    uint8_t local_3578[92];
    uint128_t local_3518;
    uint8_t local_3508[596];
    uint8_t local_32a8[20];
    uint8_t local_3288[580];
    uint8_t local_3038[384];
    uint8_t local_2eb8[11844];

    __chkstk();
    if (__builtin_expect(!!(((a1 == NULL) | (a2 == NULL)) != 0), 1)) {
        return;
    }
    v1 = (struct s_1441465e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x24_8;
    *(ptr_u *)&local_3638[56] = a2;
    v3 = (uint32_t)sub_145264d00(v1);
    v4 = v2 & 8;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = v1->f0xf20_32;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v8->f0x0_64 != 0;
            }
        }
        v5 = v3 + v7;
    }
    if ((uint8_t)sub_14571c2e0(a1, v5, a4) != 0) {
        return;
    }
    *(uint32_u *)&local_3288[576] = 0;
    *(uint128_t *)local_32a8 = 0;
    *(uint32_u *)&local_32a8[16] = 0;
    *(uint128_t *)local_3288 = 0;
    *(uint32_u *)&local_3288[16] = 0;
    *(uint128_t *)&local_3288[32] = 0;
    *(uint32_u *)&local_3288[48] = 0;
    *(uint128_t *)&local_3288[64] = 0;
    *(uint32_u *)&local_3288[80] = 0;
    *(uint128_t *)&local_3288[96] = 0;
    *(uint32_u *)&local_3288[112] = 0;
    *(uint128_t *)&local_3288[128] = 0;
    *(uint32_u *)&local_3288[144] = 0;
    *(uint128_t *)&local_3288[160] = 0;
    *(uint32_u *)&local_3288[176] = 0;
    *(uint32_u *)&local_3288[208] = 0;
    *(uint128_t *)&local_3288[192] = 0;
    *(uint32_u *)&local_3288[240] = 0;
    *(uint128_t *)&local_3288[224] = 0;
    *(uint32_u *)&local_3288[272] = 0;
    *(uint128_t *)&local_3288[256] = 0;
    *(uint32_u *)&local_3288[304] = 0;
    *(uint128_t *)&local_3288[288] = 0;
    *(uint32_u *)&local_3288[336] = 0;
    *(uint128_t *)&local_3288[320] = 0;
    *(uint32_u *)&local_3288[368] = 0;
    *(uint128_t *)&local_3288[352] = 0;
    *(uint32_u *)&local_3288[400] = 0;
    *(uint128_t *)&local_3288[384] = 0;
    *(uint32_u *)&local_3288[432] = 0;
    *(uint128_t *)&local_3288[416] = 0;
    *(uint32_u *)&local_3288[464] = 0;
    *(uint128_t *)&local_3288[448] = 0;
    *(uint32_u *)&local_3288[496] = 0;
    *(uint128_t *)&local_3288[480] = 0;
    *(uint32_u *)&local_3288[528] = 0;
    *(uint128_t *)&local_3288[512] = 0;
    *(uint32_u *)&local_3288[560] = 0;
    *(uint128_t *)&local_3288[544] = 0;
    *(uint8_t *)&local_3638[43] = v4 >> 3;
    v10 = 0;
    v11 = 0;
    do {
        if (__builtin_expect(!!(sub_1406104c0(v1, (uint32_t)v10, *(uint8_t *)&local_3638[43]) != 0 && (*(uint8_t *)(((char *)(a3)) + v11 + 44) & 8) == 0), 1)) {
            v12 = *(uint128_t *)(((char *)((void *)a1)) + v11 + 48);
            v13 = *(uint32_u *)&local_3288[576];
            *(uint32_u *)&local_3288[576] = v13 + 1;
            v14 = (uint64_t)local_3638 + ((int64_t)v13 << 5);
            *(uint128_t *)(v14 + 912) = v12;
            *(uint32_u *)(v14 + 928) = v10;
        }
        v10 = v10 + 1;
        v11 = v11 + 48;
    } while (v10 != 19);
    qsort(local_32a8, (int64_t)*(int32_u *)&local_3288[576], 32, sub_144147fd0);
    v15 = 608;
    do {
        v16 = (uint64_t)local_3638 + v15;
        *(uint32_u *)(v16 + 1904) = 0;
        *(uint128_t *)(v16 + 1296) = 0;
        *(uint32_u *)(v16 + 1312) = 0;
        *(uint128_t *)(v16 + 1328) = 0;
        *(uint32_u *)(v16 + 1344) = 0;
        *(uint128_t *)(v16 + 1360) = 0;
        *(uint32_u *)(v16 + 1376) = 0;
        *(uint128_t *)(v16 + 1392) = 0;
        *(uint32_u *)(v16 + 1408) = 0;
        *(uint128_t *)(v16 + 1424) = 0;
        *(uint32_u *)(v16 + 1440) = 0;
        *(uint128_t *)(v16 + 1456) = 0;
        *(uint32_u *)(v16 + 1472) = 0;
        *(uint32_u *)(v16 + 1504) = 0;
        *(uint128_t *)(v16 + 1488) = 0;
        *(uint32_u *)(v16 + 1536) = 0;
        *(uint128_t *)(v16 + 1520) = 0;
        *(uint32_u *)(v16 + 1568) = 0;
        *(uint128_t *)(v16 + 1552) = 0;
        *(uint32_u *)(v16 + 1600) = 0;
        *(uint128_t *)(v16 + 1584) = 0;
        *(uint128_t *)(v16 + 1616) = 0;
        *(uint32_u *)(v16 + 1632) = 0;
        *(uint128_t *)(v16 + 1648) = 0;
        *(uint32_u *)(v16 + 1664) = 0;
        *(uint128_t *)(v16 + 1680) = 0;
        *(uint32_u *)(v16 + 1696) = 0;
        *(uint128_t *)(v16 + 1712) = 0;
        *(uint32_u *)(v16 + 1728) = 0;
        *(uint128_t *)(v16 + 1744) = 0;
        *(uint32_u *)(v16 + 1760) = 0;
        *(uint128_t *)(v16 + 1776) = 0;
        *(uint32_u *)(v16 + 1792) = 0;
        *(uint32_u *)(v16 + 1824) = 0;
        *(uint128_t *)(v16 + 1808) = 0;
        *(uint32_u *)(v16 + 1856) = 0;
        *(uint128_t *)(v16 + 1840) = 0;
        *(uint32_u *)(v16 + 1888) = 0;
        *(uint128_t *)(v16 + 1872) = 0;
        v15 = v15 + 624;
    } while (v15 != 0x30b0);
    v17 = *(uint32_u *)&local_3288[576];
    *(uint32_u *)&local_3638[44] = v5;
    *(uint32_u *)&local_2eb8[11840] = 0;
    *(ptr_u *)&local_3638[48] = v1;
    if (v17 < 1) {
        *(v256_u *)&local_3578[60] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3578[48] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3578[16] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        v18 = __clobbered_rdx;
    } else {
        v19 = *(uint64_u *)qsort;
        v20 = v17;
        v21 = 0;
        v22 = (uint64_t)local_3288;
        do {
            v23 = *(uint32_u *)&local_2eb8[11840];
            *(uint32_u *)&local_2eb8[11840] = v23 + 1;
            v24 = v20;
            v25 = (uint64_t)local_3638 + (int64_t)v23 * 624;
            v26 = v25 + 1904;
            if (v21 >= v24) goto continue_b22;
            v27 = *(v256_u *)(v22 - 32);
            v28 = v25 + 2512;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v29 + 1;
            *(v256_u *)(v26 + ((int64_t)v29 << 5)) = v27;
            if (v21 + 1 < v24) {
                v30 = *(v256_u *)v22;
                v31 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v31 + 1;
                *(v256_u *)(v26 + ((int64_t)v31 << 5)) = v30;
            }
        continue_b22:
            v32 = ((fn_t)v19)(v26, (int64_t)*(int32_u *)(v25 + 2512), 32, sub_144148000,   &v33);
            v34 = *(uint32_u *)&local_3288[576];
            v21 = v21 + 2;
            v20 = v34;
            v22 = v22 + 64;
        } while (v20 > (int32_t)v21);
        v35 = *(uint32_u *)&local_2eb8[11840];
        v1 = ((struct class_1465ad8c0 *)(*(ptr_u *)&local_3638[48]));
        v36 = concat256_128(v33, v32);
        v37 = v_eq32x8(v36, v36);
        *(v256_u *)&local_3578[60] = v37;
        *(v256_u *)&local_3578[48] = v37;
        *(v256_u *)&local_3578[16] = v37;
        if (v35 < 1) {
            v18 = __clobbered_rdx;
        } else {
            v18 = 0;
            v38 = (uint64_t)local_2eb8;
            do {
                v39 = *(uint32_u *)(local_3638 + v18 * 624 + 2512);
                if (v39 < 1) goto continue_144146b3a;
                v40 = (int64_t)v39 << 5;
                v41 = 0;
                do {
                    v42 = *(uint32_u *)(v38 + v41);
                    if (v42 <= 18) {
                        *(uint32_u *)(local_3638 + ((uint64_t)v42 << 2) + 208) = v18;
                    }
                    v41 = v41 + 32;
                } while (v40 != v41);
            continue_144146b3a:
                v18 = v18 + 1;
                v38 = v38 + 624;
            } while (v18 != (uint64_t)v35);
        }
    }
    *(uint128_t *)&local_3638[64] = 0;
    *(uint32_u *)&local_3638[79] = 0;
    memset(local_3038, (v18 & 0xffffffffffffff00) | 1, 361);
    *(v256_u *)&local_3638[156] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3638[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3638[112] = v256(0, 0, 0, 0);
    v43 = 0;
    v44 = __clobbered_xmm1;
    do {
        if (sub_1406104c0(v1, (uint32_t)v43, *(uint8_t *)&local_3638[43]) == 0) goto continue_b46;
        v45 = v43 * 19;
        v46 = (uint64_t)local_3638 + v45;
        v47 = v46 + 1536;
        v48 = sub_140e6ee90(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3638[48])), (uint32_t)v43);
        if ((uint32_t)v48 == 1) {
            v49 = (uint32_t)sub_1441453b0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3638[48])), (uint32_t)v43, 0);
            if (v49 <= 18) {
                v50 = v_eq32x8(zext256_128(v44), zext256_128(v44));
                v51 = v_add32x8(v50, *(v256_u *)&local_3638[112]);
                *(uint128_u *)v47 = 0;
                *(uint32_u *)(v46 + 1551) = 0;
                v52 = (uint64_t)local_3638 + v49;
                v53 = v52 + 1536;
                *(uint8_t *)v53 = 0;
                *(uint8_t *)(v52 + 1555) = 0;
                *(uint8_t *)(v52 + 1574) = 0;
                *(uint8_t *)(v52 + 1593) = 0;
                *(uint8_t *)(v52 + 1612) = 0;
                *(uint8_t *)(v52 + 1631) = 0;
                *(uint8_t *)(v52 + 1650) = 0;
                *(uint8_t *)(v52 + 1669) = 0;
                *(uint8_t *)(v52 + 1688) = 0;
                *(uint8_t *)(v52 + 1707) = 0;
                *(uint8_t *)(v52 + 1726) = 0;
                *(uint8_t *)(v52 + 1745) = 0;
                *(uint8_t *)(v52 + 1764) = 0;
                *(uint8_t *)(v52 + 1783) = 0;
                *(uint8_t *)(v52 + 1802) = 0;
                *(uint8_t *)(v52 + 1821) = 0;
                *(uint8_t *)(v52 + 1840) = 0;
                *(uint8_t *)(v52 + 1859) = 0;
                *(uint8_t *)(v52 + 1878) = 0;
                *(uint8_t *)(v53 + v45) = 1;
                *(v256_u *)&local_3638[112] = v51;
                *(v256_u *)&local_3638[144] = v_add32x8(v50, *(v256_u *)&local_3638[144]);
                *(uint64_u *)&local_3638[176] = v_add32x4((uint128_t)*(uint64_u *)&local_3638[176], v_eq32x4(xmm7, xmm7));
                *(uint32_u *)&local_3638[184] = *(uint32_u *)&local_3638[184] - 1;
                v54 = v43 << 2;
                *(uint32_u *)(local_3638 + v54 + 112) = 1;
                *(uint32_u *)(((char *)(a4)) + v54) = v49;
                *(uint8_t *)(v52 + 64) = 1;
                v44 = trunc128_256(v50);
            }
        } else {
            v55 = (uint32_t)v48 == 0;
            if ((uint32_t)v48 != 0) {
                *(uint32_u *)(v46 + 1551) = 0;
                v56 = (uint64_t)local_3638 + (v43 << 2) + 112;
                *(uint32_u *)v56 = 0;
                *(uint128_u *)v47 = 0;
                if (v55 | ((v48 >> 31) & 1)) goto continue_b46;
                v57 = 0;
                v58 = 0;
                do {
                    v59 = (uint32_t)sub_1441453b0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3638[48])), (uint32_t)v43, v57);
                    if (v59 > 18) goto continue_b45;
                    if (*(uint8_t *)(local_3638 + v59 + 64) == 0) {
                        v60 = v58 + 1;
                        *(uint8_t *)(v59 + v47) = 1;
                        *(uint32_u *)v56 = v60;
                        v58 = v60;
                    }
                continue_b45:
                    v61 = v57 + 1;
                    v57 = v61;
                } while ((uint32_t)v48 != v57);
            } else {
                v62 = (uint64_t)local_3638 + (v43 << 2) + 112;
                *(uint32_u *)v62 = *(uint32_u *)v62 + *(uint32_u *)&local_3638[44];
            }
        }
    continue_b46:
        v1 = ((struct class_1465ad8c0 *)(*(ptr_u *)&local_3638[48]));
        v43 = v43 + 1;
    } while (v43 != 19);
    *(uint32_u *)&local_3508[592] = 0;
    local_3518 = 0;
    *(uint32_u *)local_3508 = 0;
    *(uint128_t *)&local_3508[16] = 0;
    *(uint32_u *)&local_3508[32] = 0;
    *(uint128_t *)&local_3508[48] = 0;
    *(uint32_u *)&local_3508[64] = 0;
    *(uint128_t *)&local_3508[80] = 0;
    *(uint32_u *)&local_3508[96] = 0;
    *(uint128_t *)&local_3508[112] = 0;
    *(uint32_u *)&local_3508[128] = 0;
    *(uint128_t *)&local_3508[144] = 0;
    *(uint32_u *)&local_3508[160] = 0;
    *(uint128_t *)&local_3508[176] = 0;
    *(uint32_u *)&local_3508[192] = 0;
    *(uint32_u *)&local_3508[224] = 0;
    *(uint128_t *)&local_3508[208] = 0;
    *(uint32_u *)&local_3508[256] = 0;
    *(uint128_t *)&local_3508[240] = 0;
    *(uint32_u *)&local_3508[288] = 0;
    *(uint128_t *)&local_3508[272] = 0;
    *(uint32_u *)&local_3508[320] = 0;
    *(uint128_t *)&local_3508[304] = 0;
    *(uint32_u *)&local_3508[352] = 0;
    *(uint128_t *)&local_3508[336] = 0;
    *(uint32_u *)&local_3508[384] = 0;
    *(uint128_t *)&local_3508[368] = 0;
    *(uint32_u *)&local_3508[416] = 0;
    *(uint128_t *)&local_3508[400] = 0;
    *(uint32_u *)&local_3508[448] = 0;
    *(uint128_t *)&local_3508[432] = 0;
    *(uint32_u *)&local_3508[480] = 0;
    *(uint128_t *)&local_3508[464] = 0;
    *(uint32_u *)&local_3508[512] = 0;
    *(uint128_t *)&local_3508[496] = 0;
    *(uint32_u *)&local_3508[544] = 0;
    *(uint128_t *)&local_3508[528] = 0;
    *(uint32_u *)&local_3508[576] = 0;
    *(uint128_t *)&local_3508[560] = 0;
    v63 = 0;
    do {
        if (sub_1406104c0(v1, v63, *(uint8_t *)&local_3638[43]) == 0) goto continue_b49;
        if ((uint8_t)sub_14571cd10(v63, ((struct s_14414b420_1 *)(a1)), ((void *)(*(uint64_u *)&local_3638[56]))) != 0) {
            v64 = *(ptr_u *)&local_3638[56];
            VCALL(v64, 25)(v64, local_3578, v63, a1);
            v66 = *(uint32_u *)&local_3508[592];
            v65 = *(uint128_t *)local_3578;
            *(uint32_u *)&local_3508[592] = v66 + 1;
            v67 = (uint64_t)local_3638 + ((int64_t)v66 << 5);
            *(uint128_t *)(v67 + 288) = v65;
            *(uint32_u *)(v67 + 304) = v63;
        }
    continue_b49:
        v63 = v63 + 1;
    } while (v63 != 19);
    qsort(&local_3518, (int64_t)*(int32_u *)&local_3508[592], 32, sub_144147fd0);
    v68 = *(uint32_u *)&local_2eb8[11840];
    *(uint64_u *)&local_3638[88] = v68;
    if (v68 < 1) {
        return;
    }
    v69 = *(uint32_u *)&local_3508[592];
    v70 = (uint64_t)(uint32_t)v69 << 5;
    v71 = 0;
    do {
        v72 = (uint64_t)local_3638 + v71 * 624;
        v73 = *(uint32_u *)(v72 + 2512);
        if (v73 < 1) goto continue_b83;
        v74 = v72 + 1904;
        *(uint64_u *)&local_3638[56] = v71;
        *(uint64_u *)&local_3638[104] = v73;
        *(uint64_u *)&local_3638[96] = v74;
        v75 = 0;
        v76 = v73;
        do {
            v77 = *(uint32_u *)(v74 + (v75 << 5) + 16);
            *(uint32_u *)&local_3638[44] = v77;
            v78 = (uint64_t)local_3638 + v77;
            if (*(uint8_t *)(v78 + 64) != 0 || v69 < 1) goto continue_b82;
            v79 = 0;
            v80 = 2;
            for (;;) {
                v81 = *(uint32_u *)(local_3638 + v79 + 304);
                v82 = (int64_t)v81 << 2;
                v83 = *(uint32_u *)(((char *)(a4)) + v82);
                if (v83 != -1) {
                    if (v83 > 18) goto continue_b64;
                    v80 = v80 - (uint32_t)(v71 == *(uint32_u *)(local_3638 + ((uint64_t)v83 << 2) + 208));
                    goto continue_b64;
                }
                if (*(uint8_t *)(local_3638 + (int64_t)v81 * 19 + 1536 + v77) != 1 || *(uint32_u *)(local_3638 + v82 + 112) != 1) goto continue_b64;
                if (v81 != -1) {
                    v84 = v81;
                    break;
                }
            L_b65:
                if (v80 < 1) goto continue_b82;
                v85 = (uint64_t)local_3508;
                v86 = 3.4028235e38f;
                v84 = 0xffffffff;
                v87 = 1;
                do {
                    v88 = *(uint32_u *)v85;
                    if (*(uint32_u *)(((char *)(a4)) + ((int64_t)v88 << 2)) == -1 && *(uint8_t *)(local_3638 + (int64_t)v88 * 19 + 1536 + v77) == 1) {
                        v89 = *(float_u *)(v85 - 16);
                        v80 = v80 - 1;
                        v84 = v86 > v89 ? (uint32_t)v88 : v84;
                        v86 = f32_min_x86(v89, v86);
                    }
                    if (v87 >= (uint32_t)v69) break;
                    v85 = v85 + 32;
                    v87 = v87 + 1;
                } while (v80 > 0);
                if (v84 != -1) break;
                goto continue_b82;
            continue_b64:
                v79 = v79 + 32;
                if (v70 == v79) goto L_b65;
            }
            v90 = 0;
            v91 = v78 + 1536;
            do {
                if (v84 == v90) goto continue_b80;
                if (sub_1406104c0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3638[48])), (uint32_t)v90, *(uint8_t *)&local_3638[43]) != 0 && *(uint8_t *)v91 == 1) {
                    v92 = (uint64_t)local_3638 + (v90 << 2) + 112;
                    *(uint32_u *)v92 = *(uint32_u *)v92 - 1;
                    *(uint8_t *)v91 = 0;
                }
            continue_b80:
                v91 = v91 + 19;
                v90 = v90 + 1;
            } while (v90 != 19);
            v71 = *(uint64_u *)&local_3638[56];
            v76 = *(uint64_u *)&local_3638[104];
            v74 = *(uint64_u *)&local_3638[96];
            *(uint32_u *)(((char *)(a4)) + ((int64_t)(int32_t)v84 << 2)) = *(uint32_u *)&local_3638[44];
        continue_b82:
            v75 = v75 + 1;
        } while (v75 < v76);
    continue_b83:
        v71 = v71 + 1;
    } while (v71 < *(uint64_u *)&local_3638[88]);
    return;
}

void sub_144147120(struct s_144147120_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm7;
    struct s_144147120_32 *v1;
    uint8_t v2, v4;
    int32_t v3, v5, v6, v7, v9, v76, v83, v91, v92, v93, v94, v95, v97, v117, v118;
    struct s_144147120_33 *v8;
    uint64_t v10, v11, v14, v15, v16, v18, v19, v22, v25, v26, v28, v72, v74, v75, v77, v79, v80, v81,
        v82, v86, v87, v88, v90, v96, v101, v104, v105, v106, v108, v109, v110, v112, v113, v116, v119,
        v121, v124, v125, v126;
    uint128_t v12, v66, v67, v78, v99;
    int32_t v13, v17, v21, v23, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55,
        v57, v59, v61, v63, v65, v68, v69, v73, v100, v102, v103, v107, v111, v114, v115, v122;
    int64_t v20, v24;
    v256_t v27, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64,
        v70, v71, v84, v85;
    bool v89;
    void *v98;
    float v120, v123;
    uint8_t local_3648[204];
    uint8_t local_3578[92];
    uint128_t local_3518;
    uint8_t local_3508[596];
    uint8_t local_32a8[564];
    uint8_t local_3068[36];
    uint8_t local_3038[384];
    uint8_t local_2eb8[11844];

    __chkstk();
    if (__builtin_expect(!!(((a1 == NULL) | (a2 == NULL)) != 0), 1)) {
        return;
    }
    v1 = (struct s_144147120_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x24_8;
    *(ptr_u *)&local_3648[48] = a1;
    *(ptr_u *)&local_3648[64] = a2;
    v3 = (uint32_t)sub_145264d00(v1);
    v4 = v2 & 8;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = v1->f0xf20_32;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v8->f0x0_64 != 0;
            }
        }
        v5 = v3 + v7;
    }
    if ((uint8_t)sub_14571c2e0(((struct s_140e6e5a0_32 *)(*(uint64_u *)&local_3648[48])), v5, a4) != 0) {
        return;
    }
    *(uint32_u *)&local_3068[32] = 0;
    *(uint128_t *)local_32a8 = 0;
    *(uint32_u *)&local_32a8[16] = 0;
    *(uint128_t *)&local_32a8[32] = 0;
    *(uint32_u *)&local_32a8[48] = 0;
    *(uint128_t *)&local_32a8[64] = 0;
    *(uint32_u *)&local_32a8[80] = 0;
    *(uint128_t *)&local_32a8[96] = 0;
    *(uint32_u *)&local_32a8[112] = 0;
    *(uint128_t *)&local_32a8[128] = 0;
    *(uint32_u *)&local_32a8[144] = 0;
    *(uint128_t *)&local_32a8[160] = 0;
    *(uint32_u *)&local_32a8[176] = 0;
    *(uint128_t *)&local_32a8[192] = 0;
    *(uint32_u *)&local_32a8[208] = 0;
    *(uint32_u *)&local_32a8[240] = 0;
    *(uint128_t *)&local_32a8[224] = 0;
    *(uint32_u *)&local_32a8[272] = 0;
    *(uint128_t *)&local_32a8[256] = 0;
    *(uint32_u *)&local_32a8[304] = 0;
    *(uint128_t *)&local_32a8[288] = 0;
    *(uint32_u *)&local_32a8[336] = 0;
    *(uint128_t *)&local_32a8[320] = 0;
    *(uint32_u *)&local_32a8[368] = 0;
    *(uint128_t *)&local_32a8[352] = 0;
    *(uint32_u *)&local_32a8[400] = 0;
    *(uint128_t *)&local_32a8[384] = 0;
    *(uint32_u *)&local_32a8[432] = 0;
    *(uint128_t *)&local_32a8[416] = 0;
    *(uint32_u *)&local_32a8[464] = 0;
    *(uint128_t *)&local_32a8[448] = 0;
    *(uint32_u *)&local_32a8[496] = 0;
    *(uint128_t *)&local_32a8[480] = 0;
    *(uint32_u *)&local_32a8[528] = 0;
    *(uint128_t *)&local_32a8[512] = 0;
    *(uint32_u *)&local_32a8[560] = 0;
    *(uint128_t *)&local_32a8[544] = 0;
    *(uint32_u *)&local_3068[16] = 0;
    *(uint128_t *)local_3068 = 0;
    *(uint8_t *)&local_3648[47] = v4 >> 3;
    v10 = 0;
    v11 = 0;
    do {
        if (__builtin_expect(!!(sub_1406104c0(v1, (uint32_t)v10, *(uint8_t *)&local_3648[47]) != 0 && (*(uint8_t *)(((char *)(a3)) + v11 + 44) & 8) == 0), 1)) {
            v12 = *(uint128_t *)(*(uint64_u *)&local_3648[48] + v11 + 48);
            v13 = *(uint32_u *)&local_3068[32];
            *(uint32_u *)&local_3068[32] = v13 + 1;
            v14 = (uint64_t)local_3648 + ((int64_t)v13 << 5);
            *(uint128_t *)(v14 + 928) = v12;
            *(uint32_u *)(v14 + 944) = v10;
        }
        v10 = v10 + 1;
        v11 = v11 + 48;
    } while (v10 != 19);
    qsort(local_32a8, (int64_t)*(int32_u *)&local_3068[32], 32, sub_144147fd0);
    v15 = 608;
    do {
        v16 = (uint64_t)local_3648 + v15;
        *(uint32_u *)(v16 + 1920) = 0;
        *(uint128_t *)(v16 + 1312) = 0;
        *(uint32_u *)(v16 + 1328) = 0;
        *(uint128_t *)(v16 + 1344) = 0;
        *(uint32_u *)(v16 + 1360) = 0;
        *(uint128_t *)(v16 + 1376) = 0;
        *(uint32_u *)(v16 + 1392) = 0;
        *(uint128_t *)(v16 + 1408) = 0;
        *(uint32_u *)(v16 + 1424) = 0;
        *(uint128_t *)(v16 + 1440) = 0;
        *(uint32_u *)(v16 + 1456) = 0;
        *(uint128_t *)(v16 + 1472) = 0;
        *(uint32_u *)(v16 + 1488) = 0;
        *(uint32_u *)(v16 + 1520) = 0;
        *(uint128_t *)(v16 + 1504) = 0;
        *(uint32_u *)(v16 + 1552) = 0;
        *(uint128_t *)(v16 + 1536) = 0;
        *(uint32_u *)(v16 + 1584) = 0;
        *(uint128_t *)(v16 + 1568) = 0;
        *(uint32_u *)(v16 + 1616) = 0;
        *(uint128_t *)(v16 + 1600) = 0;
        *(uint128_t *)(v16 + 1632) = 0;
        *(uint32_u *)(v16 + 1648) = 0;
        *(uint128_t *)(v16 + 1664) = 0;
        *(uint32_u *)(v16 + 1680) = 0;
        *(uint128_t *)(v16 + 1696) = 0;
        *(uint32_u *)(v16 + 1712) = 0;
        *(uint128_t *)(v16 + 1728) = 0;
        *(uint32_u *)(v16 + 1744) = 0;
        *(uint128_t *)(v16 + 1760) = 0;
        *(uint32_u *)(v16 + 1776) = 0;
        *(uint128_t *)(v16 + 1792) = 0;
        *(uint32_u *)(v16 + 1808) = 0;
        *(uint32_u *)(v16 + 1840) = 0;
        *(uint128_t *)(v16 + 1824) = 0;
        *(uint32_u *)(v16 + 1872) = 0;
        *(uint128_t *)(v16 + 1856) = 0;
        *(uint32_u *)(v16 + 1904) = 0;
        *(uint128_t *)(v16 + 1888) = 0;
        v15 = v15 + 624;
    } while (v15 != 0x30b0);
    v17 = *(uint32_u *)&local_3068[32];
    *(uint32_u *)&local_3648[72] = v5;
    *(uint32_u *)&local_2eb8[11840] = 0;
    if (v17 < 1) {
        *(v256_u *)&local_3578[60] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3578[48] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_3578[16] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        v18 = __clobbered_rdx;
    } else {
        v19 = *(uint64_u *)qsort;
        v20 = 9;
        v21 = v17;
        v22 = (uint64_t)local_3068;
        for (;;) {
            v23 = *(uint32_u *)&local_2eb8[11840];
            v24 = v21;
            *(uint32_u *)&local_2eb8[11840] = v23 + 1;
            v25 = (uint64_t)local_3648 + (int64_t)v23 * 624;
            v26 = v25 + 1920;
            if (v20 - 9 >= v24) goto continue_b39;
            v27 = *(v256_u *)(v22 - 576);
            v28 = v25 + 2528;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v29 + 1;
            *(v256_u *)(v26 + ((int64_t)v29 << 5)) = v27;
            if (v20 - 8 >= v24) goto continue_b39;
            v30 = *(v256_u *)(v22 - 544);
            v31 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v31 + 1;
            *(v256_u *)(v26 + ((int64_t)v31 << 5)) = v30;
            if (v20 - 7 >= v24) goto continue_b39;
            v32 = *(v256_u *)(v22 - 512);
            v33 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v33 + 1;
            *(v256_u *)(v26 + ((int64_t)v33 << 5)) = v32;
            if (v20 - 6 >= v24) goto continue_b39;
            v34 = *(v256_u *)(v22 - 480);
            v35 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v35 + 1;
            *(v256_u *)(v26 + ((int64_t)v35 << 5)) = v34;
            if (v20 - 5 >= v24) goto continue_b39;
            v36 = *(v256_u *)(v22 - 448);
            v37 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v37 + 1;
            *(v256_u *)(v26 + ((int64_t)v37 << 5)) = v36;
            if (v20 - 4 >= v24) goto continue_b39;
            v38 = *(v256_u *)(v22 - 416);
            v39 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v39 + 1;
            *(v256_u *)(v26 + ((int64_t)v39 << 5)) = v38;
            if (v20 - 3 >= v24) goto continue_b39;
            v40 = *(v256_u *)(v22 - 384);
            v41 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v41 + 1;
            *(v256_u *)(v26 + ((int64_t)v41 << 5)) = v40;
            if (v20 - 2 >= v24) goto continue_b39;
            v42 = *(v256_u *)(v22 - 352);
            v43 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v43 + 1;
            *(v256_u *)(v26 + ((int64_t)v43 << 5)) = v42;
            if (v20 - 1 >= v24) goto continue_b39;
            v44 = *(v256_u *)(v22 - 320);
            v45 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v45 + 1;
            *(v256_u *)(v26 + ((int64_t)v45 << 5)) = v44;
            if (v20 >= v24) goto continue_b39;
            v46 = *(v256_u *)(v22 - 288);
            v47 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v47 + 1;
            *(v256_u *)(v26 + ((int64_t)v47 << 5)) = v46;
            if (v20 + 1 >= v24) goto continue_b39;
            v48 = *(v256_u *)(v22 - 256);
            v49 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v49 + 1;
            *(v256_u *)(v26 + ((int64_t)v49 << 5)) = v48;
            if (v20 + 2 >= v24) goto continue_b39;
            v50 = *(v256_u *)(v22 - 224);
            v51 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v51 + 1;
            *(v256_u *)(v26 + ((int64_t)v51 << 5)) = v50;
            if (v20 + 3 >= v24) goto continue_b39;
            v52 = *(v256_u *)(v22 - 192);
            v53 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v53 + 1;
            *(v256_u *)(v26 + ((int64_t)v53 << 5)) = v52;
            if (v20 + 4 >= v24) goto continue_b39;
            v54 = *(v256_u *)(v22 - 160);
            v55 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v55 + 1;
            *(v256_u *)(v26 + ((int64_t)v55 << 5)) = v54;
            if (v20 + 5 >= v24) goto continue_b39;
            v56 = *(v256_u *)(v22 - 128);
            v57 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v57 + 1;
            *(v256_u *)(v26 + ((int64_t)v57 << 5)) = v56;
            if (v20 + 6 >= v24) goto continue_b39;
            v58 = *(v256_u *)(v22 - 96);
            v59 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v59 + 1;
            *(v256_u *)(v26 + ((int64_t)v59 << 5)) = v58;
            if (v20 + 7 >= v24) goto continue_b39;
            v60 = *(v256_u *)(v22 - 64);
            v61 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v61 + 1;
            *(v256_u *)(v26 + ((int64_t)v61 << 5)) = v60;
            if (v20 + 8 >= v24) goto continue_b39;
            v62 = *(v256_u *)(v22 - 32);
            v63 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v63 + 1;
            *(v256_u *)(v26 + ((int64_t)v63 << 5)) = v62;
            if (v20 + 9 < v24) {
                v64 = *(v256_u *)v22;
                v65 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v65 + 1;
                *(v256_u *)(v26 + ((int64_t)v65 << 5)) = v64;
            }
        continue_b39:
            v66 = ((fn_t)v19)(v26, (int64_t)*(int32_u *)(v25 + 2528), 32, sub_144148000,   &v67);
            v68 = *(uint32_u *)&local_3068[32];
            if (v68 > (int32_t)(v20 + 10)) {
                v20 = v20 + 19;
                v21 = v68;
                v22 = v22 + 608;
            } else {
                break;
            }
        }
        v69 = *(uint32_u *)&local_2eb8[11840];
        v70 = concat256_128(v67, v66);
        v71 = v_eq32x8(v70, v70);
        *(v256_u *)&local_3578[60] = v71;
        *(v256_u *)&local_3578[48] = v71;
        *(v256_u *)&local_3578[16] = v71;
        if (v69 < 1) {
            v18 = __clobbered_rdx;
        } else {
            v18 = 0;
            v72 = (uint64_t)local_2eb8;
            do {
                v73 = *(uint32_u *)(local_3648 + v18 * 624 + 2528);
                if (v73 < 1) goto continue_1441479bb;
                v74 = (int64_t)v73 << 5;
                v75 = 0;
                do {
                    v76 = *(uint32_u *)(v72 + v75);
                    if (v76 <= 18) {
                        *(uint32_u *)(local_3648 + ((uint64_t)v76 << 2) + 224) = v18;
                    }
                    v75 = v75 + 32;
                } while (v74 != v75);
            continue_1441479bb:
                v18 = v18 + 1;
                v72 = v72 + 624;
            } while (v18 != (uint64_t)v69);
        }
    }
    *(ptr_u *)&local_3648[56] = v1;
    *(uint128_t *)&local_3648[80] = 0;
    *(uint32_u *)&local_3648[95] = 0;
    memset(local_3038, (v18 & 0xffffffffffffff00) | 1, 361);
    *(v256_u *)&local_3648[172] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3648[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3648[128] = v256(0, 0, 0, 0);
    v77 = 0;
    v78 = __clobbered_xmm1;
    do {
        if (sub_1406104c0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3648[56])), (uint32_t)v77, *(uint8_t *)&local_3648[47]) == 0) goto continue_b63;
        v79 = v77 * 19;
        v80 = (uint64_t)local_3648 + v79;
        v81 = v80 + 1552;
        v82 = sub_140e6ee90(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3648[56])), (uint32_t)v77);
        if ((uint32_t)v82 == 1) {
            v83 = (uint32_t)sub_1441453b0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3648[56])), (uint32_t)v77, 0);
            if (v83 <= 18) {
                v84 = v_eq32x8(zext256_128(v78), zext256_128(v78));
                v85 = v_add32x8(v84, *(v256_u *)&local_3648[128]);
                *(uint128_u *)v81 = 0;
                *(uint32_u *)(v80 + 1567) = 0;
                v86 = (uint64_t)local_3648 + v83;
                v87 = v86 + 1552;
                *(uint8_t *)v87 = 0;
                *(uint8_t *)(v86 + 1571) = 0;
                *(uint8_t *)(v86 + 1590) = 0;
                *(uint8_t *)(v86 + 1609) = 0;
                *(uint8_t *)(v86 + 1628) = 0;
                *(uint8_t *)(v86 + 1647) = 0;
                *(uint8_t *)(v86 + 1666) = 0;
                *(uint8_t *)(v86 + 1685) = 0;
                *(uint8_t *)(v86 + 1704) = 0;
                *(uint8_t *)(v86 + 1723) = 0;
                *(uint8_t *)(v86 + 1742) = 0;
                *(uint8_t *)(v86 + 1761) = 0;
                *(uint8_t *)(v86 + 1780) = 0;
                *(uint8_t *)(v86 + 1799) = 0;
                *(uint8_t *)(v86 + 1818) = 0;
                *(uint8_t *)(v86 + 1837) = 0;
                *(uint8_t *)(v86 + 1856) = 0;
                *(uint8_t *)(v86 + 1875) = 0;
                *(uint8_t *)(v86 + 1894) = 0;
                *(uint8_t *)(v87 + v79) = 1;
                *(v256_u *)&local_3648[128] = v85;
                *(v256_u *)&local_3648[160] = v_add32x8(v84, *(v256_u *)&local_3648[160]);
                *(uint64_u *)&local_3648[192] = v_add32x4((uint128_t)*(uint64_u *)&local_3648[192], v_eq32x4(xmm7, xmm7));
                *(uint32_u *)&local_3648[200] = *(uint32_u *)&local_3648[200] - 1;
                v88 = v77 << 2;
                *(uint32_u *)(local_3648 + v88 + 128) = 1;
                *(uint32_u *)(((char *)(a4)) + v88) = v83;
                *(uint8_t *)(v86 + 80) = 1;
                v78 = trunc128_256(v84);
            }
        } else {
            v89 = (uint32_t)v82 == 0;
            if ((uint32_t)v82 != 0) {
                *(uint32_u *)(v80 + 1567) = 0;
                v90 = (uint64_t)local_3648 + (v77 << 2) + 128;
                *(uint32_u *)v90 = 0;
                *(uint128_u *)v81 = 0;
                if (v89 | ((v82 >> 31) & 1)) goto continue_b63;
                v91 = 0;
                v92 = 0;
                do {
                    v93 = (uint32_t)sub_1441453b0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3648[56])), (uint32_t)v77, v91);
                    if (v93 > 18) goto continue_b62;
                    if (*(uint8_t *)(local_3648 + v93 + 80) == 0) {
                        v94 = v92 + 1;
                        *(uint8_t *)(v93 + v81) = 1;
                        *(uint32_u *)v90 = v94;
                        v92 = v94;
                    }
                continue_b62:
                    v95 = v91 + 1;
                    v91 = v95;
                } while ((uint32_t)v82 != v91);
            } else {
                v96 = (uint64_t)local_3648 + (v77 << 2) + 128;
                *(uint32_u *)v96 = *(uint32_u *)v96 + *(uint32_u *)&local_3648[72];
            }
        }
    continue_b63:
        v77 = v77 + 1;
    } while (v77 != 19);
    *(uint32_u *)&local_3508[592] = 0;
    local_3518 = 0;
    *(uint32_u *)local_3508 = 0;
    *(uint128_t *)&local_3508[16] = 0;
    *(uint32_u *)&local_3508[32] = 0;
    *(uint128_t *)&local_3508[48] = 0;
    *(uint32_u *)&local_3508[64] = 0;
    *(uint128_t *)&local_3508[80] = 0;
    *(uint32_u *)&local_3508[96] = 0;
    *(uint128_t *)&local_3508[112] = 0;
    *(uint32_u *)&local_3508[128] = 0;
    *(uint128_t *)&local_3508[144] = 0;
    *(uint32_u *)&local_3508[160] = 0;
    *(uint128_t *)&local_3508[176] = 0;
    *(uint32_u *)&local_3508[192] = 0;
    *(uint32_u *)&local_3508[224] = 0;
    *(uint128_t *)&local_3508[208] = 0;
    *(uint32_u *)&local_3508[256] = 0;
    *(uint128_t *)&local_3508[240] = 0;
    *(uint32_u *)&local_3508[288] = 0;
    *(uint128_t *)&local_3508[272] = 0;
    *(uint32_u *)&local_3508[320] = 0;
    *(uint128_t *)&local_3508[304] = 0;
    *(uint32_u *)&local_3508[352] = 0;
    *(uint128_t *)&local_3508[336] = 0;
    *(uint32_u *)&local_3508[384] = 0;
    *(uint128_t *)&local_3508[368] = 0;
    *(uint32_u *)&local_3508[416] = 0;
    *(uint128_t *)&local_3508[400] = 0;
    *(uint32_u *)&local_3508[448] = 0;
    *(uint128_t *)&local_3508[432] = 0;
    *(uint32_u *)&local_3508[480] = 0;
    *(uint128_t *)&local_3508[464] = 0;
    *(uint32_u *)&local_3508[512] = 0;
    *(uint128_t *)&local_3508[496] = 0;
    *(uint32_u *)&local_3508[544] = 0;
    *(uint128_t *)&local_3508[528] = 0;
    *(uint32_u *)&local_3508[576] = 0;
    *(uint128_t *)&local_3508[560] = 0;
    v97 = 0;
    do {
        if (sub_1406104c0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3648[56])), v97, *(uint8_t *)&local_3648[47]) == 0) goto continue_b66;
        if ((uint8_t)sub_14571cd10(v97, ((struct s_14414b420_1 *)(*(uint64_u *)&local_3648[48])), ((void *)(*(uint64_u *)&local_3648[64]))) != 0) {
            v98 = *(ptr_u *)&local_3648[64];
            VCALL(v98, 25)(v98, local_3578, v97, *(uint64_u *)&local_3648[48]);
            v100 = *(uint32_u *)&local_3508[592];
            v99 = *(uint128_t *)local_3578;
            *(uint32_u *)&local_3508[592] = v100 + 1;
            v101 = (uint64_t)local_3648 + ((int64_t)v100 << 5);
            *(uint128_t *)(v101 + 304) = v99;
            *(uint32_u *)(v101 + 320) = v97;
        }
    continue_b66:
        v97 = v97 + 1;
    } while (v97 != 19);
    qsort(&local_3518, (int64_t)*(int32_u *)&local_3508[592], 32, sub_144147fd0);
    v102 = *(uint32_u *)&local_2eb8[11840];
    *(uint64_u *)&local_3648[112] = v102;
    if (v102 < 1) {
        return;
    }
    v103 = *(uint32_u *)&local_3508[592];
    v104 = (uint64_t)(uint32_t)v103 << 5;
    v105 = 0;
    do {
        v106 = (uint64_t)local_3648 + v105 * 624;
        v107 = *(uint32_u *)(v106 + 2528);
        if (v107 < 1) goto continue_b100;
        v108 = v106 + 1920;
        *(uint64_u *)&local_3648[72] = v105;
        *(uint64_u *)&local_3648[64] = v107;
        *(uint64_u *)&local_3648[120] = v108;
        v109 = 0;
        v110 = v107;
        do {
            v111 = *(uint32_u *)(v108 + (v109 << 5) + 16);
            *(uint32_u *)&local_3648[48] = v111;
            v112 = (uint64_t)local_3648 + v111;
            if (*(uint8_t *)(v112 + 80) != 0 || v103 < 1) goto continue_b99;
            v113 = 0;
            v114 = 19;
            for (;;) {
                v115 = *(uint32_u *)(local_3648 + v113 + 320);
                v116 = (int64_t)v115 << 2;
                v117 = *(uint32_u *)(((char *)(a4)) + v116);
                if (v117 != -1) {
                    if (v117 > 18) goto continue_b81;
                    v114 = v114 - (uint32_t)(v105 == *(uint32_u *)(local_3648 + ((uint64_t)v117 << 2) + 224));
                    goto continue_b81;
                }
                if (*(uint8_t *)(local_3648 + (int64_t)v115 * 19 + 1552 + v111) != 1 || *(uint32_u *)(local_3648 + v116 + 128) != 1) goto continue_b81;
                if (v115 != -1) {
                    v118 = v115;
                    break;
                }
            L_b82:
                if (v114 < 1) goto continue_b99;
                v119 = (uint64_t)local_3508;
                v120 = 3.4028235e38f;
                v118 = 0xffffffff;
                v121 = 1;
                do {
                    v122 = *(uint32_u *)v119;
                    if (*(uint32_u *)(((char *)(a4)) + ((int64_t)v122 << 2)) == -1 && *(uint8_t *)(local_3648 + (int64_t)v122 * 19 + 1552 + v111) == 1) {
                        v123 = *(float_u *)(v119 - 16);
                        v114 = v114 - 1;
                        v118 = v120 > v123 ? (uint32_t)v122 : v118;
                        v120 = f32_min_x86(v123, v120);
                    }
                    if (v121 >= (uint32_t)v103) break;
                    v119 = v119 + 32;
                    v121 = v121 + 1;
                } while (v114 > 0);
                if (v118 != -1) break;
                goto continue_b99;
            continue_b81:
                v113 = v113 + 32;
                if (v104 == v113) goto L_b82;
            }
            v124 = 0;
            v125 = v112 + 1552;
            do {
                if (v118 == v124) goto continue_b97;
                if (sub_1406104c0(((struct class_1465ad8c0 *)(*(uint64_u *)&local_3648[56])), (uint32_t)v124, *(uint8_t *)&local_3648[47]) != 0 && *(uint8_t *)v125 == 1) {
                    v126 = (uint64_t)local_3648 + (v124 << 2) + 128;
                    *(uint32_u *)v126 = *(uint32_u *)v126 - 1;
                    *(uint8_t *)v125 = 0;
                }
            continue_b97:
                v124 = v124 + 1;
                v125 = v125 + 19;
            } while (v124 != 19);
            v105 = *(uint64_u *)&local_3648[72];
            v110 = *(uint64_u *)&local_3648[64];
            v108 = *(uint64_u *)&local_3648[120];
            *(uint32_u *)(((char *)(a4)) + ((int64_t)(int32_t)v118 << 2)) = *(uint32_u *)&local_3648[48];
        continue_b99:
            v109 = v109 + 1;
        } while (v109 < v110);
    continue_b100:
        v105 = v105 + 1;
    } while (v105 < *(uint64_u *)&local_3648[112]);
    return;
}

uint64_t sub_144147fd0(struct s_144147fd0_0 *a1, struct s_144147fd0_1 *a2)
{
    float v1;

    v1 = a1->f0x4_f32 - a2->f0x4_f32;
    return (uint32_t)(!(0.0f > v1) ? (int32_t)-(int32_t)(v1 > 0.0f) : 1);
}

uint64_t sub_144148000(void *a1, void *a2)
{
    float v1;

    v1 = *(float_u *)a1 - *(float_u *)a2;
    return !(0.0f > v1) ? (uint32_t)(v1 > 0.0f) : 0xffffffff;
}

void sub_144148030(void *a1, uint32_t a2, uint32_t a3, struct s_144148030_3 *a4)
{
    struct s_1406104c0_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1406104c0_0 *)a4->f0x8_64;
    v2 = VCALL(a1, 22)(a1);
    v3 = sub_1406104c0(v1, a2, (uint8_t)v2);
    VCALL(a1, 24)(a1, v3, a3, a4); return;
}

void sub_144148090(struct class_1465abf80 *a1)
{
    struct s_144148090_32 *v1;
    struct s_144148090_33 *v2;
    uint32_t v3, v5, v6, v14;
    struct s_144148090_34 *v4;
    void *v7;
    struct s_144148090_35 *v8;
    uint8_t v9;
    uint128_t v10, v11, v13;
    float v12;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_144148090_32 *)a1->f0x4b0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144148090_33 *)a1->f0x3d0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xe80_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144148090_35 *)sub_145478e80(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)), 0, 0);
    v9 = v8->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_48) == 0) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_48 << 4));
    }
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_1499fc9f8;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        v14 = 0;
    } else {
        v1->f0xce4_32 = *(uint32_u *)&g_1499fca6c;
        v14 = 2;
    }
    v1->f0xcfc_32 = v14;
    local_38 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_38, local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = *(uint128_t *)local_48;
    return;
}

void sub_1441481e0(void *a1, uint32_t a2, struct s_1441481e0_2 *a3)
{
    struct s_1441481e0_32 *v1;
    struct s_1441481e0_33 *v2;
    uint64_t v3;
    uint128_t v4, v6, v9, v10, v11, v12, v13, v14, v15, v16;
    int32_t v5;
    bool v7;
    void *v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = (struct s_1441481e0_32 *)a3->f0x8_64;
    v2 = (struct s_1441481e0_33 *)v1->f0x1258_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140e70ba0(v2->f0xf50_32) != 0) {
            v3 = sub_140610540(((void *)(v1->f0x1250_64)));
            local_88 = *(uint128_t *)(((char *)(sub_145478e80(((struct s_1400016d0_33 *)(sub_1406104c0(a3, a2, (uint8_t)v3))), 0, 0))) + 112);
            sub_144dc3790(&local_88, &local_78);
            *(uint64_u *)&local_68[16] = 0xffffffff00000000;
            v4 = local_78;
            *(uint128_t *)local_68 = 0;
            local_98 = v4;
            sub_14362b5e0(v2, ((struct s_140b009e0_33 *)(local_68)), &local_98, 0, 0xffffffff, 0xffffffff);
            v5 = *(uint32_u *)&local_68[20];
            v6 = (uint32_t)sub_14362bb10(v2, 0.0, v2->f0xf50_32 - 1, *(uint32_u *)&local_68[16], v5, 0);
            v7 = v5 < 1;
            v8 = ((char *)((void *)v2)) + ((uint64_t)(v5 + (uint32_t)v7) << 5);
            v9 = *(uint32_u *)(((char *)(v8)) + 732);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)((uint32_t)v5 + (uint64_t)v7 - 1) << 5) + 720), *(uint128_u *)(((char *)(v8)) + 720));
            v12 = rcpps(v10);
            v13 = v_fmuladd32x4(v_fmuladd32x4(v12, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v11), v_fmuladd32x4(v_fneg32x4(v11), v13, u128(0x8000000080000000, 0x8000000080000000)), 1, 1, 4, 4);
            v15 = (uint64_t)v_fsub32x4(v4, *(uint128_u *)local_68);
            v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 2, 5, 7), v_shuffle64x2(v15, v15, 0, 0));
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 4, 1, 2, 3), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5);
            return;
        }
    }
    sub_14413bda0(a1, a2, a3); return;
}

uint64_t sub_1441483b0(void *a1, int32_t a2, void *a3, void *a4)
{
    int64_t v1;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_68[24];

    if (a3 == NULL) {
        local_d8 = *(uint128_t *)(((char *)(a1)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_14413beb0)(&local_d8, (uint32_t)a2, a4,   &v1);
    } else {
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[16] = 0xffffffff00000000;
        local_a8 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        local_b8 = local_98;
        sub_14362b5e0(a3, ((struct s_140b009e0_33 *)(local_68)), &local_b8, 0, 0xffffffff, 0xffffffff);
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[16] = 0xffffffff00000000;
        local_c8 = *(uint128_t *)(((char *)(a4)) + (int64_t)a2 * 48);
        sub_14362b5e0(a3, ((struct s_140b009e0_33 *)(local_88)), &local_c8, 0, 0xffffffff, 0xffffffff);
        ((uint128_t (*)(FD_ANYARGS))sub_14362bb10)(a3, *(uint32_u *)&local_68[16], *(uint32_u *)&local_68[20], *(uint32_u *)&local_88[16], *(uint32_u *)&local_88[20], 0,   &v1);
    }
    return v1;
}

uint64_t sub_1441484f0(struct class_1465abf80 *a1, struct s_144148e60_1 *a2, void *a3, struct class_1465ad980 *a4)
{
    uint64_t v1;
    uint8_t local_1428[32];
    uint8_t local_1408[960];
    uint8_t local_1048[4120];

    __chkstk();
    v1 = a1->vt->vf22(a1);
    if ((uint8_t)v1 != 0) {
        ((struct class_1465ad8e0 *)((struct class_1465ad8e0 *)local_1048))->ctor(((struct class_1465ad8c0 *)(*(uint64_u *)(a1->f0x4b0_64 + 8))));
        a4->f0x8_64 = (uint64_t)local_1048;
        sub_144148e60(((struct class_1465ad8c0 *)(local_1048)), a2, ((struct s_140e6e5a0_32 *)(a4)));
        a4->f0x24_8 = a4->f0x24_8 | 1;
        a4->f0x18_32 = a4->f0x18_32 + 1;
        sub_140e6ece0(((struct s_140e6e5a0_32 *)(a4)));
        *(uint128_t *)local_1408 = 0;
        *(uint64_u *)&local_1408[16] = 0x3f00000000000000;
        *(uint64_u *)&local_1408[24] = 0;
        *(uint64_u *)&local_1408[32] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[40] = 0x3f800000;
        *(uint128_u *)&local_1408[44] = 0;
        *(uint64_u *)&local_1408[60] = 0;
        *(uint64_u *)&local_1408[68] = 0x3f000000;
        *(uint32_u *)&local_1408[76] = 0;
        *(uint64_u *)&local_1408[80] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[88] = 0x3f800000;
        *(uint128_u *)&local_1408[92] = 0;
        *(uint64_u *)&local_1408[108] = 0;
        *(uint64_u *)&local_1408[116] = 0x3f000000;
        *(uint32_u *)&local_1408[124] = 0;
        *(uint64_u *)&local_1408[128] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[136] = 0x3f800000;
        *(uint64_u *)&local_1408[156] = 0;
        *(uint128_u *)&local_1408[140] = 0;
        *(uint64_u *)&local_1408[164] = 0x3f000000;
        *(uint32_u *)&local_1408[172] = 0;
        *(uint64_u *)&local_1408[176] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[184] = 0x3f800000;
        *(uint128_u *)&local_1408[188] = 0;
        *(uint64_u *)&local_1408[204] = 0;
        *(uint64_u *)&local_1408[212] = 0x3f000000;
        *(uint32_u *)&local_1408[220] = 0;
        *(uint64_u *)&local_1408[224] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[232] = 0x3f800000;
        *(uint128_u *)&local_1408[236] = 0;
        *(uint64_u *)&local_1408[252] = 0;
        *(uint64_u *)&local_1408[260] = 0x3f000000;
        *(uint32_u *)&local_1408[268] = 0;
        *(uint64_u *)&local_1408[272] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[280] = 0x3f800000;
        *(uint64_u *)&local_1408[300] = 0;
        *(uint128_u *)&local_1408[284] = 0;
        *(uint64_u *)&local_1408[308] = 0x3f000000;
        *(uint32_u *)&local_1408[316] = 0;
        *(uint64_u *)&local_1408[320] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[328] = 0x3f800000;
        *(uint64_u *)&local_1408[348] = 0;
        *(uint128_u *)&local_1408[332] = 0;
        *(uint64_u *)&local_1408[356] = 0x3f000000;
        *(uint32_u *)&local_1408[364] = 0;
        *(uint64_u *)&local_1408[368] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[376] = 0x3f800000;
        *(uint64_u *)&local_1408[396] = 0;
        *(uint128_u *)&local_1408[380] = 0;
        *(uint64_u *)&local_1408[404] = 0x3f000000;
        *(uint32_u *)&local_1408[412] = 0;
        *(uint64_u *)&local_1408[416] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[424] = 0x3f800000;
        *(uint64_u *)&local_1408[444] = 0;
        *(uint128_u *)&local_1408[428] = 0;
        *(uint64_u *)&local_1408[452] = 0x3f000000;
        *(uint32_u *)&local_1408[460] = 0;
        *(uint64_u *)&local_1408[464] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[472] = 0x3f800000;
        *(uint64_u *)&local_1408[492] = 0;
        *(uint128_u *)&local_1408[476] = 0;
        *(uint64_u *)&local_1408[500] = 0x3f000000;
        *(uint32_u *)&local_1408[508] = 0;
        *(uint64_u *)&local_1408[512] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[520] = 0x3f800000;
        *(uint64_u *)&local_1408[540] = 0;
        *(uint128_u *)&local_1408[524] = 0;
        *(uint64_u *)&local_1408[548] = 0x3f000000;
        *(uint32_u *)&local_1408[556] = 0;
        *(uint64_u *)&local_1408[560] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[568] = 0x3f800000;
        *(uint128_u *)&local_1408[572] = 0;
        *(uint64_u *)&local_1408[588] = 0;
        *(uint64_u *)&local_1408[596] = 0x3f000000;
        *(uint32_u *)&local_1408[604] = 0;
        *(uint64_u *)&local_1408[608] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[616] = 0x3f800000;
        *(uint64_u *)&local_1408[636] = 0;
        *(uint128_u *)&local_1408[620] = 0;
        *(uint64_u *)&local_1408[644] = 0x3f000000;
        *(uint32_u *)&local_1408[652] = 0;
        *(uint64_u *)&local_1408[656] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[664] = 0x3f800000;
        *(uint64_u *)&local_1408[684] = 0;
        *(uint128_u *)&local_1408[668] = 0;
        *(uint64_u *)&local_1408[692] = 0x3f000000;
        *(uint32_u *)&local_1408[700] = 0;
        *(uint64_u *)&local_1408[704] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[712] = 0x3f800000;
        *(uint64_u *)&local_1408[732] = 0;
        *(uint128_u *)&local_1408[716] = 0;
        *(uint64_u *)&local_1408[740] = 0x3f000000;
        *(uint32_u *)&local_1408[748] = 0;
        *(uint64_u *)&local_1408[752] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[760] = 0x3f800000;
        *(uint64_u *)&local_1408[780] = 0;
        *(uint128_u *)&local_1408[764] = 0;
        *(uint64_u *)&local_1408[788] = 0x3f000000;
        *(uint32_u *)&local_1408[796] = 0;
        *(uint64_u *)&local_1408[800] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[808] = 0x3f800000;
        *(uint64_u *)&local_1408[828] = 0;
        *(uint128_u *)&local_1408[812] = 0;
        *(uint64_u *)&local_1408[836] = 0x3f000000;
        *(uint32_u *)&local_1408[844] = 0;
        *(uint64_u *)&local_1408[848] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[856] = 0x3f800000;
        *(uint64_u *)&local_1408[876] = 0;
        *(uint128_u *)&local_1408[860] = 0;
        *(uint64_u *)&local_1408[884] = 0x3f000000;
        *(uint32_u *)&local_1408[892] = 0;
        *(uint64_u *)&local_1408[896] = 0x3f80000000000000;
        *(uint32_u *)&local_1408[904] = 0x3f800000;
        *(uint64_u *)&local_1408[924] = 0;
        *(uint128_u *)&local_1408[908] = 0;
        *(uint64_u *)&local_1408[932] = 0x3f000000;
        *(uint32_u *)&local_1408[940] = 0;
        *(uint64_u *)&local_1408[944] = 0x3f80000000000000;
        *(uint64_u *)&local_1408[952] = 0x3f800000;
        ((struct class_1465abf80 *)(a1))->sub_1441419b0(0.0, ((struct s_140e6e5a0_32 *)(a4)), local_1408);
        sub_140e6f7a0(((struct s_140e6e5a0_32 *)(a4)), a1, local_1408);
        *(uint128_t *)a3 = *(uint128_t *)(local_1428 + (int64_t)(int32_t)sub_1453c3690(((struct class_1465ad8c0 *)(a4->f0x8_64)), 18) * 48 + 32);
        ((struct class_1465ad8e0 *)((struct class_1465ad8e0 *)local_1048))->dtor();
        v1 = (uint32_t)v1;
    }
    return v1;
}

void class_1465ad9c0::dtor()
{
    this->vt = ((struct class_1465ad9c0_vtbl *)((void *)&g_1465ad9c0));
    this->f0x10a8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 4292)));
    this->f0x1070_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 4236)));
    this->f0x1038_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 4180)));
    this->f0x1000_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 4124)));
    this->f0xfc8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 4068)));
    this->f0xf90_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 4012)));
    this->vt = ((struct class_1465ad9c0_vtbl *)((void *)&g_1465ad980));
    this->f0xa98_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2740)));
    this->f0xa60_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2684)));
    this->f0xa28_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2628)));
    this->f0x9f0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2572)));
    this->f0x9b8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2516)));
    this->f0x980_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2460)));
    this->f0x948_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2404)));
    this->f0x910_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2348)));
    this->f0x8d8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2292)));
    this->f0x8a0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2236)));
    this->f0x868_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2180)));
    this->f0x830_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2124)));
    this->f0x7f8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2068)));
    this->f0x7c0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2012)));
    this->f0x788_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1956)));
    this->f0x750_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1900)));
    this->f0x718_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1844)));
    this->f0x6e0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1788)));
    this->f0x6a8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1732)));
    this->f0x670_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1676))); return;
}

struct class_1465ad980 *class_1465ad980::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ad980_vtbl *)((void *)&g_1465ad980));
    this->f0xa98_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2740)));
    this->f0xa60_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2684)));
    this->f0xa28_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2628)));
    this->f0x9f0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2572)));
    this->f0x9b8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2516)));
    this->f0x980_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2460)));
    this->f0x948_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2404)));
    this->f0x910_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2348)));
    this->f0x8d8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2292)));
    this->f0x8a0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2236)));
    this->f0x868_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2180)));
    this->f0x830_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2124)));
    this->f0x7f8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2068)));
    this->f0x7c0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2012)));
    this->f0x788_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1956)));
    this->f0x750_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1900)));
    this->f0x718_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1844)));
    this->f0x6e0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1788)));
    this->f0x6a8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1732)));
    this->f0x670_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1676)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t class_1465ad980::vf1(uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)sub_140e6e7f0(((struct class_1465ad8c0 *)(this->f0x8_64)), this->f0x24_8);
    v2 = this->f0xcc8_32;
    if (__builtin_expect(!!(((v1 == a2) & (v2 < 20)) != 0), 1)) {
        v3 = v2;
    } else {
        v4 = this->f0xccc_32;
        if (((v4 < 20) & (v1 + 1 == a2)) == 0) {
            return sub_14413bf40(this, a2);
        }
        v3 = v4;
    }
    return v3;
}

int32_t class_1465ad980::vf2(int32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = this->f0xcc8_32;
    if (((v1 != (uint32_t)a2) | (v1 > 19)) == 0) {
        return sub_140e6e7f0(((struct class_1465ad8c0 *)(this->f0x8_64)), this->f0x24_8);
    }
    v2 = this->f0xccc_32;
    if (__builtin_expect(!!(((v2 != (uint32_t)a2) | (v2 > 19)) != 0), 0)) {
        return sub_14413bfe0(this, (uint32_t)a2);
    }
    v3 = (uint32_t)sub_140e6e7f0(((struct class_1465ad8c0 *)(this->f0x8_64)), this->f0x24_8) + 1;
    return v3;
}

struct class_1465ad9c0 *class_1465ad9c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_1465ad8e0 *class_1465ad8e0::ctor(struct class_1465ad8c0 *a2)
{
    ((struct class_1465ad8c0 *)((struct class_1465ad8c0 *)this))->ctor();
    this->vt = ((struct class_1465ad8e0_vtbl *)((void *)&g_1465ad8e0));
    sub_144149bd0(this, a2);
    return this;
}

void sub_144148e60(struct s_144148e60_0 *a1, struct s_144148e60_1 *a2, struct s_144148e60_2 *a3)
{
    int32_t v1, v3, v4, v7, v8, v10, v12, v14;
    struct s_144148e60_34 *v2;
    uint64_t v5, v6, v15, v17, v18;
    struct s_144148e60_32 *v9;
    struct s_144148e60_33 *v11;
    void *v13;
    int32_t v16;

    v1 = a1->f0xf20_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 0)) {
            v5 = v1;
            v6 = 0;
        } else {
            v7 = v1 & 0xfffe0000;
            if (__builtin_expect(!!((v4 & 0x7fe0000) != v7), 0)) {
                v5 = v7;
                v6 = 0;
            } else {
                v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
                v5 = v7;
            }
        }
    } else {
        v5 = v1;
        v6 = 0;
    }
    if (v6 != (uint64_t)a2) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v9->f0x28_64;
            v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        a1->f0xf20_32 = v8;
    }
    v11 = (struct s_144148e60_33 *)a1->f0x8_64;
    if ((v11->f0x12e8_8 & 0x10) == 0) {
        v12 = 18;
    } else {
        v13 = (void *)v11->f0x1250_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 26))(v13, v5)   == 0) {
            v12 = 18;
        } else {
            v14 = a3->f0xcc8_32;
            v12 = v14 < 20 ? v14 : 18;
        }
    }
    sub_140b9a6d0(a1, 18, v12);
    sub_140e6ef40(a1, 18);
    v15 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
    if (v15 == 0) {
        return;
    }
    v16 = *(uint32_u *)(v15 + 2952);
    if (v16 < 1) {
        return;
    }
    v17 = 0;
    do {
        v18 = VCALL(a3, 1)(a3, *(uint32_u *)(v15 + (v17 << 2) + 2876));
        if ((uint8_t)sub_144149790(a3, (uint32_t)v18, 18) != 0) {
            sub_144145430(a1, 18, (uint32_t)v18);
        }
        v17 = v17 + 1;
    } while ((uint64_t)v16 != v17);
    return;
}

void class_1465ad8e0::dtor()
{
    this->vt = ((struct class_1465ad8e0_vtbl *)((void *)&g_1465ad8e0));
    sub_144149010(this);
    ((struct class_1465ad8c0 *)((struct class_1465ad8c0 *)this))->dtor(); return;
}

void sub_144149010(struct class_1465ad8e0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v5, v10;
    uint32_t v4, v7, v8, v9, v12, v13;
    struct s_144149010_32 *v6;
    struct s_144149010_33 *v11;

    v1 = ((char *)((void *)a1)) + 38;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) - 6;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        if (v5 == 0 && *(uint16_u *)v1 == 0) goto continue_b16;
        sub_141498100(((struct s_1404e87e0_0 *)(((char *)(v1)) - 22)));
        v9 = *(uint32_u *)v3;
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v12 = v9 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v10 = 0;
            } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = 0;
            } else {
                v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
            }
        }
        if (v10 == 0 && *(uint16_u *)v1 == 0) {
            sub_1441495b0(((struct class_1465ad8c0 *)(a1)), (uint8_t)v2);
        }
    continue_b16:
        v1 = ((char *)(v1)) + 192;
        v2 = v2 + 1;
    } while (v2 != 20);
    return;
}

void class_1465ad8c0::dtor()
{
    this->vt = ((struct class_1465ad8c0_vtbl *)((void *)&g_1465ad8c0));
    sub_141497fc0(this); return;
}

struct class_1465ad8c0 *class_1465ad8c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1465ad8c0::vf2(struct s_140001440_32 *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v7, v9, v10, v11, v13, v16;
    uint8_t v2, v15;
    struct s_144149140_36 *v3;
    struct s_144149140_32 *v4;
    struct s_144149140_33 *v5;
    uint64_t v6, v14;
    void *v8;
    struct s_141fb7d10_0 *v12;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x9c_32;
    v2 = a5;
    v3 = (struct s_144149140_36 *)sub_144e59120(v1);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v4 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499fd280));
    if (v4->f0xc_32 == v4->f0x10_32) {
        v3 = (struct s_144149140_36 *)sub_140393060(v1);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = (uint64_t)this + (int64_t)a3 * 192 + 32;
    v7 = *(uint32_u *)v6;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = (void *)v5->f0x28_64;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v9 << 2));
        if ((~v10 & v5->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            if (v9 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) goto L_b6;
        }
    } else {
        v8 = (void *)v5->f0x28_64;
    }
    v11 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)v6 = (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
L_b6:
    sub_144149300(this, (uint32_t)a3);
    v12 = (struct s_141fb7d10_0 *)sub_141155200(a2);
    sub_141fb7d10(v12, *(uint8_t *)(this->f0x8_64 + 4832));
    sub_144149370(((struct s_144149370_0 *)(this->f0x8_64)));
    v13 = a2->f0x9c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v14 = sub_1459bbb70(v13);
        v15 = (uint8_t)v14 ^ 1;
    } else {
        v15 = 1;
    }
    if ((*(uint8_t *)(sub_144e59150(v13) + 43) & 2) != 0 || v15 != 0) {
        v16 = v13;
    } else if ((uint8_t)sub_14506d5a0(v13) == 0) {
        v16 = v13;
    } else {
        local_39 = 1;
        local_34 = 0xffffffff;
        local_38 = 0xffffffff;
        sub_1441494f0(a2, &local_38, &local_34, &local_39);
        v16 = a2->f0x9c_32;
    }
    v3 = (struct s_144149140_36 *)sub_144dd7540(v16);
    if (v3 != NULL && (v3->f0x12_8 & 8) != 0) {
        return sub_144145430(this, (uint32_t)a3, (uint32_t)a3);
    }
    return (uint64_t)v3;
}

void sub_144149300(struct s_144149300_0 *a1, int32_t a2)
{
    int32_t v1, v2, v4;
    uint64_t v3;
    uint32_t v5;
    int64_t v6, v7;
    void *v8;

    v1 = a1->f0xfe4_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = v1;
    } else {
        v3 = 0;
        do {
            v4 = *(uint8_t *)(((char *)((void *)a1)) + v3 + 4048);
            if (v4 == a2) {
                return;
            }
            if (v4 <= a2) goto continue_14414931f;
            if (v1 <= (int32_t)v3) {
                v5 = v1;
                v6 = (int32_t)v3;
                goto L_b10;
            }
            v6 = (int32_t)v3;
            v7 = v1;
            do {
                v8 = ((char *)((void *)a1)) + v7;
                v7 = v7 - 1;
                *(uint8_t *)(((char *)(v8)) + 4048) = *(uint8_t *)(((char *)(v8)) + 4047);
            } while (v7 > v6);
            v5 = a1->f0xfe4_32;
            goto L_b10;
        continue_14414931f:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
        v2 = v1;
    }
    v5 = v1;
    v6 = v2;
L_b10:
    a1->f0xfe4_32 = v5 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v6 + 4048) = a2;
    return;
}

uint64_t sub_144149370(struct s_144149370_0 *a1)
{
    uint32_t v1, v4, v15, v20;
    uint64_t v2, v17;
    struct s_144149370_32 *v3;
    uint32_t v5, v7, v8, v9, v10, v11;
    struct s_144149370_33 *v6;
    void *v12;
    struct s_144149370_34 *v13;
    struct s_144149370_35 *v14, *v18;
    struct s_144149370_36 *v16;
    bool v19;

    v1 = a1->f0x1098_32;
    if (v1 == 0) {
        return (uint32_t)v1;
    }
    v2 = 64;
    v3 = (struct s_144149370_32 *)a1->f0x1048_64;
    v4 = a1->f0x1054_32;
    v5 = 0;
    v6 = (struct s_144149370_33 *)(uint64_t)(uint32_t)v1;
    do {
        v7 = *(uint32_u *)(((char *)((void *)a1)) + v2);
        if (v7 == 0x1ffff) goto continue_b16;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = ~v9 & v6->f0x30_32;
        if (v10 != 0) goto continue_b16;
        v11 = v9 & 0x7fe0000;
        if (v11 != (v7 & 0xfffe0000)) goto continue_b16;
        v12 = (void *)v6->f0x0_64;
        if (v12 == NULL) goto continue_b16;
        v13 = (struct s_144149370_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v12)) + v8 * v6->f0x8_32 + 156));
        v14 = (struct s_144149370_35 *)v13->f0x650_64;
        v15 = v14->f0x10_32;
        if (v15 < 0) {
            if (v3 == NULL) goto L_b13;
        } else {
            if (v3 == NULL) goto L_b13;
            v16 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v14)) + ((int64_t)v15 << 3) + 32)));
            if (v16 != NULL && ((v3->f0xd0_32 ^ v16->f0xd0_32) & 0x7ff) == 0) goto L_b13;
        }
        v17 = VCALL(v3, 4)(v3, v12, v11, v10);
        v18 = (struct s_144149370_35 *)v13->f0x650_64;
        VCALL(v18, 8)(v18, v17, 5);
        VCALL(&v13->f0x640_64, 5)(((char *)((void *)v13)) + 1600);
    L_b13:
        v19 = v4 > 0;
        if ((uint32_t)v4 != v19) {
            v4 = v4 - (uint32_t)v19;
            v6 = (struct s_144149370_33 *)(uint64_t)v19;
            goto continue_b16;
        }
        v20 = v5 + 1;
        if (__builtin_expect(!!(v20 >= v1), 1)) {
            v6 = (struct s_144149370_33 *)(uint64_t)v19;
            break;
        }
        v6 = (struct s_144149370_33 *)((uint64_t)(uint32_t)v20 << 4);
        *(uint128_u *)&a1->f0x1048_64 = *(uint128_u *)(((char *)((void *)a1)) + 4168 + (uint64_t)v6);
        v3 = (struct s_144149370_32 *)a1->f0x1048_64;
        v4 = a1->f0x1054_32;
        v5 = v20;
    continue_b16:
        v2 = v2 + 192;
    } while (v2 != 3712);
    return (uint64_t)v6;
}

void sub_1441494f0(struct s_1441494f0_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_146217320 *v1;
    uint64_t v2;

    v1 = (struct class_146217320 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146217320 *)(v1))->ctor(*(uint32_u *)a2, *(uint32_u *)a3, *(uint8_t *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_144149550(void *a1, struct s_144149550_1 *a2, uint32_t a3)
{
    struct s_144149550_32 *v1;

    if ((uint8_t)sub_144149650(a2) != 0) {
        v1 = (struct s_144149550_32 *)sub_14526f780(a2->f0x9c_32);
        if (v1 != NULL && v1->f0x1bcd_8 == 1) {
            sub_141b60820(((struct s_14081c390_0 *)(((char *)((void *)v1)) + 7024)), 0);
        }
    }
    sub_1441496c0(((char *)(a1)) + 32, a3, 0.0f); return;
}

void sub_1441495b0(struct s_1441495b0_0 *a1, uint8_t a2)
{
    int32_t v1, v4, v5;
    void *v2, *v3, *v7;
    int64_t v6, v8;

    v1 = a1->f0xfe4_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 4048;
    v3 = (void *)memchr(v2, a2, (int64_t)v1);
    if (v3 == NULL || (uint64_t)v3 == (uint64_t)v2 + v1) {
        return;
    }
    v4 = (uint64_t)v3 - (uint64_t)v2;
    if (__builtin_expect(!!(v4 == -1), 1)) {
        return;
    }
    v5 = v1 - 1;
    if (v5 > v4) {
        v6 = v4;
        for (;;) {
            v7 = ((char *)((void *)a1)) + v6;
            *(uint8_t *)(((char *)(v7)) + 4048) = *(uint8_t *)(((char *)(v7)) + 4049);
            v6 = v6 + 1;
            v8 = (int64_t)(int32_t)a1->f0xfe4_32 - 1;
            if (v6 >= v8) break;
        }
    } else {
        v8 = (uint32_t)v5;
    }
    a1->f0xfe4_32 = v8;
    return;
}

int32_t sub_144149630(struct s_144149630_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x12e8_32;
    a1->f0x1278_32 = 0xbf800000;
    v2 = (v1 & 0xffffff83) | 0x28;
    a1->f0x12e8_16 = v2;
    return v2;
}

int8_t sub_144149650(struct s_144149650_0 *a1)
{
    uint32_t v1, v5;
    struct s_144fb8950_0 *v2;
    struct s_144ef62d0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144fb8930(v2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ecebe0(v1) == 0) {
        return 0;
    }
    v3 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    v4 = sub_144ef62d0(v3, 0);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return 1;
    }
    v5 = a1->f0xe8_32 & 0x380000;
    return v5 == 0x180000;
}

void sub_1441496c0(void *a1, int32_t a2, float a3)
{
    *(float_u *)(((char *)(a1)) + (int64_t)a2 * 192 + 200) = a3;
    return;
}

struct class_1465ad8e0 *class_1465ad8e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int32_t sub_144149710(struct s_144149710_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v4;
    struct s_144149710_32 *v3;

    if (a2 != 18) {
        v1 = ((char *)((void *)a1)) + (int64_t)a2 * 192 + 16;
    } else {
        v2 = a1->f0xf20_32;
        if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
            v1 = ((char *)((void *)a1)) + 3472;
            return *(uint32_u *)(((char *)(v1)) + 24 + ((uint64_t)a3 << 2));
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
            return *(uint32_u *)(((char *)((void *)a1)) + 3880 + ((uint64_t)a3 << 2));
        }
        v1 = ((char *)((void *)a1)) + 3472;
    }
    return *(uint32_u *)(((char *)(v1)) + 24 + ((uint64_t)a3 << 2));
}

uint64_t sub_144149790(struct s_144149790_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144149790_32 *v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v7;
    struct s_144149790_34 *v6;

    v1 = (struct s_144149790_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(v1->f0x8_64 + 4688);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 26))(v2)   != 0 && (a3 != 18 || (a1->f0x24_8 & 8) == 0)) {
        v3 = sub_144149860(a1);
        if ((uint32_t)sub_144140350(a1) == a2 || (uint32_t)v3 == a2) {
            return 0;
        }
    }
    v4 = v1->f0xf20_32;
    if (v4 == 0x1ffff) {
        v5 = 18;
    } else {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 18;
        } else {
            v5 = 19 - (uint32_t)(v6->f0x0_64 == 0);
        }
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 > a2);
}

int32_t sub_144149860(struct s_144149860_0 *a1)
{
    struct s_144149860_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144149860_33 *v3;
    uint8_t v5;

    v1 = (struct s_144149860_32 *)a1->f0x8_64;
    v2 = v1->f0xf20_32;
    if (v2 == 0x1ffff) {
        return 0xffffffff;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(v3->f0x0_64 == 0 || (int8_t)a1->f0xd00_8 > -1), 0)) {
        return 0xffffffff;
    }
    v5 = (a1->f0x24_8 & 8) >> 3;
    if (sub_1406104c0(v1, 0, v5) == 0 && a1->f0xcc8_32 != 0) {
        return 0;
    }
    if (sub_1406104c0(v1, 1, v5) == 0 && a1->f0xcc8_32 != 1) {
        return 1;
    }
    if (sub_1406104c0(v1, 2, v5) == 0 && a1->f0xcc8_32 != 2) {
        return 2;
    }
    if (sub_1406104c0(v1, 3, v5) == 0 && a1->f0xcc8_32 != 3) {
        return 3;
    }
    if (sub_1406104c0(v1, 4, v5) == 0 && a1->f0xcc8_32 != 4) {
        return 4;
    }
    if (sub_1406104c0(v1, 5, v5) == 0 && a1->f0xcc8_32 != 5) {
        return 5;
    }
    if (sub_1406104c0(v1, 6, v5) == 0 && a1->f0xcc8_32 != 6) {
        return 6;
    }
    if (sub_1406104c0(v1, 7, v5) == 0 && a1->f0xcc8_32 != 7) {
        return 7;
    }
    if (sub_1406104c0(v1, 8, v5) == 0 && a1->f0xcc8_32 != 8) {
        return 8;
    }
    if (sub_1406104c0(v1, 9, v5) == 0 && a1->f0xcc8_32 != 9) {
        return 9;
    }
    if (sub_1406104c0(v1, 10, v5) == 0 && a1->f0xcc8_32 != 10) {
        return 10;
    }
    if (sub_1406104c0(v1, 11, v5) == 0 && a1->f0xcc8_32 != 11) {
        return 11;
    }
    if (sub_1406104c0(v1, 12, v5) == 0 && a1->f0xcc8_32 != 12) {
        return 12;
    }
    if (sub_1406104c0(v1, 13, v5) == 0 && a1->f0xcc8_32 != 13) {
        return 13;
    }
    if (sub_1406104c0(v1, 14, v5) == 0 && a1->f0xcc8_32 != 14) {
        return 14;
    }
    if (sub_1406104c0(v1, 15, v5) == 0 && a1->f0xcc8_32 != 15) {
        return 15;
    }
    if (sub_1406104c0(v1, 16, v5) == 0 && a1->f0xcc8_32 != 16) {
        return 16;
    }
    if (sub_1406104c0(v1, 17, v5) != 0 || a1->f0xcc8_32 == 17) {
        if (__builtin_expect(!!(sub_1406104c0(v1, 18, v5) != 0 || a1->f0xcc8_32 == 18), 0)) {
            v6 = 0xffffffff;
        } else {
            v6 = 18;
        }
    } else {
        v6 = 17;
    }
    return v6;
}

void sub_144149bd0(struct class_1465ad8e0 *a1, struct s_144149bd0_1 *a2)
{
    uint64_t v1, v4, v9, v13, v16, v18, v27, v32, v33, v35, v36, v39, v42, v51, v57, v58, v60, v61;
    void *v2, *v3, *v5, *v6, *v7, *v8, *v10, *v21, *v22, *v52;
    uint32_t v11, v15, v17, v20, v23, v25, v26, v28, v30, v37, v41, v43, v46, v47, v49, v50, v53, v55;
    bool v12, v38;
    struct s_144149bd0_32 *v14;
    struct s_144149bd0_33 *v19;
    struct s_144149bd0_35 *v24;
    struct s_144149bd0_34 *v29;
    int32_t v31, v34, v56, v59;
    struct s_144149bd0_36 *v40;
    uint8_t v44;
    struct s_144149bd0_37 *v45;
    struct s_144149bd0_39 *v48;
    struct s_144149bd0_38 *v54;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x8_64;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = ((char *)((void *)a1)) + 16;
    local_48 = (uint64_t)v2;
    local_58 = (uint64_t)v3;
    local_60 = (uint64_t)a1;
    local_50 = (uint64_t)a2;
    a1->f0x8_64 = v1;
    v4 = 0;
    v5 = ((char *)((void *)a2)) + 120;
    v6 = ((char *)((void *)a1)) + 120;
    v7 = ((char *)((void *)a2)) + 40;
    v8 = ((char *)((void *)a1)) + 40;
    do {
        v9 = v4 * 192;
        v10 = ((char *)(v2)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 16);
        v12 = v11 == 0x1ffff;
        if (__builtin_expect(!!(v12), 0)) {
            if (*(uint16_u *)(((char *)(v10)) + 22) == 0) {
                sub_141498100(((struct s_1404e87e0_0 *)(((char *)(v3)) + v9)));
                goto continue_b28;
            }
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v15 = v11 & 0x1ffff;
            v16 = (uint64_t)v15 << 2;
            v17 = *(uint32_u *)(v14->f0x28_64 + v16);
            if ((~v17 & v14->f0x30_32) != 0) {
                v18 = 0;
            } else if ((v17 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v18 = 0;
            } else {
                v18 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
            if (v18 == 0 && *(uint16_u *)(((char *)(v10)) + 22) == 0) {
                sub_141498100(((struct s_1404e87e0_0 *)(((char *)(v3)) + v9)));
                goto continue_b28;
            }
            if (v12) {
                v13 = 0;
            } else {
                v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v20 = *(uint32_u *)(v19->f0x28_64 + v16);
                if ((~v20 & v19->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v20 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v19->f0x8_32 + v19->f0x0_64;
                }
            }
        }
        v21 = ((char *)(v3)) + v9;
        v22 = ((char *)(v21)) + 16;
        v23 = *(uint32_u *)v22;
        if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
            v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) != 0) {
                v27 = 0;
            } else if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                v27 = 0;
            } else {
                v27 = v25 * v24->f0x8_32 + v24->f0x0_64;
            }
        } else {
            v27 = 0;
        }
        if (v27 != v13) {
            if (__builtin_expect(!!(v13 == 0), 0)) {
                v28 = 0x1ffff;
            } else {
                v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v30 = (uint32_t)((v13 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            }
            *(uint32_u *)v22 = v28;
        }
        sub_1404e87e0(((struct s_1404e87e0_0 *)(v21)), *(uint32_u *)(((char *)(v10)) + 188));
        if ((void *)a1 == a2) goto continue_b28;
        v31 = *(uint32_u *)(((char *)(v10)) + 180);
        *(uint32_u *)(((char *)(v21)) + 180) = v31;
        if (v31 != 0) {
            v32 = (int64_t)v31 << 2;
            v33 = 0;
            do {
                *(uint32_u *)(((char *)(v6)) + v33) = *(uint32_u *)(((char *)(v5)) + v33);
                v33 = v33 + 4;
            } while (v32 != v33);
        }
        v34 = *(uint32_u *)(((char *)(v10)) + 100);
        *(uint32_u *)(((char *)(v21)) + 100) = v34;
        if (v34 == 0) goto continue_b28;
        v35 = (int64_t)v34 << 2;
        v36 = 0;
        do {
            *(uint32_u *)(((char *)(v8)) + v36) = *(uint32_u *)(((char *)(v7)) + v36);
            v36 = v36 + 4;
        } while (v35 != v36);
    continue_b28:
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 192;
        v6 = ((char *)(v6)) + 192;
        v7 = ((char *)(v7)) + 192;
        v8 = ((char *)(v8)) + 192;
    } while (v4 != 20);
    v37 = a2->f0xf20_32;
    v38 = v37 == 0x1ffff;
    if (v38) {
        if (a2->f0xf26_16 == 0) {
            sub_141498100(((struct s_1404e87e0_0 *)(((char *)((void *)a1)) + 3856)));
            sub_14414a030(((struct s_140dbd540_33 *)(a1))); return;
        }
        v39 = 0;
    } else {
        v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v41 = v37 & 0x1ffff;
        v42 = (uint64_t)v41 << 2;
        v43 = *(uint32_u *)(v40->f0x28_64 + v42);
        if (__builtin_expect(!!((~v43 & v40->f0x30_32) != 0), 1)) {
            v44 = 0;
        } else if ((v43 & 0x7fe0000) != (v37 & 0xfffe0000)) {
            v44 = 0;
        } else {
            v44 = v40->f0x0_64 != 0;
        }
        if (v44 == 0 && a2->f0xf26_16 == 0) {
            sub_141498100(((struct s_1404e87e0_0 *)(((char *)((void *)a1)) + 3856)));
            sub_14414a030(((struct s_140dbd540_33 *)(a1))); return;
        }
        if (v38) {
            v39 = 0;
        } else {
            v45 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v46 = *(uint32_u *)(v45->f0x28_64 + v42);
            if ((~v46 & v45->f0x30_32) != 0) {
                v39 = 0;
            } else if ((v46 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                v39 = 0;
            } else {
                v39 = v41 * v45->f0x8_32 + v45->f0x0_64;
            }
        }
    }
    v47 = a1->f0xf20_32;
    if (__builtin_expect(!!(v47 != 0x1ffff), 0)) {
        v48 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v49 = v47 & 0x1ffff;
        v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
        if ((~v50 & v48->f0x30_32) != 0) {
            v51 = 0;
        } else if ((v50 & 0x7fe0000) != (v47 & 0xfffe0000)) {
            v51 = 0;
        } else {
            v51 = v49 * v48->f0x8_32 + v48->f0x0_64;
        }
    } else {
        v51 = 0;
    }
    v52 = ((char *)((void *)a1)) + 3856;
    if (v51 != v39) {
        if (__builtin_expect(!!(v39 == 0), 0)) {
            v53 = 0x1ffff;
        } else {
            v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v55 = (uint32_t)((v39 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
            v53 = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
        }
        a1->f0xf20_32 = v53;
    }
    sub_1404e87e0(((struct s_1404e87e0_0 *)(v52)), a2->f0xfcc_32);
    if ((void *)a1 == a2) {
        sub_14414a030(((struct s_140dbd540_33 *)(a1))); return;
    }
    v56 = a2->f0xfc4_32;
    a1->f0xfc4_32 = v56;
    if (v56 != 0) {
        v57 = (int64_t)v56 << 2;
        v58 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v58 + 3960) = *(uint32_u *)(((char *)((void *)a2)) + v58 + 3960);
            v58 = v58 + 4;
        } while (v57 != v58);
    }
    v59 = a2->f0xf74_32;
    a1->f0xf74_32 = v59;
    if (v59 == 0) {
        sub_14414a030(((struct s_140dbd540_33 *)(a1))); return;
    }
    v60 = (int64_t)v59 << 2;
    v61 = 0;
    do {
        *(uint32_u *)(((char *)((void *)a1)) + v61 + 3880) = *(uint32_u *)(((char *)((void *)a2)) + v61 + 3880);
        v61 = v61 + 4;
    } while (v60 != v61);
    sub_14414a030(((struct s_140dbd540_33 *)(a1))); return;
}

void sub_14414a030(struct s_14414a030_0 *a1)
{
    struct s_14414a030_33 *v1;
    struct s_14414a030_32 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v7;
    int32_t v8;

    a1->f0xfe4_32 = 0;
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((struct s_140037790_32 *)(((char *)((void *)a1)) + 32));
    v3 = 0;
    do {
        v4 = v2->f0x0_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v1->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v6 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (v5 != 0 || v2->f0x6_16 != 0) {
            v8 = a1->f0xfe4_32;
            a1->f0xfe4_32 = v8 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v8 + 4048) = v3;
        }
        v2 = ((struct s_140037790_32 *)(((char *)((void *)v2)) + 192));
        v3 = v3 + 1;
    } while (v3 != 20);
    return;
}

struct class_1465ad980 *class_1465ad980::ctor(struct s_14414a0d0_1 *a2)
{
    struct class_1465ad980 *self = this;
    void *v1, *v2, *v6;
    uint8_t v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    int32_t v7;
    v256_t v8, v24, v25;

    self->vt = ((struct class_1465ad980_vtbl *)((void *)&g_1466d3e60));
    v1 = ((char *)((void *)self)) + 1008;
    v2 = ((char *)((void *)self)) + 48;
    self->f0x8_64 = 0;
    self->f0x10_64 = a2->f0x10_64;
    self->f0x18_32 = a2->f0x18_32;
    self->f0x1c_8 = a2->f0x1c_8;
    self->f0x20_32 = a2->f0x20_32;
    v3 = (self->f0x24_8 & 0xfe) | (a2->f0x24_8 & 1);
    self->f0x24_8 = v3;
    v4 = (v3 & 0xfd) | (a2->f0x24_8 & 2);
    self->f0x24_8 = v4;
    v5 = (v4 & 0xfb) | (a2->f0x24_8 & 4);
    self->f0x24_8 = v5;
    self->f0x24_8 = (v5 & 0xf7) | (a2->f0x24_8 & 8);
    self->vt = ((struct class_1465ad980_vtbl *)((void *)&g_1465ad980));
    *(uint128_t *)v2 = 0;
    self->f0x40_32 = 0;
    self->f0x44_64 = 0x3f000000;
    self->f0x4c_32 = 0;
    self->f0x50_64 = 0x3f80000000000000;
    self->f0x58_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 92) = 0;
    self->f0x6c_64 = 0;
    self->f0x74_64 = 0x3f000000;
    self->f0x7c_32 = 0;
    self->f0x80_64 = 0x3f80000000000000;
    self->f0x88_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 140) = 0;
    self->f0x9c_64 = 0;
    self->f0xa4_64 = 0x3f000000;
    self->f0xac_32 = 0;
    self->f0xb0_64 = 0x3f80000000000000;
    self->f0xb8_32 = 0x3f800000;
    self->f0xcc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 188) = 0;
    self->f0xd4_64 = 0x3f000000;
    self->f0xdc_32 = 0;
    self->f0xe0_64 = 0x3f80000000000000;
    self->f0xe8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 236) = 0;
    self->f0xfc_64 = 0;
    self->f0x104_64 = 0x3f000000;
    self->f0x10c_32 = 0;
    self->f0x110_64 = 0x3f80000000000000;
    self->f0x118_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 284) = 0;
    self->f0x12c_64 = 0;
    self->f0x134_64 = 0x3f000000;
    self->f0x13c_32 = 0;
    self->f0x140_64 = 0x3f80000000000000;
    self->f0x148_32 = 0x3f800000;
    self->f0x15c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 332) = 0;
    self->f0x164_64 = 0x3f000000;
    self->f0x16c_32 = 0;
    self->f0x178_32 = 0x3f800000;
    self->f0x170_64 = 0x3f80000000000000;
    self->f0x18c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 380) = 0;
    self->f0x194_64 = 0x3f000000;
    self->f0x19c_32 = 0;
    self->f0x1a8_32 = 0x3f800000;
    self->f0x1a0_64 = 0x3f80000000000000;
    self->f0x1bc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 428) = 0;
    self->f0x1c4_64 = 0x3f000000;
    self->f0x1cc_32 = 0;
    self->f0x1d0_64 = 0x3f80000000000000;
    self->f0x1d8_32 = 0x3f800000;
    self->f0x1ec_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 476) = 0;
    self->f0x1f4_64 = 0x3f000000;
    self->f0x1fc_32 = 0;
    self->f0x200_64 = 0x3f80000000000000;
    self->f0x208_32 = 0x3f800000;
    self->f0x21c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 524) = 0;
    self->f0x224_64 = 0x3f000000;
    self->f0x22c_32 = 0;
    self->f0x230_64 = 0x3f80000000000000;
    self->f0x238_32 = 0x3f800000;
    self->f0x24c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 572) = 0;
    self->f0x254_64 = 0x3f000000;
    self->f0x25c_32 = 0;
    self->f0x260_64 = 0x3f80000000000000;
    self->f0x268_32 = 0x3f800000;
    self->f0x27c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 620) = 0;
    self->f0x284_64 = 0x3f000000;
    self->f0x28c_32 = 0;
    self->f0x290_64 = 0x3f80000000000000;
    self->f0x298_32 = 0x3f800000;
    self->f0x2ac_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 668) = 0;
    self->f0x2b4_64 = 0x3f000000;
    self->f0x2bc_32 = 0;
    self->f0x2c0_64 = 0x3f80000000000000;
    self->f0x2c8_32 = 0x3f800000;
    self->f0x2dc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 716) = 0;
    self->f0x2e4_64 = 0x3f000000;
    self->f0x2ec_32 = 0;
    self->f0x2f0_64 = 0x3f80000000000000;
    self->f0x2f8_32 = 0x3f800000;
    self->f0x30c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 764) = 0;
    self->f0x314_64 = 0x3f000000;
    self->f0x31c_32 = 0;
    self->f0x320_64 = 0x3f80000000000000;
    self->f0x328_32 = 0x3f800000;
    self->f0x33c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 812) = 0;
    self->f0x344_64 = 0x3f000000;
    self->f0x34c_32 = 0;
    self->f0x350_64 = 0x3f80000000000000;
    self->f0x358_32 = 0x3f800000;
    self->f0x36c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 860) = 0;
    self->f0x374_64 = 0x3f000000;
    self->f0x37c_32 = 0;
    self->f0x380_64 = 0x3f80000000000000;
    self->f0x388_32 = 0x3f800000;
    self->f0x39c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 908) = 0;
    self->f0x3a4_64 = 0x3f000000;
    self->f0x3ac_32 = 0;
    self->f0x3b0_64 = 0x3f80000000000000;
    self->f0x3b8_32 = 0x3f800000;
    self->f0x3cc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 956) = 0;
    self->f0x3d4_64 = 0x3f000000;
    self->f0x3dc_32 = 0;
    self->f0x3e0_64 = 0x3f80000000000000;
    self->f0x3e8_64 = 0x3f800000;
    sub_1410eaf80(((struct s_1402e1a80_40 *)(v1)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1024)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1040)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1056)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1072)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1088)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1104)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1120)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1136)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1152)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1168)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1184)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1200)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1216)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1232)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1248)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1264)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1280)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1296)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1312)));
    v6 = ((char *)((void *)self)) + 1328;
    sub_1410eaf80(((struct s_1402e1a80_40 *)(v6)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1344)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1360)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1376)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1392)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1408)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1424)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1440)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1456)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1472)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1488)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1504)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1520)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1536)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1552)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1568)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1584)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1600)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1616)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1632)));
    v7 = *(uint32_u *)&g_1499fd218;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x670_64))->ctor(v7);
    self->f0x670_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x6a8_64))->ctor(v7);
    self->f0x6a8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x6e0_64))->ctor(v7);
    self->f0x6e0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x718_64))->ctor(v7);
    self->f0x718_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x750_64))->ctor(v7);
    self->f0x750_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x788_64))->ctor(v7);
    self->f0x788_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x7c0_64))->ctor(v7);
    self->f0x7c0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x7f8_64))->ctor(v7);
    self->f0x7f8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x830_64))->ctor(v7);
    self->f0x830_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x868_64))->ctor(v7);
    self->f0x868_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x8a0_64))->ctor(v7);
    self->f0x8a0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x8d8_64))->ctor(v7);
    self->f0x8d8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x910_64))->ctor(v7);
    self->f0x910_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x948_64))->ctor(v7);
    self->f0x948_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x980_64))->ctor(v7);
    self->f0x980_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x9b8_64))->ctor(v7);
    self->f0x9b8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x9f0_64))->ctor(v7);
    self->f0x9f0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0xa28_64))->ctor(v7);
    self->f0xa28_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0xa60_64))->ctor(v7);
    self->f0xa60_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0xa98_64))->ctor(v7);
    self->f0xa98_64 = (uint64_t)&g_146661ce0;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 3232);
    *(v256_u *)(((char *)((void *)self)) + 3200) = *(v256_u *)(((char *)((void *)a2)) + 3200);
    *(v256_u *)(((char *)((void *)self)) + 3232) = v8;
    *(uint128_t *)(((char *)((void *)self)) + 3264) = *(uint128_t *)(((char *)((void *)a2)) + 3264);
    self->f0xcd0_32 = a2->f0xcd0_32;
    *(v256_u *)(((char *)((void *)self)) + 3284) = *(v256_u *)(((char *)((void *)a2)) + 3284);
    self->f0xcf4_64 = a2->f0xcf4_64;
    self->f0xcfc_32 = a2->f0xcfc_32;
    v9 = (self->f0xd00_8 & 0xfe) | (a2->f0xd00_8 & 1);
    self->f0xd00_8 = v9;
    v10 = (v9 & 0xfd) | (a2->f0xd00_8 & 2);
    self->f0xd00_8 = v10;
    v11 = (v10 & 0xfb) | (a2->f0xd00_8 & 4);
    self->f0xd00_8 = v11;
    v12 = (v11 & 0xf7) | (a2->f0xd00_8 & 8);
    self->f0xd00_8 = v12;
    v13 = (v12 & 0xef) | (a2->f0xd00_8 & 0x10);
    self->f0xd00_8 = v13;
    v14 = (v13 & 0xdf) | (a2->f0xd00_8 & 0x20);
    self->f0xd00_8 = v14;
    v15 = (v14 & 0xbf) | (a2->f0xd00_8 & 0x40);
    self->f0xd00_8 = v15;
    self->f0xd00_8 = (v15 & 0x7f) | (a2->f0xd00_8 & 0x80);
    v16 = (self->f0xd01_8 & 0xfe) | (a2->f0xd01_8 & 1);
    self->f0xd01_8 = v16;
    v17 = (v16 & 0xfd) | (a2->f0xd01_8 & 2);
    self->f0xd01_8 = v17;
    v18 = (v17 & 0xfb) | (a2->f0xd01_8 & 4);
    self->f0xd01_8 = v18;
    v19 = (v18 & 0xf7) | (a2->f0xd01_8 & 8);
    self->f0xd01_8 = v19;
    v20 = (v19 & 0xef) | (a2->f0xd01_8 & 0x10);
    self->f0xd01_8 = v20;
    v21 = (v20 & 0xdf) | (a2->f0xd01_8 & 0x20);
    self->f0xd01_8 = v21;
    v22 = (v21 & 0xbf) | (a2->f0xd01_8 & 0x40);
    self->f0xd01_8 = v22;
    self->f0xd01_8 = (v22 & 0x7f) | (a2->f0xd01_8 & 0x80);
    v23 = (self->f0xd02_8 & 0xfe) | (a2->f0xd02_8 & 1);
    self->f0xd02_8 = v23;
    self->f0xd02_8 = (v23 & 0xfd) | (a2->f0xd02_8 & 2);
    memcpy(v2, ((char *)((void *)a2)) + 48, 320);
    memcpy(v1, ((char *)((void *)a2)) + 1008, 320);
    memcpy(v6, ((char *)((void *)a2)) + 1328, 320);
    v24 = *(v256_u *)(((char *)((void *)a2)) + 3088);
    v25 = *(v256_u *)(((char *)((void *)a2)) + 3136);
    *(v256_u *)(((char *)((void *)self)) + 3120) = *(v256_u *)(((char *)((void *)a2)) + 3120);
    *(v256_u *)(((char *)((void *)self)) + 3088) = v24;
    *(v256_u *)(((char *)((void *)self)) + 3136) = v25;
    memcpy(((char *)((void *)self)) + 2768, ((char *)((void *)a2)) + 2768, 320);
    *(uint128_t *)(((char *)((void *)self)) + 3168) = *(uint128_t *)(((char *)((void *)a2)) + 3168);
    self->f0xc70_32 = a2->f0xc70_32;
    return self;
}

int8_t sub_14414ab00(struct s_14414ab00_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144142740(a1->f0xcfc_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t class_1465abf80::vf2(uint64_t a2)
{
    struct s_14414ab20_32 *v1;
    struct s_14413f8d0_0 *v2;
    uint32_t v3, v5, v6;
    struct s_14414ab20_33 *v4;
    void *v7, *v8;
    struct s_14414ab20_34 *v9;
    uint64_t v10;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->vf2(((void *)(a2)));
    v1 = (struct s_14414ab20_32 *)this->f0x3d0_64;
    v2 = (struct s_14413f8d0_0 *)this->f0x478_64;
    this->f0x4b0_64 = (uint64_t)v2;
    if (v1 == NULL) {
        sub_144148090(this);
        return 1;
    }
    v3 = v1->f0xe80_32;
    if (v3 == 0x1ffff) {
        sub_144148090(this);
        return 1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        sub_144148090(this);
        return 1;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        sub_144148090(this);
        return 1;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        sub_144148090(this);
        return 1;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = (struct s_14414ab20_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 == NULL || (v9->f0x11_8 & 8) == 0) {
        v10 = 0;
    } else {
        v10 = v9->f0x8e8_64;
    }
    local_38 = *(uint128_t *)((v10 != 0 ? v10 : (uint64_t)v8) + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)(((char *)((void *)this)) + 1216) = local_28;
    sub_14413f8d0(v2);
    sub_144148090(this);
    return 1;
}

struct class_1465ad980 *class_1465ad980::ctor_2(uint64_t x1, uint64_t x2)
{
    struct class_1465ad980 *self = this;
    int32_t v1;
    v256_t v2;

    self->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->f0x15_64 = 0;
    self->f0x24_8 = (self->f0x24_8 & 0xf0) + 1;
    self->vt = ((struct class_1465ad980_vtbl *)((void *)&g_1465ad980));
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_32 = 0;
    self->f0x44_64 = 0x3f000000;
    self->f0x4c_32 = 0;
    self->f0x50_64 = 0x3f80000000000000;
    self->f0x58_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 92) = 0;
    self->f0x6c_64 = 0;
    self->f0x74_64 = 0x3f000000;
    self->f0x7c_32 = 0;
    self->f0x80_64 = 0x3f80000000000000;
    self->f0x88_32 = 0x3f800000;
    self->f0x9c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 140) = 0;
    self->f0xa4_64 = 0x3f000000;
    self->f0xac_32 = 0;
    self->f0xb0_64 = 0x3f80000000000000;
    self->f0xb8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 188) = 0;
    self->f0xcc_64 = 0;
    self->f0xd4_64 = 0x3f000000;
    self->f0xdc_32 = 0;
    self->f0xe0_64 = 0x3f80000000000000;
    self->f0xe8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 236) = 0;
    self->f0xfc_64 = 0;
    self->f0x104_64 = 0x3f000000;
    self->f0x10c_32 = 0;
    self->f0x110_64 = 0x3f80000000000000;
    self->f0x118_32 = 0x3f800000;
    self->f0x12c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 284) = 0;
    self->f0x134_64 = 0x3f000000;
    self->f0x13c_32 = 0;
    self->f0x148_32 = 0x3f800000;
    self->f0x140_64 = 0x3f80000000000000;
    self->f0x15c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 332) = 0;
    self->f0x164_64 = 0x3f000000;
    self->f0x16c_32 = 0;
    self->f0x178_32 = 0x3f800000;
    self->f0x170_64 = 0x3f80000000000000;
    self->f0x18c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 380) = 0;
    self->f0x194_64 = 0x3f000000;
    self->f0x19c_32 = 0;
    self->f0x1a0_64 = 0x3f80000000000000;
    self->f0x1a8_32 = 0x3f800000;
    self->f0x1bc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 428) = 0;
    self->f0x1c4_64 = 0x3f000000;
    self->f0x1cc_32 = 0;
    self->f0x1d0_64 = 0x3f80000000000000;
    self->f0x1d8_32 = 0x3f800000;
    self->f0x1ec_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 476) = 0;
    self->f0x1f4_64 = 0x3f000000;
    self->f0x1fc_32 = 0;
    self->f0x200_64 = 0x3f80000000000000;
    self->f0x208_32 = 0x3f800000;
    self->f0x21c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 524) = 0;
    self->f0x224_64 = 0x3f000000;
    self->f0x22c_32 = 0;
    self->f0x230_64 = 0x3f80000000000000;
    self->f0x238_32 = 0x3f800000;
    self->f0x24c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 572) = 0;
    self->f0x254_64 = 0x3f000000;
    self->f0x25c_32 = 0;
    self->f0x260_64 = 0x3f80000000000000;
    self->f0x268_32 = 0x3f800000;
    self->f0x27c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 620) = 0;
    self->f0x284_64 = 0x3f000000;
    self->f0x28c_32 = 0;
    self->f0x290_64 = 0x3f80000000000000;
    self->f0x298_32 = 0x3f800000;
    self->f0x2ac_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 668) = 0;
    self->f0x2b4_64 = 0x3f000000;
    self->f0x2bc_32 = 0;
    self->f0x2c0_64 = 0x3f80000000000000;
    self->f0x2c8_32 = 0x3f800000;
    self->f0x2dc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 716) = 0;
    self->f0x2e4_64 = 0x3f000000;
    self->f0x2ec_32 = 0;
    self->f0x2f0_64 = 0x3f80000000000000;
    self->f0x2f8_32 = 0x3f800000;
    self->f0x30c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 764) = 0;
    self->f0x314_64 = 0x3f000000;
    self->f0x31c_32 = 0;
    self->f0x320_64 = 0x3f80000000000000;
    self->f0x328_32 = 0x3f800000;
    self->f0x33c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 812) = 0;
    self->f0x344_64 = 0x3f000000;
    self->f0x34c_32 = 0;
    self->f0x350_64 = 0x3f80000000000000;
    self->f0x358_32 = 0x3f800000;
    self->f0x36c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 860) = 0;
    self->f0x374_64 = 0x3f000000;
    self->f0x37c_32 = 0;
    self->f0x380_64 = 0x3f80000000000000;
    self->f0x388_32 = 0x3f800000;
    self->f0x39c_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 908) = 0;
    self->f0x3a4_64 = 0x3f000000;
    self->f0x3ac_32 = 0;
    self->f0x3b0_64 = 0x3f80000000000000;
    self->f0x3b8_32 = 0x3f800000;
    self->f0x3cc_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 956) = 0;
    self->f0x3d4_64 = 0x3f000000;
    self->f0x3dc_32 = 0;
    self->f0x3e0_64 = 0x3f80000000000000;
    self->f0x3e8_64 = 0x3f800000;
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1008)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1024)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1040)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1056)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1072)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1088)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1104)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1120)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1136)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1152)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1168)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1184)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1200)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1216)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1232)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1248)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1264)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1280)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1296)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1312)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1328)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1344)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1360)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1376)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1392)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1408)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1424)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1440)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1456)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1472)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1488)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1504)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1520)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1536)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1552)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1568)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1584)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1600)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1616)));
    sub_1410eaf80(((struct s_1402e1a80_40 *)(((char *)((void *)self)) + 1632)));
    v1 = *(uint32_u *)&g_1499fd218;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x670_64))->ctor(v1);
    self->f0x670_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x6a8_64))->ctor(v1);
    self->f0x6a8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x6e0_64))->ctor(v1);
    self->f0x6e0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x718_64))->ctor(v1);
    self->f0x718_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x750_64))->ctor(v1);
    self->f0x750_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x788_64))->ctor(v1);
    self->f0x788_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x7c0_64))->ctor(v1);
    self->f0x7c0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x7f8_64))->ctor(v1);
    self->f0x7f8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x830_64))->ctor(v1);
    self->f0x830_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x868_64))->ctor(v1);
    self->f0x868_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x8a0_64))->ctor(v1);
    self->f0x8a0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x8d8_64))->ctor(v1);
    self->f0x8d8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x910_64))->ctor(v1);
    self->f0x910_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x948_64))->ctor(v1);
    self->f0x948_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x980_64))->ctor(v1);
    self->f0x980_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x9b8_64))->ctor(v1);
    self->f0x9b8_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0x9f0_64))->ctor(v1);
    self->f0x9f0_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0xa28_64))->ctor(v1);
    self->f0xa28_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0xa60_64))->ctor(v1);
    self->f0xa60_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&self->f0xa98_64))->ctor(v1);
    self->f0xa98_64 = (uint64_t)&g_146661ce0;
    *(uint64_u *)(((char *)((void *)self)) + 3264) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 3272) = 0xffffffffffffffff;
    v2 = *(v256_t *)&g_1461670a0;
    self->f0xcd0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 3284) = v2;
    self->f0xcf4_64 = 0xbf800000;
    self->f0xcfc_32 = 1;
    self->f0xd00_16 = 0x808c;
    self->f0xd02_8 = (self->f0xd02_8 & 0xfc) | 2;
    *(v256_u *)(((char *)((void *)self)) + 3088) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)(((char *)((void *)self)) + 3120) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)(((char *)((void *)self)) + 3168) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3152) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3160) = 0x3f8000003f800000;
    self->f0xc70_32 = 0;
    return self;
}

struct class_1465ad980 *class_1465abf80__vf1(void)
{
    struct class_1465ad980 *v1;

    v1 = (struct class_1465ad980 *)sub_144f97130(3344);
    if (v1 != NULL) {
        ((struct class_1465ad980 *)(v1))->ctor_2();
    }
    return v1;
}

int8_t class_1465abf80::vf35(struct s_14414b420_1 *a2)
{
    if (a2 == NULL) {
        a2 = (struct s_14414b420_1 *)this->f0x4b0_64;
    }
    if (a2 == NULL) {
        return 0;
    }
    return (a2->f0xd01_8 & 0x20) >> 5;
}

void class_1465abf80::vf46(uint64_t a2, struct s_14414b440_2 *a3, void *a4)
{
    uint8_t local_3d8[960];

    if (__builtin_expect(!!(a3->f0x1c_8 != 1 || (a3->f0xd02_8 & 1) != 0), 1)) {
        sub_1441410d0(((struct s_1441410d0_0 *)(a3)), a4); return;
    }
    *(uint128_t *)local_3d8 = 0;
    *(uint64_u *)&local_3d8[16] = 0x3f00000000000000;
    *(uint64_u *)&local_3d8[24] = 0;
    *(uint64_u *)&local_3d8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[40] = 0x3f800000;
    *(uint128_u *)&local_3d8[44] = 0;
    *(uint64_u *)&local_3d8[68] = 0x3f000000;
    *(uint64_u *)&local_3d8[60] = 0;
    *(uint32_u *)&local_3d8[76] = 0;
    *(uint64_u *)&local_3d8[80] = 0x3f80000000000000;
    *(uint128_u *)&local_3d8[92] = 0;
    *(uint32_u *)&local_3d8[88] = 0x3f800000;
    *(uint64_u *)&local_3d8[108] = 0;
    *(uint64_u *)&local_3d8[116] = 0x3f000000;
    *(uint32_u *)&local_3d8[124] = 0;
    *(uint64_u *)&local_3d8[128] = 0x3f80000000000000;
    *(uint128_u *)&local_3d8[140] = 0;
    *(uint32_u *)&local_3d8[136] = 0x3f800000;
    *(uint64_u *)&local_3d8[156] = 0;
    *(uint64_u *)&local_3d8[164] = 0x3f000000;
    *(uint32_u *)&local_3d8[172] = 0;
    *(uint64_u *)&local_3d8[176] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[184] = 0x3f800000;
    *(uint128_u *)&local_3d8[188] = 0;
    *(uint64_u *)&local_3d8[204] = 0;
    *(uint64_u *)&local_3d8[212] = 0x3f000000;
    *(uint32_u *)&local_3d8[220] = 0;
    *(uint64_u *)&local_3d8[224] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[232] = 0x3f800000;
    *(uint128_u *)&local_3d8[236] = 0;
    *(uint64_u *)&local_3d8[252] = 0;
    *(uint64_u *)&local_3d8[260] = 0x3f000000;
    *(uint32_u *)&local_3d8[268] = 0;
    *(uint64_u *)&local_3d8[272] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[280] = 0x3f800000;
    *(uint64_u *)&local_3d8[300] = 0;
    *(uint128_u *)&local_3d8[284] = 0;
    *(uint64_u *)&local_3d8[308] = 0x3f000000;
    *(uint32_u *)&local_3d8[316] = 0;
    *(uint64_u *)&local_3d8[320] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[328] = 0x3f800000;
    *(uint64_u *)&local_3d8[348] = 0;
    *(uint128_u *)&local_3d8[332] = 0;
    *(uint64_u *)&local_3d8[356] = 0x3f000000;
    *(uint32_u *)&local_3d8[364] = 0;
    *(uint64_u *)&local_3d8[368] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[376] = 0x3f800000;
    *(uint64_u *)&local_3d8[396] = 0;
    *(uint128_u *)&local_3d8[380] = 0;
    *(uint64_u *)&local_3d8[404] = 0x3f000000;
    *(uint32_u *)&local_3d8[412] = 0;
    *(uint64_u *)&local_3d8[416] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[424] = 0x3f800000;
    *(uint64_u *)&local_3d8[444] = 0;
    *(uint128_u *)&local_3d8[428] = 0;
    *(uint64_u *)&local_3d8[452] = 0x3f000000;
    *(uint32_u *)&local_3d8[460] = 0;
    *(uint64_u *)&local_3d8[464] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[472] = 0x3f800000;
    *(uint64_u *)&local_3d8[492] = 0;
    *(uint128_u *)&local_3d8[476] = 0;
    *(uint64_u *)&local_3d8[500] = 0x3f000000;
    *(uint32_u *)&local_3d8[508] = 0;
    *(uint64_u *)&local_3d8[512] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[520] = 0x3f800000;
    *(uint64_u *)&local_3d8[540] = 0;
    *(uint128_u *)&local_3d8[524] = 0;
    *(uint64_u *)&local_3d8[548] = 0x3f000000;
    *(uint32_u *)&local_3d8[556] = 0;
    *(uint64_u *)&local_3d8[560] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[568] = 0x3f800000;
    *(uint128_u *)&local_3d8[572] = 0;
    *(uint64_u *)&local_3d8[588] = 0;
    *(uint64_u *)&local_3d8[596] = 0x3f000000;
    *(uint32_u *)&local_3d8[604] = 0;
    *(uint64_u *)&local_3d8[608] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[616] = 0x3f800000;
    *(uint64_u *)&local_3d8[636] = 0;
    *(uint128_u *)&local_3d8[620] = 0;
    *(uint64_u *)&local_3d8[644] = 0x3f000000;
    *(uint32_u *)&local_3d8[652] = 0;
    *(uint64_u *)&local_3d8[656] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[664] = 0x3f800000;
    *(uint64_u *)&local_3d8[684] = 0;
    *(uint128_u *)&local_3d8[668] = 0;
    *(uint64_u *)&local_3d8[692] = 0x3f000000;
    *(uint32_u *)&local_3d8[700] = 0;
    *(uint64_u *)&local_3d8[704] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[712] = 0x3f800000;
    *(uint64_u *)&local_3d8[732] = 0;
    *(uint128_u *)&local_3d8[716] = 0;
    *(uint64_u *)&local_3d8[740] = 0x3f000000;
    *(uint32_u *)&local_3d8[748] = 0;
    *(uint64_u *)&local_3d8[752] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[760] = 0x3f800000;
    *(uint64_u *)&local_3d8[780] = 0;
    *(uint128_u *)&local_3d8[764] = 0;
    *(uint64_u *)&local_3d8[788] = 0x3f000000;
    *(uint32_u *)&local_3d8[796] = 0;
    *(uint64_u *)&local_3d8[800] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[808] = 0x3f800000;
    *(uint64_u *)&local_3d8[828] = 0;
    *(uint128_u *)&local_3d8[812] = 0;
    *(uint64_u *)&local_3d8[836] = 0x3f000000;
    *(uint32_u *)&local_3d8[844] = 0;
    *(uint64_u *)&local_3d8[848] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[856] = 0x3f800000;
    *(uint64_u *)&local_3d8[876] = 0;
    *(uint128_u *)&local_3d8[860] = 0;
    *(uint64_u *)&local_3d8[884] = 0x3f000000;
    *(uint32_u *)&local_3d8[892] = 0;
    *(uint64_u *)&local_3d8[896] = 0x3f80000000000000;
    *(uint32_u *)&local_3d8[904] = 0x3f800000;
    *(uint64_u *)&local_3d8[924] = 0;
    *(uint128_u *)&local_3d8[908] = 0;
    *(uint64_u *)&local_3d8[932] = 0x3f000000;
    *(uint32_u *)&local_3d8[940] = 0;
    *(uint64_u *)&local_3d8[944] = 0x3f80000000000000;
    *(uint64_u *)&local_3d8[952] = 0x3f800000;
    this->vt->vf48__purecall(this, 0.0, 0x3f800000, 3.0517578125e-5, local_3d8);
    sub_14414b7f0(((struct s_140e6e5a0_32 *)(a3)), local_3d8, a4);
    return;
}

int32_t class_1465abf80__vf47(uint64_t a1, uint64_t a2, struct s_14414b7f0_0 *a3, void *a4, uint64_t a5)
{
    return sub_14414b7f0(a3, a4, ((void *)(a5)));
}

int32_t sub_14414b7f0(struct s_14414b7f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v5, *v6, *v9, *v10;
    uint64_t v3, v4, v7, v8;
    uint8_t local_2b8[640];

    v1 = ((char *)(a3)) + 32;
    v2 = ((char *)(a2)) + 32;
    if (a2 == a3) {
        v3 = 0;
        v4 = 0;
        do {
            if (sub_1406104c0(((struct class_1465ad8c0 *)(a1->f0x8_64)), (uint32_t)v3, (a1->f0x24_8 & 8) >> 3) != 0) {
                v5 = ((char *)(v2)) + v4;
                v6 = ((char *)(v1)) + v4;
                *(uint128_t *)(((char *)(v6)) - 32) = *(uint128_t *)(((char *)(v5)) - 32);
                *(uint128_t *)v6 = *(uint128_t *)v5;
            }
            v3 = v3 + 1;
            v4 = v4 + 48;
        } while (v3 != 19);
    } else {
        v7 = 0;
        v8 = 0;
        do {
            if (sub_1406104c0(((struct class_1465ad8c0 *)(a1->f0x8_64)), (uint32_t)v7, (a1->f0x24_8 & 8) >> 3) != 0) {
                v9 = ((char *)(v2)) + v8;
                v10 = ((char *)(v1)) + v8;
                *(uint128_t *)(((char *)(v10)) - 32) = *(uint128_t *)(((char *)(v9)) - 32);
                *(uint64_u *)(((char *)(v10)) - 16) = *(uint64_u *)(((char *)(v9)) - 16);
                *(uint64_u *)(((char *)(v10)) - 8) = *(uint64_u *)(((char *)(v9)) - 8);
                *(uint128_t *)v10 = *(uint128_t *)v9;
            }
            v7 = v7 + 1;
            v8 = v8 + 48;
        } while (v7 != 19);
    }
    *(uint64_u *)local_2b8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[32] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[40] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[48] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[56] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[88] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[96] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[104] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[112] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[120] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[136] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[144] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[152] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[160] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[168] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[176] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[184] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[192] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[200] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[208] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[216] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[224] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[232] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[240] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[248] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[256] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[264] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[272] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[280] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[288] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[296] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[304] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[312] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[320] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[328] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[336] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[344] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[352] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[360] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[368] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[376] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[384] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[392] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[400] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[408] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[416] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[424] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[432] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[440] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[448] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[456] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[464] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[472] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[480] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[488] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[496] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[504] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[512] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[520] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[528] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[536] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[544] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[552] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[560] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[568] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[576] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[584] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[592] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[600] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[608] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[616] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2b8[624] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2b8[632] = 0xff7fffffff7fffff;
    sub_14414ba40(a1, local_2b8);
    sub_14414bd80(a1, a3, local_2b8);
    return sub_14414bf00(a1, a3, local_2b8);
}

void sub_14414ba40(struct s_14414ba40_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1406104c0_0 *v2;
    struct s_145478e80_0 *v3;
    uint32_t v5;
    struct s_14414ba40_32 *v6;
    void *v7, *v8, *v9;
    uint128_t v10, v11, v13, v14, v15, v16, v17, v18;
    struct s_144e40a00_0 *v12;
    uint128_t local_c8;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 24) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 56) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 72) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 80) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 88) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 104) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 112) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 120) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 144) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 152) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 184) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 192) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 200) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 208) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 216) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 224) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 232) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 240) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 248) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 256) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 264) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 272) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 280) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 296) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 304) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 312) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 320) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 328) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 336) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 344) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 352) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 368) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 376) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 384) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 392) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 400) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 408) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 416) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 424) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 432) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 440) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 448) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 456) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 464) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 472) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 480) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 488) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 496) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 504) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 512) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 520) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 536) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 544) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 552) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 560) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 568) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 576) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 584) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 592) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 600) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 608) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 616) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 624) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a2)) + 632) = 0xff7fffffff7fffff;
    v1 = 0;
    do {
        v2 = (struct s_1406104c0_0 *)a1->f0x8_64;
        v3 = (struct s_145478e80_0 *)sub_1406104c0(v2, v1, (a1->f0x24_8 & 8) >> 3);
        if (v3 == NULL) goto continue_b9;
        if (v1 == 19) {
            v4 = 19;
        } else {
            v5 = (uint32_t)sub_1453c3690(v2, v1);
            if (v5 < 0) goto continue_b9;
            v4 = v5;
        }
        v6 = (struct s_14414ba40_32 *)sub_145478e80(v3, 0, 0);
        v7 = (void *)v6->f0x20_64;
        if (v7 == NULL) goto continue_b9;
        v8 = ((char *)(a2)) + ((uint64_t)v4 << 5);
        *(uint128_t *)v8 = *(uint128_t *)(((char *)(v7)) + 48);
        v9 = ((char *)(v8)) + 16;
        *(uint128_t *)v9 = *(uint128_t *)(((char *)(v7)) + 64);
        v10 = *(uint128_t *)v9;
        v11 = *(uint128_t *)v8;
        v12 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            sub_144e40a00(v12, &local_c8);
            v13 = local_c8;
        }
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v16));
        *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v10, v_fadd32x4(v10, 0x3e800000), 4, 5, 2, 3), v_fadd32x4(v10, v18), 0, 5, 2, 3);
        *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v11, v_fadd32x4(v11, 0xbe800000), 4, 5, 2, 3), v_fsub32x4(v11, v18), 0, 5, 2, 3);
    continue_b9:
        v1 = v1 + 1;
    } while (v1 != 20);
    return;
}

void sub_14414bd80(struct s_14414bd80_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    float v3, v10, v11;
    uint128_t v4, v6, v7, v8, v9;
    uint8_t v5;

    v1 = 0;
    v2 = ((char *)(a3)) + 16;
    do {
        if (sub_1406104c0(((struct class_1465ad8c0 *)(a1->f0x8_64)), (uint32_t)v1, (a1->f0x24_8 & 8) >> 3) == 0) goto continue_b10;
        v3 = *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 3088);
        v4 = *(uint128_t *)a2;
        v5 = a1->f0xd00_8;
        if ((((v5 >> 5) | ~v5) & 1) == 0) {
            if (f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4)) > 1.1920929e-7f) {
                v6 = *(uint128_t *)(((char *)(v2)) - 16);
                v7 = *(uint128_t *)v2;
                v8 = a1->f0xcd4_64;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v7)) & 7) == 0), 0)) {
                    v9 = (uint128_t)as_u32(0.5f * (as_f32((uint32_t)v7) - as_f32((uint32_t)v6)));
                    v8 = v_fmax_x86_32x4(0, v_fsub32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
                }
                v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), v_shuffle32x4(v8, v8, 1, 1, 3, 3), v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
                if ((v5 & 8) == 0) {
                    v10 = v10 - a1->f0xce0_f32;
                }
                v11 = v10 / as_f32((uint32_t)v4);
                v3 = f32_min_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11))), v3);
            }
        }
        *(uint128_t *)a2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v3), 0, 32);
    continue_b10:
        v1 = v1 + 1;
        a2 = ((char *)(a2)) + 48;
        v2 = ((char *)(v2)) + 32;
    } while (v1 != 19);
    return;
}

int32_t sub_14414bf00(struct s_14414bf00_0 *a1, void *a2, void *a3)
{
    struct s_1406104c0_0 *v1;
    uint8_t v2;
    uint64_t v3, v7, v9, v10, v11, v14, v15;
    void *v4, *v12, *v13, *v16;
    int32_t v5, v8;
    uint32_t v6;
    uint128_t v17, v18, v19, v20, v21;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[36];
    uint8_t local_154[232];

    *(uint128_t *)(((char *)(a2)) + 912) = 0;
    *(uint64_u *)&local_178[24] = 0x3f80000000000000;
    *(uint32_u *)&local_178[32] = 19;
    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = (a1->f0x24_8 & 8) >> 3;
    v3 = 0;
    v4 = ((char *)(a2)) + 4;
    v5 = 1;
    do {
        if (__builtin_expect(!!(sub_1406104c0(v1, (uint32_t)v3, v2) != 0), 1)) {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 3088);
            v7 = (uint64_t)local_218 + (int64_t)v5 * 12;
            *(uint32_u *)(v7 + 184) = *(uint32_u *)v4 ^ 0x80000000;
            *(uint32_u *)(v7 + 188) = v6;
            *(uint32_u *)(v7 + 192) = v3;
            v5 = v5 + 1;
        }
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 48;
    } while (v3 != 19);
    *(uint32_u *)&local_154[228] = v5;
    qsort(local_154, (int64_t)(v5 - 1), 12, sub_14414c180);
    v8 = *(uint32_u *)&local_154[228];
    *(uint64_u *)&local_218[56] = v8;
    if (v8 < 2) {
        return (int64_t)v8;
    }
    v9 = 1;
    v10 = 12;
    do {
        v11 = *(int32_u *)(local_218 + v9 * 12 + 192);
        v12 = ((char *)(a3)) + (v11 << 5);
        v13 = ((char *)(v12)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) != 0) goto continue_b12;
        v14 = v11 * 48 + (uint64_t)a2;
        v15 = 0;
        do {
            v11 = *(int32_u *)(local_218 + v15 + 192);
            v16 = ((char *)(a3)) + (v11 << 5);
            v17 = *(uint128_t *)v16;
            v18 = *(uint128_t *)(((char *)(v16)) + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, v18)) & 7) != 0) goto continue_b11;
            v19 = *(uint128_t *)v14;
            v20 = *(uint128_t *)(((char *)(a2)) + v11 * 48);
            v21 = *(uint128_t *)v12;
            local_1d8 = 0;
            local_188 = *(uint128_t *)v13;
            *(uint128_t *)local_178 = v21;
            local_198 = v19;
            local_1a8 = v17;
            local_1b8 = v18;
            local_1c8 = v20;
            v11 = sub_14414c1c0(&local_1d8, local_178, &local_188, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1c8)));
            if ((uint8_t)v11 != 0) {
                *(uint128_t *)v14 = v_shuffle32x4(v19, v_fadd32x4(v19, local_1d8), 0, 5, 2, 3);
            }
        continue_b11:
            v15 = v15 + 12;
        } while (v10 != v15);
    continue_b12:
        v9 = v9 + 1;
        v10 = v10 + 12;
    } while (v9 != *(uint64_u *)&local_218[56]);
    return v11;
}

int32_t sub_14414c180(struct s_14414c180_0 *a1, struct s_14414c180_1 *a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x0_f32 - a2->f0x0_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v1 = a2->f0x4_f32 - a1->f0x4_f32;
    }
    return !(0.0f > v1) ? (uint32_t)(v1 > 0.0f) : 0xffffffff;
}

int8_t sub_14414c1c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v4)) & 7) == 0) {
        v7 = *(uint128_t *)v2;
        v6 = *(uint128_t *)v3;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v6)) & 7) == 0) {
            v9 = *(uint128_t *)v1;
            v8 = *(uint128_t *)a4;
            v10 = v_fadd32x4(v8, v4);
            v11 = v_fadd32x4(v9, v7);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, v5), v_fadd32x4(v9, v6)) & v_fcmp_ole32x4(v11, v10)) & 7) == 0) {
                v12 = v_fsub32x4(v11, v10);
                *(uint128_t *)a1 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
                return 1;
            }
        }
    }
    return 0;
}

struct class_1465abf80 *class_1465abf80::ctor()
{
    void *v1;
    uint8_t local_48[48];

    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)this))->ctor();
    this->vt = ((struct class_1465abf80_vtbl *)((void *)&g_1465abf80));
    this->f0x4b0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1216) = 0;
    sub_1446aa410(((struct s_1446aa410_0 *)(((char *)((void *)this)) + 1232)));
    this->f0x5b8_64 = 0;
    v1 = ((char *)((void *)this)) + 1408;
    this->f0x3c_32 = 8;
    this->f0x6c_32 = 8;
    this->f0x9c_32 = 8;
    this->f0xcc_32 = 8;
    this->f0xfc_32 = 8;
    this->f0x12c_32 = 8;
    this->f0x15c_32 = 8;
    this->f0x18c_32 = 8;
    this->f0x1bc_32 = 8;
    this->f0x1ec_32 = 8;
    this->f0x21c_32 = 8;
    this->f0x24c_32 = 8;
    this->f0x27c_32 = 8;
    this->f0x2ac_32 = 8;
    this->f0x2dc_32 = 8;
    this->f0x30c_32 = 8;
    this->f0x33c_32 = 8;
    this->f0x36c_32 = 8;
    this->f0x39c_32 = 8;
    this->f0x3cc_32 = 8;
    sub_145974210(((struct s_141bb1cf0_16 *)(local_48)), 0);
    sub_145974190(((struct s_141c86e50_0 *)(v1)), local_48);
    return this;
}

void class_1465ad020::vf50(uint128_t a2, struct s_140e6e5a0_32 *a3, void *a4)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)__noarg))->vf50(a2, a3, a4);
    sub_14414c3d0(a2, a3, a4); return;
}

uint64_t class_1465ad020__vf52(void)
{
    return (uint64_t)sub_14414c390;
}

int32_t sub_14414c390(void *a1, void *a2, uint64_t a3, struct s_14414c390_3 *a4)
{
    uint32_t v1, v3;
    int32_t v2;

    if ((a4->f0xd00_8 & 1) == 0) {
        if (a4->f0x11b0_32 != 1) {
            v1 = (uint32_t)a3 + 1;
            v2 = a3 + (v1 >> 31) + 1;
            v3 = v1 - ((uint32_t)v2 & 0xfffffffe);
            *(uint32_u *)a1 = v3;
            *(uint32_u *)a2 = v2 >> 1;
            return v3;
        }
    }
    return sub_14413e220(a1, a2, (uint32_t)a3);
}

void sub_14414c3d0(uint128_t a1, struct s_14414c3d0_1 *a2, void *a3)
{
    float v1, v2;
    bool v3;
    uint8_t v4;

    sub_14413e390(a2, *(uint32_u *)&g_1499fcaf8);
    sub_14414c4c0(__noarg, a2);
    v1 = a2->f0x1170_f32;
    sub_14414c8a0(((struct s_14413d6b0_32 *)(a2)), a3);
    v2 = a2->f0x1170_f32;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3 || (uint8_t)((a2->f0x24_8 & 4) == 0) == a2->f0x1c_8) {
        sub_14413e4f0(a2);
    }
    sub_14413e5b0(a2);
    sub_14413e640(a1, a2, ((fn_t)(sub_14414c390)));
    sub_14414c900(a2);
    v4 = (a2->f0x24_8 & 1) == 0 ? (uint32_t)(uint8_t)(*(uint8_t *)&g_1499fcb20 << 1) : 2;
    a2->f0x11b4_8 = (a2->f0x11b4_8 & 0xfd) | v4;
    *(uint8_t *)&g_1499fcb20 = 0;
    if (v4 == 0) {
        return;
    }
    sub_14413eae0(a2); return;
}

void sub_14414c4c0(uint64_t a1, struct s_14414c4c0_1 *a2)
{
    struct s_14414c4c0_32 *v1;
    uint64_t v2, v18, v19, v21, v22, v31;
    struct s_14414c4c0_34 *v3, *v5, *v6;
    struct s_14414c4c0_35 *v4;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9, v10, v13, v15, v17, v24, v26, v27, v28, v29, v30, v32, v34, v35;
    float v11, v12, v14, v16;
    uint32_t v20, v36;
    void *v23;
    struct s_140e70640_0 *v25;
    struct s_140e70640_0 *v33;
    uint32_t local_380;
    uint32_t local_37c;
    uint8_t local_378[32];
    uint8_t local_358[32];
    uint8_t local_334[12];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[48];
    uint128_t local_2a8;
    uint8_t local_298[512];

    v1 = (struct s_14414c4c0_32 *)a2->f0x8_64;
    *(ptr_u *)&local_378[24] = a2;
    v2 = *(uint64_u *)(v1->f0x8_64 + 4696);
    *(uint64_u *)&local_358[16] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14414c4c0_34 *)sub_144f3a220(v1->f0xe60_32);
    v4 = (struct s_14414c4c0_35 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL || (v4->f0x11_8 & 8) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14414c4c0_34 *)v4->f0x8e8_64;
    }
    v6 = v5 != NULL ? v5 : v3;
    local_2a8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_2a8, &local_328);
    local_37c = 0;
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
    if (v7 == NULL) {
        local_2e8 = 0;
        v8 = 0;
    } else {
        sub_144e40a00(v7, &local_2e8);
        v8 = local_2e8;
    }
    local_380 = 0;
    *(uint64_u *)&local_358[24] = 0;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    v14 = as_f32((uint32_t)v13) * 3.0f;
    v15 = insert128(v13, as_u32(v14), 0, 32);
    v16 = as_f32((uint32_t)v13) + as_f32((uint32_t)v13);
    v17 = insert128(v13, as_u32(v16), 0, 32);
    v18 = 0;
    v19 = 3984;
    v20 = 0xfffffffd;
    v21 = (uint64_t)local_334;
    v22 = (uint64_t)local_2d8;
    do {
        v23 = (void *)(*(uint64_u *)&local_378[24] + v19);
        VCALL(v23, 1)(v23, v18);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 5))(v23)   == 0) goto continue_b13;
        if ((*(uint8_t *)&local_358[24] & 1) == 0) {
            sub_144140600(local_298, 64, &local_37c, ((struct s_140e6e5a0_32 *)(*(uint64_u *)&local_378[24])));
            v24 = local_328;
            v25 = ((struct s_140e6f810_32 *)(*(ptr_u *)&local_358[16]));
            *(uint32_u *)local_334 = v13;
            *(uint128_t *)local_358 = v24;
            sub_140e70640(v25, local_378, ((uint64_t)(local_358)), v13, 0);
            v26 = *(uint128_t *)local_378;
            v27 = local_328;
            *(float_u *)&local_334[4] = v16;
            *(uint128_t *)local_2d8 = v26;
            *(uint128_t *)local_358 = v27;
            sub_140e70640(v25, local_378, ((uint64_t)(local_358)), v17, 0);
            v28 = *(uint128_t *)local_378;
            v29 = local_328;
            *(float_u *)&local_334[8] = v14;
            *(uint128_t *)&local_2d8[16] = v28;
            *(uint128_t *)local_358 = v29;
            sub_140e70640(v25, local_378, ((uint64_t)(local_358)), v15, 0);
            v30 = *(uint128_t *)local_378;
            local_380 = local_37c;
            *(uint128_t *)&local_2d8[32] = v30;
        }
        v31 = v18 / 3;
        v32 = *(uint32_u *)(v21 - ((v31 << 2) + (v31 << 3)));
        v33 = ((struct s_140e6f810_32 *)(*(ptr_u *)&local_358[16]));
        v34 = *(uint128_t *)(v22 - ((v31 << 4) + (v31 << 5)));
        local_2f8 = *(uint128_t *)(((uint32_t)(v20 < 3) << 4) + *(uint64_u *)&local_378[24] + 4400);
        sub_140e70640(v33, local_378, ((uint64_t)(&local_2f8)), v32, 0);
        v35 = *(uint128_t *)local_378;
        local_308 = v34;
        v36 = local_380;
        local_318 = v35;
        *(uint64_u *)&local_358[24] = (VCALL(v23, 7)(v23, &local_318, &local_308, local_298, v36, 0)   & 0xffffffffffffff00) | 1;
    continue_b13:
        v18 = v18 + 1;
        v19 = v19 + 56;
        v20 = v20 + 1;
        v21 = v21 + 4;
        v22 = v22 + 16;
    } while (v19 != 4320);
    return;
}

void sub_14414c8a0(struct s_14414c8a0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = a1->f0x11ac_32;
    local_c = v1;
    if (v1 == 1) {
        sub_14414ca10(&local_c, ((struct s_14413f500_0 *)(a1)), a2);
    } else if (v1 != 2) {
        sub_14414c990(&local_c, ((struct s_14413f500_0 *)(a1)));
    } else {
        sub_14414cbb0(&local_c, ((struct s_14413f500_0 *)(a1)));
    }
    a1->f0x11ac_32 = local_c;
    return;
}

int32_t sub_14414c900(struct s_14414c900_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = sub_14414c390(local_14, &local_18, 0, a1);
    if (local_18 != 0) {
        v2 = 0;
    } else {
        v3 = (uint128_t)as_u32(a1->f0x10e0_f32 * 0.5f * a1->f0x1170_f32);
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 4432) = v2;
    if ((a1->f0xd00_8 & 1) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 4448) = 0;
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&g_1499fcb0c;
    }
    a1->f0x1174_32 = v4;
    return v1;
}

void sub_14414c990(void *a1, struct s_14414c990_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    a2->f0xd00_8 = a2->f0xd00_8 | 4;
    v1 = sub_14413f500(a2);
    v2 = (uint32_t)sub_14413f570(a2);
    if (__builtin_expect(!!(v2 > 1 || (uint32_t)v1 < 2 || (a2->f0xd00_8 & 1) != 0), 0)) {
        if (((v2 ^ 3) | ((uint32_t)v1 ^ 3)) != 0) {
            return;
        }
        v3 = 2;
    } else {
        a2->f0x1170_32 = (uint128_t)a2->f0x1170_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v3 = 1;
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_14414ca10(void *a1, struct s_14414ca10_1 *a2, void *a3)
{
    uint8_t v1, v2, v3, v5;
    struct s_1406104c0_0 *v4;
    uint32_t v6, v18;
    uint128_t v7, v12, v13, v14, v15, v16;
    uint64_t v8, v9, v10, v11, v17;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0xd00_8;
    a2->f0xd00_8 = v1 | 4;
    if ((v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x24_8;
        local_a0 = (uint64_t)a1;
        v4 = (struct s_1406104c0_0 *)a2->f0x8_64;
        v5 = (v3 & 8) >> 3;
        v6 = 0;
        v7 = 0;
        do {
            v8 = sub_1406104c0(v4, v6, v5);
            if (v8 == 0) goto continue_b6;
            v9 = sub_1453c3690(v4, v6);
            if ((uint32_t)v9 == -1) {
                v8 = v9;
                goto continue_b6;
            }
            v10 = (int64_t)(int32_t)v9 * 48;
            v11 = (uint64_t)a3 + v10;
            if ((*(uint8_t *)(v11 + 44) & 8) != 0) {
                v8 = v10;
            } else {
                v12 = *(uint128_t *)v11;
                local_98 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_98, &local_88);
                v13 = v_fsub32x4(v12, local_88);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v7);
                v8 = v11;
            }
        continue_b6:
            v6 = v6 + 1;
        } while (v6 != 20);
        v16 = (uint128_t)as_u32((float)(int32_t)a2->f0x18_32 * 12.25f);
        v2 = (v_fcmp_uge32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        a1 = (void *)local_a0;
    }
    if ((v2 & 1) == 0) {
        v17 = sub_14413f500(a2);
        v18 = (uint32_t)sub_14413f570(a2);
        if (((v18 > 1) | ((uint32_t)v17 < 2)) != 0) {
            if (((v18 ^ 3) | ((uint32_t)v17 ^ 3)) == 0) {
                *(uint32_u *)a1 = 2;
            }
        } else {
            a2->f0x1170_32 = (uint128_t)a2->f0x1170_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        *(uint32_u *)a1 = 0;
    }
    return;
}

void sub_14414cbb0(void *a1, struct s_14414cbb0_1 *a2)
{
    uint64_t v1, v2;

    a2->f0xd00_8 = a2->f0xd00_8 & 0xfb;
    v1 = sub_14413f500(a2);
    v2 = sub_14413f570(a2);
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)v2 != 0) {
            return;
        }
        a2->f0x1170_32 = (uint128_t)a2->f0x1170_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint32_u *)a1 = 1;
    return;
}

uint64_t class_1465ac120::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 2.0f, 1.5f, 4.0f, a2, 0,   &v1);
    return v1;
}

struct s_1431c8040_0 *class_1465ac120::vf5(struct s_1431c8040_0 *a2, struct s_1400016d0_33 *a3)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    float v7, v9, v10;
    uint64_t v11;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    a2->f0x8_64 = 0x500000002;
    a2->f0x0_64 = 0x3f00000000000000;
    v1 = (uint32_t)sub_145264da0(((void *)(this->f0x3d0_64 + 32)), a3);
    if (v1 >= 0) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + (uint64_t)(uint32_t)v1 * 48 + 16);
        local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v3 = v_fsub32x4(v2, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(v7 * v7 * as_f32((uint32_t)v6), -0.5f, 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
        v9 = as_f32((uint32_t)v8) * 0.5f;
        v10 = as_f32((uint32_t)v8) / as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v9)), 0, 32)));
        *(float_u *)local_48 = v10;
        *(uint32_u *)&local_48[12] = 5;
        *(uint64_u *)&local_48[4] = 0x23f000000;
        v11 = sub_1454198e0(((struct s_140341340_1 *)(local_48)), a3);
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = v10;
        a2->f0xc_32 = v11;
        if ((!(8.0f > as_f32((uint32_t)v8)) | ((uint8_t)sub_145268800(a3) ^ 1)) == 0) {
            sub_1431c8040(a2, a3->f0x9c_32);
        }
    }
    return a2;
}

int32_t class_1465ac120::vf45()
{
    void *v1, *v41, *v42;
    uint64_t v2, v6, v34, v43, v52, v53;
    uint128_t v3, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v36, v37, v40, v46, v47, v48, v49, v50, v54, v55;
    bool v4;
    struct s_14414cdc0_32 *v5;
    struct s_14414cdc0_33 *v9;
    uint32_t v10, v35, v44, v45, v51, v57;
    int32_t v32, v38;
    struct s_14414cdc0_34 *v33;
    uint8_t v39;
    struct s_14414cdc0_35 *v56;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)this->f0x3d0_64;
    v2 = sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)(v1)) + 32)));
    v3 = this->f0x488_32;
    v4 = (int32_t)v2 < 5;
    v5 = (struct s_14414cdc0_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    local_f8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    v6 = ((uint64_t)(sub_144d9f7c0(v5->f0x9c_32)));
    if (v6 == 0) {
        v7 = atan2f(v5->f0x44_32, v5->f0x54_32);
        v8 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32));
    } else {
        v9 = (struct s_14414cdc0_33 *)sub_145033e90(((void *)(v6)));
        local_108 = *(uint128_t *)v9;
        v10 = v9->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v10, 1,   &v8);
    }
    if ((this->f0x4a0_8 & 1) == 0) {
        v11 = 0x3f80000000000000;
        v12 = 0x3f800000;
    } else {
        v13 = (uint32_t)v8;
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v17 & u128(0x100000001, 0x100000001);
        v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
        v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v11 = v_shuffle32x4(v_shuffle32x4(0, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v27, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v_shuffle32x4(0, v27, 4, 1, 2, 3), v26, 0, 4, 1, 5);
    }
    v28 = this->f0x488_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = local_118;
    v31 = v_fmuladd32x4(v29, v11, v30);
    if (!v4) {
        v31 = v_fmuladd32x4(v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v31);
    }
    *(uint128_t *)(((char *)((void *)this)) + 928) = v30;
    this->f0x3c0_32 = v8;
    v32 = 2 - (uint32_t)v4;
    this->f0x3c8_64 = 0x803f800000;
    local_12c = -(int32_t)v4;
    v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0x3f800000;
    v38 = 0;
    v39 = v2;
    v40 = 0xbf800000;
    do {
        v41 = ((char *)((void *)this)) + v34;
        v42 = ((char *)(v41)) + 60;
        *(uint8_t *)v42 = *(uint8_t *)v42 & 0x7f;
        v43 = (uint64_t)v1 + (v34 << 2) + 64;
        v44 = *(uint32_u *)v43;
        if (v44 == 0x1ffff) goto continue_b20;
        v45 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v44 & 0x1ffff) << 2));
        if ((~v45 & v33->f0x30_32) != 0) goto continue_b20;
        if ((v45 & 0x7fe0000) != (v44 & 0xfffe0000) || v33->f0x0_64 == 0) goto continue_b20;
        if (v35 == 0) {
            *(uint32_u *)v42 = 128;
            v46 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = (uint128_t)as_u32(as_f32((uint32_t)v40) * as_f32((uint32_t)v3));
            v48 = v_fmuladd32x4(v12, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v30);
            v39 = v38 > (int32_t)local_12c;
            v49 = v37;
            v3 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < as_f32((uint32_t)v40)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + this->f0x488_f32), 0, 32), v3);
            v40 = v46;
        } else {
            v49 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v50 = (uint128_t)as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v36));
            v48 = v_fmuladd32x4(v12, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v31);
            v39 = v38 <= v32;
            v36 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v37)), 0, 32), insert128(v36, as_u32(as_f32((uint32_t)v36) + this->f0x488_f32), 0, 32), v36);
        }
        *(uint128_t *)(((char *)(v41)) + 16) = v48;
        *(uint32_u *)(((char *)(v41)) + 56) = 0x3f800000;
        v51 = *(uint32_u *)v43 & 0x1ffff;
        v52 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v33->f0x0_64 + v33->f0x8_32 * v51 + 156))));
        if (v52 == 0) {
            v53 = v33->f0x0_64 + v51 * v33->f0x8_32;
            v54 = atan2f(*(uint32_u *)(v53 + 68), *(uint32_u *)(v53 + 84));
            v55 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v54)), v54, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v54)), 0, 32)), insert128(v54, as_u32(as_f32((uint32_t)v54) + -6.2831855f), 0, 32));
        } else {
            v56 = (struct s_14414cdc0_35 *)sub_145033e90(((void *)(v52)));
            local_128 = *(uint128_t *)v56;
            v57 = v56->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v57, 1,   &v55);
        }
        *(uint32_u *)(((char *)(v41)) + 48) = v55;
        v35 = v39;
        v37 = v49;
        v38 = v38 + 1;
    continue_b20:
        v34 = v34 + 48;
    } while (v34 != 912);
    return v35;
}

struct class_1465abf80 *sub_14414d2d0(struct class_1465abf80 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1465abf80_vtbl *)((void *)&g_1465abf80));
    ((struct class_1465abdf0 *)((struct class_1465abdf0 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}

struct class_1465ada00 *class_1465ad510__vf1(void)
{
    struct class_1465ada00 *v1;
    uint128_t v2, v3;
    v256_t v4, v5;

    v1 = (struct class_1465ada00 *)sub_144f97130(4112);
    if (v1 != NULL) {
        ((struct class_1465ad980 *)((struct class_1465ad980 *)v1))->ctor_2((uint64_t)(&v2), (uint64_t)(&v3));
        v4 = concat256_128(v2, v3);
        v5 = v_eq32x8(v4, v4);
        v1->vt = ((struct class_1465ada00_vtbl *)((void *)&g_1465ada00));
        v1->f0xe50_32 = 0;
        v1->f0xfa0_32 = 0;
        v1->f0x1000_64 = 0xffffffff3f800000;
        v1->f0xd01_8 = v1->f0xd01_8 & 0xef;
        *(v256_u *)(((char *)((void *)v1)) + 4048) = v5;
        *(v256_u *)(((char *)((void *)v1)) + 4016) = v5;
        *(v256_u *)(((char *)((void *)v1)) + 4064) = v5;
    }
    return v1;
}

int32_t class_1465ad510::vf2(uint64_t a2)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->vf2(a2);
    this->f0x5c0_64 = this->f0x478_64;
    return 0;
}

int32_t class_1465ad510::vf23(struct s_140001440_32 *a2, void *a3)
{
    struct s_14414d3c0_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v5, v7, v9;
    void *v4, *v8;
    v256_t v10, v11;
    uint32_t v12;
    uint8_t local_1048[1656];
    uint8_t local_9bc[36];
    uint8_t local_984[36];
    uint8_t local_94c[36];
    uint8_t local_914[36];
    uint8_t local_8dc[36];
    uint8_t local_8a4[36];
    uint8_t local_86c[36];
    uint8_t local_834[36];
    uint8_t local_7fc[36];
    uint8_t local_7c4[36];
    uint8_t local_78c[36];
    uint8_t local_754[36];
    uint8_t local_71c[36];
    uint8_t local_6e4[36];
    uint8_t local_6ac[36];
    uint8_t local_674[36];
    uint8_t local_63c[36];
    uint8_t local_604[36];
    uint8_t local_5cc[36];
    uint8_t local_594[604];
    uint8_t local_338[324];
    uint8_t local_1e8[424];

    __chkstk();
    v1 = (struct s_14414d3c0_32 *)this->f0x5c0_64;
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1465ad980 *)((struct class_1465ad980 *)local_1048))->ctor(((struct s_14414a0d0_1 *)(v1)));
    *(ptr_u *)local_1048 = (void *)&g_1465ada00;
    *(uint32_u *)&local_338[320] = 0;
    *(uint32_u *)&local_1e8[320] = 0;
    if ((void *)local_1048 != v1) {
        v2 = v1->f0xe50_32;
        *(uint32_u *)&local_338[320] = v2;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 4;
            v4 = ((char *)((void *)v1)) + 3344;
            v5 = 0;
            do {
                *(uint128_t *)(local_338 + v5) = *(uint128_t *)(((char *)(v4)) + v5);
                v5 = v5 + 16;
            } while (v3 != v5);
        }
        v6 = v1->f0xfa0_32;
        *(uint32_u *)&local_1e8[320] = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 4;
            v8 = ((char *)((void *)v1)) + 3680;
            v9 = 0;
            do {
                *(uint128_t *)(local_1e8 + v9) = *(uint128_t *)(((char *)(v8)) + v9);
                v9 = v9 + 16;
            } while (v7 != v9);
        }
    }
    *(uint32_u *)&local_1e8[416] = v1->f0x1000_32;
    *(uint32_u *)&local_1e8[420] = v1->f0x1004_32;
    v10 = *(v256_u *)(((char *)((void *)v1)) + 4016);
    v11 = *(v256_u *)(((char *)((void *)v1)) + 4064);
    *(v256_u *)&local_1e8[368] = *(v256_u *)(((char *)((void *)v1)) + 4048);
    *(v256_u *)&local_1e8[336] = v10;
    *(v256_u *)&local_1e8[384] = v11;
    v12 = (uint32_t)sub_1441484f0(((struct class_1465abf80 *)(this)), a2, a3, ((struct class_1465ad980 *)(local_1048)));
    *(ptr_u *)local_1048 = (void *)&g_1465ad980;
    *(ptr_u *)&local_5cc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_594)));
    *(ptr_u *)&local_604[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_5cc)));
    *(ptr_u *)&local_63c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_604)));
    *(ptr_u *)&local_674[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_63c)));
    *(ptr_u *)&local_6ac[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_674)));
    *(ptr_u *)&local_6e4[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_6ac)));
    *(ptr_u *)&local_71c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_6e4)));
    *(ptr_u *)&local_754[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_71c)));
    *(ptr_u *)&local_78c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_754)));
    *(ptr_u *)&local_7c4[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_78c)));
    *(ptr_u *)&local_7fc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_7c4)));
    *(ptr_u *)&local_834[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_7fc)));
    *(ptr_u *)&local_86c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_834)));
    *(ptr_u *)&local_8a4[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_86c)));
    *(ptr_u *)&local_8dc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_8a4)));
    *(ptr_u *)&local_914[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_8dc)));
    *(ptr_u *)&local_94c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_914)));
    *(ptr_u *)&local_984[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_94c)));
    *(ptr_u *)&local_9bc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_984)));
    *(ptr_u *)&local_1048[1648] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_9bc)));
    return v12;
}

uint64_t class_1465ad510::vf43(void *a2)
{
    uint128_t xmm12;
    uint128_t xmm11;
    struct s_14414d6d0_32 *v1, *v4, *v17;
    uint32_t v2, v5;
    void *v3, *v10, *v13, *v16, *v20;
    uint64_t v6, v9, v18, v19;
    float v7, v8;
    uint128_t v11, v12;
    uint8_t v14, v15;
    uint128_t local_100;
    uint8_t local_f0;
    uint8_t local_df;
    uint8_t local_de;
    uint8_t local_dd;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14414d6d0_32 *)this->f0x5c0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xe50_32;
    }
    local_dc = v2;
    v3 = *(ptr_u *)a2;
    local_100 = 0;
    local_f0 = 0;
    VTCALL(v3, 25)(a2, &local_dc, 5, 0, 20);
    v4 = (struct s_14414d6d0_32 *)this->f0x5c0_64;
    v5 = local_dc;
    if (v4 != NULL) {
        v4->f0xe50_32 = v5;
        v4->f0xfa0_32 = v5;
    }
    if (v5 == 0) {
        return (uint64_t)v4;
    }
    v6 = 0;
    v7 = as_f32((uint32_t)xmm11);
    v8 = as_f32((uint32_t)xmm12);
    v9 = 0;
    do {
        if (v4 != NULL) {
            v10 = ((char *)((void *)v4)) + v6;
            v11 = *(uint128_t *)(((char *)(v10)) + 3344);
            local_c8 = v11;
            v12 = *(uint128_t *)(((char *)(v10)) + 3680);
            local_d8 = v12;
            v7 = *(float_u *)(((char *)(v10)) + 3356);
            v8 = *(float_u *)(((char *)(v10)) + 3692);
            local_dd = f32_lessgreater(v7, -1.0f) | f32_unordered(v7, -1.0f);
            local_de = f32_lessgreater(v8, -1.0f) | f32_unordered(v8, -1.0f);
            local_df = !f32_lessgreater(v7, v8) & !f32_unordered(v7, v8) & ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v11), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v11))) & 7) == 0);
        }
        VCALL(a2, 15)(a2, &local_df, 0, 0);
        v13 = *(ptr_u *)a2;
        v14 = local_df;
        local_100 = 0;
        VTCALL(v13, 54)(a2, &local_c8, 50.0f, 14, 0x3c23d70a);
        VCALL(a2, 15)(a2, &local_dd, 0, 0);
        v15 = local_dd;
        if (v14 != 1) {
            if (v15 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 63))(a2)   == 0) {
                    v7 = -1.0f;
                }
            }
            v16 = *(ptr_u *)a2;
            local_100 = 0;
            VTCALL(v16, 54)(a2, &local_d8, 50.0f, 14, 0x3c23d70a);
            VCALL(a2, 15)(a2, &local_de, 0, 0);
            if (local_de == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 63))(a2)   == 0) {
                    v8 = -1.0f;
                }
            }
        } else {
            if (v15 == 0) {
                v7 = -1.0f;
            }
            local_d8 = local_c8;
            v8 = v7;
        }
        v17 = (struct s_14414d6d0_32 *)this->f0x5c0_64;
        if (v17 == NULL) {
            v4 = NULL;
        } else {
            v18 = (uint64_t)v17 + v6 + 3344;
            *(uint128_t *)v18 = v_shuffle32x4(local_c8, *(uint128_u *)v18, 0, 1, 2, 7);
            v19 = this->f0x5c0_64 + v6;
            *(float_u *)(v19 + 3356) = v7;
            v20 = (void *)(v19 + 3680);
            *(uint128_t *)v20 = v_shuffle32x4(local_d8, *(uint128_u *)v20, 0, 1, 2, 7);
            v4 = (struct s_14414d6d0_32 *)this->f0x5c0_64;
            *(float_u *)(((char *)((void *)v4)) + v6 + 3692) = v8;
        }
        v9 = v9 + 1;
        v6 = v6 + 16;
    } while (v9 < local_dc);
    return (uint64_t)v4;
}

void class_1465ad510::vf48(uint64_t a2, struct s_14414da10_2 *a3, void *a4)
{
    struct s_14414da10_32 *v1;
    struct s_14414da10_33 *v2, *v4;
    struct s_14414da10_34 *v3;
    struct s_14414da10_35 *v5;
    int32_t v6, v9;
    uint128_t v7, v14;
    struct s_144e2d5a0_0 *v8;
    int32_t v10, v13;
    uint64_t v11;
    void *v12;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct s_14414da10_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14414da10_33 *)sub_144f3a220(v1->f0xe60_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14414da10_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL || (v3->f0x11_8 & 8) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_14414da10_33 *)v3->f0x8e8_64;
    }
    v5 = (struct s_14414da10_35 *)sub_144d9f7c0(*(uint32_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)v2) + 156));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x1550_32;
    local_68 = *(uint128_t *)(((char *)((void *)v5)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v7);
    v8 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_78)), v8, v7);
    v9 = *(uint32_u *)&local_78[4];
    v10 = a3->f0xe50_32;
    v11 = 0;
    v12 = ((char *)(a4)) + 40;
    do {
        if (sub_1406104c0(v1, (uint32_t)v11, (a3->f0x24_8 & 8) >> 3) == 0) goto continue_b12;
        v13 = *(uint32_u *)(((char *)((void *)a3)) + (v11 << 2) + 4016);
        *(uint128_t *)local_78 = 0;
        if (v13 >= v10) {
            v14 = 0;
        } else {
            sub_14414dd00(((struct s_1417cbb00_134 *)(this->f0x5c0_64)), (uint32_t)v13, local_78, v9);
            v14 = *(uint128_t *)local_78;
        }
        *(uint128_t *)(((char *)(v12)) - 40) = v14;
        *(uint32_u *)(((char *)(v12)) - 8) = 0;
        *(uint32_u *)v12 = a3->f0x1000_32;
    continue_b12:
        v11 = v11 + 1;
        v12 = ((char *)(v12)) + 48;
    } while (v11 != 19);
    return;
}

uint64_t class_1465ad510::vf50(uint128_t a2, struct s_140e6e5a0_32 *a3, void *a4)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)__noarg))->vf50(a2, a3, a4);
    return sub_14414dba0(a3);
}

uint64_t sub_14414dba0(struct s_14414dba0_0 *a1)
{
    struct s_1406104c0_0 *v1;
    int32_t v2, v7, v9;
    uint64_t v3, v6, v8;
    void *v4, *v10;
    bool v5, v15;
    int64_t v11, v13;
    uint32_t v12, v14;
    uint8_t local_78[52];

    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = a1->f0xe50_32;
    v3 = sub_145264d00(v1);
    v4 = ((char *)((void *)a1)) + 4016;
    v5 = v2 > (int32_t)v3;
    a1->f0x24_8 = (a1->f0x24_8 & 0xf7) | (v5 << 3);
    *(uint128_t *)&local_78[32] = 0;
    *(uint32_u *)&local_78[48] = 0;
    *(v256_u *)(((char *)((void *)a1)) + 4060) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 4048) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)v4 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    if ((int32_t)a1->f0x18_32 < v2) {
        v6 = 0;
        do {
            if ((uint8_t)sub_14414dce0(v1, (uint32_t)v6) == 0) goto continue_b5;
            v7 = (uint32_t)sub_144149710(v1, (uint32_t)v6, 0);
            if (((v7 >= v2) | (v7 < 0)) == 0) {
                *(uint32_u *)(((char *)(v4)) + (v6 << 2)) = v7;
                *(uint8_t *)(local_78 + (uint32_t)v7 + 32) = 1;
            }
        continue_b5:
            v6 = v6 + 1;
        } while (v6 != 19);
    }
    if (v2 < 1) {
        return sub_140e6ece0(a1);
    }
    v8 = 0;
    v9 = 0;
    do {
        if (sub_1406104c0(v1, (uint32_t)v8, v5) != 0) {
            v10 = ((char *)(v4)) + (v8 << 2);
            if (*(int32_u *)v10 <= -1) {
                v11 = v9;
                v12 = v9 - 1;
                for (;;) {
                    v13 = v11 + 1;
                    v14 = v12 + 1;
                    v15 = v11 >= (int64_t)(uint64_t)(uint32_t)v2;
                    if (v15 || *(uint8_t *)(local_78 + v11 + 32) == 0) {
                        break;
                    } else {
                        v11 = v13;
                        v12 = v14;
                    }
                }
                if (v15) {
                    v9 = v14;
                } else {
                    *(uint32_u *)v10 = v14;
                    *(uint8_t *)(local_78 + v13 + 31) = 1;
                    v9 = v14;
                }
            }
        }
        if (v8 > 17) break;
        v8 = v8 + 1;
    } while (v9 < v2);
    return sub_140e6ece0(a1);
}

int8_t sub_14414dce0(struct s_140e6eef0_0 *a1, int32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_140e6eef0(a1, (uint32_t)a2) == 1;
    return v1;
}

void sub_14414dd00(struct s_14414dd00_0 *a1, int32_t a2, void *a3, float a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    if (a2 < 0 || (int32_t)a1->f0xe50_32 <= a2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 4);
    v2 = *(uint128_t *)(((char *)(v1)) + 3344);
    if (!(0.0f > a4)) {
        v3 = *(uint32_u *)(((char *)(v1)) + 3356);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v4, 0)) == 0) {
            v5 = *(uint32_u *)(((char *)(v1)) + 3692);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            if ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v6)) == 0) {
                v7 = (uint128_t)as_u32(a4);
                v8 = v_fsub32x4(v6, v4);
                v9 = rcpps(v8);
                v2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v_fmul32x4(v_fsub32x4(v4, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4), v6)), v_fsub32x4(*(uint128_t *)(((char *)(v1)) + 3680), v2)), v2);
            }
        }
    }
    *(uint128_t *)a3 = v2;
    return;
}

struct class_1465ada00 *class_1465ada00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ada00_vtbl *)((void *)&g_1465ad980));
    this->f0xa98_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2740)));
    this->f0xa60_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2684)));
    this->f0xa28_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2628)));
    this->f0x9f0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2572)));
    this->f0x9b8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2516)));
    this->f0x980_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2460)));
    this->f0x948_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2404)));
    this->f0x910_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2348)));
    this->f0x8d8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2292)));
    this->f0x8a0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2236)));
    this->f0x868_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2180)));
    this->f0x830_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2124)));
    this->f0x7f8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2068)));
    this->f0x7c0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2012)));
    this->f0x788_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1956)));
    this->f0x750_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1900)));
    this->f0x718_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1844)));
    this->f0x6e0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1788)));
    this->f0x6a8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1732)));
    this->f0x670_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1676)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t class_1465ada00::vf1(uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)sub_140e6e7f0(((struct class_1465ad8c0 *)(this->f0x8_64)), this->f0x24_8);
    v2 = this->f0xcc8_32;
    if (((v1 == a2) & (v2 < 20)) != 0) {
        return v2;
    }
    v3 = this->f0xccc_32;
    if (((v3 < 20) & (v1 + 1 == a2)) != 0) {
        return v3;
    }
    if (this->f0xfb0_32 == a2) {
        return 0;
    }
    if (this->f0xfb4_32 == a2) {
        return 1;
    }
    if (this->f0xfb8_32 == a2) {
        return 2;
    }
    if (this->f0xfbc_32 == a2) {
        return 3;
    }
    if (this->f0xfc0_32 == a2) {
        return 4;
    }
    if (this->f0xfc4_32 == a2) {
        return 5;
    }
    if (this->f0xfc8_32 == a2) {
        return 6;
    }
    if (this->f0xfcc_32 == a2) {
        return 7;
    }
    if (this->f0xfd0_32 == a2) {
        return 8;
    }
    if (this->f0xfd4_32 == a2) {
        return 9;
    }
    if (this->f0xfd8_32 == a2) {
        return 10;
    }
    if (this->f0xfdc_32 == a2) {
        return 11;
    }
    if (this->f0xfe0_32 == a2) {
        return 12;
    }
    if (this->f0xfe4_32 == a2) {
        return 13;
    }
    if (this->f0xfe8_32 == a2) {
        return 14;
    }
    if (this->f0xfec_32 == a2) {
        return 15;
    }
    if (this->f0xff0_32 == a2) {
        v4 = 16;
    } else if (this->f0xff4_32 == a2) {
        v4 = 17;
    } else if (this->f0xff8_32 == a2) {
        v4 = 18;
    } else {
        v4 = (uint32_t)-(int32_t)(this->f0xffc_32 != a2) | 0x13;
    }
    return v4;
}

int32_t class_1465ada00::vf2(int32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = this->f0xcc8_32;
    if (((v1 != (uint32_t)a2) | (v1 > 19)) == 0) {
        return sub_140e6e7f0(((struct class_1465ad8c0 *)(this->f0x8_64)), this->f0x24_8);
    }
    v2 = this->f0xccc_32;
    if (__builtin_expect(!!(((v2 != (uint32_t)a2) | (v2 > 19)) != 0), 0)) {
        v3 = *(uint32_u *)(((char *)((void *)this)) + ((int64_t)a2 << 2) + 4016);
    } else {
        v3 = (uint32_t)sub_140e6e7f0(((struct class_1465ad8c0 *)(this->f0x8_64)), this->f0x24_8) + 1;
    }
    return v3;
}

uint64_t class_1465ace60::vf17(uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(this, 2.0f, 1.0f, 5.0f, a2, 0,   &v1);
    return v1;
}

void *class_1465ace60::vf48(uint64_t a2, struct s_140001140_32 *a3, void *a4)
{
    uint128_t xmm2;
    void *v1, *v8;
    struct s_14414e1b0_32 *v2;
    uint64_t v3;
    int32_t v4;
    uint32_t v5, v6;
    uint128_t v7;

    v1 = (void *)a3->f0x8_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    v4 = 1;
    do {
        v5 = *(uint32_u *)(((char *)(v1)) + (v3 << 2) + 32);
        if (v5 == 0x1ffff) goto continue_14414e243;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v6 & v2->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v5 & 0xfffe0000) && v2->f0x0_64 != 0), 1)) {
            v7 = insert128(xmm2, as_u32((float)v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = ((char *)(a4)) + v3;
            *(uint128_t *)v8 = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), insert128(v7, as_u32(as_f32((uint32_t)v7) * this->f0x488_f32), 0, 32), -1, 4, -1, -1);
            *(uint32_u *)(((char *)(v8)) + 32) = 0;
            *(uint32_u *)(((char *)(v8)) + 40) = 0x3f800000;
        }
    continue_14414e243:
        v3 = v3 + 48;
        v4 = v4 + 1;
    } while (v3 != 912);
    return v1;
}

uint64_t class_1465accf0::vf45()
{
    struct class_1465accf0 *self = this;
    void *v1, *v13, *v18, *v21, *v24, *v25, *v33, *v41, *v45, *v48, *v55, *v64;
    struct s_14414e260_32 *v2;
    struct s_14414e260_33 *v3;
    uint128_t v4, v7, v9, v11, v12, v14, v15, v16, v22, v27, v28, v32, v49, v50, v51, v52, v53, v54, v56,
        v57, v58, v59, v60, v61, v62, v63;
    uint32_t v5, v29, v31, v42, v43, v44;
    struct s_14414e260_35 *v6;
    uint64_t v8, v19, v20, v39, v46;
    struct s_14414e260_34 *v10;
    float v17, v23, v35, v36, v37, v38, v47;
    v256_t v26;
    bool v30;
    struct s_14414e260_36 *v34;
    int32_t v40;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = (void *)self->f0x3d0_64;
    v2 = (struct s_14414e260_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v3 = (struct s_14414e260_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32));
    } else {
        if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
            v6 = (struct s_14414e260_35 *)sub_145033e90(v3);
            v7 = *(uint128_t *)v6;
            v8 = (uint64_t)local_d8;
            v9 = v6->f0x10_32;
        } else {
            v10 = (struct s_14414e260_34 *)sub_144ecfea0(v3);
            v7 = *(uint128_t *)v10;
            v8 = (uint64_t)local_e8;
            v9 = v10->f0x10_32;
        }
        *(uint128_t *)v8 = v7;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v8, v9, 1,   &v11);
        v5 = v11;
    }
    v12 = local_f8;
    v13 = ((char *)((void *)self)) + 1216;
    v14 = v_fsub32x4(v12, *(uint128_u *)v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (v17 > 100.0f || self->f0x4b0_8 == 1) {
        v18 = ((char *)((void *)self)) + 1712;
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = 0xffffffffffffffb0;
        do {
            v19 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint128_t *)(((char *)(v18)) + (v20 << 2) - 160) = local_f8;
            v21 = ((char *)(v18)) + v20;
            *(uint32_u *)(((char *)(v21)) - 80) = v5;
            *(uint32_u *)v21 = 0x40c00000;
            *(float_u *)(((char *)(v21)) + 80) = (float)(int32_t)((uint32_t)v19 & 0x7fff) * 6.103702e-6f;
            v20 = v20 + 4;
        } while (v20 != 0);
        v22 = local_f8;
        *(uint64_u *)&g_146df5b88 = v19;
        *(uint128_t *)v13 = v22;
        self->f0x4b0_8 = 0;
        v17 = 0.001f;
        v14 = 0;
    }
    v23 = self->f0x488_f32;
    v24 = ((char *)(v1)) + 32;
    if (v17 > v23 * v23) {
        v25 = ((char *)((void *)self)) + 1232;
        memmove(((char *)((void *)self)) + 1248, v25, 304);
        self->f0x65c_32 = self->f0x658_32;
        self->f0x6ac_32 = self->f0x6a8_32;
        self->f0x654_64 = self->f0x650_64;
        self->f0x6a4_64 = self->f0x6a0_64;
        v26 = *(v256_u *)&self->f0x610_32;
        *(v256_u *)(((char *)((void *)self)) + 1588) = *(v256_u *)(((char *)((void *)self)) + 1584);
        *(v256_u *)(((char *)((void *)self)) + 1668) = *(v256_u *)(((char *)((void *)self)) + 1664);
        *(v256_u *)(((char *)((void *)self)) + 1556) = v26;
        *(v256_u *)(((char *)((void *)self)) + 1636) = *(v256_u *)&self->f0x660_32;
        *(uint128_t *)v25 = local_f8;
        self->f0x660_32 = 0x3f800000;
        v27 = v_fsub32x4(v12, *(uint128_u *)v13);
        v28 = v_fmul32x4(v27, v27);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.05f)) {
            v29 = v5;
        } else {
            v29 = (uint32_t)as_u128(atan2f(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v27, v27, 1, 1, 3, 3)));
        }
        self->f0x610_32 = v29;
        *(uint128_t *)v13 = local_f8;
        sub_14414e7f0(((struct s_1406b56f0_42 *)(v24)));
        v17 = 0.001f;
        v14 = 0;
    }
    local_fc = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v24)));
    v30 = f32_unordered(v17, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v17, 0.0f) && !v30 && local_fc == self->f0x4b4_32), 0)) {
        v31 = local_fc;
        self->f0x4b4_32 = v31;
        return v31;
    }
    v32 = v_fmul32x4(v14, v14);
    *(uint128_t *)(((char *)((void *)self)) + 928) = v12;
    self->f0x3c0_32 = v5;
    self->f0x3c8_32 = 0x3f800000;
    v33 = ((char *)((void *)self)) + 1232;
    v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    v37 = self->f0x488_f32;
    v38 = f32_min_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32))), v37) / v37;
    v39 = 56;
    v40 = 1;
    v41 = ((char *)((void *)self)) + 1712;
    do {
        v42 = *(uint32_u *)(((char *)(v1)) + (v39 << 2) - 160);
        if (v42 == 0x1ffff) goto continue_b28;
        v43 = v42 & 0x1ffff;
        v44 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v43 << 2));
        if ((~v44 & v34->f0x30_32) != 0 || (v44 & 0x7fe0000) != (v42 & 0xfffe0000)) goto continue_b28;
        v45 = (void *)v34->f0x0_64;
        if (v45 == NULL) goto continue_b28;
        v46 = v40;
        v47 = *(float_u *)v41;
        v48 = ((char *)(v33)) + (v46 << 4);
        v49 = *(uint128_t *)v48;
        v50 = v_fsub32x4(*(uint128_t *)(((char *)(v48)) - 16), v49);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (!(!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))))) {
            v55 = ((char *)(v45)) + v43 * v34->f0x8_32;
            v53 = *(uint32_u *)(((char *)(v55)) + 68);
            v54 = *(uint32_u *)(((char *)(v55)) + 84);
        } else {
            v53 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = v_shuffle32x4(v50, v50, 1, 1, 3, 3);
        }
        v56 = atan2f(v53, v54);
        v57 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = *(uint32_u *)(((char *)(v41)) + 80);
        v63 = (uint128_t)as_u32(v47 + v38);
        v64 = ((char *)((void *)self)) + v39;
        *(uint128_t *)(((char *)(v64)) - 40) = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v50, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v57), v49));
        *(uint32_u *)(((char *)(v64)) - 8) = v56;
        *(uint32_u *)v64 = *(uint32_u *)(((char *)((void *)self)) + (v46 << 2) + 1632);
        v40 = v40 + 1;
    continue_b28:
        v39 = v39 + 48;
        v41 = ((char *)(v41)) + 4;
    } while (v39 != 968);
    v31 = local_fc;
    self->f0x4b4_32 = v31;
    return v31;
}

void sub_14414e7f0(struct s_14414e7f0_0 *a1)
{
    uint64_t v1, v6, v15, v16, v18, v25, v28, v34, v35, v36, v37, v43, v48, v49, v51, v55, v56, v58;
    uint128_t v2, v12, v13, v14;
    struct s_14414e7f0_32 *v3;
    void *v4, *v5, *v11, *v19, *v20, *v22, *v27, *v38, *v40, *v42, *v44, *v45, *v46, *v50, *v52, *v54,
        *v57, *v59;
    uint32_t v7, v8, v9, v10, v21, v23, v24, v30, v31, v32;
    struct s_14414e7f0_33 *v17;
    float v26, v29, v33;
    int32_t v39, v41, v47, v53, v60, v61;
    uint8_t local_208[64];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_158[24];
    uint8_t local_140[80];
    uint8_t local_f0[88];
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((uint64_t)(sub_144f3a220(a1->f0xe60_32)));
    if (v1 == 0) {
        return;
    }
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v2 = local_88;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_208[40] = a1;
    v5 = ((char *)((void *)a1)) + 32;
    v6 = 0;
    do {
        v7 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
            v8 = 0xbf800000;
            goto continue_b7;
        }
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v3->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0xbf800000;
            goto continue_b7;
        }
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) {
            v8 = 0xbf800000;
        } else {
            local_1c8 = *(uint128_t *)(((char *)(v11)) + v9 * v3->f0x8_32 + 112);
            sub_144dc3790(&local_1c8, &local_1b8);
            v12 = v_fsub32x4(local_1b8, v2);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        }
    continue_b7:
        *(uint32_u *)(local_208 + (v6 << 2) + 96) = v8;
        v5 = ((char *)(v5)) + 192;
        v6 = v6 + 1;
    } while (v6 != 19);
    v15 = *(uint64_u *)&local_208[40];
    *(uint64_u *)&local_208[48] = v15 + 120;
    *(uint64_u *)&local_208[56] = v15 + 224;
    v16 = 0;
    do {
        v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 + 1;
        v19 = (void *)(v16 * 192 + *(uint64_u *)&local_208[56]);
        for (;;) {
            v20 = ((char *)(v4)) + v16 * 192;
            v21 = *(uint32_u *)(((char *)(v20)) + 16);
            if (v21 == 0x1ffff) goto continue_b22;
            v22 = (void *)v17->f0x28_64;
            v23 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)(v21 & 0x1ffff) << 2));
            v24 = v17->f0x30_32;
            if ((~v23 & v24) != 0) goto continue_b22;
            if ((v23 & 0x7fe0000) != (v21 & 0xfffe0000) || v17->f0x0_64 == 0) goto continue_b22;
            v25 = (uint64_t)local_208 + (v16 << 2) + 96;
            v26 = *(float_u *)v25;
            v27 = v19;
            v28 = v18;
            v29 = v26;
            v30 = v16;
            do {
                v31 = *(uint32_u *)v27;
                if (v31 == 0x1ffff) goto continue_b20;
                v32 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)(v31 & 0x1ffff) << 2));
                if ((~v32 & v24) != 0 || (v32 & 0x7fe0000) != (v31 & 0xfffe0000)) goto continue_b20;
                v33 = *(float_u *)(local_208 + (v28 << 2) + 96);
                if (v29 > v33) {
                    v29 = v33;
                    v30 = v28;
                }
            continue_b20:
                v27 = ((char *)(v27)) + 192;
                v28 = v28 + 1;
            } while (v28 != 19);
            if (v16 != v30) break;
        continue_b22:
            if (__builtin_expect(!!(v16 == 17), 0)) {
                return;
            }
            v16 = v16 + 1;
            v18 = v18 + 1;
            v19 = ((char *)(v19)) + 192;
        }
        v34 = (int32_t)v30;
        *(uint128_t *)local_158 = 0;
        *(uint32_u *)&local_158[16] = v21;
        v35 = (uint64_t)local_208 + (v34 << 2) + 96;
        v36 = (v16 << 6) + (v16 << 7);
        *(uint32_u *)v25 = *(uint32_u *)v35;
        *(float_u *)v35 = v26;
        *(uint32_u *)&local_158[20] = *(uint32_u *)(((char *)(v20)) + 20);
        v37 = *(uint64_u *)&local_208[40];
        v38 = ((char *)(v20)) + 100;
        v39 = *(uint32_u *)v38;
        *(uint32_u *)&local_140[76] = v39;
        if (v39 != 0) {
            memcpy(local_140, ((void *)(v37 + v36 + 40)), (int64_t)v39 << 2);
        }
        v40 = ((char *)(v20)) + 180;
        v41 = *(uint32_u *)v40;
        *(uint32_u *)&local_f0[76] = v41;
        if (v41 != 0) {
            memcpy(local_f0, ((void *)(v36 + *(uint64_u *)&local_208[48])), (int64_t)v41 << 2);
        }
        v42 = ((char *)(v20)) + 184;
        v43 = *(uint64_u *)v42;
        v44 = ((char *)(v4)) + v34 * 192;
        *(uint64_u *)&local_f0[80] = v43;
        sub_140baa9f0(((struct s_1400ff690_0 *)(v20)), ((struct s_1401b6170_1 *)(v44)));
        v45 = ((char *)(v44)) + 24;
        v46 = ((char *)(v44)) + 100;
        v47 = *(uint32_u *)v46;
        *(uint32_u *)v38 = v47;
        if (v47 != 0) {
            v48 = (int64_t)v47 << 2;
            v49 = 0;
            v50 = ((char *)(v20)) + 24;
            do {
                v51 = v49 + 4;
                *(uint32_u *)v50 = *(uint32_u *)(((char *)(v45)) + v49);
                v49 = v51;
                v50 = ((char *)(v50)) + 4;
            } while (v48 != v49);
        }
        v52 = ((char *)(v44)) + 180;
        v53 = *(uint32_u *)v52;
        v54 = ((char *)(v44)) + 104;
        *(uint32_u *)v40 = v53;
        if (v53 != 0) {
            v55 = (int64_t)v53 << 2;
            v56 = 0;
            v57 = ((char *)(v20)) + 104;
            do {
                v58 = v56 + 4;
                *(uint32_u *)v57 = *(uint32_u *)(((char *)(v54)) + v56);
                v56 = v58;
                v57 = ((char *)(v57)) + 4;
            } while (v55 != v56);
        }
        v59 = ((char *)(v44)) + 184;
        *(uint64_u *)v42 = *(uint64_u *)v59;
        sub_140baa9f0(((struct s_1400ff690_0 *)(v44)), ((struct s_1401b6170_1 *)(local_158)));
        v60 = *(uint32_u *)&local_140[76];
        *(uint32_u *)v46 = v60;
        if (v60 != 0) {
            memcpy(v45, local_140, (int64_t)v60 << 2);
        }
        v61 = *(uint32_u *)&local_f0[76];
        *(uint32_u *)v52 = v61;
        if (v61 != 0) {
            memcpy(v54, local_f0, (int64_t)v61 << 2);
        }
        *(uint64_u *)v59 = v43;
        v16 = v16 + 1;
    } while (v16 != 18);
    return;
}

int32_t class_1465aca10::vf45()
{
    void *v1, *v46;
    struct s_14414ec20_33 *v2;
    struct s_14414ec20_34 *v3;
    uint128_t v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v42, v43, v44, v45, v47, v48, v50, v51;
    struct s_14414ec20_36 *v6;
    uint64_t v8, v34, v37, v39;
    struct s_14414ec20_35 *v10;
    float v29, v30, v33;
    struct s_14414ec20_39 *v31;
    uint8_t v32;
    int32_t v35, v36;
    uint32_t v38, v40, v41, v52;
    struct s_14414ec20_40 *v49;
    bool v53;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (void *)this->f0x3d0_64;
    v2 = (struct s_14414ec20_33 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_f8, &local_128);
    v3 = (struct s_14414ec20_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32));
    } else {
        if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
            v6 = (struct s_14414ec20_36 *)sub_145033e90(v3);
            v7 = *(uint128_t *)v6;
            v8 = (uint64_t)local_108;
            v9 = v6->f0x10_32;
        } else {
            v10 = (struct s_14414ec20_35 *)sub_144ecfea0(v3);
            v7 = *(uint128_t *)v10;
            v8 = (uint64_t)local_118;
            v9 = v10->f0x10_32;
        }
        *(uint128_t *)v8 = v7;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v8, v9, 1,   &v5);
    }
    if ((this->f0x4a0_8 & 1) == 0) {
        v11 = 0x3f800000;
        v12 = u128(0x8000000080000000, 0xbf80000080000000);
    } else {
        v13 = (uint32_t)v5;
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v17 & u128(0x100000001, 0x100000001);
        v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
        v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v11 = v_shuffle32x4(v_shuffle32x4(0, v27, 4, 1, 2, 3), v26, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v_shuffle32x4(0, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v27, 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v28 = local_128;
    *(uint128_t *)(((char *)((void *)this)) + 928) = v28;
    this->f0x3c0_32 = v5;
    this->f0x3c8_32 = 0x3f800000;
    if (__builtin_expect(!!(*(int32_u *)&g_1499fcabc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499fcabc);
        if (*(uint32_u *)&g_1499fcabc == -1) {
            *(uint32_u *)&g_1499fcab8 = this->f0x488_32;
            sub_1455db934(&g_1499fcabc);
        }
    }
    local_130 = (uint64_t)v2;
    if (__builtin_expect(!!(*(int32_u *)&g_1499fcac4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499fcac4);
        if (*(uint32_u *)&g_1499fcac4 == -1) {
            *(uint32_u *)&g_1499fcac0 = this->f0x488_32;
            sub_1455db934(&g_1499fcac4);
        }
    }
    v30 = *(float_u *)&g_1499fcac0;
    v29 = *(float_u *)&g_1499fcab8;
    v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v32 = this->f0x4a0_8;
    v33 = v29 * 0.5f;
    v34 = 0;
    v35 = 1;
    v36 = 0;
    v37 = 3;
    do {
        v38 = *(uint32_u *)(((char *)(v1)) + (v34 << 2) + 64);
        if (__builtin_expect(!!(v38 == 0x1ffff), 0)) {
            v39 = v38;
            goto continue_b23;
        }
        v40 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v40 & v31->f0x30_32) != 0), 0)) {
            v39 = v38;
            goto continue_b23;
        }
        v41 = v38 & 0xfffe0000;
        if (__builtin_expect(!!((v40 & 0x7fe0000) != v41 || v31->f0x0_64 == 0), 0)) {
            v39 = v41;
            goto continue_b23;
        }
        v42 = (uint128_t)as_u32(v29 * (float)v35);
        v43 = (uint128_t)as_u32(v33 * (float)(int32_t)v37);
        v44 = (uint128_t)as_u32(v30 * ((float)v36 + 0.5f));
        v45 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v28), v_fmuladd32x4(v12, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v11, v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
        v46 = ((char *)((void *)this)) + v34;
        *(uint128_t *)(((char *)(v46)) + 16) = v45;
        *(uint32_u *)(((char *)(v46)) + 56) = 0x3f800000;
        if (__builtin_expect(!!((v32 & 2) != 0), 1)) {
            v47 = v_fsub32x4(v28, v45);
            v48 = insert128(v45, as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v28)), 0, 32);
        } else {
            if ((v32 & 4) == 0) {
                v49 = (struct s_14414ec20_40 *)local_130;
                v48 = v49->f0x44_32;
                v50 = v49->f0x54_32;
                goto L_b22;
            }
            v47 = v_fsub32x4(v45, v28);
            v48 = insert128(v28, as_u32(as_f32((uint32_t)v28) - as_f32((uint32_t)v45)), 0, 32);
        }
        v50 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
    L_b22:
        v51 = atan2f(v48, v50);
        v52 = v36 + 1;
        v39 = v52 != (uint32_t)v37 ? (uint32_t)v37 : (uint32_t)(v37 + 2);
        v53 = v52 == (uint32_t)v37;
        *(uint32_u *)(((char *)(v46)) + 48) = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v51)), v51, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v51)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v51)), 0, 32));
        v35 = v35 + (uint32_t)v53;
        v36 = v53 ? 0 : v52;
        v37 = v39;
    continue_b23:
        v34 = v34 + 48;
    } while (v34 != 912);
    return v39;
}

int32_t class_1465ac8a0::vf45()
{
    void *v1, *v46;
    struct s_14414f190_33 *v2;
    struct s_14414f190_34 *v3;
    uint128_t v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v42, v43, v44, v45, v47, v48, v50, v51;
    struct s_14414f190_36 *v6;
    uint64_t v8, v34, v37, v39;
    struct s_14414f190_35 *v10;
    float v29, v30, v33;
    struct s_14414f190_39 *v31;
    uint8_t v32;
    int32_t v35, v36;
    uint32_t v38, v40, v41, v52;
    struct s_14414f190_40 *v49;
    bool v53;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (void *)this->f0x3d0_64;
    v2 = (struct s_14414f190_33 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_f8, &local_128);
    v3 = (struct s_14414f190_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32));
    } else {
        if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
            v6 = (struct s_14414f190_36 *)sub_145033e90(v3);
            v7 = *(uint128_t *)v6;
            v8 = (uint64_t)local_108;
            v9 = v6->f0x10_32;
        } else {
            v10 = (struct s_14414f190_35 *)sub_144ecfea0(v3);
            v7 = *(uint128_t *)v10;
            v8 = (uint64_t)local_118;
            v9 = v10->f0x10_32;
        }
        *(uint128_t *)v8 = v7;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v8, v9, 1,   &v5);
    }
    if ((this->f0x4a0_8 & 1) == 0) {
        v11 = 0x3f800000;
        v12 = u128(0x8000000080000000, 0xbf80000080000000);
    } else {
        v13 = (uint32_t)v5;
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v17 & u128(0x100000001, 0x100000001);
        v24 = v_select32x4(v_eq32x4(v23, 0), v21, v22);
        v25 = v_select32x4(v_sub32x4(0, v23), v21, v22);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v11 = v_shuffle32x4(v_shuffle32x4(0, v27, 4, 1, 2, 3), v26, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v_shuffle32x4(0, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v27, 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v28 = local_128;
    *(uint128_t *)(((char *)((void *)this)) + 928) = v28;
    this->f0x3c0_32 = v5;
    this->f0x3c8_32 = 0x3f800000;
    if (__builtin_expect(!!(*(int32_u *)&g_1499fcaac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499fcaac);
        if (*(uint32_u *)&g_1499fcaac == -1) {
            *(uint32_u *)&g_1499fcaa8 = this->f0x488_32;
            sub_1455db934(&g_1499fcaac);
        }
    }
    local_130 = (uint64_t)v2;
    if (__builtin_expect(!!(*(int32_u *)&g_1499fcab4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499fcab4);
        if (*(uint32_u *)&g_1499fcab4 == -1) {
            *(uint32_u *)&g_1499fcab0 = this->f0x488_32;
            sub_1455db934(&g_1499fcab4);
        }
    }
    v30 = *(float_u *)&g_1499fcab0;
    v29 = *(float_u *)&g_1499fcaa8;
    v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v32 = this->f0x4a0_8;
    v33 = v29 * 0.5f;
    v34 = 0;
    v35 = 1;
    v36 = 0;
    v37 = 3;
    do {
        v38 = *(uint32_u *)(((char *)(v1)) + (v34 << 2) + 64);
        if (__builtin_expect(!!(v38 == 0x1ffff), 0)) {
            v39 = v38;
            goto continue_b23;
        }
        v40 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v38 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v40 & v31->f0x30_32) != 0), 0)) {
            v39 = v38;
            goto continue_b23;
        }
        v41 = v38 & 0xfffe0000;
        if (__builtin_expect(!!((v40 & 0x7fe0000) != v41 || v31->f0x0_64 == 0), 0)) {
            v39 = v41;
            goto continue_b23;
        }
        v42 = (uint128_t)as_u32(v29 * (float)v35);
        v43 = (uint128_t)as_u32(v33 * (float)(int32_t)v37);
        v44 = (uint128_t)as_u32(v30 * ((float)v36 + 0.5f));
        v45 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v28), v_fmuladd32x4(v12, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v11, v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
        v46 = ((char *)((void *)this)) + v34;
        *(uint128_t *)(((char *)(v46)) + 16) = v45;
        *(uint32_u *)(((char *)(v46)) + 56) = 0x3f800000;
        if (__builtin_expect(!!((v32 & 2) != 0), 1)) {
            v47 = v_fsub32x4(v28, v45);
            v48 = insert128(v45, as_u32(as_f32((uint32_t)v45) - as_f32((uint32_t)v28)), 0, 32);
        } else {
            if ((v32 & 4) == 0) {
                v49 = (struct s_14414f190_40 *)local_130;
                v48 = v49->f0x44_32;
                v50 = v49->f0x54_32;
                goto L_b22;
            }
            v47 = v_fsub32x4(v45, v28);
            v48 = insert128(v28, as_u32(as_f32((uint32_t)v28) - as_f32((uint32_t)v45)), 0, 32);
        }
        v50 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
    L_b22:
        v51 = atan2f(v48, v50);
        v52 = v36 + 1;
        v39 = v52 != (uint32_t)v37 ? (uint32_t)v37 : (uint32_t)(v37 + 2);
        v53 = v52 == (uint32_t)v37;
        *(uint32_u *)(((char *)(v46)) + 48) = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v51)), v51, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v51)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v51)), 0, 32));
        v35 = v35 + (uint32_t)v53;
        v36 = v53 ? 0 : v52;
        v37 = v39;
    continue_b23:
        v34 = v34 + 48;
    } while (v34 != 912);
    return v39;
}

struct class_1465ad960 *class_1465ac700__vf1(void)
{
    struct class_1465ad960 *v1;

    v1 = (struct class_1465ad960 *)sub_144f97130(3360);
    if (v1 != NULL) {
        ((struct class_1465ad980 *)((struct class_1465ad980 *)v1))->ctor_2();
        v1->vt = ((struct class_1465ad960_vtbl *)((void *)&g_1465ad960));
        v1->f0xd10_32 = 0;
        v1->f0xd14_16 = 0;
        v1->f0xd00_8 = v1->f0xd00_8 & 0xf7;
        v1->f0x24_8 = v1->f0x24_8 | 8;
        v1->f0xd01_8 = v1->f0xd01_8 & 0xef;
    }
    return v1;
}

int8_t class_1465ac700::vf2(uint64_t a2)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)this))->vf2(a2);
    this->f0x5c0_64 = this->f0x478_64;
    return 1;
}

int32_t class_1465ac700::vf23(struct s_140001440_32 *a2, void *a3)
{
    struct s_14414f790_32 *v1;
    uint64_t v2;
    uint8_t local_d48[1656];
    uint8_t local_6bc[36];
    uint8_t local_684[36];
    uint8_t local_64c[36];
    uint8_t local_614[36];
    uint8_t local_5dc[36];
    uint8_t local_5a4[36];
    uint8_t local_56c[36];
    uint8_t local_534[36];
    uint8_t local_4fc[36];
    uint8_t local_4c4[36];
    uint8_t local_48c[36];
    uint8_t local_454[36];
    uint8_t local_41c[36];
    uint8_t local_3e4[36];
    uint8_t local_3ac[36];
    uint8_t local_374[36];
    uint8_t local_33c[36];
    uint8_t local_304[36];
    uint8_t local_2cc[36];
    uint8_t local_294[610];

    v1 = (struct s_14414f790_32 *)this->f0x478_64;
    ((struct class_1465ad980 *)((struct class_1465ad980 *)local_d48))->ctor(((struct s_14414a0d0_1 *)(v1)));
    *(ptr_u *)local_d48 = (void *)&g_1465ad960;
    *(uint32_u *)&local_294[604] = v1->f0xd10_32;
    *(uint8_t *)&local_294[608] = v1->f0xd14_8;
    *(uint8_t *)&local_294[609] = v1->f0xd15_8;
    v2 = sub_1441484f0(((struct class_1465abf80 *)(this)), a2, a3, ((struct class_1465ad980 *)(local_d48)));
    *(ptr_u *)local_d48 = (void *)&g_1465ad980;
    *(ptr_u *)&local_2cc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_294)));
    *(ptr_u *)&local_304[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_2cc)));
    *(ptr_u *)&local_33c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_304)));
    *(ptr_u *)&local_374[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_33c)));
    *(ptr_u *)&local_3ac[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_374)));
    *(ptr_u *)&local_3e4[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_3ac)));
    *(ptr_u *)&local_41c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_3e4)));
    *(ptr_u *)&local_454[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_41c)));
    *(ptr_u *)&local_48c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_454)));
    *(ptr_u *)&local_4c4[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_48c)));
    *(ptr_u *)&local_4fc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_4c4)));
    *(ptr_u *)&local_534[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_4fc)));
    *(ptr_u *)&local_56c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_534)));
    *(ptr_u *)&local_5a4[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_56c)));
    *(ptr_u *)&local_5dc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_5a4)));
    *(ptr_u *)&local_614[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_5dc)));
    *(ptr_u *)&local_64c[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_614)));
    *(ptr_u *)&local_684[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_64c)));
    *(ptr_u *)&local_6bc[28] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_684)));
    *(ptr_u *)&local_d48[1648] = (void *)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(local_6bc)));
    return v2;
}

int8_t class_1465ac700::vf35(struct s_140077fc0_33 *a2)
{
    if (a2 == NULL) {
        a2 = (struct s_14414f9c0_1 *)this->f0x478_64;
    }
    if (a2 != NULL) {
        if (a2->f0x1c_8 != 1) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_1465ac700::vf48(uint64_t a2, struct s_14414f9e0_2 *a3, void *a4)
{
    uint128_t xmm4;
    struct s_14414f9e0_32 *v1;
    struct s_14414f9e0_33 *v2;
    uint128_t v3, v6, v13, v15, v16, v17;
    float v4, v12;
    uint64_t v5, v7, v10;
    uint32_t v8;
    void *v9;
    int32_t v11;
    uint8_t v14;
    uint128_t local_d8;
    uint8_t local_c8[8];

    v1 = (struct s_14414f9e0_32 *)a3->f0x8_64;
    v2 = (struct s_14414f9e0_33 *)sub_144f3a220(v1->f0xe60_32);
    local_d8 = *(uint128_t *)(((char *)(sub_145478e80(v2, 0, 0))) + 112);
    sub_144dc3790(&local_d8, local_c8);
    v3 = *(uint32_u *)&local_c8[4];
    v4 = *(float_u *)local_c8;
    v5 = *(uint64_u *)atan2f;
    v6 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = 0;
    v8 = -(uint32_t)a3->f0xd14_8;
    v9 = ((char *)(a4)) + 40;
    do {
        v10 = sub_1406104c0(v1, (uint32_t)v7, (a3->f0x24_8 & 8) >> 3);
        if (v10 == 0) goto continue_b8;
        v11 = v8 + (v8 == 0);
        v12 = (float)v11 * this->f0x488_f32;
        v13 = insert128(xmm4, as_u32(v12), 0, 32);
        *(uint128_t *)(((char *)(v9)) - 40) = v_shuffle32x4(v13, v13, 0, -1, -1, 4);
        *(uint32_u *)v9 = 0x3f800000;
        v14 = this->f0x4a0_8;
        if (__builtin_expect(!!((v14 & 2) != 0), 0)) {
            v15 = insert128(xmm4, as_u32(v12 - v4), 0, 32);
            v16 = v3;
        } else if ((v14 & 4) != 0) {
            v15 = (uint128_t)as_u32(v4 - v12);
            v16 = v6;
        } else {
            v15 = v2->f0x44_32;
            v16 = v2->f0x54_32;
        }
        v10 = ((fn_t)v5)(v15, v16,   &v17);
        *(uint32_u *)(((char *)(v9)) - 8) = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v17)), v17, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v17)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v17)), 0, 32));
        v8 = v11 + 1;
        xmm4 = __clobbered_xmm4;
    continue_b8:
        v7 = v7 + 1;
        v9 = ((char *)(v9)) + 48;
    } while (v7 != 19);
    return v10;
}

int32_t class_1465ac700::vf50(uint128_t a2, struct s_140e6e5a0_32 *a3, void *a4)
{
    ((struct class_1465abf80 *)((struct class_1465abf80 *)__noarg))->vf50(a2, a3, a4);
    return sub_14414fbe0(a2, a3);
}

int32_t sub_14414fbe0(uint128_t a1, struct s_14414fbe0_1 *a2)
{
    int32_t v1, v2, v3;

    v1 = a2->f0x18_32;
    v2 = f32_to_i32_trunc(f32_round_ceil((float)v1 * 0.5f));
    sub_14414fc40(a1, a2);
    v3 = a2->f0xd15_8 != 1 ? (uint32_t)v2 : (uint32_t)(uint8_t)((uint8_t)v1 - (uint8_t)v2);
    if (a2->f0xd14_8 != (uint8_t)v3) {
        a2->f0x24_8 = a2->f0x24_8 | 1;
        a2->f0xd14_8 = v3;
    }
    return v3;
}

void sub_14414fc40(float a1, struct s_14414fc40_1 *a2)
{
    struct s_14414fc40_32 *v1, *v10;
    int8_t v2;
    float v3, v4, v5, v6, v12, v34, v35;
    bool v7, v8;
    uint8_t v9, v16;
    uint32_t v11, v18;
    uint64_t v13, v17;
    uint128_t v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36,
        v37, v38, v39, v40;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14414fc40_32 *)a2->f0x8_64;
    if (sub_1406104c0(v1, 18, (a2->f0x24_8 & 8) >> 3) == 0 || a2->f0x18_32 != 1) {
        if ((a2->f0xd00_8 & 1) != 0) {
            if (a2->f0xd15_8 != 0) {
                local_10c = 0;
                local_110 = 0;
                sub_144150320(&local_10c, &local_110, a2);
                v2 = a2->f0xd15_8;
                v3 = a2->f0xce0_f32;
                v4 = v3 + a2->f0xcd4_f32;
                v5 = *(float_u *)(v2 == 1 ? (uint64_t)&local_110 : (uint64_t)&local_10c);
                v6 = a2->f0xcd8_f32 - v3;
                v7 = !(v4 > v5);
                v8 = v6 > v5;
                v9 = !(v6 > v5);
                if ((v8 & v7) != 1) {
                    if (v7 || v8) {
                        if ((v7 | v9) != 0 || a2->f0x18_32 != 1) {
                            a2->f0xd10_32 = 0;
                            return;
                        }
                        v10 = (struct s_14414fc40_32 *)a2->f0x8_64;
                        v11 = *(uint32_u *)&g_1499fcaa0;
                        v12 = *(float_u *)&g_1499fcaa4;
                        v13 = ((uint64_t)(sub_144f3a220(v10->f0xe60_32)));
                        local_d8 = *(uint128_t *)(v13 + 112);
                        sub_144dc3790(&local_d8, local_108);
                        v14 = *(uint128_t *)(v13 + 64);
                        v15 = *(uint128_t *)(v13 + 80);
                        v16 = (a2->f0x24_8 & 8) >> 3;
                        v17 = sub_1406104c0(v10, 0, v16);
                        if (v17 == 0) {
                            v17 = sub_1406104c0(v10, 1, v16);
                            if (v17 == 0) {
                                v17 = sub_1406104c0(v10, 2, v16);
                                if (v17 == 0) {
                                    v17 = sub_1406104c0(v10, 3, v16);
                                    if (v17 == 0) {
                                        v17 = sub_1406104c0(v10, 4, v16);
                                        if (v17 == 0) {
                                            v17 = sub_1406104c0(v10, 5, v16);
                                            if (v17 == 0) {
                                                v17 = sub_1406104c0(v10, 6, v16);
                                                if (v17 == 0) {
                                                    v17 = sub_1406104c0(v10, 7, v16);
                                                    if (v17 == 0) {
                                                        v17 = sub_1406104c0(v10, 8, v16);
                                                        if (v17 == 0) {
                                                            v17 = sub_1406104c0(v10, 9, v16);
                                                            if (v17 == 0) {
                                                                v17 = sub_1406104c0(v10, 10, v16);
                                                                if (v17 == 0) {
                                                                    v17 = sub_1406104c0(v10, 11, v16);
                                                                    if (v17 == 0) {
                                                                        v17 = sub_1406104c0(v10, 12, v16);
                                                                        if (v17 == 0) {
                                                                            v17 = sub_1406104c0(v10, 13, v16);
                                                                            if (v17 == 0) {
                                                                                v17 = sub_1406104c0(v10, 14, v16);
                                                                                if (v17 == 0) {
                                                                                    v17 = sub_1406104c0(v10, 15, v16);
                                                                                    if (v17 == 0) {
                                                                                        v17 = sub_1406104c0(v10, 16, v16);
                                                                                        if (v17 == 0) {
                                                                                            v17 = sub_1406104c0(v10, 17, v16);
                                                                                            if (v17 == 0) {
                                                                                                v17 = sub_1406104c0(v10, 18, v16);
                                                                                                if (v17 == 0) {
                                                                                                    v18 = v2;
                                                                                                    goto L_b12;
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
                        v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        local_e8 = *(uint128_t *)(v17 + 112);
                        sub_144dc3790(&local_e8, local_f8);
                        v23 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)local_108);
                        v24 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & 0x7fffffff) > v12)), 0)) {
                            v26 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = rsqrtps(v28);
                            v30 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
                            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v14), v23), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v30, v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v18 = 1;
                            } else {
                                v18 = -(int32_t)(movemask32x4(v_fcmp_uge32x4(v33, v30 ^ u128(0x8000000080000000, 0x8000000080000000))) == 0) | (int32_t)v2;
                            }
                        } else {
                            v34 = *(float_u *)&g_1499fca9c;
                            if (v6 > v34 * v4) {
                                v18 = 1;
                            } else if (!(v4 > v6 * v34)) {
                                v18 = v2;
                            } else {
                                v18 = 0xffffffff;
                            }
                        }
                    } else {
                        if (!(v4 > v6 * *(float_u *)&g_1499fca9c)) {
                            a2->f0xd10_32 = 0;
                            return;
                        }
                        v18 = 0xffffffff;
                    }
                } else {
                    if (!(v6 > v4 * *(float_u *)&g_1499fca9c)) {
                        a2->f0xd10_32 = 0;
                        return;
                    }
                    v18 = 1;
                }
            L_b12:
                if (v18 == (uint32_t)v2) {
                    a2->f0xd10_32 = 0;
                    return;
                }
                v35 = a1 + a2->f0xd10_f32;
                a2->f0xd10_f32 = v35;
                if (!(v35 > *(float_u *)&g_1499fca98)) {
                    return;
                }
                a2->f0xd15_8 = v18;
                a2->f0xd10_32 = 0;
                return;
            }
        }
    }
    v36 = *(uint128_t *)(((char *)(sub_145478e80(((struct s_1400016d0_33 *)(sub_144f3a220(v1->f0xe60_32))), 0, 0))) + 64);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    sub_144150220(local_108, local_f8, &local_c8, a2);
    a2->f0xd15_8 = -(int32_t)(*(uint8_t *)local_f8 < *(uint8_t *)local_108) | 1;
    return;
}

void sub_144150220(void *a1, void *a2, void *a3, struct s_144150220_3 *a4)
{
    struct s_144150220_32 *v1;
    uint64_t v2, v5, v8;
    uint8_t v3;
    uint32_t v4;
    uint128_t v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144150220_32 *)a4->f0x8_64;
    v2 = ((uint64_t)(sub_144f3a220(v1->f0xe60_32)));
    *(uint8_t *)a1 = 0;
    *(uint8_t *)a2 = 0;
    v3 = (a4->f0x24_8 & 8) >> 3;
    v4 = 0;
    do {
        v5 = sub_1406104c0(v1, v4, v3);
        if (v5 != 0) {
            local_98 = *(uint128_t *)(v5 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_78, local_88), *(uint128_u *)a3), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f ? (uint64_t)a2 : (uint64_t)a1;
            *(uint8_t *)v8 = *(uint8_t *)v8 + 1;
        }
        v4 = v4 + 1;
    } while (v4 != 19);
    return;
}

void sub_144150320(void *a1, void *a2, struct s_144150320_2 *a3)
{
    void *v1, *v8;
    struct s_144150320_32 *v2;
    uint64_t v3, v12, v13, v16;
    uint32_t v4, v5;
    float v6, v7, v11;
    uint128_t v9, v10, v14, v15;
    uint128_t local_2a8;
    uint8_t local_298[624];

    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    if ((uint8_t)sub_144143910(a3->f0xd00_8) == 0) {
        v1 = (void *)a3->f0x8_64;
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(v1)) + (v3 << 2) + 32);
            if (v4 == 0x1ffff) goto continue_1441505cd;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v5 & v2->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v4 & 0xfffe0000) || v2->f0x0_64 == 0) goto continue_1441505cd;
            v6 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)a3)) + v3 + 48));
            v7 = as_f32(as_u32(v6) ^ 0x80000000);
            if (v6 > v7) {
                v8 = a2;
            } else {
                v8 = a1;
            }
            *(float_u *)v8 = f32_max_x86(*(float_u *)v8, f32_max_x86(v6, v7));
        continue_1441505cd:
            if (v3 == 864) {
                return;
            }
            v3 = v3 + 48;
        }
    }
    local_2a8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint64_u *)local_298 = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[8] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[16] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[32] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[40] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[56] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[64] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[72] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[80] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[88] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[96] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[104] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[112] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[120] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[128] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[136] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[144] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[152] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[160] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[168] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[176] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[184] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[192] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[200] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[208] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[216] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[232] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[248] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[256] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[264] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[272] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[280] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[288] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[296] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[304] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[312] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[320] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[328] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[336] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[344] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[352] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[360] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[368] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[376] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[384] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[392] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[400] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[408] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[416] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[424] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[432] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[440] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[448] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[456] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[464] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[472] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[480] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[488] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[496] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[504] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[512] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[520] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[528] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[536] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[544] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[552] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[560] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[568] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[576] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[584] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[592] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[600] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_298[608] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_298[616] = 0xff7fffffff7fffff;
    sub_14414ba40(a3, &local_2a8);
    v9 = *(uint128_t *)&local_298[592];
    v10 = *(uint128_t *)&local_298[608];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v10)) & 7) == 0) {
        v11 = (as_f32((uint32_t)v10) - as_f32((uint32_t)v9)) * 0.5f;
        *(float_u *)a1 = v11 + *(float_u *)a1;
        *(float_u *)a2 = v11 + *(float_u *)a2;
    }
    v12 = (uint64_t)local_298;
    v13 = 0;
    do {
        v14 = *(uint128_t *)(v12 - 16);
        v15 = *(uint128_t *)v12;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v15)) & 7) == 0) {
            v16 = v13 < a3->f0xd14_8 ? (uint64_t)a1 : (uint64_t)a2;
            *(float_u *)v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)v14) + *(float_u *)v16;
        }
        v13 = v13 + 1;
        v12 = v12 + 32;
    } while (v13 != 19);
    return;
}

struct class_1465ad960 *class_1465ad960::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465ad960_vtbl *)((void *)&g_1465ad980));
    this->f0xa98_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2740)));
    this->f0xa60_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2684)));
    this->f0xa28_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2628)));
    this->f0x9f0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2572)));
    this->f0x9b8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2516)));
    this->f0x980_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2460)));
    this->f0x948_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2404)));
    this->f0x910_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2348)));
    this->f0x8d8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2292)));
    this->f0x8a0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2236)));
    this->f0x868_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2180)));
    this->f0x830_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2124)));
    this->f0x7f8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2068)));
    this->f0x7c0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 2012)));
    this->f0x788_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1956)));
    this->f0x750_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1900)));
    this->f0x718_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1844)));
    this->f0x6e0_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1788)));
    this->f0x6a8_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1732)));
    this->f0x670_64 = (uint64_t)&g_146661d20;
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)this)) + 1676)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_1441507b0(struct class_1465abdf0 *a1, uint8_t a2)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_14127ff90)(a1, 4.2f, 3.0f, 16.0f, a2, 0,   &v1);
    return v1;
}

void class_1465ac570::vf45()
{
    void *v1, *v2, *v27;
    struct s_1441507f0_32 *v3;
    uint64_t v4, v10, v15, v17;
    uint128_t v5, v9, v12, v18, v23, v25, v26;
    uint32_t v6, v8, v19, v20, v21, v22;
    struct s_1441507f0_33 *v7;
    float v11, v16, v24;
    struct s_1441507f0_34 *v13;
    uint8_t v14;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)this->f0x3d0_64;
    v2 = ((char *)(v1)) + 32;
    v3 = (struct s_1441507f0_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    local_e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_e8, &local_108);
    v4 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
    if (v4 == 0) {
        v5 = atan2f(v3->f0x44_32, v3->f0x54_32);
        v6 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 3.1415927f), v5, insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32)), insert128(v5, as_u32(as_f32((uint32_t)v5) + -6.2831855f), 0, 32));
    } else {
        v7 = (struct s_1441507f0_33 *)sub_145033e90(((void *)(v4)));
        local_f8 = *(uint128_t *)v7;
        v8 = v7->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v8, 1,   &v9);
        v6 = v9;
    }
    v10 = sub_145264d00(((struct class_1465ad8c0 *)(v2)));
    v11 = this->f0x488_f32;
    v12 = local_108;
    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v14 = this->f0x4a0_8;
    v15 = *(uint64_u *)atan2f;
    v16 = 6.2831855f / (float)(int32_t)v10;
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(uint32_u *)(((char *)(v1)) + (v17 << 2) + 64);
        if (v19 == 0x1ffff) goto continue_b11;
        v20 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
        v21 = ~v20 & v13->f0x30_32;
        if (v21 != 0) goto continue_b11;
        v22 = v20 & 0x7fe0000;
        if (v22 != (v19 & 0xfffe0000) || v13->f0x0_64 == 0) goto continue_b11;
        if (__builtin_expect(!!((v14 & 1) == 0), 0)) {
            v23 = v18;
        } else {
            v24 = as_f32((uint32_t)v18) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(v22, v21));
            v23 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v24), insert128(v18, as_u32(v24), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v24), 0, 32)), insert128(v18, as_u32(v24 + -6.2831855f), 0, 32));
        }
        v25 = (uint128_t)as_u32(v11 * as_f32((uint32_t)as_u128(cosf(v23))));
        v26 = (uint128_t)as_u32(v11 * as_f32((uint32_t)as_u128(sinf(v23)) ^ 0x80000000));
        v27 = ((char *)((void *)this)) + v17;
        *(uint128_t *)(((char *)(v27)) + 16) = v_fadd32x4(v12, v_shuffle32x4(v_shuffle32x4(v26, v25, 0, 4, -1, -1), v26, 0, 1, -1, 4));
        *(uint32_u *)(((char *)(v27)) + 56) = 0x3f800000;
        *(uint32_u *)(((char *)(v27)) + 48) = v6;
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v16), 0, 32);
    continue_b11:
        v17 = v17 + 48;
    } while (v17 != 912);
    *(uint128_t *)(((char *)((void *)this)) + 928) = v12;
    this->f0x3c0_32 = v6;
    this->f0x3c8_32 = 0x3f800000;
    return;
}

float class_1465ac400::vf45()
{
    void *v1, *v2, *v21;
    struct s_144150ad0_32 *v3;
    uint64_t v4, v9, v11;
    uint128_t v5, v12, v17, v19, v20, v24;
    float v6, v10, v18, v22;
    struct s_144150ad0_33 *v7;
    uint8_t v8;
    uint32_t v13, v14, v15, v16, v23;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)this->f0x3d0_64;
    v2 = ((char *)(v1)) + 32;
    v3 = (struct s_144150ad0_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    local_f8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v4 = sub_145264d00(((struct class_1465ad8c0 *)(v2)));
    v5 = local_e8;
    if (__builtin_expect(!!((int32_t)v4 >= 1), 1)) {
        v6 = this->f0x488_f32;
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v8 = this->f0x4a0_8;
        v9 = *(uint64_u *)atan2f;
        v10 = 6.2831855f / (float)(int32_t)v4;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(((char *)(v1)) + (v11 << 2) + 64);
            if (v13 == 0x1ffff) goto continue_b14;
            v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
            v15 = ~v14 & v7->f0x30_32;
            if (v15 != 0) goto continue_b14;
            v16 = v14 & 0x7fe0000;
            if (v16 != (v13 & 0xfffe0000) || v7->f0x0_64 == 0) goto continue_b14;
            if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
                v17 = v12;
            } else {
                v18 = as_f32((uint32_t)v12) + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v16, v15));
                v17 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v18), insert128(v12, as_u32(v18), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v18), 0, 32)), insert128(v12, as_u32(v18 + -6.2831855f), 0, 32));
            }
            v19 = cosf(v17);
            v20 = (uint128_t)as_u32(v6 * as_f32((uint32_t)as_u128(sinf(v17)) ^ 0x80000000));
            v21 = ((char *)((void *)this)) + v11;
            *(uint128_t *)(((char *)(v21)) + 16) = v_fadd32x4(v5, v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)as_u32(v6 * as_f32((uint32_t)v19)), 0, 4, -1, -1), v20, 0, 1, -1, 4));
            *(uint32_u *)(((char *)(v21)) + 56) = 0x3f800000;
            if ((v8 & 2) != 0) {
                v22 = as_f32((uint32_t)v12) + 3.1415927f;
                v23 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 6.2831855f), insert128(v12, as_u32(v22), 0, 32), insert128(v12, as_u32(as_f32((uint32_t)v12) + 9.424778f), 0, 32)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -3.1415927f), 0, 32));
            } else if ((v8 & 4) != 0) {
                v23 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + 3.1415927f), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32));
            } else {
                v23 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v3->f0x44_32, v3->f0x54_32);
            }
            *(uint32_u *)(((char *)(v21)) + 48) = v23;
            v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v10), 0, 32);
        continue_b14:
            v11 = v11 + 48;
        } while (v11 != 912);
    }
    *(uint128_t *)(((char *)((void *)this)) + 928) = v5;
    v24 = atan2f(v3->f0x44_32, v3->f0x54_32);
    this->f0x3c0_32 = v24;
    this->f0x3c8_32 = 0x3f800000;
    return as_f32((uint32_t)v24);
}

void sub_144150dc0(struct s_144150dc0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm7;
    uint64_t v1, v2, v3, v5, v8, v18, v23, v24, v30, v33, v34, v42, v43, v44, v46;
    struct s_144150dc0_32 *v4;
    uint128_t v6, v11, v15, v16, v17, v19, v20, v21, v28, v31;
    int32_t v7;
    v256_t v9, v10, v12, v13, v14, v22, v25, v26, v27, v29, v32, v35, v36, v37, v38, v39, v40, v41;
    uint32_t v45;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fc980)));
    v1 = sub_145264d00(((struct class_1465ad8c0 *)(a1->f0x3d0_64 + 32)));
    if ((int32_t)v1 >= 1) {
        v2 = (uint32_t)v1;
        v3 = 0;
        do {
            if (*(uint8_t *)(((char *)((void *)a1)) + (v3 << 3) + 992) != 1) goto continue_144150e6f;
            v4 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 988));
            v5 = 0;
            for (;;) {
                if (v4->f0x4_8 == 0) break;
                v5 = v5 + 1;
                if (__builtin_expect(!!(v2 == v5), 1)) {
                    *(uint32_u *)a2 = 0x3f800000;
                    *(uint32_u *)a3 = 0xffffffff;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc980))); return;
                }
                v4 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 8));
            }
            *(uint32_u *)a2 = v4->f0x0_32;
            *(uint32_u *)a3 = v5;
            v4->f0x4_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc980))); return;
        continue_144150e6f:
            v3 = v3 + 1;
        } while (v2 != v3);
        if ((uint32_t)v1 != 1) {
            v6 = v_eq32x4(xmm7, xmm7);
            v7 = (uint32_t)v1 - 1;
            v8 = (uint64_t)(((uint32_t)v1 + 7) >> 3) << 6;
            v9 = zext256_64(v2 - 1);
            v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
            v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
            v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = zext256_32(as_u32(1.0f / (float)v7));
            v14 = v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)local_f8 = v14;
            *(v256_u *)local_118 = v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000);
            *(v256_u *)local_138 = v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000);
            v15 = u128(0x1, 0x0);
            v16 = u128(0x300000002, 0x100000000);
            v17 = u128(0x700000006, 0x500000004);
            v18 = 0;
            v19 = u128(0x3, 0x2);
            v20 = u128(0x5, 0x4);
            v21 = u128(0x7, 0x6);
            do {
                v22 = concat256_128(v17, v16);
                v23 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
                v25 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v22, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v22, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v14);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 988) = trunc32_256(v25);
                }
                if (((uint8_t)(v24 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 996) = extract32_256(v25, 32);
                }
                v26 = concat256_128(v19, v15);
                v27 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v28 = v_truncsats32to16x8(v_sgt64x4(v27, v12));
                v29 = concat256_128(v_truncsats32to16x8(v27), v28);
                v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v6);
                v31 = ((uint128_t)v30 << 64) | v30;
                if (((uint8_t)v30 & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 1004) = extract32_256(v25, 64);
                }
                v32 = concat256_128(v_truncsats32to16x8(zext256_128(v31)), v28);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v6) >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 1012) = extract32_256(v25, 96);
                }
                v33 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v11));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v6);
                if (((uint8_t)(v34 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 1020) = extract32_256(v25, 128);
                }
                if (((uint8_t)(v34 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 1028) = extract32_256(v25, 160);
                }
                v35 = concat256_128(v21, v20);
                v36 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v37 = v_sgt64x4(v36, v12);
                v38 = concat256_128(v_truncsats32to16x8(v37), v_truncsats32to16x8(v36));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v6) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 1036) = extract32_256(v25, 192);
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v6) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)((void *)a1)) + v18 + 1044) = extract32_256(v25, 224);
                }
                v39 = v_add64x4(v26, v256(0x8, 0x8, 0x8, 0x8));
                v40 = v_add64x4(v35, v256(0x8, 0x8, 0x8, 0x8));
                v41 = v_add32x8(v22, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v18 = v18 + 64;
                v15 = trunc128_256(v39);
                v16 = trunc128_256(v41);
                v17 = extract128_256(v41, 128);
                v19 = extract128_256(v39, 128);
                v20 = trunc128_256(v40);
                v21 = extract128_256(v40, 128);
            } while (v8 != v18);
            v42 = 0;
            do {
                v43 = sub_140e4d270((uint32_t)v42, (uint32_t)v1);
                v44 = (uint64_t)&a1->f0x3dc_32 + (v42 << 3);
                v45 = *(uint32_u *)v44;
                v46 = (uint64_t)&a1->f0x3dc_32 + ((int64_t)(int32_t)v43 << 3);
                *(uint32_u *)v44 = *(uint32_u *)v46;
                v42 = v42 + 1;
                *(uint32_u *)v46 = v45;
            } while ((uint32_t)v7 != v42);
        } else {
            a1->f0x3dc_32 = 0x3f800000;
        }
    }
    *(uint32_u *)a2 = a1->f0x3dc_32;
    *(uint32_u *)a3 = 0;
    a1->f0x3e0_8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc980))); return;
}

void sub_144151200(struct s_144151200_0 *a1, uint32_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fc980)));
    if ((uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(a1->f0x3d0_64 + 32))) > a2) {
        *(uint8_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a2 << 3) + 992) = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fc980))); return;
}

void sub_144151250(struct s_144151250_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x24_8 = a1->f0x24_8 | 2;
    }
    return;
}

uint64_t sub_144151260(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v5, v9, v12;
    struct s_144151260_32 *v3;
    uint16_t v4, v11;
    bool v6, v7, v13, v14;
    uint64_t v8;
    struct s_144151260_33 *v10;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a2 & 0xffff;
    if (v2 != 0xffff && v2 <= 4799) {
        v3 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 3120)));
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            v5 = a2 >> 16;
            v6 = v4 != 0;
            v7 = v3->f0x48_16 != 0;
            if (v5 < v4 && (v6 | v7) != 0) {
                v8 = v3->f0x0_64;
                if (v8 != 0) {
                    return v8 + (uint64_t)v5 * 52;
                }
            }
        }
    }
    v9 = a1 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return 0;
    }
    v10 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v9 << 3) + 3120)));
    if (v10 != NULL) {
        v11 = v10->f0x8_16;
        v12 = a1 >> 16;
        v13 = v11 != 0;
        v14 = v10->f0x48_16 != 0;
        if (v12 >= v11 || (v13 | v14) == 0) {
            return 0;
        }
        return (uint64_t)v12 * 52 + v10->f0x0_64;
    }
    return 0;
}

void sub_144151320(struct s_144151320_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0xd00_8 = (a1->f0xd00_8 & 0xdf) | (a2 << 5);
    }
    return;
}

void sub_144151340(struct s_1441447c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint8_t local_68[48];
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    *(uint64_u *)&local_68[16] = 0x3f00000000000000;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint128_t *)local_68 = v1;
    *(uint64_u *)&local_68[40] = 0x3f800000;
    local_38 = 0;
    if (a1 != NULL) {
        sub_1441447c0(a1, local_68, &local_38, 1, 0);
    }
    *(uint128_t *)a2 = local_38;
    return;
}

int8_t sub_1441513c0(struct s_1441513c0_0 *a1)
{
    struct s_1441513c0_32 *v1;
    uint32_t v2;
    uint8_t local_18[8];

    v1 = (struct s_1441513c0_32 *)a1->f0x4b0_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1453c3690(((struct class_1465ad8c0 *)(v1->f0x8_64)), 18);
        if (v2 < 20) {
            VCALL(a1, 15)(a1, local_18, v2, 1);
            return *(float_u *)&local_18[4] > -1.0f;
        }
    }
    return 0;
}

void sub_144151420(struct s_144151420_0 *a1, void *a2, void *a3)
{
    struct s_144151420_32 *v1, *v5;
    int32_t v2, v6;
    void *v3, *v4, *v7, *v8;

    v1 = (struct s_144151420_32 *)a1->f0x5c0_64;
    v2 = v1->f0xe50_32;
    if (v2 <= 19) {
        v1->f0xe50_32 = v2 + 1;
        v3 = ((char *)((void *)v1)) + ((int64_t)v2 << 4);
        v4 = ((char *)(v3)) + 3344;
        *(uint128_t *)v4 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v4, 0, 1, 2, 7);
        *(uint32_u *)(((char *)(v3)) + 3356) = 0xbf800000;
        v5 = (struct s_144151420_32 *)a1->f0x5c0_64;
        v6 = v5->f0xfa0_32;
        v5->f0xfa0_32 = v6 + 1;
        v7 = ((char *)((void *)v5)) + ((int64_t)v6 << 4);
        v8 = ((char *)(v7)) + 3680;
        *(uint128_t *)v8 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)v8, 0, 1, 2, 7);
        *(uint32_u *)(((char *)(v7)) + 3692) = 0xbf800000;
    }
    return;
}

void sub_1441514b0(struct s_1441514c0_0 *a1, uint32_t a2, void *a3)
{
    sub_1441514c0(a1, a2, a3, a3); return;
}

void sub_1441514c0(struct s_1441514c0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_1441514c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    void *v4, *v5, *v7;

    if ((int32_t)a2 < 0) {
        sub_144151420(a1, a3, a4); return;
    }
    if ((uint32_t)a2 <= 19) {
        v1 = (struct s_1441514c0_32 *)a1->f0x5c0_64;
        if ((int32_t)v1->f0xe50_32 <= (int32_t)a2) {
            v2 = a2 + 1;
            v1->f0xe50_32 = v2;
            v1->f0xfa0_32 = v2;
        }
        v3 = (uint64_t)(uint32_t)a2 << 4;
        v4 = ((char *)((void *)v1)) + v3;
        v5 = ((char *)(v4)) + 3344;
        *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)v5, 0, 1, 2, 7);
        *(uint32_u *)(((char *)(v4)) + 3356) = 0xbf800000;
        v6 = a1->f0x5c0_64 + v3;
        v7 = (void *)(v6 + 3680);
        *(uint128_t *)v7 = v_shuffle32x4(*(uint128_t *)a4, *(uint128_u *)v7, 0, 1, 2, 7);
        *(uint32_u *)(v6 + 3692) = 0xbf800000;
    }
    return;
}

void *sub_144151550(void *a1, struct s_144151550_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x12e0_8;
    } else {
        v1 = 255;
    }
    *(uint8_t *)a1 = v1;
    return a1;
}

struct class_1465ad820 *class_1465ad820::vf0(uint32_t a2)
{
    struct s_144151570_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fcb70));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465ad820::ctor_2()
{
    void *v1, *v4, *v8;
    uint64_t v2, v9;
    struct s_145d66b40_0 *v3;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint32_t v7;
    struct s_1450cb0e0_0 *v10;

    this->vt = ((struct class_1465ad820_vtbl *)((void *)&g_1465ad820));
    v1 = (void *)this->f0x1250_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x1250_64 = 0;
    }
    v2 = this->f0x12f0_64;
    if (v2 != 0) {
        VCALL(v2, 0)(v2, 1);
        v2 = __clobbered_rcx;
    }
    v3 = (struct s_145d66b40_0 *)this->f0x1258_64;
    if (v3 != NULL) {
        sub_145d66b40(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
        this->f0x1258_64 = 0;
        v2 = __clobbered_rcx;
    }
    v4 = ((char *)((void *)this)) + 4304;
    if (__builtin_expect(!!((uint8_t)sub_144da4370((v2 & 0xffffffffffffff00) | this->f0x124c_8) != 0), 0)) {
        sub_14571bc30(((struct s_140e6db90_0 *)(v4)));
    }
    v5 = (struct s_1450cb0e0_0 *)this->f0x1288_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 4744);
    }
    this->f0x1288_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x1280_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 4736);
    }
    this->f0x1280_64 = 0;
    sub_144151790(v4);
    v7 = this->f0x10a4_32;
    if (v7 == 0) {
        this->f0x10a0_64 = 5;
        ((struct class_1465ad8c0 *)((struct class_1465ad8c0 *)((uint64_t)this + 32)))->dtor(); return;
    }
    v8 = ((char *)((void *)this)) + 4264;
    v9 = (uint64_t)v7 << 3;
    do {
        v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
        if (v10 != NULL) {
            sub_1450cb0e0(v10, v8);
        }
        *(uint64_u *)v8 = 0;
        v8 = ((char *)(v8)) + 8;
        v9 = v9 - 8;
    } while (v9 != 0);
    this->f0x10a0_64 = 5;
    ((struct class_1465ad8c0 *)((struct class_1465ad8c0 *)((uint64_t)this + 32)))->dtor(); return;
}

void sub_144151790(void *a1)
{
    sub_14571c2b0(((char *)(a1)) + 304);
    sub_14571c2b0(((char *)(a1)) + 288);
    sub_14571c2b0(((char *)(a1)) + 272);
    sub_14571c2b0(((char *)(a1)) + 256);
    sub_14571c2b0(((char *)(a1)) + 240);
    sub_14571c2b0(((char *)(a1)) + 224);
    sub_14571c2b0(((char *)(a1)) + 208);
    sub_14571c2b0(((char *)(a1)) + 192);
    sub_14571c2b0(((char *)(a1)) + 176);
    sub_14571c2b0(((char *)(a1)) + 160);
    sub_14571c2b0(((char *)(a1)) + 144);
    sub_14571c2b0(((char *)(a1)) + 128);
    sub_14571c2b0(((char *)(a1)) + 112);
    sub_14571c2b0(((char *)(a1)) + 96);
    sub_14571c2b0(((char *)(a1)) + 80);
    sub_14571c2b0(((char *)(a1)) + 64);
    sub_14571c2b0(((char *)(a1)) + 48);
    sub_14571c2b0(((char *)(a1)) + 32);
    sub_14571c2b0(((char *)(a1)) + 16);
    sub_14571c2b0(a1); return;
}

void sub_144151880(struct s_144151880_0 *a1)
{
    a1->f0x1250_64 = 0;
    sub_14127f330(a1, ((struct class_1465abf80 *)(sub_141a02e60()))); return;
}

uint64_t sub_1441518b0(uint8_t a1)
{
    if (a1 == 255) {
        return 0;
    }
    return ((uint64_t)(sub_140794050(a1)));
}

void sub_1441518c0(struct s_1441518c0_0 *a1)
{
    a1->f0x1040_32 = 0;
    return;
}

int8_t sub_1441518d0(uint32_t a1, uint16_t a2)
{
    struct s_1441518d0_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0) {
            v3 = a1 & 0xfffe0000;
            if ((v2 & 0x7fe0000) == v3) {
                return (a2 != 0) | (v1->f0x0_64 != 0);
            }
        }
    }
    return (a2 != 0) | 0;
}

int8_t sub_144151920(uint32_t a1, float a2, void *a3, uint32_t a4)
{
    uint128_t v1, v6, v7, v8;
    uint64_t v2, v4;
    uint8_t v3;
    struct s_144151920_32 *v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = ((uint64_t)(sub_144f3a220(a1)));
    if (v2 == 0) {
        v3 = 1;
    } else {
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, &local_68);
        v4 = sub_144ef6280(a4);
        v3 = 1;
        if (v4 == 0) {
            return v3;
        }
        if ((*(uint8_t *)(v4 + 43) & 0x40) == 0 && (*(uint8_t *)(v4 + 183) & 0x40) == 0) {
            v5 = (struct s_144151920_32 *)sub_145252a20(a4);
            v3 = 1;
            if (v5 == NULL || (v5->f0x14_8 & 1) == 0) {
                local_58 = v1;
                sub_144dc3790(&local_58, &local_38);
                v6 = v_fsub32x4(local_38, local_68);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v3 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > a2 * a2);
            }
        }
    }
    return v3;
}

void sub_144151a00(struct s_144151b10_0 *a1, struct s_144151a00_1 *a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    uint8_t v2;
    uint128_t v3, v5, v7;
    float v4;
    void *v6;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_14526f780(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 7080) & 1) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 7117) != 1), 1)) {
            return;
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    if ((uint8_t)sub_144151b10(a1, ((struct s_140006c10_32 *)(&local_58)), ((struct s_140004550_0 *)(local_68)), a2) != 0) {
        if (((uint8_t)a4 & v2) == 1) {
            ((void (*)(FD_ANYARGS))sub_144151c50)(((char *)((void *)a1)) + 32, a3,   &v3);
            v4 = *(float_u *)&local_68[12] - as_f32((uint32_t)v3);
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) goto L_b7;
        }
        local_38 = *(uint128_t *)local_68;
        v5 = local_58;
        local_48 = v5;
        sub_144151c70(a1, ((struct s_140006c10_32 *)(&local_48)), ((struct s_140006c10_32 *)(&local_38)), a2, a3);
        return;
    }
L_b7:
    if (v2 != 0) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 32;
    ((void (*)(FD_ANYARGS))sub_144151c50)(v6, a3,   &v7);
    if (!(as_f32((uint32_t)v7) > 0.0f)) {
        return;
    }
    sub_1441496c0(v6, a3, 0.0f); return;
}

int32_t sub_144151b10(struct s_144151b10_0 *a1, struct s_144151b10_1 *a2, struct s_144151b10_2 *a3, struct s_144151b10_3 *a4)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v6;
    uint32_t v4;
    struct s_144151b10_32 *v5;
    struct s_144151b10_33 *v7;
    struct s_144151b10_34 *v8;

    v1 = sub_144149650(a4);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x1270_f32;
    if (!(v2 > 0.0f)) {
        v3 = *(uint32_u *)&g_1499fd110;
        v4 = a4->f0x9c_32;
        v5 = (struct s_144151b10_32 *)sub_144dd7540(v4);
        if (v5 != NULL) {
            if (v5->f0x8e8_64 != 0) {
                v6 = *(uint32_u *)&g_1499fd114;
            } else {
                v6 = v3;
            }
            if (__builtin_expect(!!((v5->f0x11_8 & 8) == 0), 0)) {
                v6 = v3;
            }
            v3 = v6;
        }
        v7 = (struct s_144151b10_33 *)sub_144f3a220(a1->f0xe80_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
                v3 = *(uint32_u *)&g_1499fd10c;
            }
        }
        v8 = (struct s_144151b10_34 *)sub_144ef6280(v4);
        if (v8 == NULL) {
            v1 = (uint32_t)v1;
        } else {
            v1 = (uint32_t)v1;
            if ((v8->f0x1f_8 & 2) != 0 || (v8->f0xa8_32 >> 25) & 1) {
                v3 = *(uint32_u *)&g_1499fd118;
            }
        }
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(u128(0xc0e00000, 0x0), insert128(v3, as_u32(as_f32((uint32_t)v3) * -0.5f), 0, 32), 0, 4, 2, 3), *(uint128_u *)a2, 0, 1, 2, 7);
        a2->f0xc_32 = 0;
        *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(u128(0x40e00000, 0x0), insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.5f), 0, 32), 0, 4, 2, 3), *(uint128_u *)a3, 0, 1, 2, 7);
        v2 = as_f32((uint32_t)v3);
    } else {
        a2->f0xc_32 = 1;
    }
    a3->f0xc_f32 = v2;
    return v1;
}

void sub_144151c50(void *a1, uint64_t a2)
{
    return;
}

void sub_144151c70(struct s_144151c70_0 *a1, struct s_144151c70_1 *a2, struct s_144151c70_2 *a3, struct s_1452da260_0 *a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = ((uint64_t)(sub_1452da260(a4)));
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0xc_32;
    v4 = (void *)(v2 + 7024);
    v5 = ((uint64_t)(sub_144f3a220(a1->f0xe80_32)));
    if (v3 == 0) {
        v6 = a3->f0xc_32;
        local_68 = *(uint128_t *)a2;
        local_58 = *(uint128_t *)a3;
        sub_142786520(((struct s_140094bc0_1 *)(v4)), &local_68, &local_58, v6, v5);
    } else {
        v7 = a3->f0xc_32;
        local_48 = 0;
        sub_141c3c7e0(((struct s_14081c390_0 *)(v4)), 0, &local_48, v7, v5, 0);
    }
    sub_142786690(((struct s_14081c390_0 *)(v4)));
    sub_1441496c0(((char *)((void *)a1)) + 32, v1, a3->f0xc_32); return;
}

struct s_142069da0_0 *sub_144151d50(void *a1)
{
    struct s_142069da0_0 *v1;

    v1 = (struct s_142069da0_0 *)sub_14501d140(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14651f590 *)(sub_142069da0(v1)));
}

struct s_144151d80_16 *sub_144151d80(void *a1)
{
    struct s_144151d80_16 *v1;

    v1 = ((struct s_144151d80_16 *)(*(ptr_u *)a1));
    v1->f0x12e2_8 = 0;
    return v1;
}

uint64_t sub_144151d90(struct s_144151d90_0 *a1, struct s_144151550_1 *a2)
{
    void *v1, *v4, *v5, *v6;
    int32_t v2, v8, v9;
    uint8_t v3;
    int64_t v7;
    uint8_t local_39;

    v1 = (void *)sub_144151550(&local_39, a2);
    v2 = a1->f0x12fc_32;
    if ((int32_t)v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = local_39;
    v4 = ((char *)((void *)a1)) + 4856;
    v5 = ((char *)((void *)a1)) + (int32_t)v2 + 4856;
    v6 = v4;
    v7 = (int32_t)v2;
    for (;;) {
        if ((uint8_t)sub_1425e0120(*(uint8_t *)v6, v3) != 0) break;
        if (v7 == 1) {
            v6 = v5;
            break;
        }
        v6 = ((char *)(v6)) + 1;
        v7 = v7 - 1;
    }
    v1 = ((char *)(v4)) + (int32_t)v2;
    if (__builtin_expect(!!(v6 != v1), 1)) {
        v8 = (uint64_t)v6 - (uint64_t)v4;
        if (v2 > v8) {
            v9 = v2 - 1;
            a1->f0x12fc_32 = v9;
            v1 = (void *)sub_144151ec0(((char *)(v4)) + (int32_t)v8, *(uint8_t *)(((char *)((void *)a1)) + v9 + 4856));
        }
    }
    return (uint64_t)v1;
}

void sub_144151e30(void *a1)
{
    sub_14220ecf0(((char *)(a1)) + 4864); return;
}

void sub_144151e40(struct s_144151e40_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = (void *)a1->f0x12f0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (VCALL(v1, 7)(v1)   != 0) {
        v2 = (void *)a1->f0x12f0_64;
        v3 = (void *)VCALL(v2, 7)(v2);
        VCALL(v3, 18)(v3, a1->f0x12f0_64);
    }
    v4 = (void *)a1->f0x12f0_64;
    if (VCALL(v4, 5)(v4)   != 0) {
        v5 = (void *)a1->f0x12f0_64;
        sub_1408906f0(((struct s_1408906f0_0 *)(VCALL(v5, 5)(v5)   + 8))); return;
    }
    return;
}

void *sub_144151ec0(void *a1, uint8_t a2)
{
    *(uint8_t *)a1 = a2;
    return a1;
}

void sub_144151ed0(struct s_144151ed0_0 *a1)
{
    struct s_144151ed0_32 *v1;
    uint32_t v2, v3;
    struct s_1419fd800_0 *v4;
    uint64_t v5, v6;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    v1 = (struct s_144151ed0_32 *)sub_144f3a220(a1->f0xe80_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x1264_32 == 0) {
        if (v2 <= a1->f0x126c_32) {
            v3 = v2;
        } else if (v2 <= *(uint32_u *)&g_1499fcfb0) {
            v3 = v2;
        } else {
            *(uint32_u *)&g_1499fcfb0 = *(uint32_u *)&g_1499fcfa4 + v2;
            a1->f0x126c_32 = *(uint32_u *)&g_1499fcfa0 + v2;
            v4 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
            if (v4 == NULL) {
                v3 = v2;
            } else {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
                local_1fc = 0xa9bce388;
                sub_1419fd800(v4, &local_1fc, ((struct s_1408b1e60_1 *)(local_1f8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                if (*(uint16_u *)&local_1f8[226] != 0) {
                    v5 = *(uint64_u *)&local_1f8[216];
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                }
                v3 = *(uint32_u *)&g_14abbef40;
            }
        }
    } else {
        v3 = v2;
    }
    a1->f0x1264_32 = 1;
    a1->f0x1268_32 = v3;
    a1->f0x1274_32 = *(uint32_u *)&g_14a950b2c;
    v6 = ((uint64_t)(sub_1452da260(v1)));
    if (v6 != 0) {
        sub_1412f7050(((struct s_1404c2bb0_0 *)(v6 + 6016)));
    }
    return;
}

void sub_144151ff0(struct s_144151ff0_0 *a1)
{
    a1->f0x1264_64 = 0;
    if (a1->f0x126c_32 != 0) {
        a1->f0x126c_32 = *(uint32_u *)&g_1499fcfa0 + *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_144152020(void *a1)
{
    return sub_144152030(((char *)(a1)) + 32, 0, 0);
}

uint64_t sub_144152030(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_144152030_32 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v6, v7;
    struct s_144152030_33 *v5;
    uint8_t v8, v9, v11;

    v1 = ((struct s_140037790_32 *)(((char *)(a1)) + 32));
    v2 = 0;
    do {
        v3 = v1->f0x0_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        v8 = v4 == 0;
        v9 = v1->f0x6_16 == 0;
        if (((v2 == 19) & a2) != 0) {
            v10 = (v4 & 0xffffffffffffff00) | v8;
            goto continue_b9;
        }
        v11 = v8 & v9;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v10 = (v4 & 0xffffffffffffff00) | v11;
        } else {
            v10 = VCALL(a1, 1)(a1, (uint32_t)v2, 1, a3);
        }
    continue_b9:
        v1 = ((struct s_140037790_32 *)(((char *)((void *)v1)) + 192));
        v2 = v2 + 1;
    } while (v2 != 20);
    return v10;
}

void sub_1441520f0(void *a1, uint64_t a2, uint64_t a3)
{
    sub_144152030(((char *)(a1)) + 32, 1, (a3 & 0xffffffffffffff00) | 1); return;
}

void sub_144152100(struct class_1462e6510 *a1)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint8_t local_5c8[16];
    uint128_t local_5b8;
    uint8_t local_5a8[96];
    uint32_t local_548;
    uint8_t local_538[1280];

    memset(local_538, 0, 1280);
    local_548 = 0;
    v1 = ((char *)((void *)a1)) + 112;
    local_5e8 = *(uint128_t *)v1;
    sub_144dc3790(&local_5e8, &local_5b8);
    v2 = v_shuffle32x4(local_5b8, 0x41c80000, 0, 1, 2, 4);
    *(uint128_t *)local_5a8 = v_fadd32x4(v2, u128(0xc1c80000c1c80000, 0xc1c80000c1c80000));
    *(uint128_t *)&local_5a8[16] = v_fadd32x4(v2, u128(0x41c8000041c80000, 0x41c8000041c80000));
    *(uint128_t *)&local_5a8[32] = v2;
    *(uint64_u *)&local_5a8[80] = 0;
    *(uint64_u *)&local_5a8[88] = 0x100000000;
    sub_140637630(local_5a8, ((uint64_t)(sub_144152280)), &local_548, 28, ((uint64_t)(&g_14aad4060)), 3, 1, 0, 4);
    v3 = local_548;
    local_5f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_5f8, local_5c8);
    if ((uint32_t)sub_143a912a0(local_5c8, ((struct s_1400044d0_16 *)(&local_608)), 25.0f, 10, v3, ((uint64_t)(local_538)), 0) != 0) {
        local_5d8 = local_608;
        ((struct class_1462e6510 *)(a1))->vf47(&local_5d8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1);
    }
    return;
}

int8_t sub_144152280(struct s_144152280_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v5;
    void *v4;
    int32_t v6;
    uint64_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(*(int32_u *)a2 > 79), 0)) {
        v1 = 0;
    } else {
        if (a1->f0x30_8 != 3) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_38, &local_58);
            v2 = local_58;
            v3 = VCALL(a1, 66)(a1, &local_58);
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_48, &local_58);
            v2 = v_fadd32x4(local_58, u128(0xbf800000, 0x0));
            v4 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            v5 = VCALL(v4, 8)(v4);
            v3 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 4.0f), 0, 32);
        }
        v6 = *(uint32_u *)a2;
        v7 = (int64_t)v6 << 4;
        *(uint32_u *)a2 = v6 + 1;
        *(uint128_t *)(((char *)(a2)) + v7 + 16) = v_shuffle32x4(v2, v3, 0, 1, 2, 4);
        v1 = *(int32_u *)a2 < 80;
    }
    return v1;
}

void sub_144152350(struct s_144152350_0 *a1, uint32_t a2)
{
    a1->f0x1260_32 = a2;
    return;
}

void sub_144152360(struct s_144152360_0 *a1)
{
    struct class_1465ada20 *v1;

    if (a1->f0x12f0_64 == 0) {
        v1 = (struct class_1465ada20 *)sub_144f97130(104);
        if (v1 != NULL) {
            sub_140784570(((struct s_140784570_0 *)(((char *)((void *)v1)) + 16)));
            v1->f0x28_16 = 0;
            v1->f0x2c_32 = 0;
            v1->f0x38_64 = 0;
            v1->f0x40_32 = 0;
            v1->f0x48_64 = 0xffffffffffffffff;
            v1->f0x50_8 = 0;
            v1->f0x30_64 = (uint64_t)&g_1466fe130;
            v1->f0x8_64 = (uint64_t)&g_1466fe0d0;
            v1->f0x58_64 = 0;
            v1->vt = ((struct class_1465ada20_vtbl *)((void *)&g_1465ada20));
            v1->f0x60_64 = (uint64_t)a1;
        }
        a1->f0x12f0_64 = (uint64_t)v1;
    }
    return;
}

int16_t class_1465ada20__vf1(void)
{
    return 5;
}

void sub_144152400(struct s_144152400_0 *a1, uint128_t a2)
{
    struct s_14127f5d0_0 *v1;

    sub_1406b56f0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), a2);
    v1 = (struct s_14127f5d0_0 *)a1->f0x1250_64;
    if (v1 != NULL) {
        if (sub_144f3a220(a1->f0xe80_32) != 0) {
            sub_14127f5d0(v1, a2); return;
        }
    }
    return;
}

void sub_144152460(void *a1, uint8_t a2)
{
    struct s_144152460_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3, v8;
    void *v7;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(a2 ^ 1) << 1;
    v3 = 64;
    do {
        v4 = *(uint32_u *)(((char *)(a1)) + v3);
        if (v4 == 0x1ffff) goto continue_b6;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) != 0) goto continue_b6;
        if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b6;
        v7 = (void *)v1->f0x0_64;
        if (v7 != NULL) {
            v8 = ((uint64_t)(((char *)(sub_1403e6730(*(uint32_u *)(((char *)(v7)) + v5 * v1->f0x8_32 + 156)))) + 16));
            *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xfffffffd) | v2;
        }
    continue_b6:
        v3 = v3 + 192;
    } while (v3 != 3712);
    return;
}

void *sub_1441524f0(void *a1)
{
    return ((char *)(a1)) + 4304;
}

void sub_144152500(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 4152) = *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_144152510(void *a1, void *a2)
{
    uint64_t rbx;
    struct s_144152510_32 *v1;
    void *v2, *v8, *v15, *v16, *v17;
    uint64_t v3, v4, v13, v18, v21;
    uint32_t v5, v6, v7, v9, v20, v23, v24;
    struct s_144152510_33 *v10;
    struct s_144152510_34 *v11;
    int32_t v12, v14, v19, v25;
    struct s_144152510_35 *v22;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((char *)(a1)) + 48;
    v3 = 0;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(v2)) + v3 * 192 + 16);
        if (v5 == 0x1ffff) goto continue_b32;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) != 0) goto continue_b32;
        if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b32;
        v8 = (void *)v1->f0x0_64;
        if (v8 == NULL) goto continue_b32;
        v9 = *(uint32_u *)(((char *)(v8)) + v6 * v1->f0x8_32 + 156);
        v10 = (struct s_144152510_33 *)sub_144dd7540(v9);
        if (v10 != NULL && (v10->f0x10_8 & 0x20) != 0 && v10->f0x898_64 == (uint64_t)a2) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v11 = (struct s_144152510_34 *)sub_144da10f0(v9);
        if ((v11->f0x193_8 & 0x20) == 0) goto continue_b32;
        v12 = v11->f0x188_32;
        if (v12 < 1) goto continue_b32;
        v13 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v13 << 2) + 290) << 16 == 0x9d0000) break;
            v13 = v13 + 1;
            if ((uint64_t)v12 == v13) goto continue_b32;
        }
        v14 = v11->f0x1a4_32;
        if (v14 < 1) goto continue_b32;
        v15 = ((char *)((void *)v11)) + 424;
        v16 = ((char *)((void *)v11)) + 428;
        v17 = v16;
        v18 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(v17)) - 4) ^ 0x9d0000) > 255) goto continue_144152652;
            v19 = *(uint32_u *)v17;
            if (((uint32_t)v19 & 0x7fffffff) != 0x4210d548) goto continue_144152652;
            if (v19 <= -1) goto continue_b32;
        L_b27:
            v20 = *(uint32_u *)(((char *)(v15)) + (v18 << 4) + 8);
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_b32;
            v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) goto continue_b32;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24) || (uint32_t)v21 * v22->f0x8_32 + v22->f0x0_64 != (uint64_t)a2) goto continue_b32;
            break;
        continue_144152652:
            v18 = v18 + 1;
            if ((uint64_t)v14 == v18) {
                v18 = 0;
                do {
                    if ((*(uint32_u *)(((char *)(v16)) - 4) ^ 0x9d0000) > 255) goto continue_b22;
                    v25 = *(uint32_u *)v16;
                    if (((uint32_t)v25 & 0x7fffffff) == 0x6f175677) {
                        if (v25 < 0) goto continue_b32;
                        goto L_b27;
                    }
                continue_b22:
                    v18 = v18 + 1;
                    v16 = ((char *)(v16)) + 16;
                } while ((uint64_t)v14 != v18);
                goto continue_b32;
            }
            v17 = ((char *)(v17)) + 16;
        }
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    continue_b32:
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < 19);
        if (v3 == 19) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v3 = v3 + 1;
    }
}

float sub_144152730(struct s_144152730_0 *a1)
{
    uint64_t v1, v4, v9;
    uint32_t v2, v5, v6, v7;
    struct s_144152730_32 *v3;
    void *v8;
    uint128_t v10, v11, v12;
    float v13, v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((uint64_t)(sub_144f3a220(a1->f0xe80_32)));
    if (v1 == 0) {
        v2 = 0x501502f9;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = 64;
        v2 = 0x501502f9;
        do {
            v5 = *(uint32_u *)(((char *)((void *)a1)) + v4);
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v3->f0x30_32) != 0) goto continue_b7;
            if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                v9 = v6 * v3->f0x8_32;
                local_c8 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_c8, &local_a8);
                local_d8 = *(uint128_t *)(((char *)(v8)) + v9 + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v10 = v_fsub32x4(local_b8, local_a8);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v2 = as_u32(f32_min_x86(as_f32(v2), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13))));
            }
        continue_b7:
            v4 = v4 + 192;
        } while (v4 != 3712);
    }
    return as_f32(v2);
}

void sub_1441528e0(struct s_1441528e0_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fd148)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd148)));
    return;
}

void sub_144152920(int32_t a1, struct s_144152920_1 *a2)
{
    uint64_t v1, v4, v6, v7;
    void *v2;
    struct s_144152920_36 *v3;
    uint16_t v5;
    struct s_144152920_33 *v8;
    uint32_t v9;
    uint16_t local_42;
    uint8_t local_40[24];

    v1 = a1;
    if (!(a2 == NULL)) {
        a2->f0x12e0_8 = a1;
        v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fcb70));
        v9 = ((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
            sub_1420b4800(v9);
            *(ptr_u *)(g_1499fcb78 + (v1 << 3)) = a2;
            return;
        }
        *(ptr_u *)local_40 = &local_42;
        local_42 = v9;
        *(ptr_u *)&local_40[8] = (void *)sub_144152a90;
        *(ptr_u *)&local_40[16] = (void *)sub_1425158b0;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_40;
    } else {
        v2 = *(ptr_u *)(g_1499fcb78 + (v1 << 3));
        if (v2 == NULL) {
            *(ptr_u *)(g_1499fcb78 + (v1 << 3)) = a2;
            return;
        }
        v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499fcb70));
        v4 = v3->f0x8_32;
        v5 = ((uint64_t)v2 - v3->f0x0_64) / v4;
        VCALL(v2, 0)(v2, 1, v4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
            sub_144152aa0(v5);
            *(ptr_u *)(g_1499fcb78 + (v1 << 3)) = a2;
            return;
        }
        *(ptr_u *)local_40 = &local_42;
        local_42 = v5;
        *(ptr_u *)&local_40[8] = (void *)sub_144152b00;
        *(ptr_u *)&local_40[16] = (void *)sub_1425158b0;
        v6 = (uint64_t)sub_140004380;
        v7 = (uint64_t)local_40;
    }
    *(uint64_u *)(v7 + 24) = v6;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v7)));
    *(ptr_u *)(g_1499fcb78 + (v1 << 3)) = a2;
    return;
}

void sub_144152a90(void *a1)
{
    sub_1420b4800(*(uint16_u *)a1); return;
}

int32_t sub_144152aa0(uint16_t a1)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5, v7;

    v1 = (uint8_t)a1 & 0x1f;
    v2 = (uint32_t)a1 >> 5 << 2;
    v3 = *(uint64_u *)&g_1499fcf68 + v2;
    v4 = atomic_or32(v3, shl32(1, v1));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_1499fcf58)), a1, 2);
    v5 = rol32(0xfffffffe, v1);
    v6 = *(uint64_u *)&g_1499fcf68 + v2;
    v7 = atomic_and32(v6, v5);
    return v5;
}

int32_t sub_144152b00(void *a1)
{
    return sub_144152aa0(*(uint16_u *)a1);
}

int8_t sub_144152b10(void)
{
    uint32_t v1;
    struct s_144152b10_32 *v2;
    uint8_t v3;

    v1 = 48;
    for (;;) {
        v2 = (struct s_144152b10_32 *)sub_144f02e60(v1);
        v3 = 1;
        if (v2 == NULL || (v2->f0x12e8_8 & 1) == 0) break;
        if (v1 == 123) {
            v3 = 0;
            break;
        }
        v1 = v1 + 1;
    }
    return v3;
}

void sub_144152b50(int32_t a1)
{
    struct s_144152b50_32 *v1;
    struct s_144152b50_33 *v2;
    uint8_t v3;
    bool v4;
    v256_t v5, v25;
    int32_t v6, v21, v26;
    uint64_t v7, v10, v13, v17, v18, v24, v28;
    void *v8, *v9, *v12, *v16, *v20, *v23, *v27, *v29, *v30;
    uint32_t v11, v15;
    struct s_1450cb0e0_0 *v14;
    struct s_1450caf90_0 *v19;
    struct s_144152b50_34 *v22;

    v1 = (struct s_144152b50_32 *)sub_140794050((uint32_t)a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x1260_32 != 7) {
        return;
    }
    v1->f0x12e9_8 = v1->f0x12e9_8 & 0xef;
    v2 = (struct s_144152b50_33 *)sub_141ae88a0(5, 0);
    if (v2 == NULL) {
        return;
    }
    sub_14127f330(((struct class_1465ad820 *)(v2)), ((struct class_1465abf80 *)(v1->f0x1250_64)));
    v3 = v2->f0x12e0_8;
    *(uint128_u *)(((char *)((void *)v2)) + 8) = *(uint128_u *)(((char *)((void *)v1)) + 8);
    v2->f0x18_64 = v1->f0x18_64;
    v4 = (void *)v2 == v1;
    if (v4) {
        v2->f0x1040_32 = v1->f0x1040_32;
        v2->f0x1038_64 = v1->f0x1038_64;
        v5 = *(v256_u *)(((char *)((void *)v1)) + 4653);
        *(v256_u *)(((char *)((void *)v2)) + 4640) = *(v256_u *)(((char *)((void *)v1)) + 4640);
        *(v256_u *)(((char *)((void *)v2)) + 4653) = v5;
        *(uint128_t *)(((char *)((void *)v2)) + 4704) = *(uint128_t *)&v1->f0x1260_32;
        *(uint128_u *)(((char *)((void *)v2)) + 4716) = *(uint128_u *)(((char *)((void *)v1)) + 4716);
    } else {
        sub_144153b80(((struct s_144153ba0_0 *)(((char *)((void *)v2)) + 32)), ((struct s_144153ba0_1 *)(((char *)((void *)v1)) + 32)));
        v2->f0x1038_64 = v1->f0x1038_64;
        v2->f0x1040_32 = v1->f0x1040_32;
        v6 = v1->f0x1098_32;
        v2->f0x1098_32 = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 4;
            v8 = ((char *)((void *)v2)) + 4168;
            v9 = ((char *)((void *)v1)) + 4168;
            v10 = 0;
            do {
                *(uint128_u *)(((char *)(v8)) + v10) = *(uint128_u *)(((char *)(v9)) + v10);
                v10 = v10 + 16;
            } while (v7 != v10);
        }
        v11 = v2->f0x10a4_32;
        if (v11 != 0) {
            v12 = ((char *)((void *)v2)) + 4264;
            v13 = (uint64_t)v11 << 3;
            do {
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                if (v14 != NULL) {
                    sub_1450cb0e0(v14, v12);
                }
                *(uint64_u *)v12 = 0;
                v12 = ((char *)(v12)) + 8;
                v13 = v13 - 8;
            } while (v13 != 0);
        }
        v2->f0x10a4_32 = 0;
        v15 = v1->f0x10a4_32;
        if (v15 != 0) {
            if (v2->f0x10a0_32 < v15) {
                v2->f0x10a0_32 = v15;
            }
            v16 = ((char *)((void *)v2)) + 4264;
            v17 = (uint64_t)v15 << 3;
            v18 = 0;
            do {
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + v18 + 4264)));
                v20 = ((char *)(v16)) + v18;
                *(ptr_u *)v20 = v19;
                if (v19 != NULL) {
                    sub_1450caf90(v19, v20);
                }
                v18 = v18 + 8;
            } while (v17 != v18);
            v2->f0x10a4_32 = v15;
        }
        v21 = v1->f0x1210_32;
        v2->f0x1210_32 = v21;
        if (v21 != 0) {
            v22 = ((struct s_14012fcd0_2 *)(((char *)((void *)v1)) + 4304));
            v23 = ((char *)((void *)v2)) + 4304;
            v24 = (int64_t)v21 << 4;
            do {
                if (v22 != v23) {
                    sub_140792c10(v23, ((struct s_1400016d0_33 *)(v22->f0x0_64)));
                }
                *(uint32_u *)(((char *)(v23)) + 8) = v22->f0x8_32;
                v22 = ((struct s_14012fcd0_2 *)(((char *)((void *)v22)) + 16));
                v23 = ((char *)(v23)) + 16;
                v24 = v24 - 16;
            } while (v24 != 0);
        }
        v25 = *(v256_u *)(((char *)((void *)v1)) + 4640);
        *(v256_u *)(((char *)((void *)v2)) + 4653) = *(v256_u *)(((char *)((void *)v1)) + 4653);
        *(v256_u *)(((char *)((void *)v2)) + 4640) = v25;
        v2->f0x1250_64 = v1->f0x1250_64;
        v2->f0x1258_64 = v1->f0x1258_64;
        *(uint128_t *)(((char *)((void *)v2)) + 4704) = *(uint128_t *)&v1->f0x1260_32;
        *(uint128_u *)(((char *)((void *)v2)) + 4716) = *(uint128_u *)(((char *)((void *)v1)) + 4716);
        sub_145302dc0(((char *)((void *)v2)) + 4736, ((struct s_1400016d0_33 *)(v1->f0x1280_64)));
        sub_145302dc0(((char *)((void *)v2)) + 4744, ((struct s_1400016d0_33 *)(v1->f0x1288_64)));
    }
    v2->f0x129d_64 = v1->f0x129d_64;
    *(uint128_t *)(((char *)((void *)v2)) + 4752) = *(uint128_t *)(((char *)((void *)v1)) + 4752);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v2)) + 4776)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 4776)));
    v2->f0x12c0_64 = v1->f0x12c0_64;
    v2->f0x12f0_64 = v1->f0x12f0_64;
    *(v256_u *)(((char *)((void *)v2)) + 4816) = *(v256_u *)(((char *)((void *)v1)) + 4816);
    if (!v4) {
        v26 = v1->f0x12fc_32;
        v2->f0x12fc_32 = v26;
        if (v26 != 0) {
            v27 = ((char *)((void *)v2)) + 4856;
            v28 = 0;
            do {
                sub_144151ec0(((char *)(v27)) + v28, *(uint8_t *)(((char *)((void *)v1)) + v28 + 4856));
                v28 = v28 + 1;
            } while ((uint64_t)v26 != v28);
        }
    }
    v29 = ((char *)((void *)v2)) + 4864;
    sub_144151ec0(v29, v1->f0x1300_8);
    *(uint128_t *)(((char *)((void *)v2)) + 4880) = *(uint128_t *)(((char *)((void *)v1)) + 4880);
    v2->f0x131e_64 = v1->f0x131e_64;
    v2->f0x12e0_8 = v3;
    if ((uint8_t)sub_140c0e5c0(((uint64_t)v29 & 0xffffffffffffff00) | v1->f0x124c_8) != 0) {
        sub_144152f80(((struct s_1411dbd30_0 *)(sub_1441524f0(v1))));
    }
    v2->f0x28_64 = (uint64_t)v2;
    v30 = (void *)v2->f0x1250_64;
    if (v30 != NULL) {
        VCALL(v30, 14)(v30, v2);
    }
    sub_144151880(((struct class_1465ad820 *)(v1)));
    v2->f0x1258_64 = v1->f0x1258_64;
    v1->f0x1258_64 = 0;
    sub_144152350(((struct class_1465ad820 *)(v2)), 5);
    ((void (*)(FD_ANYARGS))sub_144151e40)(v2, 5);
    v2->f0x12e9_8 = v2->f0x12e9_8 & 0xef;
    v2->f0x12f0_64 = 0;
    sub_144152f90(((struct s_144152f90_0 *)(v2))); return;
}

void sub_144152f80(struct s_144152f80_0 *a1)
{
    a1->f0x17c_8 = 0;
    return;
}

void sub_144152f90(struct s_144152f90_0 *a1)
{
    struct s_144152f90_32 *v1;
    int32_t v2;
    void *v3, *v10, *v11;
    uint64_t v4;
    uint8_t v5;
    uint32_t v6, v8, v9;
    struct s_144152f90_33 *v7;
    uint8_t local_40[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), sub_144f3a220(a1->f0xe80_32));
    v1 = (struct s_144152f90_32 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_40)));
    if (v1 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return;
    }
    v2 = a1->f0x1004_32;
    if (v2 < 1) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return;
    }
    v3 = ((char *)((void *)a1)) + 48;
    v4 = 0;
    do {
        v5 = *(uint8_t *)(((char *)((void *)a1)) + v4 + 4080);
        if (v5 > 18) break;
        v6 = *(uint32_u *)(((char *)(v3)) + ((uint32_t)((uint64_t)v5 * 3) << 6) + 16);
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b10;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        if ((uint32_t)sub_140d88570(v1->f0xc_32, ((void *)(v1->f0x10_64)), v11) == -1) {
            sub_140f94b30(v1, ((struct s_1400016d0_33 *)(v11)));
        }
    continue_b10:
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
    return;
}

int32_t sub_144153090(struct s_144153090_0 *a1, struct s_144153090_1 *a2)
{
    uint64_t r15;
    uint64_t v1, v2, v14, v26;
    uint32_t v3, v5, v6, v10, v13, v17, v18, v21, v24, v28;
    struct s_144153090_34 *v4;
    struct s_144153090_39 *v7;
    uint8_t v8, v11, v15, v16, v19, v22;
    struct s_144153090_40 *v9;
    struct s_144153090_41 *v12;
    struct s_144153090_36 *v20;
    struct s_144153090_37 *v23;
    void *v25;
    struct s_144153090_44 *v27;
    uint64_t local_98;
    uint8_t local_8c[17];
    uint32_t local_78;
    uint8_t local_74[17];
    uint8_t local_60[32];

    v1 = sub_144153470(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    sub_144f93220(((struct s_140d885d0_0 *)(sub_144e59150(a1->f0x9c_32) + 108)));
    v2 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    a2->f0x20_32 = a2->f0x20_32 | (2 - (uint32_t)(uint8_t)v2);
    v3 = a2->f0xc_32;
    v4 = (struct s_144153090_34 *)sub_1407d3490(v3, ((void *)(a2->f0x10_64)), a2->f0x1c_32);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612)) != 0) {
            if ((void *)v4 == a1) {
                if (v3 != 0) {
                    local_98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v5 = v3;
                    v6 = 0;
                    do {
                        v7 = (struct s_144153090_39 *)sub_1407d3490(v5, ((void *)(a2->f0x10_64)), v6);
                        if (v7 == NULL) goto continue_b19;
                        if ((uint8_t)sub_144e72530(v7->f0x9c_32) == 0) goto continue_b19;
                        v8 = v4->f0x30_8;
                        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
                        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_8c = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
                        v11 = v7->f0x30_8;
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                        v13 = (uint32_t)(((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_8c[4] = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                        *(uint32_u *)&local_8c[8] = 0;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            sub_1455db994();
                            v14 = *(uint64_u *)local_98;
                            v15 = v14 == 0;
                            v16 = (uint8_t)r15 | 8;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v14 = *(uint64_u *)local_98;
                            }
                        } else {
                            v14 = *(uint64_u *)local_98;
                            v16 = (uint8_t)r15 | 8;
                            v15 = v14 == 0;
                        }
                        if (v14 == 0) {
                            *(uint8_t *)&local_8c[13] = 0;
                        }
                        *(uint16_u *)&local_8c[14] = 1;
                        *(uint8_t *)&local_8c[16] = 1;
                        v17 = v15 != 0 ? 8 : (uint32_t)v16;
                        *(uint8_t *)&local_8c[12] = v17;
                        sub_1418175e0(((struct s_1418175e0_0 *)(local_8c)));
                        v5 = a2->f0xc_32;
                        r15 = v17;
                    continue_b19:
                        v18 = v6 + 1;
                        v6 = v18;
                    } while (v6 < v5);
                }
            } else if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
                v19 = v4->f0x30_8;
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
                v21 = (uint32_t)(((uint64_t)v4 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_74 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
                v22 = a1->f0x30_8;
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
                v24 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_74[4] = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_74[8] = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v25 = (void *)*(uint64_t __seg_gs *)0x58;
                    v26 = *(uint64_u *)v25 + 5192;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                }
                if (*(uint64_u *)v26 == 0) {
                    *(uint8_t *)&local_74[13] = 0;
                }
                *(uint16_u *)&local_74[14] = 1;
                *(uint8_t *)&local_74[16] = 1;
                *(uint8_t *)&local_74[12] = 8;
                sub_1418175e0(((struct s_1418175e0_0 *)(local_74)));
            }
        }
    }
    v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v28 = (uint32_t)(((uint64_t)a1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
    local_78 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    *(ptr_u *)local_60 = &local_78;
    *(ptr_u *)&local_60[8] = (void *)sub_1441535d0;
    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    return (uint64_t)(uint32_t)v1;
}

int8_t sub_144153470(struct s_1407d3550_0 *a1, struct s_144153470_1 *a2)
{
    uint8_t v1;
    struct s_144153660_1 *v2;
    struct s_144153470_32 *v3;
    uint32_t v4, v5, v6, v9, v10;
    uint64_t v7, v12;
    void *v8, *v11;
    uint8_t local_30[16];

    if ((uint8_t)sub_1407d3550(a1) == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
            return 0;
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), a1);
        v2 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_30)));
        if (v2 != NULL) {
            if (__builtin_expect(!!((void *)v2 == a2), 0)) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
                return 1;
            }
            sub_144153660(a1, v2);
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        sub_140d1cdc0(a1, a2);
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = a2->f0xc_32;
        if (v6 != a2->f0x8_32) {
            v7 = v6;
            v8 = (void *)a2->f0x10_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v10 = a2->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)a2->f0x10_64;
                if (!(v10 != 1)) {
                    *(uint32_u *)v8 = *(uint32_u *)v11;
                } else {
                    if (v10 != 2) {
                        memcpy(v8, v11, (uint64_t)v10 << 2);
                    } else {
                        *(uint64_u *)v8 = *(uint64_u *)v11;
                    }
                }
            }
            v12 = a2->f0x10_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a2->f0x10_64 = (uint64_t)v8;
            a2->f0x8_32 = v9;
            v7 = a2->f0xc_32;
        }
        a2->f0xc_32 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v5;
        sub_1407d33b0(a2);
        v1 = 1;
    }
    return v1;
}

void sub_1441535d0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1441535d0_32 *v2;
    void *v5;
    struct s_1441535d0_33 *v6;
    struct s_140af4e50_0 *v7;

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
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_1441535d0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_140af4e50_0 *)sub_144eb7510(((struct class_146628a10 *)(v6->f0x650_64)), 123);
            if (v7 != NULL) {
                sub_140af4e50(v7, __noarg, ((void *)(__noarg)), __noarg); return;
            }
        }
    }
    return;
}

void sub_144153660(struct s_144153660_0 *a1, struct s_144153660_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v21;
    uint32_t v2, v3, v6, v7, v8, v11, v12, v22, v24, v26;
    void *v4, *v9;
    struct s_144153660_35 *v5;
    struct s_144153660_33 *v10;
    struct s_1441539f0_0 *v13;
    struct s_144153660_36 *v14;
    struct s_144153660_37 *v15;
    uint8_t v16, v20;
    bool v17;
    struct s_144153660_38 *v18;
    struct s_144153660_39 *v19;
    struct s_144153660_40 *v23;
    struct s_144153660_41 *v25;
    uint8_t local_60[16];
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    sub_1441538c0(((uint64_t)(a1)), a2);
    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v2 = a2->f0xc_32;
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            v3 = 0xfffffffd;
            a2->f0x20_32 = a2->f0x20_32 & v3;
        } else {
            v4 = (void *)a2->f0x10_64;
            rbp = 0;
            for (;;) {
                v5 = (struct s_144153660_35 *)sub_144f92f40(v2, v4, (uint32_t)rbp);
                if (v5 != NULL) {
                    if ((uint8_t)sub_144e72530(v5->f0x9c_32) != 0) break;
                }
                v6 = (uint32_t)rbp + 1;
                if (v2 == v6) {
                    v7 = 0xfffffffd;
                    rbp = v6;
                    a2->f0x20_32 = a2->f0x20_32 & v7;
                    break;
                }
                rbp = v6;
            }
        }
    } else if (v2 == 0) {
        v8 = 0xfffffffe;
        a2->f0x20_32 = a2->f0x20_32 & v8;
    } else {
        v9 = (void *)a2->f0x10_64;
        rbp = 0;
        for (;;) {
            v10 = (struct s_144153660_33 *)sub_144f92f40(v2, v9, (uint32_t)rbp);
            if (v10 != NULL) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v10->f0x20_64 + 612)) != 0) break;
            }
            v11 = (uint32_t)rbp + 1;
            if (v2 == v11) {
                v12 = 0xfffffffe;
                rbp = v11;
                a2->f0x20_32 = a2->f0x20_32 & v12;
                break;
            }
            rbp = v11;
        }
    }
    sub_1406fccd0(((struct s_1406fccd0_0 *)(local_50)), a1);
    v13 = (struct s_1441539f0_0 *)sub_141458600(((struct s_1400f9050_37 *)(local_50)));
    if (v13 != NULL) {
        sub_1441539f0(v13, a1);
    }
    sub_1406fcd00(((struct s_1406fccd0_0 *)(local_50)));
    v14 = (struct s_144153660_36 *)sub_144e59150(a1->f0x9c_32);
    sub_144f93220(((struct s_140d885d0_0 *)(((char *)((void *)v14)) + 108)));
    if ((v14->f0x10_8 & 2) != 0) {
        return;
    }
    v15 = (struct s_144153660_37 *)sub_1407d3490(a2->f0xc_32, ((void *)(a2->f0x10_64)), a2->f0x1c_32);
    v16 = 1;
    v17 = v15 == NULL;
    if (v17) {
        v18 = NULL;
    } else {
        v18 = (struct s_144153660_38 *)sub_144e23bb0(v15->f0x9c_32);
        if (v18 != NULL) {
            v16 = v18->f0x1d0_64 == 0;
        }
    }
    v19 = (struct s_144153660_39 *)sub_144e23bb0(a1->f0x9c_32);
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = v19->f0x1d0_64 != 0;
    }
    if ((v16 | v20) == 0) {
        v21 = v18->f0x1d0_64;
        if (v17) {
            v22 = 0x1ffff;
        } else {
            v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v24 = (uint32_t)(((uint64_t)v15 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
        }
        *(uint32_u *)local_60 = v22;
        *(uint64_u *)&local_60[8] = v21;
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_144153a70;
        *(ptr_u *)&local_50[16] = (void *)sub_142254ff0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v26 = (uint32_t)(((uint64_t)a1 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_60 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_1441535d0;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}

void sub_1441538c0(uint64_t a1, struct s_1441538c0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12, v13;
    void *v3;
    uint64_t v4, v10;
    struct s_1441538c0_32 *v11;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x1c_32;
    v3 = (void *)a2->f0x10_64;
    v4 = ((uint64_t)(sub_144f92f40(v1, v3, v2)));
    v5 = (uint32_t)sub_140d88570(v1, v3, ((void *)(a1)));
    if (v5 == -1) {
        return;
    }
    v6 = v1 - 1;
    if (v6 == v5) {
        v7 = v5;
        v8 = v2;
    } else {
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2)) = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2));
        v7 = a2->f0xc_32 - 1;
        v8 = a2->f0x1c_32;
    }
    a2->f0xc_32 = v7;
    if (v8 != v5) {
        if (v7 > v5) {
            v9 = *(uint32_u *)(a2->f0x10_64 + ((uint64_t)v5 << 2));
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            if (v10 == v4) {
                a2->f0x1c_32 = v5;
            }
        }
    } else {
        sub_1407d33b0(a2);
    }
    sub_1420b4820(a1, a2);
    if (a2->f0x19_8 == 0 && a2->f0xc_32 == 1) {
        sub_144153660(((struct s_1400016d0_33 *)(sub_1407d3490(1, ((void *)(a2->f0x10_64)), 0))), a2); return;
    }
    return;
}

void sub_1441539f0(struct s_1441539f0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v9;
    struct s_1441539f0_32 *v2;
    void *v3;
    uint64_t v6, v7;
    int8_t v8;

    v1 = a1->f0x60_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)v2->f0x28_64;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if (a1->f0x64_32 == v5) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = 1;
        do {
            v6 = v8;
            if (v1 <= v8) {
                return;
            }
            v8 = v6 + 1;
        } while (*(uint32_u *)(((char *)((void *)a1)) + (v6 << 3) + 100) != v5);
        v7 = v6;
    }
    v9 = v1 - 1;
    if (v9 != (uint32_t)v6) {
        *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 100) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 3) + 100);
    }
    a1->f0x60_32 = v9;
    return;
}

void sub_144153a70(struct s_144153a70_0 *a1)
{
    uint32_t v1, v3, v4, v8, v10, v14;
    struct s_144153a70_32 *v2;
    void *v5, *v6, *v9, *v16;
    struct s_144153a70_33 *v7;
    struct s_144153a70_34 *v11;
    struct s_144153a70_35 *v12;
    uint64_t v13;
    struct s_1403e6780_0 *v15;
    uint8_t local_38[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), v6);
    v7 = (struct s_144153a70_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_38)));
    if (v7 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        return;
    }
    v8 = v7->f0xc_32;
    v9 = (void *)v7->f0x10_64;
    v10 = 0;
    while (v8 != v10) {
        v11 = (struct s_144153a70_34 *)sub_144f92f40(v8, v9, v10);
        if (v11 == NULL || v11 == v6) goto continue_144153b3d;
        v12 = (struct s_144153a70_35 *)sub_144e23bb0(v11->f0x9c_32);
        if (v12 == NULL) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
            return;
        }
        v13 = v12->f0x1d0_64;
        if (v13 == 0 || v13 != a1->f0x8_64) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
            return;
        }
    continue_144153b3d:
        v14 = v10 + 1;
        v10 = v14;
    }
    v15 = (struct s_1403e6780_0 *)sub_1403e6730(*(uint32_u *)(((char *)(v6)) + 156));
    if (v15 != NULL) {
        v16 = (void *)sub_1403e6780(v15, 0);
        if (v16 != NULL) {
            sub_144152020(v16);
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
    return;
}

struct s_144153ba0_0 *sub_144153b80(struct s_144153ba0_0 *a1, struct s_144153ba0_1 *a2)
{
    sub_144153ba0(a1, a2);
    return a1;
}

void sub_144153ba0(struct s_144153ba0_0 *a1, struct s_144153ba0_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v9, *v15;
    uint64_t v3, v8, v14, v17, v18, v20, v21;
    uint32_t v10, v12, v13;
    struct s_144153ba0_32 *v11;
    int32_t v16, v19;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = 0;
    v4 = ((char *)((void *)a2)) + 40;
    v5 = ((char *)((void *)a1)) + 40;
    v6 = ((char *)((void *)a2)) + 120;
    v7 = ((char *)((void *)a1)) + 120;
    do {
        v8 = v3 * 192;
        v9 = ((char *)(v2)) + v8;
        v10 = *(uint32_u *)(((char *)(v9)) + 16);
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0) {
                if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = v11->f0x0_64;
                    if (v14 != 0) {
                        VCALL(a1, 2)(a1, v14 + v12 * v11->f0x8_32, (uint32_t)v3, 1, 1);
                        goto continue_b14;
                    }
                }
            }
        }
        v15 = ((char *)(v1)) + v8;
        sub_140baa9f0(((struct s_1400ff690_0 *)(v15)), ((struct s_1401b6170_1 *)(v9)));
        if ((void *)a1 != a2) {
            v16 = *(uint32_u *)(((char *)(v9)) + 100);
            *(uint32_u *)(((char *)(v15)) + 100) = v16;
            if (v16 != 0) {
                v17 = (int64_t)v16 << 2;
                v18 = 0;
                do {
                    *(uint32_u *)(((char *)(v5)) + v18) = *(uint32_u *)(((char *)(v4)) + v18);
                    v18 = v18 + 4;
                } while (v17 != v18);
            }
            v19 = *(uint32_u *)(((char *)(v9)) + 180);
            *(uint32_u *)(((char *)(v15)) + 180) = v19;
            if (v19 != 0) {
                v20 = (int64_t)v19 << 2;
                v21 = 0;
                do {
                    *(uint32_u *)(((char *)(v7)) + v21) = *(uint32_u *)(((char *)(v6)) + v21);
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
        }
        *(uint64_u *)(((char *)(v15)) + 184) = *(uint64_u *)(((char *)(v9)) + 184);
    continue_b14:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 192;
        v5 = ((char *)(v5)) + 192;
        v6 = ((char *)(v6)) + 192;
        v7 = ((char *)(v7)) + 192;
    } while (v3 != 20);
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0xffc_64 = a2->f0xffc_64;
    *(uint128_u *)(((char *)((void *)a1)) + 4100) = *(uint128_u *)(((char *)((void *)a2)) + 4100);
    a1->f0x1014_8 = a2->f0x1014_8;
    a1->f0x1015_8 = a2->f0x1015_8;
    sub_14414a030(((struct s_140dbd540_33 *)(a1))); return;
}

void sub_144153d50(int32_t a1)
{
    sub_14038d440((uint32_t)a1); return;
}

void sub_144153d60(int32_t a1)
{
    struct s_144153d60_32 *v1;
    struct s_144153d60_33 *v2;
    int32_t v3;
    int32_t v4, v5;
    struct s_144153660_0 *v6;
    uint8_t local_28[16];

    v1 = (struct s_144153d60_32 *)sub_144f02e60((uint32_t)a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x12e9_8 & 0x10) != 0) {
        sub_144152b50((uint32_t)a1);
    } else {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), sub_144f3a220(v1->f0xe80_32));
        v2 = (struct s_144153d60_33 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
        if (v2 != NULL && (v2->f0x20_8 & 8) != 0) {
            v3 = v2->f0xc_32;
            if ((int32_t)(v3 - 1) >= 0) {
                v4 = v3;
                do {
                    v5 = v4 - 1;
                    v6 = (struct s_144153660_0 *)sub_1407d3490(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint32_t)v5);
                    if (v6 != NULL) {
                        sub_1404dfa50(v2, v6);
                    }
                    v4 = v5;
                } while (v4 > 0);
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    }
    sub_14038d440((uint32_t)a1);
    return;
}

void sub_144153e10(int32_t a1)
{
    if (sub_144f02e60((uint32_t)a1) == 0) {
        return;
    }
    sub_14038d440((uint32_t)a1); return;
}

void sub_144153e40(void *a1)
{
    struct s_144153e40_32 *v1;
    struct s_140992860_0 *v2;
    struct s_144153660_1 *v3;
    uint8_t local_28[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (struct s_140992860_0 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140992860(v2, 0);
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), v1);
    v3 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
    if (v3 != NULL) {
        sub_1404dfa50(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return;
}

void sub_144153eb0(int32_t a1)
{
    uint64_t r8;
    struct s_144153eb0_32 *v1;

    v1 = (struct s_144153eb0_32 *)sub_140794050((uint32_t)a1);
    if (v1 == NULL || (v1->f0x12e8_8 & 1) == 0) {
        return;
    }
    sub_1441520f0(v1, __noarg, r8); return;
}
