#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/frontend/frontend_1407e09f0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f10.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/audio/audio_1411d6620.h"
#include "americas/src/sub_story/game/renderer/renderer_141281e00.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/audio/audio_14134d470.h"
#include "americas/src/sub_story/game/frontend/frontend_141390620.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/task/ai_141ab46f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b30.h"
#include "americas/src/sub_story/game/audio/audio_141cf06d0.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/audio/audio_14225c6f0.h"
#include "americas/src/sub_story/game/audio/audio_14225c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14225cb60.h"
#include "americas/src/sub_story/game/streaming/streaming_14225cfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/control/control_14237f0e0.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/peds/peds_1426392e0.h"
#include "americas/src/sub_story/game/peds/peds_142639360.h"
#include "americas/src/sub_story/game/frontend/frontend_142709bb0.h"
#include "americas/src/sub_story/game/task/ai_14282ff10.h"
#include "americas/src/sub_story/game/stats/stats_142950c40.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/task/ai_142d13e40.h"
#include "americas/src/sub_story/game/peds/peds_142db1080.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba520.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/task/ai_1436fd3a0.h"
#include "americas/src/sub_story/game/task/ai_1436fd3f0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a1c0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a380.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3a0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3d0.h"
#include "americas/src/sub_story/game/audio/audio_1443a3c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/camera/camera_14527f170.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/peds/peds_14583d700.h"
#include "americas/src/sub_story/game/weapons/weapons_145867390.h"
#include "americas/src/sub_story/game/peds/peds_145a7a130.h"
#include "americas/src/sub_story/game/peds/peds_145a7a170.h"
#include "americas/src/sub_story/game/renderer/renderer_145c047d0.h"

void sub_142950c50(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1406618e0(a2, 4) != 0) {
        v1 = 0xe9b961d0;
    } else if ((uint8_t)sub_1406618e0(a2, 1) != 0) {
        v1 = 0x1507696d;
    } else if ((uint8_t)sub_1406618e0(a2, 2) != 0) {
        v1 = 0x1507696d;
    } else {
        v1 = (uint8_t)sub_1406618e0(a2, 3) == 0 ? (uint32_t)0 : 0x1507696d;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_142950cc0(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147bb7dfc <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return (void *)(a1 != 0 ? a1 + 120 : (uint64_t)&g_147bb7df8);
    }
    sub_1455db8cc(&g_147bb7dfc);
    if (*(uint32_u *)&g_147bb7dfc != -1) {
        return (void *)(a1 != 0 ? a1 + 120 : (uint64_t)&g_147bb7df8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_147bb7df8 = 0;
    }
    sub_1455db934(&g_147bb7dfc);
    return (void *)(a1 != 0 ? a1 + 120 : (uint64_t)&g_147bb7df8);
}

int32_t sub_142950d80(struct s_142950d80_0 *a1)
{
    struct s_142950d80_32 *v1, *v13;
    uint32_t v2, v6, v12, v14;
    struct s_142950d80_33 *v3;
    uint8_t v4, v11, v18;
    uint64_t v5, v8, v9, v30;
    struct s_142950d80_35 *v7;
    void *v10, *v16, *v17, *v20;
    uint128_t v15, v21, v22, v23, v24, v25;
    struct s_142950d80_34 *v19;
    float v26, v27, v28;
    bool v29;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[258];

    v1 = (struct s_142950d80_32 *)a1->f0x30_64;
    v2 = v1->f0x8_32;
    if (v2 == 2) {
        v3 = (struct s_142950d80_33 *)a1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return 42;
        }
        v4 = v3->f0xfa_8;
        if (__builtin_expect(!!(v4 > 6 || !(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)), 0)) {
            return 30;
        }
        v5 = sub_144efb5e0(((struct class_1463e5de0 *)(v3->f0x20_64)), v4);
        v6 = v1->f0x78_32;
        if (__builtin_expect(!!((uint8_t)v5 != (uint8_t)((v6 >> 11) & 1)), 0)) {
            return (uint64_t)((uint8_t)v5 != 0 ? (uint32_t)6 : 29);
        }
        v7 = (struct s_142950d80_35 *)a1->f0x38_64;
        if (__builtin_expect(!!(!((v6 >> 11) & 1)), 0)) {
            if (__builtin_expect(!!(5.0f > as_f32((uint32_t)sub_1406d1ee0(v7->f0x770_32))), 0)) {
                return 55;
            }
        }
        ((void (*)(FD_ANYARGS))sub_141281e00)(v7, v3, 5.0f, 1, 0,   &v8);
        if (v8 != 0) {
            return 7;
        }
        v9 = (uint64_t)local_1a8;
        v10 = (void *)a1->f0x0_64;
    } else {
        if (v2 == 1) {
            if (a1->f0x18_64 == 0) goto L_b20;
            return 33;
        }
        if (v2 != 0) {
            return 39;
        }
        v3 = (struct s_142950d80_33 *)a1->f0x18_64;
        if (v3 == NULL) {
            return 42;
        }
        v11 = v3->f0xfa_8;
        if (v11 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v11 & 0x1f)) & 1) {
                return 32;
            }
        }
        v5 = sub_144efb5e0(((struct class_1463e5de0 *)(v3->f0x20_64)), v11);
        v12 = v1->f0x78_32;
        if ((uint8_t)v5 != (uint8_t)((v12 >> 11) & 1)) {
            return (uint64_t)((uint8_t)v5 != 0 ? (uint32_t)6 : 29);
        }
        v10 = (void *)a1->f0x0_64;
        if (((uint8_t)v12 & 8) == 0) {
            sub_14134db10(v10, v3, local_188);
            v13 = (struct s_142950d80_32 *)a1->f0x30_64;
            v14 = v13->f0x3c_32;
            if (v14 == 0) {
                return 53;
            }
            v15 = *(uint64_u *)local_188;
            v16 = (void *)v13->f0x40_64;
            v17 = ((char *)(v16)) + ((uint64_t)v14 << 2);
            v18 = 0;
            for (;;) {
                v19 = (struct s_142950d80_34 *)sub_144f1f810(*(uint32_u *)v16);
                if (v19 != NULL) {
                    v20 = (void *)v19->f0x18_64;
                    if (v20 == NULL) {
                        local_1c8 = 0;
                        v21 = 0;
                    } else {
                        VCALL(v20, 4)(v20, &local_1c8);
                        v21 = local_1c8;
                    }
                    v10 = (void *)a1->f0x0_64;
                    v3 = (struct s_142950d80_33 *)a1->f0x18_64;
                    sub_14134dc90(v10, v3, &local_1b8);
                    v22 = v_fmul32x4(v_fsub32x4(v21, local_1b8), v15);
                    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f), 0)) {
                        v16 = ((char *)(v16)) + 4;
                        if (v16 != v17) {
                            v18 = 1;
                            continue;
                        }
                        goto L_b36;
                    }
                }
                v16 = ((char *)(v16)) + 4;
                if (v16 == v17) break;
            }
            if ((v18 & 1) == 0) {
                return 53;
            }
            v10 = (void *)a1->f0x0_64;
            v3 = (struct s_142950d80_33 *)a1->f0x18_64;
        }
    L_b36:
        v9 = (uint64_t)local_198;
    }
    sub_14134db10(v10, v3, ((void *)(v9)));
    v23 = *(uint128_t *)v9;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26;
    v29 = 1.1754944e-38f <= v26;
    if (as_f32((uint32_t)sub_142951140(((struct s_1400016d0_33 *)(a1->f0x18_64)), ((struct s_142950d80_32 *)(a1->f0x30_64)))) > as_f32((uint32_t)-(int32_t)v29 & as_u32(v28))) {
        return 56;
    }
L_b20:
    v30 = sub_1429511b0(a1);
    if (__builtin_expect(!!((uint32_t)v30 != 0), 0)) {
        return v30;
    }
    if (*(uint64_u *)(a1->f0x30_64 + 88) != 0) {
        *(uint16_u *)local_188 = 0;
        *(uint8_t *)&local_188[2] = 1;
        *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_188[72] = 0;
        *(v256_u *)&local_188[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_188[112] = 0;
        *(v256_u *)&local_188[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_188[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_188, 0, ((void *)(a1->f0x0_64)));
        sub_144ed0120(local_188, 1, ((void *)(a1->f0x18_64)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x30_64 + 88))), ((struct s_1400704c0_1 *)(local_188))) == 0) {
            return 52;
        }
    }
    return 0;
}

float sub_142951140(struct s_142951140_0 *a1, struct s_142951140_1 *a2)
{
    uint16_t v1;
    float v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = a2->f0x78_32;
    if ((v1 >> 13) & 1) {
        return 0.0f;
    }
    v2 = a2->f0x110_f32;
    if (v2 > 0.0f) {
        return v2 * 0.44703928f;
    }
    v3 = a2->f0x8_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (a1 == NULL) {
            return 0.0f;
        }
        v4 = (void *)&g_146164718;
        v5 = (uint8_t)(a1->f0xfa_8 - 9) < 3;
    } else {
        if (v3 != 2) {
            return 0.0f;
        }
        v4 = (void *)&g_146164710;
        v5 = !((v1 >> 11) & 1);
    }
    return *(float_u *)(((char *)(v4)) + (v5 << 2));
}

int32_t sub_1429511b0(struct s_1429511b0_0 *a1)
{
    struct s_1429511b0_33 *v1;
    uint32_t v2, v3, v7, v11, v23;
    bool v4, v22;
    struct s_1429511b0_34 *v5, *v10;
    uint8_t v6;
    struct s_1429511b0_36 *v8;
    struct s_1429511b0_37 *v9;
    struct s_1429511b0_35 *v12;
    struct s_1429511b0_38 *v13, *v16;
    uint64_t v14;
    uint128_t v15, v17, v18;
    float v19, v20, v21;
    struct s_1429511b0_40 *v24;
    struct s_1429511b0_41 *v25;
    struct s_1429511b0_42 *v26;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x38_64 + 3281) != 0), 0)) {
        return 46;
    }
    v1 = (struct s_1429511b0_33 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = 12;
    } else {
        if (v1->f0x8_32 != 1) {
            v3 = v1->f0x78_32;
            v4 = ((uint8_t)v3 & 2) != 0;
            if (__builtin_expect(!!(!v4), 1)) {
                if (a1->f0x18_64 == 0) {
                    return 42;
                }
            }
            v5 = (struct s_1429511b0_34 *)a1->f0x0_64;
            if (v5 == NULL || a1->f0x8_64 == 0) {
                return 34;
            }
            if (v4) {
                v6 = v3;
            } else {
                v7 = v5->f0x9c_32;
                v8 = (struct s_1429511b0_36 *)sub_144dd7540(v7);
                if (v8 == NULL || (v8->f0x10_8 & 0x20) == 0) {
                    return 39;
                }
                v9 = (struct s_1429511b0_37 *)sub_1450f21c0(v7);
                if (v9 == NULL) {
                    v6 = v3;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0), 0)) {
                        return 61;
                    }
                    v6 = v3;
                }
            }
        } else {
            v10 = (struct s_1429511b0_34 *)a1->f0x0_64;
            if (v10 == NULL || a1->f0x8_64 == 0) {
                return 34;
            }
            v11 = v1->f0x78_32;
            if (((uint8_t)v11 & 0x40) != 0) {
                v6 = v11;
            } else {
                v12 = (struct s_1429511b0_35 *)sub_1450f21c0(v10->f0x9c_32);
                if (v12 == NULL) {
                    v6 = v11;
                } else {
                    if ((uint8_t)sub_144ead4e0(v12->f0x8_64, ((void *)(v12->f0x28_64))) != 0) {
                        return 61;
                    }
                    v6 = v11;
                }
            }
        }
        v13 = (struct s_1429511b0_38 *)a1->f0x18_64;
        if (v13 != NULL) {
            if ((v6 & 0x20) == 0) {
                if ((uint8_t)sub_142951520(v13) != 0) {
                    return 58;
                }
                v13 = (struct s_1429511b0_38 *)a1->f0x18_64;
                v1 = (struct s_1429511b0_33 *)a1->f0x30_64;
            }
            if ((uint8_t)(v13->f0xfa_8 - 9) >= 3 && (v1->f0x78_8 & 4) == 0) {
                if ((*(uint8_t *)(((char *)(sub_144db7a10(v13->f0x9c_32))) + 546) & 1) != 0) {
                    return 57;
                }
            }
            if (v1->f0x8_32 == 2 && (v1->f0x79_8 & 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_141281e00)(a1->f0x38_64, v13, 5.0f, 1, 0,   &v14);
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    return 7;
                }
                sub_14134db10(((void *)(a1->f0x0_64)), v13, &local_48);
                v15 = local_48;
                v16 = (struct s_1429511b0_38 *)a1->f0x18_64;
                v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                v21 = f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19;
                v22 = 1.1754944e-38f <= v19;
                if (as_f32((uint32_t)sub_142951140(v16, ((struct s_142950d80_32 *)(a1->f0x30_64)))) > as_f32((uint32_t)-(int32_t)v22 & as_u32(v21))) {
                    return 56;
                }
                if ((uint8_t)sub_144fe33d0(v16->f0x9c_32) != 0) {
                    if ((uint8_t)sub_1424e4580(v16) != 0) {
                        return 3;
                    }
                    v23 = *(uint32_u *)(a1->f0x18_64 + 156);
                    v24 = (struct s_1429511b0_40 *)sub_144dd1230(v23);
                    if (v24 != NULL) {
                        if (__builtin_expect(!!((v24->f0x10_8 & 1) != 0), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_14510e7b0(v23) == 0), 0)) {
                                if (v24->f0x44_f32 > 0.33f) {
                                    return 2;
                                }
                            } else {
                                v25 = (struct s_1429511b0_41 *)sub_144e98ba0(v23);
                                if (__builtin_expect(!!(v25 != NULL), 0)) {
                                    if ((v25->f0x10_8 & 0x20) != 0) {
                                        return 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((uint32_t)*(uint16_u *)(a1->f0x30_64 + 120) & 0x804) != 0) {
            return 0;
        }
        v26 = (struct s_1429511b0_42 *)sub_144dd1230(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v26 != NULL && (v26->f0x10_8 & 1) != 0) {
            if (v26->f0x44_f32 > 0.4f) {
                return 45;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_142951520(struct s_142951520_0 *a1)
{
    struct s_142951520_33 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142951520_33 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (((uint32_t)v1->f0xf74_16 & 0xcef) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142951580(struct s_142951580_0 *a1)
{
    struct s_142951580_33 *v1;
    uint32_t v2;
    struct s_142951580_34 *v3;
    struct s_142951580_35 *v4;
    struct s_142951580_36 *v5;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x38_64 + 3281) != 0), 0)) {
        return 46;
    }
    v1 = (struct s_142951580_33 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 42;
    } else {
        v3 = (struct s_142951580_34 *)a1->f0x0_64;
        if (v3 == NULL || a1->f0x8_64 == 0) {
            return 34;
        }
        v4 = (struct s_142951580_35 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
            return 39;
        }
        if ((uint8_t)sub_142951520(v1) != 0) {
            v2 = 58;
        } else {
            v5 = (struct s_142951580_36 *)sub_144db7a10(*(uint32_u *)(a1->f0x18_64 + 156));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                if (__builtin_expect(!!((v5->f0x222_8 & 1) != 0), 1)) {
                    return 57;
                }
            }
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_142951620(struct s_142951620_0 *a1)
{
    uint64_t rsi;
    struct s_142951620_32 *v1;
    uint8_t local_120[258];

    v1 = (struct s_142951620_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        if (v1->f0x70_64 != 0) {
            *(uint16_u *)local_120 = 0;
            *(uint8_t *)&local_120[2] = 1;
            *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_120[72] = 0;
            *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_120[112] = 0;
            *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_120, 0, ((void *)(a1->f0x0_64)));
            sub_144ed0120(local_120, 1, ((void *)(a1->f0x18_64)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x30_64 + 112))), ((struct s_1400704c0_1 *)(local_120))) == 0) {
                return 0;
            }
            rsi = 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

int8_t sub_1429516e0(void *a1, struct s_1429516e0_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return (a1 != NULL) & (a2->f0x114_32 != 0);
}

int32_t sub_142951700(struct s_142951700_0 *a1)
{
    struct s_142951700_32 *v1, *v5, *v16;
    struct s_142951700_33 *v2;
    void *v3;
    uint32_t v4, v6, v25;
    struct s_142951700_36 *v7;
    struct s_142951700_34 *v8, *v10, *v13;
    uint64_t v9, v14;
    struct s_142951700_35 *v11;
    struct s_142951700_38 *v12;
    uint128_t v15, v17, v18, v22;
    float v19, v20, v21, v23;
    bool v24;
    struct s_142951700_37 *v26;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_130[258];

    v1 = (struct s_142951700_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142951700_33 *)a1->f0x20_64;
    if ((uint8_t)sub_1429516e0(v2, ((struct s_140201750_32 *)(v1))) != 0) {
        sub_14134dc90(((void *)(a1->f0x0_64)), ((void *)(a1->f0x18_64)), local_158);
        v3 = (void *)v2->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, local_158)   == 0) {
            return 0;
        }
        v1 = (struct s_142951700_32 *)a1->f0x30_64;
    }
    if (v1->f0x68_64 != 0) {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, ((void *)(a1->f0x0_64)));
        sub_144ed0120(local_130, 1, ((void *)(a1->f0x18_64)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x30_64 + 104))), ((struct s_1400704c0_1 *)(local_130))) == 0) {
            return 0;
        }
        v1 = (struct s_142951700_32 *)a1->f0x30_64;
    }
    v4 = v1->f0x8_32;
    if (__builtin_expect(!!(v4 == 2), 0)) {
        v1 = (struct s_142951700_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_144fe33d0(v1->f0x9c_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1424e4580(((struct s_1400016d0_33 *)(v1))) != 0) {
                return 0;
            }
            v5 = (struct s_142951700_32 *)sub_144dd1230(*(uint32_u *)(a1->f0x18_64 + 156));
            if (v5 == NULL) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!((v5->f0x10_8 & 1) == 0), 0)) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            if ((uint32_t)sub_1429511b0(a1) != 0) {
                return 0;
            }
            v6 = *(uint32_u *)(a1->f0x18_64 + 156);
            if ((uint8_t)sub_14510e7b0(v6) == 0) {
                if (!(v5->f0x44_f32 > 0.33f)) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            v7 = (struct s_142951700_36 *)sub_144e98ba0(v6);
            if (v7 == NULL) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            if ((v7->f0x10_8 & 0x20) == 0) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v8 = (struct s_142951700_34 *)a1->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x9c_32;
    } else {
        if (v4 == 1) {
            v10 = (struct s_142951700_34 *)a1->f0x0_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = (struct s_142951700_35 *)sub_144da10f0(v10->f0x9c_32);
            if (v11 == NULL) {
                return 0;
            }
            if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v11->f0x660_64)), 24) != 0), 0)) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v12 = (struct s_142951700_38 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x668_64)), 437);
            if (v12 == NULL || v12->f0x660_32 != 1) {
                return 0;
            }
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return 0;
        }
        v13 = (struct s_142951700_34 *)a1->f0x0_64;
        v14 = a1->f0x18_64;
        if (__builtin_expect(!!(v14 != 0), 1)) {
            sub_14134db10(v13, ((void *)(v14)), &local_148);
            v15 = local_148;
            v16 = (struct s_142951700_32 *)a1->f0x18_64;
            v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20);
            v22 = insert128(0xbf000000, as_u32(v21), 0, 32);
            v23 = v21 * v19;
            v24 = 1.1754944e-38f <= v19;
            if (as_f32((uint32_t)sub_142951140(((struct s_1400016d0_33 *)(v16)), ((struct s_142950d80_32 *)(a1->f0x30_64)))) > as_f32((uint32_t)-(int32_t)v24 & as_u32(v23))) {
                return 0;
            }
            v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 144))(v16, 1, 1.1754944e-38f, v22);
            return v25;
        }
        if (v13 == NULL) {
            return 0;
        }
        v9 = v13->f0x9c_32;
    }
    v26 = (struct s_142951700_37 *)sub_144e63d10(v9);
    if (v26 != NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((v26->f0x234_8 & 0x10) >> 4);
    }
    return 0;
}

void sub_142951a20(struct s_142951a20_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;

    if (a1 == NULL) {
        v1 = 0xfb774f05;
    } else {
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v1 = v2;
        } else {
            v3 = a1->f0x8_32;
            if (v3 > 3) {
                v1 = 0xfb774f05;
            } else {
                v1 = *(uint32_u *)(g_146302e30 + ((uint64_t)v3 << 2));
            }
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_142951a50(struct s_142951a50_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v8;
    uint64_t v3, v4, v6;
    float v5, v12;
    struct s_142951a50_32 *v7;
    uint128_t v9, v10, v11;
    uint128_t local_68;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = 3.4028235e38f;
    v6 = 0;
    do {
        v7 = (struct s_142951a50_32 *)sub_144f1f810(*(uint32_u *)(((char *)(v2)) + v4));
        if (v7 == NULL) goto continue_b8;
        if (sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 168) == 0) goto continue_b8;
        v8 = (void *)v7->f0x18_64;
        if (v8 == NULL) goto continue_b8;
        local_68 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8, a2, &local_68)   != 0) {
            v9 = v_fsub32x4(*(uint128_t *)a2, local_68);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v6 = v5 > v12 ? (uint64_t)v7 : v6;
            v5 = f32_min_x86(v12, v5);
        }
    continue_b8:
        v4 = v4 + 4;
    } while (v3 != v4);
    return (void *)v6;
}

void sub_142951b40(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_142951b40_32 *v2;
    uint8_t v3;
    struct s_142951b40_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;

    v1 = a5;
    v2 = (struct s_142951b40_32 *)sub_140e872e0(a1, a2);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        if (((((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000)) == v1) {
            v6 = *(uint128_t *)&v2->f0x40_32;
            v7 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            v8 = *(uint128_t *)(((char *)((void *)v2)) + 96);
            v9 = v2->f0x68_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
            v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
            v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = rsqrtps(v14);
            v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
            v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
            v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
            v19 = v_fadd32x4(v16, v18);
            v20 = v_fsub32x4(v16, v18);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
            v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
            v24 = (uint32_t)v21;
            v25 = v2->f0x40_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v2->f0x54_32;
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = (uint32_t)v_fcmp_olt32x4(0, v13);
            v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v10) & v_fcmp_olt32x4(v28, v10), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
            v31 = *(uint128_t *)a3;
            v32 = (uint32_t)v30;
            v33 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_shuffle32x4(v33, v31, 0, 5, 2, 7);
            v35 = v_shuffle32x4(v33, v31, 4, 1, 2, 7);
            v36 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v35, v35, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle64x2(v31, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v31))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
            v39 = v_fmuladd32x4(v36, v38, v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 4, 4), v_shuffle32x4(v36, v36, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v40 = (uint32_t)v36;
            v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v39, v39)));
            v42 = rsqrtps(v41);
            v43 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v39, v39, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v44 = v_shuffle32x4(0, v43, 4, 1, 2, 3);
            v45 = v_select32x4(v44, v38, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v37)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), 0, 5, 2, 3));
            v46 = v_select32x4(v44, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39);
            v47 = rcpps(v45);
            v48 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v46);
            v50 = rcpps(v49);
            v51 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v52 = v_select32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v49);
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v51 & ((v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v52)));
            *(uint128_t *)a4 = v_fmuladd32x4(v_select32x4(v43, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v45, v48), v_select32x4(v_fcmp_olt32x4(0, v46), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v45, v48), v_fadd32x4(v55, v_select32x4(v_fcmp_olt32x4(v46, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v55)), u128(0x42652ee042652ee0, 0x42652ee042652ee0)), *(uint128_u *)a4);
            *(uint128_t *)a3 = v30;
        }
    }
    return;
}

uint64_t sub_142951fb0(struct s_142951fb0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v4, v6, v8;
    uint64_t v2, v5, v9, v10, v11;
    struct s_142951fb0_32 *v3;
    void *v7;

    v1 = a1->f0x34_32;
    if (v1 <= a3) {
        return 0xffffffff;
    }
    v2 = a3;
    v3 = (struct s_142951fb0_32 *)((v2 << 6) + a1->f0x38_64);
    v4 = a4;
    v5 = v1 - v2;
    while (v3 != a2) {
        v6 = v3->f0x24_32;
        if (v6 == 0) goto continue_142951fef;
        v8 = v4 + 1;
        v7 = (void *)v3->f0x28_64;
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        do {
            v11 = sub_142951fb0(a1, a2, *(uint32_u *)(((char *)(v7)) + v10), v8);
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                return v11;
            }
            v10 = v10 + 4;
        } while (v9 != v10);
        return 0xffffffff;
    continue_142951fef:
        if (v5 == 1) {
            return 0xffffffff;
        }
        v3 = ((struct s_14000bb80_33 *)(((char *)((void *)v3)) + 64));
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    return v4;
}

uint64_t sub_142952040(struct s_142952040_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return sub_142951fb0(((struct s_14031c590_0 *)(a1)), a2, 0, 0);
    }
    v2 = (void *)a1->f0x28_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    for (;;) {
        v5 = sub_142951fb0(((struct s_14031c590_0 *)(a1)), a2, *(uint32_u *)(((char *)(v2)) + v4), 0);
        if ((uint32_t)v5 != -1) break;
        v4 = v4 + 4;
        if (v3 == v4) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5;
}

struct s_1429520c0_0 *sub_1429520c0(struct s_1429520c0_0 *a1, struct s_1429520c0_1 *a2, struct s_1429520c0_2 *a3, uint32_t a4)
{
    struct s_1429520c0_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v15, v24, v28, v30, v38, v41, v42;
    void *v5, *v9, *v20, *v23, *v40;
    uint64_t v7, v12, v13, v14, v16, v26, v27, v39, v43;
    struct s_1429520c0_33 *v8;
    struct s_1429520c0_34 *v11, *v25, *v44;
    struct s_1429520c0_36 *v17;
    struct s_1429520c0_37 *v18;
    uint128_t v19, v21, v22, v29, v32, v33, v34, v35, v36;
    struct s_1429520c0_35 *v31;
    struct class_146302390 *v37;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a4;
    a1->f0x18_32 = 5;
    a1->f0x1c_32 = a3->f0x1c_32;
    a1->f0x20_8 = a3->f0x14_8;
    a1->f0x21_8 = a3->f0x16_8;
    a1->f0x22_8 = a3->f0x17_8;
    v1 = (struct s_1429520c0_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        a1->f0x23_8 = 0;
        v2 = 0;
    } else {
        v3 = v1->f0x78_32;
        a1->f0x23_8 = (uint8_t)(v3 >> 12) & 1;
        if ((v3 >> 11) & 1) {
            v2 = a3->f0x18_32;
        } else {
            v2 = 0;
        }
    }
    a1->f0x14_32 = v2;
    v4 = a3->f0x34_32;
    if (v4 != 0) {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v4;
    }
    v8 = (struct s_1429520c0_33 *)a2->f0x20_64;
    *(ptr_u *)&local_d8[24] = a2;
    if (v8 == NULL) {
        sub_14134dc90(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), &local_b8);
    } else {
        v9 = (void *)v8->f0x18_64;
        if (v9 == NULL) {
            local_b8 = 0;
        } else {
            VCALL(v9, 4)(v9, &local_b8);
        }
    }
    v10 = a3->f0x34_32;
    if (v10 == 0) {
        return a1;
    }
    v11 = (struct s_1429520c0_34 *)a3->f0x38_64;
    v12 = ((uint64_t)v10 << 6) + (uint64_t)v11;
    v13 = 0;
    do {
        v14 = sub_142952040(((struct s_14000bb80_33 *)(a3)), v11);
        v15 = v11->f0x24_32;
        if (v15 == 0) {
            v16 = v13 + 1;
            if (v16 >= a3->f0x34_32) {
                v17 = ((struct s_1429520c0_36 *)(*(ptr_u *)&local_d8[24]));
                v18 = (struct s_1429520c0_37 *)sub_142951a50(((struct s_140057af0_32 *)(v17->f0x30_64)), v11);
                if (v18 == NULL) {
                    sub_14134dc90(((void *)(v17->f0x0_64)), ((void *)(v17->f0x18_64)), &local_88);
                    v19 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_t *)v11, v_fneg32x4(local_88));
                    *(uint128_t *)local_d8 = v19;
                } else {
                    v20 = (void *)v18->f0x18_64;
                    if (v20 == NULL) {
                        local_a8 = 0;
                    } else {
                        VCALL(v20, 4)(v20, &local_a8);
                    }
                    v21 = local_a8;
                    *(uint128_t *)local_d8 = v21;
                }
            } else {
                v22 = *(uint128_t *)(a3->f0x38_64 + (v16 << 6));
                *(uint128_t *)local_d8 = v22;
            }
        } else {
            v23 = (void *)v11->f0x28_64;
            v24 = a3->f0x34_32;
            v25 = (struct s_1429520c0_34 *)a3->f0x38_64;
            v26 = (uint64_t)v15 << 2;
            v27 = 0;
            v28 = 0;
            v29 = 0;
            do {
                v30 = *(uint32_u *)(((char *)(v23)) + v27);
                if (v30 < v24) {
                    v28 = v28 + 1;
                    v29 = v_fadd32x4(v29, *(uint128_u *)(((char *)((void *)v25)) + ((uint64_t)v30 << 6)));
                }
                v27 = v27 + 4;
            } while (v26 != v27);
            if (v28 == 0) {
                v31 = ((struct s_142350ba0_1 *)(*(ptr_u *)&local_d8[24]));
                sub_14134dc90(((void *)(v31->f0x0_64)), ((void *)(v31->f0x18_64)), &local_98);
                v32 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_t *)v11, v_fneg32x4(local_98));
                *(uint128_t *)local_d8 = v32;
            } else {
                v33 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v28);
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rcpps(v34);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v29);
                *(uint128_t *)local_d8 = v36;
            }
        }
        v37 = (struct class_146302390 *)sub_144f97130(176);
        if (v37 != NULL) {
            ((struct class_146302390 *)(v37))->ctor(v11, &local_b8, local_d8, (uint32_t)v14, a3->f0x15_8 ^ 1);
        }
        v38 = a1->f0x4_32;
        if (v38 != a1->f0x0_32) {
            v39 = v38;
            v40 = (void *)a1->f0x8_64;
        } else {
            v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
            v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
            v42 = a1->f0x4_32;
            if (v42 != 0) {
                memcpy(v40, ((void *)(a1->f0x8_64)), (uint64_t)v42 << 3);
            }
            v43 = a1->f0x8_64;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            a1->f0x8_64 = (uint64_t)v40;
            a1->f0x0_32 = v41;
            v39 = a1->f0x4_32;
        }
        a1->f0x4_32 = v39 + 1;
        *(ptr_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 3)) = v37;
        v44 = ((struct s_14000bb80_33 *)(((char *)((void *)v11)) + 64));
        local_b8 = *(uint128_t *)v11;
        v11 = v44;
        v13 = v13 + 1;
    } while ((uint64_t)v11 != v12);
    return a1;
}

struct class_146302390 *class_146302390::ctor(void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct class_146302390 *self = this;
    uint32_t v1, v4, v6, v7, v9, v15, v25;
    uint8_t v2;
    struct s_142952430_32 *v3;
    void *v5, *v11, *v13, *v14, *v17, *v19, *v22;
    uint64_t v8, v10, v12, v18, v21;
    float v16, v23, v24, v26, v27;
    int32_t v20, v28, v29, v30, v31, v32, v33;
    uint8_t local_a8[16];

    v1 = a5;
    v2 = a6;
    self->vt = ((struct class_146302390_vtbl *)((void *)&g_146302390));
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 56) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 64) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)self)) + 80) = *(uint128_t *)a4;
    self->f0x74_32 = 0;
    self->f0x70_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    self->f0x78_32 = v1;
    self->f0x7c_32 = 0;
    self->f0x84_32 = 0xffffffff;
    self->f0x88_32 = *(uint32_u *)&g_14abbef40;
    self->f0x8c_32 = 0;
    self->f0x90_16 = 0xffff;
    self->f0x92_8 = v2;
    *(uint128_u *)&self->f0x98_32 = 0;
    v3 = (struct s_142952430_32 *)sub_141153a10(a2, ((struct class_14659e650 *)(*(uint64_u *)&g_14698cf50)));
    self->f0x10_64 = (uint64_t)v3;
    if (v3->f0x34_32 != 1) {
        return self;
    }
    v4 = self->f0x9c_32;
    if (v4 <= 31) {
        if (self->f0x98_32 > 31) {
            v5 = (void *)self->f0xa0_64;
            v6 = v4;
        } else {
            v5 = (void *)sub_144d9c140(16, 4608);
            v7 = self->f0x9c_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(self->f0xa0_64)), ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7));
            }
            v8 = self->f0xa0_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0xa0_64 = (uint64_t)v5;
            self->f0x98_32 = 32;
            v9 = self->f0x9c_32;
            if (v9 == 32) goto L_b13;
            v6 = v9;
        }
        if (v5 != NULL) {
            v10 = v6;
            v11 = ((char *)(v5)) + 136;
            v12 = (v10 << 4) + (v10 << 7);
            do {
                v13 = ((char *)(v11)) + v12;
                *(v256_u *)(((char *)(v13)) - 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v13)) - 72) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v13)) - 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v13)) - 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v13)) - 8) = 0xbf7d70a441000000;
                *(uint8_t *)v13 = 0;
                v12 = v12 + 144;
            } while (v12 != 4608);
        }
    }
L_b13:
    self->f0x9c_32 = 32;
    v14 = (void *)self->f0xa0_64;
    *(uint128_t *)v14 = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 32) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 136) = 1;
    *(uint128_t *)(((char *)(v14)) + 144) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 176) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 280) = 1;
    *(uint128_t *)(((char *)(v14)) + 288) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 320) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 424) = 1;
    *(uint128_t *)(((char *)(v14)) + 432) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 464) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 568) = 1;
    *(uint128_t *)(((char *)(v14)) + 576) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 608) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 712) = 1;
    *(uint128_t *)(((char *)(v14)) + 720) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 752) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 856) = 1;
    *(uint128_t *)(((char *)(v14)) + 864) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 896) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1000) = 1;
    *(uint128_t *)(((char *)(v14)) + 1008) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1040) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1144) = 1;
    *(uint128_t *)(((char *)(v14)) + 1152) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1184) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1288) = 1;
    *(uint128_t *)(((char *)(v14)) + 1296) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1328) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1432) = 1;
    *(uint128_t *)(((char *)(v14)) + 1440) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1472) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1576) = 1;
    *(uint128_t *)(((char *)(v14)) + 1584) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1616) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1720) = 1;
    *(uint128_t *)(((char *)(v14)) + 1728) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1760) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 1864) = 1;
    *(uint128_t *)(((char *)(v14)) + 1872) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 1904) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2008) = 1;
    *(uint128_t *)(((char *)(v14)) + 2016) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2048) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2152) = 1;
    *(uint128_t *)(((char *)(v14)) + 2160) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2192) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2296) = 1;
    *(uint128_t *)(((char *)(v14)) + 2304) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2336) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2440) = 1;
    *(uint128_t *)(((char *)(v14)) + 2448) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2480) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2584) = 1;
    *(uint128_t *)(((char *)(v14)) + 2592) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2624) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2728) = 1;
    *(uint128_t *)(((char *)(v14)) + 2736) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2768) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 2872) = 1;
    *(uint128_t *)(((char *)(v14)) + 2880) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 2912) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3016) = 1;
    *(uint128_t *)(((char *)(v14)) + 3024) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3056) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3160) = 1;
    *(uint128_t *)(((char *)(v14)) + 3168) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3200) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3304) = 1;
    *(uint128_t *)(((char *)(v14)) + 3312) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3344) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3448) = 1;
    *(uint128_t *)(((char *)(v14)) + 3456) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3488) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3592) = 1;
    *(uint128_t *)(((char *)(v14)) + 3600) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3632) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3736) = 1;
    *(uint128_t *)(((char *)(v14)) + 3744) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3776) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 3880) = 1;
    *(uint128_t *)(((char *)(v14)) + 3888) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 3920) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 4024) = 1;
    *(uint128_t *)(((char *)(v14)) + 4032) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 4064) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 4168) = 1;
    *(uint128_t *)(((char *)(v14)) + 4176) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 4208) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 4312) = 1;
    *(uint128_t *)(((char *)(v14)) + 4320) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 4352) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 4456) = 1;
    *(uint128_t *)(((char *)(v14)) + 4464) = *(uint128_t *)self->f0x10_64;
    *(v256_u *)(((char *)(v14)) + 4496) = v256(0, 0, 0, 0);
    *(uint8_t *)(((char *)(v14)) + 4600) = 1;
    v15 = self->f0x7c_32;
    v16 = *(float_u *)(self->f0x10_64 + 16) * 0.06f * self->f0x80_f32;
    v17 = (void *)sub_144d9c140(16, 3584);
    *(ptr_u *)&local_a8[8] = v17;
    *(uint32_u *)local_a8 = 32;
    if (v17 != NULL) {
        v18 = 92;
        do {
            v19 = ((char *)(v17)) + v18;
            *(uint64_u *)(((char *)(v19)) - 92) = 0;
            *(uint64_u *)(((char *)(v19)) - 84) = 0x3f800000;
            *(uint64_u *)(((char *)(v19)) - 76) = 0x3f800000;
            *(uint64_u *)(((char *)(v19)) - 68) = 0;
            *(uint128_t *)(((char *)(v19)) - 60) = 0;
            *(uint64_u *)(((char *)(v19)) - 44) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v19)) - 36) = 0x3f8000003f800000;
            *(uint32_u *)(((char *)(v19)) - 28) = 1;
            *(uint128_u *)(((char *)(v19)) - 24) = 0;
            *(uint64_u *)(((char *)(v19)) - 8) = 0x3f80000000000000;
            *(uint64_u *)v19 = 0;
            *(uint8_t *)(((char *)(v19)) + 8) = 0;
            v18 = v18 + 112;
        } while (v18 != 3676);
    }
    *(uint32_u *)&local_a8[4] = 32;
    v20 = 0;
    v21 = 92;
    do {
        v22 = ((char *)(v17)) + v21;
        *(v256_u *)(((char *)(v22)) - 76) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v22)) - 92) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)(v22)) - 28) = 1;
        *(float_u *)(((char *)(v22)) - 24) = v16;
        *(uint64_u *)(((char *)(v22)) - 20) = 0x41a000003f800000;
        *(uint64_u *)(((char *)(v22)) - 12) = 0x3f80000042340000;
        *(uint32_u *)(((char *)(v22)) - 4) = v15;
        *(uint64_u *)v22 = 0;
        *(uint8_t *)(((char *)(v22)) + 8) = 0;
        v23 = (float)v20 * 0.03125f;
        v24 = (v23 - f32_round_trunc(v23)) * 6.0f;
        v25 = f32_to_i32_trunc(v24);
        if (v25 > 5) {
            v26 = 1.0f;
            v27 = 1.0f;
        } else {
            v26 = v24 - f32_round_trunc(v24);
            v27 = 1.0f - v26;
            switch ((uint64_t)v25) {
            case 0:
                v27 = v26;
                v23 = 1.0f;
                v26 = 0.0f;
                break;
            case 1:
                v26 = 0.0f;
                v23 = v27;
                v27 = 1.0f;
                break;
            case 2:
                v23 = 0.0f;
                v27 = 1.0f;
                break;
            case 3:
                v23 = 0.0f;
                v26 = 1.0f;
                break;
            case 4:
                v27 = 0.0f;
                v23 = v26;
                v26 = 1.0f;
                break;
            case 5:
                v26 = v27;
                v27 = 0.0f;
                v23 = 1.0f;
                break;
            default:
                __unreachable();
            }
        }
        v28 = f32_to_i32_trunc(f32_fma(255.0f, v26, 0.5f));
        if (v28 < 255) {
            v29 = v28;
        } else {
            v29 = 255;
        }
        v30 = f32_to_i32_trunc(f32_fma(255.0f, v27, 0.5f));
        if (v30 < 255) {
            v31 = v30;
        } else {
            v31 = 255;
        }
        v32 = f32_to_i32_trunc(f32_fma(255.0f, v23, 0.5f));
        if (v32 < 255) {
            v33 = v32;
        } else {
            v33 = 255;
        }
        *(uint128_t *)(((char *)(v22)) - 44) = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)(((~(v29 >> 31) & v29) << 16) | ((~(v31 >> 31) & v31) << 8) | (~(v33 >> 31) & v33)) | 0xff000000)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v20 = v20 + 1;
        v21 = v21 + 112;
    } while (v21 != 3676);
    self->f0x90_16 = (uint16_t)self->sub_1435d01a0(((struct s_1400095e0_32 *)(local_a8)));
    sub_144d9c130(((uint64_t)(v17)));
    return self;
}

struct class_146302390 *class_146302390::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_146302390::dtor()
{
    struct s_142952cf0_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146302390_vtbl *)((void *)&g_146302390));
    sub_142952d80(this);
    sub_142952db0(this);
    this->sub_142952df0();
    v1 = (struct s_142952cf0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    this->f0x9c_32 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    return;
}

void sub_142952d80(struct s_142952d80_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x74_32;
    if (v1 != 0) {
        sub_142d0ebb0(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), v1);
        a1->f0x74_32 = 0;
    }
    return;
}

void sub_142952db0(struct s_142952db0_0 *a1)
{
    void *v1;

    if (a1->f0x8c_32 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_140c1a840();
        sub_1401f13d0(v1, a1->f0x8c_32);
        a1->f0x8c_32 = 0;
    }
    return;
}

void class_146302390::sub_142952df0()
{
    uint16_t v1;

    v1 = this->f0x90_16;
    if (v1 != 0xffff) {
        sub_1453c2720(v1);
        this->f0x90_16 = 0xffff;
    }
    return;
}

void sub_142952e20(struct s_142952e20_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            *(uint64_u *)v5 = 0;
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142952ea0(struct s_142952ea0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v10, v12;
    uint64_t v2, v3, v8, v13, v14;
    struct s_142952ea0_32 *v6;
    uint8_t v7;
    struct s_142952ea0_33 *v9;
    void *v11;

    v1 = a5;
    if (a1->f0x4_32 <= a2) {
        return;
    }
    v2 = a2;
    v3 = a4;
    v4 = v1;
    v5 = a3;
    do {
        v6 = ((struct class_146302390 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
        if (v6 == NULL) {
            return;
        }
        v7 = (uint8_t)v3 & 1;
        sub_142952f60(v6, (uint32_t)((v3 & 0xffffffffffffff00) | v7), v4);
        if (v7 != 0) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (v3 & 0xffffffffffffff00) | (*(uint8_t *)(v6->f0x10_64 + 24) ^ 1);
        }
        v8 = v5 - 1;
        if (v5 == 0) {
            return;
        }
        v9 = (struct s_142952ea0_33 *)v6->f0x10_64;
        v10 = v9->f0x24_32;
        if (v10 == 0) goto continue_142952f0b;
        v11 = (void *)v9->f0x28_64;
        v12 = v4 + 1;
        v13 = (uint64_t)v10 << 2;
        v14 = 0;
        for (;;) {
            sub_142952ea0(a1, *(uint32_u *)(((char *)(v11)) + v14), v8, (uint32_t)v3, v12);
            v14 = v14 + 4;
            if (v13 == v14) {
                return;
            }
        }
    continue_142952f0b:
        v4 = v4 + 1;
        v2 = v2 + 1;
        v5 = v8;
    } while (v2 < a1->f0x4_32);
    return;
}

void sub_142952f60(struct s_142952f60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v11;
    uint64_t v2, v3;
    void *v6;
    struct s_142952f60_33 *v7;
    struct class_1466e0090 *v8;
    uint128_t v9;
    struct s_142952f60_34 *v10;
    struct class_1466e0090 *v12;
    uint64_t local_20;

    v1 = a1->f0x18_32;
    if (v1 == 2) {
        if ((uint8_t)a2 == 0) {
            v2 = 1;
            sub_1429530d0(a1, v2);
        }
    } else if (v1 == 0) {
        v3 = (uint32_t)(uint8_t)a2 + 1;
        sub_1429530d0(a1, v3);
    }
    if (a1->f0x92_8 != 1) {
        sub_142952db0(a1); return;
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 52);
    if (!(v4 == 0)) {
        if (__builtin_expect(!!(v4 != 2), 1)) {
            sub_142952db0(a1); return;
        }
        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
            sub_142952db0(a1); return;
        }
        v5 = 0x14fa198b;
    } else {
        if ((uint8_t)a2 != 0) {
            sub_142952db0(a1); return;
        }
        v5 = *(uint32_u *)(g_146302e40 + ((uint64_t)a3 << 2));
    }
    if (a1->f0x8c_32 != 0) {
        sub_144ec8b40();
        v6 = (void *)sub_140c1a840();
        v7 = (struct s_142952f60_33 *)sub_140c1a850(v6, a1->f0x8c_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_142a574d0(v7, v5);
            sub_145867390(v7->f0x140_32); return;
        }
    }
    v8 = (struct class_1466e0090 *)sub_144f97130(32);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        a1->f0x8c_32 = 0;
    } else {
        v9 = *(uint128_t *)a1->f0x10_64;
        local_20 = (uint64_t)v8;
        v8->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v8->f0x8_16 = 360;
        *(uint128_t *)(((char *)((void *)v8)) + 16) = v9;
        sub_144ec8b40();
        v10 = (struct s_142952f60_34 *)sub_140c1c150(sub_140c1a840(), v5, &local_20);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x140_32;
        }
        v12 = (struct class_1466e0090 *)local_20;
        a1->f0x8c_32 = v11;
        if (v12 != NULL) {
            v12->vt->vf4(v12, 1); return;
        }
    }
    return;
}

__regs_t sub_1429530d0(struct s_1429530d0_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1, v3, v7, v31, v56, v78, v100;
    struct s_1429530d0_32 *v2;
    uint8_t v4, v34;
    uint64_t v5, v6, v8, v9, v32, v33;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98;
    struct s_142d0ea10_0 *v30;
    struct s_142d0ea10_0 *v55;
    struct s_142d0ea10_0 *v77;
    struct s_142d0ea10_0 *v99;
    struct s_142d0f010_0 *v101;
    uint128_t local_138;
    uint8_t local_128[56];
    uint8_t local_e8[84];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm11;
    local_48 = xmm10;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    if (a1->f0x18_32 == a2) {
        return __regs(  rax,   xmm0);
    }
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x88_32 = v1;
    a1->f0x18_32 = a2;
    v2 = (struct s_1429530d0_32 *)a1->f0x10_64;
    v3 = v2->f0x34_32;
    v4 = v3 == 2;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    if ((v3 & 0xfffffffd) != 0) {
        rax = a2;
        return __regs(  rax,   xmm0);
    }
    v6 = a2 - 1;
    v7 = a1->f0x74_32;
    v8 = *(int32_u *)(g_14675182c + (v6 << 2)) + (uint64_t)g_14675182c;
    switch (v6) {
    case 0:
        if (v7 != 0) {
            v9 = v7;
        } else {
            v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 32));
            *(uint64_u *)&local_128[48] = 0x4120000041f00000;
            *(uint128_t *)local_128 = *(uint128_t *)v2;
            *(uint128_t *)&local_128[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
            *(uint128_t *)&local_128[32] = *(uint128_t *)(((char *)((void *)a1)) + 80);
            ((struct class_146354000 *)((struct class_146354000 *)local_e8))->ctor();
            v11 = v_fmul32x4(v10, v10);
            v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
            v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v17 = v_shuffle32x4(0, v16, 4, 1, 2, 3);
            v18 = v_select32x4(v17, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14), 0, 5, 2, 3));
            v19 = (uint32_t)v10;
            v20 = rcpps(v18);
            v21 = v_select32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v13);
            v22 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v21);
            v24 = rcpps(v23);
            v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v26 = v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v25 & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v26)));
            *(uint128_t *)&local_e8[16] = *(uint128_t *)v2;
            *(uint8_t *)&local_e8[32] = v4;
            if (v3 != 2) {
                sub_142d11790(&local_138, ((struct s_14000c980_2 *)(local_128)));
            } else {
                local_138 = 0;
            }
            v30 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(uint128_t *)&local_e8[48] = local_138;
            *(uint128_t *)&local_e8[64] = v_fmul32x4(v_select32x4(v16, 0x42652ee042e52ee0, u128(0x42652ee042652ee0, 0x42652ee042652ee0)), v_select32x4(v_fcmp_oeq32x4(v18, v22), v_select32x4(v_fcmp_olt32x4(0, v21), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v18, v22), v_fadd32x4(v29, v_select32x4(v_fcmp_olt32x4(v21, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v29)));
            *(uint32_u *)&local_e8[80] = v2->f0x10_32;
            v31 = (uint32_t)sub_142d0e880(v30, local_e8);
            a1->f0x74_32 = v31;
            v9 = v31;
        }
        v32 = (uint64_t)&g_146536b20;
        v33 = (uint64_t)local_e8;
        v34 = 2;
        break;
    case 1:
        if (v7 != 0) {
            v9 = v7;
        } else {
            v35 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 32));
            *(uint128_t *)local_128 = *(uint128_t *)v2;
            *(uint64_u *)&local_128[48] = 0x4120000041f00000;
            *(uint128_t *)&local_128[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
            *(uint128_t *)&local_128[32] = *(uint128_t *)(((char *)((void *)a1)) + 80);
            ((struct class_146354000 *)((struct class_146354000 *)local_e8))->ctor();
            v36 = v_fmul32x4(v35, v35);
            v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
            v38 = v_fmuladd32x4(v35, v37, v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 4, 4), v_shuffle32x4(v35, v35, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v38, v38)));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v38, v38, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v42 = v_shuffle32x4(0, v41, 4, 1, 2, 3);
            v43 = v_select32x4(v42, v37, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v36, v_shuffle32x4(v36, v36, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), 0, 5, 2, 3));
            v44 = (uint32_t)v35;
            v45 = rcpps(v43);
            v46 = v_select32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v38);
            v47 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v46);
            v49 = rcpps(v48);
            v50 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v51 = v_select32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)), v48);
            v52 = v_fmul32x4(v51, v51);
            v53 = v_fmul32x4(v52, v52);
            v54 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v50 & ((v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v51)));
            *(uint128_t *)&local_e8[16] = *(uint128_t *)v2;
            *(uint8_t *)&local_e8[32] = v4;
            if (v3 != 2) {
                sub_142d11790(&local_138, ((struct s_14000c980_2 *)(local_128)));
            } else {
                local_138 = 0;
            }
            v55 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(uint128_t *)&local_e8[48] = local_138;
            *(uint128_t *)&local_e8[64] = v_fmul32x4(v_select32x4(v41, 0x42652ee042e52ee0, u128(0x42652ee042652ee0, 0x42652ee042652ee0)), v_select32x4(v_fcmp_oeq32x4(v43, v47), v_select32x4(v_fcmp_olt32x4(0, v46), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v43, v47), v_fadd32x4(v54, v_select32x4(v_fcmp_olt32x4(v46, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v54)));
            *(uint32_u *)&local_e8[80] = v2->f0x10_32;
            v56 = (uint32_t)sub_142d0e880(v55, local_e8);
            a1->f0x74_32 = v56;
            v9 = v56;
        }
        v32 = (uint64_t)&g_146536b20;
        v33 = (uint64_t)local_e8;
        v34 = 1;
        break;
    case 2:
        if (v7 != 0) {
            v9 = v7;
        } else {
            v57 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 32));
            *(uint64_u *)&local_128[48] = 0x4120000041f00000;
            *(uint128_t *)local_128 = *(uint128_t *)v2;
            *(uint128_t *)&local_128[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
            *(uint128_t *)&local_128[32] = *(uint128_t *)(((char *)((void *)a1)) + 80);
            ((struct class_146354000 *)((struct class_146354000 *)local_e8))->ctor();
            v58 = v_fmul32x4(v57, v57);
            v59 = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
            v60 = v_fmuladd32x4(v57, v59, v_fmul32x4(v_shuffle32x4(v57, v57, 1, 0, 4, 4), v_shuffle32x4(v57, v57, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v60, v60)));
            v62 = rsqrtps(v61);
            v63 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v60, v60, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v64 = v_shuffle32x4(0, v63, 4, 1, 2, 3);
            v65 = v_select32x4(v64, v59, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v58, v_shuffle32x4(v58, v58, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61), 0, 5, 2, 3));
            v66 = (uint32_t)v57;
            v67 = rcpps(v65);
            v68 = v_select32x4(v64, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v60);
            v69 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
            v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v68);
            v71 = rcpps(v70);
            v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fmul32x4(v74, v74);
            v76 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v73)));
            *(uint128_t *)&local_e8[16] = *(uint128_t *)v2;
            *(uint8_t *)&local_e8[32] = v4;
            if (v3 != 2) {
                sub_142d11790(&local_138, ((struct s_14000c980_2 *)(local_128)));
            } else {
                local_138 = 0;
            }
            v77 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(uint128_t *)&local_e8[48] = local_138;
            *(uint128_t *)&local_e8[64] = v_fmul32x4(v_select32x4(v63, 0x42652ee042e52ee0, u128(0x42652ee042652ee0, 0x42652ee042652ee0)), v_select32x4(v_fcmp_oeq32x4(v65, v69), v_select32x4(v_fcmp_olt32x4(0, v68), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v65, v69), v_fadd32x4(v76, v_select32x4(v_fcmp_olt32x4(v68, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v76)));
            *(uint32_u *)&local_e8[80] = v2->f0x10_32;
            v78 = (uint32_t)sub_142d0e880(v77, local_e8);
            a1->f0x74_32 = v78;
            v9 = v78;
        }
        v32 = (uint64_t)&g_146536b20;
        v33 = (uint64_t)local_e8;
        v34 = 3;
        break;
    case 3:
        if (v7 != 0) {
            v9 = v7;
        } else {
            v79 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 32));
            *(uint64_u *)&local_128[48] = 0x4120000041f00000;
            *(uint128_t *)local_128 = *(uint128_t *)v2;
            *(uint128_t *)&local_128[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
            *(uint128_t *)&local_128[32] = *(uint128_t *)(((char *)((void *)a1)) + 80);
            ((struct class_146354000 *)((struct class_146354000 *)local_e8))->ctor();
            v80 = v_fmul32x4(v79, v79);
            v81 = v_shuffle32x4(v79, v79, 3, 3, 7, 7);
            v82 = v_fmuladd32x4(v79, v81, v_fmul32x4(v_shuffle32x4(v79, v79, 1, 0, 4, 4), v_shuffle32x4(v79, v79, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v82, v82)));
            v84 = rsqrtps(v83);
            v85 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v82, v82, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v86 = v_shuffle32x4(0, v85, 4, 1, 2, 3);
            v87 = v_select32x4(v86, v81, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v80, v_shuffle32x4(v80, v80, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83), 0, 5, 2, 3));
            v88 = (uint32_t)v79;
            v89 = rcpps(v87);
            v90 = v_select32x4(v86, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v82);
            v91 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v90);
            v93 = rcpps(v92);
            v94 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v95 = v_select32x4(v94, v_fmuladd32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v92);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fmul32x4(v96, v96);
            v98 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v94 & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v95)));
            *(uint128_t *)&local_e8[16] = *(uint128_t *)v2;
            *(uint8_t *)&local_e8[32] = v4;
            if (v3 != 2) {
                sub_142d11790(&local_138, ((struct s_14000c980_2 *)(local_128)));
            } else {
                local_138 = 0;
            }
            v99 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(uint128_t *)&local_e8[48] = local_138;
            *(uint128_t *)&local_e8[64] = v_fmul32x4(v_select32x4(v85, 0x42652ee042e52ee0, u128(0x42652ee042652ee0, 0x42652ee042652ee0)), v_select32x4(v_fcmp_oeq32x4(v87, v91), v_select32x4(v_fcmp_olt32x4(0, v90), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v87, v91), v_fadd32x4(v98, v_select32x4(v_fcmp_olt32x4(v90, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v98)));
            *(uint32_u *)&local_e8[80] = v2->f0x10_32;
            v100 = (uint32_t)sub_142d0e880(v99, local_e8);
            a1->f0x74_32 = v100;
            v9 = v100;
        }
        v32 = (uint64_t)&g_146536b20;
        v33 = (uint64_t)local_e8;
        v34 = 4;
        break;
    default:
        __indirect_jump(__undef64(),   v8,   g_14675182c,   v7,   v2,   v3,   a1,   v1,   r9,   r10,   r11,   v5);
    }
    *(uint64_u *)v33 = v32;
    v101 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    *(uint8_t *)(v33 + 8) = v34;
    ((void (*)(FD_ANYARGS))sub_142d0f010)(v101, v9, v33,   &xmm0,   &rax);
    a1->f0x70_8 = v34;
    return __regs(  rax,   xmm0);
}

int8_t class_146536b20__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd095859f) | (a2 == 0x6a192143);
}

uint64_t class_146536b20__vf1(void)
{
    return 0x6a192143;
}

uint64_t class_146536b20::vf3(void *a2)
{
    return VCALL(a2, 4)(a2, this->f0x8_8);
}

void sub_142953d40(struct s_142953d40_0 *a1, struct s_142953d40_1 *a2, void *a3)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7, *v12, *v14, *v16;
    uint128_t v10;
    uint32_t v11, v13, v15, v17, v18, v19, v20;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145c04d50(a1); return;
    }
    if ((void *)a1 != a2) {
        v2 = a1->f0x8_16;
        if (__builtin_expect(!!(v2 == v1 || a1->f0xa_16 == 0), 1)) {
            v3 = v2;
            v4 = v1;
        } else {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v3 = v2;
                v4 = v1;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x8_16;
                v4 = a2->f0x8_16;
            }
        }
        if (v3 != v4) {
            a1->f0x8_16 = v4;
            a1->f0xa_16 = v4;
            if (v4 == 0) {
                a1->f0x0_64 = 0;
                goto L_b9;
            }
            v6 = sub_144d9c140(16, (uint32_t)v4 << 4);
            a1->f0x0_64 = v6;
            v4 = a1->f0x8_16;
        } else {
            v6 = a1->f0x0_64;
        }
        if (v4 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = (uint32_t)v4 << 4;
            v9 = 0;
            do {
                *(uint128_t *)(v6 + v9) = *(uint128_t *)(((char *)(v7)) + v9);
                v9 = v9 + 16;
            } while (v8 != v9);
        }
    }
L_b9:
    v10 = *(uint16_u *)a3;
    v11 = *(uint32_u *)a3;
    a1->f0x10_64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v_shuffle16x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a1->f0x18_f32 = (float)(int32_t)((v11 >> 16) & 0xff) * 0.003921569f;
    a1->f0x20_f32 = (float)(int32_t)(v11 >> 24) * 0.003921569f;
    v12 = ((char *)((void *)a1)) + 36;
    sub_144f16940(v12, &local_20);
    if ((~local_20 & 0xfffffff) != 0) {
        return;
    }
    v13 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((0x49d176aa % (uint64_t)*(uint32_u *)&g_147bbaa30) << 2));
    if (v13 == -1) {
        return;
    }
    v14 = *(ptr_u *)&g_147bbaa18;
    v15 = v13;
    for (;;) {
        v16 = ((char *)(v14)) + (uint64_t)v15 * 12;
        if (*(uint32_u *)v16 == 0x49d176aa) break;
        v17 = *(uint32_u *)(((char *)(v16)) + 8);
        if (v17 == -1) {
            return;
        }
        v15 = v17;
    }
    v18 = *(uint32_u *)(((char *)(v16)) + 4);
    if (v18 != -1) {
        v19 = v18 & 0x3fffff;
        if (v19 != 0x3fffff) {
            v20 = *(uint32_u *)&g_147bba9a4;
            sub_1451d0a60(&local_1c, ((v20 & 0x3f) << 22) | v19, v20);
            sub_144fefc40(v12, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        }
    }
    return;
}

void sub_142953f30(struct s_142953f30_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140b6c9d0_0 *v4;
    uint8_t local_91;
    uint8_t local_90[24];
    uint128_t local_78;
    uint32_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 36;
    sub_144f16940(v1, &local_68);
    if ((~local_68 & 0xfffffff) == 0) {
        return;
    }
    if ((uint8_t)sub_144e7ac10(v1) == 0) {
        return;
    }
    if (a1->f0x8_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        *(uint64_u *)local_90 = 0x1ffff;
        *(ptr_u *)&local_90[8] = a1;
        local_91 = 0;
        *(uint64_u *)&local_90[16] = v2;
        v4 = (struct s_140b6c9d0_0 *)sub_140058310(((struct s_140001830_35 *)(local_90)), 0xa33f474c, &local_91, 0, 0, 0);
        if (v4 == NULL) goto continue_b7;
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_144e90470(v4, &local_78);
        sub_144e90380(v4, a1->f0x20_32);
        local_58 = *(uint128_t *)(a1->f0x0_64 + v3);
        sub_1402dde10(v4, &local_68, &local_58);
        if (local_91 == 1) {
            sub_140b6c9d0(v4);
        }
    continue_b7:
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_142954060(struct s_142954060_0 *a1, void *a2, float a3, int32_t a4, uint8_t a5)
{
    uint32_t v1, v80, v85;
    struct s_142954060_32 *v2, *v84;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v81, v82, v83, v88, v94, v95,
        v96, v97, v99, v100, v101, v102, v103;
    float v7, v8, v79, v86, v87, v89, v90, v93;
    void *v33, *v35, *v98;
    int32_t v77;
    uint8_t v78;
    uint64_t v91, v92;
    uint32_t local_dc;
    uint128_t local_d8;

    v1 = a1->f0x18_32;
    if (v1 <= 2) {
        v2 = (struct s_142954060_32 *)a1->f0x10_64;
        v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = f32_max_x86(0.0f, v2->f0x14_f32 + v2->f0x10_f32);
        v8 = v7 + v7;
        if (as_f32((uint32_t)v6) > v8 * v8) {
            v9 = rsqrtps(v6);
            v10 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
            v11 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), 0x3f80000000000000);
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v10);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v21 = u128(0x3f80000000000000, 0x0);
            } else {
                v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v20, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v17);
                v23 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7))), v_fadd32x4(v20, 0x3f800000), 0, 1, 2, 4);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
            }
            v28 = v_fmul32x4(v21, v21);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v21);
        }
    }
    local_dc = as_u32(a3);
    v32 = exp2f(a3 * -5.0f);
    v33 = ((char *)((void *)a1)) + 32;
    v34 = *(uint128_t *)v33;
    v35 = ((char *)((void *)a1)) + 48;
    v36 = *(uint128_t *)v35;
    v37 = v_fmul32x4(v36, v34);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_fmax_x86_32x4(v40, v39);
    v42 = rcpps(v41);
    v43 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v41), v41, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
    v46 = v_fmul32x4(v45, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
    v47 = rcpps(v46);
    v48 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v49 = v_select32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46);
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmul32x4(v50, v50);
    v52 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v48, v49)));
    v54 = (uint32_t)v32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v32));
    v57 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v40, v39), v_select32x4(v_fcmp_olt32x4(v52, v45), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v53, v_select32x4(v_fcmp_olt32x4(v45, v52), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v53)), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55, 0, 4, 1, 5));
    v58 = v_fround_rne32x4(v_fmul32x4(v57, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v59 = v_fmuladd32x4(v58, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v57);
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = rcpps(v45);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v58) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v61, v59), v_fmuladd32x4(v_fneg32x4(v59), v61, u128(0x8000000080000000, 0x8000000080000000))));
    v64 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
    v65 = (uint32_t)v63;
    v66 = v_fmuladd32x4(v34, v_select32x4(v_fcmp_olt32x4(v39, v40), v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v36));
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_select32x4(v_fcmp_oeq32x4(v45, v52), v36, v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70)));
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    *(uint128_t *)v33 = v_fmul32x4(v71, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75));
    if (__builtin_expect(!!(v1 > 4), 0)) {
        v76 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v77 = a1->f0x78_32;
            v78 = (v77 >= a4) | (v77 < 0);
            if (__builtin_expect(!!((a5 | v78) == 0), 1)) {
                v79 = f32_max_x86((float)v77 / (float)(int64_t)(uint64_t)(uint32_t)(a4 + 1), 0.0f);
                v76 = v_shuffle32x4(insert128(v32, (uint32_t)-(int32_t)(v79 < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v79), 0, 32), 0x3f80000000000000, 0, 5, 6, 7);
            } else {
                v76 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & 0x3f4ccccd3f800000;
            }
            break;
        case 1:
            v76 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            break;
        case 2:
            v76 = 0x3f4ccccd3f800000;
            break;
        case 3: case 4:
            v76 = 0;
            break;
        default:
            __unreachable();
        }
    }
    v80 = local_dc;
    v81 = v_fmuladd32x4(v_fsub32x4((uint128_t)a1->f0x7c_64, v76), v55, v76);
    v82 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81);
    v83 = v_fcmp_uge32x4(v81, 0) & v82;
    a1->f0x7c_64 = v83;
    v84 = (struct s_142954060_32 *)a1->f0x10_64;
    if (v84->f0x34_32 != 0) {
        return;
    }
    v85 = a1->f0x9c_32;
    if (v85 == 0) {
        return;
    }
    if (v1 == 3) {
        v86 = v84->f0x10_f32 * 1.5f;
        v87 = f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_1406d1ee0(a1->f0x88_32)) * 0.33333334f, 0.0f), 1.0f) * 6.6322513f;
        v82 = 0;
    } else if (v1 == 2 || v1 == 1) {
        v86 = v84->f0x10_f32;
        v87 = 0.0f;
    } else {
        v86 = 0.0f;
        v87 = 0.0f;
    }
    v88 = v_fcmp_olt32x4(0, v83);
    if ((~v_shuffle32x4(v88, v88, 0, 0, 5, 5) & v_eq32x4(v82, v82) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v89 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40, 0.00013962634f, v87);
        v90 = 1.0f / (float)(int64_t)(uint64_t)v85;
        v91 = 0;
        v92 = 0;
        do {
            v93 = f32_fma(v90, 6.2831855f * (float)(int64_t)(uint64_t)(uint32_t)v91, v89);
            v94 = cosf(v93);
            v95 = sinf(v93);
            v96 = *(uint128_t *)v35;
            v97 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0), insert128(v_shuffle32x4(0, v95, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v94, v95, 0, 4, -1, -1), 64, 64));
            v98 = (void *)(a1->f0xa0_64 + v92);
            v99 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
            v100 = v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7));
            v101 = v_fmuladd32x4(v100, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v99, v_shuffle32x4(v97, v97, 2, 0, 5, 7)));
            v102 = v_fadd32x4(v101, v101);
            v103 = a1->f0x3c_32;
            local_d8 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v102, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v97), *(uint128_u *)a1->f0x10_64), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v99)));
            sub_142954840(((struct s_142954840_0 *)(v98)), &local_d8, v80);
            v91 = v91 + 1;
            v92 = v92 + 144;
        } while (v85 != v91);
    }
    return;
}

void sub_142954840(struct s_142954840_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x40e0000040e00000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x40e0000040e00000;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x3fcccccd3fcccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x3fcccccd3fcccccd;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x80_32 = 0x40800000;
    v1 = as_u128(sub_14169f750(0.25f, 0.1f)) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x84_32 = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x4220000042200000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x4220000042200000;
    v2 = *(uint128_t *)a2;
    if (a1->f0x88_8 != 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
        a1->f0x88_8 = 1;
        v3 = v2;
        v4 = 0;
        v5 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    }
    v6 = v_fsub32x4(v2, v3);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v2;
    v7 = (uint128_t)as_u32(a3);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    local_f8 = 0;
    local_e8 = u128(0x4244000042440000, 0x4244000042440000);
    local_108 = u128(0x4133333341333333, 0x4133333341333333);
    local_118 = v6;
    local_128 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_138 = v5;
    sub_1418ccc10(&local_b8, &local_e8, &local_f8, &local_108, ((uint64_t)(&local_118)), ((uint64_t)(&local_128)), 0x40800000, ((uint64_t)(&local_138)));
    v9 = v_fmuladd32x4(v8, v_fmin_x86_32x4(v_fmax_x86_32x4(local_b8, u128(0xc2200000c2200000, 0xc2200000c2200000)), u128(0x4220000042200000, 0x4220000042200000)), v4);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v9;
    *(uint128_t *)a1 = v_fmuladd32x4(v8, v9, v3);
    v10 = ((char *)((void *)a1)) + 48;
    local_d8 = *(uint128_t *)v10;
    local_148 = v_fmul32x4(v6, u128(0x4244000042440000, 0x4244000042440000));
    sub_1418ccc50(&local_c8, &local_d8, &local_148, v1, a3);
    *(uint128_t *)v10 = local_c8;
    return;
}

void sub_142954aa0(struct s_142954aa0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v8, v13, v14, v72, v75, v96;
    bool v3;
    uint8_t v4, v11;
    uint128_t v6, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152;
    struct s_142954aa0_32 *v7;
    uint64_t v9, v10, v12;
    struct s_142d0ea10_0 *v71;
    struct s_142d0f010_0 *v73;
    int32_t v74;
    uint8_t local_1b8[8];
    uint8_t local_1a8[17];
    uint8_t local_188[16];
    uint8_t local_178[20];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[56];

    v1 = a1->f0x18_32;
    v2 = *(uint32_u *)(a1->f0x10_64 + 52);
    v3 = v2 == 2;
    if (__builtin_expect(!!(((v1 != 2) & (a3 ^ 1)) != 0), 1)) {
        if (v1 > 4) {
            v4 = 0;
            v5 = 0xffffffff;
        } else {
            switch ((uint64_t)v1) {
            case 0:
                v4 = 0;
                v5 = 0xfff5f5f5;
                break;
            case 1:
                sub_144ec8b40();
                sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_1b8, 0x561646e4);
                v4 = 2;
                rbx = (uint64_t)local_1b8;
                v5 = *(uint32_u *)local_1b8;
                break;
            case 2:
                v4 = 0;
                v5 = 0xffffffff;
                break;
            case 3:
                sub_144ec8b40();
                sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_1b8, 0x96085f9c);
                v5 = *(uint32_u *)local_1b8;
                v4 = (uint64_t)!(as_f32((uint32_t)sub_1406d1ee0(a1->f0x88_32)) > 3.0f) * 3;
                rbx = (uint64_t)local_1b8;
                break;
            case 4:
                sub_144ec8b40();
                sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_1b8, 0x333fc632);
                v5 = *(uint32_u *)local_1b8;
                v6 = sub_1406d1ee0(a1->f0x88_32);
                v4 = !(as_f32((uint32_t)v6) > 3.0f) << 2;
                rbx = (uint64_t)local_1b8;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        sub_144ec8b40();
        sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), local_1b8, 0xf46ae392);
        v4 = 1;
        rbx = (uint64_t)local_1b8;
        v5 = *(uint32_u *)local_1b8;
    }
    v7 = (struct s_142954aa0_32 *)a1->f0x10_64;
    if (((v7->f0x34_32 == 0) | v3) == 1) {
        if (a1->f0x70_8 != v4) {
            if (!(v4 == 2)) {
                if (v4 != 1) {
                    if (v4 != 0) goto L_b27;
                    v13 = a1->f0x74_32;
                    if (v13 == 0) goto L_b27;
                    sub_142d0ebb0(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), v13);
                    a1->f0x74_32 = 0;
                    a1->f0x70_8 = 0;
                    goto L_b27;
                }
                v14 = a1->f0x74_32;
                if (v14 != 0) {
                    v12 = v14;
                } else {
                    ((struct class_146354000 *)((struct class_146354000 *)local_1b8))->ctor();
                    *(uint128_t *)local_1a8 = *(uint128_t *)v7;
                    *(uint8_t *)&local_1a8[16] = v3;
                    if (v2 != 2) {
                        *(uint64_u *)&local_118[48] = 0x4120000041f00000;
                        *(uint128_t *)local_118 = *(uint128_t *)v7;
                        *(uint128_t *)&local_118[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
                        *(uint128_t *)&local_118[32] = *(uint128_t *)(((char *)((void *)a1)) + 80);
                        sub_142d11790(local_188, ((struct s_14000c980_2 *)(local_118)));
                    } else {
                        v15 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v7);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
                        v21 = v_fmul32x4(v20, v20);
                        v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f))) {
                            v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                            v25 = v_fmuladd32x4(v24, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v22, 0x3f800000));
                            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            v29 = rsqrtps(v28);
                            v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
                            v31 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v24));
                            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = rsqrtps(v34);
                            v23 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
                        } else {
                            v23 = 0x3f800000;
                            v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                        }
                        v36 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        v39 = rsqrtps(v38);
                        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v23);
                        v41 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
                        v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
                        v43 = (uint32_t)v40;
                        v44 = v_fmuladd32x4(v_fneg32x4(v42), v24, v_fmul32x4(v41, v22));
                        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = rsqrtps(v47);
                        v49 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                        v50 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v42));
                        v51 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
                        v52 = rcpps(v51);
                        v53 = (uint32_t)v50;
                        v54 = v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52));
                        v55 = v_fmuladd32x4(v_fneg32x4(v49), v49, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v56 = rsqrtps(v55);
                        v57 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v58 = v_fcmp_ugt32x4(v_fadd32x4(v57, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v57, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                        v59 = v_select32x4(v58, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55), v40, 1, 3), v_shuffle64x2(v40, v49, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v54));
                        v60 = v_select32x4(v58, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v49, 1, 3), v49, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v54));
                        v61 = rcpps(v59);
                        v62 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v60);
                        v64 = rcpps(v63);
                        v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63);
                        v67 = v_fmul32x4(v66, v66);
                        v68 = v_fmul32x4(v67, v67);
                        v69 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v67, v66), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v65, v66)));
                        v70 = v_select32x4(v_fcmp_oeq32x4(v59, v62), v_select32x4(v_fcmp_olt32x4(0, v60), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v62), v_fadd32x4(v69, v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v69));
                        *(uint128_t *)local_188 = v_fmul32x4(v_shuffle32x4(v_select32x4(v58, v70, (uint128_t)(uint64_t)v_fmul32x4(v51, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v70, 4, 1, 2, 3), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
                        v7 = (struct s_142954aa0_32 *)a1->f0x10_64;
                    }
                    local_128 = u128(0x3f800000, 0x0);
                    local_138 = *(uint128_t *)a2;
                    local_148 = *(uint128_t *)v7;
                    sub_142d10fd0(local_178, &local_148, &local_138, &local_128);
                    v71 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
                    *(uint32_u *)&local_178[16] = v7->f0x10_32;
                    v72 = (uint32_t)sub_142d0e880(v71, local_1b8);
                    a1->f0x74_32 = v72;
                    if (v72 == 0) goto L_b27;
                    rbx = (uint64_t)local_178;
                    v12 = v72;
                }
                v9 = (uint64_t)&g_146536b20;
                v10 = (uint64_t)local_1b8;
                v11 = 1;
            } else {
                v8 = a1->f0x74_32;
                if (v8 == 0) goto L_b27;
                v9 = (uint64_t)&g_146536b20;
                v10 = (uint64_t)local_1b8;
                v11 = 2;
                v12 = v8;
            }
            *(uint64_u *)v10 = v9;
            v73 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(uint8_t *)(v10 + 8) = v11;
            sub_142d0f010(v73, v12, ((void *)(v10)));
            a1->f0x70_8 = v11;
        }
    }
L_b27:
    v74 = f32_to_i32_trunc(f32_fma(a1->f0x7c_f32, 255.0f, 0.5f));
    a1->f0x84_32 = (v74 << 24) | (v5 & 0xffffff);
    if ((uint8_t)v74 == 0) {
        sub_142952d80(a1);
    } else {
        v75 = a1->f0x74_32;
        if (v75 == 0) {
            return;
        }
        v76 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 32));
        *(ptr_u *)local_1b8 = (void *)&g_146302400;
        *(uint8_t *)local_1a8 = 0;
        *(uint8_t *)&local_1a8[16] = 0;
        *(uint8_t *)local_188 = 0;
        *(uint8_t *)local_178 = 0;
        v77 = v_fmul32x4(v76, v76);
        v78 = v_shuffle32x4(v76, v76, 3, 3, 7, 7);
        v79 = v_fmuladd32x4(v76, v78, v_fmul32x4(v_shuffle32x4(v76, v76, 1, 0, 4, 4), v_shuffle32x4(v76, v76, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v80 = (uint32_t)v76;
        v81 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v79, v79)));
        v82 = rsqrtps(v81);
        v83 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v79, v79, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v84 = v_shuffle32x4(0, v83, 4, 1, 2, 3);
        v85 = v_select32x4(v84, v78, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v77, v_shuffle32x4(v77, v77, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81), 0, 5, 2, 3));
        v86 = v_select32x4(v84, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v79);
        v87 = rcpps(v85);
        v88 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87), v86);
        v89 = rcpps(v88);
        v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fmul32x4(v92, v92);
        v94 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v90 & ((v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v91)));
        v95 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_118 = v_fmul32x4(v_select32x4(v83, 0x42652ee042e52ee0, u128(0x42652ee042652ee0, 0x42652ee042652ee0)), v_select32x4(v_fcmp_oeq32x4(v85, v95), v_select32x4(v_fcmp_olt32x4(0, v86), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v85, v95), v_fadd32x4(v94, v_select32x4(v_fcmp_olt32x4(v86, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v94)));
        sub_14527f170(local_188, local_118);
        if (v2 != 2) {
            v96 = v75;
            sub_142d0f010(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), v96, local_1b8);
            return;
        }
        v97 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1->f0x10_64);
        v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = rsqrtps(v100);
        v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
        v103 = v_fmul32x4(v102, v102);
        v104 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > 0.0f)), 0)) {
            v105 = 0x3f800000;
            v106 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
        } else {
            v106 = v_shuffle32x4(v102, v102, 2, 0, 5, 7);
            v107 = v_fmuladd32x4(v106, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v104, 0x3f800000));
            v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = rsqrtps(v110);
            v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107);
            v113 = v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v112, v112, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 1, 2, 4, 7), v106));
            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v105 = v_fmul32x4(v113, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117));
        }
        v118 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = rsqrtps(v120);
        v122 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v105);
        v123 = v_shuffle32x4(v122, v122, 2, 0, 5, 7);
        v124 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
        v125 = v_fmuladd32x4(v_fneg32x4(v124), v106, v_fmul32x4(v123, v104));
        v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = rsqrtps(v128);
        v130 = (uint32_t)v122;
        v131 = v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129));
        v132 = v_fmuladd32x4(v_fneg32x4(v123), v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v124));
        v133 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
        v134 = rcpps(v133);
        v135 = v_fmuladd32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000)), v134, v_fneg32x4(v134));
        v136 = (uint32_t)v132;
        v137 = v_fmuladd32x4(v_fneg32x4(v131), v131, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v138 = rsqrtps(v137);
        v139 = v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v140 = v_fcmp_ugt32x4(v_fadd32x4(v139, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v139));
        v141 = v_select32x4(v140, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v132, v131, 1, 3), v131, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v135, v_shuffle32x4(v136, v136, 0, 0, 0, 0)));
        v142 = v_select32x4(v140, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137), v122, 1, 3), v_shuffle64x2(v122, v131, 1, 2), 2, 0, 6, 4), v_fmul32x4(v135, v_shuffle32x4(v130, v130, 0, 0, 0, 0)));
        v143 = rcpps(v142);
        v144 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v143, v143), v141);
        v145 = rcpps(v144);
        v146 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v147 = v_select32x4(v146, v_fmuladd32x4(v_fmuladd32x4(v144, v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v145, v_fneg32x4(v145)), v144);
        v148 = v_fmul32x4(v147, v147);
        v149 = v_fmul32x4(v148, v148);
        v150 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v149, v149), v147), v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v148, v147), v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v146 & ((v144 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v147)));
        v151 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
        v152 = v_select32x4(v_fcmp_oeq32x4(v142, v151), v_select32x4(v_fcmp_olt32x4(0, v141), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v142, v151), v_fadd32x4(v150, v_select32x4(v_fcmp_olt32x4(v141, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v150));
        local_158 = v_fmul32x4(v_shuffle32x4(v_select32x4(v140, v152, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v133)), v152, 4, 1, 2, 3), u128(0x42652ee042652ee0, 0x42652ee042652ee0));
        sub_14527f170(local_1a8, &local_158);
        v96 = a1->f0x74_32;
        sub_142d0f010(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), v96, local_1b8);
    }
    return;
}

int8_t sub_142955800(uint64_t a1, uint32_t a2)
{
    return a2 == 0xd095859f;
}

uint64_t sub_142955810(void)
{
    return 0xd095859f;
}

struct s_142955820_0 *sub_142955820(struct s_142955820_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0;
    return a1;
}

void sub_142955830(struct s_142955830_0 *a1, float a2, uint8_t a3, uint8_t a4)
{
    struct s_142955830_32 *v1;
    uint8_t v2;
    uint128_t v3;
    float v4, v5;
    uint32_t v6, v7;
    void *v8;
    struct s_142d0ea10_0 *v9;
    struct s_142d0f010_0 *v10;
    uint128_t local_88;
    uint8_t local_78[60];

    v1 = (struct s_142955830_32 *)sub_144f1f810(a1->f0x0_32);
    v2 = v1 != NULL;
    if (((a3 | a4) & v2) != 0) {
        v3 = exp2f(a2 * -5.0f);
        v4 = f32_fma(as_f32((uint32_t)v3), a1->f0x8_f32 + -1.0f, 1.0f);
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
        a1->f0x8_f32 = v5;
        if (v5 == 0.0f) {
            sub_142955990(a1); return;
        }
        v6 = a1->f0x4_32;
        v7 = (v2 & a4) != 0 ? (uint32_t)0xf46ae392 : 0x561646e4;
        if (v6 == 0) {
            ((struct class_1463541e0 *)((struct class_1463541e0 *)local_78))->ctor();
            v8 = (void *)v1->f0x18_64;
            if (v8 == NULL) {
                local_88 = 0;
            } else {
                VCALL(v8, 4)(v8, &local_88, 0.0);
                v5 = a1->f0x8_f32;
            }
            v9 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(uint128_t *)&local_78[16] = local_88;
            *(uint32_u *)&local_78[52] = v1->f0x88_32;
            *(uint32_u *)&local_78[48] = v7;
            *(float_u *)&local_78[56] = v5;
            a1->f0x4_32 = (uint32_t)sub_142d0e880(v9, local_78);
        } else {
            v10 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            *(ptr_u *)local_78 = (void *)&g_146302420;
            *(uint32_u *)&local_78[8] = v7;
            *(float_u *)&local_78[12] = v5;
            sub_142d0f010(v10, v6, local_78);
        }
        return;
    }
    a1->f0x8_32 = 0;
    sub_142955990(a1); return;
}

void sub_142955990(struct s_142955990_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        sub_142d0ebb0(((struct s_142d0ea10_0 *)(*(uint64_u *)&g_149aa53b0)), v1);
        a1->f0x4_32 = 0;
    }
    return;
}

int8_t class_146302420__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd095859f) | (a2 == 0xe3adb32e);
}

uint64_t class_146302420__vf1(void)
{
    return 0xe3adb32e;
}

void sub_1429559f0(struct s_1429559f0_0 *a1, struct s_1429559f0_1 *a2)
{
    struct s_140b1ee10_0 *v1;

    a1->f0x10_64 = 0xffffffffffffffff;
    if (a2 != NULL) {
        v1 = (struct s_140b1ee10_0 *)sub_1450ab0d0(a2->f0x9c_32);
        if (v1 != NULL) {
            a1->f0x10_64 = sub_140b1ee10(v1, a1->f0x0_32, 0);
        }
    }
    return;
}

void sub_142955a30(struct s_142955a30_0 *a1, struct s_142955a30_1 *a2)
{
    struct s_142955a30_33 *v1;
    int64_t v2, v3;
    struct s_142955a30_34 *v4;
    uint32_t v5, v7, v10, v12;
    uint64_t v6, v9, v13, v14, v15, v16;
    uint128_t v8;
    void *v11;
    uint32_t local_43c;
    uint128_t local_438;
    uint8_t local_419[249];
    uint8_t local_320[15];
    uint8_t local_311[249];
    uint8_t local_218[488];

    if (a2 == NULL) {
        a1->f0x10_64 = 0xffffffffffffffff;
        return;
    }
    if ((int64_t)a1->f0x10_64 < 1) {
        a1->f0x10_64 = 0xffffffffffffffff;
        return;
    }
    v1 = (struct s_142955a30_33 *)sub_1404dd470(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x10_64 = 0xffffffffffffffff;
        return;
    }
    v2 = sub_140b1ee10(v1, a1->f0x0_32, 0);
    v3 = a1->f0x10_64;
    if (v2 >= v3) {
        a1->f0x10_64 = 0xffffffffffffffff;
        return;
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = ((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (uint64_t)local_419 & 0xfffffffffffffff0;
    if (v6 != 0) {
        v7 = v5 & 0x1ffff;
        *(uint32_u *)v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        *(ptr_u *)(v6 + 8) = a1;
        v3 = a1->f0x10_64;
    }
    v8 = *(uint128_t *)&g_14abb6900;
    v9 = v3 - v2;
    *(ptr_u *)&local_419[225] = (void *)sub_142955c30;
    *(ptr_u *)&local_419[233] = (void *)sub_142254ff0;
    *(ptr_u *)&local_419[241] = (void *)sub_140004380;
    local_438 = v8;
    v10 = a1->f0x4_32;
    v11 = (void *)sub_140129260(v1);
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->ctor_4(a1->f0x0_32, v9, v11, v10, 0, 0x931119c0, ((uint64_t)(&local_438)), 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14583d700(v1, &local_43c, ((struct class_14671a1e0 *)(local_218)), 0);
    v12 = local_43c;
    a1->f0x8_32 = v12;
    if (a1->f0x0_32 == 0x2874ce7) {
        v13 = *(uint64_u *)&local_419[233];
        if (v13 == 0) {
            v14 = v12;
        } else {
            ((fn_t)v13)((uint64_t)local_311 & 0xfffffffffffffff0, v6);
            v14 = a1->f0x8_32;
        }
        v15 = *(uint64_u *)&local_419[241];
        *(uint64_u *)&local_311[225] = *(uint64_u *)&local_419[225];
        *(uint64_u *)&local_311[233] = v13;
        *(uint64_u *)&local_311[241] = v15;
        sub_1413b3e70(((struct s_1404dd080_0 *)(v1->f0x10_64)), v14, ((struct s_1413b3e70_2 *)(local_320)));
    }
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->dtor();
    v16 = *(uint64_u *)&local_419[241];
    if (v16 != 0) {
        ((fn_t)v16)(v6);
    }
    a1->f0x10_64 = 0xffffffffffffffff;
    return;
}

uint64_t sub_142955c30(struct s_142955c30_0 *a1, struct s_142955c30_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142955c30_32 *v2;
    uint64_t v6;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        v6 = v5;
    } else {
        v6 = v2->f0x0_64;
        if (v6 != 0) {
            if (*(uint32_u *)(a1->f0x8_64 + 8) == a2->f0x8_32) {
                return sub_140d30540(((struct s_1400016d0_33 *)(v6 + v3 * v2->f0x8_32)), 1, 0, 2);
            }
        }
    }
    return v6;
}

void sub_142955ca0(struct s_142955ca0_0 *a1)
{
    a1->f0x8_64 = *(uint32_u *)&g_14abbef40 + 3000;
    return;
}

int32_t sub_142955cb0(struct s_142955cb0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_78[104];

    a1->f0x1a_16 = a1->f0x1a_16 + 1;
    a1->f0x10_32 = a1->f0x14_32 + *(uint32_u *)&g_14abbef40;
    a1->f0x8_64 = 0;
    ((struct class_1461c9a30 *)((struct class_1461c9a30 *)local_78))->ctor();
    *(uint32_u *)&local_78[76] = a1->f0x4_32;
    *(uint32_u *)&local_78[88] = a1->f0x0_32;
    *(uint32_u *)&local_78[52] = 0xede11bcf;
    sub_144ec8b40();
    v1 = sub_14225cb60(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225cb60_1 *)(local_78)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_78[96])));
    *(ptr_u *)local_78 = (void *)&g_1466259a0;
    *(ptr_u *)&local_78[16] = (void *)&g_1466259f8;
    v2 = *(ptr_u *)&local_78[24];
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(ptr_u *)local_78 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_78)));
    return v1;
}

struct s_142955d60_0 *sub_142955d60(struct s_142955d60_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff00000000;
    a1->f0x74_32 = 0;
    a1->f0x10_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 84) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    a1->f0x100_64 = 0xffffffff00000000;
    a1->f0x108_64 = 0xbf800000bf800000;
    a1->f0x110_16 = 0;
    a1->f0x140_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)a1)) + 324) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 354) = v256(0, 0, 0, 0);
    return a1;
}

void sub_142955e00(struct s_142955e00_0 *a1)
{
    if (a1->f0x17f_8 != 0) {
        return;
    }
    a1->f0x17f_8 = 1;
    if (a1->f0x0_32 == 2) {
        sub_142955e80(((struct s_142955e80_0 *)(a1)));
        sub_142956070(a1->f0xc_32);
        sub_1429560c0(a1); return;
    }
    if (a1->f0x17a_8 == 1) {
        sub_1429563d0(sub_14049e1a0());
    }
    a1->f0x15c_32 = 0;
    sub_1433327a0(((struct s_142955e80_0 *)(a1)));
    sub_1429563e0(a1); return;
}

void sub_142955e80(struct s_142955e80_0 *a1)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v14;
    float v8;
    bool v10;
    uint8_t v15;
    uint128_t v16;
    uint8_t local_40[12];
    uint8_t local_34[12];

    if (a1->f0x40_32 == 0) {
        return;
    }
    sub_142956b20(((struct s_1401807d0_0 *)(local_40)), 0x9164bfef, a1->f0x34_32, a1->f0x38_32);
    if ((uint8_t)sub_14332fad0(((uint64_t)(local_40)))   == 0) {
        sub_142639360(a1->f0x181_8, a1->f0x40_32, a1->f0x14_32);
    } else {
        v1 = a1->f0x74_32;
        if (v1 > 8) {
            sub_1433327a0(a1);
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0x3c_32;
            if (v2 == 2) {
                if (a1->f0x17b_8 != 1 || a1->f0x150_32 == 0) {
                    sub_1433327a0(a1);
                    return;
                }
                v3 = a1->f0x5c_32;
                goto L_b20;
            }
            if (v2 != 0) {
                sub_1433327a0(a1);
                return;
            }
        case 2:
            v4 = (uint64_t)local_34;
            v5 = 0x685d701a;
            v7 = *(uint32_u *)&local_40[8];
            v6 = *(uint32_u *)&local_40[4];
            v8 = a1->f0x4c_f32;
            goto L_b13;
        case 1:
            v9 = a1->f0x5c_32;
            sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0xa5efe1c5, *(uint32_u *)&local_40[4], *(uint32_u *)&local_40[8]);
            v10 = v9 <= (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140aa4f10)(local_34, 0xa5efe1c5);
            goto L_b16;
        case 3:
            v11 = (uint64_t)local_34;
            v12 = 0x9abc6075;
            v14 = *(uint32_u *)&local_40[8];
            v13 = *(uint32_u *)&local_40[4];
            v15 = a1->f0x45_8;
            break;
        case 4:
            v4 = (uint64_t)local_34;
            v5 = 0x953e94d3;
            v6 = *(uint32_u *)&local_40[4];
            v7 = *(uint32_u *)&local_40[8];
            v8 = a1->f0x50_f32;
            goto L_b13;
        case 5:
            v4 = (uint64_t)local_34;
            v5 = 0x29dd3497;
            v6 = *(uint32_u *)&local_40[4];
            v7 = *(uint32_u *)&local_40[8];
            v8 = a1->f0x54_f32;
            goto L_b13;
        case 6:
            v11 = (uint64_t)local_34;
            v12 = 0x1415a172;
            v13 = *(uint32_u *)&local_40[4];
            v14 = *(uint32_u *)&local_40[8];
            v15 = a1->f0x46_8;
            break;
        case 7:
            v4 = (uint64_t)local_34;
            v5 = 0xea5d9ff6;
            v6 = *(uint32_u *)&local_40[4];
            v7 = *(uint32_u *)&local_40[8];
            v8 = a1->f0x48_f32;
            goto L_b13;
        case 8:
            v3 = a1->f0x58_32;
            goto L_b20;
        default:
            __unreachable();
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(v11)), v12, v13, v14);
        v10 = v15 <= (uint8_t)sub_14332fad0(v11);
        goto L_b16;
    L_b13:
        sub_1401807d0(((struct s_1401807d0_0 *)(v4)), v5, v6, v7);
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(v4,   &v16);
        v10 = !(v8 > as_f32((uint32_t)v16));
    L_b16:
        a1->f0x178_8 = !v10;
    }
    sub_1433327a0(a1);
    return;
L_b20:
    sub_1401807d0(((struct s_1401807d0_0 *)(local_34)), 0xf797cfa7, *(uint32_u *)&local_40[4], *(uint32_u *)&local_40[8]);
    a1->f0x178_8 = v3 < (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140aa4f10)(local_34, 0xf797cfa7);
    sub_1433327a0(a1);
    return;
}

void sub_142956070(uint32_t a1)
{
    struct s_142956070_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                sub_1429569e0(((struct s_140001440_32 *)(((char *)(v4)) + v2 * v1->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_1429560c0(struct s_1429560c0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v16, v17, v18, v21, v22, v23, v24, v25, v26, v28, v29,
        v31, v32, v35, v36;
    struct class_1462b03e0 *v4;
    uint64_t v9, v13, v14, v19, v33;
    struct s_1429560c0_32 *v10;
    uint128_t v15;
    struct s_1429560c0_33 *v20;
    struct s_1429560c0_34 *v27;
    struct s_1429560c0_35 *v30;
    struct s_1429560c0_36 *v34;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[264];

    if (a1->f0x179_8 != 0) {
        return;
    }
    v1 = a1->f0x144_32;
    v2 = a1->f0x148_32;
    v3 = a1->f0x14c_32;
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v4 == NULL) {
        v5 = v3;
        v6 = v2;
        v7 = v1;
    } else {
        v8 = a1->f0x10_32;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
            }
        }
        v13 = a1->f0x14_64;
        v14 = a1->f0x15c_64;
        v15 = *(uint128_u *)(((char *)((void *)a1)) + 360);
        v16 = a1->f0x34_32;
        v17 = a1->f0x3c_32;
        local_18c = a1->f0x154_32;
        v18 = a1->f0xc_32;
        local_184 = v16;
        local_188 = v17;
        if (v18 == 0x1ffff) {
            v19 = 0;
        } else {
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v21 = v18 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v20->f0x30_32) != 0) {
                v19 = 0;
            } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                v19 = 0;
            } else {
                v19 = v21 * v20->f0x8_32 + v20->f0x0_64;
            }
        }
        ((struct class_146209880 *)((struct class_146209880 *)local_180))->ctor();
        v23 = local_188;
        v24 = local_184;
        v25 = local_18c;
        *(v256_u *)&local_180[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_180[192] = 1;
        *(uint32_u *)&local_180[196] = v23;
        *(uint64_u *)&local_180[200] = v13;
        *(uint32_u *)&local_180[208] = v24;
        *(uint32_u *)&local_180[212] = v25;
        *(uint32_u *)&local_180[216] = v1;
        *(uint32_u *)&local_180[220] = v2;
        *(uint32_u *)&local_180[224] = v3;
        *(uint128_u *)&local_180[228] = v15;
        *(uint64_u *)&local_180[244] = v14;
        *(uint32_u *)&local_180[16] = 288;
        *(ptr_u *)local_180 = (void *)&g_146302450;
        *(uint32_u *)&local_180[256] = 0x1ffff;
        if (v19 == 0) {
            v26 = 0x1ffff;
        } else {
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = (uint32_t)((v19 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        }
        *(uint32_u *)&local_180[256] = v26;
        *(uint32_u *)&local_180[260] = 0x1ffff;
        if (v9 == 0) {
            v29 = 0x1ffff;
        } else {
            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v31 = (uint32_t)((v9 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v29 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
        }
        *(uint32_u *)&local_180[260] = v29;
        v4->vt->vf1(v4, local_180, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_180))->dtor();
        v5 = a1->f0x14c_32;
        v6 = a1->f0x148_32;
        v7 = a1->f0x144_32;
    }
    v32 = a1->f0x10_32;
    if (v32 == 0x1ffff) {
        v33 = 0;
    } else {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v35 = v32 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v34->f0x30_32) != 0) {
            v33 = 0;
        } else if ((v36 & 0x7fe0000) != (v32 & 0xfffe0000)) {
            v33 = 0;
        } else {
            v33 = v35 * v34->f0x8_32 + v34->f0x0_64;
        }
    }
    sub_142632c60(a1->f0x3c_32, 0, 0xfd05b310, a1->f0x14_32, v33, v7, v6, v5);
    a1->f0x179_8 = 1;
    return;
}

void sub_1429563d0(void *a1)
{
    sub_142955ca0(((struct s_140007210_32 *)(((char *)(a1)) + 3312))); return;
}

void sub_1429563e0(struct s_1429563e0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v16, v17, v20, v21, v22, v23, v24, v26, v27, v29, v30,
        v33, v34;
    struct class_1462b03e0 *v4;
    uint64_t v9, v13, v14, v18, v31;
    struct s_1429563e0_32 *v10;
    uint128_t v15;
    struct s_1429563e0_33 *v19;
    struct s_1429563e0_34 *v25;
    struct s_1429563e0_35 *v28;
    struct s_1429563e0_36 *v32;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[264];

    if (a1->f0x179_8 != 0) {
        return;
    }
    v1 = a1->f0x144_32;
    v2 = a1->f0x148_32;
    v3 = a1->f0x14c_32;
    v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v4 == NULL) {
        v5 = v3;
        v6 = v2;
        v7 = v1;
    } else {
        v8 = a1->f0x10_32;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
            }
        }
        v13 = a1->f0x14_64;
        v14 = a1->f0x15c_64;
        v15 = *(uint128_u *)(((char *)((void *)a1)) + 360);
        v16 = a1->f0x3c_32;
        local_188 = a1->f0x154_32;
        v17 = a1->f0xc_32;
        local_184 = v16;
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v20 = v17 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v18 = 0;
            } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v18 = 0;
            } else {
                v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
            }
        }
        ((struct class_146209880 *)((struct class_146209880 *)local_180))->ctor();
        v22 = local_184;
        v23 = local_188;
        *(v256_u *)&local_180[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_180[192] = 2;
        *(uint32_u *)&local_180[196] = v22;
        *(uint64_u *)&local_180[200] = v13;
        *(uint32_u *)&local_180[208] = 0;
        *(uint32_u *)&local_180[212] = v23;
        *(uint32_u *)&local_180[216] = v1;
        *(uint32_u *)&local_180[220] = v2;
        *(uint32_u *)&local_180[224] = v3;
        *(uint128_u *)&local_180[228] = v15;
        *(uint64_u *)&local_180[244] = v14;
        *(uint32_u *)&local_180[16] = 288;
        *(ptr_u *)local_180 = (void *)&g_146302450;
        *(uint32_u *)&local_180[256] = 0x1ffff;
        if (v18 == 0) {
            v24 = 0x1ffff;
        } else {
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = (uint32_t)((v18 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        }
        *(uint32_u *)&local_180[256] = v24;
        *(uint32_u *)&local_180[260] = 0x1ffff;
        if (v9 == 0) {
            v27 = 0x1ffff;
        } else {
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v29 = (uint32_t)((v9 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        }
        *(uint32_u *)&local_180[260] = v27;
        v4->vt->vf1(v4, local_180, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_180))->dtor();
        v5 = a1->f0x14c_32;
        v6 = a1->f0x148_32;
        v7 = a1->f0x144_32;
    }
    v30 = a1->f0x10_32;
    if (v30 == 0x1ffff) {
        v31 = 0;
    } else {
        v32 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v33 = v30 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) != 0) {
            v31 = 0;
        } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
            v31 = 0;
        } else {
            v31 = v33 * v32->f0x8_32 + v32->f0x0_64;
        }
    }
    sub_142632c60(a1->f0x3c_32, 0, 0xd7491b08, a1->f0x14_32, v31, v7, v6, v5);
    a1->f0x179_8 = 1;
    return;
}

struct class_146302450 *class_146302450::vf1()
{
    struct class_146302450 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v14, v16, v17, v19;
    uint64_t v3, v8;
    struct s_1429566e0_32 *v4;
    struct s_1429566e0_33 *v9;
    v256_t v12, v13;
    struct s_1429566e0_34 *v15;
    struct s_1429566e0_35 *v18;

    v1 = (struct class_146302450 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x104_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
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
    v7 = this->f0x100_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146302450_vtbl *)((void *)&g_1463028c0));
    v12 = *(v256_u *)(((char *)((void *)this)) + 160);
    v13 = *(v256_u *)(((char *)((void *)this)) + 220);
    *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = v12;
    *(v256_u *)(((char *)((void *)v1)) + 220) = v13;
    v1->f0x10_32 = 288;
    v1->vt = ((struct class_146302450_vtbl *)((void *)&g_146302450));
    v1->f0x100_32 = 0x1ffff;
    if (v8 == 0) {
        v14 = 0x1ffff;
    } else {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = (uint32_t)((v8 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    v1->f0x100_32 = v14;
    v1->f0x104_32 = 0x1ffff;
    if (v3 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v19 = (uint32_t)((v3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    v1->f0x104_32 = v17;
    return v1;
}

int8_t class_146302450::vf2(struct s_142956880_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if ((uint32_t)memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 92) == 0 && this->f0x100_32 == a2->f0x100_32) {
            v1 = this->f0x104_32;
            return v1 == a2->f0x104_32;
        }
    }
    return 0;
}

struct class_1463028c0 *class_1463028c0::vf1()
{
    struct class_1463028c0 *v1;
    v256_t v2, v3;

    v1 = (struct class_1463028c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463028c0_vtbl *)((void *)&g_1463028c0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 220);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 220) = v3;
        v1->f0x10_32 = 288;
    }
    return v1;
}

int8_t class_1463028c0::vf2(struct s_140003340_34 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != this->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 92);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t class_1463028c0::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2, v3;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 92) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)(a2)) + 60) = *(v256_u *)(((char *)((void *)this)) + 220);
        *(v256_u *)(((char *)(a2)) + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}

void sub_1429569e0(struct s_1429569e0_0 *a1)
{
    struct s_1429569e0_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_142956a70;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_142956a70(void *a1)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_142956a70_32 *v2;
    void *v5, *v6, *v7;
    struct s_141971180_0 *v9;
    uint64_t v11;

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
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_141971180_0 *)sub_1450dbe50(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        sub_142db1080(v9);
        v10 = *(uint32_u *)v7;
    }
    v11 = ((uint64_t)(sub_144eda700(v10)));
    if (v11 != 0) {
        sub_14186a7b0(((struct s_140161050_32 *)(v11 + 0x10d30)));
    }
    sub_1428302c0(((struct s_1400016d0_33 *)(v6))); return;
}

void sub_142956b20(struct s_1401807d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    v1 = (uint8_t)sub_14332f910(a4)   != 0 ? a4 : 0xd609028b;
    sub_1401807d0(a1, a2, a3, v1); return;
}

void sub_142956b60(struct s_142956b60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x8_32 != 0) {
        return;
    }
    a1->f0x8_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x0_32;
    if (!(v1 == 1)) {
        if (v1 != 2) {
            return;
        }
        sub_142956ba0(((struct s_142956ba0_0 *)(a1)));
        v2 = 0;
    } else {
        v2 = sub_142956d30(((struct s_142956d30_0 *)(a1)));
    }
    a1->f0x4_32 = v2;
    return;
}

void sub_142956ba0(struct s_142956ba0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v10;
    struct s_142956ba0_32 *v2;
    void *v5, *v11;
    uint64_t v7, v9;
    bool v12;
    uint32_t local_24;
    uint8_t local_20[16];

    if (a1->f0x17d_8 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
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
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v6) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v6) == 0) {
        return;
    }
    v7 = sub_144ef6280(v6);
    if (v7 != 0 && (*(int8_t *)(v7 + 110) < 0 || *(int8_t *)(v7 + 250) < 0)) {
        return;
    }
    sub_1429571c0(a1->f0x2c_32, &local_24);
    v8 = local_24;
    if (v8 != 0) {
        sub_142f71b60(v8, 0x2710, 0xfffffff3);
    }
    if ((uint8_t)sub_1429571e0(a1->f0x34_32) == 0) {
        if (a1->f0x180_8 != 1) {
            sub_142957780(a1->f0x2c_32, a1->f0x17e_8);
            goto L_b20;
        }
        sub_1429572c0(a1);
    } else {
        v9 = sub_142957230(((struct s_140052c00_37 *)(a1)));
        if (a1->f0x180_8 == 0) {
            if ((uint8_t)v9 == 0) goto L_b20;
            sub_142957780(a1->f0x2c_32, a1->f0x17e_8);
            goto L_b20;
        }
        sub_1429572c0(a1);
    }
L_b20:
    v10 = a1->f0x28_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)sub_144d9c140(4, 4);
    *(ptr_u *)&local_20[8] = v11;
    v12 = v11 == NULL;
    if (__builtin_expect(!!(v12), 1)) {
        __trap("bp");
    }
    *(uint32_u *)local_20 = 1;
    *(uint32_u *)v11 = v10;
    *(uint32_u *)&local_20[4] = 1;
    sub_142f6d470(((struct s_1400095e0_32 *)(local_20)), 1, 1, 7500);
    if (!v12) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    return;
}

int32_t sub_142956d30(struct s_142956d30_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_142956d30_32 *v2;
    void *v5, *v9;
    uint64_t v7;
    bool v10;
    uint8_t local_28[16];

    if (a1->f0x17c_8 != 0) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v6) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v6) == 0) {
        return 0;
    }
    v7 = sub_144ef6280(v6);
    if (v7 != 0 && (*(int8_t *)(v7 + 110) < 0 || *(int8_t *)(v7 + 250) < 0)) {
        return 0;
    }
    v8 = a1->f0x28_32;
    if (v8 == 0) {
        if (a1->f0x180_8 != 1) {
            return sub_142957040(a1->f0x2c_32);
        }
        return sub_142956e70(a1);
    }
    v9 = (void *)sub_144d9c140(4, 4);
    *(ptr_u *)&local_28[8] = v9;
    v10 = v9 == NULL;
    if (v10) {
        __trap("bp");
    }
    *(uint32_u *)local_28 = 1;
    *(uint32_u *)v9 = v8;
    *(uint32_u *)&local_28[4] = 1;
    sub_142f6d470(((struct s_1400095e0_32 *)(local_28)), 1, 1, 7500);
    if (!v10) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    if (a1->f0x180_8 != 1) {
        return sub_142957040(a1->f0x2c_32);
    }
    return sub_142956e70(a1);
}

int32_t sub_142956e70(struct s_142956e70_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;
    void *v9;
    uint64_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[96];
    uint64_t local_30;
    uint64_t local_28;

    local_f4 = 0;
    local_f8 = 0;
    sub_1429571b0(&local_f4, &local_f8);
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), local_f8, local_f4, 1, 0, 0xc2c80000);
    ((struct class_1461c9bc0 *)((struct class_1461c9bc0 *)local_90))->ctor();
    *(uint32_u *)&local_90[76] = 0x40800000;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        sub_14059ed00(((struct s_140026270_2 *)(local_f0)), a1->f0x2c_32);
        v2 = ((uint64_t)(sub_14059ee90(0xf58a9648, 1, local_f0)));
    } else {
        if (a1->f0x14c_32 >= 2) {
            v3 = a1->f0x144_32;
            if (v3 != 0) {
                sub_14059ed00(((struct s_140026270_2 *)(local_a0)), v1);
                sub_14059ed00(((struct s_140026270_2 *)(local_b0)), v3);
                sub_14059ed00(((struct s_140026270_2 *)(local_c0)), a1->f0x2c_32);
                local_108 = (uint64_t)local_a0;
                v4 = 0x600df1ea;
                v5 = 3;
                v6 = (uint64_t)local_c0;
                v7 = (uint64_t)local_b0;
                goto L_b5;
            }
        }
        sub_14059ed00(((struct s_140026270_2 *)(local_d0)), v1);
        sub_14059ed00(((struct s_140026270_2 *)(local_e0)), a1->f0x2c_32);
        v4 = 0x8ec059a;
        v5 = 2;
        v6 = (uint64_t)local_e0;
        v7 = (uint64_t)local_d0;
    L_b5:
        v2 = ((uint64_t)(sub_14059ee90(v4, v5, v6, v7)));
    }
    sub_140c1b970(&local_28, ((void *)(v2)));
    sub_140c1b970(&local_30, sub_14059ee90(0xbf726b2e, 0));
    sub_144ec8b40();
    v8 = sub_14225c6f0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225c6f0_1 *)(local_90)));
    sub_144fb0750(((void *)(local_28)));
    sub_144fb0750(((void *)(local_30)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_90[88])));
    *(ptr_u *)local_90 = (void *)&g_1466259a0;
    *(ptr_u *)&local_90[16] = (void *)&g_1466259f8;
    v9 = *(ptr_u *)&local_90[24];
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    *(ptr_u *)local_90 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_90)));
    return v8;
}

int32_t sub_142957040(int32_t a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint8_t local_80[32];
    uint8_t local_44[4];
    uint8_t local_40[16];
    uint64_t local_20;

    v1 = (void *)sub_142957100((uint32_t)a1);
    if (v1 != NULL) {
        ((struct class_1461c98a0 *)((struct class_1461c98a0 *)local_80))->ctor_2();
        sub_1429571b0(local_44, local_40);
        *(uint32_u *)&local_40[12] = 0x40200000;
        sub_140c1b970(&local_20, v1);
        sub_144ec8b40();
        v2 = (uint32_t)sub_145a7a170(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_142f126e0_2 *)(local_80)));
        sub_144fb0750(((void *)(local_20)));
        *(ptr_u *)local_80 = (void *)&g_1466259a0;
        *(ptr_u *)&local_80[16] = (void *)&g_1466259f8;
        v3 = *(ptr_u *)&local_80[24];
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        *(ptr_u *)local_80 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_80)));
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_142957100(int32_t a1)
{
    uint64_t v1;
    void *v2;
    bool v3;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 > 950146532), 0)) {
        if (__builtin_expect(!!(a1 > 1801425891), 0)) {
            if (a1 == 1801425892) {
                v1 = 0xbf726b2e;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
            if (a1 == 2099074653) {
                v1 = 0x55c9e9ea;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
        } else {
            if (a1 == 950146533) {
                v1 = 0x32e0fb17;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
            if (__builtin_expect(!!(a1 == 1147343885), 1)) {
                v1 = 0xcbfe8a24;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
        }
    } else {
        v3 = a1 == 0;
        if (a1 > -1) {
            if (v3) {
                return NULL;
            }
            if (__builtin_expect(!!(a1 == 22510647), 1)) {
                v1 = 0xaff47079;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
        } else {
            if (a1 == -1856453678) {
                v1 = 0xe93e326;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
            if (a1 == -76067067) {
                v1 = 0xbf726b2e;
                v2 = (void *)sub_14059ee90(v1, 0);
                return v2;
            }
        }
    }
    sub_14059ed00(((struct s_140026270_2 *)(local_18)), (uint32_t)a1);
    v2 = (void *)sub_14059ee90(0x3c9ddf62, 1, local_18);
    return v2;
}

void sub_1429571b0(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x4bb8491d;
    *(uint32_u *)a2 = 0x894a7a12;
    return;
}

void sub_1429571c0(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = a1 == 0x6b5f93e4 ? 0x631caee6 : (a1 == 0xfb774f05 ? (uint32_t)0x631caee6 : 0);
    return;
}

int8_t sub_1429571e0(uint32_t a1)
{
    struct class_146194cc0 *v1;
    struct class_146194cc0 *v2;
    struct s_1429571e0_33 *v3;

    if (a1 != 0) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        if (*(uint8_t *)(v1->vt->vf9(v1)   + 892) == 1) {
            v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
            v3 = (struct s_1429571e0_33 *)v2->vt->vf9(v2);
            return v3->f0x381_8;
        }
    }
    return 0;
}

int32_t sub_142957230(struct s_142957230_0 *a1)
{
    void *v1, *v2, *v3, *v6;
    bool v4;
    uint32_t v5;
    uint8_t local_30[32];

    sub_1429578e0(((struct s_1429578e0_0 *)(a1)), ((struct s_140088fc0_0 *)(local_30)));
    v1 = *(ptr_u *)&local_30[16];
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = *(ptr_u *)&local_30[24];
        if (v2 == NULL) {
            v3 = *(ptr_u *)local_30;
            v4 = v3 == NULL;
            v5 = ((uint64_t)local_30 & 0xffffffffffffff00) | (uint8_t)v4;
            if (!v4) {
                sub_142957e50(v3, a1->f0x30_32);
            }
            v6 = *(ptr_u *)&local_30[8];
            if (v6 == NULL) {
                return v5;
            }
            sub_142957e50(v6, a1->f0x30_32);
            return 0;
        }
    } else {
        sub_142957d10(v1, a1->f0x30_32);
        v2 = *(ptr_u *)&local_30[24];
        if (v2 == NULL) {
            v6 = *(ptr_u *)&local_30[8];
            if (v6 != NULL) {
                sub_142957e50(v6, a1->f0x30_32);
                return 0;
            }
            return 0;
        }
    }
    sub_142957d10(v2, a1->f0x30_32);
    return 0;
}

void sub_1429572c0(struct s_1429572c0_0 *a1)
{
    uint32_t v1, v3, v12, v13, v16, v18, v19, v20, v26, v41;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v17, v21, v22, v23, v25, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42;
    uint128_t v24, v31;
    void *v43, *v44;
    uint64_t local_248;
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[80];
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[64];
    uint8_t local_170[16];
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];

    local_22c = 0;
    local_230 = 0;
    sub_1429578d0(&local_22c, &local_230);
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), local_230, local_22c, 1, 0, 0xc2c80000);
    ((struct class_1461c9bc0 *)((struct class_1461c9bc0 *)local_228))->ctor();
    *(uint32_u *)&local_228[76] = 0x40800000;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        sub_14059ed00(((struct s_140026270_2 *)(local_80)), a1->f0x2c_32);
        v2 = ((uint64_t)(sub_14059ee90(0xf58a9648, 1, local_80)));
    } else {
        if (a1->f0x14c_32 >= 2) {
            v3 = a1->f0x144_32;
            if (v3 != 0) {
                sub_14059ed00(((struct s_140026270_2 *)(local_30)), v1);
                sub_14059ed00(((struct s_140026270_2 *)(local_40)), v3);
                sub_14059ed00(((struct s_140026270_2 *)(local_50)), a1->f0x2c_32);
                local_248 = (uint64_t)local_30;
                v4 = 0x600df1ea;
                v5 = 3;
                v6 = (uint64_t)local_50;
                v7 = (uint64_t)local_40;
                v2 = ((uint64_t)(sub_14059ee90(v4, v5, v6, v7)));
                goto L_b7;
            }
        }
        sub_14059ed00(((struct s_140026270_2 *)(local_60)), v1);
        sub_14059ed00(((struct s_140026270_2 *)(local_70)), a1->f0x2c_32);
        v8 = 0x8ec059a;
        v9 = 2;
        v10 = (uint64_t)local_70;
        v11 = (uint64_t)local_60;
        v2 = ((uint64_t)(sub_14059ee90(v8, v9, v10, v11)));
    }
L_b7:
    sub_140c1b970(&local_1c0, ((void *)(v2)));
    v12 = a1->f0x14c_32;
    if (__builtin_expect(!!(v12 >= 2), 1)) {
        v13 = a1->f0x148_32;
        if (v13 != v12) {
            sub_143d9a3d0(((struct s_140026270_2 *)(local_90)), v12);
            sub_143d9a3d0(((struct s_140026270_2 *)(local_a0)), v13);
            v14 = ((uint64_t)(sub_14059ee90(0x2db96c35, 2, local_a0, local_90)));
            v15 = (uint64_t)&local_1c8;
            goto L_b17;
        }
    }
    sub_142950c50(local_1b8, a1->f0x15c_32);
    v16 = *(uint32_u *)local_1b8;
    if (v16 == 0) {
        if (a1->f0x178_8 != 1) {
            v17 = 0x9504cd7e;
        } else {
            v17 = 0xc5224ec1;
        }
        v14 = ((uint64_t)(sub_14059ee90(v17, 0)));
        v15 = (uint64_t)&local_1c8;
    } else {
        sub_14059ed00(((struct s_140026270_2 *)(local_b0)), v16);
        v14 = ((uint64_t)(sub_14059ee90(0x614c4af6, 1, local_b0)));
        v15 = (uint64_t)&local_1c8;
    }
L_b17:
    sub_140c1b970(((void *)(v15)), ((void *)(v14)));
    v18 = a1->f0x74_32;
    if (v18 <= 8) {
        switch ((uint64_t)v18) {
        case 0:
            v19 = a1->f0x3c_32;
            if (__builtin_expect(!!(v19 == 2), 0)) {
                if (a1->f0x17b_8 != 1) goto L_b37;
                v20 = a1->f0x150_32;
                if (v20 == 0) goto L_b37;
                *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
                sub_143d9a1c0(local_1b8, v20, 0);
                v21 = sub_1413e5fa0(local_1b8);
                v22 = (uint64_t)local_f0;
                sub_1407e09f0(((struct s_14001b020_1 *)(v22)), v21);
                v23 = 0xc8968a3b;
                goto L_b35;
            }
            if (v19 == 1) {
                v22 = (uint64_t)local_e0;
                v24 = a1->f0x4c_32;
                sub_143d9a3a0(((struct s_140026270_2 *)(v22)), v24);
                v23 = 0xa67a2b5e;
                goto L_b35;
            }
            if (v19 != 0) goto L_b37;
            sub_143d9a3a0(((struct s_140026270_2 *)(local_c0)), a1->f0x54_32);
            sub_143d9a3a0(((struct s_140026270_2 *)(local_d0)), a1->f0x4c_32);
            v25 = ((uint64_t)(sub_14059ee90(0xe51d3b30, 2, local_d0, local_c0)));
            break;
        case 1:
            v26 = a1->f0x150_32;
            if (v26 == 0) goto L_b37;
            *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
            sub_143d9a1c0(local_1b8, v26, 0);
            v27 = sub_1413e5fa0(local_1b8);
            v28 = (uint64_t)local_100;
            sub_1407e09f0(((struct s_14001b020_1 *)(v28)), v27);
            v29 = 0xc8968a3b;
            v25 = ((uint64_t)(sub_14059ee90(v29, 1, v28)));
            break;
        case 2:
            v30 = (uint64_t)local_110;
            v31 = a1->f0x4c_32;
            sub_143d9a3a0(((struct s_140026270_2 *)(v30)), v31);
            v32 = 0xa67a2b5e;
            v25 = ((uint64_t)(sub_14059ee90(v32, 1, v30)));
            break;
        case 3:
            sub_143d9a380(((struct s_140026270_2 *)(local_120)), a1->f0x45_8);
            v33 = (uint64_t)local_120;
            v34 = 0x7c4a67d5;
            v25 = ((uint64_t)(sub_14059ee90(v34, 1, v33)));
            break;
        case 4:
            sub_143d9a3a0(((struct s_140026270_2 *)(local_130)), a1->f0x50_32);
            v22 = (uint64_t)local_130;
            v23 = 0x6a5c29cf;
            goto L_b35;
        case 5:
            sub_143d9a3a0(((struct s_140026270_2 *)(local_140)), a1->f0x54_32);
            v35 = (uint64_t)local_140;
            v36 = 0xf3e30ec8;
            v25 = ((uint64_t)(sub_14059ee90(v36, 1, v35)));
            break;
        case 6:
            sub_143d9a380(((struct s_140026270_2 *)(local_150)), a1->f0x46_8);
            v37 = (uint64_t)local_150;
            v38 = 0xe94bc806;
            v25 = ((uint64_t)(sub_14059ee90(v38, 1, v37)));
            break;
        case 7:
            sub_143d9a3a0(((struct s_140026270_2 *)(local_160)), a1->f0x48_32);
            v39 = (uint64_t)local_160;
            v40 = 0x120d9c1c;
            v25 = ((uint64_t)(sub_14059ee90(v40, 1, v39)));
            break;
        case 8:
            v41 = a1->f0x154_32;
            if (v41 == 0) goto L_b37;
            *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
            sub_143d9a1c0(local_1b8, v41, 0);
            v42 = sub_1413e5fa0(local_1b8);
            v22 = (uint64_t)local_170;
            sub_1407e09f0(((struct s_14001b020_1 *)(v22)), v42);
            v23 = 0xc8968a3b;
            goto L_b35;
        default:
            __unreachable();
        }
        sub_140c1b970(&local_1d0, ((void *)(v25)));
        goto L_b37;
    L_b35:
        v43 = (void *)sub_14059ee90(v23, 1, v22);
        sub_140c1b970(&local_1d0, v43);
    }
L_b37:
    sub_144ec8b40();
    sub_14225c6f0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225c6f0_1 *)(local_228)));
    sub_144fb0750(((void *)(local_1c0)));
    sub_144fb0750(((void *)(local_1c8)));
    sub_144fb0750(((void *)(local_1d0)));
    *(ptr_u *)local_228 = (void *)&g_1466259a0;
    *(ptr_u *)&local_228[16] = (void *)&g_1466259f8;
    v44 = *(ptr_u *)&local_228[24];
    if (v44 != NULL) {
        VCALL(v44, 0)(v44, 1);
    }
    *(ptr_u *)local_228 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_228)));
    return;
}

void sub_142957780(int32_t a1, uint8_t a2)
{
    void *v1, *v2;
    uint8_t local_80[32];
    uint8_t local_44[4];
    uint8_t local_40[16];
    uint64_t local_20;

    if (__builtin_expect(!!((a2 & 1) != 0), 1)) {
        return;
    }
    v1 = (void *)sub_142957840((uint32_t)a1);
    if (v1 != NULL) {
        ((struct class_1461c98a0 *)((struct class_1461c98a0 *)local_80))->ctor_2();
        sub_1429578d0(local_44, local_40);
        *(uint32_u *)&local_40[12] = 0x40a00000;
        sub_140c1b970(&local_20, v1);
        sub_144ec8b40();
        sub_145a7a170(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_142f126e0_2 *)(local_80)));
        sub_144fb0750(((void *)(local_20)));
        *(ptr_u *)local_80 = (void *)&g_1466259a0;
        *(ptr_u *)&local_80[16] = (void *)&g_1466259f8;
        v2 = *(ptr_u *)&local_80[24];
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        *(ptr_u *)local_80 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_80)));
    }
    return;
}

void *sub_142957840(int32_t a1)
{
    uint64_t v1;
    void *v2;

    if (a1 < 950146533) {
        if (a1 == -1856453678) {
            v1 = 0x7134d8a;
            v2 = (void *)sub_14059ee90(v1, 0);
            return v2;
        }
        if (a1 == 0) {
            return NULL;
        }
        if (a1 == 22510647) {
            v1 = 0x7c66b275;
            v2 = (void *)sub_14059ee90(v1, 0);
            return v2;
        }
    } else if (a1 > 1801425891) {
        if (a1 == 1801425892) {
            v1 = 0x31b095d2;
            v2 = (void *)sub_14059ee90(v1, 0);
            return v2;
        }
        if (a1 == 2099074653) {
            v1 = 0xf4cf4a3f;
            v2 = (void *)sub_14059ee90(v1, 0);
            return v2;
        }
    } else {
        if (a1 == 950146533) {
            v1 = 0x2029c747;
            v2 = (void *)sub_14059ee90(v1, 0);
            return v2;
        }
        if (a1 == 1147343885) {
            v1 = 0x2577e2fd;
            v2 = (void *)sub_14059ee90(v1, 0);
            return v2;
        }
    }
    v1 = 0xcd854c43;
    v2 = (void *)sub_14059ee90(v1, 0);
    return v2;
}

void sub_1429578d0(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x4bb8491d;
    *(uint32_u *)a2 = 0xe1c0e231;
    return;
}

void sub_1429578e0(struct s_1429578e0_0 *a1, struct s_1429578e0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v9, v10, v11, v13, v15, v16;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v14, v17, v18, v19, v20, v21, v22;
    uint8_t local_fc[12];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = a1->f0x2c_32;
    if (v1 < 950146533) {
        if (v1 == -1856453678) {
            v2 = sub_143307ed0(0x61cdc6e5);
            v3 = a1->f0x15c_32;
            v4 = a1->f0x160_32;
            if ((uint8_t)sub_142957f70(v3, v4, 1) == 0) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_1401807d0(((struct s_1401807d0_0 *)(local_fc)), 0xca453a52, 0x28d2173e, 0x5b5eeffe);
                v7 = (uint32_t)(uint16_t)((uint64_t (*)(FD_ANYARGS))sub_14332fb00)(local_fc, 0xca453a52, 0x28d2173e, 0x5b5eeffe)   + 1;
                if (v7 != (uint32_t)v2) {
                    sub_143d9a3d0(((struct s_140026270_2 *)(local_80)), (uint32_t)v2);
                    sub_143d9a3d0(((struct s_140026270_2 *)(local_90)), v7);
                    a2->f0x8_64 = ((uint64_t)(sub_14059ee90(0x1daad187, 2, local_90, local_80)));
                } else {
                    a2->f0x18_64 = ((uint64_t)(sub_14059ee90(0xb1e11330, 0)));
                }
                v5 = a1->f0x15c_32;
                v6 = a1->f0x160_32;
            }
            if ((uint8_t)sub_142957f70(v5, v6, 0) == 0) {
                return;
            }
            sub_1401807d0(((struct s_1401807d0_0 *)(local_fc)), 0x44c9b543, 0x28d2173e, 0x5b5eeffe);
            v8 = (uint32_t)(uint16_t)((uint64_t (*)(FD_ANYARGS))sub_14332fb00)(local_fc, 0x44c9b543, 0x28d2173e, 0x5b5eeffe)   + 1;
            if (v8 == (uint32_t)v2) {
                a2->f0x10_64 = ((uint64_t)(sub_14059ee90(0xcc9ceae2, 0)));
            }
            sub_143d9a3d0(((struct s_140026270_2 *)(local_a0)), (uint32_t)v2);
            sub_143d9a3d0(((struct s_140026270_2 *)(local_b0)), v8);
            v9 = (uint64_t)local_b0;
            v10 = (uint64_t)local_a0;
            v11 = 0x210be138;
            goto L_b32;
        }
        if (__builtin_expect(!!(v1 != -76067067), 0)) {
            return;
        }
    } else if (v1 != 1801425892) {
        if (v1 == 1147343885) {
            if ((uint8_t)sub_142957f70(a1->f0x15c_32, a1->f0x160_32, 0) == 0) {
                return;
            }
            sub_1401807d0(((struct s_1401807d0_0 *)(local_fc)), 0x44c9b543, 0x25370910, 0x5b5eeffe);
            v12 = (uint32_t)(uint16_t)((uint64_t (*)(FD_ANYARGS))sub_14332fb00)(local_fc, 0x44c9b543, 0x25370910, 0x5b5eeffe)   + 1;
            v13 = sub_143307ed0(0xe0de8fff);
            if (v12 == (uint32_t)v13) {
                a2->f0x10_64 = ((uint64_t)(sub_14059ee90(0xbe98bdeb, 0)));
            }
            sub_143d9a3d0(((struct s_140026270_2 *)(local_60)), (uint32_t)v13);
            sub_143d9a3d0(((struct s_140026270_2 *)(local_70)), v12);
            v9 = (uint64_t)local_70;
            v10 = (uint64_t)local_60;
            v11 = 0x6ec92c45;
            goto L_b32;
        }
        if (__builtin_expect(!!(v1 != 950146533), 0)) {
            return;
        }
        if ((uint8_t)sub_142957f70(a1->f0x15c_32, a1->f0x160_32, 0) == 0) {
            return;
        }
        sub_1401807d0(((struct s_1401807d0_0 *)(local_fc)), 0x44c9b543, 0xb3591c66, 0x5b5eeffe);
        v14 = (uint32_t)(uint16_t)((uint64_t (*)(FD_ANYARGS))sub_14332fb00)(local_fc, 0x44c9b543, 0xb3591c66, 0x5b5eeffe)   + 1;
        v15 = sub_143307ed0(0x5cddcb29);
        if (v14 == (uint32_t)v15) {
            a2->f0x10_64 = ((uint64_t)(sub_14059ee90(0x1cb05caa, 0)));
        }
        sub_143d9a3d0(((struct s_140026270_2 *)(local_40)), (uint32_t)v15);
        sub_143d9a3d0(((struct s_140026270_2 *)(local_50)), v14);
        v9 = (uint64_t)local_50;
        v10 = (uint64_t)local_40;
        v11 = 0x5c81e8a5;
        goto L_b32;
    }
    v16 = sub_143307ed0(0x93dd7e20);
    v17 = a1->f0x15c_32;
    v18 = a1->f0x160_32;
    if ((uint8_t)sub_142957f70(v17, v18, 1) == 0) {
        v19 = v17;
        v20 = v18;
    } else {
        sub_1401807d0(((struct s_1401807d0_0 *)(local_fc)), 0xf3c2e93b, 0x3cd8dd9f, 0x5b5eeffe);
        v21 = (uint32_t)(uint16_t)((uint64_t (*)(FD_ANYARGS))sub_14332fb00)(local_fc, 0xf3c2e93b, 0x3cd8dd9f, 0x5b5eeffe)   + 1;
        if (v21 != (uint32_t)v16) {
            sub_143d9a3d0(((struct s_140026270_2 *)(local_c0)), (uint32_t)v16);
            sub_143d9a3d0(((struct s_140026270_2 *)(local_d0)), v21);
            a2->f0x8_64 = ((uint64_t)(sub_14059ee90(0x1dbba219, 2, local_d0, local_c0)));
        } else {
            a2->f0x18_64 = ((uint64_t)(sub_14059ee90(0x7ab27a5, 0)));
        }
        v19 = a1->f0x15c_32;
        v20 = a1->f0x160_32;
    }
    if ((uint8_t)sub_142957f70(v19, v20, 0) == 0) {
        return;
    }
    sub_1401807d0(((struct s_1401807d0_0 *)(local_fc)), 0x44c9b543, 0x3cd8dd9f, 0x5b5eeffe);
    v22 = (uint32_t)(uint16_t)((uint64_t (*)(FD_ANYARGS))sub_14332fb00)(local_fc, 0x44c9b543, 0x3cd8dd9f, 0x5b5eeffe)   + 1;
    if (v22 == (uint32_t)v16) {
        a2->f0x10_64 = ((uint64_t)(sub_14059ee90(0xe6859143, 0)));
    }
    sub_143d9a3d0(((struct s_140026270_2 *)(local_e0)), (uint32_t)v16);
    sub_143d9a3d0(((struct s_140026270_2 *)(local_f0)), v22);
    v9 = (uint64_t)local_f0;
    v10 = (uint64_t)local_e0;
    v11 = 0x44c2f09d;
L_b32:
    a2->f0x0_64 = ((uint64_t)(sub_14059ee90(v11, 2, v9, v10)));
    return;
}

void sub_142957d10(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_e0[96];
    uint8_t local_70[24];
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_38[28];

    ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_e0))->ctor();
    *(uint64_u *)&local_e0[88] = 0x45a6a00e796dd897;
    *(uint32_u *)&local_e0[52] = 0x33104e7c;
    *(uint32_u *)&local_e0[76] = 0x40a00000;
    sub_140c1b970(&local_48, a1);
    sub_140c1b970(local_38, sub_14059ee90(0xdbef7ff6, 0));
    *(uint64_u *)&local_e0[60] = 0x13f721aca7389cf6;
    if (a2 != 0) {
        *(uint64_u *)&local_38[8] = 0x26f0abe540f57733;
        *(uint32_u *)&local_38[16] = 0x3d77ebe6;
        *(uint32_u *)&local_38[20] = a2;
        *(uint32_u *)&local_38[24] = 0;
    }
    sub_144ec8b40();
    sub_14225cfc0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225cfc0_1 *)(local_e0)));
    sub_144fb0750(((void *)(*(uint64_u *)local_38)));
    sub_144fb0750(((void *)(local_48)));
    sub_144fefc30(local_58);
    sub_1419e9a40(((struct s_1404f4210_37 *)(local_70)));
    *(ptr_u *)local_e0 = (void *)&g_1466259a0;
    *(ptr_u *)&local_e0[16] = (void *)&g_1466259f8;
    v1 = *(ptr_u *)&local_e0[24];
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)local_e0 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_e0)));
    return;
}

void sub_142957e50(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_e0[80];
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_38[28];

    ((struct class_1463a7c80 *)((struct class_1463a7c80 *)local_e0))->ctor();
    *(uint32_u *)&local_e0[76] = 0x40a00000;
    sub_140c1b970(local_38, a1);
    *(uint32_u *)&local_e0[52] = 0xfdeccf42;
    *(uint64_u *)&local_e0[60] = 0x13f721aca7389cf6;
    if (a2 != 0) {
        *(uint64_u *)&local_38[8] = 0x26f0abe540f57733;
        *(uint32_u *)&local_38[16] = 0x3d77ebe6;
        *(uint32_u *)&local_38[20] = a2;
        *(uint32_u *)&local_38[24] = 0;
    }
    sub_144ec8b40();
    sub_14225cfc0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225cfc0_1 *)(local_e0)));
    sub_144fb0750(((void *)(*(uint64_u *)local_38)));
    sub_144fb0750(((void *)(*(uint64_u *)&local_58[16])));
    sub_144fefc30(local_58);
    sub_1419e9a40(((struct s_1404f4210_37 *)(local_70)));
    *(ptr_u *)local_e0 = (void *)&g_1466259a0;
    *(ptr_u *)&local_e0[16] = (void *)&g_1466259f8;
    v1 = *(ptr_u *)&local_e0[24];
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)local_e0 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_e0)));
    return;
}

int8_t sub_142957f70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1406618e0(a1, a3) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1406618e0(a2, a3);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_142957fa0(struct s_142957fa0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    if (a1->f0x8_32 == 0) {
        return;
    }
    if ((uint8_t)sub_142958010(a1, (a2 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    if ((uint8_t)sub_142958010(a1, 0) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        v1 = a1->f0x8_32;
        if (__builtin_expect(!!(v2 <= v1 + 5000 && (v2 <= v1 + 1000 || *(uint8_t *)&g_1480129dc != 1)), 1)) {
            return;
        }
    }
    sub_142958070(a1, 0); return;
}

int32_t sub_142958010(struct s_142958010_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = a2;
        sub_144ec8b40();
        v2 = (void *)sub_1401268f0();
        v3 = (uint32_t)sub_141390620(v2, a1->f0x180_8 != 0 ? (uint32_t)1 : 12, a1->f0x4_32);
        if (v3 < 3) {
            return v1;
        }
        if (__builtin_expect(!!(v3 - 3 <= 2), 0)) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_142958070(struct s_142958070_0 *a1, uint8_t a2)
{
    void *v1;

    if (a1->f0x4_32 == 0) {
        return;
    }
    if (a1->f0x8_32 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_1401268f0();
        sub_14225d290(v1, a1->f0x180_8 != 0 ? (uint32_t)1 : 11, a1->f0x4_32);
        a1->f0x4_32 = 0;
        if (a2 != 0) {
            if (*(uint32_u *)&g_14abbef40 < a1->f0x8_32 + 600) {
                a1->f0x8_32 = 0;
            }
        }
    }
    return;
}

float sub_1429580e0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9;
    float v6, v10, v11, v12;
    uint32_t v7;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    if (!(v6 > 0.0f)) {
        v7 = 0;
    } else {
        v8 = v_fsub32x4(*(uint128_t *)a1, v1);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
        v7 = as_u32(v12 / v6);
    }
    return as_f32(v7);
}

int32_t sub_142958180(struct s_142958180_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9;
    float v6, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1, v2)) & 7) != 0) {
            return 50;
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3, v2)) & 7) != 0) {
            return 50;
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, v4)) & 7) != 0) {
            return 50;
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, v5)) & 7) != 0) {
            return 50;
        }
    }
    v6 = a1->f0x88_f32;
    if (v6 >= 0.0f) {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_38 = v7;
        if (as_f32((uint32_t)sub_1429580e0(&local_38, &local_48)) > v6) {
            return 60;
        }
    }
    v8 = a1->f0x8c_f32;
    if (v8 >= 0.0f) {
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        local_58 = v9;
        if (as_f32((uint32_t)sub_1429580e0(&local_58, &local_68)) > v8) {
            return 60;
        }
    }
    return 0;
}

void sub_1429582f0(struct s_1429582f0_0 *a1, struct s_14062de50_0 *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_1429582f0_33 *v1;
    struct s_1429582f0_32 *v2;
    uint32_t v3, v7, v13;
    struct s_1429559f0_0 *v4;
    uint64_t v5, v9, v10, v11, v15;
    uint128_t v6;
    void *v8, *v12, *v14;

    v1 = (struct s_1429582f0_33 *)a5;
    v2 = (struct s_1429582f0_32 *)a6;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a3;
    a1->f0x40_32 = as_u32(a4);
    a1->f0x6c_32 = 0;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((struct s_14011cb40_33 *)(((char *)((void *)a1)) + 8));
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            sub_1429559f0(v4, a2);
            v4 = ((struct s_14011cb40_33 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v6);
    a1->f0x20_32 = v6;
    if (v1 != NULL) {
        if ((void *)&a1->f0x48_32 != v1) {
            a1->f0x4c_32 = 0;
            v7 = v1->f0x4_32;
            if (v7 != 0) {
                v9 = (uint64_t)v7 << 4;
                v8 = (void *)v1->f0x8_64;
                if (a1->f0x48_32 < v7) {
                    v10 = a1->f0x50_64;
                    if (__builtin_expect(!!(v10 != 0), 0)) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x50_64 = 0;
                    a1->f0x48_32 = 0;
                    v11 = sub_144d9c140(16, v9);
                    a1->f0x50_64 = v11;
                    if (v11 == 0) {
                        __trap("bp");
                    }
                    a1->f0x48_32 = v7;
                }
                memcpy(((void *)(a1->f0x50_64)), v8, v9);
                a1->f0x4c_32 = v7;
            }
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v12 = ((char *)((void *)a1)) + 88;
        if (v12 != v2) {
            a1->f0x5c_32 = 0;
            v13 = v2->f0x4_32;
            if (v13 != 0) {
                v15 = (uint64_t)v13 << 2;
                v14 = (void *)v2->f0x8_64;
                sub_1457d8360(((struct s_140058f30_0 *)(v12)), v13);
                memcpy(((void *)(a1->f0x60_64)), v14, v15);
                a1->f0x5c_32 = v13;
            }
        }
    }
    sub_142958450(a1); return;
}

void sub_142958450(struct s_142958450_0 *a1)
{
    a1->f0x68_32 = *(uint32_u *)&g_14abbef40 + 0x2904;
    return;
}

void sub_142958460(struct s_142958460_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    uint128_t v2, v7, v13, v15;
    uint64_t v3, v4, v9;
    v256_t v5, v6, v8, v11, v12, v14;
    void *v10;

    a1->f0x68_64 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x5c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(a4, a4);
    v3 = (uint64_t)v1 * 24 - 24;
    v4 = (v3 / 24 + 4) & 0xfffffffffffffffc;
    v5 = zext256_64(mulhi_u64(v3, 0xaaaaaaaaaaaaaaab));
    v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 4);
    v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
    v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = ((char *)((void *)a1)) + 96;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v7) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 72) = 0xffffffffffffffff;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 48) = 0xffffffffffffffff;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v10)) - 24) = 0xffffffffffffffff;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0xffffffffffffffff;
        }
        v9 = v9 + 4;
        v10 = ((char *)(v10)) + 96;
    } while (v4 != v9);
    return;
}

void sub_1429585c0(struct s_1429585c0_0 *a1, struct s_142955a30_1 *a2)
{
    float v1;
    uint32_t v2, v7, v10;
    void *v3, *v8;
    uint64_t v4, v5, v6, v9, v12, v13, v14;
    struct s_142955a30_0 *v11;
    uint8_t local_d8[81];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x40_f32 * 0.017453292f;
    local_48 = 0;
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_141ab46f0(((struct s_141ab46f0_0 *)(local_d8)), &local_58, &local_48, v1, 1, 1, 0xbf800000);
    *(uint16_u *)&local_d8[53] = 257;
    *(ptr_u *)&local_d8[56] = (void *)&g_147bb7e00;
    *(uint8_t *)&local_d8[55] = 0;
    *(uint16_u *)&local_d8[71] = 257;
    *(uint8_t *)&local_d8[73] = 1;
    *(uint32_u *)&local_d8[75] = 0x1010101;
    *(uint16_u *)&local_d8[79] = 257;
    *(uint32_u *)&local_d8[40] = a1->f0x20_32;
    if ((uint64_t)a1 + 72 != (uint64_t)local_80) {
        *(uint32_u *)&local_80[4] = 0;
        v2 = a1->f0x4c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x50_64;
            v4 = (uint64_t)v2 << 4;
            if (*(uint32_u *)local_80 < v2) {
                v5 = *(uint64_u *)&local_80[8];
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                *(uint64_u *)&local_80[8] = 0;
                *(uint32_u *)local_80 = 0;
                v6 = sub_144d9c140(16, v4);
                *(uint64_u *)&local_80[8] = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)local_80 = v2;
            }
            memcpy(((void *)(*(uint64_u *)&local_80[8])), v3, v4);
            *(uint32_u *)&local_80[4] = v2;
        }
    }
    if (__builtin_expect(!!((uint64_t)a1 + 88 != (uint64_t)local_70), 0)) {
        *(uint32_u *)&local_70[4] = 0;
        v7 = a1->f0x5c_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v8 = (void *)a1->f0x60_64;
            sub_1457d8360(((struct s_140058f30_0 *)(local_70)), v7);
            memcpy(((void *)(*(uint64_u *)&local_70[8])), v8, v9);
            *(uint32_u *)&local_70[4] = v7;
        }
    }
    sub_141c0f870(((struct s_141c0f8d0_0 *)(local_d8)));
    v10 = a1->f0x4_32;
    if (v10 != 0) {
        v11 = ((struct s_1400f9670_0 *)(((char *)((void *)a1)) + 8));
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        do {
            sub_142955a30(v11, a2);
            v11 = ((struct s_1400f9670_0 *)(((char *)((void *)v11)) + 24));
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    sub_142958460(a1, __noarg, __noarg, __noarg);
    *(uint32_u *)&local_70[4] = 0;
    v13 = *(uint64_u *)&local_70[8];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_80[4] = 0;
    v14 = *(uint64_u *)&local_80[8];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}

void sub_142958810(struct s_142958810_0 *a1)
{
    a1->f0x6c_32 = 0x41280000;
    return;
}

void class_146302d50::vf0(struct s_141a1d0a0_35 *a2)
{
    struct s_1429588e0_0 *v1;
    uint32_t v2, v6, v8, v12;
    struct s_142958820_32 *v3;
    struct s_142958820_33 *v4;
    struct s_142958820_34 *v5;
    void *v7, *v11;
    uint64_t v9, v10;
    uint32_t local_14;

    if (a2 == NULL || a2->f0x10_32 != 518) {
        return;
    }
    v1 = (struct s_1429588e0_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0xa0_32;
    if ((uint32_t)sub_142f69460(v2) != 2) {
        return;
    }
    v3 = (struct s_142958820_32 *)sub_142f04fe0(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x8_64 == 0) {
        return;
    }
    v4 = (struct s_142958820_33 *)v3->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142958820_34 *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x0_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = v6 - 1;
    v9 = v8 & 0x4f0c1218;
    for (;;) {
        v10 = v9 << 3;
        v11 = ((char *)(v7)) + v10;
        v12 = *(uint32_u *)v11;
        if (v12 == 0) break;
        if (v12 == 0x4f0c1218) {
            local_14 = *(uint32_u *)(((char *)(v11)) + 4);
            sub_1429588e0(v1, &local_14);
            break;
        }
        v9 = (uint32_t)((v10 + 8) >> 3) & v8;
    }
    return;
}

void sub_1429588e0(struct s_1429588e0_0 *a1, void *a2)
{
    struct s_1429588e0_32 *v1;
    uint8_t v2;
    uint8_t local_24[12];

    sub_142956b20(((struct s_1401807d0_0 *)(local_24)), 0x66593d26, *(uint32_u *)a2, 0);
    if ((uint8_t)sub_14332faa0(local_24)   == 0) {
        sub_1433326a0(*(uint32_u *)a2, 0);
        v1 = (struct s_1429588e0_32 *)sub_140f89510(((struct s_1400bf480_34 *)(a1->f0x8_64)));
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (v1->f0x79_8 & 8) >> 3;
        }
        sub_1426392e0(v2, *(uint32_u *)a2);
    }
    return;
}

void sub_142958950(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 8;
    sub_141089de0(((struct s_141089da0_0 *)(v1)));
    sub_141089da0(((struct s_141089da0_0 *)(v1))); return;
}

struct class_146302d50 *class_146302d50::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146302d50_vtbl *)((void *)&g_146302d50));
    sub_141089da0(((struct s_141089da0_0 *)(((char *)((void *)this)) + 8)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void sub_1429589e0(uint32_t a1)
{
    void *v1, *v7, *v11, *v12, *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41, *v42, *v43;
    struct s_1429589e0_32 *v2;
    uint64_t v3, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v25, v26, v44, v45;
    struct s_1429589e0_33 *v4;
    uint32_t v5, v8, v20, v24;
    struct s_142955990_0 *v21;
    struct s_1450cb0e0_0 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint8_t local_70[64];

    if (__builtin_expect(!!(a1 == 8), 1)) {
        v1 = *(ptr_u *)&g_1498f84c0;
        if (v1 != NULL) {
            sub_142958950(((char *)(v1)) + 3920);
            sub_140f895a0(((struct s_140f895a0_0 *)(local_70)), 0, sub_14049e1a0());
            ((void (*)(FD_ANYARGS))sub_142958f00)(sub_14049e1a0(), 0);
            sub_145c04870(((struct s_145c04870_0 *)(sub_14049e1a0())), 1);
            sub_142958f90(((struct s_140f88b10_0 *)(sub_14049e1a0())), ((struct s_142958f90_1 *)(local_70)), 0, 0);
        }
    } else {
        if (a1 != 1) {
            return;
        }
        v2 = ((struct s_1429589e0_32 *)(*(ptr_u *)&g_1498f84c0));
        if (v2 == NULL) {
            *(uint64_u *)&g_1498f84c0 = 0;
            return;
        }
        v2->f0xf50_64 = (uint64_t)&g_146302d50;
        sub_141089da0(((struct s_141089da0_0 *)(((char *)((void *)v2)) + 3928)));
        if (v2->f0xf62_16 != 0) {
            v3 = v2->f0xf58_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = (struct s_1429589e0_33 *)v2->f0xf48_64;
        v5 = v2->f0xf44_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
            do {
                v7 = (void *)v4->f0x68_64;
                v8 = v4->f0x64_32;
                if (v8 != 0) {
                    v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                    v10 = 0;
                    do {
                        v11 = ((char *)(v7)) + v10;
                        *(uint32_u *)(((char *)(v11)) + 12) = 0;
                        v12 = ((char *)(v11)) + 16;
                        v13 = *(uint64_u *)v12;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)(((char *)(v11)) + 8) = 0;
                        *(uint64_u *)v12 = 0;
                        v10 = v10 + 24;
                    } while (v9 != v10);
                    v7 = (void *)v4->f0x68_64;
                }
                v4->f0x64_32 = 0;
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
                v4->f0x60_32 = 0;
                v4->f0x68_64 = 0;
                v4 = ((struct s_14132e2c0_0 *)(((char *)((void *)v4)) + 400));
            } while ((uint64_t)v4 != v6);
            v4 = (struct s_1429589e0_33 *)v2->f0xf48_64;
        }
        v2->f0xf44_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        v2->f0xf40_32 = 0;
        v2->f0xf48_64 = 0;
        v2->f0xd38_64 = 32;
        sub_145c050c0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 3288)));
        v14 = v2->f0xce0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v2->f0xcd8_32 = 0;
        v2->f0xce0_64 = 0;
        sub_144fefc30(((char *)((void *)v2)) + 3268);
        if (v2->f0xcaa_16 != 0) {
            v15 = v2->f0xca0_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
        v2->f0xc8c_32 = 0;
        v16 = v2->f0xc90_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v2->f0xc88_32 = 0;
        v2->f0xc90_64 = 0;
        v2->f0xc7c_32 = 0;
        v17 = v2->f0xc80_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v2->f0xc78_32 = 0;
        v2->f0xc80_64 = 0;
        v2->f0xc30_64 = 1;
        v2->f0x734_32 = 0;
        v18 = v2->f0x738_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v2->f0x730_32 = 0;
        v2->f0x738_64 = 0;
        v2->f0x6bc_32 = 0;
        v19 = v2->f0x6c0_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v2->f0x6b8_32 = 0;
        v2->f0x6c0_64 = 0;
        v20 = v2->f0x654_32;
        if (v20 != 0) {
            v21 = ((struct s_1401a1ca0_37 *)(((char *)((void *)v2)) + 1624));
            v22 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
            do {
                sub_142955990(v21);
                v21 = ((struct s_1401a1ca0_37 *)(((char *)((void *)v21)) + 12));
                v22 = v22 - 12;
            } while (v22 != 0);
        }
        v2->f0x650_64 = 8;
        v23 = (void *)v2->f0x648_64;
        v24 = v2->f0x640_32;
        if (v24 != 0) {
            v25 = (uint64_t)v24 * 272;
            v26 = 0;
            do {
                v27 = ((char *)(v23)) + v26;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v27)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v27)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v27)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v27)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v27)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v27)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v27)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v27)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v27)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v27)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v27)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v27)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v27)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v27)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v27)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v26 = v26 + 272;
            } while (v25 != v26);
            v23 = (void *)v2->f0x648_64;
        }
        v2->f0x644_32 = 0;
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        v43 = ((char *)((void *)v2)) + 1392;
        v2->f0x640_32 = 0;
        v2->f0x648_64 = 0;
        sub_142959200(((struct s_1403b3ee0_32 *)(v43)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)v2)) + 1536)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)v2)) + 1488)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)v2)) + 1440)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(v43)));
        sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)v2)) + 1336)));
        sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)v2)) + 1096)));
        v44 = v2->f0x450_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v2->f0x450_64 = 0;
        sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)v2)) + 1080)));
        v45 = v2->f0x440_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        v2->f0x440_64 = 0;
        v46 = (struct s_1450cb0e0_0 *)v2->f0x20_64;
        if (v46 != NULL) {
            sub_1450cb0e0(v46, ((char *)((void *)v2)) + 32);
        }
        v2->f0x20_64 = 0;
        v47 = (struct s_1450cb0e0_0 *)v2->f0x10_64;
        if (v47 != NULL) {
            sub_1450cb0e0(v47, ((char *)((void *)v2)) + 16);
        }
        v2->f0x10_64 = 0;
        v48 = (struct s_1450cb0e0_0 *)v2->f0x8_64;
        if (v48 != NULL) {
            sub_1450cb0e0(v48, ((char *)((void *)v2)) + 8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
        *(uint64_u *)&g_1498f84c0 = 0;
    }
    return;
}

void sub_142958f00(struct s_142958f00_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6;
    struct s_142958f00_32 *v5;
    uint8_t local_50[32];

    if ((uint8_t)sub_140bee4e0() == 0 && a1->f0x6cc_32 == 0) {
        return;
    }
    sub_140f895a0(((struct s_140f895a0_0 *)(local_50)), ((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)), a1);
    v1 = a1->f0x6d8_32;
    v2 = a1->f0x6d4_32;
    v3 = a1->f0x6cc_32;
    v4 = *(uint64_u *)&local_50[24];
    v5 = (struct s_142958f00_32 *)a1->f0x8_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x14_32;
    }
    sub_142632c60(a1->f0x0_32, 0, 0xceb2a34, v6, v4, v3, v2, v1);
    return;
}

void sub_142958f90(struct s_142958f90_0 *a1, struct s_142958f90_1 *a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v5, v7, v11, v12, v14, v15, v17, v18, v19;
    struct s_142958f90_32 *v2;
    uint64_t v3, v8, v9, v10, v20, v21, v23;
    struct class_1462b03e0 *v4;
    struct s_142958f90_33 *v6, *v22;
    struct s_142958f90_34 *v13;
    struct s_142958f90_35 *v16;
    uint8_t local_155;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[264];

    if (a3 != 0) {
        v1 = a1->f0x6cc_32;
        if (v1 != 0) {
            v2 = (struct s_142958f90_32 *)a2->f0x30_64;
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v3 = v2->f0x8_32;
            }
            v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            if (v4 == NULL) {
                v5 = v1;
            } else {
                v6 = (struct s_142958f90_33 *)a1->f0x8_64;
                local_154 = v3;
                local_155 = a4;
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v6->f0x14_32;
                }
                v8 = a2->f0x0_64;
                v9 = a2->f0x18_64;
                v10 = a1->f0x6d4_64;
                local_150 = (uint64_t)a2;
                ((struct class_146209880 *)((struct class_146209880 *)local_148))->ctor();
                v11 = local_154;
                *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[192] = 4;
                *(uint32_u *)&local_148[196] = v11;
                *(uint32_u *)&local_148[200] = v7;
                *(uint64_u *)&local_148[204] = 0;
                *(uint32_u *)&local_148[212] = 0;
                *(uint32_u *)&local_148[216] = v1;
                *(uint64_u *)&local_148[220] = v10;
                *(uint128_u *)&local_148[228] = 0;
                *(uint32_u *)&local_148[16] = 288;
                *(ptr_u *)local_148 = (void *)&g_146302450;
                *(uint32_u *)&local_148[256] = 0x1ffff;
                if (v8 == 0) {
                    v12 = 0x1ffff;
                } else {
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v14 = (uint32_t)((v8 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                    v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                }
                *(uint32_u *)&local_148[256] = v12;
                *(uint32_u *)&local_148[260] = 0x1ffff;
                if (v9 == 0) {
                    v15 = 0x1ffff;
                } else {
                    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v17 = (uint32_t)((v9 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                    v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                }
                *(uint32_u *)&local_148[260] = v15;
                v4->vt->vf1(v4, local_148, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
                a4 = (__clobbered_r9 & 0xffffffffffffff00) | local_155;
                a2 = (struct s_142958f90_1 *)local_150;
                v5 = a1->f0x6cc_32;
                v3 = local_154;
            }
            v18 = a1->f0x6d8_32;
            v19 = a1->f0x6d4_32;
            v20 = (uint8_t)a4 != 0 ? (uint32_t)0x7638b9d5 : 0xd7491b08;
            v21 = a2->f0x18_64;
            v22 = (struct s_142958f90_33 *)a1->f0x8_64;
            if (v22 == NULL) {
                v23 = 0;
            } else {
                v23 = v22->f0x14_32;
            }
            sub_142632c60(v3, 0, v20, v23, v21, v5, v19, v18);
        }
    }
    a1->f0x6cc_32 = 0;
    a1->f0x6d0_8 = 0;
    *(v256_u *)&a1->f0x6d4_32 = v256(0, 0, 0, 0);
    a1->f0x6f3_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1784) = 0;
    a1->f0x707_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1804) = 0;
    a1->f0x71c_32 = 0;
    return;
}

void sub_142959200(struct s_142959200_0 *a1)
{
    sub_142959220(a1);
    a1->f0xc4_8 = 0;
    return;
}

void sub_142959220(struct s_14546e580_0 *a1)
{
    sub_14546e580(a1);
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 48)));
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 96)));
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 144))); return;
}

int8_t sub_142959260(void)
{
    sub_145c047d0(2);
    return 1;
}

int8_t sub_142959280(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == 0) {
        v1 = a1 == 0;
    } else {
        v2 = class_1465adee0__vf17();
        v1 = (uint32_t)v2 >= a2;
    }
    return v1;
}

int32_t sub_1429592a0(struct s_1429592a0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    v2 = sub_142959280(a1->f0x0_32, v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        a1->f0xc_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, (uint128_t)a1->f0xc_32);
        v2 = class_1465adee0__vf17();
        if (v1 - 1 < (uint32_t)v2) {
            a1->f0x0_32 = 0;
            v2 = 0;
        }
        a1->f0x4_32 = v2;
    }
    return v2;
}

void sub_142959300(struct s_142959300_0 *a1)
{
    struct s_142959300_32 *v1;

    v1 = (struct s_142959300_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        a1->f0x76c_32 = v1->f0x14_32;
        a1->f0x768_32 = *(uint32_u *)&g_14abbef40 + 5000;
    }
    return;
}

int32_t sub_142959330(struct s_142959330_0 *a1, uint32_t a2, struct s_142959330_2 *a3, struct s_142959330_3 *a4)
{
    uint64_t v1, v5, v7, v8, v9, v10, v26, v29, v31, v32;
    struct s_142959330_32 *v2;
    bool v3, v13, v15, v19;
    uint8_t v4, v11, v12;
    struct s_141281e00_0 *v6, *v30;
    void *v14, *v16, *v24, *v25, *v27, *v28;
    uint128_t v17, v18, v36, v37, v38;
    uint32_t v20, v21, v22, v23;
    struct s_142959330_33 *v33, *v35;
    struct s_142959330_34 *v34;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_142951620(a1) == 0), 0)) {
        return 8;
    }
    v1 = sub_1429511b0(a1);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_142959330_32 *)a1->f0x30_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x8_32 == 2;
    }
    if (a2 > 499 || v4 != 0) {
        v5 = a1->f0x18_64;
        if (v5 != 0 && ((uint32_t)a3->f0x0_16 & 0x801) == 0) {
            if (v3 || v2->f0x8_32 != 2) {
                v6 = (struct s_141281e00_0 *)a1->f0x38_64;
                ((void (*)(FD_ANYARGS))sub_141281e00)(v6, v5, 0.0, 3, 1,   &v7);
                ((void (*)(FD_ANYARGS))sub_141281e00)(v6, v5, 0.0, 3, 2,   &v8);
                ((void (*)(FD_ANYARGS))sub_141281e00)(v6, v5, 0.0, 4, 1,   &v9);
                ((void (*)(FD_ANYARGS))sub_141281e00)(v6, v5, 0.0, 4, 2,   &v10);
                v11 = ((v8 | v7) != 0) | a4->f0x90_8;
                a4->f0x90_8 = v11;
                v12 = ((v10 | v9) != 0) | a4->f0x91_8;
                a4->f0x91_8 = v12;
                if (v12 != 0 || v11 != 0) {
                    v13 = v11 == 0;
                    if (!v13) {
                        v14 = ((char *)((void *)a4)) + 32;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v14)) & 7) == 0) {
                            *(uint128_t *)v14 = *(uint128_t *)a4;
                        }
                    }
                    v15 = v12 == 0;
                    if (!v15) {
                        v16 = ((char *)((void *)a4)) + 48;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v16)) & 7) == 0) {
                            *(uint128_t *)v16 = *(uint128_t *)a4;
                        }
                    }
                    v17 = *(uint128_t *)(((char *)((void *)a4)) + 16);
                    local_98 = *(uint128_t *)(((char *)((void *)a4)) + 32);
                    local_88 = v17;
                    v18 = sub_1429580e0(&local_88, &local_98);
                    local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                    local_a8 = v17;
                    v19 = as_f32((uint32_t)sub_1429580e0(&local_a8, &local_b8)) > 0.7f;
                    if (((as_f32((uint32_t)v18) > 0.7f) & v11) != 0 || (v19 & v12) != 0) {
                        return 59;
                    }
                    if (!v13) {
                        a4->f0x88_32 = 0x3f333333;
                    }
                    if (!v15) {
                        a4->f0x8c_32 = 0x3f333333;
                    }
                    if (!v13) {
                        v20 = (v7 != 0 ? (uint32_t)400 : 1000) + *(uint32_u *)&g_14abbef40;
                        v21 = a4->f0x84_32;
                        a4->f0x84_32 = v21 < v20 ? v21 : v20;
                    }
                    if (!v15) {
                        v22 = (v9 != 0 ? (uint32_t)400 : 1000) + *(uint32_u *)&g_14abbef40;
                        v23 = a4->f0x84_32;
                        a4->f0x84_32 = v23 < v22 ? v23 : v22;
                    }
                    if (!v13) {
                        v24 = ((char *)((void *)a4)) + 64;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v24)) & 7) == 0) {
                            v25 = ((char *)((void *)a4)) + 80;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v25)) & 7) == 0) {
                                v26 = a1->f0x38_64 + 1312;
                                *(uint128_t *)v24 = v_fadd32x4(u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), *(uint128_u *)v26);
                                *(uint128_t *)v25 = v_fadd32x4(u128(0x42b4000042b40000, 0x42b4000042b40000), *(uint128_u *)v26);
                                *(uint128_t *)v24 = v_fadd32x4(u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), *(uint128_u *)v26);
                                *(uint128_t *)v25 = v_fadd32x4(u128(0x42b4000042b40000, 0x42b4000042b40000), *(uint128_u *)v26);
                            }
                        }
                    }
                    if (!v15) {
                        v27 = ((char *)((void *)a4)) + 96;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v27)) & 7) == 0) {
                            v28 = ((char *)((void *)a4)) + 112;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v28)) & 7) == 0) {
                                v29 = a1->f0x38_64 + 1312;
                                *(uint128_t *)v27 = v_fadd32x4(u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), *(uint128_u *)v29);
                                *(uint128_t *)v28 = v_fadd32x4(u128(0x42b4000042b40000, 0x42b4000042b40000), *(uint128_u *)v29);
                                *(uint128_t *)v27 = v_fadd32x4(u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), *(uint128_u *)v29);
                                *(uint128_t *)v28 = v_fadd32x4(u128(0x42b4000042b40000, 0x42b4000042b40000), *(uint128_u *)v29);
                            }
                        }
                    }
                }
            } else {
                v30 = (struct s_141281e00_0 *)a1->f0x38_64;
                ((void (*)(FD_ANYARGS))sub_141281e00)(v30, v5, 5.0f, 1, 0,   &v31);
                if (v31 != 0) {
                    return 7;
                }
                ((void (*)(FD_ANYARGS))sub_141281e00)(v30, v5, 0.0, 4, 0,   &v32);
                if (v32 != 0) {
                    return 7;
                }
            }
        }
    }
    v33 = (struct s_142959330_33 *)a1->f0x18_64;
    if (v33 == NULL) {
        return 0;
    }
    if ((a3->f0x0_8 & 0x40) == 0 && (uint8_t)(v33->f0xfa_8 - 9) <= 2) {
        if (__builtin_expect(!!((uint8_t)sub_14134db80(((struct s_140001440_32 *)(a1->f0x0_64)), v33) == 0), 1)) {
            v34 = (struct s_142959330_34 *)sub_144dd1230(*(uint32_u *)(a1->f0x18_64 + 156));
            if (v34 != NULL) {
                if ((v34->f0x10_8 & 1) != 0) {
                    return 4;
                }
            }
        }
    }
    if ((a3->f0x1_8 & 8) == 0) {
        v35 = (struct s_142959330_33 *)a1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 144))(v35, 1)   == 0) {
            sub_14134db10(((void *)(a1->f0x0_64)), ((void *)(a1->f0x18_64)), &local_78);
            v36 = local_78;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                return 38;
            }
        }
    }
    return 0;
}

int32_t sub_1429597e0(struct s_1429597e0_0 *a1, struct s_1429597e0_1 *a2)
{
    struct s_1429597e0_32 *v1;
    struct s_1429597e0_33 *v2;
    uint8_t v3;
    uint32_t v4, v8, v9, v10, v12, v13, v14, v20, v25, v29, v30;
    struct s_1429597e0_34 *v5;
    uint64_t v6, v15, v16, v17, v18, v22, v23;
    struct s_1429597e0_35 *v7;
    void *v11, *v21, *v28;
    struct s_1429597e0_37 *v19;
    struct s_1429597e0_38 *v24;
    bool v26;
    struct s_1429597e0_36 *v27;
    int64_t v31;
    uint8_t local_38[16];

    v1 = (struct s_1429597e0_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1429597e0_33 *)a2->f0x30_64;
        if (v2 != NULL) {
            v3 = v2->f0x78_32;
            if (v2->f0x8_32 != 1) {
                if ((v3 & 2) != 0) goto L_14295986a;
                v4 = v1->f0x9c_32;
                v5 = (struct s_1429597e0_34 *)sub_144dd7540(v4);
                if (v5 == NULL || (v5->f0x10_8 & 0x20) == 0) {
                    return 1;
                }
                v6 = v4;
            } else {
                if ((v3 & 0x40) != 0) goto L_14295986a;
                v6 = v1->f0x9c_32;
            }
            v7 = (struct s_1429597e0_35 *)sub_1450f21c0(v6);
            if (v7 != NULL) {
                if ((uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64))) != 0) {
                    return 1;
                }
            }
        }
    }
L_14295986a:
    v8 = a1->f0x0_32;
    if (v8 != 0) {
        if (v8 != 2) {
            v9 = (uint8_t)sub_14134db80(((struct s_140001440_32 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)));
            return v9;
        }
        v10 = a1->f0x640_32;
        v12 = v10 << 4;
        v11 = (void *)a1->f0x648_64;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
                v14 = v13 + 1;
                if (v12 == v14) {
                    v13 = v12;
                    break;
                }
                v13 = v14;
            }
        }
        v15 = (uint64_t)(v10 & 0xfffffff) * 272;
        v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
        if (v16 == v15) {
            return 2;
        }
        v17 = v15 + 16;
        v18 = v16 + 16;
        do {
            v19 = ((struct s_141522400_0 *)(*(ptr_u *)(((char *)(v11)) + v18 + 8)));
            if (v19 != NULL && v19->f0x20_8 == 1) {
                v20 = v19->f0x4_32;
                if (v20 != 0) {
                    v21 = (void *)v19->f0x8_64;
                    v22 = (uint64_t)v20 << 3;
                    v23 = 0;
                    do {
                        v24 = ((struct s_1429597e0_38 *)(*(ptr_u *)(((char *)(v21)) + v23)));
                        if (v24 != NULL && *(uint32_u *)(v24->f0x10_64 + 52) == 2 && v24->f0x18_32 - 3 > 1) {
                            return 0;
                        }
                        v23 = v23 + 8;
                    } while (v22 != v23);
                }
            }
            if (v13 == v12) {
                v25 = v12;
                goto continue_b43;
            }
            v25 = v13 + 1;
            for (;;) {
                v26 = v25 == v12;
                if (v25 >= v12) {
                    if (v26) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto continue_b43;
                v25 = v25 + 1;
            }
            v25 = v12;
        continue_b43:
            v18 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4) + 16;
            v13 = v25;
        } while (v18 != v17);
        return 2;
    }
    v27 = (struct s_1429597e0_36 *)a2->f0x20_64;
    if (v27 == NULL) {
        v9 = (uint8_t)sub_14134db80(((struct s_140001440_32 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)));
        return v9;
    }
    sub_14134dc90(v1, ((void *)(a2->f0x18_64)), local_38);
    v28 = (void *)v27->f0x18_64;
    if (v28 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 8))(v28, local_38)   != 0) {
            v29 = *(uint32_u *)&g_14abbef40;
            v30 = a1->f0x4a0_32;
            v31 = v29 - v30;
            if (v29 <= v30) {
                return 0;
            }
            if (0.6f > (float)v31 * 0.001f) {
                return 0;
            }
        }
    }
    v9 = (uint8_t)sub_14134db80(((struct s_140001440_32 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)));
    return v9;
}

void *sub_142959a50(struct s_142959ad0_0 *a1, struct s_142959a50_1 *a2, void *a3)
{
    struct s_142959a50_32 *v1;
    struct s_142959ad0_3 *v2;
    uint8_t local_38[24];

    sub_14134dc90(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), local_38);
    v1 = (struct s_142959a50_32 *)sub_142951a50(((struct s_140057af0_32 *)(a2->f0x30_64)), local_38);
    if (v1 != NULL) {
        v2 = (struct s_142959ad0_3 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 168);
        if (v2 != NULL) {
            sub_142959ad0(a1, a2, v1, v2, ((uint64_t)(a3)));
            return (void *)v1;
        }
    }
    return NULL;
}

int32_t sub_142959ad0(struct s_142959ad0_0 *a1, void *a2, void *a3, struct s_142959ad0_3 *a4, uint64_t a5)
{
    struct s_142959ad0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v19, v20, v21, v22, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v39, v55, v56, v57, v58, v59, v64, v73, v74, v76, v78,
        v81, v85, v86, v89, v90, v92, v93, v94, v96, v97, v99, v102, v103, v106, v107, v108, v109, v110,
        v111, v163, v164, v166, v167, v168, v171, v172, v177, v178, v183, v186, v192, v193, v201, v206,
        v207, v212, v217, v221, v222, v223, v224, v225, v226, v227, v228, v229;
    void *v4, *v14, *v17, *v50, *v51, *v53, *v54, *v60, *v62, *v66, *v67, *v69, *v71, *v72, *v75, *v77,
        *v79, *v83, *v87, *v88, *v104, *v135, *v155, *v161, *v165, *v175, *v184, *v199;
    uint8_t v12, v176;
    uint128_t v15, v63, v118, v119, v121, v122, v123, v124, v126, v127, v131, v132, v133, v134, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154;
    struct s_142959ad0_34 *v23;
    uint64_t v24, v25, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v61, v65, v68, v84,
        v91, v95, v105, v112, v113, v114, v120, v129, v156, v157, v162, v169, v170, v173, v174, v181,
        v182, v185, v200, v218, v219, v220;
    bool v70, v98;
    struct s_142959ad0_35 *v80;
    struct s_142959ad0_36 *v82;
    int64_t v100;
    float v101, v159, v160, v179, v187, v188, v189, v190, v191, v194, v195, v196, v197, v198, v202, v203,
        v204, v205, v208, v209, v210, v211, v213, v214, v215, v216;
    struct s_142959ad0_40 *v115;
    struct s_144f412b0_0 *v116;
    struct s_144f412b0_0 *v117;
    struct s_1409c98b0_0 *v125;
    int32_t v128;
    struct class_1462e6510 *v130;
    struct s_142959ad0_39 *v158;
    struct s_142959ad0_37 *v180;
    uint8_t local_2368[208];
    uint8_t local_2298[48];
    uint128_t local_2268;
    uint128_t local_2258;
    uint128_t local_2248;
    uint128_t local_2238;
    uint128_t local_2228;
    uint8_t local_2218[32];
    uint8_t local_21f8[258];
    uint8_t local_20e8[258];

    __chkstk();
    v1 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_14aae3b70));
    *(uint32_u *)&local_2368[48] = 1;
    *(uint32_u *)&local_2368[128] = 0;
    *(uint8_t *)&local_2368[52] = 0;
    *(ptr_u *)&local_2368[96] = a2;
    *(ptr_u *)&local_2368[56] = a3;
    *(uint128_t *)&local_2368[112] = 0;
    *(uint64_u *)&local_2368[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_2368[168] = 0x3f8000003f800000;
    *(uint32_u *)&local_2368[176] = 0x3f800000;
    sub_140019da0(v1->f0x40_32, local_20e8);
    if (*(uint32_u *)local_20e8 != 0x5b5eeffe) {
        *(uint32_u *)&local_2368[128] = 43;
    }
    v2 = a4->f0x1c_32;
    *(ptr_u *)&local_2368[64] = a4;
    for (;;) {
        v3 = a1->f0xcd8_32;
        v4 = (void *)a1->f0xce0_64;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = *(uint32_u *)(*(uint64_u *)&local_2368[56] + 20);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = (v11 >> 7) & v7;
            for (;;) {
                v14 = ((char *)(v4)) + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != v8) goto continue_142959c74;
                        v20 = v3 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                            v23 = (struct s_142959ad0_34 *)a5;
                            v24 = v22 >> 4;
                            v25 = v22 & 0xf;
                            goto break_b34;
                        }
                        v23 = (struct s_142959ad0_34 *)a5;
                        v26 = v21;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) goto continue_142959e96;
                            v27 = v26;
                            v24 = v27 >> 4;
                            v25 = v27 & 0xf;
                            goto break_b34;
                        continue_142959e96:
                            v28 = v26 + 1;
                            v26 = v28;
                        } while (v20 != v26);
                        v29 = v20;
                        v24 = v29 >> 4;
                        v25 = v29 & 0xf;
                        goto break_b34;
                    continue_142959c74:
                        v30 = (v18 - 1) & v18;
                        v18 = v30;
                    } while (v18 != 0);
                }
                v31 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v31 != 0) break;
                v13 = (v13 + 1) & v7;
            }
            v32 = a1->f0xcdc_32;
            if (v32 != v3 * 1392 / 100) {
                v33 = ctz32(v31);
                *(uint8_t *)(((char *)(v14)) + v33) = v12;
                a1->f0xcdc_32 = a1->f0xcdc_32 + 1;
                v34 = (v13 << 4) | v33;
                v4 = (void *)a1->f0xce0_64;
                v35 = a1->f0xcd8_32 << 4;
                if (v34 != v35) {
                    v23 = (struct s_142959ad0_34 *)a5;
                    v36 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                } else {
                    v36 = v34;
                    v23 = (struct s_142959ad0_34 *)a5;
                }
                v25 = v36 & 0xf;
                v24 = v36 >> 4;
                v38 = v24 * 400 + (uint64_t)v4 + v25 * 24;
                *(uint32_u *)(v38 + 16) = *(uint32_u *)(*(uint64_u *)&local_2368[56] + 20);
                *(uint128_u *)(v38 + 24) = 0;
                break;
            }
            v5 = v32;
            v6 = v3;
        }
        v39 = v5 << 1;
        v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 400;
        v47 = sub_144d9c140(16, v46);
        a1->f0xce0_64 = v47;
        a1->f0xcd8_32 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v47 + v48))) + 8) = 0x8080808080808080;
            v48 = v48 + 400;
        } while (v46 != v48);
        if (v6 != 0) {
            v49 = (uint64_t)v6 * 400 + (uint64_t)v4;
            v50 = v4;
            do {
                v51 = ((char *)(v50)) + 16;
                v52 = 0;
                do {
                    v53 = ((char *)(v50)) + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b22;
                    v54 = ((char *)(v51)) + v52 * 24;
                    v55 = *(uint32_u *)v54;
                    v56 = a1->f0xcd8_32 - 1;
                    v57 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                    v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                    v59 = (v58 >> 16) ^ v58;
                    v60 = (void *)a1->f0xce0_64;
                    v61 = (v59 >> 7) & v56;
                    for (;;) {
                        v62 = ((char *)(v60)) + v61 * 400;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                        if (v64 != 0) break;
                        v61 = ((uint32_t)v61 + 1) & v56;
                    }
                    v65 = ctz32(v64);
                    *(uint8_t *)(((char *)(v62)) + v65) = (uint8_t)v59 & 0x7f;
                    v66 = ((char *)(v62)) + v65 * 24;
                    *(uint32_u *)(((char *)(v66)) + 16) = *(uint32_u *)v54;
                    v67 = ((char *)(v54)) + 8;
                    *(uint64_u *)(((char *)(v66)) + 24) = *(uint64_u *)v67;
                    *(uint64_u *)(((char *)(v66)) + 32) = *(uint64_u *)(((char *)(v54)) + 16);
                    *(uint8_t *)v53 = 128;
                    *(uint128_u *)v67 = 0;
                continue_b22:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v50 = ((char *)(v50)) + 400;
            } while ((uint64_t)v50 != v49);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
break_b34:
    v68 = v24 * 400 + (uint64_t)v4 + v25 * 24;
    v69 = (void *)(v68 + 24);
    v70 = v2 == 0;
    if (!v70) {
        v71 = (void *)(v68 + 36);
        if (*(uint32_u *)v71 == 0) {
            v72 = (void *)(v68 + 32);
            v73 = *(uint32_u *)v72;
            v74 = (v2 + 31) >> 5;
            if (__builtin_expect(!!(v74 > v73), 0)) {
                v75 = (void *)sub_144f97130(v74 << 2);
                if (__builtin_expect(!!(v73 == 0), 1)) {
                    v76 = 0;
                } else {
                    v77 = *(ptr_u *)v69;
                    memcpy(v75, v77, (uint64_t)v73 << 2);
                    if (v77 == NULL) {
                        v76 = v73;
                    } else {
                        sub_144d9c130(((uint64_t)(v77)));
                        v76 = *(uint32_u *)v72;
                    }
                }
                v78 = (v74 - v76) << 2;
                v79 = ((char *)(v75)) + ((uint64_t)v76 << 2);
                if (v78 != 4) {
                    memset(v79, 0, v78);
                } else {
                    *(uint32_u *)v79 = 0;
                }
                *(uint32_u *)v72 = v74;
                *(ptr_u *)v69 = v75;
                v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
            } else {
                v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
            }
            *(uint32_u *)v71 = v2;
            memset(v23, 0, 1024);
            goto L_b39;
        }
    }
    memset(v23, 0, 1024);
    if (!v70) {
        v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
    L_b39:
        v81 = 0;
        do {
            v82 = ((struct s_142959ad0_36 *)(*(ptr_u *)(v80->f0x20_64 + ((uint64_t)v81 << 3))));
            if (v82 == NULL) goto continue_b64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 0)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 1)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 2)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 3)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 4)   == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 5)   == 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 6)   == 0) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 7)   != 0) {
                                            v83 = *(ptr_u *)v69;
                                            v84 = v81 >> 5;
                                            v85 = *(uint32_u *)(((char *)(v83)) + (v84 << 2));
                                            if ((v85 >> (v81 & 0x1f)) & 1) goto L_b60;
                                            v86 = v82->f0x1c_32;
                                            if (v86 == 0) goto L_b60;
                                            v87 = (void *)v82->f0x20_64;
                                            *(ptr_u *)&local_2368[144] = v83;
                                            v88 = (void *)a1->f0x440_64;
                                            *(uint64_u *)&local_2368[104] = v86;
                                            *(uint32_u *)&local_2368[136] = v85;
                                            *(uint64_u *)&local_2368[88] = v84;
                                            *(ptr_u *)&local_2368[56] = v69;
                                            *(uint32_u *)&local_2368[84] = (uint32_t)1 << ((uint8_t)v81 & 0x1f);
                                            *(ptr_u *)&local_2368[72] = ((char *)(v87)) + ((uint64_t)v86 << 2);
                                            v89 = a1->f0x438_32;
                                            v90 = v89 << 4;
                                            v91 = (uint64_t)(v89 & 0xfffffff) * 80 + 16;
                                            v92 = 0;
                                            do {
                                                if (v90 == 0) {
                                                    v93 = 0;
                                                } else {
                                                    v93 = 0;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v88)) + (uint64_t)(v93 >> 4) * 80 + (v93 & 0xf)))) break;
                                                        v94 = v93 + 1;
                                                        if (v90 == v94) {
                                                            v93 = v90;
                                                            break;
                                                        }
                                                        v93 = v94;
                                                    }
                                                }
                                                v95 = (uint64_t)(v93 >> 4) * 80 + ((uint64_t)(v93 & 0xf) << 2) + 16;
                                                if (v95 == v91) {
                                                    v95 = v91;
                                                    goto continue_b114;
                                                }
                                                v96 = *(uint32_u *)v87;
                                                while (*(uint32_u *)(((char *)(v88)) + v95) != v96) {
                                                    if (v93 == v90) {
                                                        v97 = v90;
                                                        goto continue_b112;
                                                    }
                                                    v97 = v93 + 1;
                                                    for (;;) {
                                                        v98 = v97 == v90;
                                                        if (v97 >= v90) {
                                                            if (v98) break;
                                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v88)) + (uint64_t)(v97 >> 4) * 80 + (v97 & 0xf)))) goto continue_b112;
                                                        v97 = v97 + 1;
                                                    }
                                                    v97 = v90;
                                                continue_b112:
                                                    v95 = (uint64_t)(v97 >> 4) * 80 + ((uint64_t)(v97 & 0xf) << 2) + 16;
                                                    v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
                                                    if (v95 == v91) {
                                                        v95 = v91;
                                                        break;
                                                    }
                                                    v93 = v97;
                                                }
                                            continue_b114:
                                                v69 = *(ptr_u *)&local_2368[56];
                                                v87 = ((char *)(v87)) + 4;
                                                v99 = v92 + (v95 != v91);
                                                v92 = v99;
                                            } while ((uint64_t)v87 != *(uint64_u *)&local_2368[72]);
                                            v100 = *(uint64_u *)&local_2368[104];
                                            v23 = (struct s_142959ad0_34 *)a5;
                                            if (v99 != (uint32_t)v100) {
                                                v101 = (float)(int64_t)(uint64_t)v99 / (float)v100;
                                                v102 = 17;
                                                goto L_b55;
                                            }
                                            v103 = *(uint32_u *)&local_2368[136] | *(uint32_u *)&local_2368[84];
                                            v104 = *(ptr_u *)&local_2368[144];
                                            v105 = *(uint64_u *)&local_2368[88];
                                            *(uint32_u *)(((char *)(v104)) + (v105 << 2)) = v103;
                                            goto L_b60;
                                        }
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 8)   == 0) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 9)   != 0) {
                                                if (a1->f0x6d0_8 == 0) {
                                                    v106 = a1->f0x6d4_32;
                                                    v107 = v106;
                                                    v108 = v106 + 1;
                                                } else {
                                                    v109 = a1->f0x6d4_32;
                                                    v107 = v109;
                                                    v108 = a1->f0x6d8_32 - v109;
                                                }
                                                v110 = a1->f0x6cc_32;
                                                if (v110 == 0 || v110 != v80->f0x28_32 || v107 == 0) {
                                                    v101 = 0.0f;
                                                    v102 = 35;
                                                    goto L_b55;
                                                }
                                                if (v80->f0x2c_32 == v108) {
                                                    v111 = 0x3f800000;
                                                    v112 = v82->f0x8_32;
                                                    goto L_b62;
                                                }
                                                v101 = 0.0f;
                                                v102 = 35;
                                                goto L_b55;
                                            }
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 10)   == 0) {
                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v82, 1))(v82, 11)   == 0) {
                                                    v111 = 0;
                                                    v112 = v82->f0x8_32;
                                                    goto L_b62;
                                                }
                                                v113 = v81 >> 5;
                                                if ((*(uint32_u *)(*(uint64_u *)v69 + (v113 << 2)) >> (v81 & 0x1f)) & 1) {
                                                    v114 = *(uint64_u *)v69 + (v113 << 2);
                                                    *(uint32_u *)v114 = *(uint32_u *)v114 | ((uint32_t)1 << ((uint8_t)v81 & 0x1f));
                                                    goto L_b60;
                                                }
                                                v115 = ((struct s_142959ad0_40 *)(*(ptr_u *)&local_2368[96]));
                                                *(uint64_u *)local_2298 = 0x7f7fffff7f7fffff;
                                                *(uint64_u *)&local_2298[8] = 0x7f7fffff7f7fffff;
                                                *(uint64_u *)&local_2298[16] = 0xff7fffffff7fffff;
                                                *(uint64_u *)&local_2298[24] = 0xff7fffffff7fffff;
                                                *(uint64_u *)&local_2368[88] = v113;
                                                v116 = (struct s_144f412b0_0 *)v115->f0x18_64;
                                                if (v116 == NULL) {
                                                    v117 = (struct s_144f412b0_0 *)v115->f0x0_64;
                                                    if (v117 == NULL) {
                                                        v118 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                                        v119 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                                        goto L_b156;
                                                    }
                                                    sub_144f412b0(v117, local_2298);
                                                    local_2238 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)&local_2368[96] + 112);
                                                    v120 = (uint64_t)&local_2238;
                                                } else {
                                                    *(ptr_u *)&local_2368[56] = v69;
                                                    sub_144f412b0(v116, local_2298);
                                                    v69 = *(ptr_u *)&local_2368[56];
                                                    local_2228 = *(uint128_t *)(v115->f0x18_64 + 112);
                                                    v120 = (uint64_t)&local_2228;
                                                }
                                                sub_144dc3790(((void *)(v120)), local_20e8);
                                                v121 = *(uint128_t *)local_20e8;
                                                v122 = (uint128_t)v82->f0x38_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v119 = *(uint128_t *)&local_2298[16];
                                                *(uint128_t *)&local_2368[192] = v121;
                                                *(uint128_t *)&local_2298[32] = v_fadd32x4(v_shuffle32x4(v122, v122, -1, -1, 4, -1), v121);
                                                v118 = *(uint128_t *)local_2298;
                                            L_b156:
                                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v118, v119)) & 7) == 0) {
                                                    v123 = v_shuffle64x2(v118, v118, 1, 2);
                                                    v124 = v82->f0x20_64;
                                                    v125 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
                                                    v126 = v_fsub32x4(v118, v124);
                                                    v127 = v_shuffle32x4(v118, v_fadd32x4(v124, v119), 4, 5, 2, 3);
                                                    *(uint128_t *)local_2218 = v_shuffle32x4(v_shuffle32x4(v126, insert128(v123, as_u32(f32_max_x86(as_f32((uint32_t)v123) - v82->f0x28_f32, v82->f0x30_f32)), 0, 32), 0, 1, 4, 3), v126, 0, 1, 2, 4);
                                                    *(uint128_t *)&local_2218[16] = v_shuffle32x4(v127, v127, 0, 1, 6, 4);
                                                    v128 = (uint32_t)sub_1409c98b0(v125, local_2218, local_20e8, 1024);
                                                    if (v128 >= 1) {
                                                        *(uint64_u *)&local_2368[104] = (uint32_t)v128;
                                                        v129 = 0;
                                                        do {
                                                            v130 = (struct class_1462e6510 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2368 + (v129 << 3) + 640) - 1780));
                                                            if (v130 == NULL) goto continue_b166;
                                                            if ((uint64_t)v130 == *(uint64_u *)(*(uint64_u *)&local_2368[96] + 24)) goto continue_b166;
                                                            *(ptr_u *)&local_2368[72] = v130;
                                                            class_1462e6510__vf70(v130, local_21f8);
                                                            v131 = v82->f0x34_32;
                                                            v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
                                                            v133 = *(uint128_t *)local_21f8;
                                                            v134 = *(uint128_t *)&local_21f8[16];
                                                            if (as_f32((uint32_t)v132) > 0.0f) {
                                                                v134 = v_fadd32x4(v132, v134);
                                                                v133 = v_fsub32x4(v133, v132);
                                                            }
                                                            v135 = *(ptr_u *)&local_2368[72];
                                                            v136 = *(uint128_t *)&local_2368[192];
                                                            v137 = *(uint128_t *)(((char *)(v135)) + 112);
                                                            v138 = *(uint128_t *)(((char *)(v135)) + 64);
                                                            v139 = *(uint128_t *)(((char *)(v135)) + 80);
                                                            v140 = *(uint128_t *)(((char *)(v135)) + 96);
                                                            *(uint128_t *)&local_2368[144] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v134, v133));
                                                            v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                            v142 = v_fmuladd32x4(v_shuffle64x2(v141, v141, 1, 3), 0x4200000042000000, v137);
                                                            v143 = v_fsub32x4(v136, v142);
                                                            v144 = v_shuffle32x4(v_fmul32x4(v143, v138), 0, 0, 1, 2, 7);
                                                            v145 = v_shuffle32x4(v_fmul32x4(v143, v139), 0, 0, 1, 2, 7);
                                                            v146 = v_shuffle32x4(v_fmul32x4(v143, v140), 0, 0, 1, 2, 7);
                                                            v147 = v_fadd32x4(v_shuffle32x4(v146, v145, 0, 2, 4, 6), v_shuffle32x4(v146, v145, 1, 3, 5, 7));
                                                            v148 = v_fadd32x4(v_shuffle32x4(v144, v145, 0, 2, 4, 6), v_shuffle32x4(v144, v145, 1, 3, 5, 7));
                                                            v149 = v_fsub32x4(*(uint128_t *)&local_2298[32], v142);
                                                            v150 = v_shuffle32x4(v_fmul32x4(v149, v138), 0, 0, 1, 2, 7);
                                                            v151 = v_shuffle32x4(v_fmul32x4(v149, v139), 0, 0, 1, 2, 7);
                                                            v152 = v_shuffle32x4(v_fmul32x4(v149, v140), 0, 0, 1, 2, 7);
                                                            v153 = v_fadd32x4(v_shuffle32x4(v152, v151, 0, 2, 4, 6), v_shuffle32x4(v152, v151, 1, 3, 5, 7));
                                                            v154 = v_fadd32x4(v_shuffle32x4(v150, v151, 0, 2, 4, 6), v_shuffle32x4(v150, v151, 1, 3, 5, 7));
                                                            local_2268 = *(uint128_t *)&local_2368[144];
                                                            local_2258 = v_fadd32x4(v_shuffle32x4(v154, v153, 0, 2, 4, 6), v_shuffle32x4(v154, v153, 1, 3, 5, 7));
                                                            local_2248 = v_fadd32x4(v_shuffle32x4(v148, v147, 0, 2, 4, 6), v_shuffle32x4(v148, v147, 1, 3, 5, 7));
                                                            if ((uint8_t)sub_1443a3c80(&local_2248, &local_2258, &local_2268) == 0) goto continue_b166;
                                                            if (v82->f0x18_64 != 0) {
                                                                v155 = *(ptr_u *)&local_2368[96];
                                                                *(uint16_u *)local_21f8 = 0;
                                                                *(uint8_t *)&local_21f8[2] = 1;
                                                                *(uint16_u *)&local_21f8[72] = 0;
                                                                *(v256_u *)&local_21f8[40] = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_21f8[8] = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_21f8[80] = v256(0, 0, 0, 0);
                                                                *(uint32_u *)&local_21f8[112] = 0;
                                                                *(v256_u *)&local_21f8[226] = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_21f8[216] = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_21f8[184] = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_21f8[152] = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_21f8[120] = v256(0, 0, 0, 0);
                                                                sub_144ed0120(local_21f8, 0, ((void *)(*(uint64_u *)v155)));
                                                                sub_144ed0120(local_21f8, 1, ((void *)(*(uint64_u *)&local_2368[72])));
                                                                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v82->f0x18_64)), ((struct s_1400704c0_1 *)(local_21f8))) == 0) goto continue_b166;
                                                            }
                                                            v156 = *(uint64_u *)&local_2368[88];
                                                            v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
                                                            v157 = *(uint64_u *)v69 + (v156 << 2);
                                                            *(uint32_u *)v157 = *(uint32_u *)v157 | ((uint32_t)1 << ((uint8_t)v81 & 0x1f));
                                                            goto L_b60;
                                                        continue_b166:
                                                            v129 = v129 + 1;
                                                        } while (*(uint64_u *)&local_2368[104] != v129);
                                                    }
                                                    v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
                                                }
                                                v101 = 0.0f;
                                                v102 = 22;
                                                goto L_b55;
                                            }
                                            v158 = ((struct s_14004af20_39 *)(*(ptr_u *)(*(uint64_u *)&local_2368[96] + 48)));
                                            if (v158 == NULL) goto L_b60;
                                            v159 = v158->f0xac_f32;
                                            if (v159 > 0.0f) {
                                                if (!(v159 >= 0.001f * (float)(int64_t)(uint64_t)(uint32_t)sub_14295af30(a1->f0x4d0_32, *(uint32_u *)&g_14abbef40, a1->f0x4a0_32))) {
                                                    v102 = 51;
                                                    v101 = 0.0f;
                                                    goto L_b55;
                                                }
                                            }
                                            v111 = 0x3f800000;
                                        } else {
                                            v160 = as_f32(v82->f0x18_32);
                                            if (v160 > 0.0f) {
                                                if (!(v160 >= 0.001f * (float)(int64_t)(uint64_t)(uint32_t)sub_14295af30(a1->f0x4d0_32, *(uint32_u *)&g_14abbef40, a1->f0x4a0_32))) {
                                                    v102 = 47;
                                                    v101 = 0.0f;
                                                    goto L_b55;
                                                }
                                            }
                                            v111 = 0x3f800000;
                                        }
                                        v112 = v82->f0x8_32;
                                        goto L_b62;
                                    }
                                    v161 = *(ptr_u *)v69;
                                    v162 = v81 >> 5;
                                    v163 = *(uint32_u *)(((char *)(v161)) + (v162 << 2));
                                    if ((v163 >> (v81 & 0x1f)) & 1) goto L_b60;
                                    v164 = a1->f0x728_32;
                                    if (v164 != 0) {
                                        v165 = (void *)a1->f0x738_64;
                                        *(uint64_u *)&local_2368[136] = v162;
                                        *(ptr_u *)&local_2368[88] = v161;
                                        v166 = a1->f0x724_32;
                                        v167 = a1->f0x734_32;
                                        v168 = a1->f0x720_32;
                                        *(uint32_u *)&local_2368[84] = v163;
                                        *(uint32_u *)&local_2368[144] = v164;
                                        *(uint64_u *)&local_2368[104] = v167;
                                        *(uint32_u *)&local_2368[72] = v166;
                                        v169 = sub_14295ae50(v167, v165, v164, v168, v166);
                                        v170 = *(uint64_u *)&local_2368[104];
                                        if (v170 == 0) {
                                            v171 = 1;
                                        } else {
                                            *(uint32_u *)&local_2368[72] = *(uint32_u *)&local_2368[72] + (uint32_t)v169;
                                            v172 = *(uint32_u *)&local_2368[144];
                                            v173 = v170 << 5;
                                            v174 = 0;
                                            v171 = 1;
                                            do {
                                                v175 = ((char *)(v165)) + v174;
                                                if (*(uint32_u *)v175 != v172) {
                                                    v176 = 0;
                                                } else {
                                                    v177 = *(uint32_u *)(((char *)(v175)) + 4);
                                                    v176 = (v177 < *(uint32_u *)&local_2368[72]) & (v177 >= (uint32_t)v169);
                                                }
                                                v174 = v174 + 32;
                                                v171 = v171 + v176;
                                            } while (v173 != v174);
                                        }
                                        v178 = v82->f0x18_32;
                                        if (v171 < v178 || v171 > v82->f0x1c_32) {
                                            v179 = (float)(int64_t)(uint64_t)v171 / (float)(int64_t)(uint64_t)v178;
                                            v102 = 40;
                                            v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
                                            v101 = f32_min_x86(v179, 1.0f);
                                            goto L_b55;
                                        }
                                        v80 = ((struct s_1404386e0_0 *)(*(ptr_u *)&local_2368[64]));
                                        *(uint32_u *)(*(uint64_u *)&local_2368[88] + (*(uint64_u *)&local_2368[136] << 2)) = *(uint32_u *)&local_2368[84] | ((uint32_t)1 << ((uint8_t)v81 & 0x1f));
                                        v111 = 0x3f800000;
                                        v112 = v82->f0x8_32;
                                        goto L_b62;
                                    }
                                } else {
                                    if (v82->f0x20_8 == 1 && (*(uint32_u *)(*(uint64_u *)v69 + ((uint64_t)(v81 >> 5) << 2)) >> (v81 & 0x1f)) & 1) goto L_b60;
                                    if (v82->f0x18_64 != 0) {
                                        *(ptr_u *)&local_2368[56] = v69;
                                        v180 = ((struct s_1404bfe40_0 *)(*(ptr_u *)&local_2368[96]));
                                        *(uint16_u *)local_20e8 = 0;
                                        *(uint8_t *)&local_20e8[2] = 1;
                                        *(uint16_u *)&local_20e8[72] = 0;
                                        *(v256_u *)&local_20e8[40] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_20e8[8] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_20e8[80] = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_20e8[112] = 0;
                                        *(v256_u *)&local_20e8[226] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_20e8[216] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_20e8[184] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_20e8[152] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_20e8[120] = v256(0, 0, 0, 0);
                                        sub_144ed0120(local_20e8, 0, ((void *)(v180->f0x0_64)));
                                        sub_144ed0120(local_20e8, 1, ((void *)(v180->f0x18_64)));
                                        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v82->f0x18_64)), ((struct s_1400704c0_1 *)(local_20e8))) == 0) {
                                            v101 = 0.0f;
                                            v102 = 43;
                                            v69 = *(ptr_u *)&local_2368[56];
                                            goto L_b55;
                                        }
                                        v69 = *(ptr_u *)&local_2368[56];
                                        v181 = *(uint64_u *)v69 + ((uint64_t)(v81 >> 5) << 2);
                                        *(uint32_u *)v181 = *(uint32_u *)v181 | ((uint32_t)1 << ((uint8_t)v81 & 0x1f));
                                        v182 = v82->f0x8_32;
                                        v183 = 0x3f800000;
                                        *(uint8_t *)(local_2368 + v182 + 48) = 1;
                                        *(uint32_u *)(((char *)((void *)v23)) + ((int64_t)(int32_t)v81 << 2)) = v183;
                                        goto continue_b64;
                                    }
                                }
                                v111 = 0;
                                v112 = v82->f0x8_32;
                                goto L_b62;
                            }
                            v184 = *(ptr_u *)v69;
                            v185 = v81 >> 5;
                            v186 = *(uint32_u *)(((char *)(v184)) + (v185 << 2));
                            if ((v186 >> (v81 & 0x1f)) & 1) goto L_b60;
                            v187 = a1->f0x520_f32;
                            if (*(uint8_t *)(((char *)((void *)v82)) + (0.0f > v187) + 28) != 1) {
                                v101 = 0.0f;
                                v102 = 18;
                                goto L_b55;
                            }
                            v188 = as_f32((uint32_t)((uint128_t)as_u32(v187) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v189 = f32_fma(360.0f, (float)(int64_t)(uint64_t)(v82->f0x18_32 - 1), 220.0f);
                            if (!(v188 > v189)) {
                                v190 = v188 / v189;
                                v102 = 37;
                                v191 = f32_max_x86(v190, 0.0f);
                                v101 = f32_min_x86(v191, 1.0f);
                                goto L_b55;
                            }
                            v192 = v186;
                        } else {
                            v184 = *(ptr_u *)v69;
                            v185 = v81 >> 5;
                            v193 = *(uint32_u *)(((char *)(v184)) + (v185 << 2));
                            if ((v193 >> (v81 & 0x1f)) & 1) goto L_b60;
                            v194 = a1->f0x524_f32;
                            if (*(uint8_t *)(((char *)((void *)v82)) + ((uint64_t)(0.0f > v194) ^ 0x1d)) != 1) {
                                v101 = 0.0f;
                                v102 = 49;
                                goto L_b55;
                            }
                            v195 = as_f32((uint32_t)((uint128_t)as_u32(v194) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v196 = f32_fma(360.0f, (float)(int64_t)(uint64_t)(v82->f0x18_32 - 1), 220.0f);
                            if (!(v195 > v196)) {
                                v197 = v195 / v196;
                                v102 = 41;
                                v198 = f32_max_x86(v197, 0.0f);
                                v101 = f32_min_x86(v198, 1.0f);
                                goto L_b55;
                            }
                            v192 = v193;
                        }
                        *(uint32_u *)(((char *)(v184)) + (v185 << 2)) = v192 | ((uint32_t)1 << ((uint8_t)v81 & 0x1f));
                        goto L_b60;
                    }
                    v199 = *(ptr_u *)v69;
                    v200 = v81 >> 5;
                    v201 = *(uint32_u *)(((char *)(v199)) + (v200 << 2));
                    if ((v201 >> (v81 & 0x1f)) & 1) goto L_b60;
                    v202 = a1->f0x4f4_f32;
                    v203 = as_f32(v82->f0x18_32);
                    if (!(v202 >= v203)) {
                        v204 = v202 / v203;
                        v102 = 19;
                        v205 = f32_max_x86(v204, 0.0f);
                        v101 = f32_min_x86(v205, 1.0f);
                        goto L_b55;
                    }
                    v206 = v201;
                } else {
                    v199 = *(ptr_u *)v69;
                    v200 = v81 >> 5;
                    v207 = *(uint32_u *)(((char *)(v199)) + (v200 << 2));
                    if ((v207 >> (v81 & 0x1f)) & 1) goto L_b60;
                    v208 = a1->f0x4fc_f32;
                    v209 = as_f32(v82->f0x18_32);
                    if (!(v208 >= v209)) {
                        v210 = v208 / v209;
                        v102 = 20;
                        v211 = f32_max_x86(v210, 0.0f);
                        v101 = f32_min_x86(v211, 1.0f);
                        goto L_b55;
                    }
                    v206 = v207;
                }
            } else {
                v199 = *(ptr_u *)v69;
                v200 = v81 >> 5;
                v212 = *(uint32_u *)(((char *)(v199)) + (v200 << 2));
                if ((v212 >> (v81 & 0x1f)) & 1) goto L_b60;
                v213 = a1->f0x500_f32;
                v214 = as_f32(v82->f0x18_32);
                if (!(v213 >= v214)) {
                    v215 = v213 / v214;
                    v102 = 10;
                    v216 = f32_max_x86(v215, 0.0f);
                    v101 = f32_min_x86(v216, 1.0f);
                    goto L_b55;
                }
                v206 = v212;
            }
            v217 = v206 | ((uint32_t)1 << ((uint8_t)v81 & 0x1f));
            *(uint32_u *)(((char *)(v199)) + (v200 << 2)) = v217;
            goto L_b60;
        L_b55:
            v218 = v82->f0x8_32;
            v219 = (uint64_t)local_2368 + (v218 << 2);
            v220 = v219 + 112;
            v221 = *(uint32_u *)v220;
            *(uint8_t *)(local_2368 + v218 + 48) = 1;
            if (v221 != 0) {
                if (!(*(float_u *)(v219 + 160) > v101)) {
                    *(float_u *)(((char *)((void *)v23)) + ((int64_t)(int32_t)v81 << 2)) = v101;
                    goto continue_b64;
                }
            }
            *(float_u *)(v219 + 160) = v101;
            *(uint32_u *)v220 = v102;
            *(float_u *)(((char *)((void *)v23)) + ((int64_t)(int32_t)v81 << 2)) = v101;
            goto continue_b64;
        L_b60:
            v111 = 0x3f800000;
            v112 = v82->f0x8_32;
        L_b62:
            *(uint8_t *)(local_2368 + v112 + 48) = 1;
            *(uint32_u *)(((char *)((void *)v23)) + ((int64_t)(int32_t)v81 << 2)) = v111;
        continue_b64:
            v222 = v81 + 1;
            v81 = v222;
        } while (v81 != v2);
        v223 = *(uint32_u *)&local_2368[112];
        if (v223 != 0) {
            v23->f0x400_32 = 0;
            return v223;
        }
    }
    v224 = v23->f0x400_32;
    if (*(uint8_t *)&local_2368[48] == 0) {
        v225 = v224;
    } else {
        v226 = v224 | 1;
        v23->f0x400_32 = v226;
        v225 = v226;
    }
    if (*(uint8_t *)&local_2368[49] == 1 && *(uint32_u *)&local_2368[116] == 0) {
        v227 = v225 | 2;
        v23->f0x400_32 = v227;
        v225 = v227;
    }
    if (*(uint8_t *)&local_2368[50] == 1 && *(uint32_u *)&local_2368[120] == 0) {
        v228 = v225 | 4;
        v23->f0x400_32 = v228;
        v225 = v228;
    }
    if (*(uint8_t *)&local_2368[51] == 1 && *(uint32_u *)&local_2368[124] == 0) {
        v229 = v225 | 8;
        v23->f0x400_32 = v229;
        v225 = v229;
    }
    if (*(uint8_t *)&local_2368[52] != 1 || *(uint32_u *)&local_2368[128] != 0) {
        return 0;
    }
    v23->f0x400_32 = v225 | 0x10;
    return 0;
}

int32_t sub_14295ae50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t rax;
    uint32_t v1, v7, v12, v13;
    uint64_t v2, v3, v6, v9, v10;
    void *v4, *v5, *v11;
    uint8_t v8, v14;
    uint8_t local_48[8];

    v1 = a5;
    *(uint64_u *)local_48 = rax;
    if (a1 == 0) {
        v2 = a4;
    } else {
        v3 = (uint64_t)a1 << 5;
        v4 = ((char *)(a2)) + v3;
        v5 = a2;
        v2 = a4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != a3) goto continue_b12;
            v7 = *(uint32_u *)(((char *)(v5)) + 4);
            *(uint32_u *)&local_48[4] = v2;
            v8 = v7 >= (uint32_t)v2;
            v9 = (rbp & 0xffffffffffffff00) | v8;
            if (__builtin_expect(!!(((v7 + v1 <= a4) | v8) != 0), 1)) {
                v2 = *(uint32_u *)&local_48[4];
                rbp = v9;
            } else {
                v10 = 0;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                do {
                    if (v6 == v10) goto continue_b9;
                    v11 = ((char *)(a2)) + v10;
                    if (*(uint32_u *)v11 != a3) goto continue_b9;
                    v12 = *(uint32_u *)(((char *)(v11)) + 4);
                    v13 = v12 + v1;
                    v14 = (v7 >= v13) | (v12 >= v7);
                    if (v14 != 0) {
                        v2 = (v2 & 0xffffffffffffff00) | v14;
                    } else {
                        v2 = (v2 & 0xffffffffffffff00) | ((v12 < a4) & (uint8_t)rbp & (v13 > a4));
                        rbp = (uint32_t)v2;
                    }
                continue_b9:
                    v10 = v10 + 32;
                } while (v3 != v10);
                v2 = ((uint8_t)rbp & 1) != 0 ? v7 : *(uint32_u *)&local_48[4];
            }
        continue_b12:
            v5 = ((char *)(v5)) + 32;
            v6 = v6 + 32;
        } while (v5 != v4);
    }
    return v2;
}

int32_t sub_14295af30(float a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;

    v1 = a2 - a3;
    if (a1 > 0.0f) {
        return v1 + (uint32_t)f32_to_i64_trunc(a1 * 1000.0f);
    }
    if (!(0.0f > a1)) {
        v2 = v1;
    } else {
        v3 = f32_to_i64_trunc(a1 * -1000.0f);
        v2 = v1 < v3 ? 0 : v1 - v3;
    }
    return v2;
}

int32_t sub_14295af70(void *a1, struct s_14295af70_1 *a2, struct s_14295af70_2 *a3)
{
    struct s_14295af70_32 *v1;
    void *v2, *v7, *v10, *v14, *v21, *v23;
    struct s_14295af70_34 *v3;
    uint8_t v4;
    struct s_14295af70_35 *v5;
    struct s_14295af70_37 *v6;
    struct s_14295af70_39 *v8;
    struct s_14295af70_40 *v9;
    uint128_t v11, v24, v25, v26, v27;
    struct s_14295af70_44 *v12;
    uint32_t v13, v17, v19, v32;
    uint64_t v15, v16, v31;
    struct s_14295af70_45 *v18;
    struct s_14295af70_46 *v20;
    float v22, v28;
    struct s_14295af70_48 *v29;
    struct s_142959ad0_0 *v30;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_14295af70_32 *)a2->f0x0_64;
    local_f0 = (uint64_t)a2;
    v2 = (void *)a2->f0x18_64;
    *(ptr_u *)&local_e8[24] = a1;
    sub_14134dc90(v1, v2, local_e8);
    if (v1 != NULL) {
        v3 = ((struct s_1419f0ba0_32 *)(*(ptr_u *)(local_f0 + 48)));
        if (v3 != NULL) {
            v4 = v3->f0x78_32;
            if (v3->f0x8_32 != 1) {
                if ((v4 & 2) != 0) goto L_b8;
            } else if ((v4 & 0x40) != 0) goto L_b8;
            v5 = (struct s_14295af70_35 *)sub_1450f21c0(v1->f0x9c_32);
            if (v5 != NULL) {
                if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
                    return 61;
                }
            }
        }
    }
L_b8:
    v6 = ((struct s_14001a900_38 *)(*(ptr_u *)(local_f0 + 32)));
    if (v6 != NULL) {
        v7 = (void *)v6->f0x18_64;
        if (v7 != NULL) {
            v8 = ((struct s_14295af70_39 *)(*(ptr_u *)(local_f0 + 48)));
            if (v8->f0x8_32 == 2) {
                if ((v8->f0x79_8 & 4) == 0) {
                    local_a8 = *(uint128_t *)local_e8;
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, &local_a8, local_e8)   == 0), 1)) {
                        v9 = (struct s_14295af70_40 *)local_f0;
                        local_c8 = 0;
                        v10 = *(ptr_u *)(v9->f0x20_64 + 24);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 13))(v10, local_e8, &local_c8)   != 0) {
                            v11 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_e8, local_c8), (uint128_t)*(uint64_u *)(*(uint64_u *)&local_e8[24] + 1168));
                            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f), 0)) {
                                return 13;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = ((struct s_140057af0_32 *)(*(ptr_u *)(local_f0 + 48)));
    v13 = v12->f0x3c_32;
    if (v13 == 0) {
        return 44;
    }
    v14 = (void *)v12->f0x40_64;
    v15 = (uint64_t)v13 << 2;
    v16 = 0;
    v17 = 44;
    do {
        v18 = (struct s_14295af70_45 *)sub_144f1f810(*(uint32_u *)(((char *)(v14)) + v16));
        if (v18 == NULL) {
            v19 = v17;
        } else {
            v20 = (struct s_14295af70_46 *)sub_144f93d60(v18->f0x24_32, ((void *)(v18->f0x28_64)), 168);
            if (v20 == NULL) {
                v19 = 27;
            } else {
                local_b8 = *(uint128_t *)local_e8;
                v21 = (void *)v18->f0x18_64;
                if (v21 == NULL) {
                    v22 = 3.4028235e38f;
                    v19 = 28;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 8))(v21, &local_b8)   != 0) goto L_b32;
                    v23 = (void *)v18->f0x18_64;
                    if (v23 == NULL) {
                        v22 = 3.4028235e38f;
                        v19 = 28;
                    } else {
                        local_c8 = 0;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 13))(v23, local_e8, &local_c8)   == 0) {
                            v22 = 3.4028235e38f;
                        } else {
                            v24 = v_fsub32x4(*(uint128_t *)local_e8, local_c8);
                            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            v28 = as_f32(rsqrtss((uint32_t)v27));
                            v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32)));
                            if (a3->f0x418_f32 > v22) {
                                a3->f0x418_f32 = v22;
                                a3->f0x408_64 = (uint64_t)v18;
                                a3->f0x410_64 = (uint64_t)v20;
                            }
                        }
                        v19 = v17;
                    }
                }
                v29 = ((struct s_140014c20_0 *)(*(ptr_u *)(local_f0 + 48)));
                if (v29 == NULL || v29->f0x8_32 != 1 || v22 >= v20->f0x58_f32) goto continue_b33;
            L_b32:
                v30 = ((struct s_140f88b10_0 *)(*(ptr_u *)&local_e8[24]));
                v31 = local_f0;
                a3->f0x418_32 = 0;
                a3->f0x408_64 = (uint64_t)v18;
                a3->f0x410_64 = (uint64_t)v20;
                v32 = (uint32_t)sub_142959ad0(v30, ((void *)(v31)), v18, ((struct s_140057c80_38 *)(v20)), ((uint64_t)(a3)));
                if (v32 == 0) {
                    return 0;
                }
                v19 = v32;
            }
        }
    continue_b33:
        v16 = v16 + 4;
        v17 = v19;
    } while (v15 != v16);
    return v19;
}

void sub_14295b2e0(struct s_14295b2e0_0 *a1, struct s_14295b2e0_1 *a2)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v9, v12, v40, v43, v49, v53, v55;
    struct s_14295b2e0_33 *v3, *v44, *v45, *v52;
    uint8_t v4, v5, v6, v7, v10, v13, v41, v47;
    float v8, v11, v46;
    struct s_14295b2e0_34 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38;
    struct s_14295b2e0_35 *v39;
    struct s_14295b2e0_36 *v42;
    struct s_14295b2e0_37 *v48;
    void *v50;
    struct s_14295b2e0_32 *v51;
    struct s_14295b2e0_38 *v54;
    uint64_t v56;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 32);
        }
        a1->f0x20_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 168) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 200) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 232) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 360) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 392) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 520) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 552) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 584) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 616) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 648) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 680) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 712) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 744) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 776) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 808) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 840) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 872) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 904) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 936) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 968) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 1000) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(v256_u *)(((char *)((void *)a1)) + 1032) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    a1->f0x428_32 = 0;
    sub_14134dc90(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 1248) = local_68;
    a1->f0x500_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = 0;
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1336)));
    sub_14295b950(a1, a2);
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x4a0_32 = v2;
    v3 = (struct s_14295b2e0_33 *)a2->f0x30_64;
    if (v3 == NULL) {
        a1->f0x4a8_32 = 0;
        a1->f0x4b9_8 = 0;
        a1->f0x4c8_32 = 0;
        a1->f0x4bc_32 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v3->f0xa8_f32;
        v5 = v3->f0xb0_8;
        v9 = 0.0f >= v8 ? 0 : (uint32_t)f32_to_i64_trunc(v8 * 1000.0f) + v2;
        a1->f0x4a8_32 = v9;
        v10 = v3->f0x98_8;
        a1->f0x4b9_8 = (v10 >> 3) & 1;
        v11 = v3->f0xac_f32;
        v12 = 0.0f >= v11 ? 0 : (uint32_t)f32_to_i64_trunc(v11 * 1000.0f);
        a1->f0x4c8_32 = v12;
        a1->f0x4bc_32 = v12 == 0 ? v12 : v12 + v2;
        v13 = v3->f0x98_8;
        v4 = (v10 >> 4) & 1;
        v6 = (v13 >> 3) & 1;
        v7 = (v13 >> 4) & 1;
    }
    a1->f0x4b8_8 = v4;
    a1->f0x4ba_8 = v5;
    a1->f0x4cd_8 = v6;
    a1->f0x4cc_8 = v7;
    a1->f0x4ce_8 = v5;
    a1->f0x4d0_32 = 0;
    v14 = (struct s_14295b2e0_34 *)sub_140e872e0(a2->f0x0_64, a2->f0x18_64);
    v15 = *(uint128_t *)&v14->f0x40_32;
    v16 = *(uint128_t *)(((char *)((void *)v14)) + 80);
    v17 = *(uint128_t *)(((char *)((void *)v14)) + 96);
    v18 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
    v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
    v24 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
    v26 = v_fadd32x4(v23, v25);
    v27 = v_fsub32x4(v23, v25);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v14->f0x68_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
    v32 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
    v33 = (uint32_t)v28;
    v34 = v14->f0x40_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v14->f0x54_32;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = (uint32_t)v_fcmp_olt32x4(0, v20);
    *(uint128_t *)(((char *)((void *)a1)) + 1296) = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v30) & v_fcmp_olt32x4(v37, v30), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)a1)) + 1312) = 0;
    v39 = (struct s_14295b2e0_35 *)sub_140e872e0(a2->f0x0_64, a2->f0x18_64);
    if (v39 == NULL) {
        v40 = 0x1ffff;
    } else {
        v41 = v39->f0x30_8;
        v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3))));
        v43 = (uint32_t)(((uint64_t)v39 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
        v40 = (((uint32_t)v41 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x530_32 = v40;
    a1->f0x71c_32 = 0;
    a1->f0x6dc_32 = v2;
    v44 = (struct s_14295b2e0_33 *)a2->f0x30_64;
    if (v44 == NULL) {
        a1->f0x6f8_32 = 0;
        a1->f0x708_16 = 0;
        a1->f0x70a_8 = v5;
        *(uint128_u *)(((char *)((void *)a1)) + 1764) = 0;
        a1->f0x6f4_16 = 0;
        a1->f0x6f6_8 = v5;
        v45 = (struct s_14295b2e0_33 *)a2->f0x30_64;
    } else {
        v46 = v44->f0xa4_f32;
        a1->f0x6f8_32 = 0.0f >= v46 ? 0 : v2 + (uint32_t)f32_to_i64_trunc(v46 * 1000.0f);
        v47 = v44->f0x98_8;
        a1->f0x709_8 = (v47 >> 3) & 1;
        a1->f0x708_8 = (v47 >> 4) & 1;
        a1->f0x70a_8 = v5;
        *(uint128_u *)(((char *)((void *)a1)) + 1764) = 0;
        a1->f0x6f4_16 = 0;
        a1->f0x6f6_8 = v5;
        v45 = (struct s_14295b2e0_33 *)a2->f0x30_64;
        if (v44->f0xb4_f32 > 0.0f) {
            a1->f0x720_32 = (uint32_t)sub_144fd53c0();
            a1->f0x724_32 = f32_to_i64_trunc(v45->f0xb4_f32 * 1000.0f);
            v48 = (struct s_14295b2e0_37 *)a1->f0x8_64;
            if (v48 == NULL) {
                v49 = 0;
            } else {
                v49 = v48->f0x14_32;
            }
            a1->f0x728_32 = v49;
            goto L_b14;
        }
    }
    if (v45 != NULL) {
    L_b14:
        v50 = ((char *)((void *)v45)) + 208;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v50)) & 7) != 0) {
            sub_1429582f0(((struct s_1429582f0_0 *)(((char *)((void *)a1)) + 3120)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), v50, v45->f0xe0_32, ((uint64_t)(((char *)((void *)v45)) + 232)), ((uint64_t)(((char *)((void *)v45)) + 248)));
            goto L_b17;
        }
    }
    sub_142958460(((struct s_1429582f0_0 *)(((char *)((void *)a1)) + 3120)), __noarg, __noarg, 0.0);
L_b17:
    v51 = (struct s_14295b2e0_32 *)a2->f0x0_64;
    if (v51 != NULL) {
        v52 = (struct s_14295b2e0_33 *)a2->f0x30_64;
        if (v52 != NULL) {
            v53 = v52->f0x10c_32;
            if (v53 != 0) {
                v54 = (struct s_14295b2e0_38 *)sub_144da6540(v51->f0x9c_32);
                if (v54 != NULL) {
                    if (a1->f0x63d_8 != 0) {
                        v55 = v53;
                    } else {
                        a1->f0x638_32 = v54->f0xc8c_32;
                        a1->f0x63c_8 = (v54->f0x1009_8 >> 6) & 1;
                        v55 = v52->f0x10c_32;
                    }
                    v54->f0xc8c_32 = v55;
                    v54->f0x1009_8 = v54->f0x1009_8 | 0x40;
                    a1->f0x63d_8 = 1;
                }
            }
        }
    }
    if (a1->f0x0_32 == 1) {
        v56 = ((uint64_t)(((char *)(sub_145073c10())) + 3096));
        *(uint8_t *)v56 = *(uint8_t *)v56 | 1;
    }
    sub_14295bb60(a1); return;
}

void sub_14295b950(struct s_14295b950_0 *a1, struct s_14295b950_1 *a2)
{
    void *v1, *v6, *v7, *v12, *v19, *v20;
    struct s_14295b950_32 *v2;
    uint128_t v3, v5, v11, v13, v15, v16, v17;
    uint32_t v4, v18;
    float v8, v14;
    struct s_14295b950_33 *v9;
    struct s_14295b950_34 *v10;
    uint8_t v21;
    struct s_14295b950_35 *v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)a1)) + 1392;
    sub_142959200(((struct s_1403b3ee0_32 *)(v1)));
    sub_14134dc90(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), &local_c8);
    v2 = (struct s_14295b950_32 *)sub_140f89510(((struct s_1400bf480_34 *)(a1->f0x8_64)));
    if (v2 == NULL) {
        v3 = 0;
        sub_14295bc30(((struct s_1403b3ee0_32 *)(v1)), v3);
        return;
    }
    v4 = v2->f0x4c_32;
    if (v4 == 0) {
        v3 = 0;
        sub_14295bc30(((struct s_1403b3ee0_32 *)(v1)), v3);
        return;
    }
    v5 = local_c8;
    v6 = (void *)v2->f0x50_64;
    v7 = ((char *)(v6)) + ((uint64_t)v4 << 2);
    v8 = 3.4028235e38f;
    v3 = 0;
    do {
        v9 = (struct s_14295b950_33 *)sub_144f1f810(*(uint32_u *)v6);
        if (v9 == NULL) goto continue_b18;
        v10 = (struct s_14295b950_34 *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 166);
        if (v10 == NULL) goto continue_b18;
        v11 = local_c8;
        local_d8 = 0;
        local_b8 = v11;
        v12 = (void *)v9->f0x18_64;
        if (v12 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 13))(v12, &local_b8, &local_d8)   == 0) {
                v13 = v3;
                v14 = v8;
            } else {
                v15 = v_fsub32x4(local_d8, v5);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                if (!(v8 > v14)) {
                    v13 = v3;
                    v14 = v8;
                } else {
                    v18 = v10->f0xc_32;
                    if (v18 == 0) {
                        v13 = v3;
                        v14 = v8;
                    } else {
                        v19 = (void *)v10->f0x10_64;
                        v20 = ((char *)(v19)) + ((uint64_t)v18 << 3);
                        v21 = 0;
                        v13 = 0;
                        for (;;) {
                            v22 = ((struct s_14295b950_35 *)(*(ptr_u *)v19));
                            if (v22 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22)   != 0) {
                                    v19 = ((char *)(v19)) + 8;
                                    v13 = (uint128_t)as_u32(f32_max_x86(v22->f0x20_f32, as_f32((uint32_t)v13)));
                                    if (v19 != v20) {
                                        v21 = 1;
                                        continue;
                                    }
                                    v8 = v14;
                                    v3 = v13;
                                    goto continue_b18;
                                }
                            }
                            v19 = ((char *)(v19)) + 8;
                            if (v19 == v20) break;
                        }
                        if ((v21 & 1) == 0) {
                            v13 = v3;
                            v14 = v8;
                        }
                    }
                }
            }
            v8 = v14;
            v3 = v13;
        }
    continue_b18:
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    sub_14295bc30(((struct s_1403b3ee0_32 *)(v1)), v3);
    return;
}

void sub_14295bb60(struct s_14295bb60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14295bb60_32 *v4;
    uint8_t local_c[4];

    if (__builtin_expect(!!(a1->f0x430_32 != 0), 0)) {
        sub_145c04d90(a1);
    }
    v1 = a1->f0x0_32;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x430_32 = 0xb7b48f1c;
        v2 = (uint64_t)local_c;
        v3 = 0xb7b48f1c;
        sub_142a20210(((void *)(v2)), v3, 0);
        return;
    case 1:
        a1->f0x430_32 = 0x76f775e8;
        v2 = (uint64_t)local_c;
        v3 = 0x76f775e8;
        sub_142a20210(((void *)(v2)), v3, 0);
        return;
    case 2:
        v4 = (struct s_14295bb60_32 *)((uint64_t (*)(FD_ANYARGS))sub_140f89510)(a1->f0x8_64, 172);
        if (v4 == NULL || (v4->f0x79_8 & 8) == 0) {
            a1->f0x430_32 = 0x1facafca;
            v2 = (uint64_t)local_c;
            v3 = 0x1facafca;
            sub_142a20210(((void *)(v2)), v3, 0);
            return;
        }
        a1->f0x430_32 = 0x611bc425;
        break;
    case 3:
        a1->f0x430_32 = 0x611bc425;
        break;
    default:
        __unreachable();
    }
    v2 = (uint64_t)local_c;
    v3 = 0x611bc425;
    sub_142a20210(((void *)(v2)), v3, 0);
    return;
}

void sub_14295bc30(struct s_14295bc30_0 *a1, float a2)
{
    a1->f0xc0_f32 = a2;
    if (0.0f >= a2) {
        sub_142959220(a1); return;
    }
    return;
}

void sub_14295bc50(struct s_14295bc50_0 *a1, struct s_14295bc50_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v2, v11, v17, v18, v19, v23, v24, v25;
    uint32_t v3;
    uint64_t v4, v13;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v12, *v15;
    float v14, v16, v20, v21, v22, v26, v27;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1224];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (a1->f0x538_8 == 0) {
        sub_14134dc90(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), local_8f8);
        v1 = *(uint128_t *)&g_147bb7e10;
        *(uint128_t *)&g_147bb7e10 = *(uint128_t *)local_8f8;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v1, *(uint32_u *)&g_147bb7e14, local_8f8, a4,   &v2);
        *(uint32_u *)&local_458[368] = 0;
        *(uint128_u *)&local_458[376] = 0;
        *(ptr_u *)&local_458[392] = local_2c8;
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_2c8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_de8)));
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8f8, local_de8, 1264);
        } else {
            v3 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8f8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8f8[32] = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    *(uint32_u *)&local_8f8[32] = v3;
                }
                memcpy(local_8d0, local_dc0, v4);
                *(uint32_u *)&local_8f8[36] = v3;
            }
            v5 = *(v256_u *)&local_dc0[1024];
            v6 = *(v256_u *)&local_dc0[1101];
            v7 = *(v256_u *)&local_dc0[1088];
            *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc0[1056];
            v8 = *(v256_u *)&local_dc0[1144];
            *(v256_u *)&local_8d0[1101] = v6;
            *(v256_u *)&local_8d0[1088] = v7;
            *(v256_u *)&local_8d0[1024] = v5;
            v9 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)local_458 = v8;
            v10 = *(v256_u *)&local_dc0[1192];
            *(v256_u *)&local_458[32] = v9;
            *(v256_u *)&local_458[48] = v10;
        }
        v11 = *(uint128_t *)&g_147bb7e10;
        *(ptr_u *)local_8f8 = local_458;
        v12 = (void *)sub_144febb80(local_8f8);
        local_e08 = v_shuffle32x4(v1, v2, 0, 1, 4, 3);
        local_df8 = v11;
        sub_1451ae4b0(v12, &local_df8, &local_e08);
        *(uint64_u *)&local_8d0[1096] = 4;
        sub_14544d320(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1336)), ((struct s_140095710_0 *)(local_8f8)));
        *(uint64_u *)&local_2c8[48] = 128;
        *(uint32_u *)&local_458[388] = 0;
        v13 = *(uint64_u *)&local_458[392];
        if (__builtin_expect(!!((uint64_t)local_2c8 != v13 && v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)&local_458[384] = 6;
        *(uint64_u *)&local_458[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    } else if ((uint8_t)sub_14523d380(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 1336)), local_de8, local_8f8) != 0 && *(uint32_u *)local_de8 == 2) {
        v14 = *(float_u *)&g_147bb7e18 - *(float_u *)&local_8f8[8];
        a1->f0x4f0_f32 = v14;
        a1->f0x4f4_f32 = f32_max_x86(a1->f0x4f4_f32, v14);
    }
    v15 = (void *)a2->f0x18_64;
    sub_14134dc90(((void *)(a2->f0x0_64)), v15, local_8f8);
    v16 = a1->f0x4e8_f32;
    v17 = v_fsub32x4(*(uint128_t *)local_8f8, *(uint128_u *)(((char *)((void *)a1)) + 1248));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    a1->f0x500_f32 = f32_max_x86(a1->f0x500_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20)));
    sub_14134dc90(((void *)(a2->f0x0_64)), v15, local_8f8);
    v22 = *(float_u *)&local_8f8[8] - v16;
    a1->f0x4f8_f32 = v22;
    a1->f0x4fc_f32 = f32_max_x86(a1->f0x4fc_f32, v22);
    sub_14134db10(((void *)(a2->f0x0_64)), v15, local_8f8);
    v23 = *(uint128_t *)local_8f8;
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    a1->f0x504_f32 = f32_max_x86(a1->f0x504_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)));
    return;
}

int8_t sub_14295c0b0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)a1 == 0 && *(uint8_t *)(((char *)(a1)) + 48) == 0 && *(uint8_t *)(((char *)(a1)) + 96) == 0), 1)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 144);
    }
    return v1;
}

void sub_14295c0d0(struct s_14295c0d0_0 *a1, struct s_14295c0d0_1 *a2, float a3)
{
    float v1, v7;
    uint128_t v2, v6, v8, v11, v21, v22, v23;
    uint64_t v3, v4, v5, v10, v24, v25, v26;
    void *v9, *v13, *v14, *v18;
    uint32_t v12;
    v256_t v15, v16, v17, v19, v20;
    uint64_t local_e90;
    uint64_t local_e88;
    uint64_t local_e80;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1024];
    uint8_t local_9e0[80];
    uint8_t local_968[400];
    uint8_t local_7d8[572];
    uint8_t local_598[40];
    uint8_t local_570[1024];
    uint8_t local_170[120];
    uint8_t local_f8[80];

    if (0.0f >= a3) {
        return;
    }
    v1 = a1->f0xc0_f32;
    if (0.0f >= v1) {
        return;
    }
    sub_142959200(a1);
    v2 = *(uint128_t *)&g_146dd5290;
    v3 = a2->f0x0_64;
    v4 = a2->f0x18_64;
    v5 = ((uint64_t)(sub_140e872e0(v3, v4)));
    sub_14134db10(((void *)(v3)), ((void *)(v4)), &local_e18);
    local_e38 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_e38, &local_e28);
    v6 = local_e28;
    local_e80 = (uint64_t)local_9e0;
    v8 = local_e18;
    v7 = v1 * (a3 * 0.25f);
    local_e90 = (uint64_t)local_170;
    local_e88 = (uint64_t)local_f8;
    v9 = (void *)sub_144febb80(local_e08);
    v10 = 0;
    v11 = 0;
    do {
        *(uint32_u *)&local_968[368] = 0;
        *(uint128_u *)&local_968[376] = 0;
        *(ptr_u *)&local_968[392] = local_7d8;
        *(uint32_u *)&local_968[384] = 6;
        *(uint64_u *)&local_7d8[48] = 128;
        *(uint32_u *)&local_7d8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_598)));
        if (*(uint8_t *)(*(uint64_u *)local_598 + 30) != 3) {
            memcpy(local_e08, local_598, 1264);
        } else {
            v12 = *(uint32_u *)&local_598[36];
            *(v256_u *)local_e08 = *(v256_u *)local_598;
            *(uint64_u *)&local_e08[32] = 256;
            if (v12 != 0) {
                if (v12 >= 257) {
                    *(uint32_u *)&local_e08[32] = v12;
                }
                memcpy(local_de0, local_570, (uint64_t)v12 << 2);
                *(uint32_u *)&local_e08[36] = v12;
            }
            v13 = (void *)local_e90;
            v14 = (void *)local_e88;
            v15 = *(v256_u *)v13;
            v16 = *(v256_u *)(((char *)(v13)) + 32);
            v17 = *(v256_u *)(((char *)(v13)) + 64);
            v18 = (void *)local_e80;
            *(v256_u *)(((char *)(v18)) + 77) = *(v256_u *)(((char *)(v13)) + 77);
            *(v256_u *)(((char *)(v18)) + 64) = v17;
            *(v256_u *)(((char *)(v18)) + 32) = v16;
            *(v256_u *)v18 = v15;
            v19 = *(v256_u *)v14;
            v20 = *(v256_u *)(((char *)(v14)) + 32);
            *(v256_u *)&local_968[48] = *(v256_u *)(((char *)(v14)) + 48);
            *(v256_u *)&local_968[32] = v20;
            *(v256_u *)local_968 = v19;
        }
        *(ptr_u *)local_e08 = local_968;
        *(uint64_u *)&local_9e0[72] = 4;
        v21 = (uint128_t)as_u32(v7 * (float)(int32_t)(int8_t)v10);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_fmul32x4(v_fmuladd32x4(v22, v2, v8), v22);
        if (((uint8_t)v10 & 1) != 0) {
            v6 = v_fadd32x4(v11, v23);
            local_e48 = v11;
            local_e58 = v6;
            v24 = (uint64_t)&local_e48;
            v25 = (uint64_t)&local_e58;
        } else {
            v11 = v_fadd32x4(v6, v23);
            local_e68 = v6;
            local_e78 = v11;
            v24 = (uint64_t)&local_e68;
            v25 = (uint64_t)&local_e78;
        }
        sub_1451ae4b0(v9, ((void *)(v24)), ((void *)(v25)));
        sub_14544d320(a1, ((struct s_140095710_0 *)(local_e08)));
        *(uint64_u *)&local_7d8[48] = 128;
        *(uint32_u *)&local_968[388] = 0;
        v26 = *(uint64_u *)&local_968[392];
        if (__builtin_expect(!!((uint64_t)local_7d8 != v26 && v26 != 0), 0)) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_968[384] = 6;
        *(uint64_u *)&local_968[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e08)));
        v10 = v10 + 1;
        a1 = ((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 48));
    } while (v10 != 4);
    return;
}

void sub_14295c490(struct s_14295c490_0 *a1)
{
    uint32_t local_c;

    if (a1->f0x0_8 == 1) {
        if ((uint8_t)sub_140d4ede0(a1, &local_c) != 0 && local_c == 2) goto L_b12;
    }
    if (a1->f0x30_8 == 1) {
        if ((uint8_t)sub_140d4ede0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 48)), &local_c) != 0 && local_c == 2) goto L_b12;
    }
    if (a1->f0x60_8 == 1) {
        if ((uint8_t)sub_140d4ede0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 96)), &local_c) != 0 && local_c == 2) goto L_b12;
    }
    if (a1->f0x90_8 != 1) {
        return;
    }
    if ((uint8_t)sub_140d4ede0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 144)), &local_c) == 0 || local_c != 2) {
        return;
    }
L_b12:
    a1->f0xc4_8 = 1;
    sub_142959220(a1);
    return;
}

void sub_14295c530(struct s_14295c530_0 *a1, struct s_14295c530_1 *a2)
{
    void *v1, *v4, *v8;
    struct s_14295c530_33 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_14295c530_34 *v7;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1->f0x634_8 == 0) {
        v1 = ((char *)((void *)a1)) + 1392;
        if ((uint8_t)sub_14295c0b0(v1) == 0) {
            sub_14295c0d0(((struct s_1403b3ee0_32 *)(v1)), a2, a1->f0x474_32);
        } else {
            sub_14295c490(((struct s_1403b3ee0_32 *)(v1)));
        }
    }
    if (a1->f0x458_64 == 0) {
        return;
    }
    if (a1->f0x634_8 != 1) {
        return;
    }
    if (!(a1->f0x4f4_f32 > a1->f0x4f0_f32)) {
        return;
    }
    sub_14134db10(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), local_58);
    if (!(0.0f > *(float_u *)&local_58[8])) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x458_64 + 36) != 1), 0)) {
        sub_14295c6a0(a1, 1); return;
    }
    v2 = (struct s_14295c530_33 *)a2->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    sub_14134dc90(((void *)(a2->f0x0_64)), ((void *)(a2->f0x18_64)), local_58);
    v3 = v2->f0x3c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x40_64;
    v5 = (uint64_t)v3 << 2;
    v6 = 0;
    do {
        v7 = (struct s_14295c530_34 *)sub_144f1f810(*(uint32_u *)(((char *)(v4)) + v6));
        if (v7 == NULL) goto continue_b16;
        if (sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 168) == 0) goto continue_b16;
        local_48 = *(uint128_t *)local_58;
        v8 = (void *)v7->f0x18_64;
        if (v8 == NULL) goto continue_b16;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_48)   != 0) {
            sub_14295c6a0(a1, 1);
            break;
        }
    continue_b16:
        v6 = v6 + 4;
    } while (v5 != v6);
    return;
}

void sub_14295c6a0(struct s_14295c6a0_0 *a1, uint8_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x458_64 == 0), 1)) {
        return;
    }
    sub_145c04d60(((struct s_1403b5880_0 *)(a1)));
    v1 = (void *)a1->f0x458_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x458_64 = 0;
    a1->f0x460_32 = 0;
    if (a2 != 0) {
        sub_1429592a0(((struct s_14034f550_32 *)(((char *)((void *)a1)) + 1124)), -1.0f); return;
    }
    return;
}

void sub_14295c720(struct s_14295c720_0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_14295c720_32 *v1;
    uint8_t local_58[72];

    if (((a2 == NULL) | (a1->f0x458_64 == 0)) == 0) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x63f7b8d0, ((struct s_1404e9720_34 *)(local_58)));
        v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x63f7b8d0) != 0) {
            ((void (*)(FD_ANYARGS))sub_14295c6a0)(a1, 1, 208);
        }
    }
    return;
}

int8_t sub_14295c7a0(uint8_t a1, struct s_140c24aa0_0 *a2)
{
    uint64_t rax;

    if ((a1 & 1) == 0) {
        if (a2 != NULL) {
            rax = ((uint64_t)(sub_140c24aa0(a2)));
            if (rax != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_14295c7d0(struct s_14295c7d0_0 *a1, uint64_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(((a3 == 0) | (a2 == 0)) != 0), 1)) {
        return;
    }
    if (a1->f0x568_8 == 0 && a1->f0x0_32 == 0) {
        if (a1->f0x4fc_f32 > a1->f0x4f8_f32) {
            if (a1->f0x4f0_f32 > 8.0f) {
                a1->f0x568_8 = 1;
                return;
            }
        }
    }
    return;
}

void sub_14295c820(struct s_14295c820_0 *a1, uint64_t a2, uint64_t a3)
{
    if (((a3 == 0) | (a2 == 0)) == 0) {
        if (__builtin_expect(!!(a1->f0x569_8 == 0 && a1->f0x0_32 == 0), 1)) {
            a1->f0x569_8 = 1;
        }
    }
    return;
}

uint64_t sub_14295c850(struct s_14295c850_0 *a1, struct s_14295c850_0 *a2)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        if (a2 == NULL) {
            return 0;
        }
        a1 = a2;
    }
    return ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 168)));
}

void sub_14295c880(struct s_14295c880_0 *a1, struct s_14295c880_1 *a2)
{
    uint64_t rax;
    struct s_14295c880_32 *v1;
    struct s_14295c880_33 *v2;
    uint32_t v3, v7, v10, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v34, v35, v38, v39, v40, v41, v43, v45, v47, v53, v54, v55, v56, v57, v60, v61, v64, v66, v67,
        v68, v70, v73, v79, v92, v93, v94, v95, v96, v99, v100, v103, v104, v105, v106, v109, v110, v111,
        v112, v113, v115, v120;
    struct s_14295c880_35 *v4;
    struct s_14295c880_34 *v5;
    uint64_t v6, v11, v52, v71, v72, v75, v76, v77, v80, v82, v83, v90, v117, v118;
    struct s_14295c880_36 *v8;
    void *v9, *v17, *v21, *v32, *v36, *v48, *v49, *v58, *v62, *v65, *v91, *v101, *v107, *v116;
    uint128_t v18, v22, v33, v37, v59, v63, v97, v98, v102, v108;
    struct s_1454e3820_0 *v42;
    struct s_1454e3820_0 *v44;
    struct s_14295c880_39 *v46;
    struct s_14295c880_40 *v50, *v51;
    struct s_142952ea0_0 *v69;
    struct s_140c24aa0_0 *v74;
    float v78, v88;
    struct s_140c24aa0_0 *v81;
    struct s_14295c880_41 *v84, *v86, *v87;
    struct s_14295c880_42 *v85;
    struct s_14295bc30_0 *v89;
    struct s_14295c880_37 *v114;
    struct s_14295c880_38 *v119;
    uint8_t local_1f8[4];
    uint8_t local_1f4[4];
    uint8_t local_1f0[72];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[258];

    v1 = (struct s_14295c880_32 *)a2->f0x0_64;
    *(ptr_u *)&local_1f0[16] = a2;
    sub_14134dc90(v1, ((void *)(a2->f0x18_64)), &local_198);
    *(uint32_u *)local_1f4 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        *(uint32_u *)local_1f8 = 0;
    } else {
        v2 = (struct s_14295c880_33 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 == NULL) {
            *(uint32_u *)local_1f8 = 0;
        } else {
            v3 = v2->f0x6c_32;
            *(uint32_u *)local_1f8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if (!((v3 >> 24) & 1)) {
                *(uint32_u *)local_1f8 = (__clobbered_rdx & 0xffffffffffffff00) | (v2->f0xfb_8 & 1);
            }
            if ((v3 >> 25) & 1) {
                *(uint32_u *)local_1f4 = 0;
            } else {
                *(uint32_u *)local_1f4 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v2->f0xfb_8 & 2) == 0);
            }
        }
    }
    v4 = (struct s_14295c880_35 *)sub_140f89510(((struct s_1400bf480_34 *)(a1->f0x8_64)));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x4c_32 == 0) {
        return;
    }
    v5 = (struct s_14295c880_34 *)a1->f0x8_64;
    *(ptr_u *)&local_1f0[64] = v4;
    *(ptr_u *)&local_1f0[8] = ((char *)((void *)a1)) + 1096;
    *(ptr_u *)&local_1f0[32] = ((char *)((void *)a1)) + 1080;
    *(ptr_u *)&local_1f0[48] = ((char *)((void *)a1)) + 1124;
    *(ptr_u *)&local_1f0[40] = ((char *)((void *)a1)) + 1392;
    *(uint32_u *)&local_1f0[28] = v5->f0x14_32;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4->f0x50_64 + (v6 << 2));
        v8 = (struct s_14295c880_36 *)sub_144f1f810(v7);
        if (v8 == NULL) goto L_b103;
        local_1a8 = local_198;
        v9 = (void *)v8->f0x18_64;
        if (v9 == NULL) {
            v10 = *(uint32_u *)*(uint64_u *)&local_1f0[8];
        } else {
            v11 = VCALL(v9, 8)(v9, &local_1a8);
            v12 = *(uint32_u *)*(uint64_u *)&local_1f0[8];
            if ((uint8_t)v11 == 0) {
                v10 = v12;
            } else {
                if (v12 != 0) {
                    v13 = v12 - 1;
                    v14 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                    v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                    v16 = (v15 >> 16) ^ v15;
                    v17 = (void *)a1->f0x450_64;
                    v18 = (uint8_t)v16 & 0x7f;
                    v19 = v16 >> 7;
                    for (;;) {
                        v20 = v19 & v13;
                        v21 = ((char *)(v17)) + (uint64_t)v20 * 80;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2) + 16) == v7) {
                                    if ((v25 | (v20 << 4)) != -1) goto L_b103;
                                    goto break_b39;
                                }
                                v26 = (v24 - 1) & v24;
                                v24 = v26;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                }
            break_b39:
                v27 = *(uint32_u *)*(uint64_u *)&local_1f0[32];
                if (v27 != 0) {
                    v28 = v27 - 1;
                    v29 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                    v31 = (v30 >> 16) ^ v30;
                    v32 = (void *)a1->f0x440_64;
                    v33 = (uint8_t)v31 & 0x7f;
                    v34 = v31 >> 7;
                    for (;;) {
                        v35 = v34 & v28;
                        v36 = ((char *)(v32)) + (uint64_t)v35 * 80;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = (uint16_t)v38;
                            do {
                                v40 = ctz32(v39);
                                if (*(uint32_u *)(((char *)(v36)) + ((uint64_t)v40 << 2) + 16) == v7) {
                                    *(uint32_u *)&local_1f0[4] = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                                    if ((v40 | (v35 << 4)) != -1) goto L_b64;
                                    goto break_b61;
                                }
                                v41 = (v39 - 1) & v39;
                                v39 = v41;
                            } while (v39 != 0);
                        }
                        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                        v34 = v35 + 1;
                    }
                }
            break_b61:
                v42 = ((struct s_14016dd30_0 *)(*(ptr_u *)&local_1f0[32]));
                *(uint32_u *)local_1f0 = v7;
                sub_1454e3820(v42, ((struct s_1400155c0_1 *)(local_180)), local_1f0);
                if (*(uint8_t *)&local_180[16] != 1) {
                    *(uint32_u *)&local_1f0[4] = 0;
                } else {
                    v43 = *(uint32_u *)&local_180[12];
                    *(uint32_u *)((uint64_t)(v43 >> 4) * 80 + *(uint64_u *)local_180 + ((uint64_t)(v43 & 0xf) << 2) + 16) = v7;
                    *(uint32_u *)&local_1f0[4] = 0;
                }
            L_b64:
                v44 = ((struct s_14016dd30_0 *)(*(ptr_u *)&local_1f0[8]));
                *(uint32_u *)local_1f0 = v7;
                sub_1454e3820(v44, ((struct s_1400155c0_1 *)(local_180)), local_1f0);
                if (*(uint8_t *)&local_180[16] == 1) {
                    v45 = *(uint32_u *)&local_180[12];
                    *(uint32_u *)((uint64_t)(v45 >> 4) * 80 + *(uint64_u *)local_180 + ((uint64_t)(v45 & 0xf) << 2) + 16) = v7;
                }
                v46 = (struct s_14295c880_39 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 166);
                if (v46 == NULL) goto L_b103;
                v47 = v46->f0xc_32;
                if (v47 == 0) goto L_b103;
                v48 = (void *)v46->f0x10_64;
                v49 = ((char *)(v48)) + ((uint64_t)v47 << 3);
                for (;;) {
                    v50 = ((struct s_14295c880_40 *)(*(ptr_u *)v48));
                    if (v50 == NULL) goto L_b102;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 1))(v50)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 3))(v50, 3)   == 0) {
                            v51 = ((uint8_t (*)(FD_ANYARGS))VCALL(v50, 3))(v50, 5)   == 0 ? NULL : v50;
                            if (((v51 == NULL) | *(uint8_t *)&local_1f0[4]) != 0) goto L_b102;
                            v52 = sub_1406af070(*(uint32_u *)&local_1f0[28], (uint32_t)v6);
                            v53 = a1->f0x640_32;
                            if (v53 == 0) goto L_b102;
                            v54 = v53 - 1;
                            v55 = (((uint32_t)v52 >> 16) ^ (uint32_t)v52) * 0x85ebca6b;
                            v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                            v57 = (v56 >> 16) ^ v56;
                            v58 = (void *)a1->f0x648_64;
                            v59 = (uint8_t)v57 & 0x7f;
                            v60 = v57 >> 7;
                            for (;;) {
                                v61 = v60 & v54;
                                v62 = ((char *)(v58)) + (uint64_t)v61 * 272;
                                v63 = *(uint128_t *)v62;
                                v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v64 != 0) {
                                    v65 = ((char *)(v62)) + 16;
                                    v66 = (uint16_t)v64;
                                    do {
                                        v67 = ctz32(v66);
                                        if (*(uint32_u *)(((char *)(v65)) + (v67 << 4)) != (uint32_t)v52) goto continue_14295d170;
                                        v68 = (v61 << 4) | v67;
                                        if (v68 == -1) goto L_b102;
                                        v69 = ((struct s_142952ea0_0 *)(*(ptr_u *)(((char *)(v58)) + (uint64_t)(v68 >> 4) * 272 + ((v67 & 0xf) << 4) + 24)));
                                        if (v69 == NULL) goto L_b102;
                                        v70 = v51->f0x24_32;
                                        if (v70 == 0) {
                                            sub_142952ea0(v69, 0, v51->f0x18_32, 0, 0);
                                            goto L_b102;
                                        }
                                        v71 = (uint64_t)v70 << 2;
                                        *(uint64_u *)&local_1f0[56] = v51->f0x28_64;
                                        v72 = 0;
                                        do {
                                            sub_142952ea0(v69, *(uint32_u *)(*(uint64_u *)&local_1f0[56] + v72), v51->f0x18_32, 0, 0);
                                            v72 = v72 + 4;
                                        } while (v71 != v72);
                                        goto L_b102;
                                    continue_14295d170:
                                        v73 = (v66 - 1) & v66;
                                        v66 = v73;
                                    } while (v66 != 0);
                                }
                                if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                                v60 = v61 + 1;
                            }
                        } else {
                            v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)&local_1f0[16]));
                            v75 = sub_14295c7a0(a1->f0x634_8, v74);
                            if (((uint8_t)v75 & *(uint8_t *)local_1f4) != 1 || a1->f0x464_32 != 0) goto L_b102;
                            if (v50->f0x10_64 != 0) {
                                *(uint16_u *)local_180 = 0;
                                *(uint8_t *)&local_180[2] = 1;
                                *(uint16_u *)&local_180[72] = 0;
                                *(v256_u *)&local_180[40] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
                                *(uint32_u *)&local_180[112] = 0;
                                *(v256_u *)&local_180[226] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_180[216] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_180[184] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_180[152] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_180[120] = v256(0, 0, 0, 0);
                                sub_144ed0120(local_180, 0, v74);
                                sub_144ed0120(local_180, 1, ((void *)(*(uint64_u *)(*(uint64_u *)&local_1f0[16] + 24))));
                                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v50->f0x10_64)), ((struct s_1400704c0_1 *)(local_180))) == 0) goto L_b102;
                            }
                            v76 = class_1465adee0__vf17();
                            v77 = v50->f0x1c_64;
                            *(uint128_u *)(((char *)((void *)a1)) + 1132) = v_shuffle32x4(v_shuffle32x4((uint128_t)v77, (uint128_t)v50->f0x18_32, 0, 1, 4, 3), (uint128_t)v50->f0x28_32, 0, 1, 2, 4);
                            a1->f0x47c_8 = v50->f0x2c_8;
                            a1->f0x464_32 = v76;
                            v78 = v50->f0x24_f32;
                            v79 = (uint32_t)f32_to_i64_trunc((v78 + as_f32((uint32_t)v77)) * 1000.0f) + (uint32_t)v76;
                            a1->f0x468_32 = f32_unordered(0.0f, v78) ? v79 : (f32_lessgreater(0.0f, v78) ? v79 : 0);
                            v80 = 0xa820bbc2;
                            sub_142f71b60(v80, 0x2710, 0);
                        }
                    } else {
                        v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)&local_1f0[16]));
                        v82 = sub_14295c7a0(a1->f0x634_8, v81);
                        if ((((uint8_t)v82 ^ 1) | *(uint8_t *)local_1f8) != 0) goto L_b102;
                        if (a1->f0x458_64 != 0) {
                            v83 = VCALL(v50, 2)(v50, v81);
                            v84 = (struct s_14295c880_41 *)a1->f0x458_64;
                            if ((uint32_t)v83 <= ((uint32_t (*)(FD_ANYARGS))VCALL(v84, 2))(v84)) goto L_b102;
                        }
                        if (v50->f0x18_64 != 0) {
                            v85 = ((struct s_1404bfe40_0 *)(*(ptr_u *)&local_1f0[16]));
                            *(uint16_u *)local_180 = 0;
                            *(uint8_t *)&local_180[2] = 1;
                            *(uint16_u *)&local_180[72] = 0;
                            *(v256_u *)&local_180[40] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_180[112] = 0;
                            *(v256_u *)&local_180[226] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_180[216] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_180[184] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_180[152] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_180[120] = v256(0, 0, 0, 0);
                            sub_144ed0120(local_180, 0, ((void *)(v85->f0x0_64)));
                            sub_144ed0120(local_180, 1, ((void *)(v85->f0x18_64)));
                            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v50->f0x18_64)), ((struct s_1400704c0_1 *)(local_180))) == 0) goto L_b102;
                        }
                        v86 = (struct s_14295c880_41 *)a1->f0x458_64;
                        if (v86 != NULL) {
                            VCALL(v86, 0)(v86, 1);
                        }
                        a1->f0x458_64 = ((uint64_t)(sub_141153a10(v50, ((struct class_14659e650 *)(VCALL(v50, 5)(v50))))));
                        sub_14295d280(((struct s_14295d280_0 *)(a1)));
                        v87 = (struct s_14295c880_41 *)a1->f0x458_64;
                        v88 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v87, 6))(v87));
                        v89 = ((struct s_1403b3ee0_32 *)(*(ptr_u *)&local_1f0[40]));
                        a1->f0x460_32 = !(v88 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v88 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                        sub_14295bc30(v89, *(uint32_u *)(a1->f0x458_64 + 32));
                        v90 = 0x8aef3c11;
                        sub_142f71b60(v90, 0x2710, 0);
                    }
                L_b102:
                    v48 = ((char *)(v48)) + 8;
                    if (v48 == v49) goto L_b103;
                }
            }
        }
        if (v10 == 0) goto L_b103;
        v91 = (void *)a1->f0x450_64;
        v92 = v10 - 1;
        v93 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v94 = ((v93 >> 13) ^ v93) * 0xc2b2ae35;
        v95 = (v94 >> 16) ^ v94;
        v96 = v95 >> 7;
        v97 = (uint8_t)v95 & 0x7f;
        v98 = v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v99 = v96;
        for (;;) {
            v100 = v99 & v92;
            v101 = ((char *)(v91)) + (uint64_t)v100 * 80;
            v102 = *(uint128_t *)v101;
            v103 = movemask8x16(v_eq8x16(v102, v98));
            if (v103 != 0) {
                v104 = (uint16_t)v103;
                do {
                    v105 = ctz32(v104);
                    if (*(uint32_u *)(((char *)(v101)) + ((uint64_t)v105 << 2) + 16) != v7) goto continue_14295cb0f;
                    if ((v105 | (v100 << 4)) == -1) goto L_b103;
                    for (;;) {
                        v106 = v96 & v92;
                        v107 = ((char *)(v91)) + (uint64_t)v106 * 80;
                        v108 = *(uint128_t *)v107;
                        v109 = movemask8x16(v_eq8x16(v108, v98));
                        if (v109 != 0) {
                            v110 = (uint16_t)v109;
                            do {
                                v111 = ctz32(v110);
                                if (*(uint32_u *)(((char *)(v107)) + ((uint64_t)v111 << 2) + 16) != v7) goto continue_14295cb6f;
                                v112 = v111 | (v106 << 4);
                                if (v112 == -1) goto break_b49;
                                sub_14152d220(((struct s_14016dd30_0 *)(*(uint64_u *)&local_1f0[8])), v112);
                                goto break_b49;
                            continue_14295cb6f:
                                v113 = (v110 - 1) & v110;
                                v110 = v113;
                            } while (v110 != 0);
                        }
                        if (movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0)) != 0) break;
                        v96 = v106 + 1;
                    }
                break_b49:
                    v114 = (struct s_14295c880_37 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 166);
                    if (v114 == NULL) goto L_b103;
                    v115 = v114->f0xc_32;
                    if (v115 == 0) goto L_b103;
                    v116 = (void *)v114->f0x10_64;
                    v117 = (uint64_t)v115 << 3;
                    v118 = 0;
                    do {
                        v119 = ((struct s_140679740_36 *)(*(ptr_u *)(((char *)(v116)) + v118)));
                        if (v119 == NULL || v119->f0x9_8 != 1) goto continue_b58;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v119, 1))(v119)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v119, 3))(v119, 3)   != 0) {
                                sub_1429592a0(((struct s_14034f550_32 *)(*(uint64_u *)&local_1f0[48])), -1.0f);
                            }
                        } else {
                            sub_14295c6a0(a1, 1);
                        }
                    continue_b58:
                        v118 = v118 + 8;
                    } while (v117 != v118);
                    goto L_b103;
                continue_14295cb0f:
                    v120 = (v104 - 1) & v104;
                    v104 = v120;
                } while (v104 != 0);
            }
            if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
            v99 = v100 + 1;
        }
    L_b103:
        v4 = ((struct s_140245e50_32 *)(*(ptr_u *)&local_1f0[64]));
        v6 = v6 + 1;
    } while (v6 < v4->f0x4c_32);
    return;
}

void sub_14295d280(struct s_14295d280_0 *a1)
{
    uint16_t local_16;
    uint8_t local_14[4];

    sub_145c04d60(((struct s_1403b5880_0 *)(a1)));
    local_16 = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_14)), 0, 0x44b35e8f, 0, ((uint64_t)(&local_16)));
    a1->f0x480_8 = *(uint8_t *)local_14;
    a1->f0x481_8 = *(uint8_t *)&local_14[1];
    a1->f0x482_16 = *(uint16_u *)&local_14[2];
    return;
}

void sub_14295d2e0(void *a1, struct s_14295d2e0_1 *a2)
{
    struct s_14295d2e0_32 *v1;
    void *v2, *v14;
    uint128_t v3, v4, v7, v8, v9, v20, v21, v30, v31, v33, v34, v35, v36, v37, v40, v41, v42, v43, v46,
        v47, v50, v51, v52, v53, v54, v55, v56, v61;
    struct class_1462e6510 *v5;
    struct s_1400746e0_0 *v6;
    float v10, v11, v39, v44, v45, v48, v49, v57, v58, v59, v60;
    struct s_14295d2e0_33 *v12;
    uint32_t v13, v15, v16, v17, v26, v28, v62;
    uint64_t v18, v19, v22, v24, v27;
    uint8_t v23;
    struct s_14295d2e0_34 *v25;
    struct s_14295d2e0_35 *v29;
    struct s_14295d2e0_36 *v32;
    bool v38, v63;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_154[12];
    uint8_t local_144[12];
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = (struct s_14295d2e0_32 *)a2->f0x0_64;
    v2 = (void *)a2->f0x18_64;
    local_160 = (uint64_t)a1;
    *(ptr_u *)&local_154[4] = a2;
    sub_14134dc90(v1, v2, local_128);
    local_138 = 0;
    if (v2 == NULL) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v3 = 0x3f800000;
            v4 = 0;
        } else {
            v5 = (struct class_1462e6510 *)sub_14300a000(v1->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0x3f800000;
                v4 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v5, &local_138,   &v4);
                v6 = (struct s_1400746e0_0 *)class_1462e6510__vf21(v5);
                if (v6 == NULL) {
                    v3 = 0x3f800000;
                } else {
                    *(uint32_u *)local_144 = 0;
                    *(uint32_u *)local_154 = 0;
                    if ((uint8_t)sub_1400746e0(v6, 0x8cb794d2, local_144) == 0) {
                        v3 = 0x3f800000;
                    } else if ((uint8_t)sub_1400746e0(v6, 0x9c301386, local_154) == 0) {
                        v3 = 0x3f800000;
                    } else {
                        sub_144fb4f10(v6, &local_138, *(uint32_u *)local_144);
                        sub_144fb4f10(v6, &local_f8, *(uint32_u *)local_154);
                        v7 = v_fsub32x4(local_f8, local_138);
                        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                        v11 = as_f32(rsqrtss(as_u32(v10)));
                        v3 = 0x3f800000;
                        v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
                    }
                }
            }
        }
    } else {
        v3 = VCALL(v2, 66)(v2, __noarg, local_128);
        v4 = 0;
    }
    v12 = (struct s_14295d2e0_33 *)local_160;
    v13 = v12->f0x640_32;
    v14 = (void *)v12->f0x648_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 272;
    *(uint64_u *)&local_144[4] = v18;
    v19 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
    if (v19 == v18) {
        return;
    }
    v20 = local_138;
    v21 = *(uint128_t *)local_128;
    v22 = local_160;
    *(uint64_u *)&local_144[4] = *(uint64_u *)&local_144[4] + 16;
    local_168 = v22 + 3120;
    *(uint128_t *)&local_128[32] = 0;
    *(uint64_u *)&local_128[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_128[24] = 0x3f8000003f800000;
    v23 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7;
    v24 = v19 + 16;
    do {
        v25 = ((struct s_142952ea0_0 *)(*(ptr_u *)(((char *)(v14)) + v24 + 8)));
        if (v25 != NULL) {
            v26 = v25->f0x4_32;
            if (v26 != 0) {
                v27 = 0;
                v28 = v26;
                do {
                    v29 = ((struct s_14295d2e0_35 *)(*(ptr_u *)(v25->f0x8_64 + (v27 << 3))));
                    if (v29 == NULL || v29->f0x18_32 != 1) goto continue_b33;
                    v30 = *(uint128_t *)(((char *)((void *)v29)) + 32);
                    v31 = v29->f0x2c_32;
                    v32 = (struct s_14295d2e0_36 *)v29->f0x10_64;
                    v33 = *(uint128_t *)v32;
                    v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                    v35 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                    v36 = v_fmuladd32x4(v35, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v34, u128(0x3f800000, 0x0)));
                    v37 = v_fadd32x4(v36, v36);
                    v38 = v23 == 7;
                    if (v38) {
                        v39 = 3.4028235e38f;
                    } else {
                        v40 = v_fsub32x4(v20, v33);
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                    }
                    v43 = v_fsub32x4(v21, v33);
                    v44 = f32_max_x86(0.0f, v32->f0x14_f32 + v32->f0x10_f32);
                    v45 = v44 + as_f32((uint32_t)v3);
                    v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                    if (v45 * v45 > v48) {
                        sub_14295d870(((struct s_14295d870_0 *)(local_160)), ((struct s_14295d870_1 *)(*(uint64_u *)&local_154[4])), v25, (uint32_t)v27);
                        *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                        v28 = v25->f0x4_32;
                    } else {
                        v49 = v44 + as_f32((uint32_t)v4);
                        if (v49 * v49 > v39) {
                            sub_14295d870(((struct s_14295d870_0 *)(local_160)), ((struct s_14295d870_1 *)(*(uint64_u *)&local_154[4])), v25, (uint32_t)v27);
                            *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                            v28 = v25->f0x4_32;
                        } else {
                            v50 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
                            v51 = v_shuffle32x4(v_fmul32x4(v50, v_fsub32x4(*(uint128_t *)(((char *)((void *)v29)) + 96), v33)), 0, 0, 1, 2, 7);
                            v52 = v_shuffle32x4(v_fmul32x4(v50, v43), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
                            v54 = *(uint128_u *)&local_128[32];
                            v55 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
                            v56 = v_select32x4(v_fcmp_olt32x4(v55, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v55) & *(uint128_u *)&local_128[16]);
                            if (as_f32((uint32_t)v56) != as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3))) {
                                v57 = v44 * 4.5f;
                                v58 = v57 + as_f32((uint32_t)v3);
                                if (v58 * v58 > v48) goto L_b37;
                                v59 = v57 + as_f32((uint32_t)v4);
                                if (v59 * v59 > v39) goto L_b37;
                            }
                            if (v25->f0x23_8 != 1) {
                                *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                                v28 = v25->f0x4_32;
                                goto continue_b33;
                            }
                            if (v38) {
                                v60 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
                            } else {
                                v61 = v_fsub32x4(v20, v33);
                                v60 = as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2));
                            }
                            if (!(-7.5f >= v60)) {
                                *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                                v28 = v25->f0x4_32;
                                goto continue_b33;
                            }
                        L_b37:
                            if (v32->f0x18_8 != 1) {
                                if (v25->f0x22_8 != 1) {
                                    *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                                    v28 = v25->f0x4_32;
                                    goto continue_b33;
                                }
                            } else {
                                sub_14295dbe0(((struct s_14295dbe0_0 *)(local_160)), ((void *)(*(uint64_u *)&local_154[4])), v25, (uint32_t)v27);
                                if (v25->f0x21_8 != 1) {
                                    *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                                    v28 = v25->f0x4_32;
                                    goto continue_b33;
                                }
                            }
                            sub_142958810(((struct s_1429582f0_0 *)(local_168)));
                            *(uint128_t *)(((char *)((void *)v29)) + 96) = *(uint128_t *)local_128;
                            v28 = v25->f0x4_32;
                        }
                    }
                continue_b33:
                    v27 = v27 + 1;
                } while (v27 < v28);
            }
        }
        if (v16 == v15) {
            v62 = v15;
            goto continue_b50;
        }
        v62 = v16 + 1;
        for (;;) {
            v63 = v62 == v15;
            if (v62 >= v15) {
                if (v63) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v62 >> 4) * 272 + (v62 & 0xf)))) goto continue_b50;
            v62 = v62 + 1;
        }
        v62 = v15;
    continue_b50:
        v24 = (uint64_t)(v62 >> 4) * 272 + (uint8_t)(v62 << 4) + 16;
        v16 = v62;
    } while (v24 != *(uint64_u *)&local_144[4]);
    return;
}

void sub_14295d870(struct s_14295d870_0 *a1, struct s_14295d870_1 *a2, struct s_14295d870_2 *a3, uint32_t a4)
{
    struct s_14295d870_32 *v1;
    struct s_14295d870_33 *v2, *v4;
    struct s_14295d870_34 *v3;
    float v5, v11, v12;
    uint32_t v6, v7, v13, v14, v17, v18;
    void *v8, *v16, *v20;
    uint64_t v9, v10, v15, v19;
    uint8_t local_118[16];
    uint8_t local_108[80];
    uint8_t local_a8[12];
    uint8_t local_88[64];

    v1 = ((struct class_146302390 *)(*(ptr_u *)(a3->f0x8_64 + ((uint64_t)a4 << 3))));
    if (v1 == NULL) {
        return;
    }
    sub_1429530d0(v1, 3);
    v2 = (struct s_14295d870_33 *)v1->f0x10_64;
    if (v2->f0x38_8 == 1) {
        a1->f0x6c8_8 = 1;
    }
    if (v2->f0x39_8 == 1) {
        a1->f0x6c9_8 = 1;
    }
    sub_142952db0(v1);
    v3 = (struct s_14295d870_34 *)a2->f0x0_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
            sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x1207f876, 0x813eb4e6, 1, 1, 0);
            sub_140b2cb00(0xd3ce8281, 22, 0, 1.0f, 0);
            if (*(uint32_u *)(a2->f0x30_64 + 8) == 2) {
                sub_1426328e0(a4 + 1);
            }
            if (a3->f0x4_32 - 1 == a4) {
                sub_1433309c0(*(uint32_u *)(a2->f0x30_64 + 172));
            }
        }
    }
    v4 = (struct s_14295d870_33 *)v1->f0x10_64;
    v5 = v4->f0x1c_f32;
    if (0.0f > v5) {
        a1->f0x4d0_f32 = v5 + a1->f0x4d0_f32;
    }
    v6 = v4->f0x30_32;
    if (v6 != 0) {
        v7 = v4->f0x24_32;
        if (v7 == 0) {
            sub_142952ea0(a3, a4 + 1, v6 - 1, 0, 0);
        } else {
            v8 = (void *)v4->f0x28_64;
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                sub_142952ea0(a3, *(uint32_u *)(((char *)(v8)) + v10), *(uint32_u *)(v1->f0x10_64 + 48) - 1, 0, 0);
                v10 = v10 + 4;
            } while (v9 != v10);
        }
    }
    v11 = as_f32((uint32_t)sub_14295dfe0(a1, a3, a4));
    if (!(v11 > 0.0f)) {
        return;
    }
    a1->f0x4d0_f32 = v11 + a1->f0x4d0_f32;
    ((struct class_1461c9580 *)((struct class_1461c9580 *)local_108))->ctor();
    *(uint32_u *)&local_108[76] = 0x40200000;
    *(uint32_u *)&local_a8[8] = 0x6ed20db5;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v12 = f32_round_floor(v11);
    sub_145534890(local_88, ((void *)(f32_unordered(v11, v12) ? (uint64_t)"%.2f" : (f32_lessgreater(v11, v12) ? (uint64_t)"%.2f" : (uint64_t)"%.0f"))), (double)v11);
    sub_1407e09f0(((struct s_14001b020_1 *)(local_118)), sub_1413e5fa0(local_88));
    sub_140c1b970(local_a8, sub_14059ee90(0xbbecc433, 1, local_118));
    sub_144ec8b40();
    v13 = (uint32_t)sub_14225c8c0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225c8c0_1 *)(local_108)));
    if (v13 != 0) {
        v14 = a1->f0x6bc_32;
        if (v14 != a1->f0x6b8_32) {
            v15 = v14;
            v16 = (void *)a1->f0x6c0_64;
        } else {
            v17 = (v14 > 1 ? v14 >> 1 : 1) + v14;
            v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
            v18 = a1->f0x6bc_32;
            if (v18 != 0) {
                memcpy(v16, ((void *)(a1->f0x6c0_64)), (uint64_t)v18 << 2);
            }
            v19 = a1->f0x6c0_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            a1->f0x6c0_64 = (uint64_t)v16;
            a1->f0x6b8_32 = v17;
            v15 = a1->f0x6bc_32;
        }
        a1->f0x6bc_32 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = v13;
    }
    sub_144fb0750(((void *)(*(uint64_u *)local_a8)));
    *(ptr_u *)local_108 = (void *)&g_1466259a0;
    *(ptr_u *)&local_108[16] = (void *)&g_1466259f8;
    v20 = *(ptr_u *)&local_108[24];
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    *(ptr_u *)local_108 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_108)));
    return;
}

void sub_14295dbe0(struct s_14295dbe0_0 *a1, void *a2, struct s_14295dbe0_2 *a3, uint32_t a4)
{
    uint64_t v1, v5, v6, v10, v14, v20, v21;
    struct s_14295dbe0_32 *v2;
    float v3, v7;
    struct s_14295dbe0_33 *v4;
    uint32_t v8, v9, v12, v13, v17, v18;
    void *v11, *v15, *v19;
    struct s_14295dbe0_34 *v16;
    uint8_t local_118[80];
    uint8_t local_b8[12];
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = a4;
    v2 = ((struct s_14295dbe0_32 *)(*(ptr_u *)(a3->f0x8_64 + (v1 << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = as_f32((uint32_t)sub_14295df00(a1, a3, v1));
    a1->f0x4d0_f32 = v3 + a1->f0x4d0_f32;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    if (v4 != NULL) {
        if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
            v5 = sub_1450718b0(v4, 1);
            if (v5 != 0) {
                *(ptr_u *)local_118 = local_88;
                *(ptr_u *)&local_118[8] = (void *)sub_14295dfa0;
                *(uint64_u *)local_88 = v5;
                *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
            }
            ((struct class_1461c9580 *)((struct class_1461c9580 *)local_118))->ctor();
            *(uint32_u *)&local_118[76] = 0x3f800000;
            *(uint32_u *)&local_b8[8] = 0x6ed20db5;
            *(uint64_u *)&local_118[60] = 0x4122c6874bb8491d;
            if (!(v3 > 0.0f)) {
                v6 = ((uint64_t)(sub_14059ee90(0x28250e24, 0)));
            } else {
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                v7 = f32_round_floor(v3);
                sub_145534890(local_88, ((void *)(f32_unordered(v3, v7) ? (uint64_t)"%.2f" : (f32_lessgreater(v3, v7) ? (uint64_t)"%.2f" : (uint64_t)"%.0f"))), (double)v3);
                sub_1407e09f0(((struct s_14001b020_1 *)(local_98)), sub_1413e5fa0(local_88));
                v6 = ((uint64_t)(sub_14059ee90(0x51194415, 1, local_98)));
            }
            sub_140c1b970(local_b8, ((void *)(v6)));
            sub_144ec8b40();
            v8 = (uint32_t)sub_14225c8c0(((struct s_1416cbe00_34 *)(sub_1401268f0())), ((struct s_14225c8c0_1 *)(local_118)));
            if (v8 != 0) {
                v9 = a1->f0x6bc_32;
                if (v9 != a1->f0x6b8_32) {
                    v10 = v9;
                    v11 = (void *)a1->f0x6c0_64;
                } else {
                    v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                    v13 = a1->f0x6bc_32;
                    if (v13 != 0) {
                        memcpy(v11, ((void *)(a1->f0x6c0_64)), (uint64_t)v13 << 2);
                    }
                    v14 = a1->f0x6c0_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    a1->f0x6c0_64 = (uint64_t)v11;
                    a1->f0x6b8_32 = v12;
                    v10 = a1->f0x6bc_32;
                }
                a1->f0x6bc_32 = v10 + 1;
                *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = v8;
            }
            sub_144fb0750(((void *)(*(uint64_u *)local_b8)));
            *(ptr_u *)local_118 = (void *)&g_1466259a0;
            *(ptr_u *)&local_118[16] = (void *)&g_1466259f8;
            v15 = *(ptr_u *)&local_118[24];
            if (v15 != NULL) {
                VCALL(v15, 0)(v15, 1);
            }
            *(ptr_u *)local_118 = (void *)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(local_118)));
        }
    }
    v16 = (struct s_14295dbe0_34 *)v2->f0x10_64;
    v17 = v16->f0x30_32;
    if (v17 == 0) {
        return;
    }
    v18 = v16->f0x24_32;
    if (v18 == 0) {
        sub_142952ea0(a3, a4 + 1, v17 - 1, 0, 0);
    } else {
        v19 = (void *)v16->f0x28_64;
        v20 = (uint64_t)v18 << 2;
        v21 = 0;
        do {
            sub_142952ea0(a3, *(uint32_u *)(((char *)(v19)) + v21), *(uint32_u *)(v2->f0x10_64 + 48) - 1, 0, 0);
            v21 = v21 + 4;
        } while (v20 != v21);
    }
    return;
}

float sub_14295df00(void *a1, struct s_14295df00_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14295df00_32 *v2;
    uint32_t v3;
    struct s_14295df00_33 *v4;
    float v5;

    v1 = a3;
    v2 = ((struct class_146302390 *)(*(ptr_u *)(a2->f0x8_64 + (v1 << 3))));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_1429530d0(v2, 4);
        v4 = (struct s_14295df00_33 *)v2->f0x10_64;
        if (v4->f0x38_8 == 1) {
            *(uint8_t *)(((char *)(a1)) + 1736) = 1;
        }
        if (v4->f0x39_8 == 1) {
            *(uint8_t *)(((char *)(a1)) + 1737) = 1;
        }
        sub_142952db0(v2);
        v5 = f32_max_x86(*(float_u *)(v2->f0x10_64 + 28), 0.0f);
        v3 = as_u32(v5 + as_f32((uint32_t)sub_14295dfe0(a1, a2, v1)));
    }
    return as_f32(v3);
}

uint64_t sub_14295dfa0(void *a1)
{
    return sub_14112d9d0(((struct s_140539020_0 *)(*(uint64_u *)a1)), 100, 120, 100, 120, 0);
}

float sub_14295dfe0(void *a1, struct s_14295dfe0_1 *a2, uint32_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v9, v10;
    struct s_14295dfe0_32 *v4;
    struct s_14295dfe0_33 *v5;
    uint128_t v7, v11;
    void *v8;

    if (a2->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((struct s_14295dfe0_32 *)(*(ptr_u *)(a2->f0x8_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b14;
            v5 = (struct s_14295dfe0_33 *)v4->f0x10_64;
            if (v5 == NULL || v3 == v2 || v4->f0x18_32 != 1) goto continue_b14;
            v6 = v5->f0x24_32;
            if (v6 == 0) {
                if (v3 + 1 == v2) {
                    v7 = sub_14295df00(a1, a2, (uint32_t)v3);
                    v1 = as_u32(as_f32((uint32_t)v7) + as_f32(v1));
                }
            } else {
                v8 = (void *)v5->f0x28_64;
                v9 = (uint64_t)v6 << 2;
                v10 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v8)) + v10) == a3) {
                        v11 = sub_14295df00(a1, a2, (uint32_t)v3);
                        v1 = as_u32(as_f32((uint32_t)v11) + as_f32(v1));
                    }
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
        continue_b14:
            v3 = v3 + 1;
        } while (v3 < a2->f0x4_32);
    }
    return as_f32(v1);
}

void sub_14295e0c0(struct s_14295e0c0_0 *a1, struct s_14295e0c0_1 *a2, struct s_14295e0c0_2 *a3)
{
    void *v1, *v5, *v9, *v15;
    uint32_t v2, v6, v7, v8, v13, v22, v23, v27, v28;
    uint128_t v3, v12, v16, v17, v18, v19, v20, v21;
    struct s_14295e0c0_1 *v4;
    uint64_t v10, v11, v26;
    struct s_14295e0c0_32 *v14;
    struct s_14295e0c0_33 *v24, *v25;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        local_98 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_98);
    }
    if (a3 == NULL) {
        v2 = 0xe2d048ae;
        v3 = 0;
        v4 = NULL;
    } else {
        if ((a3->f0x98_8 & 4) != 0) {
            return;
        }
        v5 = ((char *)((void *)a3)) + 128;
        v6 = a3->f0x94_32;
        v7 = v6 != 0 ? v6 : 0xe2d048ae;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            local_98 = *(uint128_t *)v5;
            v2 = v7;
            v3 = a3->f0x90_32;
        } else {
            v8 = a3->f0x3c_32;
            if (v8 == 0) {
                v2 = v7;
                v3 = 0;
            } else {
                v9 = (void *)a3->f0x40_64;
                local_9c = v7;
                v10 = (uint64_t)v8 << 2;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = (struct s_14295e0c0_32 *)sub_144f1f810(*(uint32_u *)(((char *)(v9)) + v11));
                    if (v14 == NULL) goto continue_b13;
                    v15 = (void *)v14->f0x18_64;
                    if (v15 == NULL) {
                        local_88 = 0;
                        v16 = 0;
                    } else {
                        VCALL(v15, 4)(v15, &local_88);
                        v16 = local_88;
                    }
                    v12 = v_fadd32x4(v16, v12);
                    v13 = v13 + 1;
                continue_b13:
                    v11 = v11 + 4;
                } while (v10 != v11);
                v2 = local_9c;
                if (v13 == 0) {
                    v3 = 0;
                } else {
                    v17 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v13);
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = rcpps(v18);
                    v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19))), v12, v_fneg32x4(local_98));
                    v21 = sub_144f7b090(v20, v_shuffle32x4(v20, v20, 1, 1, 3, 3));
                    v3 = insert128(v21, as_u32(as_f32((uint32_t)v21) * 57.295776f), 0, 32);
                }
            }
        }
        v4 = (a3->f0x98_8 & 0x20) != 0 ? a2 : NULL;
    }
    v22 = a2->f0x14_32;
    v23 = a1->f0xd3c_32;
    v24 = ((struct s_140262ea0_33 *)(((char *)((void *)a1)) + 3392));
    if (v23 != 0) {
        v25 = v24;
        v26 = (uint64_t)v23 << 4;
        do {
            if (__builtin_expect(!!(v25->f0x0_32 == v22), 0)) {
                v25->f0xc_8 = 1;
                return;
            }
            v25 = ((struct s_140262ea0_33 *)(((char *)((void *)v25)) + 16));
            v26 = v26 - 16;
        } while (v26 != 0);
    }
    if (v23 == a1->f0xd38_32) {
        return;
    }
    local_78 = local_98;
    v27 = (uint32_t)sub_14295e2e0(v2, &local_78, v3, v4);
    if (v27 == 0) {
        return;
    }
    v28 = a1->f0xd3c_32;
    a1->f0xd3c_32 = v28 + 1;
    v25 = ((struct s_140262ea0_33 *)(((char *)((void *)v24)) + ((uint64_t)v28 << 4)));
    v25->f0x0_32 = v22;
    *(uint32_u *)(((char *)((void *)v25)) + 4) = v27;
    *(uint32_u *)(((char *)((void *)v25)) + 8) = v2;
    v25->f0xc_8 = 1;
    return;
}

int32_t sub_14295e2e0(uint32_t a1, void *a2, float a3, struct s_142b1e080_2 *a4)
{
    struct class_1466e0090 *v1;
    uint128_t v2;
    uint16_t v3;
    struct s_14295e2e0_32 *v4;
    uint64_t v5;
    struct class_1466e0090 *v6;
    uint128_t local_78;
    uint64_t local_68;

    if (a4 == NULL) {
        v1 = (struct class_1466e0090 *)sub_144f97130(32);
        v2 = *(uint128_t *)a2;
        v1->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v3 = f32_to_i32_trunc(a3);
        local_68 = (uint64_t)v1;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = v2;
        v1->f0x8_16 = v3;
        ((void (*)(FD_ANYARGS))sub_144ec8b40)((uint8_t)v3);
        v4 = (struct s_14295e2e0_32 *)sub_140c1c150(sub_140c1a840(), a1, &local_68);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x140_32;
        }
        v6 = (struct class_1466e0090 *)local_68;
        if (v6 != NULL) {
            v6->vt->vf4(v6, 1);
            v5 = (uint32_t)v5;
        }
    } else {
        local_78 = *(uint128_t *)a2;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_68)), &local_78);
        v5 = sub_142b1e590(((struct s_1401013c0_1 *)(&local_68)), a1, a4, 0, 0);
    }
    return v5;
}

int32_t sub_14295e3c0(uint32_t a1, struct s_142958010_0 *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 * 400 - 400;
        for (;;) {
            v2 = sub_142958010(a2, 0);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                return v2;
            }
            v3 = v1 - 400;
            a2 = ((struct s_140f8a3b0_34 *)(((char *)((void *)a2)) + 400));
            if (v1 == 0) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}

void sub_14295e410(struct s_14295e410_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    struct s_14295e410_32 *v2;
    float v3;
    uint8_t local_68[72];

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 3168))) & 7) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144f862e0() != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 3120;
    if (a1->f0xcd1_8 != 0 || *(uint32_u *)&g_14abbef40 > a1->f0xc98_32) {
        sub_142958460(((struct s_1429582f0_0 *)(v1)), __noarg, __noarg, a4); return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    v2 = (struct s_14295e410_32 *)sub_14295eda0(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_68)));
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0xc9c_f32;
    if (v3 > 0.0f) {
        sub_1436fd3f0(((struct class_1464d1090 *)(v2)), v3);
        a1->f0xc9c_32 = 0;
    }
    if ((uint8_t)sub_14094f240(v2->f0x88_32) != 0) {
        sub_1429585c0(((struct s_1429582f0_0 *)(v1)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
        a1->f0x768_64 = 0;
        sub_145c04870(((struct s_145c04870_0 *)(a1)), 1);
    }
    return;
}

void sub_14295e500(struct s_14295e500_0 *a1, struct s_14295e500_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v4, v11, v12, v19;
    struct s_14295e500_32 *v2, *v21;
    uint64_t v3, v5, v13;
    v256_t v6;
    struct s_14295e500_33 *v7;
    struct s_140f89560_1 *v8;
    void *v9;
    int64_t v10;
    uint128_t v14, v15, v16, v17;
    float v18;
    uint8_t v20;
    uint8_t local_121;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1->f0xf44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14295e500_32 *)a1->f0xf48_64;
    v3 = (uint64_t)a1 + 3904;
    local_121 = a4;
    local_120 = v3;
    v4 = 0;
    v5 = (uint64_t)v1 * 400;
    do {
        if (__builtin_expect(!!(v2->f0x0_32 == 0), 0)) {
            v6 = *(v256_u *)a2;
            *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)((void *)a2)) + 32);
            *(v256_u *)local_f8 = v6;
            v7 = (struct s_14295e500_33 *)sub_144f1f810(v2->f0x14_32);
            if (v7 != NULL) {
                v8 = (struct s_140f89560_1 *)sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 167);
                if (v8 != NULL) {
                    sub_140f89530(((struct s_140f89530_0 *)(local_f8)), v7, v8);
                }
            }
            v9 = ((char *)((void *)v2)) + 304;
            sub_142951b40(*(uint64_u *)local_f8, *(uint64_u *)&local_f8[24], ((char *)((void *)v2)) + 288, v9, v2->f0x140_32);
            v10 = sub_1429511b0(((struct s_142950d80_0 *)(local_f8)));
            if ((uint32_t)v10 == 0) {
                v11 = *(uint32_u *)&g_14abbef40;
                v10 = v11 - v2->f0x1c_32;
                if (5.0f > (float)v10 * 0.001f) {
                    local_118 = *(uint128_t *)v9;
                    v10 = sub_142958180(((struct s_14134dad0_0 *)(((char *)((void *)v2)) + 128)), &local_118);
                    if ((uint32_t)v10 != 0) goto L_b14;
                }
                if (a3 == 0 && v11 < v2->f0x20_32) {
                    v3 = a2->f0x18_64;
                    if (__builtin_expect(!!(((v3 == 0) | (v2->f0x3c_32 != 0)) != 0), 1)) {
                        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        goto L_b16;
                    }
                    v13 = sub_14134db10(((void *)(a2->f0x0_64)), ((void *)(v3)), &local_108);
                    v14 = local_108;
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = as_f32(rsqrtss((uint32_t)v17));
                    if (!(1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32))))) {
                        v12 = (v13 & 0xffffffffffffff00) | 1;
                        v3 = __clobbered_rdx;
                        goto L_b16;
                    }
                }
                v2->f0x0_32 = 2;
                goto L_b15;
            }
        L_b14:
            v2->f0x70_32 = v10;
            v2->f0x0_32 = 1;
        L_b15:
            v12 = v4;
            v3 = __clobbered_rdx;
        L_b16:
            v4 = v12;
        }
        if (v2->f0x17f_8 != 0) goto continue_b5;
        v19 = v2->f0x0_32;
        if (v19 == 2) {
            sub_142955e00(v2);
            v3 = __clobbered_rdx;
        } else if (v19 == 1) {
            sub_142955e00(v2);
            sub_142958f90(a1, a2, 0, 0);
            v3 = __clobbered_rdx;
        }
    continue_b5:
        v2 = ((struct s_140f8a3b0_34 *)(((char *)((void *)v2)) + 400));
        v5 = v5 - 400;
    } while (v5 != 0);
    v20 = local_121;
    if (((uint8_t)v4 & 1) != 0) {
        return;
    }
    v21 = (struct s_14295e500_32 *)a1->f0xf48_64;
    if (v20 == 0) {
        if (v21->f0x8_32 == 0) {
            sub_142956b60(v21);
            v3 = __clobbered_rdx;
        } else if (v21->f0x180_8 == 1) {
            sub_142957fa0(v21, (v3 & 0xffffffffffffff00) | a1->f0xcd1_8);
            v3 = __clobbered_rdx;
        }
    }
    if (v21->f0x17f_8 != 1 || v21->f0x8_32 == 0) {
        return;
    }
    if (v21->f0x4_32 != 0) {
        if ((uint8_t)sub_142958010(v21, (v3 & 0xffffffffffffff00) | 1) != 0 && v21->f0x180_8 != 0) {
            return;
        }
    }
    sub_14295eb50(((struct s_1400095e0_32 *)(local_120)), ((struct s_140f8a3b0_34 *)(a1->f0xf48_64))); return;
}

void sub_14295e8d0(struct s_14295e8d0_0 *a1, float a2)
{
    struct s_14295e8d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14295e8d0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_38;

    if (a2 > 0.0f) {
        return;
    }
    v1 = (struct s_14295e8d0_32 *)a1->f0x30_64;
    v2 = v1->f0x8_32;
    if (v2 != 1) {
        if (v2 != 2) {
            v3 = a1->f0x18_64;
            if (v3 == 0) {
                return;
            }
            sub_14134db10(((void *)(a1->f0x0_64)), ((void *)(v3)), &local_38);
            v4 = (struct s_14295e8d0_33 *)a1->f0x18_64;
            v5 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            v11 = v_fmul32x4(v10, (uint128_t)local_38);
        }
    }
    return;
}

void sub_14295ea00(struct s_14295ea00_0 *a1, struct s_14295ea00_1 *a2)
{
    uint32_t v1, v6;
    struct s_14295ea00_32 *v2, *v9;
    uint64_t v3, v4, v5, v10, v11;
    void *v7;
    struct s_140c4eb90_0 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_14295ea00_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b15;
            v2 = (struct s_14295ea00_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 3;
        }
        v7 = ((char *)((void *)v2)) + (v3 << 3);
        v8 = (struct s_140c4eb90_0 *)(a1->f0x8_64 + 8);
        v9 = v2;
        do {
            if ((uint64_t)v8 != 8) {
                *(uint32_u *)(((char *)((void *)v8)) - 8) = v9->f0x0_32;
                *(uint128_u *)v8 = 0;
                sub_140c4eb90(v8, ((struct s_1409cd730_32 *)(((char *)((void *)v9)) + 8)));
            }
            v9 = ((struct s_140d88730_38 *)(((char *)((void *)v9)) + 24));
            v8 = ((struct s_1409cd730_32 *)(((char *)((void *)v8)) + 24));
        } while (v9 != v7);
        do {
            v2->f0xc_32 = 0;
            v10 = v2->f0x10_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v2->f0x8_32 = 0;
            v2->f0x10_64 = 0;
            v2 = ((struct s_140d88730_38 *)(((char *)((void *)v2)) + 24));
        } while (v2 != v7);
    }
L_b15:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_14295eb50(struct s_14295eb50_0 *a1, struct s_14295eb50_1 *a2)
{
    uint64_t v1, v4, v7, v8, v11, v20, v21, v24;
    void *v2, *v5, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v22, *v23;
    struct s_14295eb50_32 *v3;
    uint32_t v6, v13, v19;
    struct s_14295eb50_1 *v12;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 400));
    v4 = v1 * 400 + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            a2->f0x8_32 = v3->f0x8_32;
            a2->f0x0_64 = v3->f0x0_64;
            a2->f0xc_32 = a2->f0x19c_32;
            *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 416);
            a2->f0x30_32 = a2->f0x1c0_32;
            *(uint128_u *)(((char *)((void *)a2)) + 52) = *(uint128_u *)(((char *)((void *)a2)) + 452);
            *(uint128_u *)(((char *)((void *)a2)) + 68) = *(uint128_u *)(((char *)((void *)a2)) + 468);
            *(uint128_u *)(((char *)((void *)a2)) + 80) = *(uint128_u *)(((char *)((void *)a2)) + 480);
            v5 = (void *)a2->f0x68_64;
            v6 = a2->f0x64_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                v8 = 0;
                do {
                    v9 = ((char *)(v5)) + v8;
                    *(uint32_u *)(((char *)(v9)) + 12) = 0;
                    v10 = ((char *)(v9)) + 16;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(((char *)(v9)) + 8) = 0;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 24;
                } while (v7 != v8);
                v5 = (void *)a2->f0x68_64;
            }
            a2->f0x64_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a2->f0x68_64 = 0;
            v12 = ((struct s_140f8a3b0_34 *)(((char *)((void *)a2)) + 400));
            a2->f0x60_32 = 0;
            sub_14295ea00(((struct s_140253d00_0 *)(((char *)((void *)a2)) + 96)), ((struct s_14295ea00_1 *)(((char *)((void *)a2)) + 496)));
            memcpy(((char *)((void *)a2)) + 112, ((char *)((void *)a2)) + 512, 208);
            v3 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 400));
            a2->f0x140_32 = a2->f0x2d0_32;
            *(v256_u *)(((char *)((void *)a2)) + 324) = *(v256_u *)(((char *)((void *)a2)) + 724);
            *(v256_u *)(((char *)((void *)a2)) + 354) = *(v256_u *)(((char *)((void *)a2)) + 754);
            a2 = v12;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v13 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v13;
    v14 = ((char *)(v2)) + (uint64_t)v13 * 400;
    v15 = ((char *)(v14)) + 96;
    v16 = ((char *)(v14)) + 104;
    v17 = *(ptr_u *)v16;
    v18 = ((char *)(v14)) + 100;
    v19 = *(uint32_u *)v18;
    if (v19 != 0) {
        v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
        v21 = 0;
        do {
            v22 = ((char *)(v17)) + v21;
            *(uint32_u *)(((char *)(v22)) + 12) = 0;
            v23 = ((char *)(v22)) + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v22)) + 8) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 24;
        } while (v20 != v21);
        v17 = *(ptr_u *)v16;
    }
    *(uint32_u *)v18 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    *(uint32_u *)v15 = 0;
    *(uint64_u *)v16 = 0;
    return;
}

void *sub_14295eda0(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1, *v12;
    struct class_1464d1090 *v2;
    struct s_141a289f0_2 *v3;
    struct s_14295eda0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    uint8_t v13, v14;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_29 = 0;
    local_2a = 0;
    v2 = (struct class_1464d1090 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0xc05293df, a2, &local_29, ((uint64_t)(&local_2a)));
    if (local_2a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(0xc05293df);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(223)   != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v2 = ((struct class_1464d1090 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464d1090 *)(v2))->ctor(v3, a2);
                *(uint8_t *)(((char *)((void *)v2)) + 577) = 1;
                v13 = local_2a;
                sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_29, v13 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    if (v2 != NULL) {
        v14 = 0;
        sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_29, v14 & 1);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}
