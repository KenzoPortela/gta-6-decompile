#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8410.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e810.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/control/control_1409f55b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5600.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e063a0.h"
#include "americas/src/sub_story/game/system/system_140f318a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/audio/audio_141353760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3cd0.h"
#include "americas/src/sub_story/game/script/script_1416a3d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/renderer/renderer_141900880.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/network/network_141926370.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/audio/audio_1419ee520.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/network/network_141a2e050.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/audio/audio_141a3ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3bff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c030.h"
#include "americas/src/sub_story/game/stats/stats_141aa8e70.h"
#include "americas/src/sub_story/game/stats/stats_141aa8f30.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf62b0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/physics/physics_141c6d9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141feddf0.h"
#include "americas/src/sub_story/game/text/text_1420c1df0.h"
#include "americas/src/sub_story/game/scene/scene_1420c6540.h"
#include "americas/src/sub_story/game/peds/peds_1420c6660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427123c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_142822420.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/stats/stats_14295eef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/peds/peds_142fd6400.h"
#include "americas/src/sub_story/game/peds/peds_142fd6a30.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/camera/camera_142fe8b50.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_143482600.h"
#include "americas/src/sub_story/game/peds/peds_143484b90.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1438cebb0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_143a2fd10.h"
#include "americas/src/sub_story/game/peds/peds_143a38b10.h"
#include "americas/src/sub_story/game/peds/peds_143a3bad0.h"
#include "americas/src/sub_story/game/peds/peds_143a3bd60.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_143a56c10.h"
#include "americas/src/sub_story/game/peds/peds_143a56df0.h"
#include "americas/src/sub_story/game/peds/peds_143ad65a0.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433dcd0.h"
#include "americas/src/sub_story/game/peds/peds_14433dd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ea80.h"
#include "americas/src/sub_story/game/system/system_1443c0fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e23e0.h"
#include "americas/src/sub_story/game/network/network_1456f5720.h"
#include "americas/src/sub_story/game/frontend/frontend_145807fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"
#include "americas/src/sub_story/game/audio/audio_14580d9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6c50.h"
#include "americas/src/sub_story/game/animation/animation_1458daa80.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9f200.h"
#include "americas/src/sub_story/game/task/ai_145d261b0.h"
#include "americas/src/sub_story/game/peds/peds_145de4bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09e60.h"
#include "americas/src/sub_story/game/network/network_145f03540.h"

void sub_1440d8ae0(struct s_1440d8ae0_0 *a1)
{
    a1->f0x44c_8 = a1->f0x44c_8 & 0xfb;
    return;
}

void sub_1440d8af0(void *a1)
{
    uint32_t local_14;

    sub_1440dfe40(&local_14);
    *(uint32_u *)a1 = local_14 | 0x40;
    return;
}

int8_t sub_1440d8b20(struct s_1440d8b20_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    struct s_1458092b0_0 *v6;
    bool v7;
    uint8_t local_60[33];

    v1 = a1->f0x418_32;
    v2 = a2 & 0x20;
    a1->f0x418_32 = a1->f0xd0_32;
    a1->f0x42c_32 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)(a1->f0x450_64 + 156);
    v4 = (*(uint32_u *)(sub_144e63d10(v3) + 564) >> 4) & 1;
    *(uint64_u *)&local_60[24] = 0;
    v5 = a1->f0x3f8_32;
    *(uint64_u *)local_60 = 0x7f7fffff3f800000;
    *(float_u *)&local_60[8] = a3;
    *(uint32_u *)&local_60[12] = 0;
    *(uint32_u *)&local_60[16] = v1;
    *(uint32_u *)&local_60[20] = (v5 & 1) + (v2 + (v4 << 1)) + 64;
    *(uint8_t *)&local_60[32] = (a1->f0x443_8 >> 2) & 1;
    v6 = (struct s_1458092b0_0 *)sub_1405295a0(v3);
    v7 = v6 != NULL;
    if (__builtin_expect(!!(v7), 0)) {
        sub_1458092b0(v6, ((struct s_1458092b0_1 *)(local_60)));
    }
    return v7;
}

int32_t sub_1440d8c00(struct s_1440d8c00_0 *a1, struct s_1440d8c00_1 *a2)
{
    struct s_1440d8c00_32 *v1, *v11;
    uint32_t v2, v8, v16, v20;
    struct s_1440d8c00_33 *v3;
    struct s_1440d8c00_34 *v4;
    struct s_1440d8c00_35 *v5;
    struct s_1440d8c00_36 *v6;
    uint64_t v7, v13, v14;
    uint8_t v9, v15;
    bool v10;
    int32_t v12;
    uint128_t v17;
    struct s_144e2d5a0_0 *v18;
    struct s_1440d8c00_37 *v19;
    struct s_1440d8c00_39 *v21;
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = (struct s_1440d8c00_32 *)a1->f0x450_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1440d8c00_33 *)sub_144da10f0(v2);
    v4 = (struct s_1440d8c00_34 *)sub_144d9f7c0(v2);
    v5 = (struct s_1440d8c00_35 *)sub_144e63d10(v2);
    v6 = (struct s_1440d8c00_36 *)sub_144fa1860(v2);
    if ((uint8_t)sub_14433dcd0(v2) != 0 && (a1->f0x441_8 & 1) == 0) {
        if ((uint8_t)sub_14433dd50(v2) != 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)v1), 1)) {
        if ((uint8_t)sub_1440df7c0(a1) != 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v8 = a1->f0x41c_32;
    v9 = v6->f0xe40_8;
    v10 = (int16_t)v8 < 0;
    if ((a2->f0x21_8 & 2) == 0 && ((v8 & 0x18000) == 0 || (v5 != NULL && (v5->f0x234_8 & 0x10) != 0))) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((((v9 & 0x10) >> 4) | v10) == 0 && (a1->f0x410_16 & 0x190) == 256) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((uint8_t)sub_140217770(*(uint32_u *)(a1->f0x450_64 + 156)) != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((uint8_t)sub_1409f4cb0(((struct s_1400016d0_33 *)(a1->f0x450_64))) == 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if ((uint8_t)sub_1409f4be0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 9) != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v11 = (struct s_1440d8c00_32 *)a1->f0x450_64;
    if ((uint8_t)sub_144f874e0(v11->f0x9c_32) != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    if (v3 != NULL && (v3->f0x3c1_8 & 2) != 0) {
        v12 = v3->f0x3b8_32;
        if (v12 >= 1) {
            v13 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v13 << 2) + 850) << 16 == 0x890000) {
                    v7 = 0;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
                v13 = v13 + 1;
            } while ((uint64_t)v12 != v13);
        }
    }
    v14 = sub_140845a20(v11);
    sub_140845a10(((struct s_1400016d0_33 *)(a1->f0x450_64)));
    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(((void *)(a1->f0x450_64)), 0, 0, 1) == 0), 1)) {
        if ((uint8_t)v14 == 0) {
            sub_141083180(v4->f0x8_64, ((struct s_140008a30_3 *)(local_70)), ((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), v4->f0x1318_32);
            v15 = 0;
            goto L_b27;
        }
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_140560d50(v4->f0x8_64);
    }
    v16 = v4->f0x1550_32;
    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v16, 1,   &v17);
    v18 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
    sub_141083180(v4->f0x8_64, ((struct s_140008a30_3 *)(local_70)), v18, v17);
L_b27:
    v19 = (struct s_1440d8c00_37 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 437);
    if (v19 != NULL) {
        if ((uint8_t)sub_142fe8b50(((struct class_14633aab0 *)(*(uint64_u *)(v19->f0x448_64 + 80)))) == 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v20 = *(uint32_u *)(a1->f0x450_64 + 156);
    v21 = (struct s_1440d8c00_39 *)sub_144dd1230(v20);
    if (v21 != NULL && (v21->f0x10_8 & 1) != 0) {
        if (as_f32((uint32_t)sub_14534c240(v5->f0x8_64, v5->f0x9b0_32, 0)) > 0.3f) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v5 = NULL;
    }
    if (v15 != 0) {
        if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v4->f0x6e68_64))) != 0) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v7 = ((uint64_t)v5 & 0xffffffffffffff00) | (*(uint8_t *)(((char *)(sub_145203940(v20))) + 2992) ^ 1);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_1440d8ee0(struct s_1440d8ee0_0 *a1, struct s_1440d8ee0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v8;
    struct s_1440d8ee0_34 *v3;
    uint128_t v5;
    struct s_1440df760_2 *v6;
    struct s_1440d9ec0_0 *v7;
    uint8_t local_1d8[4];
    uint8_t local_1d4[192];
    uint128_t local_108;
    uint8_t local_f8[4];
    uint8_t local_f4[213];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_1d4[52] = 0;
    *(uint8_t *)&local_1d4[4] = 0;
    *(uint32_u *)&local_1d4[8] = 0;
    *(uint8_t *)&local_1d4[44] = 0;
    *(uint32_u *)local_1d4 = 0x1ffff;
    *(uint32_u *)&local_1d4[60] = 0;
    *(v256_u *)&local_1d4[12] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d4[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d4[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d4[126] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d4[164] = 0;
    *(uint64_u *)&local_1d4[172] = 0x4cbebc2000000000;
    *(uint32_u *)&local_1d4[180] = 0;
    *(uint32_u *)&local_1d4[188] = 0xbf800000;
    if (a3 == NULL) {
        v1 = a2->f0x20_32;
    } else {
        v2 = *(uint32_u *)a3;
        if (v2 != 0) {
            v1 = v2;
        } else {
            v1 = a2->f0x20_32;
        }
    }
    *(uint32_u *)local_1d8 = v1;
    v3 = (struct s_1440d8ee0_34 *)a1->f0x450_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) != 0) {
        v4 = a1->f0x43c_32;
        if (v4 != 0 && *(uint32_u *)&g_14abbef40 - v4 > *(uint32_u *)&g_149aa3620) {
            a1->f0x43c_32 = 0;
        }
        *(uint8_t *)local_f8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1440d95d0(a1, v3, ((uint64_t)(local_1d8)), local_f8, (uint8_t)((a2->f0x20_32 >> 9) & 1), a2->f0x30_64) == 0), 1)) {
            if (*(uint8_t *)local_f8 != 1 || a1->f0x43c_32 != 0) {
                return 0;
            }
            a1->f0x43c_32 = *(uint32_u *)&g_14abbef40;
            return 0;
        }
        if ((uint8_t)sub_14590dc70(((struct s_1400016d0_33 *)(a1->f0x450_64))) != 0) {
            *(uint8_t *)&local_1d8[3] = *(uint8_t *)&local_1d8[3] | 0x20;
        }
        v5 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v6 = (struct s_1440df760_2 *)a2->f0x10_64;
            local_108 = *(uint128_t *)a2;
            sub_1440df760(((struct s_1440df760_0 *)(local_1d8)), &local_108, v6);
        }
        v3 = (struct s_1440d8ee0_34 *)a1->f0x450_64;
    }
    v7 = (struct s_1440d9ec0_0 *)sub_1405295a0(v3->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint32_u *)local_1d8;
    *(uint64_u *)&local_f4[204] = 0;
    *(uint8_t *)&local_f4[212] = 1;
    *(uint32_u *)local_f8 = v8;
    memcpy(local_f4, local_1d4, 192);
    sub_1440d9ec0(v7, ((struct s_1440d9ec0_1 *)(local_f8)));
    sub_1440df790(a1);
    return 1;
}

int32_t sub_1440d9150(struct s_1440d9150_0 *a1, struct s_1440d9150_1 *a2)
{
    struct s_1420c6540_0 *v1;
    uint64_t v2;

    v1 = (struct s_1420c6540_0 *)a1->f0x450_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a2->f0x52_8 & 1) == 0) {
        if ((uint8_t)sub_1420c6540(v1) == 0) {
            return 0;
        }
    }
    v2 = sub_1440d91b0(a1, ((struct s_1400f9050_37 *)(a2)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_1440d93e0(a1);
}

int32_t sub_1440d91b0(struct s_1440d91b0_0 *a1, struct s_1440d91b0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    v256_t v2;
    uint64_t v4, v9, v11;
    uint8_t v10;
    struct s_1458092b0_0 *v12;
    bool v13;
    uint8_t local_5a0[33];
    uint8_t local_578[172];
    uint8_t local_4c8[1168];

    v1 = a2->f0x4_32 | 0x84010;
    if (*(uint32_u *)&g_14abbef44 - a1->f0x428_32 >= 2) {
        sub_1440df360(((struct s_1400016d0_33 *)(a1->f0x450_64)));
    }
    ((struct class_14666da28 *)((struct class_14666da28 *)local_4c8))->ctor();
    v2 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_578 = 0xffffffff;
    *(v256_u *)&local_578[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_578[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_578[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_578[100] = v2;
    *(uint64_u *)&local_578[132] = 0xbf80000000000000;
    *(uint64_u *)&local_578[140] = 0;
    *(uint64_u *)&local_578[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_578[156] = 0xbf800000;
    *(uint64_u *)&local_578[160] = 0;
    *(uint8_t *)&local_578[168] = 0;
    *(uint16_u *)&local_578[169] = 6272;
    *(uint8_t *)&local_578[171] = 0;
    v3 = (uint32_t)sub_1440df3b0(a1);
    v4 = sub_145808860(((struct s_1400016d0_33 *)(a1->f0x450_64)), ((struct s_141a2db80_1 *)(local_4c8)), ((struct s_1403ddab0_33 *)(((char *)((void *)a1)) + 144)), v1, ((uint64_t)(local_578)), v3, 0, 0xbf800000);
    a1->f0x428_32 = *(uint32_u *)&g_14abbef44;
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    sub_143a38b10(((struct s_143a38b10_0 *)(a1)), ((struct class_14666da28 *)(local_4c8)));
    if ((uint8_t)sub_1440df3e0(a1, ((struct class_14666da28 *)(local_4c8))) == 0) {
        v5 = 0;
    } else {
        sub_1440d8ae0(a1);
        v6 = a1->f0x418_32;
        a1->f0x418_32 = a1->f0xd0_32;
        a1->f0x42c_32 = *(uint32_u *)&g_14abbef40;
        v7 = a2->f0x8_32;
        *(uint64_u *)&local_5a0[24] = 0;
        *(uint64_u *)local_5a0 = 0x7f7fffff3f800000;
        *(uint32_u *)&local_5a0[8] = 0xbf800000;
        *(uint32_u *)&local_5a0[12] = v7;
        *(uint32_u *)&local_5a0[16] = v6;
        *(uint32_u *)&local_5a0[20] = 64;
        v8 = *(uint32_u *)(a1->f0x450_64 + 156);
        v9 = sub_144da10f0(v8);
        if (((v9 == 0) | ((uint8_t)sub_144e238f0(v8) ^ 1)) != 0) {
            v10 = 0;
        } else {
            v11 = sub_144e92640(((struct s_1404e0980_0 *)(v9 + 288)), 14);
            v10 = (uint32_t)v11 != -1;
        }
        *(uint8_t *)&local_5a0[32] = v10;
        v12 = (struct s_1458092b0_0 *)sub_1405295a0(v8);
        v13 = v12 != NULL;
        if (__builtin_expect(!!(v13), 0)) {
            sub_1458092b0(v12, ((struct s_1458092b0_1 *)(local_5a0)));
            v5 = v13;
        } else {
            v5 = v13;
        }
    }
    return v5;
}

int32_t sub_1440d93e0(struct s_1440d93e0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1440d93e0_34 *v2;
    struct s_1440d93e0_35 *v4;
    struct s_1440d93e0_36 *v6;
    bool v7;
    uint8_t v8, v9;
    struct s_1440d9ec0_0 *v10;
    uint8_t local_1d9[1];
    uint128_t local_1d8;
    uint8_t local_1c8[196];
    uint8_t local_f8[217];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_1c8[56] = 0;
    *(uint64_u *)local_1c8 = 0x1ffff00000000;
    *(uint8_t *)&local_1c8[8] = 0;
    *(uint32_u *)&local_1c8[12] = 0;
    *(uint8_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0;
    *(v256_u *)&local_1c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[130] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c8[176] = 0x4cbebc2000000000;
    *(uint64_u *)&local_1c8[168] = 0;
    *(uint32_u *)&local_1c8[184] = 0;
    *(uint32_u *)&local_1c8[192] = 0xbf800000;
    if ((uint8_t)sub_1440d95d0(a1, ((struct s_1400016d0_33 *)(a1->f0x450_64)), ((uint64_t)(local_1c8)), local_1d9, 1, 0) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)local_1c8;
    if ((v1 >> 12) & 1) {
        return 0;
    }
    v2 = (struct s_1440d93e0_34 *)a1->f0x450_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1440d93e0_35 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)&local_1c8[4];
    v6 = (struct s_1440d93e0_36 *)v4->f0x1ce0_64;
    v7 = v6 == NULL;
    v8 = ((~v5 & 0x1ffff) != 0) & v7;
    if (v7) {
        v9 = 0;
    } else {
        v9 = v6->f0x9c_32 != v5;
    }
    if ((v8 | v9) != 1) {
        return 0;
    }
    local_1d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_1d8, local_f8);
    *(uint128_t *)&local_1c8[112] = v_fadd32x4(*(uint128_t *)local_f8, u128(0x80000000bf800000, 0x8000000080000000));
    v10 = (struct s_1440d9ec0_0 *)sub_1405295a0(v3);
    if (v10 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_f8[208] = 0;
        *(uint8_t *)&local_f8[216] = 1;
        *(uint32_u *)local_f8 = v1;
        memcpy(&local_f8[4], &local_1c8[4], 192);
        sub_1440d9ec0(v10, ((struct s_1440d9ec0_1 *)(local_f8)));
        return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_1440d95d0(struct s_1440d95d0_0 *a1, struct s_1440d95d0_1 *a2, uint64_t a3, void *a4, uint8_t a5, uint64_t a6)
{
    struct s_140bc1710_0 *v1;
    void *v2, *v11;
    struct s_1440d95d0_32 *v3;
    struct s_1440d95d0_33 *v4, *v18;
    struct s_1440d95d0_34 *v5;
    struct s_1440d95d0_35 *v6;
    uint8_t v7, v8, v9, v23, v26, v34, v35, v36, v38, v39;
    uint64_t v10, v14, v21, v24, v25, v27, v28, v37, v42, v50, v51, v56, v61;
    struct s_1440d95d0_37 *v12;
    uint32_t v13, v16, v17, v31, v33, v43, v44, v45, v49, v53, v54, v55, v57, v58, v59, v60, v62, v63,
        v64, v65;
    struct s_1440d95d0_38 *v15;
    uint128_t v19, v20, v22, v30, v32;
    struct s_144e2d5a0_0 *v29;
    struct s_1440d95d0_39 *v40;
    bool v41;
    v256_t v46, v47, v48;
    struct s_1440d95d0_41 *v52;
    struct s_143a56df0_0 *v66;
    uint8_t local_9a3;
    uint8_t local_9a2;
    uint8_t local_9a1;
    uint64_t local_9a0;
    uint64_t local_998;
    uint32_t local_98c;
    uint8_t local_988[112];
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_8f8[16];
    uint8_t local_8e8[12];
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[64];
    uint8_t local_878[1157];
    uint8_t local_3e0[898];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = a4;
        v3 = NULL;
    } else {
        v3 = (struct s_1440d95d0_32 *)sub_140bc1710(v1);
        v2 = (void *)__clobbered_r9;
    }
    v4 = (struct s_1440d95d0_33 *)a1->f0x450_64;
    v5 = (struct s_1440d95d0_34 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v3 == NULL || v5 == NULL) {
        return 0;
    }
    if ((a1->f0x442_8 & 2) == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1440d95d0_35 *)v3->f0x20_64;
        if ((uint8_t)sub_14093e810(v6) != 0) {
            *(uint64_u *)&local_988[88] = 0;
            *(v256_u *)&local_988[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_988 = v256(0, 0, 0, 0);
            *(v256_u *)&local_988[50] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_988[96] = 0x4cbebc2000000000;
            *(uint32_u *)&local_988[104] = 0;
            if (v6 == NULL) {
                local_9a0 = 0;
                v7 = 1;
                goto L_b16;
            }
            v8 = v6->f0x4e6_8 & 8;
            local_9a0 = (uint64_t)v6;
            if (__builtin_expect(!!(v8 != 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1440debb0(v4, ((struct s_1440debb0_1 *)(v6)), ((struct s_1440debb0_2 *)(local_988)), ((uint64_t)(v2))) == 0 && (v6->f0x4e6_8 & 0x20) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_1440deef0(a1->f0x41c_32) == 0), 0)) {
                        v7 = 0;
                        goto L_b16;
                    }
                    return 0;
                }
            }
            v7 = 0;
            goto L_b16;
        }
    }
    *(uint64_u *)&local_988[88] = 0;
    *(v256_u *)&local_988[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_988 = v256(0, 0, 0, 0);
    *(v256_u *)&local_988[50] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_988[96] = 0x4cbebc2000000000;
    *(uint32_u *)&local_988[104] = 0;
    local_9a0 = 0;
    v7 = 1;
L_b16:
    v9 = a1->f0x443_8 & 8;
    local_998 = a3;
    *(v256_u *)&local_8b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_8b8 = v256(0, 0, 0, 0);
    v10 = v9 != 0 ? a6 : 0;
    if ((a1->f0x44c_8 & 1) != 0) {
        v11 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x450_64 + 156)) + 1632))), 63);
        if (v11 != NULL) {
            if (*(uint64_u *)VCALL(v11, 152)(v11)   != 0) {
                v12 = ((struct s_1414a3c10_33 *)(*(ptr_u *)VCALL(v11, 152)(v11)));
                v13 = v12->f0x328_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) {
                    local_908 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                } else {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 == NULL) {
                        local_908 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                    } else {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
                            local_908 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                        } else {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) != v17) {
                                local_908 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                            } else if (v15->f0x0_64 == 0) {
                                local_908 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                            } else {
                                *(uint128_t *)local_878 = *(uint128_t *)(((char *)((void *)v12)) + 96);
                                sub_1417b1710(v13, v12->f0x330_64, ((struct s_140005a50_0 *)(&local_908)), local_878);
                            }
                        }
                    }
                }
                v18 = (struct s_1440d95d0_33 *)a1->f0x450_64;
                v19 = local_908;
                v20 = *(uint128_t *)(((char *)((void *)v18)) + 96);
                *(v256_u *)local_8b8 = *(v256_u *)(((char *)((void *)v18)) + 64);
                *(uint128_t *)&local_8b8[32] = v20;
                *(uint128_t *)&local_8b8[48] = v19;
                v10 = (uint64_t)local_8b8;
            }
        }
    }
    v21 = sub_1440def00(a2);
    v22 = v_fcmp_oeq32x4(0, *(uint128_u *)&local_988[16]);
    *(uint64_u *)local_8e8 = 0;
    *(uint32_u *)&local_8e8[8] = v21;
    if ((~(uint8_t)movemask32x4(v22) & 7) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1440db4f0(a2->f0x9c_32, local_988, v10, ((uint64_t)(local_8e8))) == 0), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1440defc0(a1, ((struct s_1440defc0_1 *)(local_988))) == 0) {
        return 0;
    }
    v23 = *(uint16_u *)&local_988[80];
    local_8c8 = *(uint128_t *)&local_988[32];
    if ((uint8_t)sub_1440df070(a1, &local_8c8, v23) == 0) {
        v24 = sub_140845a20(((struct s_1400016d0_33 *)(a1->f0x450_64)));
        sub_140845a10(((struct s_1400016d0_33 *)(a1->f0x450_64)));
        v25 = sub_14527f5c0(((void *)(a1->f0x450_64)), 0, 0, 1);
        local_9a2 = v24;
        local_98c = v21;
        v26 = (uint8_t)v25 | (uint8_t)v24;
        if (v26 != 1) {
            v27 = (uint64_t)local_878;
            v28 = v5->f0x8_64;
            v29 = ((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264));
            v30 = v5->f0x1318_32;
        } else {
            v31 = v5->f0x1550_32;
            local_8d8 = *(uint128_t *)(((char *)((void *)v5)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_8d8, v31, 1,   &v30);
            v29 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
            v27 = (uint64_t)local_878;
            v28 = v5->f0x8_64;
        }
        sub_141083180(v28, ((struct s_140008a30_3 *)(v27)), v29, v30);
        v32 = *(uint32_u *)(v27 + 4);
        local_9a1 = (uint8_t)sub_1440df180(a1);
        v34 = a1->f0x443_8;
        v33 = a1->f0x410_16;
        local_9a3 = v34;
        v35 = (v33 >> 9) & 1;
        v36 = (v34 & 2) >> 1;
        v37 = sub_14433dd50(*(uint32_u *)(a1->f0x450_64 + 156));
        if (a5 != 0) {
            v38 = 1;
        } else {
            v38 = (uint32_t)(v_fcmp_ole32x4(0, v32) & v_fcmp_ole32x4(v32, 0x40400000));
        }
        v39 = v36 | v35;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v40 = (struct s_1440d95d0_39 *)local_998;
            v41 = (*(uint8_t *)(local_9a0 + 1254) & 0x20) != 0;
            if (__builtin_expect(!!(v41 || (a1->f0x41c_32 & 0x8000) != 0), 1)) {
                if (v41) {
                    v42 = (uint32_t)sub_14347dd50(a2, local_988, 0);
                    goto L_b49;
                }
                v42 = 0;
                goto L_b49;
            }
        } else {
            v40 = (struct s_1440d95d0_39 *)local_998;
            if ((int8_t)a1->f0x41d_8 <= -1) {
                v42 = 0;
                goto L_b49;
            }
        }
        if ((~(v26 | a1->f0x44c_8 | v39) & v38 & 1) == 0) {
            v42 = 0;
        } else {
            v42 = (uint32_t)sub_14347dd50(a2, local_988, 0);
        }
    L_b49:
        if (__builtin_expect(!!((uint8_t)sub_1440df210(a1, ((struct s_140a8e1d0_34 *)(local_9a0)), (uint32_t)v42, ((struct s_14012e780_1 *)(local_988)), ((uint64_t)(v40))) == 0), 0)) {
            if ((uint8_t)sub_1440deef0(a1->f0x41c_32) != 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!(local_9a1 == 0), 1)) {
            if (__builtin_expect(!!(((uint8_t)v37 | v39) != 0), 0)) {
                return 0;
            }
            v43 = v40->f0x0_32;
            if ((((uint32_t)v42 != 2) & (((uint8_t)v43 & 8) == 0)) != 0) {
                return 0;
            }
            v44 = v43;
        } else {
            v44 = v40->f0x0_32;
        }
        v45 = a1->f0x410_32;
        v40->f0x0_32 = ((((int16_t)(v45 << 6) ^ v44) & 0x200000) | (((v45 >> 4) ^ v44) & 1)) ^ ((v44 & 0xffffffef) | ((uint32_t)local_9a2 << 4));
        v46 = *(v256_u *)local_988;
        v47 = *(v256_u *)&local_988[32];
        v48 = *(v256_u *)&local_988[64];
        *(v256_u *)(((char *)((void *)v40)) + 160) = *(v256_u *)&local_988[80];
        *(v256_u *)(((char *)((void *)v40)) + 144) = v48;
        *(v256_u *)(((char *)((void *)v40)) + 112) = v47;
        *(v256_u *)(((char *)((void *)v40)) + 80) = v46;
        if ((int8_t)a1->f0x410_8 <= -1) {
            ((struct class_14666da28 *)((struct class_14666da28 *)local_878))->ctor();
            ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3e0))->ctor();
            *(uint16_u *)&local_3e0[896] = 0;
            v40 = (struct s_1440d95d0_39 *)local_998;
            if ((uint8_t)sub_1440df2c0(((struct s_141a2db80_0 *)(v3->f0x18_64)), ((struct s_141a2db80_1 *)(local_878)), ((struct s_1403ddab0_33 *)(local_3e0))) != 0) {
                v40->f0x2_8 = v40->f0x2_8 | 0x10;
                v49 = *(uint32_u *)&local_878[808];
                v50 = (uint64_t)v49 & 0x1ffff;
                if (v50 == 0x1ffff) {
                    v51 = __clobbered_r9;
                    local_918 = *(uint128_t *)&local_878[48];
                } else {
                    v52 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
                    if (v52 == NULL) {
                        v51 = __clobbered_r9;
                        local_918 = *(uint128_t *)&local_878[48];
                    } else {
                        v53 = v49 >> 22;
                        v54 = *(uint32_u *)(v52->f0x28_64 + (v50 << 2));
                        if (((v54 >> 17) & 0x3ff) != v53) {
                            v51 = v53;
                            local_918 = *(uint128_t *)&local_878[48];
                        } else {
                            v55 = v52->f0x30_32;
                            if ((v54 & v55) != v55) {
                                v51 = v53;
                                local_918 = *(uint128_t *)&local_878[48];
                            } else if (v52->f0x0_64 == 0) {
                                v51 = v53;
                                local_918 = *(uint128_t *)&local_878[48];
                            } else {
                                v56 = *(uint64_u *)&local_878[816];
                                *(uint128_t *)local_8f8 = *(uint128_t *)&local_878[96];
                                sub_1417b1710(v49, v56, ((struct s_140005a50_0 *)(&local_918)), local_8f8);
                                v51 = __clobbered_r9;
                            }
                        }
                    }
                }
                *(uint128_t *)(((char *)((void *)v40)) + 32) = local_918;
                *(uint8_t *)local_8f8 = (*(uint8_t *)&local_878[1156] >> 1) & 1;
                sub_1408819c0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0x85f85ef0, local_8f8, (v51 & 0xffffffffffff0000) | 0x8000);
                *(uint32_u *)local_8f8 = *(uint32_u *)&local_878[452];
                sub_1405c2470(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0x8224e482, ((uint64_t)(local_8f8)), (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
            }
        }
        *(uint32_u *)local_878 = 0;
        if ((uint8_t)sub_140140130(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x450_64 + 156))))))), 0x33247b79, local_878) != 0) {
            v40->f0x40_32 = *(uint32_u *)local_878;
        }
        v57 = local_98c;
        v40->f0xc_32 = v57;
        if (v57 == 3 || v57 == 0) {
            if (__builtin_expect(!!((local_9a3 & 1) != 0), 0)) {
                v58 = (uint32_t)sub_1411adf00(a2->f0x9c_32) << 8;
                v59 = 0;
                v60 = v40->f0x0_32;
                v40->f0x0_32 = ((v59 ^ v60) & 0x1000) ^ ((v60 & 0xfffffeff) | v58);
            } else {
                v61 = sub_1440deef0(a1->f0x41c_32);
                if ((uint32_t)v42 == 0) {
                    v62 = (uint32_t)sub_1411adf00(a2->f0x9c_32) << 8;
                    v63 = 0;
                } else if ((uint8_t)v61 != 0) {
                    v62 = (uint32_t)sub_1411adf00(a2->f0x9c_32) << 8;
                    v63 = 0;
                } else {
                    v63 = 0xffffffff;
                    v62 = 0;
                }
                v64 = v40->f0x0_32;
                v40->f0x0_32 = ((v63 ^ v64) & 0x1000) ^ ((v64 & 0xfffffeff) | v62);
            }
        }
        if ((uint32_t)sub_142fddff0(a2, v40, 0) == 1) {
            v40->f0x0_32 = (v40->f0x0_32 & 0xffffef7f) | 0x80;
        }
        if (*(int8_t *)&local_988[80] <= -1) {
            v65 = v40->f0x0_32;
            if ((int8_t)v65 >= 0) {
                v40->f0x0_32 = v65 | 0x400;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_141825c40(a2) != 0), 0)) {
            if ((uint8_t)sub_145de53a0() != 0) {
                v40->f0x3_8 = v40->f0x3_8 | 0x40;
            }
        }
        if (v40->f0xc_32 != 5) {
            return (v42 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_140643ac0(a2, 0, 1, 0) != 0) {
            v66 = (struct s_143a56df0_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640))), 61);
            if (v66 != NULL) {
                *(uint32_u *)local_3e0 = 0;
                if ((uint8_t)sub_143a56df0(v66, local_3e0) != 0) {
                    v40->f0xc0_32 = *(uint32_u *)local_3e0;
                }
            }
        }
        return (v42 & 0xffffffffffffff00) | 1;
    }
    *(uint8_t *)a4 = 1;
    return 0;
}

void sub_1440d9ec0(struct s_1440d9ec0_0 *a1, struct s_1440d9ec0_1 *a2)
{
    struct s_1440d9ec0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    sub_14049c2d0(a1);
    sub_1416a3c50(a1);
    sub_1440d9f80(((struct s_14049c3c0_0 *)(((char *)((void *)a1)) + 1200)), a2);
    v1 = (struct s_1440d9ec0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1416a3cd0(v1, a1->f0x4b0_32) == 0) {
        return;
    }
    v2 = sub_144da10f0(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 288)), 14);
        v3 = (uint32_t)v4 != -1;
    }
    if (__builtin_expect(!!(a2->f0xd0_64 != 0 || ((v3 | a2->f0xd8_8) & 1) == 0), 0)) {
        sub_145809360(a1);
        sub_141a2e050(a1, ((struct class_1463ca1c0 *)(a2->f0xd0_64))); return;
    }
    sub_140888cb0(a1); return;
}

void sub_1440d9f80(struct s_1440d9f80_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(a1->f0xf0_64 + 156))));
    if (v1 != 0) {
        sub_140424c90(((void *)(v1)));
    }
    sub_14049c3c0(a1);
    a1->f0x0_32 = 2;
    a1->f0x10_32 = *(uint32_u *)a2;
    memcpy(((char *)((void *)a1)) + 20, ((char *)(a2)) + 4, 192); return;
}

int8_t sub_1440d9fe0(struct s_1440d9fe0_0 *a1, uint32_t a2)
{
    uint8_t v1, v13;
    struct s_1440d9fe0_32 *v2;
    uint64_t v3, v7, v17;
    uint32_t v4, v8, v9, v10, v11, v12;
    struct s_1440d9fe0_0 *v5;
    struct s_1440d9fe0_33 *v6;
    void *v14;
    struct s_1440d9fe0_34 *v15;
    struct s_14020d670_0 *v16;
    uint8_t local_58[20];
    uint8_t local_40[32];

    v1 = a1->f0x5c8_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return 0;
    }
    a1->f0x5c8_8 = v1 & 0xfe;
    v2 = (struct s_1440d9fe0_32 *)sub_1458d6c50(((struct s_14049c3c0_0 *)(((char *)((void *)a1)) + 1200)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if ((a1->f0x5c8_8 & 2) != 0) {
            v4 = 0x1ffff;
            goto L_b15;
        }
        v5 = a1;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v6->f0x0_64;
        v8 = v6->f0x8_32;
        v9 = (uint32_t)((v3 - v7) / v8) & 0x1ffff;
        v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2));
        v11 = (v10 & 0xfffe0000) | v9;
        if ((a1->f0x5c8_8 & 2) != 0) {
            v4 = v11;
            goto L_b15;
        }
        if (v11 == 0x1ffff) {
            v5 = a1;
        } else {
            v12 = ~v10 & v6->f0x30_32;
            v13 = v12 != 0;
            v5 = (struct s_1440d9fe0_0 *)(((uint64_t)v12 & 0xffffffffffffff00) | v13);
            if (((v10 > 0x7ffffff) | v13) == 0 && v7 != 0) {
                v14 = (void *)(v7 + v8 * v9);
                if (a2 != -1) {
                    v15 = (struct s_1440d9fe0_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v14)) + 156));
                    if (v15 != NULL) {
                        v16 = (struct s_14020d670_0 *)sub_144eb7510(((struct class_146628a10 *)(v15->f0x660_64)), a2);
                        if (v16 != NULL) {
                            sub_14020d670(v16, v2, 0);
                            goto L_b16;
                        }
                    }
                }
                sub_1440da250(((struct s_1400016d0_33 *)(v14)), v2);
                goto L_b16;
            }
        }
    }
    VCALL(v2, 0)(v2, 1, v5);
    goto L_b16;
L_b15:
    *(uint32_u *)local_58 = v4;
    *(ptr_u *)&local_58[8] = v2;
    *(uint32_u *)&local_58[16] = a2;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_1440da170;
    *(ptr_u *)&local_40[16] = (void *)sub_142e32440;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
L_b16:
    v17 = sub_1416a3d20(a1->f0x4b0_32);
    sub_14088a340(a1, (uint32_t)v17);
    return 1;
}

void sub_1440da170(struct s_1440da170_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9;
    uint64_t v2;
    struct s_1440da170_34 *v3;
    struct s_1440da170_32 *v4;
    void *v8, *v10;
    struct s_1440da170_33 *v11;
    struct s_14020d670_0 *v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = v1;
        v3 = (struct s_1440da170_34 *)a1->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 0)(v3, 1, v2); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v1 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        v2 = v1;
        v3 = (struct s_1440da170_34 *)a1->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 0)(v3, 1, v2); return;
    }
    v7 = v1 & 0xfffe0000;
    if ((v6 & 0x7fe0000) != v7) {
        v2 = v7;
        v3 = (struct s_1440da170_34 *)a1->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 0)(v3, 1, v2); return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        v2 = v7;
        v3 = (struct s_1440da170_34 *)a1->f0x8_64;
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 0)(v3, 1, v2); return;
    }
    v9 = a1->f0x10_32;
    v10 = ((char *)(v8)) + v5 * v4->f0x8_32;
    if (v9 != -1) {
        v11 = (struct s_1440da170_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 != NULL) {
            v12 = (struct s_14020d670_0 *)sub_144eb7510(((struct class_146628a10 *)(v11->f0x660_64)), v9);
            if (v12 != NULL) {
                sub_14020d670(v12, ((struct class_1463ca1c0 *)(a1->f0x8_64)), 0); return;
            }
        }
    }
    sub_1440da250(((struct s_1400016d0_33 *)(v10)), ((void *)(a1->f0x8_64))); return;
}

uint64_t sub_1440da250(struct s_1440da250_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_1440da250_32 *v3;
    void *v4;

    v1 = a1 == NULL;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(((a2 == NULL) | v1) != 0), 0)) {
        return v2;
    }
    v3 = (struct s_1440da250_32 *)sub_144da10f0(a1->f0x9c_32);
    v4 = (void *)v3->f0x660_64;
    VCALL(v4, 8)(v4, a2, 0);
    return VCALL(&v3->f0x640_64, 5)(((char *)((void *)v3)) + 1600);
}

struct class_1465a5750 *class_1465a5750::vf4()
{
    struct s_1440da2c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465a5750 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465a5750 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465a5750 *)(v10))->ctor(((struct s_140001830_35 *)(((char *)((void *)this)) + 1496)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465a5750::vf139()
{
    uint32_t v1;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 == 2) {
        return 0;
    }
    if (v1 != 3) {
        return 1;
    }
    return sub_145440dc0(*(uint32_u *)(this->f0x10_64 + 156));
}

void *class_1465a5750::vf154(void *a2)
{
    struct s_1440da3a0_32 *v1, *v8, *v15;
    uint32_t v2, v5, v6, v7, v9, v12, v13;
    uint64_t v3, v10;
    struct s_1440da3a0_33 *v4;
    struct s_1440da3a0_34 *v11;
    uint128_t v14;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1440da3a0_32 *)this->f0x1e0_64;
    if (v1 != NULL) {
        v2 = v1->f0x328_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 368);
        } else {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                local_38 = *(uint128_t *)(((char *)((void *)v1)) + 368);
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 368);
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 368);
                    } else if (v4->f0x0_64 == 0) {
                        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 368);
                    } else {
                        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 368);
                        sub_141b40fc0(v2, v1->f0x330_64, ((struct s_140005a50_0 *)(&local_38)), &local_28);
                    }
                }
            }
        }
        v7 = this->f0x230_32;
        if (v7 <= 5) {
            if (__builtin_expect(!!(((uint32_t)42 >> (v7 & 0x1f)) & 1), 0)) {
                v8 = (struct s_1440da3a0_32 *)this->f0x1e0_64;
                v9 = v8->f0x328_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
                    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) {
                            local_28 = *(uint128_t *)(((char *)((void *)v8)) + 96);
                            sub_1417b1710(v9, v8->f0x330_64, ((struct s_140005a50_0 *)(&local_48)), &local_28);
                            v14 = v_fmuladd32x4(local_38, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_48);
                            *(uint128_t *)a2 = v14;
                            return a2;
                        }
                    }
                }
                local_48 = *(uint128_t *)(((char *)((void *)v8)) + 48);
                v14 = v_fmuladd32x4(local_38, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_48);
                *(uint128_t *)a2 = v14;
                return a2;
            }
        }
        v15 = (struct s_1440da3a0_32 *)this->f0x1e0_64;
        local_28 = *(uint128_t *)(((char *)((void *)v15)) + 224);
        sub_1417b1710(v15->f0x328_32, v15->f0x330_64, ((struct s_140005a50_0 *)(&local_48)), &local_28);
        v14 = v_fmuladd32x4(local_38, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_48);
        *(uint128_t *)a2 = v14;
        return a2;
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

void sub_1440da590(void *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 < 758813014), 0)) {
        if (a2 == -1530361600) {
            *(uint8_t *)(((char *)(a1)) + 1539) = 1;
            return;
        }
        if (a2 == -376896972) {
            *(uint8_t *)(((char *)(a1)) + 1542) = 1;
            return;
        }
    } else if (a2 == 1964231378) {
        *(uint8_t *)(((char *)(a1)) + 1543) = 1;
    } else {
        if (__builtin_expect(!!(a2 == 851457124), 1)) {
            *(uint8_t *)(((char *)(a1)) + 1540) = 1;
            return;
        }
        if (a2 == 758813014) {
            *(uint8_t *)(((char *)(a1)) + 1541) = 1;
            return;
        }
    }
    return;
}

void sub_1440da5f0(struct class_1465a5750 *a1)
{
    uint128_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[766];
    uint64_t local_58;
    uint8_t local_50[24];

    if ((a1->f0xc5_8 & 0x20) != 0) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1408);
    *(uint32_u *)local_378 = 0x40000000;
    *(uint64_u *)&local_378[8] = 0x500000000;
    local_388 = v1;
    sub_1409c7a60(((struct s_140341340_1 *)(local_378)), 2.0f);
    *(uint32_u *)&local_378[4] = 0x3f000000;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), &local_388);
    *(uint32_u *)&local_368[756] = 0x3f800000;
    *(uint32_u *)&local_50[16] = 0x41000000;
    *(uint8_t *)&local_50[20] = 1;
    *(uint64_u *)&local_50[8] = 0x4100000040400000;
    *(uint8_t *)&local_50[23] = 1;
    *(uint8_t *)&local_368[765] = 0;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_368)), 1);
    *(ptr_u *)local_368 = (void *)&g_1466e5460;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, local_50);
    }
    *(uint64_u *)local_50 = 0;
    v3 = (struct s_1450cb0e0_0 *)local_58;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_58);
    }
    return;
}

void sub_1440da710(struct class_1465a5750 *a1)
{
    uint128_t v1, v3, v4;
    struct s_1440da710_32 *v2;
    uint64_t v5, v7;
    int32_t v6;
    struct s_1440da710_34 *v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1408);
    v2 = (struct s_1440da710_32 *)a1->f0x10_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(v1, local_38);
        v4 = v_fmul32x4(v3, v3);
        if (__builtin_expect(!!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
            if (a1->f0x601_8 != 0) {
                v5 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            v5 = (uint64_t)((uint8_t)sub_1440db0a0(a1, v2) ^ 1) * 3 + 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    }
    v6 = a1->f0x68_32;
    if (__builtin_expect(!!(v6 >= 1), 1)) {
        v7 = 0;
        do {
            if (*(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 32) == 0) goto continue_1440da7ae;
            if (__builtin_expect(!!(!(5.0f > a1->f0xd4_f32)), 0)) {
                v5 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            return;
        continue_1440da7ae:
            v7 = v7 + 1;
        } while ((uint64_t)v6 != v7);
    }
    v8 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 0x6e68)));
    if (v8 != NULL) {
        if ((uint8_t)sub_1406d3bd0(v8->f0x30_32, 0x20cda4a9) != 0) {
            v5 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
    }
    if ((a1->f0xc5_8 & 0x20) == 0) {
        v5 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if (5.0f > a1->f0xd4_f32) {
        return;
    }
    v5 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_1440da870(struct class_1465a5750 *a1)
{
    struct s_1440da870_32 *v1;
    uint32_t v2, v4, v6, v13, v16, v17;
    void *v3, *v8, *v9, *v18;
    struct s_1440da870_33 *v5;
    struct s_1440da870_34 *v7;
    uint64_t v10, v14;
    uint8_t v11;
    struct s_1455b9fd0_0 *v12;
    struct s_1440da870_36 *v15;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_195;
    uint8_t local_194;
    uint8_t local_193;
    uint8_t local_192;
    uint8_t local_191;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_1440da870_32 *)a1->f0x10_64;
    v2 = a1->f0x290_32;
    if (v2 != -1) {
        v3 = *(ptr_u *)&g_149aa3990;
        if (v3 != NULL) {
            sub_140e063a0(v1->f0x9c_32, *(uint32_u *)(((char *)(v3)) + (uint64_t)v2 * 224 + 8));
        }
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1440da870_33 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0xe40_64 = v5->f0xe40_64 | 0x40000000004;
        v6 = v1->f0x9c_32;
    }
    v7 = (struct s_1440da870_34 *)sub_144da6540(v6);
    if (v7 != NULL) {
        v8 = (void *)v7->f0x10b8_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + 3288;
            sub_140b8d670(((struct s_14074f330_0 *)(v9)), 0);
            if (*(uint8_t *)(((char *)(v8)) + 3598) <= 2) {
                v10 = sub_1428227b0(((struct s_14074f330_0 *)(v9)), 2.0f, 0, 0);
                v11 = *(uint8_t *)(((char *)(v8)) + 3599);
                sub_142822420(((struct s_14074f330_0 *)(v9)), (__clobbered_rdx & 0xffffffffffffff00) | 1, v11 > (uint8_t)v10 ? (uint32_t)v11 : (uint32_t)(uint8_t)v10);
            }
        }
    }
    sub_1440daec0(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x1e0_64 + 808));
    v12 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
    local_191 = 255;
    sub_1409e5a90(v12, 0x2d3a9156, ((uint64_t)(sub_1440da590)), a1, ((uint64_t)(&local_191)));
    local_192 = 255;
    sub_1409e5a90(v12, 0xe9890234, ((uint64_t)(sub_1440da590)), a1, ((uint64_t)(&local_192)));
    local_193 = 255;
    sub_1409e5a90(v12, 0xa4c88900, ((uint64_t)(sub_1440da590)), a1, ((uint64_t)(&local_193)));
    local_194 = 255;
    sub_1409e5a90(v12, 0x32c03464, ((uint64_t)(sub_1440da590)), a1, ((uint64_t)(&local_194)));
    local_195 = 255;
    sub_1409e5a90(v12, 0x7513cad2, ((uint64_t)(sub_1440da590)), a1, ((uint64_t)(&local_195)));
    v13 = *(uint32_u *)(a1->f0x1e0_64 + 808);
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) {
        return;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 != NULL) {
        ((struct class_1462a4750 *)((struct class_1462a4750 *)&local_158))->ctor_2(v1, ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        local_158 = (uint64_t)&g_1467149b0;
        v19 = (struct s_1450cb0e0_0 *)local_58;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    }
    return;
}

void sub_1440dab00(struct class_1465a5750 *a1)
{
    struct s_1440dab00_32 *v1;
    uint32_t v2, v8;
    struct s_1440dab00_33 *v3;
    struct s_1440dab00_34 *v4;
    bool v5;
    uint8_t v6, v9, v11, v14;
    uint64_t v7, v10, v13;
    uint128_t v12;
    struct s_1440dab00_35 *v15;
    uint8_t local_48[16];

    v1 = (struct s_1440dab00_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1440dab00_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_1440dab00_34 *)v3->f0x6e68_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = sub_1406d3bd0(v4->f0x24_32, 0x20cda4a9);
        v6 = (uint8_t)v7 ^ 1;
    }
    v8 = (uint8_t)sub_1440dad80(sub_144e6ea40(v2)) != 0 ? 1 : (uint32_t)v6;
    if (v5) {
        v9 = v8;
    } else {
        v10 = sub_1406d3bd0(v4->f0x30_32, 0x20cda4a9);
        v9 = (uint8_t)v10 != 0 ? v8 : (!(a1->f0xd4_f32 > 3.0f) ? v8 : 1);
    }
    *(uint32_u *)local_48 = 0x40000000;
    *(uint64_u *)&local_48[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_48)), 2.0f);
    v3->f0x1490_32 = *(uint32_u *)local_48;
    v3->f0x1494_32 = 0x3f000000;
    v3->f0x1498_64 = *(uint64_u *)&local_48[8];
    v3->f0x14a0_32 = 0x40000000;
    if (a1->f0x605_8 != 0 || a1->f0x606_8 != 0 || a1->f0x603_8 != 0 || a1->f0x604_8 != 0) {
        v11 = 1;
    } else {
        v11 = a1->f0x607_8;
    }
    if (a1->f0x607_8 != 0) {
        v12 = 0x42700000;
    } else {
        v12 = 0x43070000;
    }
    v13 = sub_142fd6a30(v1->f0x9c_32, v11, v12);
    v14 = (uint8_t)((uint8_t)v13 == 0 ? (uint32_t)v9 : 1) | ((uint8_t)((v3->f0x174_32 >> 19) & 1) & v11);
    if (((uint8_t)sub_142fd6400(v1, 4, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x605_8, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x606_8, a1->f0x603_8, a1->f0x604_8) | v14) != 0) {
        sub_142fd6800(v1, 4, 0.3f, 0, 0, 0xbf800000);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v15 = (struct s_1440dab00_35 *)sub_144fa1860(v1->f0x9c_32);
    if (v15 != NULL) {
        v15->f0xe58_64 = v15->f0xe58_64 | 0x108;
    }
    return;
}

void sub_1440dad10(struct s_1440dad10_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1440dad10_32 *v3;

    if (a1 == NULL) {
        return;
    }
    if (a2 != -1) {
        v1 = *(ptr_u *)&g_149aa3990;
        if (v1 != NULL) {
            v2 = a1->f0x9c_32;
            sub_140f318a0(v2, *(uint32_u *)(((char *)(v1)) + (uint64_t)a2 * 224 + 8));
        }
    }
    v3 = (struct s_1440dad10_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0xe40_64 = v3->f0xe40_64 & 0xfffffbfffffffffb;
    }
    return;
}

int32_t sub_1440dad80(uint64_t a1)
{
    uint32_t v1, v3, v4, v8, v10, v12;
    struct s_1440dad80_32 *v2;
    bool v5, v9, v14, v18;
    uint64_t v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1440dad80_32 *)sub_144e6e9f0(((void *)(a1)));
        v3 = v2->f0x4088_32;
        for (;;) {
            if ((v3 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&v2->f0x4088_32, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 == v4) {
                    v6 = sub_140438010(v2->f0x13d0_32, ((void *)(v2->f0x13e0_64)), 0x3ca850289);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v2)) + 0x4088)));
                    v1 = v6;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v7 = v3;
                v8 = atomic_cas32((uint64_t)&v2->f0x4088_32, v3, v3 + 0x10000);
                v9 = v3 == v8;
                if (v3 != v8) {
                    v3 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v2->f0x4098_64 >> 7) & 0xffffff;
                v11 = v2->f0x4098_64;
                v12 = v10;
                while (v12 != 0) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = v2->f0x4098_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v2->f0x4098_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v2->f0x4098_64;
                do {
                    local_40 = v16;
                    for (; v16 <= 4294967295; v16 = local_40) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 0x4098, 1, &local_40) != 0) goto L_b17;
                    }
                    v17 = atomic_cas64((uint64_t)&v2->f0x4098_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_40 != (uint64_t)v16);
            L_b17:
                v3 = v7;
            }
        }
    }
    return v1;
}

void sub_1440daec0(struct s_1440daec0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1440daec0_32 *v2;
    void *v5, *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v20;
    uint8_t v21;
    uint64_t v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 2) {
        return;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v7 = *(uint128_t *)(((char *)(v6)) + 64);
    v8 = v_fsub32x4(local_58, local_68);
    v9 = *(uint128_t *)(((char *)(v6)) + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v9, v8));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v_fmul32x4(v7, v8));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0f), 0)) {
        v21 = v20 >= 0.0f;
    } else {
        v21 = !(v20 >= 0.0f);
    }
    v22 = sub_144e6ea40(a1->f0x9c_32);
    if (v22 != 0) {
        sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v22))))), 0x82e2f178, ((void *)(v21 != 0 ? (uint64_t)&g_1465a5c2c : (uint64_t)&g_1465a5c28)), 0x8000);
    }
    return;
}

int32_t sub_1440db0a0(struct class_1465a5750 *a1, struct s_1440db0a0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    float v11;
    struct s_1440db0a0_32 *v27;
    struct s_1415c37f0_0 *v28;
    struct s_1440db0a0_33 *v29;
    v256_t v30;
    struct s_1440db0a0_34 *v31;
    uint64_t v32;
    uint8_t local_538[64];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[172];
    uint8_t local_420[898];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1408);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
    local_4f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_4f8, &local_4e8);
    v3 = v_fsub32x4(v1, local_4e8);
    v4 = v_shuffle32x4(v3, 0, 0, 1, 6, 3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3), 0x3f800000);
    v10 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v11 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + 3.1415927f), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32)));
    v12 = (uint128_t)as_u32(v11 * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = local_4e8;
    *(uint128_t *)local_538 = v_shuffle32x4(v_shuffle32x4(0, v25, 4, 1, 2, 3), v24, 0, 4, 1, 5);
    *(uint128_t *)&local_538[16] = v_shuffle32x4(v_shuffle32x4(0, v24 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v25, 0, 4, 1, 5);
    *(uint64_u *)&local_538[32] = 0;
    *(uint64_u *)&local_538[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_538[48] = v26;
    v27 = (struct s_1440db0a0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v27 == NULL) {
        return 0;
    }
    v28 = (struct s_1415c37f0_0 *)sub_140bc1710(v27);
    if (v28 == NULL) {
        return 0;
    }
    v29 = (struct s_1440db0a0_33 *)sub_1415c37f0(v28);
    if (v29 != NULL) {
        v30 = *(v256_t *)&g_14617a4a0;
        v29->f0x838_16 = 0;
        v27->f0x171_8 = v27->f0x171_8 | 0x20;
        *(uint64_u *)local_4d8 = 0xffffffff;
        *(v256_u *)&local_4d8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_4d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_4d8[68] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_4d8[100] = 0xff7fffffff7fffff;
        *(uint32_u *)&local_4d8[108] = 0xff7fffff;
        *(v256_u *)&local_4d8[112] = v30;
        *(uint64_u *)&local_4d8[144] = 0xff7fffff00000000;
        *(uint64_u *)&local_4d8[152] = 0xbf800000bf800000;
        *(uint8_t *)&local_4d8[168] = 0;
        *(uint64_u *)&local_4d8[160] = 0;
        *(uint16_u *)&local_4d8[169] = 6272;
        *(uint8_t *)&local_4d8[171] = 0;
        sub_141a2e150(a2, ((struct s_141a2d5d0_2 *)(local_4d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, a1->f0x230_32 - 3 < 2);
        *(uint32_u *)&local_4d8[108] = 0x42c80000;
        *(uint32_u *)&local_4d8[100] = 0xc0400000;
        *(uint128_t *)&local_4d8[32] = v2;
        *(uint128_t *)&local_4d8[16] = v1;
        v31 = (struct s_1440db0a0_34 *)sub_144f20050(a2->f0x9c_32);
        if (v31 != NULL) {
            VCALL(&v31->f0x380_64, 4)(((char *)((void *)v31)) + 896, a2, 1);
            sub_143a2fb50(v29, ((struct s_140218480_32 *)(local_538)), ((struct s_140088f00_0 *)(local_4d8)));
            VCALL(&v31->f0x380_64, 5)(((char *)((void *)v31)) + 896);
        }
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_420))->ctor();
        *(uint16_u *)&local_420[896] = 0;
        v32 = sub_141a2d710(((struct s_141a2d710_0 *)(v29)), ((struct s_141a2db80_1 *)(a1->f0x1e0_64)), ((struct s_1403ddab0_33 *)(local_420)));
        return v32;
    }
    return 0;
}

uint64_t sub_1440db4f0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_140bc1710_0 *v1;
    struct s_1440db4f0_32 *v2;
    v256_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_e0[56];
    uint8_t local_a8[112];

    v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1440db4f0_32 *)sub_140bc1710(v1);
        if (v2 != NULL) {
            sub_140bc17a0(v2, 0, 0, 1, 0);
            *(uint16_u *)local_e0 = 4;
            *(uint128_u *)&local_e0[16] = 0;
            *(uint128_u *)&local_e0[26] = 0;
            *(uint64_u *)&local_e0[8] = a3;
            *(uint64_u *)&local_e0[48] = a4;
            sub_1415c3660(v2, ((struct s_1415c3660_1 *)(local_e0)));
            sub_145a50ca0(((void *)(v2->f0x28_64)), ((struct s_145a50af0_1 *)(local_a8)));
            v3 = *(v256_u *)local_a8;
            v4 = *(v256_u *)&local_a8[32];
            v5 = *(v256_u *)&local_a8[64];
            *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)&local_a8[80];
            *(v256_u *)(((char *)(a2)) + 64) = v5;
            *(v256_u *)(((char *)(a2)) + 32) = v4;
            *(v256_u *)a2 = v3;
            v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a2)) + 16)));
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
        }
    }
    return 0;
}

void sub_1440db5d0(uint32_t a1, void *a2)
{
    struct s_1440d9ec0_0 *v1;
    uint32_t local_f8;
    uint8_t local_f4[213];

    v1 = (struct s_1440d9ec0_0 *)sub_1405295a0(a1);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_f4[204] = 0;
        *(uint8_t *)&local_f4[212] = 1;
        local_f8 = *(uint32_u *)a2;
        memcpy(local_f4, ((char *)(a2)) + 4, 192);
        sub_1440d9ec0(v1, ((struct s_1440d9ec0_1 *)(&local_f8)));
    }
    return;
}

uint64_t sub_1440db650(struct s_1440db650_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        VCALL(a1, 4)(a1);
        v1 = a1->f0x30_64;
    }
    return v1;
}

uint64_t sub_1440db680(struct s_1440db680_0 *a1)
{
    struct s_1440db680_32 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_1440db680_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_143483fb0(local_28, &local_38, v2);
        v1 = (struct s_1440db680_32 *)sub_1440db6d0(a1, ((struct s_1440db6d0_1 *)(((char *)((void *)a1)) + 16)), local_28);
    }
    return (uint64_t)v1;
}

uint64_t sub_1440db6d0(struct s_1440db6d0_0 *a1, struct s_1440db6d0_1 *a2, void *a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint128_t v3, v5, v6, v8, v10, v11, v12;
    struct s_1440db6d0_33 *v7, *v9;
    uint8_t local_120[24];
    uint128_t local_108;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[120];

    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x40_32 = 0xbf800000;
    *(uint128_t *)a2 = *(uint128_t *)a3;
    a2->f0x44_8 = 0;
    local_e8 = *(uint128_t *)a3;
    sub_1440db8f0(a1, &local_e8);
    v2 = sub_140ab4810(((char *)((void *)a1)) + 432, ((struct s_14031f560_33 *)(local_120)));
    if (*(int32_u *)&local_120[16] < 1) {
        return v2;
    }
    v2 = sub_1440dbe00(((struct s_1440db8f0_33 *)(a1->f0x2d0_64)), *(uint32_u *)(*(uint64_u *)&local_120[8] + 32));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        if ((uint8_t)sub_144e2c670(0x6ed18cd1) != 0) {
            v3 = *(uint128_t *)a3;
            v4 = ((char *)((void *)a2)) + 48;
            v5 = *(uint128_u *)local_120;
            v6 = *(uint128_t *)(a1->f0x0_64 + 80);
            *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_120[16];
            *(uint128_t *)local_c8 = v5;
            *(uint64_u *)&local_c8[24] = 0x2004003e84;
            *(uint64_u *)&local_c8[32] = 0;
            *(uint8_t *)&local_c8[40] = 0;
            *(uint128_t *)&local_c8[48] = v3;
            *(uint128_t *)&local_c8[64] = v3;
            *(uint128_t *)&local_c8[80] = v6;
            *(uint64_u *)&local_c8[96] = 0x3e99999a3fc00000;
            *(uint64_u *)&local_c8[104] = 0xbf8000003e99999a;
            *(uint64_u *)&local_c8[112] = 0x4cbebc20ccbebc20;
            sub_1419ee520(((uint64_t)(&local_108)), ((struct s_1419ee520_1 *)(local_c8)));
            *(uint128_t *)v4 = local_108;
            sub_1440dbe10(a1, ((struct s_141bf62b0_41 *)(a2)), ((struct s_140181530_1 *)(local_120)));
        }
        v7 = (struct s_1440db6d0_33 *)a1->f0x0_64;
        v8 = sub_143484bb0(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32);
        v9 = (struct s_1440db6d0_33 *)a1->f0x0_64;
        v10 = *(uint128_t *)a3;
        v11 = *(uint128_u *)local_120;
        v12 = *(uint128_t *)(((char *)((void *)v9)) + 80);
        *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_120[16];
        *(uint128_t *)local_c8 = v11;
        *(uint64_u *)&local_c8[24] = 0x2004003e84;
        *(uint64_u *)&local_c8[32] = 0;
        *(uint8_t *)&local_c8[40] = 0;
        *(uint128_t *)&local_c8[48] = v10;
        *(uint128_t *)&local_c8[64] = v10;
        *(uint128_t *)&local_c8[80] = v12;
        *(uint32_u *)&local_c8[96] = 0x3fc00000;
        *(uint32_u *)&local_c8[100] = v8;
        *(uint64_u *)&local_c8[104] = 0xbf8000003df5c28f;
        *(uint32_u *)&local_c8[112] = 0;
        *(uint32_u *)&local_c8[116] = (uint32_t)sub_140ab8470(v9);
        sub_1419ed290(&local_d8, ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1419ed290_2 *)(local_c8)), &local_108, ((uint64_t)(local_f0)));
        *(uint128_t *)v1 = local_d8;
        v2 = sub_1440dc220(a1, a2, ((struct s_140181530_1 *)(local_120)));
    }
    return v2;
}

void sub_1440db8f0(struct s_1440db8f0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8;
    float v3;
    uint64_t v9, v10, v11, v13, v17, v20, v21, v22, v23, v26, v27, v28, v29, v31, v35;
    uint32_t v12, v24;
    v256_t v14, v15, v16;
    void *v18, *v33;
    struct s_1440db8f0_33 *v19, *v25, *v32, *v34;
    uint16_t v30;
    uint8_t local_ed8[32];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[32];
    uint8_t local_e78[1173];
    uint8_t local_9d8[272];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = v_fadd32x4(*(uint128_t *)a2, u128(0x3fc00000, 0x0));
    v2 = sub_143483fd0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v3 = f32_max_x86(as_f32((uint32_t)sub_1434849b0(((struct s_1400016d0_33 *)(a1->f0x0_64)))), as_f32((uint32_t)v2)) + 0.5f;
    v4 = *(uint128_t *)(a1->f0x0_64 + 80);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    sub_14086ba80(((struct s_140095710_0 *)(local_e78)));
    if (*(uint8_t *)(*(uint64_u *)local_e78 + 30) != 3) {
        v9 = (uint64_t)local_8c8;
        v10 = (uint64_t)local_e78;
        v11 = 1456;
    } else {
        v12 = *(uint32_u *)&local_e78[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_e78;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8c8[32] = v12;
            }
            memcpy(local_8a0, &local_e78[40], v13);
            *(uint32_u *)&local_8c8[36] = v12;
        }
        v14 = *(v256_u *)&local_e78[1064];
        v15 = *(v256_u *)&local_e78[1096];
        v16 = *(v256_u *)&local_e78[1128];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_e78[1141];
        *(v256_u *)&local_8a0[1088] = v16;
        *(v256_u *)&local_8a0[1056] = v15;
        *(v256_u *)&local_8a0[1024] = v14;
        v9 = (uint64_t)local_428;
        v10 = (uint64_t)local_9d8;
        v11 = 272;
    }
    memcpy(((void *)(v9)), ((void *)(v10)), v11);
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(v256_u *)&local_e78[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a0[1096] = 0x2004003e84;
    *(v256_u *)local_e78 = v256(0, 0, 0, 0);
    v17 = sub_14522cfb0(((struct s_1400016d0_33 *)(a1->f0x0_64)), local_e78, 6);
    *(uint64_u *)(local_ed8 + ((uint64_t)(uint32_t)v17 << 3) + 96) = a1->f0x0_64;
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_e78, (uint32_t)(v17 + 1), 0);
    *(uint128_t *)local_e98 = v1;
    *(uint128_t *)&local_e98[16] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v4), v1);
    v18 = (void *)sub_144febb80(local_8c8);
    local_eb8 = 0;
    local_ea8 = u128(0x80000000c0400000, 0x8000000080000000);
    sub_14086bb70(v18, local_e98, &local_ea8, &local_eb8);
    sub_144e71130(a1->f0x2e8_32);
    a1->f0x2ee_16 = 0;
    a1->f0x2f0_32 = 0;
    v19 = (struct s_1440db8f0_33 *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 720;
    } else {
        memset(v19, 0, (uint32_t)a1->f0x2ec_16 << 6);
        if (__builtin_expect(!!(a1->f0x2ec_16 == 0), 0)) {
            v20 = 0;
        } else {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = a1->f0x2d0_64 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v20 = a1->f0x2ec_16;
                v22 = v22 + 64;
            } while (v21 < v20);
        }
        v24 = a1->f0x2f0_32;
        *(ptr_u *)&local_428[376] = ((char *)((void *)a1)) + 720;
        if (v24 == 3) {
            sub_144e71130(a1->f0x2e8_32);
            a1->f0x2ee_16 = 0;
            a1->f0x2f0_32 = 0;
            v25 = (struct s_1440db8f0_33 *)a1->f0x2d0_64;
            if (v25 == NULL) goto L_b15;
            memset(v25, 0, (uint32_t)a1->f0x2ec_16 << 6);
            if (a1->f0x2ec_16 == 0) {
                v20 = 0;
            } else {
                v26 = 0;
                v27 = 42;
                do {
                    v26 = v26 + 1;
                    v28 = a1->f0x2d0_64 + v27;
                    *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v28 = 0;
                    *(uint16_u *)(v28 - 2) = 0xffff;
                    v20 = a1->f0x2ec_16;
                    v27 = v27 + 64;
                } while (v26 < v20);
            }
        }
        v29 = a1->f0x2d0_64;
        if (v29 != 0) goto L_b20;
    }
L_b15:
    sub_144ec6720();
    v30 = a1->f0x2ec_16;
    v31 = (uint32_t)v30 << 6;
    v32 = (struct s_1440db8f0_33 *)sub_144f97130(v31);
    if (v30 != 0 && v32 != NULL) {
        v33 = ((char *)((void *)v32)) + v31;
        v34 = v32;
        do {
            *(v256_u *)(((char *)((void *)v34)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v34 = v256(0, 0, 0, 0);
            v34->f0x20_64 = 0xffffffff00000000;
            v34->f0x28_16 = 0xffff;
            v34 = ((struct s_1440db8f0_33 *)(((char *)((void *)v34)) + 64));
        } while (v34 != v33);
    }
    a1->f0x2d0_64 = (uint64_t)v32;
    sub_144ec6670();
    a1->f0x2f4_8 = 1;
    v20 = a1->f0x2ec_16;
    v29 = a1->f0x2d0_64;
L_b20:
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v29)), (uint16_t)v20, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)a1)) + 720;
    a1->f0x1b0_64 = *(uint64_u *)&local_428[376];
    memcpy(((char *)((void *)a1)) + 448, v18, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v35 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v35 && v35 != 0), 1)) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}

int8_t sub_1440dbe00(struct s_1440dbe00_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || (a1->f0x1f_8 & 1) == 0), 0)) {
        return 1;
    }
    return 0;
}

void sub_1440dbe10(struct s_1440dbe10_0 *a1, struct s_1440dd4b0_3 *a2, struct s_1440dbe10_2 *a3)
{
    uint128_t v1, v2, v4, v7, v10, v12, v17, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41, v42;
    int32_t v3, v43, v44;
    float v5, v6, v8, v11, v13, v15, v16;
    struct s_143483fd0_0 *v9;
    int32_t v14;
    uint64_t v18, v22;
    int64_t v20;
    void *v21;
    uint16_t v36;
    uint8_t local_151[9];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = a3->f0x10_32;
    v4 = v_fmul32x4(v2, v2);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    v8 = as_f32((uint32_t)sub_143483fd0(((struct s_1400016d0_33 *)(a1->f0x0_64))));
    if (as_f32((uint32_t)v7) > v8) {
        return;
    }
    v9 = (struct s_143483fd0_0 *)a1->f0x0_64;
    v10 = sub_143483fd0(v9);
    v11 = f32_min_x86(as_f32((uint32_t)sub_1434849b0(v9)), as_f32((uint32_t)v10)) - as_f32((uint32_t)v7);
    ((void (*)(FD_ANYARGS))sub_143484b90)(0,   &v12);
    v13 = f32_max_x86(as_f32((uint32_t)v12), v11);
    *(float_u *)&local_151[5] = v13;
    if (0.1f > v13) {
        return;
    }
    v14 = v3 - 1;
    *(float_u *)&local_151[1] = v8;
    *(uint128_t *)&local_148[16] = v7;
    *(uint128_t *)local_148 = 0;
    if (v14 < 0) {
        return;
    }
    v15 = *(float_u *)&local_151[1];
    v17 = 0;
    v16 = v15 * v15;
    v18 = (uint64_t)(uint32_t)v14 << 6;
    v19 = 0;
    v20 = (uint64_t)(uint32_t)v14 + 1;
    for (;;) {
        v21 = (void *)a3->f0x0_64;
        v22 = a3->f0x8_64 + v18;
        v23 = *(uint128_t *)(((char *)(v21)) + 48);
        v24 = *(uint128_t *)(((char *)(v21)) + 96);
        v25 = *(uint32_u *)(v22 + 44);
        v26 = *(uint128_t *)(((char *)(v21)) + 64);
        v27 = *(uint32_u *)(v22 + 52);
        v28 = *(uint128_t *)(((char *)(v21)) + 80);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v22 + 60),   &v29);
        v30 = (uint32_t)v29;
        v31 = v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24)));
        v32 = v_fsub32x4(v31, *(uint128_u *)a2);
        v33 = v_fmul32x4(v32, v32);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > v16 || *(uint32_u *)(v22 + 32) == 0) goto continue_b16;
        v34 = *(uint32_u *)(v22 + 48);
        v35 = *(uint32_u *)(v22 + 56);
        v36 = *(uint16_u *)(v22 + 62);
        if ((uint8_t)sub_1440dca90(a1, ((struct s_141c1b8c0_0 *)(a1->f0x2d0_64 + v18))) == 0) goto continue_b16;
        *(uint8_t *)local_151 = 0;
        __unknown("unlifted vcvtph2ps",   v36,   &v37);
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v28, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v26, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v23, v24)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0 && (v40 = v_fsub32x4(v31, v17), v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7), v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 1e-6f)) {
            v43 = *(uint32_u *)&local_151[5];
            local_f8 = v17;
            local_108 = v39;
            sub_1440dd4b0(a1, local_148, local_151, a2, (uint32_t)*(uint128_t *)&local_148[16], ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), *(uint32_u *)&local_151[1], v43);
            v19 = *(uint128_t *)local_148;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) == 0) {
            v44 = *(uint32_u *)&local_151[5];
            local_118 = v39;
            local_128 = v31;
            sub_1440dd4b0(a1, local_148, local_151, a2, (uint32_t)*(uint128_t *)&local_148[16], ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), *(uint32_u *)&local_151[1], v44);
            v19 = *(uint128_t *)local_148;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
            *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_148;
            break;
        }
        if (*(uint8_t *)local_151 == 1) break;
    continue_b16:
        if (v20 > 1) {
            v17 = v31;
            v18 = v18 - 64;
            v20 = v20 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1440dc220(struct s_1440dc220_0 *a1, struct s_1440dc220_1 *a2, struct s_1440dc220_2 *a3)
{
    uint32_t v1, v37, v44, v45, v46;
    uint64_t v2, v13, v32, v35;
    uint128_t v3, v4, v7, v8, v12, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v38, v39, v40, v41, v42, v43;
    float v5, v6, v10, v11, v49;
    int32_t v9;
    uint8_t v15, v47, v48, v50;
    int64_t v16;
    void *v17, *v18, *v34;
    uint16_t v33;
    struct s_14026a8d0_0 *v36;
    uint8_t local_1a5[9];
    uint32_t local_19c;
    uint8_t local_198[48];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x10_32;
    v2 = sub_1440dc710(a1, a2, ((struct s_140001830_35 *)(a3)), &local_19c);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)a2);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    *(uint128_t *)&local_198[32] = v7;
    v8 = ((float (*)(FD_ANYARGS))sub_1440dc8f0)(a1, a2, a3, v7,   &v2);
    *(uint32_u *)&local_1a5[5] = v8;
    v9 = v1 - 1;
    *(uint128_t *)local_198 = 0;
    if (v9 < 0) {
        return v2;
    }
    v10 = as_f32(local_19c);
    v11 = v10 * v10;
    *(float_u *)&local_1a5[1] = v10;
    v12 = 0;
    v13 = (uint64_t)(uint32_t)v9 << 6;
    v14 = 0;
    v15 = 0;
    v16 = (uint64_t)(uint32_t)v9 + 1;
    for (;;) {
        v2 = a3->f0x8_64;
        v17 = (void *)a3->f0x0_64;
        v18 = (void *)(v2 + v13);
        v19 = *(uint128_t *)(((char *)(v17)) + 48);
        v20 = *(uint128_t *)(((char *)(v17)) + 96);
        v21 = *(uint32_u *)(((char *)(v18)) + 44);
        v22 = *(uint128_t *)(((char *)(v17)) + 64);
        v23 = *(uint32_u *)(((char *)(v18)) + 52);
        v24 = *(uint128_t *)(((char *)(v17)) + 80);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v18)) + 60),   &v25);
        v26 = (uint32_t)v25;
        v27 = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20)));
        v28 = v_fsub32x4(v27, *(uint128_u *)a2);
        v29 = v_fmul32x4(v28, v28);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v11) && *(uint32_u *)(((char *)(v18)) + 32) != 0) {
            v30 = *(uint32_u *)(((char *)(v18)) + 48);
            v31 = *(uint32_u *)(((char *)(v18)) + 56);
            v32 = a1->f0x2d0_64;
            v33 = *(uint16_u *)(((char *)(v18)) + 62);
            v34 = (void *)(v32 + v13);
            v2 = sub_1440dca90(a1, ((struct s_141c1b8c0_0 *)(v34)));
            if ((uint8_t)v2 != 0) {
                v35 = sub_140aaaec0(*(uint32_u *)(((char *)(v34)) + 32));
                if (__builtin_expect(!!(v35 != 0 && *(uint8_t *)(v35 + 48) == 2 && *(uint8_t *)(v35 + 250) == 0), 1)) {
                    v36 = (struct s_14026a8d0_0 *)a1->f0x0_64;
                    *(uint64_u *)&local_198[24] = v35;
                    v2 = ((uint64_t)(sub_14026a8d0(v36, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)));
                    if (*(uint64_u *)&local_198[24] != v2) {
                        v37 = 0;
                        goto continue_b15;
                    }
                    v32 = 0;
                }
                *(uint8_t *)local_1a5 = 0;
                __unknown("unlifted vcvtph2ps",   v33,   &v38);
                v39 = (uint32_t)v38;
                v40 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v24, v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v22, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v19, v20)));
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0 && ((~v15 | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0)) & 1) == 0 && (v41 = v_fsub32x4(v27, v12), v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > 1e-6f)) {
                    if ((a2->f0x44_8 & 2) != 0) {
                        local_148 = v12;
                        local_138 = v40;
                        sub_1440dcbb0(a1, local_198, a2, ((struct s_1400044d0_16 *)(&local_138)), ((uint64_t)(&local_148)), *(uint32_u *)&local_1a5[1]);
                    } else {
                        v44 = *(uint32_u *)&local_1a5[5];
                        local_f8 = v12;
                        local_108 = v40;
                        sub_1440dcd80(a1, local_198, local_1a5, a2, (uint32_t)*(uint128_t *)&local_198[32], ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), *(uint32_u *)&local_1a5[1], v44);
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_198)) & 7) == 0) {
                    if ((a2->f0x44_8 & 2) != 0) {
                        local_168 = v40;
                        local_158 = v27;
                        sub_1440dcbb0(a1, local_198, a2, ((struct s_1400044d0_16 *)(&local_158)), ((uint64_t)(&local_168)), *(uint32_u *)&local_1a5[1]);
                    } else {
                        v45 = *(uint32_u *)&local_1a5[5];
                        local_118 = v40;
                        local_128 = v27;
                        sub_1440dcd80(a1, local_198, local_1a5, a2, (uint32_t)*(uint128_t *)&local_198[32], ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), *(uint32_u *)&local_1a5[1], v45);
                    }
                }
                v14 = *(uint128_t *)local_198;
                v46 = movemask32x4(v_fcmp_oeq32x4(v14, 0));
                v47 = ~(uint8_t)v46;
                v2 = ((uint64_t)v46 & 0xffffffffffffff00) | v47;
                if (__builtin_expect(!!((v47 & 7) != 0), 1)) {
                    v48 = a2->f0x44_8;
                    v49 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
                    if ((v48 & 2) == 0) {
                        v49 = f32_max_x86(a2->f0x28_f32, v49);
                    }
                    v50 = v48 | 1;
                    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v14, 4, 5, 2, 3);
                    a2->f0x44_8 = v50;
                    return ((uint64_t)v46 & 0xffffffffffffff00) | v50;
                }
                if ((a2->f0x44_8 & 2) != 0 || *(uint8_t *)local_1a5 != 1) {
                    v37 = (v32 & 0xffffffffffffff00) | 1;
                    goto continue_b15;
                }
                return v2;
            }
        }
        v37 = 0;
    continue_b15:
        if (v16 > 1) {
            v12 = v27;
            v13 = v13 - 64;
            v15 = v37;
            v16 = v16 - 1;
        } else {
            break;
        }
    }
    return v2;
}

int8_t sub_1440dc710(void *a1, struct s_1440dc710_1 *a2, struct s_1440dc710_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v8, v9, v11, v12, v13, v14, v16, v17;
    float v5, v6, v7, v10;
    uint32_t v15;
    uint128_t local_d8;
    uint8_t local_c8[120];

    v1 = ((char *)((void *)a2)) + 32;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    v3 = v_fsub32x4(v2, *(uint128_u *)a2);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    if (0.3f > v7) {
        if (0.15f > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2))) {
            return 0;
        }
    }
    v8 = sub_143483fd0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    ((void (*)(FD_ANYARGS))sub_143484b90)(0,   &v9);
    if (!(v7 > as_f32((uint32_t)v8) - as_f32((uint32_t)v9))) {
        a2->f0x44_8 = a2->f0x44_8 & 0xfd;
        v10 = as_f32((uint32_t)v8);
    } else {
        if (v7 > as_f32((uint32_t)sub_1434849b0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)))) + 0.3f) {
            return 0;
        }
        a2->f0x44_8 = a2->f0x44_8 | 2;
        ((void (*)(FD_ANYARGS))sub_143484b90)(1,   &v11);
        v10 = f32_max_x86(0.0f, as_f32((uint32_t)v11) + v7);
    }
    v12 = *(uint128_t *)a2;
    *(float_u *)a4 = v10;
    v13 = *(uint128_t *)(*(uint64_u *)a1 + 80);
    *(uint64_u *)&local_c8[16] = a3->f0x10_64;
    *(uint128_t *)local_c8 = *(uint128_u *)a3;
    *(uint64_u *)&local_c8[24] = 0x2004003e84;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[40] = 0;
    *(uint128_t *)&local_c8[48] = v12;
    *(uint128_t *)&local_c8[80] = v13;
    *(uint64_u *)&local_c8[96] = 0x3f8000003fc00000;
    *(uint64_u *)&local_c8[104] = 0xbf8000003f000000;
    *(uint128_t *)&local_c8[64] = *(uint128_t *)v1;
    *(uint64_u *)&local_c8[112] = 0x4cbebc20ccbebc20;
    sub_1419ee520(((uint64_t)(&local_d8)), ((struct s_1419ee520_1 *)(local_c8)));
    v14 = local_d8;
    v15 = movemask32x4(v_fcmp_oeq32x4(v14, 0));
    if ((~(uint8_t)v15 & 7) != 0) {
        v16 = v_fsub32x4(v14, *(uint128_u *)v1);
        v17 = v_fmul32x4(v16, v16);
        if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return 1;
}

float sub_1440dc8f0(void *a1, void *a2, struct s_1440dc8f0_2 *a3, float a4)
{
    uint128_t v1, v2, v4, v6, v7, v9, v10, v11;
    struct s_1440dc8f0_32 *v3, *v5;
    void *v8;
    float v12, v13, v14;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[120];

    ((void (*)(FD_ANYARGS))sub_143484bd0)(*(uint64_u *)a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_143484b90)(0,   &v2);
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v4 = sub_143484bb0(((struct class_1463e5de0 *)(v3->f0x20_64)), v3->f0x9c_32);
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    *(uint64_u *)&local_d8[16] = a3->f0x10_64;
    *(uint128_t *)local_d8 = *(uint128_u *)a3;
    *(uint64_u *)&local_d8[24] = 0x2004003e84;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint8_t *)&local_d8[40] = 0;
    *(uint128_t *)&local_d8[48] = v6;
    *(uint128_t *)&local_d8[80] = v7;
    *(uint32_u *)&local_d8[96] = 0x3fc00000;
    *(uint32_u *)&local_d8[100] = v4;
    *(uint64_u *)&local_d8[104] = 0xbf8000003df5c28f;
    v8 = ((char *)(a2)) + 32;
    *(uint128_t *)&local_d8[64] = *(uint128_t *)v8;
    *(uint32_u *)&local_d8[112] = 0;
    *(uint32_u *)&local_d8[116] = (uint32_t)sub_140ab8470(v5);
    sub_1419ed290(&local_f8, ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((struct s_1419ed290_2 *)(local_d8)), local_e8, ((uint64_t)(local_100)));
    v9 = local_f8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        v10 = v_fsub32x4(v9, *(uint128_u *)v8);
        v11 = v_fmul32x4(v10, v10);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = f32_min_x86(as_f32((uint32_t)v1) - a4, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)) + -0.5f);
    } else {
        v14 = as_f32((uint32_t)v1) - a4;
    }
    return f32_max_x86(as_f32((uint32_t)v2), v14);
}

int8_t sub_1440dca90(void *a1, struct s_1440dca90_1 *a2)
{
    uint8_t v1, v6;
    uint32_t v2, v7;
    uint64_t v3;
    struct s_1413ab740_1 *v4;
    struct s_1440dca90_33 *v5;
    struct s_1440dca90_34 *v8;
    struct s_144fe4920_0 *v9;
    uint128_t v10, v11;
    uint128_t local_38;

    if ((uint8_t)sub_1440dd440(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x20_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v1 = 0;
        } else {
            v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = (struct s_1440dca90_33 *)sub_140aaaec0(v2);
                if (v5 == NULL) {
                    return 1;
                }
                v6 = v5->f0x30_8;
                if (v6 == 3) {
                    return 0;
                }
                v7 = v5->f0x9c_32;
                if ((uint8_t)sub_144f011a0(v7, ((void *)(*(uint64_u *)a1))) != 0) {
                    return 0;
                }
                v8 = (struct s_1440dca90_34 *)sub_144de6230(v7);
                if (v8 != NULL && v8->f0x30_8 == 3) {
                    return 0;
                }
                if (!(((uint32_t)28 >> ((uint32_t)v6 & 0x1f)) & 1)) {
                    v5 = (struct s_1440dca90_33 *)28;
                    return 1;
                }
                v9 = (struct s_144fe4920_0 *)sub_1450bb780(v7);
                if (v9 != NULL) {
                    sub_144fe4920(v9, &local_38);
                    v10 = local_38;
                    v11 = v_fmul32x4(v10, v10);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 2.25f) {
                        return 0;
                    }
                }
                v5 = (struct s_1440dca90_33 *)sub_1413ab740(v5, v4, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    return 0;
                }
                v1 = 1;
            }
        }
    }
    return v1;
}

void sub_1440dcbb0(void *a1, void *a2, struct s_1440dcbb0_2 *a3, struct s_1440dcbb0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v3, v4, v8, v9, v16;
    float v2, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = as_f32(a6);
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * v5, 0.5f), v6, v6) * v5));
    if (v7 > v2) {
        return;
    }
    v8 = v_fsub32x4(*(uint128_t *)a5, v1);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    if (!(v12 > 1e-6f)) {
        v13 = 0.0f;
    } else {
        v13 = f32_min_x86(1.0f, (v2 - v7) / v12);
    }
    v14 = a3->f0x28_f32;
    v15 = a4->f0x8_f32;
    v16 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v1);
    v17 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) - v14;
    if (!(-0.8f > v17)) {
        if (!(v17 > 0.5f)) goto L_b13;
        if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) || v15 - v14 > 0.5f), 1)) {
            return;
        }
        v18 = f32_min_x86(1.0f, 0.5f / v17);
    } else {
        if (as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) >= 0.0f || -0.8f > v15 - v14) {
            return;
        }
        v19 = -0.8f / v17;
        v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
    }
    v16 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_fsub32x4(v16, v1), v1);
L_b13:
    local_48 = v16;
    if ((uint8_t)sub_1440dcf80(a1, ((struct s_1400044d0_16 *)(a3)), &local_48) != 0) {
        *(uint128_t *)a2 = v16;
    }
    return;
}

void sub_1440dcd80(void *a1, void *a2, void *a3, struct s_1440dcd80_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1440dcd80_32 *v1;
    float v2, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v21, v22, v24, v25, v26;
    uint128_t v3, v4, v5, v11, v14, v15, v20, v23;
    void *v9;
    uint128_t local_38;

    v1 = (struct s_1440dcd80_32 *)a6;
    v2 = as_f32(a5);
    v3 = *(uint128_t *)v1;
    v4 = v_fsub32x4(v3, *(uint128_u *)a4);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6));
    if (!(v2 > v8)) {
        v9 = (void *)a7;
        v10 = as_f32(a8);
        v11 = *(uint128_t *)v9;
        *(uint8_t *)a3 = 0;
        if (v8 > v10) {
            return;
        }
        v12 = as_f32(a9);
        v13 = v8 - v2;
        if (v13 > v12) {
            return;
        }
        v14 = v_fsub32x4(v11, v3);
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16));
        if (!(v18 > 1e-6f)) {
            v19 = 0.0f;
        } else {
            v19 = f32_min_x86(1.0f, (v12 - v13) / v18);
        }
        v20 = *(uint128_t *)v1;
        v22 = a4->f0x28_f32;
        v21 = v1->f0x8_f32;
        v23 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v9, v20), v20);
        v24 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)) - v22;
        if (!(-0.5f > v24)) {
            if (!(v24 > 0.5f)) goto L_b16;
            if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))), 1)) {
                return;
            }
            if (v21 - v22 > 0.5f) {
                return;
            }
            v25 = f32_min_x86(1.0f, 0.5f / v24);
        } else {
            if (as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) >= 0.0f || -0.5f > v21 - v22) {
                return;
            }
            v26 = -0.5f / v24;
            v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
        }
        v23 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_fsub32x4(v23, v20), v20);
    L_b16:
        local_38 = v23;
        if ((uint8_t)sub_1440dcf80(a1, ((struct s_1400044d0_16 *)(a4)), &local_38) != 0) {
            *(uint128_t *)a2 = v23;
        }
    } else {
        *(uint8_t *)a3 = 1;
    }
    return;
}

int8_t sub_1440dcf80(void *a1, struct s_1440dcf80_1 *a2, void *a3)
{
    struct s_140d61400_0 *v1, *v5;
    uint128_t v2, v4, v6, v7, v8;
    void *v3;
    uint64_t v9;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, local_58);
    v2 = (uint128_t)as_u32(*(float_u *)&local_58[8] - a2->f0x8_f32);
    v3 = ((char *)((void *)a2)) + 32;
    v4 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3);
    local_68 = v4;
    if (__builtin_expect(!!((uint8_t)sub_1440dd0a0(v1, local_58, &local_68, ((uint64_t)(local_c8))) == 0), 1)) {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        v6 = (uint32_t)sub_141353760(v5);
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)v3);
        local_88 = v4;
        local_78 = v7;
        if ((uint8_t)sub_1440dd0a0(v5, &local_88, &local_78, ((uint64_t)(local_c8))) == 0) {
            v8 = v_fadd32x4(*(uint128_t *)a3, u128(0x3eb33334, 0x0));
            local_a8 = v4;
            local_98 = v8;
            v9 = sub_1440dd0a0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), &local_a8, &local_98, ((uint64_t)(local_c8)));
            return (uint8_t)v9 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1440dd0a0(struct s_14522cfc0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return sub_1440dd0e0(a1, &local_28, &local_18, 0.15f, a4);
}

int32_t sub_1440dd0e0(struct s_14522cfc0_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v10, v16, v18;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9;
    uint128_t v11, v12, v14, v17;
    struct s_1440dd0e0_33 *v13;
    struct s_144f65500_0 *v15;
    uint8_t local_e58[32];
    uint128_t local_e38;
    uint8_t local_e28[56];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_db8[1048];
        v4 = *(v256_u *)&local_db8[1080];
        v5 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_db8[1136];
        v7 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v8;
    }
    v9 = (void *)a5;
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    *(uint64_u *)&local_8b0[1096] = 0x2004003e84;
    *(v256_u *)&local_e28[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_e28 = v256(0, 0, 0, 0);
    v10 = sub_14522cfb0(a1, local_e28, 6);
    *(ptr_u *)(local_e58 + ((uint64_t)(uint32_t)v10 << 3) + 48) = a1;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_e28, (uint32_t)(v10 + 1), 0);
    v12 = *(uint128_t *)a2;
    v11 = *(uint128_t *)a3;
    v13 = (struct s_1440dd0e0_33 *)sub_144febb80(local_8d8);
    v14 = (uint128_t)as_u32(a4);
    *(uint128_t *)local_de8 = v12;
    local_e38 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v11;
    sub_1453159b0(v13, local_de8, &local_e38);
    *(ptr_u *)&local_438[376] = local_de8;
    v15 = ((struct class_146208640 *)(*(ptr_u *)local_8d8));
    *(ptr_u *)local_de8 = local_db8;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    sub_144f65500(v15, local_db8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v13->f0x60_8 = 1;
    v16 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    if ((uint8_t)v16 == 0) {
        v17 = 0;
    } else {
        v17 = *(uint128_t *)*(uint64_u *)local_de8;
    }
    *(uint128_t *)v9 = v17;
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v18 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v18 && v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v16;
}

int8_t sub_1440dd440(void *a1, struct s_1440dd440_1 *a2)
{
    struct s_1440dd440_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_1440dd440_32 *)sub_140aaaec0(a2->f0x20_32);
    v2 = a2->f0xc_32;
    if ((v2 >> 16) & 1) {
        return 0;
    }
    if ((v1 == NULL || (v1->f0xb2_8 & 8) == 0) && ((a2->f0x1c_32 & 0x1000000) | (v2 & 0x10)) == 0) {
        local_28 = *(uint128_t *)a2;
        v3 = sub_145414f10(*(uint32_u *)(*(uint64_u *)a1 + 156), ((struct s_1400044d0_16 *)(&local_28)), 0);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

void sub_1440dd4b0(void *a1, void *a2, void *a3, struct s_1440dd4b0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1440dd4b0_32 *v1;
    uint128_t v2, v4, v5, v6, v12, v13, v14, v19, v20, v25, v28;
    float v3, v7, v8, v9, v11, v15, v17, v18, v21, v22, v23, v24, v26, v27, v29, v30, v31;
    void *v10;
    uint32_t v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1440dd4b0_32 *)a6;
    v2 = *(uint128_t *)a4;
    v3 = as_f32(a5);
    v4 = *(uint128_t *)v1;
    v5 = v_fsub32x4(v4, v2);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7));
    if (v3 > v9) {
        *(uint8_t *)a3 = 1;
        return;
    }
    v10 = (void *)a7;
    v11 = v3 + 0.1f;
    v12 = *(uint128_t *)v10;
    v13 = v_fsub32x4(v12, v2);
    v14 = v_fmul32x4(v13, v13);
    if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        *(uint8_t *)a3 = 1;
        return;
    }
    v15 = as_f32(a8);
    v16 = a4->f0x8_32;
    *(uint8_t *)a3 = 0;
    if (v9 > v15) {
        return;
    }
    v17 = as_f32(a9);
    v18 = v9 - v3;
    if (v18 > v17) {
        return;
    }
    v19 = v_fsub32x4(v12, v4);
    v20 = v_fmul32x4(v19, v19);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21));
    if (!(v23 > 1e-6f)) {
        v24 = 0.0f;
    } else {
        v24 = f32_min_x86(1.0f, (v17 - v18) / v23);
    }
    v25 = *(uint128_t *)v1;
    v27 = a4->f0x38_f32;
    v26 = v1->f0x8_f32;
    v28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v10, v25), v25);
    v29 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) - v27;
    if (!(-0.5f > v29)) {
        if (!(v29 > 0.5f)) goto L_b18;
        if (0.0f >= as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2))) {
            return;
        }
        if (v26 - v27 > 0.5f) {
            return;
        }
        v30 = f32_min_x86(1.0f, 0.5f / v29);
    } else {
        if (as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) >= 0.0f || -0.5f > v26 - v27) {
            return;
        }
        v31 = -0.5f / v29;
        v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31)));
    }
    v28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v_fsub32x4(v28, v25), v25);
L_b18:
    local_48 = v28;
    local_58 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    if ((uint8_t)sub_1440dd700(a1, v16, &local_58, &local_48) == 0) {
        return;
    }
    *(uint128_t *)a2 = v28;
    return;
}

int8_t sub_1440dd700(void *a1, float a2, void *a3, void *a4)
{
    struct s_14522cfc0_0 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_48);
    v2 = (uint128_t)as_u32(*(float_u *)&local_48[8] - a2);
    v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)a3);
    local_58 = v3;
    if ((uint8_t)sub_1440dd0a0(v1, local_48, &local_58, ((uint64_t)(local_98))) == 0) {
        v4 = v_fadd32x4(*(uint128_t *)a4, u128(0x3eb33334, 0x0));
        local_78 = v3;
        local_68 = v4;
        v5 = sub_1440dd0a0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), &local_78, &local_68, ((uint64_t)(local_98)));
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_1440dd7d0(void *a1, struct s_1440dd7d0_1 *a2, struct s_141c6d9b0_2 *a3, struct s_1440dd7d0_3 *a4)
{
    void *v1, *v9, *v14;
    struct s_14026a8d0_0 *v2;
    float v3, v4;
    uint32_t v5, v6;
    uint8_t v7;
    uint128_t v8, v11, v12;
    uint32_t v10, v26, v27;
    v256_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v25;
    uint8_t local_339;
    uint8_t local_338[37];
    uint8_t local_310[24];
    uint8_t local_2f8[286];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[112];
    uint8_t local_138[112];
    uint8_t local_c8[112];

    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)(((char *)((void *)a2)) + 50) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x60_64 = 0x4cbebc2000000000;
    a2->f0x58_64 = 0;
    a2->f0x68_32 = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    a2->f0x50_16 = (uint32_t)(uint8_t)sub_145d261b0(v2) << 1;
    sub_145de4e40(v2, a2, a3, ((uint64_t)(a4)));
    v3 = *(float_u *)&g_149aa33dc;
    *(uint64_u *)local_2f8 = 0;
    *(uint64_u *)&local_338[16] = 0;
    v4 = v3 * 16.0f;
    *(uint128_t *)&local_2f8[16] = 0;
    *(uint128_u *)&local_2f8[26] = 0;
    *(uint128_t *)local_338 = 0;
    *(uint8_t *)&local_2f8[47] = 0;
    *(uint32_u *)&local_338[24] = 0xffffffff;
    v5 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v4);
    v6 = v5 > 16 ? v5 : 16;
    v7 = *(uint8_t *)&g_14abc3b78;
    *(uint64_u *)&local_2f8[64] = 0x3f800000;
    *(uint64_u *)&local_2f8[72] = 0;
    *(uint64_u *)&local_2f8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_2f8[88] = 0;
    *(uint64_u *)&local_2f8[96] = 0;
    *(uint64_u *)&local_2f8[104] = 0x3f800000;
    *(uint128_t *)&local_2f8[112] = 0;
    *(uint64_u *)&local_2f8[128] = 0x3f800000;
    *(uint64_u *)&local_2f8[136] = 0;
    *(uint64_u *)&local_2f8[144] = 0x3f80000000000000;
    *(uint64_u *)&local_2f8[152] = 0;
    *(uint64_u *)&local_2f8[160] = 0;
    *(uint64_u *)&local_2f8[168] = 0x3f800000;
    *(uint128_t *)&local_2f8[176] = 0;
    *(uint64_u *)&local_2f8[192] = 0x3f800000;
    *(uint64_u *)&local_2f8[200] = 0;
    *(uint64_u *)&local_2f8[208] = 0x3f80000000000000;
    *(uint64_u *)&local_2f8[216] = 0;
    *(uint64_u *)&local_2f8[224] = 0;
    *(uint64_u *)&local_2f8[232] = 0x3f800000;
    *(uint16_u *)&local_338[28] = v6;
    *(uint16_u *)&local_338[30] = 0;
    *(uint32_u *)&local_338[32] = 0;
    *(uint128_t *)&local_2f8[240] = 0;
    *(uint8_t *)&local_2f8[256] = 0;
    *(uint128_u *)&local_2f8[260] = 0;
    *(uint32_u *)&local_2f8[276] = 0;
    *(uint32_u *)&local_2f8[280] = 8;
    *(uint16_u *)&local_2f8[284] = 0;
    *(uint8_t *)&local_2f8[46] = 11;
    *(uint8_t *)&local_338[36] = 0;
    if (v7 == 1) {
        *(uint16_u *)&local_338[28] = (uint16_t)v6 < 1024 ? v6 : 1024;
    }
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v9 = ((char *)((void *)a3)) + 48;
    local_1c8 = v8;
    local_1d8 = *(uint128_t *)v9;
    sub_145de4ec0(a1, &local_1c8, &local_1d8, ((struct s_1400cb5a0_34 *)(local_338)), ((uint64_t)(local_2f8)));
    sub_140ab4810(local_2f8, ((struct s_14031f560_33 *)(local_310)));
    sub_145de5180(a1, local_1a8, a3, ((struct s_145de5180_3 *)(local_310)), (uint8_t)(((uint32_t)a2->f0x50_16 & 0x20) >> 5));
    v10 = a4->f0x8_32;
    local_1b8 = *(uint128_t *)v1;
    *(uint128_t *)v1 = *(uint128_t *)local_1a8;
    sub_145a9f200(a1, local_1a8, a3, &local_1b8, v10, ((uint64_t)(local_310)));
    *(uint128_t *)a2 = *(uint128_t *)local_1a8;
    local_339 = 0;
    v11 = *(uint128_u *)a2;
    v12 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    v13 = *(v256_u *)v1;
    v14 = ((char *)((void *)a2)) + 64;
    v15 = *(v256_u *)v14;
    *(v256_u *)&local_1a8[80] = *(v256_u *)&a2->f0x50_16;
    *(v256_u *)&local_1a8[64] = v15;
    *(v256_u *)&local_1a8[32] = v13;
    *(uint128_u *)local_1a8 = v11;
    *(uint128_u *)&local_1a8[16] = v12;
    *(uint128_t *)local_1a8 = *(uint128_t *)v9;
    sub_141900880(a1, ((struct s_14059f250_1 *)(local_1a8)), a3, ((struct s_1400016d0_33 *)(a4->f0x0_64)), ((uint64_t)(local_310)), ((uint64_t)(local_338)), ((uint64_t)(&local_339)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1a8[16])) & 7) != 0) {
        v16 = *(v256_u *)a2;
        v17 = *(v256_u *)v1;
        v18 = *(v256_u *)v14;
        *(v256_u *)&local_138[80] = *(v256_u *)&a2->f0x50_16;
        *(v256_u *)&local_138[64] = v18;
        *(v256_u *)&local_138[32] = v17;
        *(v256_u *)local_138 = v16;
        sub_141a3ae60(a1, ((struct s_14059f250_1 *)(local_138)), a3, ((struct s_140181530_1 *)(local_310)), ((uint64_t)(local_338)));
        sub_141c6d9b0(a1, local_138, a3, ((struct s_140181530_1 *)(local_310)), ((uint64_t)(local_338)));
    } else {
        if (local_339 != 0) {
            sub_144e510e0(((struct class_1463708a0 *)(local_338)));
            return;
        }
        v19 = *(v256_u *)a2;
        v20 = *(v256_u *)v1;
        v21 = *(v256_u *)v14;
        *(v256_u *)&local_138[80] = *(v256_u *)&a2->f0x50_16;
        *(v256_u *)&local_138[64] = v21;
        *(v256_u *)&local_138[32] = v20;
        *(v256_u *)local_138 = v19;
        sub_141a3ae60(a1, ((struct s_14059f250_1 *)(local_138)), a3, ((struct s_140181530_1 *)(local_310)), ((uint64_t)(local_338)));
        sub_141c6d9b0(a1, local_138, a3, ((struct s_140181530_1 *)(local_310)), ((uint64_t)(local_338)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_138[16])) & 7) == 0) {
            sub_144e510e0(((struct class_1463708a0 *)(local_338)));
            return;
        }
    }
    sub_145f03540(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), local_c8, ((struct s_140c51e40_33 *)(local_1a8)), ((struct s_140c51e40_33 *)(local_138)));
    v22 = *(v256_u *)local_c8;
    v23 = *(v256_u *)&local_c8[32];
    v24 = *(v256_u *)&local_c8[64];
    *(v256_u *)&a2->f0x50_16 = *(v256_u *)&local_c8[80];
    *(v256_u *)v14 = v24;
    *(v256_u *)v1 = v23;
    *(v256_u *)a2 = v22;
    v25 = sub_1458daa80(a1);
    v26 = a2->f0x50_32;
    v27 = ((uint32_t)(uint8_t)v25 << 9) | (v26 & 0xfffffdff);
    a2->f0x50_16 = v27;
    if ((~v26 & 0x404) != 0) {
        sub_144e510e0(((struct class_1463708a0 *)(local_338)));
        return;
    }
    a2->f0x50_16 = v27 & 0xfbff;
    sub_144e510e0(((struct class_1463708a0 *)(local_338)));
    return;
}

void sub_1440ddca0(void *a1, void *a2, uint8_t a3)
{
    bool v1, v2;
    uint32_t v3, v4;

    v1 = a3 == 0;
    v2 = a3 != 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (v2) {
            v3 = 0x3f4ccccd;
            v4 = 0x3e4ccccd;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), *(uint128_u *)a2, v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
            return;
        }
        v3 = 0x3f4ccccd;
    } else {
        if (!v1) {
            v3 = 0x3ecccccd;
            v4 = 0x3e4ccccd;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), *(uint128_u *)a2, v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
            return;
        }
        v3 = 0x3ecccccd;
    }
    v4 = 0x3dcccccd;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), *(uint128_u *)a2, v_fmul32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
    return;
}

uint64_t sub_1440ddcf0(void *a1, struct s_1440ddcf0_1 *a2, struct s_1440ddcf0_2 *a3, struct s_1440ddcf0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v32, v34;
    float v9, v29, v30;
    struct s_1440ddcf0_32 *v31;
    uint64_t v33;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    local_108 = v1;
    v2 = (uint64_t)v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v6, v_fneg32x4(v6));
    v8 = v_fmul32x4(v7, v2);
    local_118 = v8;
    v9 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v2), v7, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v8, v8, 1, 1, 3, 3))));
    *(uint128_t *)local_f8 = 0;
    v10 = (uint128_t)as_u32(v9 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v11, (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v13, v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_select32x4(v_eq32x4(v18, 0), v17, v16);
    v20 = v_select32x4(v_sub32x4(0, v18), v17, v16);
    v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_eq32x4(v19, v19);
    v23 = v_select32x4(v_eq32x4(v_sub32x4(v12, v22) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), 0x3f800000, v_fmul32x4(v23, 0x3f80000000000000));
    v25 = v_select32x4(v_eq32x4(v_sub32x4(0, v22) & u128(0x200000002, 0x200000002), 0), u128(0x3f7746eb3f7746eb, 0x3f7746eb3f7746eb), u128(0xbf7746ebbf7746eb, 0xbf7746ebbf7746eb));
    v26 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), local_118, v_fadd32x4(local_108, u128(0x3e99999a, 0x0)));
    v27 = v_fmuladd32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(u128(0x3e8483ee3e8483ee, 0x3e8483ee3e8483ee), v24, v_fneg32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(u128(0x3e8483ee3e8483ee, 0x3e8483ee3e8483ee), u128(0x3f800000, 0x0), v_fmul32x4(v24, v25)), v_fmul32x4(v_fmuladd32x4(v21, 0x3f80000000000000, v_fmul32x4(v23, 0x3f800000)), u128(0x8000000080000000, 0x8000000080000000)))), u128(0x4060000040600000, 0x4060000040600000), v26);
    local_e8 = v26;
    local_d8 = v27;
    if ((uint8_t)sub_141a3c030(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), &local_e8, &local_d8, local_f8, 0x3dcccccd) != 0) {
        v28 = v_shuffle64x2(v27, v27, 1, 2);
    } else {
        v28 = *(uint32_u *)&local_f8[8];
    }
    v29 = a4->f0x8_f32;
    v30 = a3->f0x8_f32;
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v31,   &v32);
    v33 = sub_14590c7e0(((struct class_1463e5de0 *)(v31->f0x20_64)), v31->f0x9c_32, f32_max_x86(0.0f, v30 - (v29 + as_f32((uint32_t)v32))));
    v34 = sub_1440de110((uint32_t)v33, a2->f0x8_32, v28);
    return (v33 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v34) * 1.05f > a3->f0x8_f32 - as_f32((uint32_t)v28));
}

float sub_1440de110(uint32_t a1, float a2, float a3)
{
    float v1, v3;
    uint128_t v2;

    v1 = f32_fma(as_f32(as_u32(a3 - a2) & 0x7fffffff), 4.0f, -1.0f);
    v2 = v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(-f32_min_x86(1.0f, v1), 0.5f, 0.5f)), 0, 32));
    v3 = as_f32((uint32_t)sub_14590ddf0(a1, &g_149aa32d4)) + as_f32((uint32_t)v2);
    return v3;
}

uint128_t sub_1440de190(uint128_t a1, uint128_t a2, uint8_t a3)
{
    if ((!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1)) & a3) != 1) {
        a2 = insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), as_f32((uint32_t)a2))), 0, 32);
    } else if ((uint8_t)sub_144e2c670(0x6017111) != 0) {
        a2 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a1) + *(float_u *)&g_149aa33d4)), 0, 32);
    }
    return a2;
}

int8_t sub_1440de1f0(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_fmul32x4(v1, v1);
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.20249999f);
}

float sub_1440de210(float a1, uint128_t a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v1);
    v2 = sub_14433ea80(0.0, a2, v1);
    return as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32((uint32_t)v2))), 0, 32))) * a1;
}

int32_t sub_1440de280(struct s_1414decf0_0 *a1, void *a2, struct s_1440de280_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v5;
    uint64_t v2, v7;
    uint32_t v3;
    struct s_1440de280_32 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint8_t local_b8[16];
    uint128_t local_a8;

    if (__builtin_expect(!!(((a4 == -1) | (a3 == NULL)) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1414decf0(a1, a3, a4) == 0), 1)) {
        return 0;
    }
    v1 = (void *)sub_14588b880(a3, a4, 9);
    if (v1 == NULL) {
        return 0;
    }
    local_a8 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0x3f80000000000000;
    v2 = sub_140973290(a3, ((struct s_140005a50_0 *)(&local_a8)), local_b8, a4, ((uint64_t)(v1)), 0);
    v3 = v2;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = (struct s_1440de280_32 *)a3->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0x60_64;
    }
    v8 = *(uint128_t *)v5;
    v10 = *(uint32_u *)&local_b8[12];
    v9 = *(uint128_t *)local_b8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)v4;
    v13 = local_a8;
    ((void (*)(FD_ANYARGS))sub_140974300)(*(uint64_u *)v1, v7,   &v14);
    if (as_f32((uint32_t)v14) > 0.0f) {
        v15 = v_fadd32x4(v9, v9);
        v16 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v18 = (uint32_t)v14;
        v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v21 = v_shuffle32x4(v_fmuladd32x4(v17, v15, v_fmul32x4(v11, v19)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v20, v_fmul32x4(v16, v15)), v_fmuladd32x4(v_fneg32x4(v20), v17, v_fneg32x4(v_fmuladd32x4(v19, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
        v22 = v_fsub32x4(v12, v8);
        v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), 0x3f800000));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        v32 = v_fsub32x4(v13, v31);
        v33 = v_fadd32x4(v31, v31);
        v34 = v_fsub32x4(v32, v8);
        v35 = v_shuffle32x4(v_fmul32x4(v33, v22), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v34, v22), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fmuladd32x4(v_fneg32x4(v37), v37, v_fmul32x4(v30, v45));
        v47 = v_fadd32x4(v37, v42);
        v48 = rcpps(v46);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v48, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v_fmuladd32x4(v37, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fneg32x4(v_fmul32x4(v45, v42))));
        v50 = rcpps(v30);
        v51 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
        v52 = v_fmul32x4(v51, v_fmin_x86_32x4(v42, v47));
        v53 = v_select32x4(v_fcmp_olt32x4(v52, v49), v_fmin_x86_32x4(v49, v_fmul32x4(v51, v_fmax_x86_32x4(v42, v47))), v52);
        v54 = rcpps(v45);
        v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v22, v_fmin_x86_32x4(v53, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(0, v53), v8), v32), v33), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
        v13 = v_fmuladd32x4(v33, v_fcmp_olt32x4(0, v57) & v_fmin_x86_32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
    }
    *(uint128_t *)a2 = v13;
    return v3;
}

int8_t sub_1440de5d0(void *a1, struct s_1440de860_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1440de5d0_32 *v1;
    uint128_t v2, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_1440de5d0_33 *v3;
    float v6, v7, v9;
    uint128_t local_58;

    v1 = (struct s_1440de5d0_32 *)a7;
    local_58 = *(uint128_t *)a4;
    if ((uint8_t)sub_1440de860(a1, a2, &local_58, v1) != 0) {
        v2 = v1->f0x8_32;
        v3 = (struct s_1440de5d0_33 *)a5;
        v4 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a4, 4, 5, 2, 3), *(uint128_u *)(((char *)(a3)) + 48));
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = as_f32((uint32_t)(~insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < as_f32((uint32_t)v8)), 0, 32) & (uint128_t)*(uint32_u *)&g_149aa33cc));
        v10 = sub_141a3bd50(v8, v3->f0x0_32, v3->f0x4_32);
        if (!(as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) > v9 + as_f32((uint32_t)v10))) {
            v11 = (uint64_t)v4;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = *(uint128_t *)(((char *)(a3)) + 16);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v17, v16), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v24 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v25 = rsqrtps(v24);
            v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
            v29 = rsqrtps(v28);
            v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v31 = v_fmul32x4(v26, v26);
            v32 = v_fmuladd32x4(v_fmul32x4(v31, v31), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            return !(as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v32), v30, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v32))) * 57.295776f > 45.0f);
        }
        *(uint8_t *)a6 = 1;
    }
    return 0;
}

int8_t sub_1440de860(void *a1, struct s_1440de860_1 *a2, void *a3, void *a4)
{
    struct s_14522cfc0_0 *v1;
    uint128_t v2, v3, v5, v6, v10, v11, v12, v13, v14;
    float v4, v7, v8, v9;
    uint64_t v15;
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, local_d8);
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = *(float_u *)&local_d8[8] - a2->f0x8_f32;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    if (!(0.5f >= v9)) {
        v10 = (uint128_t)as_u32(f32_min_x86(1.0f, 0.5f / v9));
        v3 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5, v2);
    }
    v11 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), u128(0x3f800000, 0x0));
    v12 = v_fadd32x4(v3, v11);
    local_68 = v12;
    if ((uint8_t)sub_141a3bff0(v1, local_d8, &local_68, ((uint64_t)(local_c8))) != 0) {
        v13 = v_fadd32x4(v11, *(uint128_u *)a3);
        local_88 = v12;
        local_78 = v13;
        if ((uint8_t)sub_141a3bff0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), &local_88, &local_78, ((uint64_t)(local_c8))) != 0) {
            v14 = v_fadd32x4(*(uint128_t *)a3, u128(0x80000000bf800000, 0x8000000080000000));
            local_a8 = v13;
            local_98 = v14;
            v15 = sub_141a3c030(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), &local_a8, &local_98, a4, 0x3da3d70a);
            return (uint8_t)v15 ^ 1;
        }
    }
    return 0;
}

void sub_1440de9f0(struct s_14580d9d0_0 *a1)
{
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_14580d9d0(a1, local_18);
    sub_1440de210(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]); return;
}

void sub_1440dea20(struct s_1440dea20_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    sub_144e71130(a1->f0x198_32);
    a1->f0x19e_16 = 0;
    a1->f0x1a0_32 = 0;
    v1 = (void *)a1->f0x180_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, (uint32_t)a1->f0x19c_16 << 6);
        if (a1->f0x19c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x180_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x19c_16);
        }
    }
    sub_144e71130(a1->f0x2e8_32);
    a1->f0x2ee_16 = 0;
    a1->f0x2f0_32 = 0;
    v5 = (void *)a1->f0x2d0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x2ec_16 << 6);
        if (a1->f0x2ec_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x2d0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x2ec_16);
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0xbf800000;
    a1->f0x54_8 = 0;
    return;
}

uint64_t sub_1440deb50(struct s_1440deb50_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1440deb50_32 *v2;
    uint64_t v5;
    void *v7;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v5 = v1;
    } else {
        v6 = v1 & 0xfffe0000;
        if ((v4 & 0x7fe0000) != v6) {
            v5 = v6;
        } else {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v7 = (void *)(v5 + v3 * v2->f0x8_32);
                return sub_1440da250(((struct s_1400016d0_33 *)(v7)), ((void *)(a1->f0x8_64)));
            }
        }
    }
    return v5;
}

int8_t sub_1440debb0(struct s_14026a8d0_0 *a1, struct s_1440debb0_1 *a2, struct s_1440debb0_2 *a3, uint64_t a4)
{
    uint32_t v1, v7, v8, v9, v15, v16, v17, v33, v37, v38, v39;
    uint64_t v2, v5, v13, v32, v34;
    uint128_t v3, v4, v10, v11, v12, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v44;
    struct s_1440debb0_32 *v6;
    struct s_1440debb0_33 *v14;
    void *v18, *v22, *v40, *v41;
    uint8_t v35, v42, v43;
    struct s_1440debb0_34 *v36;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = *(uint128_t *)&a2->f0xe0_32;
        v4 = *(uint128_t *)&a2->f0x80_32;
    } else {
        v5 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)v5));
        if (v6 == NULL) {
            v3 = *(uint128_t *)&a2->f0xe0_32;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v2 << 2));
            if (((v7 >> 17) & 0x3ff) != v1 >> 22) {
                a4 = v7;
                v3 = *(uint128_t *)&a2->f0xe0_32;
            } else {
                v8 = v6->f0x30_32;
                v9 = v7 & v8;
                if (v9 != v8) {
                    a4 = v9;
                    v3 = *(uint128_t *)&a2->f0xe0_32;
                } else {
                    a4 = v6->f0x0_64;
                    if (a4 == 0) {
                        v3 = *(uint128_t *)&a2->f0xe0_32;
                    } else {
                        v10 = a2->f0xe0_32;
                        v11 = a2->f0xe4_32;
                        v12 = a2->f0xe8_32;
                        v13 = a4 + v6->f0x8_32 * (uint32_t)v2;
                        v3 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v13 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v13 + 80), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v13 + 64))));
                    }
                }
            }
        }
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)v5));
        if (v14 == NULL) {
            v4 = *(uint128_t *)&a2->f0x80_32;
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v2 << 2));
            v16 = (v15 >> 17) & 0x3ff;
            if (v16 != v1 >> 22) {
                a4 = v16;
                v4 = *(uint128_t *)&a2->f0x80_32;
            } else {
                v17 = v14->f0x30_32;
                if ((v15 & v17) != v17) {
                    a4 = v16;
                    v4 = *(uint128_t *)&a2->f0x80_32;
                } else {
                    v18 = (void *)v14->f0x0_64;
                    if (v18 == NULL) {
                        a4 = v16;
                        v4 = *(uint128_t *)&a2->f0x80_32;
                    } else {
                        v19 = a2->f0x80_32;
                        v20 = a2->f0x84_32;
                        v21 = a2->f0x88_32;
                        v22 = ((char *)(v18)) + v14->f0x8_32 * (uint32_t)v2;
                        v23 = *(uint128_t *)(((char *)(v22)) + 112);
                        v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v25 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(v22)) + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(v22)) + 80), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(v22)) + 64), v23)));
                        v26 = v_shuffle32x4(v25, v23, 0, 1, 2, 7);
                        v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v26));
                        v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                        v29 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v23), 0, 1, 2, 7);
                        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        a4 = v16;
                        v4 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
                    }
                }
            }
        }
    }
    v31 = *(uint128_t *)(((char *)((void *)a2)) + 544);
    v32 = sub_145d261b0(a1);
    v33 = a2->f0x240_32;
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 == 0x1ffff) {
        v35 = 0;
    } else {
        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
        if (v36 == NULL) {
            v35 = 0;
        } else {
            v37 = *(uint32_u *)(v36->f0x28_64 + (v34 << 2));
            v38 = (v37 >> 17) & 0x3ff;
            if (v38 != v33 >> 22) {
                a4 = v38;
                v35 = 0;
            } else {
                v39 = v36->f0x30_32;
                if ((v37 & v39) != v39) {
                    a4 = v38;
                    v35 = 0;
                } else {
                    v40 = (void *)v36->f0x0_64;
                    if (v40 == NULL) {
                        a4 = v38;
                        v35 = 0;
                    } else {
                        v41 = ((char *)(v40)) + (uint32_t)v34 * v36->f0x8_32;
                        if (*(uint8_t *)(((char *)(v41)) + 48) != 2) {
                            a4 = v38;
                            v35 = 0;
                        } else {
                            a4 = v38;
                            v35 = (*(uint8_t *)(((char *)(v41)) + 250) & 0xfe) == 12;
                        }
                    }
                }
            }
        }
    }
    v42 = (uint8_t)sub_141900c20(((struct s_1400016d0_33 *)(sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1))), 1);
    v43 = v35 | v42;
    if (v43 == 1) {
        if (v35 != 0) {
            local_88 = v3;
            sub_1440ddca0(&local_78, &local_88, (uint8_t)v32);
            v31 = v_fadd32x4(v31, local_78);
        }
        v44 = *(uint128_t *)(((char *)((void *)a2)) + 624);
        *(uint128_t *)a3 = v4;
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v31;
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v4;
        *(uint128_t *)(((char *)((void *)a3)) + 48) = v44;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = 0;
        a3->f0x58_64 = 0;
        a3->f0x60_64 = 0x4cbebc2000000000;
        a3->f0x68_32 = 0;
        a3->f0x50_16 = ((uint32_t)v42 << 12) + ((uint64_t)(uint8_t)v32 << 1) + 9;
    }
    return v43;
}

int8_t sub_1440deef0(uint32_t a1)
{
    return (a1 & 0x18200) == 0x8000;
}

int32_t sub_1440def00(struct s_1440def00_0 *a1)
{
    uint32_t v1, v2;
    struct s_1440def00_34 *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v1, 56) != 0) {
        return 11;
    }
    if ((uint8_t)sub_145430e70(v1, 24) != 0) {
        return 11;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v1, 24)   + 1632))), 64) != 0) {
        return 9;
    }
    if ((uint8_t)sub_140643ac0(a1, 0, 1, 0) == 0) {
        v2 = (uint64_t)(uint8_t)sub_1440df320(v1) * 3;
    } else {
        v3 = (struct s_1440def00_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 61);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            return sub_143a521f0(((struct s_1400016d0_33 *)(v3->f0x498_64)));
        }
        v2 = 4;
    }
    return v2;
}

int32_t sub_1440defc0(struct s_1440defc0_0 *a1, struct s_1440defc0_1 *a2)
{
    uint64_t rbx;
    struct s_1440defc0_32 *v1;
    struct s_1440defc0_33 *v2;
    uint32_t v3, v4, v5, v6;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1440defc0_32 *)a1->f0x450_64;
    v2 = (struct s_1440defc0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((a2->f0x50_8 & 8) != 0) {
        return v3;
    }
    if ((uint8_t)sub_141feddf0(v1, 0x9724287b) != 0) {
        return 0;
    }
    if (v2->f0xe98_32 != 2) {
        return v3;
    }
    sub_1440df2f0((uint8_t)(((uint32_t)a2->f0x50_16 & 2) >> 1), &local_2c, &local_30, &local_34);
    v4 = *(uint32_u *)&g_14abbef40;
    if ((int32_t)a1->f0x448_32 < 2) {
        v5 = v4 - v2->f0xe90_32;
    } else {
        v6 = v4 - v2->f0xe90_32;
        if (v6 < local_2c) {
            return 0;
        }
        v5 = v6;
    }
    return (rbx & 0xffffffffffffff00) | ((v5 < local_30) | (v5 >= local_34));
}

int8_t sub_1440df070(struct s_1440df070_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    struct s_1440df070_32 *v2;
    uint32_t v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    if ((uint8_t)sub_144e2c670(0x2740197d) == 0) {
        return 0;
    }
    v2 = (struct s_1440df070_32 *)a1->f0x450_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        return 0;
    }
    if ((a3 & 8) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
            local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = v_fsub32x4(v1, local_38);
            v4 = v_fmul32x4(v3, v3);
            if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    sub_141083330(&local_48, v2, 1);
    v5 = local_48;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(0.01f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        v8 = a1->f0x43c_32;
        if (v8 == 0 || *(uint32_u *)&g_14abbef40 - v8 <= *(uint32_u *)&g_149aa361c) {
            return (a1->f0x411_8 & 2) >> 1;
        }
    }
    return 0;
}

int8_t sub_1440df180(struct s_1440df180_0 *a1)
{
    uint64_t rax;
    struct s_1440df180_32 *v1;
    struct s_1440df180_33 *v2;
    struct s_1440df180_34 *v3;
    uint32_t local_c;

    if ((a1->f0x441_8 & 1) != 0 || (a1->f0x443_8 & 0x10) != 0) {
        return 1;
    }
    v1 = (struct s_1440df180_32 *)a1->f0x450_64;
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)v1), 0)) {
        v2 = (struct s_1440df180_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440df180_34 *)v2->f0x1080_64;
            if (v3 != NULL && (v3->f0x1c_8 & 0xe) != 0) {
                return 0;
            }
        }
    }
    rax = sub_1409f5600(a1);
    if ((uint8_t)rax == 0) {
        local_c = *(uint32_u *)(a1->f0x450_64 + 160);
        rax = sub_1409f55b0(((struct s_14025a090_1 *)(&local_c)), ((struct s_140001830_35 *)(&g_1499aa0f0)));
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1440df210(struct s_1440df210_0 *a1, struct s_1440df210_1 *a2, uint32_t a3, struct s_1440df210_3 *a4, uint64_t a5)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint64_t v2, v4;
    void *v3;
    uint8_t local_24[4];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x4e6_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0x28) == 0) {
        return 0;
    }
    v3 = (void *)a5;
    if (a3 == 2) {
        v2 = sub_1450ea720(((struct s_1400016d0_33 *)(a1->f0x450_64)));
        if ((uint8_t)v2 == 0) {
            v2 = sub_140529280(*(uint32_u *)(a1->f0x450_64 + 156));
            if ((uint8_t)v2 == 0) {
                if ((int8_t)a4->f0x50_8 < 0) {
                    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
                    return 1;
                }
                v2 = (v2 & 0xffffffffffffff00) | a2->f0x4e6_8;
                if (((uint8_t)v2 & 8) != 0) {
                    return 1;
                }
                return 0;
            }
        }
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
        *(uint8_t *)(((char *)(v3)) + 8) = 0;
        return 1;
    }
    if ((int8_t)a4->f0x50_8 < 0) {
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        return 1;
    }
    if (a3 == 1) {
        *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
        *(uint32_u *)local_24 = 0;
        ((void (*)(FD_ANYARGS))sub_14295eef0)(local_24,   &v4);
        v5 = *(uint8_t *)local_24;
        *(uint8_t *)(((char *)(v3)) + 8) = v5;
        v2 = (v4 & 0xffffffffffffff00) | v5;
        return 1;
    }
    if (((uint8_t)v2 & 8) != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1440df2c0(struct s_141a2db80_0 *a1, struct s_141a2db80_1 *a2, struct s_141a2db80_2 *a3)
{
    if (a1 != NULL) {
        sub_141a2db80(a1, a2, a3);
    }
    return a1 != NULL;
}

void sub_1440df2f0(uint8_t a1, void *a2, void *a3, void *a4)
{
    bool v1;
    uint32_t v2;

    v1 = a1 != 0;
    v2 = v1 ? (uint32_t)200 : 350;
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v1 ? (uint32_t)100 : 250;
    *(uint32_u *)a4 = v2;
    return;
}

int8_t sub_1440df320(uint32_t a1)
{
    struct s_1440df320_32 *v1;
    uint8_t v2;

    v1 = (struct s_1440df320_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL || v1->f0xe98_32 != 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - v1->f0xe90_32 < 250;
    }
    return v2;
}

void sub_1440df360(struct s_1440df360_0 *a1)
{
    struct s_140bc1710_0 *v1;
    struct s_140bc17a0_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140bc17a0_0 *)sub_140bc1710(v1);
            if (v2 != NULL) {
                sub_140bc17a0(v2, 1, 0, 0, 0);
            }
        }
    }
    return;
}

int32_t sub_1440df3b0(struct s_1440df3b0_0 *a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x42c_32 < 5001), 0)) {
        return a1->f0x418_32;
    }
    a1->f0x418_32 = 0xffffffff;
    return 0xffffffff;
}

int32_t sub_1440df3e0(struct s_1440df3e0_0 *a1, struct class_14666da28 *a2)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v17, v21, v22, v23, v25, v26, v27;
    uint64_t v2, v8, v11, v18, v19;
    uint8_t v3;
    struct s_1440df3e0_32 *v4;
    void *v7;
    struct s_1440df3e0_34 *v12;
    struct s_1440df3e0_35 *v20;
    struct s_1440df3e0_36 *v24;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x443_8 & 0x10) == 0) {
        v1 = a2->f0x328_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
                if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                    v3 = 0;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v3 = 0;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 == NULL) {
                            v3 = 0;
                        } else {
                            v3 = *(uint8_t *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 48) == 2;
                        }
                    }
                }
            }
        }
        if (v3 == 0 && (a1->f0x441_8 & 2) == 0) {
            *(uint32_u *)local_78 = *(uint32_u *)(a1->f0x450_64 + 160);
            if ((uint8_t)sub_1409f55b0(((struct s_14025a090_1 *)(local_78)), ((struct s_140001830_35 *)(&g_1499aa110))) != 0) {
                v8 = 0;
                return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
            }
            v9 = *(uint32_u *)(a1->f0x450_64 + 156);
            if ((uint8_t)sub_141aa8f30(v9) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_141aa8e70(v9) == 0), 0)) {
                    if ((uint8_t)sub_145e09e60(v9) == 0) {
                        if ((uint8_t)sub_1409f5310(a1, a2) != 0) {
                            v8 = 0;
                            return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x410_8 & 0x10) != 0) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v10 = a2->f0x328_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    } else {
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else if (v12->f0x0_64 == 0) {
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else {
                    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v10, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_48)), local_78);
                }
            }
        }
    }
    if ((uint8_t)sub_145414f10(*(uint32_u *)(a1->f0x450_64 + 156), ((struct s_1400044d0_16 *)(&local_48)), 0) != 0) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v15 = a1->f0xd0_32;
    if (v15 > 5 || !(((uint32_t)42 >> (v15 & 0x1f)) & 1)) {
        v16 = a2->f0x204_32;
    } else {
        v16 = 0x3f000000;
    }
    v17 = a2->f0x328_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (__builtin_expect(!!(v18 == 0x1ffff), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v19 = v17;
    } else {
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v19 = v17;
        } else {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
            if (((v21 >> 17) & 0x3ff) != v17 >> 22) {
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v19 = v17;
            } else {
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) {
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v19 = v17;
                } else if (v20->f0x0_64 == 0) {
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v19 = v17;
                } else {
                    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v17, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_58)), local_78);
                    v23 = a2->f0x328_32;
                    v18 = v23 & 0x1ffff;
                    v19 = v23;
                }
            }
        }
    }
    if ((uint32_t)v18 == 0x1ffff) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    } else {
        v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v19 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(uint32_t)v18 << 2));
            if (((v25 >> 17) & 0x3ff) != (uint32_t)v19 >> 22) {
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v26 = v24->f0x30_32;
                if ((v25 & v26) != v26) {
                    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v24->f0x0_64 == 0) {
                    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v19, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_68)), local_78);
                }
            }
        }
    }
    local_38 = v_fmuladd32x4(v_fneg32x4(local_68), v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), local_58);
    if ((uint8_t)sub_145414f10(*(uint32_u *)(a1->f0x450_64 + 156), ((struct s_1400044d0_16 *)(&local_38)), 0) != 0) {
        v8 = 0;
        return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v27 = a1->f0x400_32;
    v8 = ((uint64_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 & a1->f0x410_8);
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void sub_1440df760(struct s_1440df760_0 *a1, void *a2, struct s_1440df760_2 *a3)
{
    uint32_t v1;

    a1->f0x30_8 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v1 = a3->f0x9c_32;
    }
    a1->f0x4_32 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)a2;
    return;
}

void sub_1440df790(struct s_1440df790_0 *a1)
{
    a1->f0x420_64 = 0;
    a1->f0x43c_32 = 0;
    a1->f0x448_32 = 0;
    a1->f0x44c_8 = a1->f0x44c_8 & 0xfd;
    return;
}

int8_t sub_1440df7c0(struct s_1440df7c0_0 *a1)
{
    uint64_t v1, v4, v8;
    struct s_1440df7c0_32 *v2;
    uint32_t v3, v10;
    uint128_t v5, v6, v7, v11, v12, v13, v14;
    struct s_1440df7c0_33 *v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x443_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1440df7c0_32 *)a1->f0x450_64;
        v3 = v2->f0x9c_32;
        v4 = ((uint64_t)(sub_144d9f7c0(v3)));
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        local_68 = v7;
        v8 = sub_145414f10(v3, ((struct s_1400044d0_16 *)(&local_68)), 0);
        if ((uint8_t)v8 != 0) {
            v1 = (v8 & 0xffffffffffffff00) | 1;
        } else {
            v9 = (struct s_1440df7c0_33 *)sub_144ecfea0(((void *)(v4)));
            local_98 = *(uint128_t *)v9;
            v10 = v9->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v10, 1,   &v11);
            v12 = cosf(v11);
            v13 = sinf(v11);
            local_88 = v7;
            v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_78 = v_shuffle32x4(v_shuffle32x4(v14, v12, 0, 4, -1, -1), v14, 0, 1, -1, 4);
            v1 = sub_1443c11b0(((struct s_1400016d0_33 *)(a1->f0x450_64)), &local_88, &local_78, 4.0f);
        }
    }
    return v1;
}

int32_t sub_1440df8f0(struct s_1440df8f0_0 *a1)
{
    struct s_1440df8f0_32 *v1;
    uint32_t v2;
    struct s_1440df8f0_33 *v3;
    uint64_t v4, v5;
    uint8_t local_68[72];

    if (sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0) != 0) {
        return 0;
    }
    v1 = (struct s_1440df8f0_32 *)a1->f0x450_64;
    v2 = (uint8_t)sub_1401e8410(v1->f0x9c_32) != 0 ? (uint32_t)0xf56d18a9 : 0x5e37caeb;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), v2, ((struct s_1404e9720_34 *)(local_68)));
    v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v4 = sub_14014c9a0(v3->f0xe94_32, ((void *)(v3->f0xe98_64)), v2);
    if (__builtin_expect(!!((uint8_t)sub_1401e8410(*(uint32_u *)(a1->f0x450_64 + 156)) == 0), 0)) {
        v5 = sub_1440dfcc0(a1, (uint8_t)v4);
    } else {
        v5 = sub_1440dfb90(a1, (uint32_t)v4);
    }
    if ((uint8_t)v5 != 0) {
        a1->f0x420_32 = *(uint32_u *)&g_14abbef40;
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_1440df9e0(struct s_1440df9e0_0 *a1, void *a2)
{
    struct s_1440df9e0_32 *v1;
    uint32_t v2, v4;
    struct s_1440df9e0_33 *v3;
    uint128_t v5;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_1440df9e0_32 *)a1->f0x450_64;
    sub_1420c6660(v1);
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140bc2210(v2) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_1440df9e0_33 *)sub_144e63d10(v2);
    if (v3 != NULL) {
        if ((v3->f0x234_8 & 0x10) != 0) {
            return 1;
        }
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0) {
            return 0;
        }
    }
    v5 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2)))))), 0x274a0bcb7);
    if (!(as_f32((uint32_t)v5) >= 0.1f)) {
        return 1;
    }
    *(uint8_t *)a2 = 1;
    return 0;
}

void sub_1440dfaa0(struct s_1440dfaa0_0 *a1)
{
    a1->f0x44c_8 = a1->f0x44c_8 & 0xf7;
    a1->f0x420_32 = 0;
    return;
}

void sub_1440dfac0(struct s_1440dfac0_0 *a1)
{
    struct s_1440dfac0_33 *v1;
    struct s_1415c55b0_0 *v2;

    if (a1 != NULL) {
        v1 = ((struct s_1440dfac0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 5904)));
        if (v1 != NULL) {
            v2 = (struct s_1415c55b0_0 *)v1->f0x18_64;
            if (v2 != NULL) {
                sub_143a2fb40(v2); return;
            }
        }
    }
    return;
}

int8_t sub_1440dfb00(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e72530(a1) ^ 1;
    return v1;
}

int8_t sub_1440dfb10(uint8_t a1, struct s_1440dfb30_1 *a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (((uint32_t)sub_1440dfb30(a1, a2) >= a3) | a1) & 1;
    return v1;
}

int32_t sub_1440dfb30(uint8_t a1, struct s_1440dfb30_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1438cebb0(a2) != 0) {
        v1 = 0;
    } else if ((a1 & 2) != 0) {
        v1 = 750;
    } else if ((uint8_t)sub_1440df320(a2->f0x9c_32) != 0) {
        v1 = (uint8_t)sub_145d261b0(a2) != 0 ? (uint32_t)200 : 50;
    } else {
        v1 = 300;
    }
    return v1;
}

int32_t sub_1440dfb90(struct s_1440dfb90_0 *a1, uint32_t a2)
{
    struct s_1440dfb90_32 *v1;
    uint32_t v2, v5, v6, v7, v8;
    struct s_1440dfb90_33 *v3;
    struct s_1440dfb90_34 *v4;
    uint64_t v9;
    float v10;
    struct s_14017c310_0 *v11;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (struct s_1440dfb90_32 *)a1->f0x450_64;
    v2 = a2;
    v3 = (struct s_1440dfb90_33 *)sub_144fa1860(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0xe40_8 & 2) == 0), 1)) {
        v4 = (struct s_1440dfb90_34 *)sub_1450718b0(v1, 1);
        if (v4 == NULL) {
            return v2;
        }
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2b14_16, v4->f0x2b16_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v5) == 0) {
            return v2;
        }
        v6 = a1->f0x424_32;
        v7 = *(uint32_u *)&g_14abbef40;
        if (v6 != 0) {
            v8 = v6;
        } else {
            a1->f0x424_32 = v7;
            v8 = v7;
        }
        v9 = sub_144e6ea40(*(uint32_u *)(a1->f0x450_64 + 156));
        if (v9 != 0) {
            v10 = (float)(int64_t)(uint64_t)(v7 - v8) * 0.001f;
            v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v9)));
            local_44 = as_u32(f32_min_x86(v10 / *(float_u *)&g_149aa35e8, 1.0f));
            sub_14017c310(v11, 0xdc537e1e, &local_44, 2);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1440dfcc0(struct s_1440dfcc0_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint32_t v1, v7, v11;
    struct s_1440dfcc0_33 *v2;
    struct s_1440dfcc0_32 *v3;
    struct s_1440dfcc0_35 *v4;
    uint64_t v5, v9, v12, v13;
    uint8_t v6, v10;
    struct s_1440dfcc0_36 *v8;
    struct s_1440dfcc0_37 *v14;
    uint64_t local_30;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = (struct s_1440dfcc0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 1);
    v3 = (struct s_1440dfcc0_32 *)a1->f0x450_64;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v4 = (struct s_1440dfcc0_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1640))), 61);
        if (v4 == NULL) {
            v5 = sub_1401e84d0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0);
            v6 = (uint8_t)v5 << 1;
            a1->f0x44c_8 = (a1->f0x44c_8 & 0xfd) | v6;
            v3 = (struct s_1440dfcc0_32 *)a1->f0x450_64;
        } else {
            if ((uint8_t)sub_143a56c10(v4) != 0) {
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2b14_16, v2->f0x2b16_8);
                v7 = *(uint32_u *)&g_14a9b3f50;
                v1 = (uint32_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 200, 0.5f, v7, 1);
            }
            v8 = (struct s_1440dfcc0_36 *)v4->f0x498_64;
            if (v8 == NULL) {
                v9 = sub_1401e84d0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0);
                v10 = (uint8_t)v9 << 1;
            } else {
                v11 = v8->f0x40_32;
                if (v11 > 5) {
                    v12 = sub_1401e84d0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0);
                    v10 = (uint8_t)v12 << 1;
                } else if (((uint32_t)42 >> (v11 & 0x1f)) & 1) {
                    v10 = 2;
                } else {
                    v13 = sub_1401e84d0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0);
                    v10 = (uint8_t)v13 << 1;
                }
            }
            a1->f0x44c_8 = (a1->f0x44c_8 & 0xfd) | v10;
            v3 = (struct s_1440dfcc0_32 *)a1->f0x450_64;
        }
    }
    if ((uint8_t)sub_1420c6660(v3) != 0) {
        a1->f0x430_32 = *(uint32_u *)&g_14abbef40;
    }
    v14 = (struct s_1440dfcc0_37 *)sub_144fdf400(v3->f0x9c_32);
    if (v14 != NULL) {
        if ((int32_t)sub_1406d87b0(v14->f0x6080_16) >= 1) {
            if (a1->f0x438_32 != 0) {
                return v1;
            }
            a1->f0x438_32 = *(uint32_u *)&g_14abbef40;
            return v1;
        }
    }
    a1->f0x438_32 = 0;
    return v1;
}

void sub_1440dfe40(void *a1)
{
    *(uint32_u *)a1 = 34;
    return;
}

int32_t sub_1440dfe50(struct s_1440dfe50_0 *a1)
{
    uint64_t rdi;
    uint16_t v1, v5;
    uint64_t v2, v4, v6, v12;
    struct s_1440dfe50_32 *v3;
    uint32_t v7;
    void *v8, *v9;
    struct s_1440dfe50_33 *v10;
    struct s_1440dfe50_34 *v11;

    v1 = a1->f0x1e_16;
    if (v1 == 0) {
        rdi = 0;
        return rdi;
    }
    v2 = 32;
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v4 = 0;
    v5 = v1;
    do {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        v6 = a1->f0x0_64 + v2;
        v7 = *(uint32_u *)v6;
        v8 = (void *)v3->f0x28_64;
        v9 = ((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v7 >> 16)) {
            return rdi;
        }
        v10 = ((struct s_1440dfe50_33 *)(*(ptr_u *)v9));
        if (v10 == NULL) {
            return rdi;
        }
        v11 = (struct s_1440dfe50_34 *)v10->f0x48_64;
        if (((v11 == NULL) | ((v10->f0x154_8 & 1) == 0)) == 0 && v11->f0x30_8 == 3) goto continue_b8;
        v12 = *(uint64_u *)v6;
        if ((uint8_t)sub_143ad65a0(((struct s_143ad65a0_0 *)(*(uint64_u *)(((char *)(v8)) + ((uint32_t)(uint16_t)v12 << 4)))), v12) == 0) {
            return rdi;
        }
        v5 = a1->f0x1e_16;
        v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    continue_b8:
        v4 = v4 + 1;
        v2 = v2 + 64;
    } while (v4 < v5);
    rdi = 0;
    return rdi;
}

int32_t sub_1440dff10(struct s_1440dff10_0 *a1, struct s_1440dff10_1 *a2)
{
    uint32_t v1, v3, v4, v8, v11, v12, v13, v23, v26, v27, v28;
    uint64_t v2, v9, v17, v21, v22, v24;
    struct s_140bc1710_0 *v5;
    struct s_1440dff10_33 *v6;
    struct s_143a3bad0_0 *v7;
    uint16_t v10, v15;
    void *v14, *v16, *v18;
    v256_t v19;
    struct s_1440dff10_35 *v20;
    struct s_1440dff10_36 *v25;
    struct s_1440dff10_37 *v29;
    uint8_t local_2b0[56];
    uint8_t local_278[80];

    v1 = (uint32_t)a2->f0x1c_16 & 4;
    v2 = v1 >> 2;
    v3 = (uint32_t)(v2 + ((uint64_t)(uint8_t)sub_1440e0170(a1) << 2) + 16) ^ 1;
    v4 = (uint8_t)sub_141b248f0(*(uint32_u *)(a1->f0x450_64 + 156)) == 0 ? v3 : v3 + 2;
    v5 = (struct s_140bc1710_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x450_64 + 156));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1440dff10_33 *)sub_140bc1710(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_143a3bad0_0 *)sub_1415c37c0(v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (uint8_t)sub_143a3bad0(v7) == 0 ? v4 : ((v1 << 3) | v4) ^ 0x20;
    v9 = sub_1440e01e0(*(uint32_u *)(a1->f0x450_64 + 156));
    *(uint16_u *)local_2b0 = 2;
    v10 = (uint8_t)v9 == 0 ? v8 : v8 | 8;
    *(uint64_u *)&local_2b0[48] = 0;
    *(uint128_u *)&local_2b0[8] = 0;
    *(uint64_u *)&local_2b0[24] = 0;
    v11 = a2->f0x24_32;
    if (v11 != 0) {
        v12 = v11;
    } else {
        v13 = *(uint32_u *)(*(uint64_u *)(a1->f0x450_64 + 32) + 636);
        if (v13 == 0) {
            v14 = *(ptr_u *)&g_149aa3268;
            goto L_b10;
        }
        v12 = v13;
    }
    v15 = *(uint16_u *)&g_149aa3260;
    if (v15 == 0) {
        v14 = *(ptr_u *)&g_149aa3268;
    } else {
        v16 = *(ptr_u *)&g_149aa3258;
        v17 = 0;
        for (;;) {
            v14 = *(ptr_u *)(((char *)(v16)) + (v17 << 3));
            if (*(uint32_u *)v14 == v12) break;
            v17 = v17 + 1;
            if (v15 == v17) {
                v14 = *(ptr_u *)&g_149aa3268;
                break;
            }
        }
    }
L_b10:
    memcpy(local_278, v14, 576);
    v18 = (void *)a2->f0x30_64;
    if (v18 != NULL) {
        v19 = *(v256_u *)v18;
        *(v256_u *)&local_278[48] = *(v256_u *)(((char *)(v18)) + 32);
        *(v256_u *)&local_278[16] = v19;
    }
    *(ptr_u *)&local_2b0[32] = local_278;
    *(uint16_u *)&local_2b0[40] = v10;
    sub_1415c3660(v6, ((struct s_1415c3660_1 *)(local_2b0)));
    v20 = (struct s_1440dff10_35 *)v6->f0x20_64;
    if ((uint8_t)sub_14093e810(v20) == 0) {
        return 0;
    }
    v21 = a2->f0x10_64;
    if (__builtin_expect(!!(v21 == 0), 0)) {
        v22 = (uint64_t)local_278;
    } else {
        v23 = v20->f0x240_32;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) {
            return 0;
        }
        v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            return 0;
        }
        v26 = v25->f0x30_32;
        v27 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
        if (__builtin_expect(!!(v21 != ((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) != 0 ? 0 : v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64)), 0)) {
            return 0;
        }
        v22 = 0;
    }
    if ((a2->f0x1c_8 & 8) != 0) {
        if ((uint8_t)sub_1440e0270(a1, ((struct s_1440e0270_1 *)(((char *)((void *)v20)) + 32))) == 0) {
            return 0;
        }
    }
    v28 = (v22 & 0xffffffffffffff00) | 1;
    if (v20->f0x1d0_32 == 2) {
        return v28;
    }
    v29 = (struct s_1440dff10_37 *)sub_144eda820(*(uint32_u *)(a1->f0x450_64 + 156));
    if (__builtin_expect(!!(v29 == NULL || (v29->f0x10_8 & 8) == 0), 0)) {
        return v28;
    }
    return 0;
}

int32_t sub_1440e0170(struct s_1440e0170_0 *a1)
{
    uint64_t rsi;
    struct s_1440e0170_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1440e0170_33 *v4;
    struct s_1440e0170_34 *v5;

    v1 = (struct s_1440e0170_32 *)a1->f0x450_64;
    v2 = sub_140329f40(v1, 0x721a0637);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_1450ea720(v1) != 0) {
        return v3;
    }
    v4 = (struct s_1440e0170_33 *)sub_144da6540(*(uint32_u *)(a1->f0x450_64 + 156));
    if (v4 != NULL) {
        v5 = (struct s_1440e0170_34 *)v4->f0x10b8_64;
        if (v5 != NULL && v5->f0xe0e_8 > 4) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_1440e01e0(uint32_t a1)
{
    struct s_1440e01e0_32 *v1;
    struct s_1440e01e0_33 *v2;
    uint32_t v3;
    struct s_1440e01e0_34 *v4;
    struct s_1440e01e0_35 *v5;
    uint64_t v6;
    uint8_t v7;

    v1 = (struct s_1440e01e0_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_1440e01e0_33 *)sub_144da10f0(a1);
    v3 = v1->f0x1bd0_32;
    if (v3 <= 6) {
        if (((uint32_t)69 >> (v3 & 0x1f)) & 1) goto L_1440e020c;
    }
    if ((*(uint8_t *)(sub_144fa1860(a1) + 3648) & 4) == 0) {
        return 0;
    }
L_1440e020c:
    v4 = (struct s_1440e01e0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 61);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1440e01e0_35 *)v4->f0x498_64;
    if (__builtin_expect(!!(v5 == NULL || v5->f0x40_32 - 1 > 1), 0)) {
        return 0;
    }
    v6 = sub_141926370(v4);
    v7 = 1;
    if ((uint32_t)v6 < 3) {
        return 0;
    }
    return v7;
}

int8_t sub_1440e0270(struct s_1440e0270_0 *a1, struct s_1440e0270_1 *a2)
{
    uint32_t v1, v4, v5, v11, v15, v16;
    uint64_t v2, v8, v9, v12;
    struct s_1440e0270_32 *v3;
    void *v6, *v7, *v17, *v21;
    float v10;
    uint128_t v13, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1440e0270_33 *v14;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) != 2) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_14590b150(((struct s_1400016d0_33 *)(a1->f0x450_64)), ((struct s_1400016d0_33 *)(v7)));
    if ((uint32_t)v8 == -1) {
        return 0;
    }
    if ((uint8_t)sub_1414decf0(((struct s_1400016d0_33 *)(a1->f0x450_64)), ((struct s_1400016d0_33 *)(v7)), (uint32_t)v8) == 0) {
        return 0;
    }
    v9 = sub_14588b880(((struct s_1400016d0_33 *)(v7)), (uint32_t)v8, 9);
    if (v9 == 0) {
        return 0;
    }
    *(uint128_t *)local_58 = 0;
    local_48 = u128(0x3f80000000000000, 0x0);
    if ((uint8_t)sub_140973290(((struct s_1400016d0_33 *)(v7)), ((struct s_140005a50_0 *)(local_58)), &local_48, (uint32_t)v8, v9, 0) == 0) {
        return 0;
    }
    v10 = *(float_u *)&local_58[8];
    v11 = a2->f0x120_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = *(uint128_t *)&a2->f0x80_32;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v13 = *(uint128_t *)&a2->f0x80_32;
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                v13 = *(uint128_t *)&a2->f0x80_32;
            } else {
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    v13 = *(uint128_t *)&a2->f0x80_32;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v13 = *(uint128_t *)&a2->f0x80_32;
                    } else {
                        v12 = (uint32_t)v12 * v14->f0x8_32;
                        v18 = a2->f0x80_32;
                        v19 = a2->f0x84_32;
                        v20 = a2->f0x88_32;
                        v21 = ((char *)(v17)) + v12;
                        v22 = *(uint128_t *)(((char *)(v21)) + 112);
                        v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + 80), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(v21)) + 64), v22)));
                        v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v25 = v_shuffle32x4(v23, v22, 0, 1, 2, 7);
                        v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v25));
                        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
                        v28 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v22), 0, 1, 2, 7);
                        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v13 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
                    }
                }
            }
        }
    }
    return !(as_f32((uint32_t)((uint128_t)as_u32(v10 - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f);
}

int8_t sub_1440e04e0(uint32_t a1, uint16_t a2)
{
    struct s_14584a3f0_0 *v1;
    bool v2;
    uint8_t local_20[17];

    v1 = (struct s_14584a3f0_0 *)sub_1405295a0(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint64_u *)&local_20[8] = 0;
        *(uint8_t *)&local_20[16] = 1;
        *(uint32_u *)local_20 = a2;
        sub_14584a3f0(v1, ((struct s_1440eac60_1 *)(local_20)));
    }
    return v2;
}

void sub_1440e0530(struct s_1440e0530_0 *a1)
{
    sub_1412f71d0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0x6436b840);
    sub_1412f71d0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0x85f85ef0);
    sub_1405bece0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0x8224e482);
    sub_1405bece0(((struct s_1400016d0_33 *)(a1->f0x450_64)), 0x75408207); return;
}

int8_t sub_1440e0590(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1440e0590_32 *v2;
    void *v5;

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return ((a1 & 2) >> 1) | 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return ((a1 & 2) >> 1) | 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return ((a1 & 2) >> 1) | 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return ((a1 & 2) >> 1) | 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return ((a1 & 2) >> 1) | 0;
    }
    return ((a1 & 2) >> 1) | (*(uint8_t *)(((char *)(v5)) + v1 * v2->f0x8_32 + 48) == 2);
}

int32_t sub_1440e0610(struct s_1440e0610_0 *a1)
{
    struct s_1440e0610_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_58[72];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a1);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5e37caeb, ((struct s_1404e9720_34 *)(local_58)));
    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x5e37caeb) != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144ead8e0)(a1, 0, 235)   != 0) {
            return 0;
        }
        v2 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (uint32_t)sub_140c2faa0(((struct s_1405295c0_0 *)(v2 + 5936)));
            return v3;
        }
    }
    return 0;
}

int8_t sub_1440e06a0(void)
{
    uint128_t v1;
    float v2;
    uint32_t v3;

    v1 = sub_14503ff50(0.0, 1.0f);
    v2 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_1499aa0e4, 0.12f, 0.4f);
    if (!(v2 > as_f32((uint32_t)v1))) {
        v3 = atomic_add32((uint64_t)&g_1499aa0e4, 1);
    } else {
        (void)(atomic_xchg32((uint64_t)&g_1499aa0e4, 0));
    }
    return v2 > as_f32((uint32_t)v1);
}

void sub_1440e0700(struct s_1440e0700_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(a1->f0xf0_64 + 156))));
    if (v1 != 0) {
        if ((uint8_t)sub_140070800(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 80))), ((void *)(v1))) == 0) {
            sub_140dd2c40(((void *)(v1)));
        }
    }
    sub_14049c3c0(a1);
    a1->f0x0_32 = 1;
    memcpy(((char *)((void *)a1)) + 16, a2, 224); return;
}

void sub_1440e0780(struct s_1440e0780_0 *a1, void *a2)
{
    v256_t v1;

    sub_14049c3c0(a1);
    a1->f0x0_32 = 4;
    v1 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v1;
    return;
}

void sub_1440e07c0(struct s_1440e07c0_0 *a1, void *a2)
{
    sub_14049c3c0(a1);
    a1->f0x0_32 = 5;
    a1->f0x10_8 = *(uint8_t *)a2;
    return;
}

int8_t sub_1440e07f0(void *a1, void *a2)
{
    uint32_t v1;
    v256_t v2;

    v1 = *(uint32_u *)a1;
    if (v1 == 4) {
        v2 = *(v256_u *)(((char *)(a1)) + 16);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)(a1)) + 32);
        *(v256_u *)a2 = v2;
    }
    return v1 == 4;
}

void *sub_1440e0820(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1440e0820_32 *v2;

    if ((a2 & 1) != 0) {
        v1 = a1 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                return (void *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_1440e0890(void *a1, void *a2)
{
    *(uint32_u *)a1 = 1;
    memcpy(((char *)(a1)) + 16, a2, 224); return;
}

void sub_1440e08b0(void *a1, void *a2)
{
    v256_t v1;

    *(uint32_u *)a1 = 8;
    v1 = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 32) = v1;
    return;
}

int8_t sub_1440e08d0(struct s_1440e08d0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    v1 = a1->f0x5b0_32;
    v2 = a1->f0x5b4_32;
    v3 = 1;
    if (__builtin_expect(!!(((v1 != 0x8451f94f) & (v2 != v1)) == 0 && a1->f0x4b0_32 == -1), 1)) {
        return v3;
    }
    if (v2 == 0x8451f94f) {
        v4 = a1->f0x5b8_32;
        if (v4 != 0 && *(uint32_u *)&g_14abbef40 > v4 + 100) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_1440e0920(uint32_t a1)
{
    struct s_1440e0920_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1440e0920_32 *)sub_1405295a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x5b0_32;
        if (__builtin_expect(!!(v3 == 0x8451f94f), 1)) {
            v2 = __clobbered_rcx;
        } else {
            v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v1->f0x5b4_32 != v3) {
                return v2;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v1->f0x4b0_32 != -1);
    }
    return v2;
}

struct s_1440e0960_0 *sub_1440e0960(struct s_1440e0960_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0xc0_16 = 0;
    a1->f0xc4_32 = 0;
    a1->f0xc8_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_32 = 0;
    return a1;
}

void sub_1440e09c0(struct class_1462f7170 *a1, struct s_1440e09c0_1 *a2)
{
    void *v1, *v5;
    uint128_t v2, v3, v10, v13, v14, v15, v16, v17, v18, v19, v22, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v36, v39, v41, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58;
    v256_t v4;
    uint32_t v6, v9, v12, v28, v38;
    uint64_t v7;
    struct s_1440e09c0_34 *v8;
    struct s_1440e09c0_35 *v11;
    float v20, v21, v23, v35, v40, v42, v44;
    struct s_1440e09c0_32 *v27;
    struct s_1440e09c0_33 *v37;
    uint8_t local_128[16];
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)((void *)a1)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)a2 = v4;
    a2->f0x20_64 = a1->f0x60_64;
    a2->f0x28_64 = a1->f0x68_64;
    v5 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v6 = a1->f0x9c_32;
    v7 = ((uint64_t)(sub_144d9f7c0(v6)));
    if ((uint8_t)sub_144da28f0(v6) == 0) {
        v8 = (struct s_1440e09c0_34 *)sub_144ecfea0(((void *)(v7)));
        local_d8 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v9, 1,   &v10);
        v11 = (struct s_1440e09c0_35 *)sub_145033e90(((void *)(v7)));
        local_e8 = *(uint128_t *)v11;
        v12 = v11->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v12, 1,   &v13);
        v14 = v_shuffle32x4(v13, v10, 0, 4, 2, 3);
        v15 = v_select32x4(v_fcmp_ole32x4(0, v14), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v16 = v_fadd32x4(v15, v14);
        v17 = fmodf(v16, 6.2831855f);
        v18 = v_fsub32x4(v_shuffle32x4(v17, as_u128(fmodf(v_shuffle32x4(v16, v16, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v15);
        v19 = v_select32x4(v_fcmp_ole32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v14, v_select32x4(v_fcmp_ole32x4(v18, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v18));
        v20 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        v25 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < -0.17453292f), 0, 32), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2), insert128(0x3e32b8c2, as_u32(f32_min_x86(0.17453292f, as_f32((uint32_t)v24))), 0, 32));
        v26 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v10)), 0, 32);
    } else {
        v27 = (struct s_1440e09c0_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
        if (v27 == NULL) goto L_b6;
        sub_14501bda0(v27->f0x308_64, v27->f0x2a45_8, local_128, v27->f0x2b58_16, v27->f0x2b5a_8);
        v28 = *(uint32_u *)&g_14a9b3f50;
        v29 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_128))))), v28) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v27->f0x308_64, v27->f0x2a45_8, &local_110, v27->f0x2b54_16, v27->f0x2b56_8);
        v30 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_110))))), v28);
        v31 = v_shuffle32x4(v_shuffle32x4(v30, v29, 0, 4, 1, 5), v30, 0, 1, -1, 4);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.0f)) goto L_b6;
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v34);
        v35 = as_f32((uint32_t)v34) + as_f32((uint32_t)as_u128(atan2f(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v29)));
        v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v35), insert128(v34, as_u32(v35), 0, 32), insert128(v34, as_u32(v35 + 6.2831855f), 0, 32)), insert128(v34, as_u32(v35 + -6.2831855f), 0, 32));
        v37 = (struct s_1440e09c0_33 *)sub_144ecfea0(((void *)(v7)));
        local_f8 = *(uint128_t *)v37;
        v38 = v37->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v38, 1,   &v39);
        v40 = as_f32((uint32_t)v36) - as_f32((uint32_t)v39);
        v41 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v40 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v40), insert128(v36, as_u32(v40), 0, 32), insert128(v36, as_u32(v40 + 6.2831855f), 0, 32)), insert128(v36, as_u32(v40 + -6.2831855f), 0, 32));
        v42 = f32_fma(as_f32((uint32_t)v41 & 0x7fffffff), 3.8197186f, -1.0f);
        v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v41)) & 0x3e32b8c2);
        v26 = insert128(v43, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), as_f32((uint32_t)v43), as_f32((uint32_t)v39))), 0, 32);
    }
    v44 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26) + 3.1415927f), v26, insert128(v26, as_u32(as_f32((uint32_t)v26) + 6.2831855f), 0, 32)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32)));
    v45 = (uint128_t)as_u32(v44 * 0.63661975f);
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_ftosi_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v48 = v_sitof32x4(v47);
    v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)));
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf));
    v52 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
    v53 = v_fmuladd32x4(v50, v51, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v47 & u128(0x100000001, 0x100000001);
    v55 = v_select32x4(v_eq32x4(v54, 0), v52, v53);
    v56 = v_select32x4(v_sub32x4(0, v54), v52, v53);
    v57 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v58, 4, 1, 2, 3), v57, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v57 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v58, 0, 4, 1, 5);
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0x3f8000003f800000;
L_b6:
    local_108 = *(uint128_t *)v1;
    sub_144dc3790(&local_108, local_128);
    *(uint128_t *)v5 = *(uint128_t *)local_128;
    return;
}

uint128_t sub_1440e0fa0(void *a1, struct class_1462f7170 *a2, uint128_t a3)
{
    float v1, v8, v9;
    uint128_t v2, v4, v5, v6, v7;
    void *v3;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = f32_min_x86(as_f32((uint32_t)a3), 8.0f);
    v2 = insert128(a3, as_u32(v1), 0, 32);
    v3 = ((char *)(a1)) + 176;
    v4 = (uint128_t)as_u32(v1 + 1.0f);
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)(((char *)(a1)) + 144), *(uint128_u *)v3);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_58[40] = 0xffff;
    local_68 = v5;
    if ((uint8_t)sub_1440e1080(a2, v3, &local_68, ((uint64_t)(local_58))) != 0) {
        v6 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)v3);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    }
    return v2;
}

int32_t sub_1440e1080(struct class_1462f7170 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v13, v14;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10, v12;
    void *v11;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(uint64_u *)local_dc8 = a4;
    *(ptr_u *)local_8d8 = local_438;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)&local_438[376] = local_dc8;
    sub_144f65500(((struct class_146208640 *)(local_438)), ((void *)(a4)), 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8d8);
    local_de8 = v10;
    local_dd8 = v9;
    sub_1451ae4b0(v11, &local_dd8, &local_de8);
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(a1)), 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(a1))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v12);
    *(uint32_u *)&local_8b0[1120] = v12;
    *(uint64_u *)&local_8b0[1096] = 8324;
    *(uint64_u *)&local_8b0[1112] = 0x40000;
    v13 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v14 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v14 && v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v13;
}

void sub_1440e1350(struct s_1440e13b0_0 *a1, struct class_1462f7170 *a2, uint128_t a3, uint32_t a4)
{
    uint8_t local_78[64];

    sub_1440e09c0(a2, ((struct s_140066da0_32 *)(local_78)));
    sub_1440e13b0(a1, local_78, a2, a3, a4);
    return;
}

void sub_1440e13b0(struct s_1440e13b0_0 *a1, void *a2, struct class_1462f7170 *a3, uint128_t a4, uint32_t a5)
{
    int32_t v1, v4, v13;
    v256_t v2, v12;
    uint128_t v3, v19, v21, v22, v23;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v15, v16, v18;
    float v14, v17, v24, v25;
    void *v20;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v57;
    struct s_1450cb0e0_0 *v58;
    struct s_1450cb0e0_0 *v59;
    struct s_1450cb0e0_0 *v60;
    struct s_1450cb0e0_0 *v61;
    struct s_1450cb0e0_0 *v62;
    struct s_1450cb0e0_0 *v63;
    struct s_1450cb0e0_0 *v64;
    struct s_1450cb0e0_0 *v65;
    uint8_t local_c28[48];
    uint8_t local_bf8[16];
    uint8_t local_be8[16];
    uint8_t local_bd8[9];
    uint8_t local_bc8[57];
    uint8_t local_b88[57];
    uint8_t local_b48[57];
    uint8_t local_b08[57];
    uint8_t local_ac8[57];
    uint8_t local_a88[57];
    uint8_t local_a48[57];
    uint8_t local_a08[57];
    uint8_t local_9c8[57];
    uint8_t local_988[57];
    uint8_t local_948[57];
    uint8_t local_908[57];
    uint8_t local_8c8[57];
    uint8_t local_888[57];
    uint8_t local_848[57];
    uint8_t local_808[57];
    uint8_t local_7c8[57];
    uint8_t local_788[57];
    uint8_t local_748[57];
    uint64_t local_708;
    uint8_t local_6d8[16];
    uint8_t local_6c8[48];
    uint8_t local_680[8];
    uint8_t local_678[44];
    uint64_t local_628;
    uint64_t local_5d8;
    uint64_t local_588;
    uint64_t local_538;
    uint64_t local_4e8;
    uint64_t local_498;
    uint64_t local_448;
    uint64_t local_3f8;
    uint64_t local_3a8;
    uint64_t local_358;
    uint64_t local_308;
    uint64_t local_2b8;
    uint64_t local_268;
    uint64_t local_218;
    uint64_t local_1c8;
    uint64_t local_178;
    uint64_t local_128;
    uint64_t local_d8;
    uint8_t local_98[48];

    v1 = a5;
    a1->f0xc0_8 = 0;
    a1->f0xc4_32 = 0;
    v2 = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v2;
    v3 = sub_1440e0fa0(a1, a3, a4);
    v4 = v1 < 20 ? v1 : 20;
    *(uint8_t *)&local_bd8[8] = 0;
    *(uint64_u *)local_bc8 = 0;
    *(uint8_t *)&local_bc8[56] = 0;
    *(uint64_u *)local_b88 = 0;
    *(uint8_t *)&local_b88[56] = 0;
    *(uint64_u *)local_b48 = 0;
    *(uint8_t *)&local_b48[56] = 0;
    *(uint64_u *)local_b08 = 0;
    *(uint8_t *)&local_b08[56] = 0;
    *(uint64_u *)local_ac8 = 0;
    *(uint8_t *)&local_ac8[56] = 0;
    *(uint64_u *)local_a88 = 0;
    *(uint8_t *)&local_a88[56] = 0;
    *(uint64_u *)local_a48 = 0;
    *(uint8_t *)&local_a48[56] = 0;
    *(uint64_u *)local_a08 = 0;
    *(uint8_t *)&local_a08[56] = 0;
    *(uint64_u *)local_9c8 = 0;
    *(uint8_t *)&local_9c8[56] = 0;
    *(uint64_u *)local_988 = 0;
    *(uint8_t *)&local_988[56] = 0;
    *(uint64_u *)local_948 = 0;
    *(uint8_t *)&local_948[56] = 0;
    *(uint64_u *)local_908 = 0;
    *(uint8_t *)&local_908[56] = 0;
    *(uint64_u *)local_8c8 = 0;
    *(uint8_t *)&local_8c8[56] = 0;
    *(uint64_u *)local_888 = 0;
    *(uint8_t *)&local_888[56] = 0;
    *(uint64_u *)local_848 = 0;
    *(uint8_t *)&local_848[56] = 0;
    *(uint64_u *)local_808 = 0;
    *(uint8_t *)&local_808[56] = 0;
    *(uint64_u *)local_7c8 = 0;
    *(uint8_t *)&local_7c8[56] = 0;
    *(uint64_u *)local_788 = 0;
    *(uint8_t *)&local_788[56] = 0;
    *(uint64_u *)local_748 = 0;
    *(uint8_t *)&local_748[56] = 0;
    local_708 = 0;
    v5 = sub_1440e1eb0(((struct s_1440e1eb0_0 *)(a1)), a3, v3, (uint32_t)(v4 > 2 ? v4 : 2), ((uint64_t)(local_bd8)));
    if (!(0.5f > as_f32((uint32_t)v3))) {
        *(uint64_u *)local_6c8 = 0;
        *(uint64_u *)local_678 = 0;
        local_628 = 0;
        local_5d8 = 0;
        local_588 = 0;
        local_538 = 0;
        local_4e8 = 0;
        local_498 = 0;
        local_448 = 0;
        local_3f8 = 0;
        local_3a8 = 0;
        local_358 = 0;
        local_308 = 0;
        local_2b8 = 0;
        local_268 = 0;
        local_218 = 0;
        local_1c8 = 0;
        local_178 = 0;
        local_128 = 0;
        local_d8 = 0;
        v6 = sub_1440e2710(local_6d8, local_bd8, (uint32_t)v5);
        if ((int32_t)v6 >= 2) {
            v7 = sub_1440e2900((uint32_t)v6, ((struct s_140025f40_2 *)(local_6d8)), 0);
            if ((int32_t)v7 >= 1) {
                v8 = (uint32_t)v7;
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1440e2a60)((uint32_t)v7, local_6d8, 0)   != 0) {
                    v9 = (uint64_t)local_c28 + v8 * 80;
                    v10 = v9 + 1360;
                    v11 = *(uint64_u *)v10;
                    a1->f0x5_64 = *(uint64_u *)(v9 + 1365);
                    a1->f0x0_64 = v11;
                    if (v10 != (uint64_t)a1) {
                        sub_14546b690(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(v9 + 1376))));
                    }
                    v12 = *(v256_u *)(v9 + 1392);
                    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(v9 + 1408);
                    *(v256_u *)(((char *)((void *)a1)) + 32) = v12;
                    if (a1->f0x0_f32 > as_f32((uint32_t)a4)) goto L_b22;
                    a1->f0xc0_16 = 257;
                    if ((uint32_t)v7 != 1) {
                        v13 = (uint32_t)v7 - 1;
                        v14 = 0.0f;
                        v15 = (uint64_t)local_680;
                        v16 = v8 - 1;
                        do {
                            v17 = v14 + *(float_u *)v15;
                            v14 = v17;
                            v15 = v15 + 80;
                            v16 = v16 - 1;
                        } while (v16 != 0);
                        a1->f0xc4_32 = as_u32(v17 / (float)v13) & 0x7fffffff;
                    }
                }
            }
            if (__builtin_expect(!!(a1->f0xc1_8 == 0), 1)) {
                v18 = sub_1440e2900((uint32_t)v6, ((struct s_140025f40_2 *)(local_6d8)), 1);
                if ((int32_t)v18 >= 1) {
                    if ((uint8_t)sub_1440e2a60((uint32_t)v18, ((struct s_1400044d0_16 *)(local_6d8))) != 0) {
                        a1->f0xc1_8 = 1;
                    }
                }
            }
            if (*(float_u *)&local_6c8[40] > *(float_u *)&local_678[40]) {
                a1->f0xc8_8 = 1;
                v19 = *(uint128_t *)&local_678[16];
                *(uint128_t *)local_be8 = *(uint128_t *)&local_6c8[32];
                *(uint32_u *)&local_bf8[8] = *(uint32_u *)&local_be8[8];
                *(uint128_t *)local_bf8 = v19;
                *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_98 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_98[32] = 0xffffffff00000000;
                *(uint16_u *)&local_98[40] = 0xffff;
                if (__builtin_expect(!!((uint8_t)sub_1440e2ab0(a3, local_bf8, local_be8, ((uint64_t)(local_98))) == 0), 0)) {
                    v20 = ((char *)((void *)a1)) + 208;
                    v21 = *(uint128_t *)v20;
                    *(uint128_t *)v20 = *(uint128_t *)local_bf8;
                } else {
                    v21 = *(uint128_t *)local_98;
                    *(uint128_t *)(((char *)((void *)a1)) + 208) = v21;
                }
                v22 = v_fsub32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 176));
                v23 = v_fmul32x4(v22, v22);
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                a1->f0xe0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24);
                a1->f0xe4_f32 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) - *(float_u *)&local_678[24];
            }
        }
        if (a1->f0xc0_8 == 1) {
            sub_1440e2d90(a1, ((struct s_1400065c0_32 *)(a1)));
        }
    L_b22:
        v26 = (struct s_1450cb0e0_0 *)local_d8;
        if (v26 != NULL) {
            sub_1450cb0e0(v26, &local_d8);
        }
        local_d8 = 0;
        v27 = (struct s_1450cb0e0_0 *)local_128;
        if (v27 != NULL) {
            sub_1450cb0e0(v27, &local_128);
        }
        local_128 = 0;
        v28 = (struct s_1450cb0e0_0 *)local_178;
        if (v28 != NULL) {
            sub_1450cb0e0(v28, &local_178);
        }
        local_178 = 0;
        v29 = (struct s_1450cb0e0_0 *)local_1c8;
        if (v29 != NULL) {
            sub_1450cb0e0(v29, &local_1c8);
        }
        local_1c8 = 0;
        v30 = (struct s_1450cb0e0_0 *)local_218;
        if (v30 != NULL) {
            sub_1450cb0e0(v30, &local_218);
        }
        local_218 = 0;
        v31 = (struct s_1450cb0e0_0 *)local_268;
        if (v31 != NULL) {
            sub_1450cb0e0(v31, &local_268);
        }
        local_268 = 0;
        v32 = (struct s_1450cb0e0_0 *)local_2b8;
        if (v32 != NULL) {
            sub_1450cb0e0(v32, &local_2b8);
        }
        local_2b8 = 0;
        v33 = (struct s_1450cb0e0_0 *)local_308;
        if (v33 != NULL) {
            sub_1450cb0e0(v33, &local_308);
        }
        local_308 = 0;
        v34 = (struct s_1450cb0e0_0 *)local_358;
        if (v34 != NULL) {
            sub_1450cb0e0(v34, &local_358);
        }
        local_358 = 0;
        v35 = (struct s_1450cb0e0_0 *)local_3a8;
        if (v35 != NULL) {
            sub_1450cb0e0(v35, &local_3a8);
        }
        local_3a8 = 0;
        v36 = (struct s_1450cb0e0_0 *)local_3f8;
        if (v36 != NULL) {
            sub_1450cb0e0(v36, &local_3f8);
        }
        local_3f8 = 0;
        v37 = (struct s_1450cb0e0_0 *)local_448;
        if (v37 != NULL) {
            sub_1450cb0e0(v37, &local_448);
        }
        local_448 = 0;
        v38 = (struct s_1450cb0e0_0 *)local_498;
        if (v38 != NULL) {
            sub_1450cb0e0(v38, &local_498);
        }
        local_498 = 0;
        v39 = (struct s_1450cb0e0_0 *)local_4e8;
        if (v39 != NULL) {
            sub_1450cb0e0(v39, &local_4e8);
        }
        local_4e8 = 0;
        v40 = (struct s_1450cb0e0_0 *)local_538;
        if (v40 != NULL) {
            sub_1450cb0e0(v40, &local_538);
        }
        local_538 = 0;
        v41 = (struct s_1450cb0e0_0 *)local_588;
        if (v41 != NULL) {
            sub_1450cb0e0(v41, &local_588);
        }
        local_588 = 0;
        v42 = (struct s_1450cb0e0_0 *)local_5d8;
        if (v42 != NULL) {
            sub_1450cb0e0(v42, &local_5d8);
        }
        local_5d8 = 0;
        v43 = (struct s_1450cb0e0_0 *)local_628;
        if (v43 != NULL) {
            sub_1450cb0e0(v43, &local_628);
        }
        local_628 = 0;
        v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_678));
        if (v44 != NULL) {
            sub_1450cb0e0(v44, local_678);
        }
        *(uint64_u *)local_678 = 0;
        v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6c8));
        if (v45 != NULL) {
            sub_1450cb0e0(v45, local_6c8);
        }
    }
    v46 = (struct s_1450cb0e0_0 *)local_708;
    if (v46 != NULL) {
        sub_1450cb0e0(v46, &local_708);
    }
    local_708 = 0;
    v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_748));
    if (v47 != NULL) {
        sub_1450cb0e0(v47, local_748);
    }
    *(uint64_u *)local_748 = 0;
    v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_788));
    if (v48 != NULL) {
        sub_1450cb0e0(v48, local_788);
    }
    *(uint64_u *)local_788 = 0;
    v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_7c8));
    if (v49 != NULL) {
        sub_1450cb0e0(v49, local_7c8);
    }
    *(uint64_u *)local_7c8 = 0;
    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_808));
    if (v50 != NULL) {
        sub_1450cb0e0(v50, local_808);
    }
    *(uint64_u *)local_808 = 0;
    v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_848));
    if (v51 != NULL) {
        sub_1450cb0e0(v51, local_848);
    }
    *(uint64_u *)local_848 = 0;
    v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_888));
    if (v52 != NULL) {
        sub_1450cb0e0(v52, local_888);
    }
    *(uint64_u *)local_888 = 0;
    v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_8c8));
    if (v53 != NULL) {
        sub_1450cb0e0(v53, local_8c8);
    }
    *(uint64_u *)local_8c8 = 0;
    v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_908));
    if (v54 != NULL) {
        sub_1450cb0e0(v54, local_908);
    }
    *(uint64_u *)local_908 = 0;
    v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_948));
    if (v55 != NULL) {
        sub_1450cb0e0(v55, local_948);
    }
    *(uint64_u *)local_948 = 0;
    v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_988));
    if (v56 != NULL) {
        sub_1450cb0e0(v56, local_988);
    }
    *(uint64_u *)local_988 = 0;
    v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_9c8));
    if (v57 != NULL) {
        sub_1450cb0e0(v57, local_9c8);
    }
    *(uint64_u *)local_9c8 = 0;
    v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a08));
    if (v58 != NULL) {
        sub_1450cb0e0(v58, local_a08);
    }
    *(uint64_u *)local_a08 = 0;
    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a48));
    if (v59 != NULL) {
        sub_1450cb0e0(v59, local_a48);
    }
    *(uint64_u *)local_a48 = 0;
    v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a88));
    if (v60 != NULL) {
        sub_1450cb0e0(v60, local_a88);
    }
    *(uint64_u *)local_a88 = 0;
    v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_ac8));
    if (v61 != NULL) {
        sub_1450cb0e0(v61, local_ac8);
    }
    *(uint64_u *)local_ac8 = 0;
    v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b08));
    if (v62 != NULL) {
        sub_1450cb0e0(v62, local_b08);
    }
    *(uint64_u *)local_b08 = 0;
    v63 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b48));
    if (v63 != NULL) {
        sub_1450cb0e0(v63, local_b48);
    }
    *(uint64_u *)local_b48 = 0;
    v64 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b88));
    if (v64 != NULL) {
        sub_1450cb0e0(v64, local_b88);
    }
    *(uint64_u *)local_b88 = 0;
    v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_bc8));
    if (v65 != NULL) {
        sub_1450cb0e0(v65, local_bc8);
    }
    return;
}

int32_t sub_1440e1eb0(struct s_1440e1eb0_0 *a1, struct class_1462f7170 *a2, float a3, uint32_t a4, uint64_t a5)
{
    struct s_1440e1eb0_32 *v1;
    float v2, v3, v12, v15, v22, v25, v33, v35, v37, v39, v55, v58, v59;
    struct s_1452dfd90_0 *v4;
    void *v5, *v6;
    uint128_t v7, v8, v10, v11, v13, v17, v20, v27, v28, v30, v32, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57;
    uint64_t v9, v21, v23, v29;
    uint8_t v14, v31, v34;
    int32_t v16, v18;
    struct s_1440e1eb0_33 *v19;
    struct s_1440e1eb0_34 *v24;
    struct s_1452dfd90_0 *v26;
    struct s_1440e1eb0_35 *v36;
    uint128_t local_1a8;
    uint8_t local_174[4];
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[48];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = (struct s_1440e1eb0_32 *)a5;
    v2 = (float)(int32_t)(a4 - 1);
    v3 = a3 * 0.0f / v2;
    v1->f0x0_f32 = v3;
    if (__builtin_expect(!!(v1->f0x10_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)v1)) + 16);
        }
        v1->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = v1->f0x0_f32;
    }
    v5 = ((char *)((void *)a1)) + 144;
    v6 = ((char *)((void *)a1)) + 176;
    v7 = v_fmuladd32x4(*(uint128_t *)v5, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)v6);
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[32] = 0xffffffff00000000;
    local_16c = as_u32(f32_min_x86(3.0f, a3));
    *(uint16_u *)&local_168[40] = 0xffff;
    v8 = v_fadd32x4(v7, u128(0x80000000c0e00000, 0x8000000080000000));
    *(uint128_t *)local_118 = v7;
    local_128 = v8;
    v9 = sub_1440e1080(a2, local_118, &local_128, ((uint64_t)(local_168)));
    v10 = v_shuffle64x2(v7, v7, 1, 2);
    if ((uint8_t)v9 == 0) {
        *(uint32_u *)local_174 = 0;
        v1->f0x4_f32 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) + 1.0f - as_f32((uint32_t)v10);
        v11 = rsqrtps(u128(0x4244000042440000, 0x4244000042440000));
        *(uint128_t *)(((char *)((void *)v1)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), u128(0x4244000042440000, 0x4244000042440000)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x40e00000, 0x0));
        *(uint128_t *)(((char *)((void *)v1)) + 32) = local_128;
        v12 = v1->f0x0_f32;
        if (__builtin_expect(!!(!(v12 > 1.5f)), 1)) {
            v13 = u128(0xc61c3c00, 0x0);
            v8 = u128(0xc61c3c00, 0x0);
        } else if (!(as_f32(local_16c) >= v12)) {
            v13 = u128(0xc61c3c00, 0x0);
            v8 = u128(0xc61c3c00, 0x0);
        } else {
            *(uint32_u *)local_174 = (v9 & 0xffffffffffffff00) | 1;
            v13 = u128(0xc61c3c00, 0x0);
        }
    } else {
        v14 = (uint8_t)sub_1440e2f80(*(uint32_u *)&local_168[28], *(uint32_u *)&local_168[32]);
        v1->f0x8_8 = v14;
        v15 = *(float_u *)&local_168[8];
        *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)local_168;
        *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)&local_168[16];
        v1->f0x4_f32 = v15 + 1.0f - as_f32((uint32_t)v10);
        if (__builtin_expect(!!(v14 == 0), 1)) {
            *(uint32_u *)local_174 = 0;
            v13 = u128(0xc61c3c00, 0x0);
            v16 = 0;
            v17 = 0;
            v8 = u128(0xc61c3c00, 0x0);
            v18 = 1;
            goto L_b37;
        }
        v19 = (struct s_1440e1eb0_33 *)sub_14540d1f0(*(uint32_u *)&local_168[32]);
        if (v19 != NULL) {
            if (((uint32_t)28 >> (v19->f0x30_32 & 0x1f)) & 1) {
                sub_14546b690(((char *)((void *)v1)) + 16, v19);
            }
        }
        if (!(1.5f > v1->f0x0_f32)) {
            *(uint32_u *)local_174 = 0;
            v13 = u128(0xc61c3c00, 0x0);
            v8 = u128(0xc61c3c00, 0x0);
        } else {
            v13 = *(uint128_t *)local_168;
            v20 = v_shuffle64x2(v13, v13, 1, 2);
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(v20, as_u32(as_f32((uint32_t)v20) + 9999.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3c23d70a) | (uint32_t)v_fcmp_olt32x4(0xc61c3c00, v20)) & 1) != 0), 1)) {
                *(uint32_u *)local_174 = 0;
                v8 = u128(0xc61c3c00, 0x0);
            } else {
                v13 = u128(0xc61c3c00, 0x0);
                *(uint32_u *)local_174 = 0;
                v8 = u128(0xc61c3c00, 0x0);
            }
        }
    }
    v21 = a4;
    local_170 = 0;
    v22 = 1.0f / v2;
    *(uint64_u *)&local_118[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_118[24] = 0x7fffffff7fffffff;
    v23 = 1;
    v24 = ((struct s_1440e1eb0_32 *)(((char *)((void *)v1)) + 64));
    v17 = 0;
    v18 = 2;
    do {
        v25 = v22 * ((float)(int64_t)(uint64_t)(uint32_t)v23 * a3);
        v24->f0x0_f32 = v25;
        if (__builtin_expect(!!(v24->f0x10_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v26 = (struct s_1452dfd90_0 *)v24->f0x10_64;
            if (__builtin_expect(!!(v26 != NULL), 1)) {
                sub_1452dfd90(v26, ((char *)((void *)v24)) + 16);
            }
            v24->f0x10_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v25 = v24->f0x0_f32;
        }
        v27 = v_fmuladd32x4(*(uint128_t *)v5, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), *(uint128_u *)v6);
        *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_168 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_168[32] = 0xffffffff00000000;
        *(uint16_u *)&local_168[40] = 0xffff;
        v28 = v_fadd32x4(v27, u128(0x80000000c0e00000, 0x8000000080000000));
        *(uint128_t *)local_118 = v27;
        local_128 = v28;
        v29 = sub_1440e1080(a2, local_118, &local_128, ((uint64_t)(local_168)));
        v30 = v_shuffle64x2(v27, v27, 1, 2);
        if ((uint8_t)v29 == 0) {
            v31 = *(uint8_t *)local_174 & 1;
            v24->f0x4_f32 = 1.0f + as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) - as_f32((uint32_t)v30);
            v32 = rsqrtps(u128(0x4244000042440000, 0x4244000042440000));
            *(uint128_t *)(((char *)((void *)v24)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), u128(0x4244000042440000, 0x4244000042440000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x40e00000, 0x0));
            *(uint128_t *)(((char *)((void *)v24)) + 32) = local_128;
            if (v31 != 0) goto continue_b31;
            v33 = v24->f0x0_f32;
            if (!(v33 > 1.5f)) goto continue_b31;
            if (__builtin_expect(!!(as_f32(local_16c) >= v33), 0)) {
                *(uint32_u *)local_174 = (v29 & 0xffffffffffffff00) | 1;
                v8 = v28;
            }
        } else {
            v34 = (uint8_t)sub_1440e2f80(*(uint32_u *)&local_168[28], *(uint32_u *)&local_168[32]);
            v24->f0x8_8 = v34;
            v35 = *(float_u *)&local_168[8];
            *(uint128_t *)(((char *)((void *)v24)) + 32) = *(uint128_t *)local_168;
            *(uint128_t *)(((char *)((void *)v24)) + 48) = *(uint128_t *)&local_168[16];
            v24->f0x4_f32 = 1.0f + v35 - as_f32((uint32_t)v30);
            if (__builtin_expect(!!(v34 == 0), 0)) {
                v16 = local_170;
                v1 = (struct s_1440e1eb0_32 *)a5;
                goto L_b37;
            }
            v36 = (struct s_1440e1eb0_35 *)sub_14540d1f0(*(uint32_u *)&local_168[32]);
            if (v36 != NULL) {
                if (((uint32_t)28 >> (v36->f0x30_32 & 0x1f)) & 1) {
                    sub_14546b690(((char *)((void *)v24)) + 16, v36);
                }
            }
            if (!(1.5f > v24->f0x0_f32)) goto continue_b31;
            v37 = *(float_u *)&local_168[8];
            v38 = *(uint128_t *)local_168;
            v39 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
            if (__builtin_expect(!!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(v37 - v39) & *(uint128_u *)&local_118[16])) || v37 > v39), 1)) {
                local_170 = local_170 + 1;
                v17 = v_fadd32x4(v_fsub32x4(v17, v13), v38);
                v13 = v38;
            }
        }
    continue_b31:
        v23 = v23 + 1;
        v24 = ((struct s_1440e1eb0_32 *)(((char *)((void *)v24)) + 64));
        v18 = v18 + 1;
    } while (v21 != v23);
    v16 = local_170;
    v1 = (struct s_1440e1eb0_32 *)a5;
    v18 = v21;
L_b37:
    v40 = *(uint128_t *)v6;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0xc61c3c00, 0x0)) & v_fcmp_ole32x4(u128(0xc61c3c00, 0x0), v_fadd32x4(v13, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 0)) {
        v13 = v_fadd32x4(v40, u128(0x80000000bf800000, 0x8000000080000000));
    }
    if ((*(uint8_t *)local_174 & 1) == 0) {
        v8 = v13;
    }
    if (v16 == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v8;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v13;
        v41 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v42 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v16);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = rcpps(v43);
        v45 = v_fmul32x4(v17, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = v_fsub32x4(v13, v41);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        a1->f0x78_32 = (uint32_t)(v_fmuladd32x4(v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53), v41) >> 64);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v8;
    *(uint32_u *)local_118 = 0;
    sub_145362750(local_168);
    local_f8 = v_shuffle32x4(v8, v40, 0, 1, 6, 3);
    local_1a8 = 0;
    if ((uint32_t)sub_144f413e0(&local_f8, local_118, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_168)), 0) != 0) {
        v55 = *(float_u *)local_118;
        if (v55 > a1->f0xf8_f32) {
            a1->f0xf8_f32 = v55;
        }
    }
    v56 = v_fsub32x4(v8, *(uint128_u *)v6);
    v57 = v_fmul32x4(v56, v56);
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = as_f32(rsqrtss(as_u32(v58)));
    a1->f0x100_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32);
    return v18;
}

int32_t sub_1440e2710(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v13, v16, v17, v18, v26;
    uint64_t v2, v3, v4, v19, v22, v23;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v14, *v25, *v27;
    float v12;
    int32_t v15, v21;
    struct s_1440e2710_32 *v20;
    uint8_t v24;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = 1 - a3;
        v1 = 0;
        v3 = 0;
        do {
            v4 = (int32_t)v3;
            v5 = ((char *)(a2)) + (v4 << 6);
            v6 = *(uint32_u *)v5;
            v7 = ((char *)(a1)) + (uint64_t)v1 * 80;
            *(uint32_u *)v7 = v6;
            v8 = ((char *)(v7)) + 4;
            *(uint32_u *)v8 = v6;
            v9 = ((char *)(v7)) + 12;
            *(uint8_t *)v9 = *(uint8_t *)(((char *)(v5)) + 8);
            v10 = ((char *)(v5)) + 32;
            *(uint128_t *)(((char *)(v7)) + 32) = *(uint128_t *)v10;
            v11 = ((char *)(v7)) + 48;
            *(uint128_t *)v11 = *(uint128_t *)v10;
            if (v7 != v5) {
                sub_14546b690(((char *)(v7)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v5)) + 16))));
            }
            v12 = *(float_u *)(((char *)(v5)) + 4);
            v13 = v3 + 1;
            v14 = ((char *)(v7)) + 8;
            *(float_u *)v14 = v12;
            if (v13 >= a3) {
                v15 = 1;
                v16 = v13;
                goto continue_b13;
            }
            v17 = a3 - (uint32_t)v3;
            v18 = v2 + v3;
            v19 = 0;
            v20 = ((struct s_1440e2710_32 *)(((char *)(a2)) + ((int64_t)(int32_t)v13 << 6)));
            v21 = v3;
            for (;;) {
                v22 = v3 + v19;
                v23 = sub_1440e2e00(((struct s_1440e2e00_0 *)(((char *)(a2)) + ((int64_t)(int32_t)v22 << 6))), v20);
                v12 = *(float_u *)v14;
                if ((uint8_t)v23 == 0) {
                    v15 = (uint32_t)v19 + 1;
                    v16 = v22 + 1;
                    break;
                }
                v12 = v12 + v20->f0x4_f32;
                *(float_u *)v14 = v12;
                *(uint32_u *)v8 = v20->f0x0_32;
                *(uint128_t *)v11 = *(uint128_t *)(((char *)((void *)v20)) + 32);
                v24 = v20->f0x8_8;
                *(uint8_t *)v9 = *(uint8_t *)v9 & v24;
                v25 = ((char *)(a2)) + ((int64_t)v21 << 6);
                if (__builtin_expect(!!((uint8_t)sub_1440e2f50(*(uint8_t *)(((char *)(v25)) + 8), *(uint32_u *)(((char *)(v25)) + 56), v24, v20->f0x38_32) != 0), 0)) {
                    v21 = v22 + 1;
                }
                v26 = (uint32_t)v19 + 1;
                if (v18 + v26 == 0) {
                    v15 = v17;
                    v16 = a3;
                    break;
                }
                v19 = v26;
                v20 = ((struct s_1440e2710_32 *)(((char *)((void *)v20)) + 64));
            }
            v4 = v21;
        continue_b13:
            v1 = v1 + 1;
            *(float_u *)v14 = v12 / (float)v15;
            v27 = ((char *)(a2)) + (v4 << 6);
            *(uint128_t *)(((char *)(v7)) + 64) = *(uint128_t *)(((char *)(v27)) + 32);
            *(uint32_u *)v7 = *(uint32_u *)v27;
            v3 = v16;
        } while (v16 < a3);
    }
    return v1;
}

int32_t sub_1440e2900(int32_t a1, struct s_1440e2900_1 *a2, uint8_t a3)
{
    int64_t rdi;
    void *v1, *v6, *v13;
    uint64_t v2, v9, v12;
    float v3, v7, v8, v10, v11, v14, v15, v16;
    uint32_t v4;
    uint64_t v5;

    if (a1 < 3) {
        return 0;
    }
    v1 = ((char *)((void *)a2)) + 88;
    v2 = (uint32_t)a1;
    v3 = -1000.0f;
    v4 = 0;
    for (;;) {
        v5 = v2 * 80 + (uint64_t)a2;
        v6 = (void *)(v5 - 80);
        if (*(uint8_t *)(v5 - 68) != 1) {
            rdi = 0;
        } else {
            v7 = *(float_u *)v6;
            if (!(v7 - a2->f0x4_f32 > 0.5f)) {
                rdi = 0;
            } else if (!(*(float_u *)(v5 - 76) - v7 > 0.01f)) {
                rdi = 0;
            } else {
                rdi = ((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(1.0f > as_f32(*(uint32_u *)(v5 - 72) & 0x7fffffff));
            }
        }
        v8 = *(float_u *)(v5 - 152);
        v9 = v2 - 1;
        if ((((-1.5f > v8) & (uint8_t)rdi) | a3) != 1) goto continue_b16;
        if (*(float_u *)(v5 - 156) - *(float_u *)(v5 - 160) > 0.01f) {
            v10 = *(float_u *)(v5 - 72);
            if (v10 > v8) {
                v11 = *(float_u *)(v5 - 76) - *(float_u *)v6 + v10;
                v4 = v11 > v3 ? (uint32_t)v9 : v4;
                v3 = f32_max_x86(v11, v3);
                goto continue_b16;
            }
        }
        if (v2 < 4) break;
        v12 = v2 - 2;
        v13 = v1;
        rdi = 1;
        do {
            v14 = *(float_u *)v13;
            if (!(-1.5f > v14)) goto continue_1440e2a2b;
            v15 = *(float_u *)(v5 - 72);
            if (v15 > v14) {
                v16 = *(float_u *)(v5 - 76) - *(float_u *)v6 + v15;
                v4 = v16 > v3 ? (uint32_t)v9 : v4;
                v3 = f32_max_x86(v16, v3);
                break;
            }
        continue_1440e2a2b:
            rdi = rdi + 1;
            v13 = ((char *)(v13)) + 80;
        } while (rdi < v12);
    continue_b16:
        if (v2 > 3) {
            v2 = v9;
        } else {
            break;
        }
    }
    return v4;
}

int8_t sub_1440e2a60(uint32_t a1, struct s_1440e2a60_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a2->f0x8_f32 > 0.5f) {
        return 0;
    }
    v1 = a1;
    v2 = v1 - 1;
    v3 = 0;
    v4 = ((char *)((void *)a2)) + 88;
    for (;;) {
        if (v2 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if (*(float_u *)v4 > 0.5f) break;
        v4 = ((char *)(v4)) + 80;
    }
    return v3 >= v1;
}

int32_t sub_1440e2ab0(struct class_1462f7170 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    struct s_1440e2ab0_34 *v11;
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc0[1056];
        v4 = *(v256_u *)&local_dc0[1088];
        v5 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_dc0[1144];
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v8;
    }
    *(uint64_u *)local_de8 = a4;
    *(ptr_u *)local_8d8 = local_438;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)&local_438[376] = local_de8;
    sub_144f65500(((struct class_146208640 *)(local_438)), ((void *)(a4)), 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v11 = (struct s_1440e2ab0_34 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_e08 = v9;
    *(uint128_t *)&local_e08[16] = v10;
    local_e18 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v11, local_e08, &local_e18);
    v11->f0x60_8 = 1;
    *(uint64_u *)&local_8b0[1096] = 8324;
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(a1)), 0);
    *(uint64_u *)&local_8b0[1112] = 0x40000;
    v12 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v13 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v12;
}

void sub_1440e2d90(void *a1, struct s_1440e2d90_1 *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = ((char *)(a1)) + 80;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v2 = (void *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)(v2)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)v1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v2)) + 64)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v2)) + 80)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v2)) + 96)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        *(uint128_t *)(((char *)(a1)) + 96) = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    }
    return;
}

int8_t sub_1440e2e00(struct s_1440e2e00_0 *a1, struct s_1440e2e00_1 *a2)
{
    int32_t v1;
    float v2, v3, v5, v6;
    uint8_t v4;
    uint128_t v7, v8, v9, v10, v11, v12;

    if (__builtin_expect(!!(a1->f0x8_8 != 1 || a2->f0x8_8 != 1), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1499aa134;
    if (__builtin_expect(!!(v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499aa134);
        if (*(uint32_u *)&g_1499aa134 != -1) {
        } else {
            *(uint32_u *)&g_1499aa130 = 0x3eaf1d43;
            sub_1455db934(&g_1499aa134);
        }
    }
    v2 = as_f32(as_u32(a1->f0x38_f32 - a2->f0x38_f32) & 0x7fffffff);
    v3 = *(float_u *)&g_1499aa130;
    v4 = !(v2 > v3);
    if (__builtin_expect(!!(v2 > v3), 0)) {
        return v4;
    }
    if (0.5f >= as_f32(as_u32(a2->f0x4_f32 - a1->f0x4_f32) & 0x7fffffff)) {
        v5 = 0.5f;
        v6 = as_f32((uint32_t)((uint128_t)as_u32(a1->f0x28_f32 - a2->f0x28_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    } else {
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a2)) + 32));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v5 = 0.6427876f;
        v6 = as_f32((uint32_t)(v_shuffle64x2(v12, v12, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    if (v5 > v6) {
        return v4;
    }
    return 0;
}

int8_t sub_1440e2f50(uint8_t a1, float a2, uint8_t a3, float a4)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        if ((a3 & 1) != 0) {
            return 1;
        }
    } else if ((a3 & 1) != 0) {
        if (a4 > a2 + 0.05f) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1440e2f80(uint32_t a1, uint32_t a2)
{
    struct s_1440e2f80_32 *v1;

    if (!((a1 >> 25) & 1)) {
        v1 = (struct s_1440e2f80_32 *)sub_140aaaec0(a2);
        if (v1 == NULL || (v1->f0xb2_8 & 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1440e2fb0(struct s_1440e2fb0_0 *a1)
{
    return;
}

void sub_1440e2fd0(struct s_1440e2fd0_0 *a1, void *a2, struct s_14546b690_1 *a3, float a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    a1->f0xc0_8 = 1;
    a1->f0x0_32 = as_u32(a4);
    if (a3 == NULL) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)a2;
    } else {
        sub_14546b690(((char *)((void *)a1)) + 16, a3);
        v1 = (void *)a1->f0x10_64;
        v2 = a1->f0x60_32;
        v3 = a1->f0x64_32;
        *(uint128_t *)&a1->f0x60_32 = *(uint128_t *)a2;
        v4 = a1->f0x68_32;
        v5 = *(uint128_t *)(((char *)(v1)) + 112);
        v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v5)));
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_shuffle32x4(v6, v5, 0, 1, 2, 7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
        v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    }
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v13;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v13;
    return;
}

void sub_1440e30d0(struct s_1440e30d0_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a3 ^ 1)) != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        return;
    }
    v2 = a1->f0x60_32;
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = a1->f0x64_32;
    v5 = a1->f0x68_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v3)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return;
}

struct class_1465a56d0 *class_1465a56d0::ctor(uint64_t a2)
{
    ((struct class_1461d20b0 *)((struct class_1461d20b0 *)this))->ctor_4(a2);
    this->vt = ((struct class_1465a56d0_vtbl *)((void *)&g_1465a56d0));
    return this;
}

struct class_1465a56d0 *class_1465a56d0::deleting_dtor(uint32_t a2)
{
    struct s_1440e31b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1440e3440(((struct class_1461d20b0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa148));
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

int8_t class_1465a56d0::vf1()
{
    struct s_1440e3280_32 *v1;
    struct s_1440e3280_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa198));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = (struct s_1440e3280_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144fa1860(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146522460 *)((struct class_146522460 *)v11))->ctor();
            VCALL(v11, 1)(v11, this->f0x8_64);
            this->f0x18_64 = (uint64_t)v11;
            return 1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_1465a56d0::vf2()
{
    struct s_1440e3360_32 *v1;
    struct s_1440e3360_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa1a0));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = (struct s_1440e3360_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144fa1860(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            ((struct class_146522530 *)((struct class_146522530 *)v11))->ctor();
            VCALL(v11, 1)(v11, this->f0x8_64);
            this->f0x20_64 = (uint64_t)v11;
            return 1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1440e3440(struct class_1461d20b0 *a1)
{
    ((struct class_1461d20b0 *)(a1))->ctor_3(); return;
}

void sub_1440e3450(void *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)(a1)) + 720)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)(a1)) + 384))); return;
}

int8_t class_1465a5700::vf4()
{
    struct s_1440e3480_32 *v1;
    struct s_1440e3480_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa140));
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = (struct s_1440e3480_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (sub_144fa1860(v2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v11);
            }
            sub_1440e3560(((struct s_1440e3560_0 *)(v11)), this->f0x8_64);
            this->f0x30_64 = (uint64_t)v11;
            return 1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct s_1440e3560_0 *sub_1440e3560(struct s_1440e3560_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0xbf800000;
    a1->f0x54_8 = a1->f0x54_8 & 0xfc;
    a1->f0x60_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 122) = 0;
    a1->f0x8f_8 = a1->f0x8f_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0x3f800000;
    a1->f0x160_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 356) = 0;
    a1->f0x174_64 = 0x800000000;
    a1->f0x17c_16 = 0;
    a1->f0x190_64 = 0;
    a1->f0x8e_8 = 11;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    a1->f0x198_64 = 0x20ffffffff;
    a1->f0x1a0_32 = 0;
    a1->f0x1a4_8 = 0;
    a1->f0x1b0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 458) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
    a1->f0x1df_8 = a1->f0x1df_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)a1)) + 496) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 536) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 560) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 568) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 624) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 632) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 640) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 648) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x3f800000;
    a1->f0x2b0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 672) = 0;
    a1->f0x2c4_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 692) = 0;
    a1->f0x2c8_32 = 8;
    a1->f0x2cc_16 = 0;
    a1->f0x1de_8 = 11;
    a1->f0x2e0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    a1->f0x2e8_64 = 0x20ffffffff;
    a1->f0x2f0_32 = 0;
    a1->f0x2f4_8 = 0;
    return a1;
}

void sub_1440e3740(struct s_1440e3840_0 *a1, struct s_1440e3740_1 *a2, uint16_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v2;
    uint64_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = a2->f0x9c_32;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_143483fb0(&local_68, &local_78, v2);
    ((void (*)(FD_ANYARGS))sub_1440de9f0)(a2,   &v7);
    v8 = local_68;
    v9 = (uint32_t)v7;
    v10 = sub_145d261b0(a2);
    local_98 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
    local_88 = v8;
    sub_1440e3840(a1, &local_88, &local_98, (uint8_t)v10, a3);
    return;
}

void sub_1440e3840(struct s_1440e3840_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1;
    uint16_t v2;

    v1 = *(uint128_t *)a3;
    v2 = (a5 & 0xfffffff5) + ((uint64_t)a4 << 1) + 8;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0x4cbebc2000000000;
    a1->f0x58_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x50_16 = v2;
    return;
}

void sub_1440e38a0(struct s_1440e3840_0 *a1, struct s_1440e38a0_1 *a2, void *a3, uint16_t a4)
{
    uint64_t v1;
    uint128_t v2, v4;
    uint32_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_145d261b0(a2);
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x9c_32;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_143483fb0(&local_48, &local_58, v3);
    v4 = local_48;
    local_78 = v2;
    local_68 = v4;
    sub_1440e3840(a1, &local_68, &local_78, (uint8_t)v1, a4);
    return;
}
