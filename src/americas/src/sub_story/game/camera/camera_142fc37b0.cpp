#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9040.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf100.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf550.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf590.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf650.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_14134cc40.h"
#include "americas/src/sub_story/game/animation/animation_14134d210.h"
#include "americas/src/sub_story/game/frontend/frontend_14138db10.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b450.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/camera/camera_14182ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/text/text_141895090.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ae00.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_141a88d20.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/audio/audio_141a9d4b0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/network/network_141c01a60.h"
#include "americas/src/sub_story/game/physics/physics_141c680f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/peds/peds_141fec970.h"
#include "americas/src/sub_story/game/audio/audio_141fed9a0.h"
#include "americas/src/sub_story/game/audio/audio_141fed9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9c20.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/text/text_1426f9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710e20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/text/text_142f78ac0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/camera/camera_142faec20.h"
#include "americas/src/sub_story/game/camera/camera_1431a7000.h"
#include "americas/src/sub_story/game/task/ai_143623560.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_14572e080.h"
#include "americas/src/sub_story/game/camera/camera_1457bf0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bf370.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/camera/camera_1458555a0.h"
#include "americas/src/sub_story/game/network/network_145862e70.h"
#include "americas/src/sub_story/game/network/network_145862ec0.h"
#include "americas/src/sub_story/game/network/network_14587aab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145891010.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d65d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6810.h"
#include "americas/src/sub_story/game/audio/audio_1458fc220.h"
#include "americas/src/sub_story/game/scene/scene_14591f300.h"
#include "americas/src/sub_story/game/peds/peds_145988060.h"
#include "americas/src/sub_story/game/camera/camera_1459bf7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a129f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a0a0.h"
#include "americas/src/sub_story/game/task/ai_145d23fd0.h"
#include "americas/src/sub_story/game/task/ai_145d240d0.h"
#include "americas/src/sub_story/game/stats/stats_145d241b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d25570.h"
#include "americas/src/sub_story/game/task/ai_145d25740.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0c70.h"

void sub_142fc37b0(struct class_1463b0070 *a1)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    struct s_14134cb70_0 *v3;
    uint128_t v5;
    void *v7;
    struct s_142fc37b0_32 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = (struct s_14134cb70_0 *)sub_141778ed0(v1, v2);
    if (v3 == NULL) {
        v4 = 12;
        v5 = 0xbf800000;
    } else {
        v6 = ((uint64_t)(sub_142fc9860(v1, v2)));
        if (v6 != 0) {
            v7 = *(ptr_u *)(v6 + ((uint64_t)((a1->f0x138_8 & 8) == 0) << 3) + 752);
            if (v7 != NULL) {
                v8 = ((uint64_t)(sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32)));
                v9 = (struct s_142fc37b0_32 *)VCALL(v7, 7)(v7, v8, 0);
                if (v9 != NULL) {
                    v9->f0xc5_8 = v9->f0xc5_8 | 8;
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v9, 0);
                }
            }
            if ((a1->f0x138_8 & 8) == 0) {
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_14134cb70(v3) != 0) {
                sub_144ecf9b0(); return;
            }
            sub_1457bf0f0(((struct s_1404f4ef0_43 *)(a1)), 0, 0);
            sub_144ecf9b0(); return;
        }
        v4 = 14;
        v5 = 0xbf800000;
    }
    sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v4, v5);
    sub_14177b310(a1, 7);
    sub_144ecf9b0(); return;
}

void sub_142fc38c0(struct class_1463b0070 *a1)
{
    struct s_142fc38c0_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v7, v8, v9;
    uint32_t v6;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), local_30, &local_38);
    v1 = (struct s_142fc38c0_32 *)local_38;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 5) {
            v2 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)((a1->f0x138_8 & 8) == 0) << 3) + 752);
            if ((uint8_t)sub_141859a40(a1->f0xd4_32, 16.0f) == 0) {
                if ((uint8_t)sub_141778b70(a1) == 0) {
                    v3 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
                    if (v3 == NULL) {
                        v4 = a1->f0x20_64;
                        if (((v4 == 0) | (a1->f0x68_32 == 0)) != 0) {
                            sub_14177b310(a1, 7);
                            sub_144ecf9b0(); return;
                        }
                    } else {
                        VCALL(v3, 49)(v3, 1, 0, -1.0f);
                        v4 = a1->f0x20_64;
                        if (((v4 == 0) | (a1->f0x68_32 == 0)) != 0) {
                            v5 = VCALL(v2, 9)(v2, v3);
                            goto L_b17;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, v4)   != 0) {
                        if ((uint8_t)sub_1417787f0(a1, ((struct s_1409f3b00_33 *)(v1))) != 0) {
                            sub_14177b310(a1, 7);
                            sub_144ecf9b0(); return;
                        }
                    }
                    v5 = VCALL(v2, 10)(v2, v4);
                L_b17:
                    if ((uint8_t)v5 != 0) {
                        sub_14177b310(a1, 7);
                        sub_144ecf9b0(); return;
                    }
                    v6 = a1->f0x5d0_32;
                    v7 = sub_141778560(v6, a1->f0x5e8_32);
                    v8 = sub_1417784d0(v6);
                    if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), (uint8_t)v8, (uint8_t)v7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0 || (a1->f0x5e8_32 | a1->f0x5d0_32) == 0) {
                        sub_144ecf9b0(); return;
                    }
                    if ((uint8_t)sub_1458d65d0(a1, __noarg) != 0) {
                        sub_14177b310(a1, 7);
                    }
                    sub_144ecf9b0(); return;
                }
                sub_142fc91a0(a1);
                v9 = 15;
            } else {
                sub_142fc91a0(a1);
                v9 = 13;
            }
            sub_142f85410(((struct s_1404f4ef0_43 *)(a1)), v9);
            sub_14177b310(a1, 7);
            sub_144ecf9b0(); return;
        }
    }
    sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), 14, -1.0f);
    sub_14177b310(a1, 7);
    sub_144ecf9b0(); return;
}

void sub_142fc3aa0(struct class_1463b0070 *a1, struct s_142fc3aa0_1 *a2)
{
    struct s_141fd87b0_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14177cc60(a1);
    if ((int8_t)a1->f0x154_8 <= -1) {
        v1 = (struct s_141fd87b0_0 *)sub_1450f21c0(a2->f0x9c_32);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_141fd87b0)(v1, 1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142fc3af0(struct class_1463b0070 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t v4;
    struct s_142fc3af0_32 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    if (sub_141778ed0(v1, v2) == 0) {
        v3 = 12;
        v4 = 0xbf800000;
    } else {
        v5 = (struct s_142fc3af0_32 *)sub_141778eb0(v1, v2);
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   == 1) {
                if ((a1->f0x138_8 & 8) == 0) {
                    sub_144ecf9b0(); return;
                }
                sub_14177e170(a1, ((struct s_140359a30_32 *)(v5)));
                sub_144ecf9b0(); return;
            }
        }
        v3 = 14;
        v4 = 0xbf800000;
    }
    sub_142f81280(((struct s_1404f4ef0_43 *)(a1)), v3, v4);
    sub_14177b310(a1, 7);
    sub_144ecf9b0(); return;
}

void sub_142fc3ba0(struct class_1463b0070 *a1)
{
    uint32_t v1, v4, v5, v6, v10, v12;
    uint64_t v2, v8, v13, v14;
    struct s_142fc3ba0_32 *v3;
    void *v7, *v9;
    uint8_t v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0xb18_32;
    v2 = sub_14134c9d0(v1, a1->f0xb1c_32);
    if (__builtin_expect(!!((a1->f0x152_8 & 0x10) != 0 || (uint8_t)v2 == 0), 0)) {
        if (v1 == 0x1ffff) {
            sub_14177b310(a1, 7);
            sub_144ecf9b0(); return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            sub_14177b310(a1, 7);
            sub_144ecf9b0(); return;
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            sub_14177b310(a1, 7);
            sub_144ecf9b0(); return;
        }
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            sub_14177b310(a1, 7);
            sub_144ecf9b0(); return;
        }
        v8 = v4 * v3->f0x8_32;
        v9 = ((char *)(v7)) + v8;
        v10 = *(uint32_u *)(((char *)(v9)) + 36);
        if (v10 == 0x86e1231d) {
            v11 = *(uint8_t *)(((char *)(v9)) + 2484) & 2;
        } else if (v10 == 0xd225ebf6) {
            v11 = *(uint8_t *)(((char *)(v9)) + 2480) & 4;
        } else {
            if (v10 != 0xa0a304fe) {
                sub_14177b310(a1, 7);
                sub_144ecf9b0(); return;
            }
            v11 = *(uint8_t *)(((char *)(v9)) + 2820) & 0x10;
        }
        if (v11 != 0) {
            sub_14572e080(a1);
        }
    } else {
        v12 = a1->f0x5d0_32;
        v13 = sub_141778560(v12, a1->f0x5e8_32);
        v14 = sub_1417784d0(v12);
        if ((uint8_t)sub_14134c740(((struct s_1404f4ef0_43 *)(a1)), (uint8_t)v14, (uint8_t)v13, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0 || (a1->f0x5e8_32 | a1->f0x5d0_32) == 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1458d65d0(a1, __noarg) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14177b310(a1, 7);
    sub_144ecf9b0(); return;
}

void sub_142fc3cd0(struct class_1463b0070 *a1)
{
    struct s_141bffb50_0 *v1;
    struct s_142fc3cd0_33 *v2;
    struct s_142fc3cd0_34 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141bffb50_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        sub_141bffb50(v1);
    }
    v2 = (struct s_142fc3cd0_33 *)sub_1450da490(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v2->f0x102c_32 = 0;
    }
    if ((a1->f0x138_8 & 8) != 0) {
        v3 = (struct s_142fc3cd0_34 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)   == 0) {
                sub_14177de90(a1, v3->f0x134_32);
            }
        }
    }
    sub_142fc5560(a1);
    sub_142fc5590(a1);
    sub_142fc4920(a1);
    sub_144ecf9b0(); return;
}

void sub_142fc3d80(struct class_1463b0070 *a1)
{
    uint64_t v1, v29, v30;
    struct s_142fc3d80_32 *v2;
    struct s_142fc3d80_33 *v3;
    bool v4;
    uint32_t v5, v7, v8, v9, v10, v15, v17, v18, v19, v24, v25, v26, v27, v31;
    struct s_142fc3d80_38 *v6;
    void *v11, *v12, *v14, *v20;
    struct s_142fc3d80_39 *v13;
    struct s_142fc3d80_34 *v16;
    uint8_t v21, v28;
    struct s_142fc3d80_35 *v22;
    struct s_142fc3d80_36 *v23;
    struct s_142fc3d80_37 *v32;
    uint8_t local_31;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141778870(a1);
    local_31 = 0;
    v1 = a1->f0x150_64;
    if ((v1 >> 23) & 1) {
        a1->f0x150_64 = v1 & 0xffffffffff7fffff;
    }
    v2 = (struct s_142fc3d80_32 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    v3 = (struct s_142fc3d80_33 *)sub_141779190(((struct s_1404f4ef0_43 *)(a1)), v2, &local_31);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4 || v3->f0x2bc_32 == 0), 1)) {
        v5 = a1->f0xb18_32;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) <= 0x1ffff) {
                v9 = v6->f0x30_32;
                v10 = v8 & v9;
                if (v10 == v9) {
                    v11 = (void *)v6->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + v7 * v6->f0x8_32;
                        if (*(uint32_u *)(((char *)(v12)) + 36) != 0xa0a304fe) {
                            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v12)), 0);
                        } else if (*(uint32_u *)(((char *)(v12)) + 2520) != 2) {
                            v13 = (struct s_142fc3d80_39 *)a1->f0x10_64;
                            if (v13 == NULL) {
                                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v12)), 0);
                            } else if (v13->f0x30_8 != 3) {
                                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v12)), 0);
                            } else {
                                v14 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xd5cbb7e8, v10)   != 0 ? v12 : NULL;
                                VCALL(v14, 165)(v14, v13);
                                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v12)), 0);
                            }
                        } else {
                            a1->f0x15a_8 = a1->f0x15a_8 | 0x10;
                        }
                    }
                }
            }
        }
        v15 = a1->f0xb1c_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149aa4180));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((v15 ^ v18) <= 0x1ffff) {
                v19 = v16->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v16->f0x0_64;
                    if (v20 != NULL) {
                        sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401aded0_32 *)(((char *)(v20)) + v17 * v16->f0x8_32)));
                    }
                }
            }
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v21 = 0;
        } else if ((uint8_t)sub_14134cc40(((struct s_1404f4ef0_43 *)(a1))) == 0) {
            v21 = 0;
        } else {
            v22 = (struct s_142fc3d80_35 *)sub_14138dc80(((struct s_1404f4ef0_43 *)(a1)));
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v23 = (struct s_142fc3d80_36 *)v22->f0x50_64;
                if (v23 == NULL) {
                    v21 = 0;
                } else {
                    v21 = (v23->f0x58_8 & 0x40) >> 6;
                }
            }
        }
    } else {
        v21 = 0;
    }
    v24 = a1->f0x5d0_32;
    v25 = a1->f0x5e8_32;
    v26 = v24 | v25;
    if (v26 != 0) {
        if (__builtin_expect(!!(((v21 ^ 1) | (v24 != 15)) != 0), 1)) {
            v27 = v24;
        } else {
            a1->f0x5d0_32 = 0;
            v27 = 0;
        }
        if (((v2 == NULL) | v4) != 0) {
            v28 = 1;
        } else {
            v28 = (v2->f0x149_8 & 0x20) == 0;
        }
        if (((((v27 | v25) != 0) & v28) | (v25 != 0)) != 0) {
            v29 = 8;
            sub_14177b310(a1, v29);
            sub_144ecf9b0(); return;
        }
    }
    if (v21 != 0) {
        if ((uint8_t)sub_141859a40(a1->f0xd4_32, 3.0f) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    v30 = a1->f0x158_64;
    v31 = a1->f0x3a4_32;
    v32 = (struct s_142fc3d80_37 *)sub_141778ed0(v30, v31);
    if (v32 != NULL) {
        if ((uint8_t)sub_14134cb70(v32) != 0) {
            if ((uint8_t)sub_14134c9a0(v30, v31) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 15))(v32)   == 0) {
                    sub_144ecf9b0(); return;
                }
            }
            sub_145862e70(v32);
        }
    }
    v29 = (uint32_t)sub_142fc4710(a1, ((struct s_141778490_0 *)(v2)), v3, local_31);
    sub_14177b310(a1, v29);
    sub_144ecf9b0(); return;
}

void sub_142fc4050(struct class_1463b0070 *a1)
{
    struct s_142fc4050_32 *v1;
    uint32_t v2, v3;
    struct s_142fc4050_34 *v4;
    uint64_t v5;
    struct class_1463b6648 *v6;
    struct s_141a88f90_0 *v7;
    struct s_142fc4050_33 *v8;
    struct s_142fc4570_0 *v9, *v12;
    struct s_141675010_1 *v10, *v13;
    struct s_142fc4050_35 *v11;
    uint64_t local_28;
    uint64_t local_20;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x6b8_64 = 0;
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_20, &local_28);
    v1 = (struct s_142fc4050_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 != 0x200000) {
        if (v1 == NULL) {
            v3 = v2;
        } else {
            sub_14159f930(((struct class_1463b5c60 *)(v1)), ((struct s_141778490_0 *)(a1->f0x440_64)), 0);
            v3 = a1->f0xd0_32 & 0x1fc0000;
        }
        v4 = (struct s_142fc4050_34 *)local_28;
        if (__builtin_expect(!!(v3 == 0x80000), 0)) {
            sub_145ed0c70(a1);
            if (v4 == NULL) goto L_b18;
        } else {
            if (v4 == NULL) goto L_b18;
            v5 = VCALL(v4, 5)(v4);
            if ((uint8_t)sub_14138dc70((uint32_t)v5) == 0) {
                sub_145ed0c70(a1);
            }
        }
        if (v4->f0x134_32 == 0) {
            sub_1410bf760(a1, 1, 0, 0);
        }
    } else {
        v6 = (struct class_1463b6648 *)a1->f0xab0_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            ((struct class_1463b6648 *)(v6))->sub_145ed0c40();
        }
        sub_1410bf760(a1, 1, 0, 0);
        if ((a1->f0x138_8 & 8) != 0) {
            v7 = (struct s_141a88f90_0 *)sub_1416a4a50(a1);
            if (v7 != NULL) {
                v8 = (struct s_142fc4050_33 *)local_28;
                if (v8 != NULL) {
                    v9 = (struct s_142fc4570_0 *)v8->f0x1d0_64;
                    if (v9 != NULL) {
                        v10 = (struct s_141675010_1 *)a1->f0x10_64;
                        sub_142fc4570(v9, v7, v10);
                        goto L_b18;
                    }
                }
                v11 = (struct s_142fc4050_35 *)local_20;
                if (__builtin_expect(!!(v11 != NULL && v11->f0xd8_64 != 0), 0)) {
                    v12 = (struct s_142fc4570_0 *)v8->f0x1d0_64;
                    v13 = (struct s_141675010_1 *)a1->f0x10_64;
                    sub_142fc4570(v12, v7, v13);
                }
            }
        }
    }
L_b18:
    if (v1 == NULL) {
        a1->f0x15d_8 = a1->f0x15d_8 & 0xfe;
        sub_144ecf9b0(); return;
    }
    if ((a1->f0x138_8 & 8) != 0 && (int8_t)a1->f0x152_8 <= -1) {
        if ((uint8_t)sub_142fc46a0(((void *)(v1->f0x2538_64)), v1->f0x2540_32) != 0) {
            sub_141c01a60(v1);
        }
    }
    a1->f0x15d_8 = a1->f0x15d_8 & 0xfe;
    sub_144ecf9b0(); return;
}

void sub_142fc4210(struct class_1463b0070 *a1, struct s_142fc4210_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_142fc4210_32 *v3;
    struct s_142fc4210_33 *v4;
    struct s_142fc4210_34 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x151_8 & 0x10) != 0) {
        v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        if (v1 != NULL) {
            VCALL(v1, 51)(v1);
        }
        sub_142fc44c0(a1);
    }
    if (a2->f0x30_8 != 3) {
        sub_145d25570(a1, 0);
        sub_144ecf9b0(); return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        sub_145d25570(a1, 0);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_142fc4210_32 *)sub_144da6540(v2);
    if (v3 == NULL) {
        sub_145d25570(a1, 0);
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_142fc4210_33 *)v3->f0x10a8_64;
    if (v4 != NULL && (v4->f0xcb2_8 & 0x14) != 0) {
        v5 = (struct s_142fc4210_34 *)a1->f0x28_64;
        if (((v5 == NULL) | (a1->f0x68_32 < 2)) == 0 && (v5->f0xd0_32 & 0x7ff) == 18) {
            sub_1457c4300(v5, 38);
        }
    }
    sub_145d25570(a1, 0);
    sub_144ecf9b0(); return;
}

int32_t sub_142fc42e0(struct class_1463b0070 *a1, struct s_142fc42e0_1 *a2)
{
    struct s_142fc42e0_32 *v1;
    bool v2;
    uint32_t v3, v5, v6;
    struct class_1461f5dd0 *v4;
    void *v7;
    struct s_142fc42e0_33 *v8;
    struct s_142fc42e0_34 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_142fc42e0_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    v2 = v1 == NULL;
    if (!v2) {
        if (v1->f0x2928_32 == 4) {
            VCALL(v1, 109)(v1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   == 0) {
            if ((uint8_t)sub_141859a40(a1->f0xd4_32, 3.0f) == 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    v4 = (struct class_1461f5dd0 *)a1->f0xa50_64;
    if (v4 == NULL) {
        if (__builtin_expect(!!((a1->f0x151_8 & 0x20) == 0), 0)) {
            if ((uint8_t)sub_1457bfb50(a1->f0x158_64, a1->f0x3a4_32) == 0) {
                if (v2) goto L_b14;
                if (v1->f0x2928_32 != 4) goto L_b14;
            }
        }
        sub_14177a480(a1, 1);
        v4 = (struct class_1461f5dd0 *)a1->f0xa50_64;
        if (v4 == NULL) goto L_b14;
    } else if ((uint8_t)sub_144da4370(v4->f0x3c_16) != 0) {
        if ((uint8_t)sub_14179b450(v4->f0x8_32, v4->f0x3e_8) == 0) {
            sub_1453085a0(((struct s_14012eab0_0 *)(v4)));
        }
    }
    if ((uint8_t)sub_144da4370(v4->f0x3c_16) != 0) {
        if ((uint8_t)sub_14179b450(v4->f0x8_32, v4->f0x3e_8) == 0) {
            if ((uint8_t)sub_141859a40(a1->f0xd4_32, 10.0f) == 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
L_b14:
    if ((int8_t)a1->f0x151_8 <= -1) {
        sub_1410bf100(a1, 1);
        v5 = a1->f0x150_64;
        if (__builtin_expect(!!((((int16_t)v5 > -1) | ((v5 & 0x4080) == 0)) == 0), 1)) {
            if ((uint8_t)sub_141859a40(a1->f0xd4_32, 3.0f) == 0) {
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if (a2->f0x30_8 != 3) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v6 = a2->f0x9c_32;
    if ((uint8_t)sub_140480040(v6, 0, 0) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v7 = (void *)sub_144f3a1d0(v6);
    if (v7 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v8 = (struct s_142fc42e0_33 *)sub_144f3a0a0(v7);
    if (v8 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v9 = (struct s_142fc42e0_34 *)v8->f0x28_64;
    if (v9 == NULL || v9->f0x4_32 == 1) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    v3 = 1;
    sub_144ecf9b0();
    return v3;
}

void sub_142fc44c0(struct class_1463b0070 *a1)
{
    uint64_t v1;
    struct s_142fc44c0_32 *v2, *v4;
    struct s_142fc44c0_33 *v3;
    struct s_142fc44c0_34 *v5;

    v1 = a1->f0x150_64;
    if ((a1->f0x138_8 & 8) != 0) {
        if ((v1 >> 43) & 1) {
            v2 = (struct s_142fc44c0_32 *)a1->f0x10_64;
            if (v2 != NULL) {
                v3 = (struct s_142fc44c0_33 *)sub_1450da490(v2->f0x9c_32);
                if (v3 != NULL) {
                    if (v3->f0x560_32 != 0) {
                        v3->f0x560_32 = 0;
                    }
                }
            }
        }
        if ((v1 & 0x100000000000) == 0) {
            return;
        }
        v4 = (struct s_142fc44c0_32 *)sub_1416a4a50(a1);
    } else {
        if ((v1 & 0x100000000000) == 0) {
            return;
        }
        v4 = (struct s_142fc44c0_32 *)a1->f0x10_64;
    }
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142fc44c0_34 *)sub_1450da490(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x560_32 == 0) {
        return;
    }
    v5->f0x560_32 = 0;
    return;
}

void sub_142fc4570(struct s_142fc4570_0 *a1, struct s_141a88f90_0 *a2, struct s_141675010_1 *a3)
{
    uint32_t v1, v4;
    struct s_142fc4570_33 *v2;
    uint8_t v3;
    uint64_t v5;
    uint32_t local_24;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142fc4570_33 *)sub_141a88d20(v1, 0);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) != 348) {
        sub_141a88f90(a2, ((struct s_1400016d0_33 *)(v2))); return;
    }
    v3 = a1->f0x8_32;
    if ((((v3 & 1) == 0) | (a3 == NULL)) == 0) {
        v4 = a1->f0x4_32;
        local_24 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_24 = 0;
        }
        sub_141675010(v2, a3, v4, 0, 0, 0, 0, ((uint64_t)(&local_24)), 1, 0);
    } else if ((v3 & 2) != 0) {
        v5 = v2->f0x9a8_64;
        if (((uint8_t)v5 & 8) == 0) {
            v2->f0x9a8_64 = v5 | 8;
        }
    }
    sub_141a88f90(a2, ((struct s_1400016d0_33 *)(v2))); return;
}

int8_t sub_142fc46a0(void *a1, int32_t a2)
{
    int64_t v1, v6;
    uint64_t v2;
    struct s_142fc46a0_32 *v3;
    struct s_142fc46a0_33 *v4;
    int32_t v5;

    if (a2 < 1) {
        return 1;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_142fc46a0_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 1;
        }
    }
    for (;;) {
        v4 = (struct s_142fc46a0_33 *)v3->f0x18_64;
        if (v4 != NULL && (v4->f0x13c_8 & 1) != 0) break;
        v3 = (struct s_142fc46a0_32 *)v3->f0x70_64;
        if (v3 != NULL) goto continue_b13;
        v5 = v2 + 1;
        if (v5 >= a2) goto continue_b13;
        v6 = (int64_t)v5 + 1;
        for (;;) {
            v3 = ((struct s_142fc46a0_32 *)(*(ptr_u *)(((char *)(a1)) + (v6 << 3) - 8)));
            if (v3 != NULL) break;
            if (v6 < v1) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        v2 = v6 - 1;
    continue_b13:
        if (v3 == NULL) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_142fc4710(struct class_1463b0070 *a1, struct s_141778490_0 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v6, v7;
    struct s_142fc4710_32 *v2, *v3;
    struct s_142fc4710_33 *v4;
    uint8_t v5;
    uint32_t v8;

    if (a3 == NULL) {
        return 8;
    }
    v1 = a1->f0x158_64;
    v2 = (struct s_142fc4710_32 *)sub_141778ed0(v1, a1->f0x3a4_32);
    a1->f0x440_64 = (uint64_t)a2;
    a1->f0x158_64 = v1 | 0x400000000000000;
    v3 = (struct s_142fc4710_32 *)sub_1407e9040(a1->f0x4a0_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v2 != NULL) {
            VCALL(v3, 64)(v3, v2);
            sub_14159f930(v2, a2, 0);
            VCALL(v2, 52)(v2, 1);
        }
        sub_142fc4900(((struct s_14000bb40_32 *)(v3)), a1);
        sub_142f84760(v3, 0);
        sub_142faf270(a1, v3);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 2) {
            v4 = (struct s_142fc4710_33 *)v3->f0x2238_64;
            if (v4 != NULL && (v4->f0x102_8 & 1) != 0) {
                sub_142f79d90(v3, ((struct s_1400016d0_33 *)(sub_144fa4640(a1->f0x488_32))));
                a1->f0x46d_64 = a1->f0x17d_64;
                *(uint128_t *)(((char *)((void *)a1)) + 1120) = *(uint128_t *)(((char *)((void *)a1)) + 368);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1144)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 392)));
                a1->f0x490_64 = a1->f0x1a0_64;
            }
        }
        a1->f0x4a0_32 = 0x1ffff;
        v2 = v3;
    } else if (v2 == NULL) {
        return 8;
    }
    sub_14194ae00(v2, ((uint64_t)(a3)));
    v5 = (uint8_t)sub_14582c070(a1, 0);
    if (__builtin_expect(!!(((a4 ^ 1) | v5) == 0), 1)) {
        v6 = a1->f0x150_64;
        if ((v6 >> 52) & 1) {
            a1->f0x150_64 = v6 & 0xffefffffffffffff;
        }
        sub_142fadf90(((struct s_1404f4ef0_43 *)(a1)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1120)), ((char *)((void *)a1)) + 1188, (uint8_t)((uint32_t)(v6 >> 52) & 1), 1);
        v7 = a1->f0x150_64;
        if ((v7 >> 23) & 1) {
            v8 = 3;
        } else {
            a1->f0x150_64 = v7 | 0x800000;
            v8 = 3;
        }
    } else {
        v8 = (uint32_t)v5 ^ 3;
    }
    return v8;
}

void sub_142fc4900(struct s_142fc4900_0 *a1, struct class_1463b0070 *a2)
{
    sub_1458fc220(a1, ((struct class_1463ca1c0 *)(a2)));
    a1->f0x1a_8 = a1->f0x1a_8 | 1;
    return;
}

void sub_142fc4920(struct class_1463b0070 *a1)
{
    a1->f0x15c_8 = a1->f0x15c_8 | 0x40;
    return;
}

void sub_142fc4930(struct class_1463b0070 *a1, uint128_t a2)
{
    struct class_14633ab50 *v1;
    struct s_142fc5390_0 *v2;
    struct s_14177d710_0 *v3;
    uint64_t v4;

    if ((a1->f0x157_8 & 1) == 0) {
        return;
    }
    v1 = (struct class_14633ab50 *)a1->f0x6d0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142fc5390_0 *)a1->f0x6e0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14177d710_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v3 == NULL) {
        return;
    }
    sub_142fc5360(a2, v1);
    sub_142fc5390(v2);
    if ((a1->f0x138_8 & 8) != 0) {
        sub_142fc53c0(a1, v3);
    }
    v4 = a1->f0x150_64;
    if (__builtin_expect(!!((v4 & 0x100000000000000) != 0), 0)) {
        a1->f0x150_64 = v4 & 0xfeffffffffffffff;
    }
    return;
}

int8_t sub_142fc49f0(struct s_142fc49f0_0 *a1, struct s_142fc49f0_1 *a2)
{
    struct s_142fc4b60_1 *v1;
    struct s_142fc4c10_0 *v2;
    uint32_t v3;
    struct s_142fc49f0_0 *v4;
    uint64_t v5;

    if ((a1->f0x157_8 & 1) != 0) {
        return sub_142fc4ad0(a1, a2->f0x10_32, (uint8_t)a2->f0x28_32);
    }
    v1 = (struct s_142fc4b60_1 *)a1->f0x6d0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_142fc4c10_0 *)a1->f0x6e0_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = a1->f0x3a4_32;
    v4 = (struct s_142fc49f0_0 *)sub_141778ed0(a1->f0x158_64, v3);
    if (v4 == NULL) {
        return 1;
    }
    sub_142fc4b60(a2, v1, ((struct s_142fc5260_2 *)(v4)));
    sub_142fc4c10(v2);
    if ((a1->f0x138_8 & 8) != 0) {
        sub_142fc4d30(a2, ((struct s_14177a1b0_0 *)(v4)));
    }
    v5 = a1->f0x150_64;
    if ((v5 & 0x100000000000000) == 0) {
        a1->f0x150_64 = v5 | 0x100000000000000;
    }
    return 1;
}

int8_t sub_142fc4ad0(struct s_142fc4ad0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_142fc5320_1 *v1;
    uint8_t v2;
    struct s_142fc5350_0 *v3;
    uint64_t v4;

    v1 = (struct s_142fc5320_1 *)a1->f0x6d0_64;
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_142fc5350_0 *)a1->f0x6e0_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = ((uint64_t)(sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32)));
    if (v4 != 0) {
        if ((a1->f0x164_8 & 8) == 0) {
            return (a3 & 8) == 0;
        }
        ((void (*)(FD_ANYARGS))sub_142fc5320)(a2, v1,   &v4);
        sub_142fc5350(v3);
    }
    return 1;
}

void sub_142fc4b60(struct s_142fc4b60_0 *a1, struct class_14633ab50 *a2, struct s_142fc5260_2 *a3)
{
    struct s_144e4e3b0_3 *v1;
    struct s_1453de340_3 *v2;

    v1 = (struct s_144e4e3b0_3 *)sub_142fc5160(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x9c889a59, v1);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf5641acc, a1->f0x10_32);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x650f55de, a1->f0xc_32);
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x94649810, (uint8_t)((a1->f0x28_32 & 4) >> 2));
    v2 = (struct s_1453de340_3 *)sub_1402a23d0(a1->f0x8_32, 0x6f0783f5);
    sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4ce3cf84, v2);
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xfe30851b, 1); return;
}

void sub_142fc4c10(struct s_142fc4c10_0 *a1)
{
    struct s_142fc4c10_32 *v1;
    uint128_t v2, v4;
    uint64_t v3, v5;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    a1->f0xe_8 = a1->f0xe_8 & 0xbf;
    v1 = (struct s_142fc4c10_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        local_a0 = (uint64_t)sub_142fc5100;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, &local_a0, 8);
        v2 = *(uint128_u *)local_98;
        *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
        v3 = *(uint64_u *)&local_98[24];
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_58[24] = v3;
        *(uint128_u *)local_58 = v2;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1448)), 0xe09bac20, local_58, 1);
        local_a0 = (uint64_t)sub_142fc5130;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), a1, 0, &local_a0, 8);
        *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
        v4 = *(uint128_u *)local_98;
        v5 = *(uint64_u *)&local_98[24];
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_98[16];
        *(uint64_u *)&local_78[24] = v5;
        *(uint128_u *)local_78 = v4;
        sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1064)), 0xbe552a09, local_78, 1);
    }
    return;
}

void sub_142fc4d30(struct s_142fc4d30_0 *a1, struct s_142fc4d90_1 *a2)
{
    uint16_t v1, v2;
    struct s_142fc4d90_0 *v3;
    uint64_t v4;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = a1->f0x28_32 & 4;
        v3 = (struct s_142fc4d90_0 *)a1->f0x18_64;
        v4 = (uint64_t)((uint32_t)v1 << 2) * 3;
        do {
            sub_142fc4d90(v3, a2, a1->f0x0_32, a1->f0x10_32, (uint8_t)(v2 >> 2));
            v3 = ((struct s_140005a50_0 *)(((char *)((void *)v3)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
    }
    return;
}

void sub_142fc4d90(struct s_142fc4d90_0 *a1, struct s_142fc4d90_1 *a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    void *v1, *v3, *v13, *v14;
    struct s_140dcf790_0 *v2;
    struct s_142fc4d90_34 *v4;
    uint8_t v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11, v15;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (void *)sub_1419cdf40(((void *)(a2->f0x2538_64)), a2->f0x2540_32, a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_140dcf790(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = a5;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v14);
            }
            local_70 = *(uint64_u *)&g_14a02dc00;
            local_78 = *(uint64_u *)&g_14a02dbe8;
            local_80 = *(uint64_u *)&g_14a02dbf0;
            local_88 = (uint64_t)v5 | 0x4002;
            v15 = a1->f0x4_32;
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v14))->ctor_2(v15 != 0 ? v15 : a3, a1->f0x8_32, 0, (uint32_t)a4, 0x3e800000, ((uint64_t)(&local_88)), 0, ((uint64_t)(&local_80)), 0xbf800000, 0, ((uint64_t)(&local_78)), ((uint64_t)(&local_70)), 0, 0, 0, 0, 0);
            sub_142fac6c0(v1, ((struct class_1466cb1e0 *)(v14)), 0);
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_68)), 0, ((uint64_t)(sub_142fc4fc0)), 0, 0);
            *(ptr_u *)&local_68[24] = (void *)sub_14095eb60;
            sub_142fac840(v1, v3, local_68, 1);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_142fc4fc0(struct s_142fc4fc0_0 *a1)
{
    uint64_t v1;
    struct s_144f661b0_0 *v2;
    struct s_1413965e0_0 *v3;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    local_18 = 0;
    local_20 = 0;
    v1 = sub_142faca40(((struct s_1400016d0_33 *)(a1)), &local_20, &local_18);
    v2 = (struct s_144f661b0_0 *)local_18;
    v3 = (struct s_1413965e0_0 *)local_20;
    if (((v3 != NULL) & ((v2 != NULL) & (uint8_t)v1)) == 1) {
        if ((uint8_t)sub_142fc5070(v2, &local_24, &local_28) == 0) {
            sub_1413eff20(v3, 1.0f);
            sub_1413965e0(v3, 0.0, 1);
        } else {
            sub_1413eff20(v3, local_28);
            sub_1417f1a90(v3, local_24);
        }
    }
    return;
}

int8_t sub_142fc5070(struct s_144f661b0_0 *a1, void *a2, void *a3)
{
    struct s_142fc5070_32 *v1;
    uint128_t v2;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    v1 = (struct s_142fc5070_32 *)sub_144f661b0(a1, 1);
    if (v1 != NULL) {
        v2 = sub_142fc50c0(((struct s_1402018a0_1 *)(v1->f0x6d0_64)));
        if (as_f32((uint32_t)v2) >= 0.0f) {
            *(uint32_u *)a2 = v2;
            return 1;
        }
    }
    return 0;
}

float sub_142fc50c0(struct s_142fc50c0_0 *a1)
{
    uint32_t local_4;

    if (a1 != NULL) {
        local_4 = 0xbf800000;
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x50_64)), 0xbd54009c, &local_4, 0) != 0) {
            return as_f32(local_4);
        }
    }
    return -1.0f;
}

uint64_t sub_142fc5100(struct s_142fc5150_0 *a1)
{
    sub_142fc5150(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1448)))));
}

void sub_142fc5130(struct s_142fc5140_0 *a1)
{
    sub_142fc5140(a1); return;
}

void sub_142fc5140(struct s_142fc5140_0 *a1)
{
    a1->f0xc_8 = a1->f0xc_8 | 8;
    return;
}

void sub_142fc5150(struct s_142fc5150_0 *a1)
{
    a1->f0xe_8 = a1->f0xe_8 | 0x40;
    return;
}

void *sub_142fc5160(struct s_142fc5160_0 *a1, struct s_142fc5260_2 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_142fc5160_32 *v2;
    void *v4, *v9, *v12, *v16, *v17;
    uint128_t v6, v10;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_142fc5260(a1->f0x0_32, &local_1c, a2);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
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
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_142fc51f3;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = ((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20;
                sub_142fc52a0(a1->f0x4_32, local_20, a2);
                v17 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v16)), local_20);
                return v17;
            continue_142fc51f3:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return NULL;
}

void sub_142fc5260(uint32_t a1, void *a2, struct s_142fc5260_2 *a3)
{
    sub_142fc5300(a2, a1, ((struct s_140003340_34 *)(sub_14159e730(((struct s_140852bc0_43 *)(a3->f0x2298_64)), a3->f0x22a0_8, a3->f0x10_8 & 1)))); return;
}

void sub_142fc52a0(uint32_t a1, void *a2, struct s_142fc52a0_2 *a3)
{
    sub_142fc52e0(a2, a1, ((struct s_140050480_35 *)(sub_14159e730(((struct s_140852bc0_43 *)(a3->f0x2298_64)), a3->f0x22a0_8, a3->f0x10_8 & 1)))); return;
}

void sub_142fc52e0(void *a1, uint32_t a2, struct s_142fc52e0_2 *a3)
{
    uint32_t v1, v2;

    if (a3 != NULL) {
        v1 = a3->f0x14_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = a2;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142fc5300(void *a1, uint32_t a2, struct s_142fc5300_2 *a3)
{
    uint32_t v1, v2;

    if (a3 != NULL) {
        v1 = a3->f0x10_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = a2;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142fc5320(uint128_t a1, struct class_14633ab50 *a2)
{
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf5641acc, a1);
    sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), 0x7f7f6f4a); return;
}

void sub_142fc5350(struct s_142fc5350_0 *a1)
{
    a1->f0xe_8 = a1->f0xe_8 & 0xbf;
    return;
}

void sub_142fc5360(uint128_t a1, struct class_14633ab50 *a2)
{
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf5641acc, a1);
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xfe30851b, 0); return;
}

void sub_142fc5390(struct s_142fc5390_0 *a1)
{
    a1->f0xe_8 = a1->f0xe_8 & 0xbf;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1448)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1064))); return;
}

void sub_142fc53c0(struct class_1463b0070 *a1, struct s_14177d710_0 *a2)
{
    struct s_142fc53c0_32 *v1;
    void *v2;
    uint128_t v3;
    uint32_t local_2c;

    v1 = (struct s_142fc53c0_32 *)sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x2f0_64;
        if (v2 != NULL) {
            sub_14177d580(&local_2c, v2, ((struct s_140001550_33 *)(sub_1412eb280(a1->f0x158_64, a1->f0x3a4_32, 1))));
            ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v3);
            sub_14177d710(a2, v1, 0, local_2c, 1, (uint32_t)v3);
        }
    }
    return;
}

void sub_142fc5450(struct s_142fc5450_0 *a1)
{
    struct s_142fc5450_32 *v1;
    struct s_142fc5450_33 *v2;
    uint64_t v3;
    struct s_142fc5450_34 *v4;
    void *v5;
    uint8_t v6;

    v1 = (struct s_142fc5450_32 *)a1->f0x8_64;
    if (v1->f0x1e8_16 == 0) {
        return;
    }
    v2 = (struct s_142fc5450_33 *)a1->f0x0_64;
    v3 = 0;
    do {
        v4 = ((struct s_142fac240_1 *)(*(ptr_u *)(v1->f0x1e0_64 + (v3 << 3))));
        if (v4 == NULL || v4->f0xd0_32 == 0) goto continue_b8;
        v5 = (void *)sub_1419cdf40(((void *)(v2->f0x2538_64)), v2->f0x2540_32, v4->f0x8_32);
        if (v5 == NULL) goto continue_b8;
        if ((uint8_t)sub_141778490(((struct s_141778490_0 *)(v1))) != 0) {
            v6 = 1;
        } else {
            v6 = (v4->f0x13d_8 & 0x40) >> 6;
        }
        sub_142fac240(v5, v4, a1->f0x10_8, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x11_8, a1->f0x1c_8, a1->f0x14_32, a1->f0x18_32, v6, 0);
        v1 = (struct s_142fc5450_32 *)a1->f0x8_64;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v1->f0x1e8_16);
    return;
}

uint64_t sub_142fc5530(uint8_t a1, uint32_t a2)
{
    struct s_142fc5530_32 *v1;
    struct s_142fc5530_33 *v2;

    v1 = (struct s_142fc5530_32 *)sub_14138dc30(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_142fc5530_33 *)v1->f0x2f8_64;
        if (v2 != NULL) {
            return v2->f0x48_64;
        }
    }
    return 0;
}

void sub_142fc5560(struct class_1463b0070 *a1)
{
    uint64_t v1;

    v1 = a1->f0x150_64;
    if ((v1 >> 48) & 1) {
        a1->f0x150_64 = v1 & 0xfffeffffffffffff;
    }
    a1->f0x15e_8 = a1->f0x15e_8 & 0xc0;
    return;
}

void sub_142fc5590(struct class_1463b0070 *a1)
{
    a1->f0x15c_8 = a1->f0x15c_8 & 0xdf;
    return;
}

int32_t sub_142fc55a0(struct class_1463b0070 *a1, struct s_142fc55a0_1 *a2, struct s_142fc55a0_2 *a3, uint8_t a4, uint8_t a5)
{
    struct s_142fc55a0_32 *v1;
    uint64_t v2, v4, v8, v32, v34, v35, v69, v85, v135, v149, v158, v165, v166, v167, v168, v170, v240,
        v241, v242, v279, v288, v290, v308, v310, v364, v370, v373, v374, v375, v376, v379, v391, v395,
        v407, v410, v414;
    uint32_t v3, v11, v28, v37, v47, v64, v65, v80, v84, v105, v134, v148, v163, v211, v212, v268, v278,
        v292, v302, v314, v340, v365, v378, v392, v408, v412, v415, v417;
    uint128_t v5, v7, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v38, v42, v48,
        v51, v53, v54, v55, v56, v57, v59, v60, v61, v63, v67, v68, v70, v71, v72, v73, v74, v75, v76,
        v77, v81, v92, v95, v97, v99, v101, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v142, v144, v147, v159, v160, v162, v175, v177, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v192, v193, v194, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v213, v214, v215, v216, v217, v218, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v246, v247, v248, v249, v250, v251, v252, v254, v255, v256, v257, v258, v259, v260,
        v261, v262, v263, v264, v265, v271, v273, v274, v275, v276, v277, v293, v297, v303, v306, v309,
        v312, v315, v318, v320, v322, v325, v329, v331, v336, v338, v341, v342, v343, v344, v345, v346,
        v347, v348, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v369, v385, v389, v390, v394, v396, v397, v398, v399, v400, v401, v402, v403, v404;
    float v6, v15, v27, v30, v33, v39, v40, v41, v43, v49, v50, v52, v96, v98, v146, v161, v219, v266,
        v267, v269, v270, v272, v286, v294, v295, v296, v298, v304, v305, v307, v316, v317, v319, v323,
        v324, v326, v327, v328, v330, v332, v333, v334, v335, v337, v349, v384, v386, v388, v393;
    v256_t v9, v86, v87, v88, v89, v90, v91, v136, v137, v138, v139, v140, v141, v150, v151, v152, v153,
        v154, v155, v280, v281, v282, v283, v284, v285, v289, v383;
    uint8_t v10, v29, v31, v58, v62, v79, v83, v103, v157, v178, v243, v244, v245, v253, v321;
    void *v12, *v94, *v164, *v172, *v191, *v195, *v311, *v371, *v380, *v381, *v382;
    struct s_142fc55a0_33 *v36;
    struct s_142fc55a0_34 *v44;
    struct s_144f3ea40_0 *v45;
    struct s_142fc55a0_35 *v46;
    struct s_142fc55a0_36 *v66;
    struct s_142fc55a0_37 *v78;
    struct s_142fc55a0_38 *v82;
    bool v93, v368, v377;
    struct s_142fc55a0_41 *v100;
    struct s_1400d0320_1 *v102;
    struct s_142fc55a0_45 *v143;
    struct s_1400d0320_1 *v145;
    struct s_142fc55a0_47 *v156;
    uint16_t v169, v174;
    struct s_142fc55a0_62 *v171, *v173;
    struct s_142fc55a0_49 *v176;
    struct s_142fc55a0_50 *v196;
    struct s_144f65500_0 *v287;
    struct s_142fc55a0_53 *v291;
    struct s_142fc55a0_54 *v299;
    struct s_144f3ea40_0 *v300;
    struct s_142fc55a0_55 *v301;
    struct s_142fc55a0_56 *v313;
    struct s_142fc55a0_59 *v339;
    struct s_14529f360_0 *v366;
    struct s_142fc55a0_57 *v367;
    struct s_142fc55a0_58 *v372;
    struct s_145302dc0_1 *v387;
    struct s_1450cb0e0_0 *v405;
    struct s_1450cb0e0_0 *v406;
    struct s_142fc55a0_60 *v409;
    struct s_142fc55a0_61 *v411;
    struct s_143bded60_0 *v413;
    struct s_140264ac0_0 *v416;
    struct s_144fa4df0_1 *v418;
    uint8_t local_2325;
    uint32_t local_2324;
    uint8_t local_231d;
    uint32_t local_231c;
    uint8_t local_2318[16];
    uint8_t local_2300[104];
    uint8_t local_2298[128];
    uint8_t local_2218[48];
    uint128_t local_21e8;
    uint8_t local_21d8[48];
    uint8_t local_2198[37];
    uint8_t local_2170[37];
    uint8_t local_2148[44];
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint128_t local_2078;
    uint128_t local_2068;
    uint128_t local_2058;
    uint128_t local_2048;
    uint128_t local_2038;
    uint128_t local_2028;
    uint128_t local_2018;
    uint128_t local_2008;
    uint8_t local_1ff8[84];
    uint8_t local_1f98[180];
    uint8_t local_1e08[20];
    uint8_t local_1de8[238];
    uint64_t local_1ce8;
    uint8_t local_1ce0[381];
    uint8_t local_1b58[400];
    uint8_t local_19c8[572];
    uint8_t local_1788[1173];
    uint8_t local_12e8[400];
    uint8_t local_1158[572];
    uint8_t local_f18[32];
    uint8_t local_ef8[1296];
    uint8_t local_9e8[1173];
    uint8_t local_548[400];
    uint8_t local_3b8[572];
    uint8_t local_178[48];
    uint8_t local_138[80];

    __chkstk();
    if (__builtin_expect(!!((a1->f0x153_8 & 3) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_142fc55a0_32 *)a3->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0x158_64;
    v3 = a1->f0x3a4_32;
    local_2325 = a4;
    if (sub_141778ed0(v2, v3) == 0) {
        return 0;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_2148)));
    sub_141b527c0(v2, v3, ((struct s_140a0ad50_0 *)(local_138)));
    if (__builtin_expect(!!((uint8_t)sub_141fec970(((struct s_1401013c0_1 *)(local_2148)), a3, ((struct s_1401013c0_1 *)(sub_141fed9a0(a1))), ((struct s_140380920_0 *)(local_138))) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x58_8 & 0x20) != 0), 0)) {
        v4 = v3;
    } else {
        sub_140f998e0(local_1788, ((struct class_1462e6510 *)(sub_144fa4640(*(uint32_u *)&local_2148[40]))), 0);
        v5 = *(uint128_t *)local_1788;
        v6 = *(float_u *)&g_1499f74a0;
        v7 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
            return 0;
        }
        v4 = 0;
    }
    *(v256_u *)local_2298 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2298[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_2298 = 0x3f800000;
    *(uint32_u *)&local_2298[20] = 0x3f800000;
    *(uint32_u *)&local_2298[40] = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_141b75b80(a1->f0xaf8_32) == 0 || (a3->f0x69_8 & 0x20) != 0), 0)) {
        sub_145a1a0a0(local_1788, a2, ((struct s_14048a690_39 *)(local_2148)), ((struct s_141cc8cc0_1 *)(a3)));
        v8 = (uint64_t)local_1788;
    } else {
        sub_142fc8530(local_1788, a2, *(uint32_u *)&local_2148[40], a1->f0xb10_32);
        v8 = (uint64_t)local_1788;
    }
    v9 = *(v256_u *)v8;
    v10 = a5;
    v11 = (v4 & 0xffffffffffffff00) | v10;
    *(v256_u *)&local_2298[32] = *(v256_u *)(v8 + 32);
    *(v256_u *)local_2298 = v9;
    v12 = ((char *)((void *)a2)) + 112;
    local_2068 = *(uint128_t *)v12;
    sub_144dc3790(&local_2068, local_2218);
    VCALL(v1, 6)(v1, &local_21e8, a2, local_2298, local_2148);
    v13 = *(uint128_t *)&local_2298[48];
    v14 = *(uint128_t *)local_2218;
    v15 = *(float_u *)&local_2218[8];
    v16 = v_fsub32x4(local_21e8, v13);
    v17 = v_fsub32x4(v14, v13);
    v18 = v_fmul32x4(v16, v16);
    v19 = v_fmul32x4(v17, v17);
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = rsqrtps(v21);
    v25 = rsqrtps(v23);
    v26 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v23), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v21));
    *(uint128_t *)&local_2298[96] = v26;
    v27 = *(float_u *)(((char *)((void *)v1)) + ((uint64_t)!(as_f32((uint32_t)v26) >= 0.0f) << 2) + 16);
    v28 = v1->f0x58_32;
    v29 = local_2325;
    if (__builtin_expect(!!(((uint8_t)((v28 >> 20) & 1) | v29) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14582c1a0(a1) == 0), 0)) {
            v30 = as_f32(v1->f0x28_32);
            v31 = 0;
            goto L_b23;
        }
        if (v27 >= 0.0f) {
            if (as_f32((uint32_t)(*(uint128_u *)&local_2298[96] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v27) {
                v30 = as_f32(v1->f0x28_32);
                goto L_b14;
            }
        }
        v32 = VCALL(v1, 4)(v1, a2, local_2298, local_2148);
        v30 = as_f32(v1->f0x28_32);
        if ((uint8_t)v32 == 0) {
            v31 = 0;
            goto L_b23;
        }
    } else {
        v30 = as_f32(v1->f0x28_32);
        if ((!((v28 >> 20) & 1) & v29) != 1) {
            v31 = 0;
            goto L_b23;
        }
    }
L_b14:
    v33 = v1->f0x2c_f32;
    v31 = 1;
    if (v33 >= 0.0f) {
        v30 = v33;
    }
L_b23:
    if (v10 != 0) {
        v34 = v11;
    } else if (!(v30 >= 0.0f)) {
        v34 = v11;
    } else {
        v35 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v35 != 0) {
            v36 = (struct s_142fc55a0_33 *)sub_144ecfea0(((void *)(v35)));
            v37 = v36->f0x10_32;
            v34 = ((uint64_t)local_2218 & 0xffffffffffffff00) | 1;
            local_2078 = *(uint128_t *)v36;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_2078, v37, 1,   &v38);
            v39 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, local_2298));
            v40 = v39 - as_f32((uint32_t)v38);
            v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v42 = fmodf(v41 + v40, 6.2831855f);
            v43 = as_f32((uint32_t)v42) - v41;
            if (as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v30) goto L_b34;
            v44 = (struct s_142fc55a0_34 *)sub_144da10f0(a2->f0x9c_32);
            if (v44 != NULL) {
                v45 = (struct s_144f3ea40_0 *)v44->f0x668_64;
                if (sub_144f3ea40(v45, 272) == 0) {
                    if (sub_144f3ea40(v45, 280) == 0) goto L_b31;
                }
                v46 = (struct s_142fc55a0_35 *)sub_145033e90(((void *)(v35)));
                local_2088 = *(uint128_t *)v46;
                v47 = v46->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_2088, v47, 1,   &v48);
                v49 = v39 - as_f32((uint32_t)v48);
                v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v51 = fmodf(v50 + v49, 6.2831855f);
                v52 = as_f32((uint32_t)v51) - v50;
                v11 = !(as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v30) ? (uint32_t)v10 : 1;
            }
        }
    L_b31:
        if ((uint8_t)v11 == 0) {
            v34 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 0 ? (uint32_t)(uint8_t)v11 : 1;
        } else {
            v34 = v11;
        }
    }
L_b34:
    if (v31 == 0) {
        if ((uint8_t)v34 == 0) {
            return 0;
        }
        v53 = *(uint128_t *)v12;
        v54 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v55 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)&local_2298[64] = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v57 = (uint128_t)as_u32(v15);
        v58 = 0;
        v59 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v53);
    } else {
        v60 = local_21e8;
        v61 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v54 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v55 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v62 = a3->f0x6a_8 & 1;
        local_2324 = v34;
        *(uint128_t *)&local_2298[64] = v61;
        if (v62 != 0) {
            v63 = v60;
            v64 = 1;
        } else {
            *(uint64_u *)local_1ff8 = 0;
            *(uint64_u *)&local_1ff8[8] = 0xffffffffffff;
            *(uint32_u *)&local_1ff8[16] = 0;
            *(v256_u *)&local_1ff8[24] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1ff8[56] = 0;
            *(uint8_t *)&local_1ff8[60] = 1;
            *(uint32_u *)&local_1ff8[64] = 0xffffffff;
            v65 = a2->f0x9c_32;
            v66 = (struct s_142fc55a0_36 *)sub_145238d70(v65);
            if (v66 != NULL) {
                v67 = *(uint128_t *)v66;
                local_20a8 = v14;
                local_2098 = v67;
                if ((uint8_t)sub_140255db0(&local_2098, &local_20a8) != 0) {
                    *(uint32_u *)&local_1ff8[16] = v66->f0x60_32;
                    *(uint64_u *)&local_1ff8[8] = v66->f0x58_64;
                }
            }
            if ((uint8_t)sub_144ff6c80(a2->f0x30_8, v65) != 0) {
                *(ptr_u *)&local_1ff8[32] = a2;
            }
            v68 = *(uint128_t *)local_2218;
            *(uint32_u *)&local_1788[256] = 0;
            *(uint8_t *)&local_1788[101] = 0;
            *(uint8_t *)&local_1788[133] = 0;
            *(uint8_t *)&local_1788[165] = 0;
            *(uint8_t *)&local_1788[197] = 0;
            *(uint8_t *)&local_1788[229] = 0;
            *(v256_u *)local_1788 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1788[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1788[48] = 0xffffffff;
            *(v256_u *)&local_1788[64] = v256(0, 0, 0, 0);
            local_2018 = v68;
            local_20b8 = v_fsub32x4(v60, v14);
            v69 = sub_140aad090(&local_2018, &local_20b8, ((struct s_1403aba90_2 *)(local_1ff8)), ((struct s_1403aba90_3 *)(local_1788)));
            v34 = local_2324;
            v64 = v69;
            if ((uint32_t)v69 == 1) {
                v63 = v60;
            } else {
                v70 = *(uint128_t *)local_1788;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v70, 0)) & 7) == 0) {
                    v63 = v60;
                } else {
                    v71 = v_fsub32x4(v14, v70);
                    v72 = v_fsub32x4(v14, v60);
                    v73 = v_fmul32x4(v71, v71);
                    v74 = v_fmul32x4(v72, v72);
                    v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v77 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
                    v63 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v70, v14, 0, 1, 6, 3), v60);
                }
            }
        }
        v78 = (struct s_142fc55a0_37 *)sub_144e63d10(a2->f0x9c_32);
        v79 = 1;
        if (v78 == NULL) {
            v80 = as_u32(v27);
            v81 = 0;
            v82 = NULL;
            v83 = 0;
            v57 = (uint128_t)as_u32(v15);
        } else {
            v82 = (struct s_142fc55a0_38 *)v78->f0x928_64;
            if (v82 == NULL) {
                v80 = as_u32(v27);
                v81 = 0;
                v82 = NULL;
                v83 = 0;
                v57 = (uint128_t)as_u32(v15);
            } else {
                *(uint64_u *)local_2318 = sub_1416a4a50(a1);
                *(uint32_u *)&local_12e8[368] = 0;
                *(uint128_u *)&local_12e8[376] = 0;
                *(ptr_u *)&local_12e8[392] = local_1158;
                *(uint32_u *)&local_12e8[384] = 6;
                *(uint64_u *)&local_1158[48] = 128;
                *(uint32_u *)&local_1158[568] = 0;
                sub_144f63ee0(((struct s_14010a590_0 *)(local_1ff8)));
                if (*(uint8_t *)(*(uint64_u *)local_1ff8 + 30) != 3) {
                    memcpy(local_1788, local_1ff8, 1296);
                } else {
                    v84 = *(uint32_u *)&local_1ff8[36];
                    *(v256_u *)local_1788 = *(v256_u *)local_1ff8;
                    *(uint64_u *)&local_1788[32] = 256;
                    if (v84 != 0) {
                        v85 = (uint64_t)v84 << 2;
                        if (v84 >= 257) {
                            *(uint32_u *)&local_1788[32] = v84;
                        }
                        memcpy(&local_1788[40], &local_1ff8[40], v85);
                        *(uint32_u *)&local_1788[36] = v84;
                    }
                    v86 = *(v256_u *)&local_1ce0[304];
                    v87 = *(v256_u *)&local_1ce0[336];
                    v88 = *(v256_u *)&local_1ce0[272];
                    *(v256_u *)&local_1788[1141] = *(v256_u *)&local_1ce0[349];
                    *(v256_u *)&local_1788[1128] = v87;
                    *(v256_u *)&local_1788[1096] = v86;
                    v89 = *(v256_u *)local_1b58;
                    v90 = *(v256_u *)&local_1b58[32];
                    *(v256_u *)&local_1788[1064] = v88;
                    *(v256_u *)local_12e8 = v89;
                    *(v256_u *)&local_12e8[32] = v90;
                    v91 = *(v256_u *)&local_1b58[80];
                    *(v256_u *)&local_12e8[64] = *(v256_u *)&local_1b58[64];
                    *(v256_u *)&local_12e8[80] = v91;
                }
                *(v256_u *)&local_21d8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_21d8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_21d8[32] = 0xffffffff00000000;
                *(ptr_u *)local_1788 = local_12e8;
                *(ptr_u *)local_2170 = local_21d8;
                *(uint16_u *)&local_21d8[40] = 0xffff;
                *(ptr_u *)&local_12e8[376] = local_2170;
                *(uint128_u *)&local_2170[8] = 0;
                *(uint64_u *)&local_2170[24] = 0x1ffffffff;
                *(uint32_u *)&local_2170[32] = 0;
                *(uint8_t *)&local_2170[36] = 0;
                sub_144f65500(((struct class_146208640 *)(local_12e8)), local_21d8, 1, 0);
                *(ptr_u *)(*(uint64_u *)local_1788 + 16) = local_2170;
                v92 = VCALL(v82, 8)(v82, __noarg, 1, 0);
                v93 = (v1->f0x58_32 >> 10) & 1;
                *(uint128_t *)&local_2300[56] = v54;
                *(uint128_t *)&local_2218[32] = v60;
                if (v93) {
                    v92 = insert128(v92, as_u32(as_f32((uint32_t)v92) * *(float_u *)&g_1499f746c), 0, 32);
                }
                v94 = (void *)v82->f0x0_64;
                *(uint128_t *)&local_2300[40] = v55;
                v95 = VTCALL(v94, 5)(v82);
                v96 = v15 + as_f32((uint32_t)v95) - *(float_u *)&g_1499f7470;
                v97 = v_shuffle32x4(v63, (uint128_t)as_u32(v96 - as_f32((uint32_t)v92)), 0, 1, 4, 3);
                v98 = v15 - v82->f0x28_f32 + *(float_u *)&g_1499f7474;
                *(float_u *)&local_2298[80] = v98;
                v99 = v_shuffle32x4(v63, (uint128_t)as_u32(v98 + as_f32((uint32_t)v92)), 0, 1, 4, 3);
                v100 = (struct s_142fc55a0_41 *)sub_144febb80(local_1788);
                v101 = (uint32_t)v92;
                *(uint128_t *)local_1ff8 = v97;
                *(uint128_t *)local_9e8 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                *(uint128_t *)&local_1ff8[16] = v99;
                sub_1453159b0(v100, local_1ff8, local_9e8);
                *(uint64_u *)&local_1788[1136] = 0x2007fd3fc4;
                *(uint64_u *)&local_1788[1152] = 0x800d0a00;
                *(uint64_u *)&local_1788[1144] = 2560;
                sub_1400d0320(((struct s_140095710_0 *)(local_1788)), a2, 0);
                v102 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2318));
                if (v102 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_1788)), v102, 0);
                }
                v100->f0x60_8 = 1;
                v103 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1788)), 0);
                if (__builtin_expect(!!(v103 == 0 || *(uint16_u *)&local_2170[30] == 0), 0)) {
                    v104 = (uint128_t)as_u32(v15);
                } else {
                    v104 = *(uint32_u *)(*(uint64_u *)local_2170 + 8);
                }
                v105 = v1->f0x58_32;
                v34 = local_2324;
                if (((v64 == 0) | v103) != 0 || (v105 & 0x80000) == 0) {
                    v106 = *(uint128_t *)&local_2298[48];
                    *(uint128_t *)&local_2300[88] = v104;
                    v107 = v_fsub32x4(v106, v14);
                    v108 = (uint64_t)v107;
                    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = rsqrtps(v111);
                    v113 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v111) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v107);
                    v114 = atan2f(v113 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v113, v113, 1, 1, 7, 7));
                    local_231c = as_u32(v15);
                    *(float_u *)&local_2300[84] = v96;
                    *(uint64_u *)&local_2218[16] = 0x8000000080000000;
                    *(uint64_u *)&local_2218[24] = 0x8000000080000000;
                    if (!((v105 >> 10) & 1)) {
                        v115 = (uint32_t)v114;
                        v116 = (uint128_t)as_u32(as_f32((uint32_t)v114) * 0.63661975f);
                        v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                        v118 = (v117 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v119 = v_ftosi_rtz32x4(v_fadd32x4(v117, v118));
                        v120 = v_sitof32x4(v119);
                        v121 = v_fmuladd32x4(v120, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v120, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v115, v115, 0, 0, 0, 0)));
                        v122 = v_fmul32x4(v121, v121);
                        v123 = v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v121);
                        v124 = v119 & u128(0x100000001, 0x100000001);
                        v125 = v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v126 = v_select32x4(v_eq32x4(v124, 0), v123, v125);
                        v127 = v_select32x4(v_sub32x4(0, v124), v123, v125);
                        v128 = v_select32x4(v_eq32x4(v119 & u128(0x200000002, 0x200000002), 0), v126, v126 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v129 = v_select32x4(v_eq32x4(v_sub32x4(v119, v_eq32x4(v118, v118)) & u128(0x200000002, 0x200000002), 0), v127, v127 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v130 = *(uint32_u *)&local_2298[96];
                        v106 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v128 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v129, 0, 4, 1, 5), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(0, v129, 4, 1, 2, 3), v128, 0, 4, 1, 5), v14));
                    }
                    v131 = *(uint128_t *)&local_2300[88];
                    *(uint32_u *)&local_1b58[368] = 0;
                    *(uint128_u *)&local_1b58[376] = 0;
                    *(ptr_u *)&local_1b58[392] = local_19c8;
                    *(uint32_u *)&local_1b58[384] = 6;
                    *(uint64_u *)&local_19c8[48] = 128;
                    *(uint32_u *)&local_19c8[568] = 0;
                    v132 = v_shuffle32x4(v106, v131, 0, 1, 4, 3);
                    v133 = v_shuffle32x4(v14, v131, 0, 1, 4, 3);
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_9e8)));
                    if (*(uint8_t *)(*(uint64_u *)local_9e8 + 30) != 3) {
                        memcpy(local_1ff8, local_9e8, 1296);
                        v54 = *(uint128_t *)&local_2300[56];
                    } else {
                        v54 = *(uint128_t *)&local_2300[56];
                        v134 = *(uint32_u *)&local_9e8[36];
                        *(v256_u *)local_1ff8 = *(v256_u *)local_9e8;
                        *(uint64_u *)&local_1ff8[32] = 256;
                        if (v134 != 0) {
                            v135 = (uint64_t)v134 << 2;
                            if (v134 >= 257) {
                                *(uint32_u *)&local_1ff8[32] = v134;
                            }
                            memcpy(&local_1ff8[40], &local_9e8[40], v135);
                            *(uint32_u *)&local_1ff8[36] = v134;
                        }
                        v136 = *(v256_u *)&local_9e8[1096];
                        v137 = *(v256_u *)&local_9e8[1128];
                        v138 = *(v256_u *)&local_9e8[1064];
                        *(v256_u *)&local_1ce0[349] = *(v256_u *)&local_9e8[1141];
                        *(v256_u *)&local_1ce0[336] = v137;
                        *(v256_u *)&local_1ce0[304] = v136;
                        v139 = *(v256_u *)local_548;
                        v140 = *(v256_u *)&local_548[32];
                        *(v256_u *)&local_1ce0[272] = v138;
                        *(v256_u *)local_1b58 = v139;
                        *(v256_u *)&local_1b58[32] = v140;
                        v141 = *(v256_u *)&local_548[80];
                        *(v256_u *)&local_1b58[64] = *(v256_u *)&local_548[64];
                        *(v256_u *)&local_1b58[80] = v141;
                    }
                    *(ptr_u *)local_2198 = local_178;
                    *(uint128_u *)&local_2198[8] = 0;
                    *(uint64_u *)&local_2198[24] = 0x1ffffffff;
                    *(ptr_u *)local_1ff8 = local_1b58;
                    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_178[32] = 0xffffffff00000000;
                    *(uint32_u *)&local_2198[32] = 0;
                    *(uint16_u *)&local_178[40] = 0xffff;
                    *(uint8_t *)&local_2198[36] = 0;
                    *(ptr_u *)&local_1b58[376] = local_2198;
                    sub_144f65500(((struct class_146208640 *)(local_1b58)), local_178, 1, 0);
                    *(ptr_u *)(*(uint64_u *)local_1ff8 + 16) = local_2198;
                    v142 = VCALL(v82, 8)(v82, __noarg, 1, 0);
                    v143 = (struct s_142fc55a0_45 *)sub_144febb80(local_1ff8);
                    v144 = (uint32_t)v142;
                    *(uint128_t *)local_9e8 = v133;
                    *(uint128_t *)local_ef8 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                    *(uint128_t *)&local_9e8[16] = v132;
                    sub_1453159b0(v143, local_9e8, local_ef8);
                    *(uint64_u *)&local_1ce0[344] = 0x2007fd3fc4;
                    *(uint64_u *)&local_1ce0[360] = 0x800d0a00;
                    *(uint64_u *)&local_1ce0[352] = 2560;
                    sub_1400d0320(((struct s_140095710_0 *)(local_1ff8)), a2, 0);
                    v145 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2318));
                    if (v145 != NULL) {
                        sub_1400d0320(((struct s_140095710_0 *)(local_1ff8)), v145, 0);
                    }
                    v143->f0x60_8 = 0;
                    local_231d = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1ff8)), 0);
                    *(uint32_u *)&local_548[368] = 0;
                    *(uint128_u *)&local_548[376] = 0;
                    *(ptr_u *)&local_548[392] = local_3b8;
                    *(uint32_u *)&local_548[384] = 6;
                    *(uint64_u *)&local_3b8[48] = 128;
                    *(uint32_u *)&local_3b8[568] = 0;
                    sub_144f63ee0(((struct s_14010a590_0 *)(local_ef8)));
                    v146 = as_f32(local_231c);
                    if (*(uint8_t *)(*(uint64_u *)local_ef8 + 30) != 3) {
                        memcpy(local_9e8, local_ef8, 1296);
                        v147 = *(uint128_t *)&local_2300[88];
                        v34 = local_2324;
                    } else {
                        v147 = *(uint128_t *)&local_2300[88];
                        v148 = *(uint32_u *)&local_ef8[36];
                        v34 = local_2324;
                        *(v256_u *)local_9e8 = *(v256_u *)local_ef8;
                        *(uint64_u *)&local_9e8[32] = 256;
                        if (__builtin_expect(!!(v148 != 0), 1)) {
                            v149 = (uint64_t)v148 << 2;
                            if (v148 >= 257) {
                                *(uint32_u *)&local_9e8[32] = v148;
                            }
                            memcpy(&local_9e8[40], &local_ef8[40], v149);
                            *(uint32_u *)&local_9e8[36] = v148;
                            v34 = local_2324;
                        }
                        v150 = *(v256_u *)&local_ef8[1096];
                        v151 = *(v256_u *)&local_ef8[1128];
                        v152 = *(v256_u *)&local_ef8[1064];
                        v145 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2318));
                        *(v256_u *)&local_9e8[1141] = *(v256_u *)&local_ef8[1141];
                        *(v256_u *)&local_9e8[1128] = v151;
                        *(v256_u *)&local_9e8[1096] = v150;
                        v153 = *(v256_u *)&local_ef8[1184];
                        v154 = *(v256_u *)&local_ef8[1216];
                        *(v256_u *)&local_9e8[1064] = v152;
                        *(v256_u *)local_548 = v153;
                        *(v256_u *)&local_548[32] = v154;
                        v155 = *(v256_u *)&local_ef8[1264];
                        *(v256_u *)&local_548[64] = *(v256_u *)&local_ef8[1248];
                        *(v256_u *)&local_548[80] = v155;
                    }
                    *(ptr_u *)local_2300 = local_ef8;
                    *(v256_u *)&local_ef8[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_ef8 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_ef8[32] = 0xffffffff00000000;
                    *(ptr_u *)local_9e8 = local_548;
                    *(uint16_u *)&local_ef8[40] = 0xffff;
                    *(uint128_u *)&local_2300[8] = 0;
                    *(uint64_u *)&local_2300[24] = 0x1ffffffff;
                    *(uint32_u *)&local_2300[32] = 0;
                    *(uint8_t *)&local_2300[36] = 0;
                    v156 = (struct s_142fc55a0_47 *)sub_144d9f7c0(a2->f0x9c_32);
                    if (__builtin_expect(!!(v156 == NULL), 1)) {
                        if (!(as_f32((uint32_t)v147) > v146)) {
                            v157 = 0;
                            v55 = *(uint128_t *)&local_2300[40];
                            v57 = (uint128_t)as_u32(v146);
                            goto L_b99;
                        }
                        v158 = 0x1ffffffff;
                    } else {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f14c70)(v156->f0x14_32, 0, 0)   == 0 && !(as_f32((uint32_t)v147) > v146)) {
                            v157 = 0;
                            v55 = *(uint128_t *)&local_2300[40];
                            v57 = (uint128_t)as_u32(v146);
                            goto L_b99;
                        }
                        v158 = 0;
                    }
                    v159 = VCALL(v82, 8)(v82, v158, 0xffffffff00000000);
                    v160 = VCALL(v82, 8)(v82);
                    v161 = as_f32((uint32_t)v160) * *(float_u *)&g_1499f7478;
                    if (as_f32((uint32_t)v147) >= v146) {
                        v162 = insert128(v147, as_u32(f32_max_x86(as_f32((uint32_t)v147) - v161, as_f32((uint32_t)v159) + *(float_u *)&local_2298[80])), 0, 32);
                    } else {
                        v162 = insert128(v147, as_u32(f32_min_x86(as_f32((uint32_t)v147) + v161, *(float_u *)&local_2300[84] - as_f32((uint32_t)v159))), 0, 32);
                    }
                    v132 = v_shuffle32x4(v132, v162, 0, 1, 4, 3);
                    v55 = *(uint128_t *)&local_2300[40];
                    v133 = v_shuffle32x4(v14, v162, 0, 1, 4, 3);
                    v163 = *(uint32_u *)&local_2300[32];
                    *(ptr_u *)&local_548[376] = local_2300;
                    if (__builtin_expect(!!(v163 == 3), 0)) {
                        sub_144e71130(*(uint32_u *)&local_2300[24]);
                        *(uint16_u *)&local_2300[30] = 0;
                        *(uint32_u *)&local_2300[32] = 0;
                        v164 = *(ptr_u *)local_2300;
                        if (v164 == NULL) goto L_b264;
                        memset(v164, 0, (uint32_t)*(uint16_u *)&local_2300[28] << 6);
                        if (*(uint16_u *)&local_2300[28] != 0) {
                            v165 = 0;
                            v166 = 42;
                            do {
                                v165 = v165 + 1;
                                v167 = *(uint64_u *)local_2300 + v166;
                                *(uint64_u *)(v167 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v167 = 0;
                                *(uint16_u *)(v167 - 2) = 0xffff;
                                v166 = v166 + 64;
                            } while (v165 < *(uint16_u *)&local_2300[28]);
                        }
                    }
                    v168 = *(uint64_u *)local_2300;
                    if (__builtin_expect(!!(v168 == 0), 0)) {
                    L_b264:
                        sub_144ec6720();
                        v169 = *(uint16_u *)&local_2300[28];
                        v170 = (uint32_t)v169 << 6;
                        v171 = (struct s_142fc55a0_62 *)sub_144f97130(v170);
                        if (__builtin_expect(!!(v169 != 0 && v171 != NULL), 1)) {
                            v172 = ((char *)((void *)v171)) + v170;
                            v173 = v171;
                            do {
                                *(v256_u *)(((char *)((void *)v173)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v173 = v256(0, 0, 0, 0);
                                v173->f0x20_64 = 0xffffffff00000000;
                                v173->f0x28_16 = 0xffff;
                                v173 = ((struct s_1400dd220_37 *)(((char *)((void *)v173)) + 64));
                            } while (v173 != v172);
                        }
                        *(ptr_u *)local_2300 = v171;
                        sub_144ec6670();
                        *(uint8_t *)&local_2300[36] = 1;
                        v168 = *(uint64_u *)local_2300;
                    }
                    v174 = *(uint16_u *)&local_2300[28];
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_9e8)), ((void *)(v168)), v174, 0);
                    *(ptr_u *)(*(uint64_u *)local_9e8 + 16) = local_2300;
                    v175 = VCALL(v82, 8)(v82, __noarg, v174, 0);
                    v176 = (struct s_142fc55a0_49 *)sub_144febb80(local_9e8);
                    v177 = (uint32_t)v175;
                    *(uint128_t *)local_f18 = v133;
                    local_2008 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                    *(uint128_t *)&local_f18[16] = v132;
                    sub_1453159b0(v176, local_f18, &local_2008);
                    *(uint64_u *)&local_9e8[1136] = 0x2007fd3fc4;
                    *(uint64_u *)&local_9e8[1152] = 0x800d0a00;
                    *(uint64_u *)&local_9e8[1144] = 2560;
                    sub_1400d0320(((struct s_140095710_0 *)(local_9e8)), a2, 0);
                    if (v145 != NULL) {
                        sub_1400d0320(((struct s_140095710_0 *)(local_9e8)), v145, 0);
                    }
                    v176->f0x60_8 = 0;
                    v157 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_9e8)), 0);
                    v57 = local_231c;
                    v34 = local_2324;
                L_b99:
                    v178 = local_231d & (*(uint16_u *)&local_2198[30] != 0);
                    if (v178 != 0 || ((*(uint16_u *)&local_2300[30] != 0) & v157) == 1) {
                        v179 = *(uint128_t *)v12;
                        *(uint128_t *)local_2318 = v14;
                        *(uint128_t *)&local_2298[112] = (uint128_t)as_u32(v27);
                        v180 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v179, v179, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v181 = v_fmuladd32x4(v_shuffle64x2(v180, v180, 1, 3), 0x4200000042000000, v179);
                        v182 = v_fsub32x4(v132, v133);
                        v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                        v186 = rsqrtps(v185);
                        v187 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v185) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v182);
                        *(uint64_u *)&local_2300[88] = 0x3f800000;
                        *(uint64_u *)&local_2300[96] = 0;
                        v188 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v187, v187, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v187, v187, 1, 2, 4, 7), 0x3f800000));
                        v189 = v_shuffle32x4(v188, v187, 0, 4, -1, -1);
                        v190 = v_shuffle32x4(v187, v188, 5, 1, -1, -1);
                        if (__builtin_expect(!!(v178 == 0), 0)) {
                            v191 = *(ptr_u *)local_2300;
                            v192 = *(uint128_t *)v191;
                            v193 = *(uint128_t *)(((char *)(v191)) + 48);
                            v194 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        } else {
                            v195 = *(ptr_u *)local_2198;
                            v192 = *(uint128_t *)v195;
                            v193 = *(uint128_t *)(((char *)(v195)) + 48);
                            if ((v157 & (*(uint16_u *)&local_2300[30] != 0)) != 1) {
                                v194 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            } else {
                                v196 = ((struct s_140218480_32 *)(*(ptr_u *)local_2300));
                                if (!(0.1f > v196->f0x38_f32)) {
                                    v194 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                } else {
                                    v197 = v_fsub32x4(v192, v181);
                                    v198 = v_shuffle32x4(v_shuffle32x4(v188, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                    v199 = (uint32_t)v197;
                                    v200 = *(uint128_t *)v196;
                                    v201 = v_fsub32x4(v200, v181);
                                    *(uint128_t *)&local_2298[80] = v200;
                                    v202 = (uint32_t)v201;
                                    if (((uint8_t)(v_fcmp_olt32x4(v_fmuladd32x4(v198, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fmuladd32x4(v190, v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v189))), v_fmuladd32x4(v198, v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_fmuladd32x4(v190, v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v189)))) >> 32) & 1) == 0) {
                                        v194 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                    } else {
                                        v192 = *(uint128_t *)&local_2298[80];
                                        v194 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                                        v193 = *(uint128_t *)(((char *)((void *)v196)) + 48);
                                    }
                                }
                            }
                        }
                        v203 = v_fsub32x4(v192, v181);
                        v204 = v_shuffle32x4(v_shuffle32x4(v188, v194, 2, 6, 3, 7), v_shuffle32x4(v187, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v205 = (uint32_t)v203;
                        v206 = v_shuffle32x4(v203, v203, 2, 2, 6, 6);
                        v207 = v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v189);
                        v208 = v_fmuladd32x4(v204, v206, v_fmuladd32x4(v_shuffle32x4(v203, v203, 1, 1, 5, 5), v190, v207));
                        v209 = VCALL(v82, 8)(v82, v207, v206, v204);
                        v210 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v208, v208, 1, 1, 3, 3)) - (as_f32((uint32_t)v209) + *(float_u *)&g_1499f7484), 0.0f));
                        v63 = v_fmuladd32x4(v187, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmuladd32x4(0, v188, v181));
                        if (!(0.1f > as_f32((uint32_t)v_shuffle64x2(v193, v193, 1, 2)))) {
                            v14 = *(uint128_t *)local_2318;
                            v80 = *(uint128_t *)&local_2298[112];
                            v81 = 0;
                            v83 = 0;
                            v55 = *(uint128_t *)&local_2300[40];
                            v57 = local_231c;
                        } else {
                            v14 = *(uint128_t *)local_2318;
                            v57 = local_231c;
                            v211 = v1->f0x58_32;
                            v212 = v211 & 0x800;
                            if (v212 != 0) {
                                v213 = (uint64_t)v193 ^ (uint64_t)*(uint128_u *)&local_2218[16];
                                v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                                v217 = rsqrtps(v216);
                                v218 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v216) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v213);
                                *(uint128_t *)local_2298 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v218, v218, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v218, v218, 1, 2, 4, 7), *(uint128_u *)&local_2300[88]));
                                *(uint128_t *)&local_2298[16] = v218;
                                *(uint64_u *)&local_2298[32] = 0;
                                *(uint64_u *)&local_2298[40] = 0x3f800000;
                            }
                            v80 = *(uint128_t *)&local_2298[112];
                            v83 = v212 >> 11;
                            if ((v211 >> 13) & 1) {
                                v81 = v193;
                            } else {
                                v81 = 0;
                            }
                            v219 = *(float_u *)&g_1499f7480;
                            v220 = *(uint128_t *)&local_2218[32];
                            if (!(v219 > 0.0f)) {
                                v55 = *(uint128_t *)&local_2300[40];
                            } else {
                                v221 = v_fmul32x4(v193, 0x3f800000);
                                v222 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v193, v193, 1, 2, 4, 7), v_shuffle32x4(v221, v221, 2, 0, 5, 7));
                                v223 = v_shuffle32x4(v_fmul32x4(v222, v222), 0, 0, 1, 2, 7);
                                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7));
                                v226 = rsqrtps(v225);
                                v227 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v225), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226), v222), v222), v_shuffle32x4((uint128_t)as_u32(v219), (uint128_t)as_u32(v219), 0, 0, 0, 0));
                                v228 = v_fadd32x4(v227, v63);
                                v229 = v_fsub32x4(v63, v_fadd32x4(v227, v228));
                                v230 = v_fmul32x4(v229, v229);
                                if ((v211 >> 12) & 1) {
                                    v231 = v_shuffle32x4(v230, 0, 0, 1, 2, 7);
                                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                                    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                                    v234 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_2298[48], v228), v229);
                                } else {
                                    v235 = v_shuffle32x4(v230, 0, 0, 1, 2, 7);
                                    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                                    v233 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                                    v234 = v_fmul32x4(v229, v_fsub32x4(v220, v228));
                                }
                                v237 = rcpps(v233);
                                v238 = v_shuffle32x4(v234, 0, 0, 1, 2, 7);
                                v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
                                v63 = v_fmuladd32x4(v229, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v233) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v233, v237, u128(0xbf800000bf800000, 0xbf800000bf800000))), v237, v237), v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v228);
                                v55 = *(uint128_t *)&local_2300[40];
                            }
                        }
                    } else {
                        v80 = as_u32(v27);
                        v81 = 0;
                        v83 = 0;
                    }
                    sub_144e510e0(((struct class_1463708a0 *)(local_2300)));
                    *(uint64_u *)&local_3b8[48] = 128;
                    *(uint32_u *)&local_548[388] = 0;
                    v240 = *(uint64_u *)&local_548[392];
                    if (__builtin_expect(!!((uint64_t)local_3b8 != v240 && v240 != 0), 0)) {
                        sub_144d9c130(v240);
                    }
                    *(uint32_u *)&local_548[384] = 6;
                    *(uint64_u *)&local_548[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_9e8)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_2198)));
                    *(uint64_u *)&local_19c8[48] = 128;
                    *(uint32_u *)&local_1b58[388] = 0;
                    v241 = *(uint64_u *)&local_1b58[392];
                    if (__builtin_expect(!!((uint64_t)local_19c8 != v241 && v241 != 0), 0)) {
                        sub_144d9c130(v241);
                    }
                    *(uint32_u *)&local_1b58[384] = 6;
                    *(uint64_u *)&local_1b58[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_1ff8)));
                } else {
                    v80 = as_u32(v27);
                    v81 = 0;
                    v83 = 0;
                    v54 = *(uint128_t *)&local_2300[56];
                    v55 = *(uint128_t *)&local_2300[40];
                    v57 = (uint128_t)as_u32(v15);
                }
                sub_144e510e0(((struct class_1463708a0 *)(local_2170)));
                *(uint64_u *)&local_1158[48] = 128;
                *(uint32_u *)&local_12e8[388] = 0;
                v242 = *(uint64_u *)&local_12e8[392];
                if (__builtin_expect(!!((uint64_t)local_1158 != v242 && v242 != 0), 0)) {
                    sub_144d9c130(v242);
                }
                *(uint32_u *)&local_12e8[384] = 6;
                *(uint64_u *)&local_12e8[392] = 0;
                sub_144f67c80(((struct s_140095710_0 *)(local_1788)));
                v79 = 0;
            }
        }
        v243 = local_2325;
        v244 = v1->f0x58_32;
        v245 = v244 & 1;
        if (v245 == 0) {
            v246 = v14;
        } else {
            v247 = v_fsub32x4(v14, v63);
            v248 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
            v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
            v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
            v251 = rsqrtps(v250);
            v252 = v80;
            v246 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v250) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v251, v251), v250), u128(0x3f0000003f000000, 0x3f0000003f000000)), v251, v251), v247), v_shuffle32x4(v252, v252, 0, 0, 0, 0), v63);
        }
        v253 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, 0));
        if (__builtin_expect(!!((v244 & 2) == 0), 1)) {
            v254 = v81;
        } else {
            v254 = *(uint128_u *)&local_2298[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (__builtin_expect(!!((v253 & 7) == 0), 0)) {
            v81 = v254;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, 0)) & 7) != 0) {
            v255 = v_fsub32x4(v246, v63);
            v256 = (uint64_t)v81 ^ 0x8000000080000000;
            v257 = (uint32_t)v255;
            v258 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
            v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
            v260 = v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7));
            v261 = rsqrtps(v260);
            v262 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v260), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v261, v261), v260), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v261, v261), v256), v256);
            v263 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v262, v262, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v262, v262, 1, 2, 4, 7), 0x3f800000));
            v264 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v263, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v262, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v255, v255, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v262, v263, 5, 1, -1, -1), v_shuffle32x4(v255, v255, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_shuffle32x4(v263, v262, 0, 4, -1, -1))));
            v265 = (uint32_t)v264;
            v246 = v_fmuladd32x4(v_shuffle32x4(v264, v264, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v262, 0, v_fmuladd32x4(v263, v_shuffle32x4(v265, v265, 0, 0, 0, 0), v63)));
        }
        v266 = v1->f0x18_f32;
        v267 = v1->f0x1c_f32;
        if (__builtin_expect(!!(!(v266 >= 0.0f)), 0)) {
            v268 = as_u32(v267);
        } else {
            v269 = v266 - as_f32(v80);
            v270 = v1->f0x20_f32;
            v271 = *(uint128_u *)&local_2298[96] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (v269 >= 1e-6f) {
                v272 = (as_f32((uint32_t)v271) - as_f32(v80)) / v269;
                v268 = as_u32(f32_fma(as_f32((uint32_t)(~insert128(v271, (uint32_t)-(int32_t)(v272 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v272)), 0, 32))), v270 - v267, v267));
            } else {
                v268 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v266 <= as_f32((uint32_t)v271)), (uint128_t)as_u32(v270), (uint128_t)as_u32(v267));
            }
        }
        if (v245 != 0 || v243 != 0 || !(0.0f >= as_f32(v268))) {
            v273 = v268;
            v59 = v_fmuladd32x4(v_fsub32x4(v63, v246), v_shuffle32x4(v273, v273, 0, 0, 0, 0), v246);
            if (v243 == 0) {
                v274 = v_fsub32x4(v14, v59);
                v275 = v_fmul32x4(v274, v274);
                if (as_f32(v80) * as_f32(v80) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7)))) {
                    v58 = 0;
                    v59 = v14;
                    goto L_b171;
                }
            }
            if (__builtin_expect(!!(v79 != 0), 1)) {
                v276 = v59;
            } else {
                v277 = v_shuffle64x2(v14, v14, 1, 2);
                v276 = v_shuffle32x4(v59, insert128(v277, as_u32(as_f32((uint32_t)v277) - v82->f0x28_f32 + *(float_u *)&g_1499f747c), 0, 32), 0, 1, 4, 3);
            }
            *(uint32_u *)&local_12e8[368] = 0;
            *(uint128_u *)&local_12e8[376] = 0;
            *(ptr_u *)&local_12e8[392] = local_1158;
            *(uint32_u *)&local_12e8[384] = 6;
            *(uint64_u *)&local_1158[48] = 128;
            *(uint32_u *)&local_1158[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_1ff8)));
            if (*(uint8_t *)(*(uint64_u *)local_1ff8 + 30) != 3) {
                memcpy(local_1788, local_1ff8, 1296);
            } else {
                v278 = *(uint32_u *)&local_1ff8[36];
                *(v256_u *)local_1788 = *(v256_u *)local_1ff8;
                *(uint64_u *)&local_1788[32] = 256;
                if (v278 != 0) {
                    v279 = (uint64_t)v278 << 2;
                    if (v278 >= 257) {
                        *(uint32_u *)&local_1788[32] = v278;
                    }
                    memcpy(&local_1788[40], &local_1ff8[40], v279);
                    *(uint32_u *)&local_1788[36] = v278;
                }
                v280 = *(v256_u *)&local_1ce0[304];
                v281 = *(v256_u *)&local_1ce0[336];
                v282 = *(v256_u *)&local_1ce0[272];
                *(v256_u *)&local_1788[1141] = *(v256_u *)&local_1ce0[349];
                *(v256_u *)&local_1788[1128] = v281;
                *(v256_u *)&local_1788[1096] = v280;
                v283 = *(v256_u *)local_1b58;
                v284 = *(v256_u *)&local_1b58[32];
                *(v256_u *)&local_1788[1064] = v282;
                *(v256_u *)local_12e8 = v283;
                *(v256_u *)&local_12e8[32] = v284;
                v285 = *(v256_u *)&local_1b58[80];
                *(v256_u *)&local_12e8[64] = *(v256_u *)&local_1b58[64];
                *(v256_u *)&local_12e8[80] = v285;
            }
            v286 = *(float_u *)&g_1499f747c;
            *(ptr_u *)local_1788 = local_12e8;
            local_2028 = v276;
            sub_14157ae30(((struct s_140095710_0 *)(local_1788)), ((struct class_1462e6510 *)(a2)), &local_2028, v286 + v286);
            *(ptr_u *)&local_12e8[376] = local_ef8;
            *(v256_u *)&local_1ff8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_1ff8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1ff8[32] = 0xffffffff00000000;
            *(ptr_u *)local_ef8 = local_1ff8;
            *(uint16_u *)&local_1ff8[40] = 0xffff;
            v287 = ((struct class_146208640 *)(*(ptr_u *)local_1788));
            *(uint128_u *)&local_ef8[8] = 0;
            *(uint64_u *)&local_ef8[24] = 0x1ffffffff;
            *(uint32_u *)&local_ef8[32] = 0;
            *(uint8_t *)&local_ef8[36] = 0;
            sub_144f65500(v287, local_1ff8, 1, 0);
            *(ptr_u *)(*(uint64_u *)local_1788 + 16) = local_ef8;
            v288 = ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_1788, 0, 1);
            if ((uint8_t)v288 == 0) {
                v34 = local_2324;
                v59 = v14;
            } else {
                v34 = local_2324;
                if (v83 == 0) {
                    if ((uint8_t)sub_141b75b80(a1->f0xaf8_32) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_14177ebe0(((struct s_1404f4ef0_43 *)(a1)), 1) == 0), 0)) {
                            local_2038 = *(uint128_t *)&local_2298[48];
                            sub_145d25740(local_9e8, a2, ((struct s_14048a690_39 *)(local_2148)), ((struct s_141cc8cc0_1 *)(a3)), ((uint64_t)(&local_2038)));
                            v289 = *(v256_u *)&local_9e8[16];
                            v34 = local_2324;
                            *(uint128_t *)local_2298 = *(uint128_t *)local_9e8;
                            *(v256_u *)&local_2298[16] = v289;
                        }
                    }
                }
                if (v30 >= 0.0f) {
                    v290 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
                    if (v290 == 0) {
                        v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1);
                    } else {
                        v291 = (struct s_142fc55a0_53 *)sub_144ecfea0(((void *)(v290)));
                        v292 = v291->f0x10_32;
                        v34 = (v34 & 0xffffffffffffff00) | 1;
                        local_20c8 = *(uint128_t *)v291;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_20c8, v292, 1,   &v293);
                        v294 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, local_2298));
                        v295 = v294 - as_f32((uint32_t)v293);
                        v296 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v295), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v297 = fmodf(v296 + v295, 6.2831855f);
                        v298 = as_f32((uint32_t)v297) - v296;
                        if (!(as_f32((uint32_t)v_select32x4(insert128(v297, (uint32_t)-(int32_t)(v298 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v297, as_u32(v298), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v30)) {
                            v299 = (struct s_142fc55a0_54 *)sub_144da10f0(a2->f0x9c_32);
                            if (v299 == NULL) {
                                v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1);
                            } else {
                                v300 = (struct s_144f3ea40_0 *)v299->f0x668_64;
                                if (sub_144f3ea40(v300, 272) == 0) {
                                    if (sub_144f3ea40(v300, 280) == 0) {
                                        v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1);
                                        goto L_b169;
                                    }
                                }
                                v301 = (struct s_142fc55a0_55 *)sub_145033e90(((void *)(v290)));
                                v302 = v301->f0x10_32;
                                v34 = ((uint64_t)v300 & 0xffffffffffffff00) | 1;
                                local_20d8 = *(uint128_t *)v301;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_20d8, v302, 1,   &v303);
                                v304 = v294 - as_f32((uint32_t)v303);
                                v305 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v304), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                v306 = fmodf(v305 + v304, 6.2831855f);
                                v307 = as_f32((uint32_t)v306) - v305;
                                if (!(as_f32((uint32_t)v_select32x4(insert128(v306, (uint32_t)-(int32_t)(v307 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v306, as_u32(v307), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v30)) {
                                    v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1);
                                }
                            }
                        }
                    }
                }
            }
        L_b169:
            sub_144e510e0(((struct class_1463708a0 *)(local_ef8)));
            *(uint64_u *)&local_1158[48] = 128;
            *(uint32_u *)&local_12e8[388] = 0;
            v308 = *(uint64_u *)&local_12e8[392];
            if (__builtin_expect(!!((uint64_t)local_1158 != v308 && v308 != 0), 0)) {
                sub_144d9c130(v308);
            }
            *(uint32_u *)&local_12e8[384] = 6;
            *(uint64_u *)&local_12e8[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_1788)));
            v58 = v288;
        } else {
            v58 = 0;
            v59 = v14;
        }
    }
L_b171:
    if ((uint8_t)v34 == 0) {
        v309 = *(uint128_t *)&local_2298[64];
    } else {
        v310 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v310 == 0) {
            v309 = *(uint128_t *)&local_2298[64];
        } else {
            v311 = (void *)v1->f0x0_64;
            *(uint128_t *)&local_2300[56] = v54;
            *(uint128_t *)local_2318 = v14;
            v312 = VTCALL(v311, 7)(v1, local_2298);
            v313 = (struct s_142fc55a0_56 *)sub_144ecfea0(((void *)(v310)));
            v314 = v313->f0x10_32;
            local_20e8 = *(uint128_t *)v313;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_20e8, v314, 1,   &v315);
            v316 = as_f32((uint32_t)v312) - as_f32((uint32_t)v315);
            v317 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v316), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v318 = fmodf(v317 + v316, 6.2831855f);
            v319 = as_f32((uint32_t)v318) - v317;
            v320 = insert128(v318, as_u32(v319), 0, 32);
            v321 = (uint8_t)v1->f0x58_32 & 4;
            if (__builtin_expect(!!(v321 != 0), 1)) {
                v322 = v_select32x4(insert128(v318, (uint32_t)-(int32_t)(v319 <= -3.1415927f), 0, 32), 0x40490fdb, v320);
                v323 = f32_fma(-v30, as_f32((uint32_t)v_select32x4(insert128(v322, (uint32_t)-(int32_t)(as_f32((uint32_t)v322) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v322)) & 0x3f800000)), as_f32((uint32_t)v312));
                v324 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v323), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v325 = fmodf(v324 + v323, 6.2831855f);
                v326 = as_f32((uint32_t)v325) - v324;
                v315 = v_select32x4(insert128(v325, (uint32_t)-(int32_t)(v326 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v325, as_u32(v326), 0, 32));
            }
            v327 = v1->f0x30_f32;
            v328 = v1->f0x34_f32;
            if (__builtin_expect(!!(!(v327 >= 0.0f)), 0)) {
                v329 = (uint128_t)as_u32(v328);
            } else if (!(v327 > v30)) {
                v329 = (uint128_t)as_u32(v328);
            } else {
                v330 = v1->f0x38_f32;
                v331 = v_select32x4(insert128(v318, (uint32_t)-(int32_t)(v319 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v320 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v332 = v327 - v30;
                if (!(v332 >= 1e-6f)) {
                    v329 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v327 <= as_f32((uint32_t)v331)), (uint128_t)as_u32(v330), (uint128_t)as_u32(v328));
                } else {
                    v333 = (as_f32((uint32_t)v331) - v30) / v332;
                    v329 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v333 < 0.0f) & as_u32(f32_min_x86(1.0f, v333))), v330 - v328, v328));
                }
            }
            v54 = *(uint128_t *)&local_2300[56];
            if (__builtin_expect(!!(v321 != 0 || !(0.0f >= as_f32((uint32_t)v329))), 0)) {
                v334 = as_f32((uint32_t)v312) - as_f32((uint32_t)v315);
                v335 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v334), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v336 = fmodf(v335 + v334, 6.2831855f);
                v337 = as_f32((uint32_t)v336) - v335;
                v338 = sub_145454e50(v315, v312, insert128(v329, as_u32(as_f32((uint32_t)v329) * as_f32((uint32_t)v_select32x4(insert128(v336, (uint32_t)-(int32_t)(v337 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v336, as_u32(v337), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0, 32));
                v339 = (struct s_142fc55a0_59 *)sub_145033e90(((void *)(v310)));
                v340 = v339->f0x10_32;
                local_20f8 = *(uint128_t *)v339;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_20f8, v340, 1,   &v341);
                v342 = (uint32_t)v312;
                local_231c = v57;
                v343 = v_fsub32x4(v_shuffle32x4(v341, v338, 0, 4, 2, 3), v_shuffle32x4(v342, v342, 0, 0, 0, 0));
                v344 = v_select32x4(v_fcmp_ole32x4(0, v343), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v345 = v_fadd32x4(v344, v343);
                v346 = fmodf(v345, 6.2831855f);
                v347 = v_fsub32x4(v_shuffle32x4(v346, as_u128(fmodf(v_shuffle32x4(v345, v345, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v344);
                v348 = v_select32x4(v_fcmp_ole32x4(v347, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v347 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v349 = as_f32((uint32_t)v_select32x4(insert128(v348, (uint32_t)-(int32_t)(as_f32((uint32_t)v348) < as_f32((uint32_t)v_shuffle32x4(v348, v348, 1, 1, 3, 3))), 0, 32), v341, v338));
                v350 = (uint128_t)as_u32(v349 * 0.63661975f);
                v351 = v_shuffle32x4(v350, v350, 0, 0, 0, 0);
                v352 = (v351 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v353 = v_ftosi_rtz32x4(v_fadd32x4(v351, v352));
                v354 = v_sitof32x4(v353);
                v355 = v_fmuladd32x4(v354, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v354, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v349), (uint128_t)as_u32(v349), 0, 0, 0, 0)));
                v356 = v_fmul32x4(v355, v355);
                v357 = v_fmuladd32x4(v356, v_fmuladd32x4(v356, v_fmuladd32x4(v356, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v358 = v_fmuladd32x4(v_fmul32x4(v356, v355), v_fmuladd32x4(v356, v_fmuladd32x4(v356, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v355);
                v359 = v353 & u128(0x100000001, 0x100000001);
                v360 = v_select32x4(v_eq32x4(v359, 0), v358, v357);
                v361 = v_select32x4(v_sub32x4(0, v359), v358, v357);
                v362 = v_select32x4(v_eq32x4(v353 & u128(0x200000002, 0x200000002), 0), v360, v360 ^ u128(0x8000000080000000, 0x8000000080000000));
                v363 = v_select32x4(v_eq32x4(v_sub32x4(v353, v_eq32x4(v352, v352)) & u128(0x200000002, 0x200000002), 0), v361, v361 ^ u128(0x8000000080000000, 0x8000000080000000));
                v54 = v_shuffle32x4(v_shuffle32x4(0, v363, 4, 1, 2, 3), v362, 0, 4, 1, 5);
                v55 = v_shuffle32x4(v_shuffle32x4(0, v362 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v363, 0, 4, 1, 5);
                v309 = u128(0x3f8000003f800000, 0x0);
                v57 = local_231c;
                v14 = *(uint128_t *)local_2318;
            } else {
                v34 = 0;
                v14 = *(uint128_t *)local_2318;
                v309 = *(uint128_t *)&local_2298[64];
            }
        }
    }
    if (v58 == 0 && (uint8_t)v34 == 0) {
        return 0;
    }
    v364 = a1->f0x150_64;
    if (v58 != (uint8_t)(((uint32_t)v364 >> 24) & 1)) {
        v364 = (v364 & 0xfffffffffeffffff) | ((uint32_t)v58 << 24);
        a1->f0x150_64 = v364;
    }
    if ((uint8_t)(((uint32_t)v364 >> 25) & 1) != (uint8_t)v34) {
        v364 = (v364 & 0xfffffffffdffffff) | ((uint32_t)(uint8_t)v34 << 25);
        a1->f0x150_64 = v364;
    }
    if (!((v364 >> 26) & 1)) {
        a1->f0x150_64 = v364 | 0x4000000;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2400) = v54;
    *(uint128_t *)(((char *)((void *)a1)) + 2416) = v55;
    *(uint128_t *)(((char *)((void *)a1)) + 2432) = v309;
    *(uint128_t *)(((char *)((void *)a1)) + 2448) = v59;
    v365 = a2->f0x9c_32;
    v366 = (struct s_14529f360_0 *)sub_144dd79f0(v365);
    if (__builtin_expect(!!(v366 == NULL), 0)) {
        return 0;
    }
    v367 = (struct s_142fc55a0_57 *)sub_144d9f7c0(v365);
    v368 = v367 == NULL;
    if (!v368) {
        *(uint128_t *)local_1788 = 0;
        *(uint64_u *)&local_1788[16] = 0x3f00000000000000;
        *(uint8_t *)&local_1788[24] = 2;
        local_2108 = v55;
        sub_1452444e0(local_1788, &local_2108);
        sub_144e2c700(v367, ((struct s_144e2c710_1 *)(local_1788)));
    }
    if (__builtin_expect(!!(v58 == 0), 1)) {
        v369 = atan2f(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v55, v55, 1, 1, 3, 3));
        *(ptr_u *)local_9e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(&local_9e8[32])));
        *(ptr_u *)local_9e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_9e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(&local_9e8[32])));
        v370 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_9e8[144] = 0;
        *(uint64_u *)&local_9e8[168] = v370;
        *(uint64_u *)&local_9e8[152] = 0;
        *(uint32_u *)&local_9e8[192] = 0xbf800000;
        *(uint32_u *)&local_9e8[184] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_9e8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_9e8)), v369);
        sub_14087ac80(((struct class_1466e16d8 *)(local_9e8)), 1);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_1ff8))->ctor(((struct s_140003340_34 *)(local_9e8)), 0xffffffff);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_1788))->ctor_3();
        v371 = *(ptr_u *)&local_1788[72];
        if (v371 != NULL) {
            VCALL(v371, 0)(v371, 1);
            *(uint64_u *)&local_1788[72] = 0;
        }
        if (*(uint32_u *)&local_1788[752] != 2) {
            *(uint32_u *)&local_1788[752] = 2;
        }
        v372 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v373 = v372->f0x20_64;
        for (;;) {
            if ((uint32_t)v373 == 0xfffffe) break;
            v374 = (uint64_t)(uint32_t)v373 << 2;
            v375 = (*(uint32_u *)(v372->f0x28_64 + v374) & 0xffffff) | (v373 & 0xffffffff00000000);
            v376 = atomic_cas64((uint64_t)&v372->f0x20_64, v373, v375);
            v377 = v373 == v376;
            if (v373 == v376) {
                v378 = atomic_add32((uint64_t)&v372->f0x10_32, 1);
                v379 = v372->f0x28_64 + v374;
                *(uint32_u *)v379 = *(uint32_u *)v379 | v372->f0x30_32;
                v380 = (void *)v372->f0x0_64;
                if (v380 == NULL) break;
                v381 = ((char *)(v380)) + v372->f0x8_32 * (uint32_t)v373;
                if (v372->f0x18_64 != 0) {
                    sub_14004c030(v372, v381);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v381))->ctor();
                *(ptr_u *)v381 = (void *)&g_1466dffe0;
                *(uint128_t *)(((char *)(v381)) + 48) = *(uint128_t *)&local_1ff8[48];
                v382 = ((char *)(v381)) + 64;
                *(ptr_u *)v382 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v381)) + 80) = *(uint32_u *)&local_1ff8[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v381)) + 96)), ((struct s_1411e4d50_1 *)(local_1f98)));
                v383 = *(v256_u *)&local_1f98[132];
                *(v256_u *)(((char *)(v381)) + 208) = *(v256_u *)&local_1f98[112];
                *(v256_u *)(((char *)(v381)) + 228) = v383;
                *(ptr_u *)v382 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v381)) + 272) = *(uint32_u *)&local_1f98[176];
                if (*(uint64_u *)&local_1788[72] != (uint64_t)v381) {
                    *(ptr_u *)&local_1788[72] = v381;
                    *(uint8_t *)&local_1788[80] = 0;
                }
                sub_140f20540(v366, ((struct class_1461bf888 *)(local_ef8)), ((struct class_14641c458 *)(local_1788)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2248)), ((struct class_1461bf888 *)(local_ef8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_1788))->dtor();
                goto L_b218;
            }
            v373 = v377 ? v373 : v376;
        }
        __trap("bp");
    }
    v384 = *(float_u *)&g_1499f747c;
    v385 = v_shuffle64x2(v59, v59, 1, 2);
    *(uint128_t *)local_ef8 = v59;
    v386 = as_f32((uint32_t)v57) - v384;
    *(uint32_u *)&local_ef8[8] = v_select32x4(insert128(v385, (uint32_t)-(int32_t)(as_f32((uint32_t)v385) < v386), 0, 32), insert128(v57, as_u32(v386), 0, 32), insert128(v57, as_u32(f32_min_x86(as_f32((uint32_t)v57) + v384, as_f32((uint32_t)v385))), 0, 32));
    v387 = (struct s_145302dc0_1 *)sub_140debe80(a2);
    if (__builtin_expect(!!(v387 == NULL && !v368), 1)) {
        v388 = *(float_u *)&g_1499f7488;
        if (v388 >= 0.0f) {
            if ((uint8_t)sub_144f14c70(v367->f0x14_32, 0) != 0) {
                v389 = v_fsub32x4(v14, *(uint128_u *)local_ef8);
                v390 = v_fmul32x4(v389, v389);
                if (v388 * v388 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7)))) {
                    ((struct class_1465f6360 *)((struct class_1465f6360 *)local_1ff8))->ctor(local_2218, *(uint32_u *)&g_1499f748c);
                    *(uint128_t *)local_1788 = v55;
                    sub_141263b00(((struct s_1400f9670_36 *)(local_1ff8)), local_ef8, local_1788);
                    *(uint32_u *)&local_1f98[140] = (((v1->f0x58_32 >> 14) & 1) | (*(uint32_u *)&local_1f98[140] & 0xffffff7a)) ^ 0x85;
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_1788))->ctor_3();
                    sub_142c383e0(((struct class_14641c458 *)(local_1788)), 46, ((struct s_141263ce0_1 *)(local_1ff8)));
                    sub_140f20540(v366, ((struct class_1461bf888 *)(local_9e8)), ((struct class_14641c458 *)(local_1788)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2248)), ((struct class_1461bf888 *)(local_9e8)));
                    sub_140a01700(((struct s_140030170_0 *)(((char *)((void *)v367)) + 8144)), 6);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_1788))->dtor((uint64_t)(6));
                    *(ptr_u *)local_1ff8 = (void *)&g_1465f6360;
                    if (*(uint16_u *)&local_1f98[130] == 0) goto L_b218;
                    v391 = *(uint64_u *)&local_1f98[120];
                    if (v391 == 0) goto L_b218;
                    sub_144d9c130(v391);
                    goto L_b218;
                }
            }
        }
    }
    sub_145891010(((struct s_1400f8e20_33 *)(local_21d8)), a2, ((struct s_140341340_1 *)(&g_14a954e40)));
    v392 = a1->f0x608_32;
    if (v392 != 0) {
        if (__builtin_expect(!!(v392 != 5), 0)) {
            v393 = a1->f0x5fc_f32;
        } else {
            v393 = a1->f0x5fc_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v393) ^ 0x80000000), v393)) goto L_142fc8148;
        }
        *(float_u *)local_21d8 = v393;
        *(uint32_u *)&local_21d8[4] = a1->f0x600_32;
        *(uint32_u *)&local_21d8[12] = v392;
        *(uint32_u *)&local_21d8[8] = a1->f0x604_32;
    }
L_142fc8148:
    local_2048 = *(uint128_t *)local_ef8;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_1ff8))->ctor(((struct s_140007b80_0 *)(local_21d8)), &local_2048);
    *(uint32_u *)&local_1de8[228] = 0x3dcccccd;
    *(uint16_u *)&local_1de8[236] = 257;
    v394 = atan2f(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v55, v55, 1, 1, 3, 3));
    *(uint32_u *)&local_1e08[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1de8)));
    v395 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1de8[112] = 0;
    *(uint64_u *)&local_1de8[136] = v395;
    *(uint64_u *)&local_1de8[120] = 0;
    *(uint32_u *)&local_1de8[160] = 0xbf800000;
    *(uint32_u *)&local_1de8[152] = 0;
    *(uint8_t *)&local_1de8[176] = 0;
    *(uint8_t *)&local_1de8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_1e08)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1e08)), v394);
    if (v387 != NULL) {
        v396 = *(uint128_t *)(((char *)((void *)v387)) + 64);
        v397 = *(uint128_t *)(((char *)((void *)v387)) + 112);
        v398 = *(uint128_t *)(((char *)((void *)v387)) + 80);
        v399 = *(uint128_t *)(((char *)((void *)v387)) + 96);
        v400 = v_shuffle32x4(v398, 0, 0, 4, 1, 5);
        v401 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v397, v397, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v402 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v401, v401, 1, 3)), 0x4200000042000000, v_fneg32x4(v397)), *(uint128_u *)local_ef8);
        v403 = v_shuffle32x4(v396, v399, 0, 4, 1, 5);
        v404 = (uint32_t)v402;
        local_2058 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v396, v399, 2, 6, 3, 7), v_shuffle32x4(v398, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v402, v402, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v403, v400, 2, 6, 3, 7), v_shuffle32x4(v402, v402, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v404, v404, 0, 0, 0, 0), v_shuffle32x4(v403, v400, 0, 4, 1, 5))));
        sub_1451b9ca0(&local_1ff8[48], &local_2058);
        sub_145302dc0(local_1ce0, v387);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_1788))->ctor_3();
    sub_145d257f0(((struct class_14641c458 *)(local_1788)), 4, ((struct s_1411f3b50_1 *)(local_1ff8)));
    sub_140f20540(v366, ((struct class_1461bf888 *)(local_9e8)), ((struct class_14641c458 *)(local_1788)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2248)), ((struct class_1461bf888 *)(local_9e8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_1788))->dtor();
    *(ptr_u *)local_1ff8 = (void *)&g_1466e5460;
    v405 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1ce0));
    if (v405 != NULL) {
        sub_1450cb0e0(v405, local_1ce0);
    }
    *(uint64_u *)local_1ce0 = 0;
    v406 = (struct s_1450cb0e0_0 *)local_1ce8;
    if (v406 != NULL) {
        sub_1450cb0e0(v406, &local_1ce8);
    }
L_b218:
    if ((uint8_t)sub_1451565c0(a1->f0x908_32, a1->f0x920_32) == 0) {
        return 0;
    }
    v407 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
    if (v407 != 0) {
        sub_140f20b70(((struct class_1461bf888 *)(v407 + 4440)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2248)));
    }
    if (!v368) {
        if ((v1->f0x59_8 & 0x40) != 0) {
            v367->f0x62c1_8 = v367->f0x62c1_8 | 0x40;
        }
    }
    v408 = a2->f0x9c_32;
    v409 = (struct s_142fc55a0_60 *)sub_144da6540(v408);
    if (v409 == NULL) {
        v410 = v408;
    } else {
        v411 = (struct s_142fc55a0_61 *)v409->f0x1080_64;
        if (v411 == NULL) {
            v410 = v408;
        } else {
            v411->f0x10_8 = v411->f0x10_8 | 0x80;
            v412 = a2->f0x9c_32;
            v413 = (struct s_143bded60_0 *)sub_144ef4370(v412);
            if (v413 == NULL) {
                v410 = v412;
            } else {
                sub_143bded60(v413);
                v410 = a2->f0x9c_32;
            }
        }
    }
    v414 = sub_144e6ea40((uint32_t)v410);
    v415 = (v410 & 0xffffffffffffff00) | 1;
    if (v414 == 0) {
        return v415;
    }
    v416 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v414)));
    *(uint8_t *)local_1788 = 1;
    sub_140264ac0(v416, 0xeddee86b, local_1788, 0x8000);
    v417 = v1->f0x58_32;
    if (!((v417 >> 16) & 1)) {
        if (!((v417 >> 17) & 1)) goto L_b236;
        if (__builtin_expect(!!((uint8_t)sub_144fa4c80(a2, 28) == 0), 1)) {
            v418 = (struct s_144fa4df0_1 *)sub_1416a4a50(a1);
            if (v418 != NULL) {
                if ((uint8_t)sub_144fa4c80(v418, 28) != 0) goto L_b235;
            }
            if ((uint8_t)sub_140fd6b60(a2, 0, 1) == 0) goto L_b236;
        }
    }
L_b235:
    *(uint8_t *)local_1788 = 1;
    sub_140264ac0(v416, 0xc9a5e468, local_1788, 0x8000);
L_b236:
    if (v368) {
        return v415;
    }
    sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v367)) + 8144)));
    return v415;
}

void sub_142fc8530(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    v256_t v1;
    void *v2, *v6;
    uint128_t v3, v4, v5, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_142fc8530_32 *v7;
    struct s_142fc8530_33 *v8;
    uint64_t v9, v14;
    uint32_t v10, v19, v20;
    struct s_142fc8530_34 *v11;
    struct s_142fc8530_35 *v12;
    struct s_142fc8530_36 *v13;
    struct s_1400746e0_0 *v18;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[64];

    v1 = *(v256_u *)(((char *)(a2)) + 64);
    v2 = ((char *)(a1)) + 16;
    *(v256_u *)v2 = *(v256_u *)(((char *)(a2)) + 80);
    *(v256_u *)a1 = v1;
    v3 = *(uint128_t *)(((char *)(a2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = ((char *)(a1)) + 48;
    *(uint128_t *)v6 = v5;
    v7 = (struct s_142fc8530_32 *)sub_144fa4640(a3);
    if (v7 == NULL || v7->f0x30_8 != 2) {
        return;
    }
    v8 = (struct s_142fc8530_33 *)sub_144eb3780(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_64;
    v10 = v8->f0xf40_32;
    v11 = (struct s_142fc8530_34 *)sub_140ea58b0(v9, v10, a4);
    v12 = (struct s_142fc8530_35 *)sub_14096f870(v9, v10, a4);
    if (((v12 == NULL) | (v11 == NULL)) != 0) {
        return;
    }
    v13 = (struct s_142fc8530_36 *)v7->f0x20_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f7c0)(v12->f0x10_64, local_c8, v14,   &v15);
    v16 = v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(v12->f0x10_64 + 48), -1, -1, 4, -1);
    v17 = *(uint128_t *)local_c8;
    v18 = (struct s_1400746e0_0 *)VCALL(v7, 21)(v7, v5);
    if (v18 != NULL) {
        sub_141028e70(&local_cc, v11->f0x34_32);
        v19 = local_cc;
        if (v19 != 0) {
            local_d0 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v18, v19, &local_d0) != 0) {
                v20 = local_d0;
                v21 = v_fmul32x4(v16, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
                v24 = v_sitof32x4(v23);
                v25 = v23 & u128(0x100000001, 0x100000001);
                v26 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v16));
                v27 = v_fmul32x4(v26, v26);
                v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
                v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v30 = v_select32x4(v_eq32x4(v25, 0), v28, v29);
                v31 = v_select32x4(v_sub32x4(0, v25), v28, v29);
                v32 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
                v33 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
                v34 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v35 = v_shuffle32x4(v33, v32, 2, 6, 3, 7);
                v36 = v_shuffle32x4(v_shuffle32x4(v34, v33, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v37 = (uint32_t)v32;
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = (uint32_t)v33;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_fmul32x4(v35, v_shuffle32x4(v33, v34, 1, 1, 5, 4));
                v42 = v_fmul32x4(v35, v_shuffle32x4(v32, v33, 1, 1, 5, 4));
                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_c8 = 0x3f800000;
                *(uint32_u *)&local_c8[20] = 0x3f800000;
                *(uint32_u *)&local_c8[40] = 0x3f800000;
                v43 = v_fmuladd32x4(v36, v40, v_fmul32x4(v42, v38));
                v44 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fmul32x4(v42, v40));
                sub_145026220(v18, v20, local_c8);
                v45 = *(uint128_t *)local_c8;
                v46 = *(uint128_t *)&local_c8[16];
                v47 = (uint32_t)v41;
                v48 = *(uint128_t *)&local_c8[32];
                v49 = (uint32_t)v17;
                v50 = v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
                v51 = (uint32_t)v43;
                v52 = (uint32_t)v44;
                *(uint128_t *)a1 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                *(uint128_t *)v2 = v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v48, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
                *(uint128_t *)v6 = v_fmuladd32x4(v48, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v50));
            }
        }
    }
    return;
}

uint64_t sub_142fc8900(void *a1, void *a2, uint32_t a3)
{
    v256_t v1;
    void *v2, *v3, *v6;
    uint128_t v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    struct s_142fc8900_32 *v7;
    uint64_t v10;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = *(v256_u *)(((char *)(a2)) + 64);
    v2 = ((char *)(a1)) + 16;
    *(v256_u *)v2 = *(v256_u *)(((char *)(a2)) + 80);
    *(v256_u *)a1 = v1;
    v3 = ((char *)(a2)) + 112;
    v4 = *(uint128_t *)v3;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = ((char *)(a1)) + 48;
    *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = (struct s_142fc8900_32 *)sub_144fbbe70(a3);
    if (v7 != NULL) {
        sub_145310bd0(v7, local_b8);
        v8 = *(uint128_t *)&local_b8[48];
        v9 = ((float (*)(FD_ANYARGS))sub_140686df0)(v7->f0x8_64,   &v10);
        v11 = *(uint128_t *)local_b8;
        if (__builtin_expect(!!((v7->f0x96_8 & 0x40) != 0), 0)) {
            v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v12 = *(uint128_t *)v3;
        v13 = (uint32_t)v9;
        v14 = v_fmul32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        local_e8 = v12;
        sub_144dc3790(&local_e8, &local_c8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(local_c8, v8)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v17);
        v21 = v_fmuladd32x4(v14, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
        *(uint128_t *)v6 = v21;
        local_f8 = v12;
        sub_144dc3790(&local_f8, &local_d8);
        v22 = (uint64_t)v_fsub32x4(v21, local_d8);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        *(uint128_t *)v2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        v7 = (struct s_142fc8900_32 *)v10;
    }
    return (uint64_t)v7;
}

void sub_142fc8b10(void *a1, void *a2, struct s_142fc8b10_2 *a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_142fc8b10_32 *v2;
    uint64_t v3, v4;
    uint8_t local_139;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a2;
    local_108 = v1;
    sub_144dc3790(&local_108, a1);
    v2 = (struct s_142fc8b10_32 *)sub_144fbbe70(a3->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_118 = v1;
    sub_144dc3790(&local_118, &local_138);
    sub_145310bd0(v2, &local_b8);
    sub_144fbdf60(v2, local_f8);
    if (__builtin_expect(!!((v2->f0x96_8 & 0x40) != 0), 0)) {
        v3 = (uint64_t)local_b8 ^ 0x8000000080000000;
        v4 = (uint64_t)*(uint128_u *)local_f8 ^ 0x8000000080000000;
    } else {
        v3 = local_b8;
        v4 = *(uint128_t *)local_f8;
    }
    v5 = (uint64_t)v_fsub32x4(local_138, *(uint128_u *)&local_f8[48]);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v5);
    v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 2, 0, 1, 3), v_fmul32x4(v9, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 2, 0, 3)));
    if (!(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) > 0.0f)) {
        v12 = v_fmuladd32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 2, 0, 1, 3), v_fmul32x4(v9, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 2, 0, 3)));
    } else {
        v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 2, 0, 3)), v9, v_fmul32x4(v10, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 2, 0, 1, 3)));
    }
    local_139 = 0;
    sub_140c848e0(((struct s_140014c20_0 *)(&local_128)), a3, &local_138, 0, 1, 0, ((uint64_t)(&local_139)), 0);
    if (!(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) > 0.0f)) {
        *(uint128_t *)a1 = local_128;
    } else if (local_139 == 0) {
        sub_144fbdf60(v2, local_78);
        v13 = *(uint128_t *)&local_78[48];
        v14 = sub_140686df0(v2->f0x8_64);
        v15 = *(uint128_t *)local_78;
        if ((v2->f0x96_8 & 0x40) != 0) {
            v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v16 = (uint32_t)v14;
        *(uint128_t *)a1 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13);
    }
    return;
}

void sub_142fc8d20(void *a1, struct s_142fc8d20_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_142fc8d20_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;
    float v5, v7;
    struct s_142fc8d20_33 *v6;
    uint128_t local_130;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_78[32];

    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, a1);
    v1 = (struct s_142fc8d20_32 *)sub_144fbbe70(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (v1->f0x96_8 & 0x40) >> 6;
    sub_140686e30(v1->f0x8_64, local_78);
    sub_145310bd0(v1, &local_b8);
    v3 = *(uint128_t *)local_78;
    local_108 = *(uint128_t *)&local_78[16];
    local_f8 = v3;
    local_130 = 0;
    sub_140c84a80(((struct s_140014c20_0 *)(&local_118)), &local_b8, &local_f8, &local_108, v2, ((uint64_t)(a1)), 0, 0, 0, __unset(stack_50), __unset(stack_58));
    ((void (*)(FD_ANYARGS))sub_1411254c0)(a2,   &v4);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        sub_1409823d0(v1, local_d8);
        sub_14591f300(v1, &local_b8, local_d8);
        v5 = as_f32((uint32_t)v4) + 1.0f;
    } else {
        v6 = (struct s_142fc8d20_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0.1f;
        } else if ((uint8_t)sub_144f14c70(v6->f0x14_32, 1) != 0) {
            v7 = 0.35f;
        } else {
            v7 = 0.1f;
        }
        sub_1409823d0(v1, local_c8);
        sub_140757bb0(v1, &local_b8, local_c8);
        v5 = v7 + (as_f32((uint32_t)v4) + as_f32((uint32_t)sub_140686df0(v1->f0x8_64)));
    }
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), local_b8, local_118);
    return;
}

void *sub_142fc8f00(struct s_145072400_1 *a1, uint32_t a2, struct class_1463b0070 *a3)
{
    struct s_141a289f0_2 *v1;
    struct s_142fc8f00_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_141a289f0_2 *)sub_140417e10(0xa0a304fe);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(254)   != 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464b6aa0 *)((struct class_1464b6aa0 *)v11))->ctor(v1, a1, a2, ((uint64_t)(a3)));
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_142fc8fe0(struct s_142fc8fe0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v8;
    struct s_142fc8fe0_32 *v3;
    void *v6, *v12, *v13, *v14;
    struct s_142fc8fe0_33 *v9;
    struct s_1450cb0e0_0 *v15;
    struct class_1462b03e0 *v16;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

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
    v13 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v14 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
    if (*(uint8_t *)(((char *)(v13)) + 48) == 3 && *(uint8_t *)(((char *)(v14)) + 48) == 2) {
        ((struct class_14629c4d0 *)((struct class_14629c4d0 *)&local_168))->ctor_2(((struct s_1400016d0_33 *)(v13)), ((struct s_1400016d0_33 *)(v14)), 2, 0, 1);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        local_168 = (uint64_t)&g_1467149b0;
        v15 = (struct s_1450cb0e0_0 *)local_68;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_1462305d0 *)((struct class_1462305d0 *)&local_168))->ctor(((struct s_14003d350_38 *)(v13)), ((struct s_14003d350_38 *)(v14)));
    v16->vt->vf1(v16, &local_168, 0);
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}

void sub_142fc91a0(struct class_1463b0070 *a1)
{
    uint64_t v1, v5, v6, v10, v14, v16, v25, v26;
    struct s_142fc91a0_32 *v2;
    struct s_142fc91a0_33 *v3;
    bool v4;
    struct s_14120a580_1 *v7;
    struct s_142fc91a0_34 *v8;
    struct s_142fc91a0_35 *v9;
    struct s_14120a580_1 *v11;
    struct s_142f85730_1 *v12, *v13;
    uint32_t v15, v19;
    struct s_142fc91a0_36 *v17;
    int32_t v18, v20, v22;
    struct s_142f888d0_0 *v21;
    uint8_t v23, v24;
    uint64_t local_48;
    uint64_t local_40;

    if ((a1->f0x139_8 & 2) != 0) {
        return;
    }
    v1 = a1->f0x150_64;
    if ((int8_t)v1 >= 0) {
        a1->f0x150_64 = v1 | 0x80;
    }
    v2 = (struct s_142fc91a0_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_40, &local_48);
    v3 = (struct s_142fc91a0_33 *)local_40;
    v4 = v2 == NULL;
    if (((v3 != NULL) | v4) == 0) {
        sub_1418bc500(v2, 0, 0);
        v3 = (struct s_142fc91a0_33 *)v2->f0x2238_64;
    } else if (v2 == NULL) goto L_b12;
    if ((uint8_t)sub_14134cb70(v2) == 0) {
        v5 = local_48;
    } else {
        v5 = ((uint64_t)(sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32)));
        local_48 = v5;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = VCALL(v2, 110)(v2);
        local_48 = v6;
        if (v6 != 0) {
            v2->f0x2290_64 = v6;
            sub_14194ae00(v2, v6);
            sub_145862ec0(v2, v3, v6);
        }
    }
L_b12:
    if ((uint8_t)sub_1410bf3c0(a1->f0x150_64) == 0) {
        v7 = (struct s_14120a580_1 *)local_48;
        if (v7 == NULL) {
            v8 = (struct s_142fc91a0_34 *)sub_141778f20(a1->f0x158_64, a1->f0x3a4_32);
            if (v8 != NULL) {
                if (v8->f0x28_16 != 0) {
                    v9 = ((struct s_14182f130_33 *)(*(ptr_u *)&g_14ab7f650));
                    v10 = 0;
                    do {
                        v11 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0xd0_64)), v9->f0xd8_16, *(uint32_u *)(v8->f0x20_64 + (v10 << 2)));
                        v12 = (struct s_142f85730_1 *)sub_142fc9540(v11, (uint8_t)((a1->f0x138_32 & 8) >> 3));
                        if (v12 != NULL) {
                            sub_142f85730(a1, v12);
                            break;
                        }
                        v10 = v10 + 1;
                    } while (v10 < v8->f0x28_16);
                }
            }
        } else {
            v13 = (struct s_142f85730_1 *)sub_142fc9540(v7, (uint8_t)((a1->f0x138_32 & 8) >> 3));
            if (v13 != NULL) {
                sub_142f85730(a1, v13);
            }
        }
    }
    sub_145d241b0(a1);
    sub_1410c0090(a1, 1, 0, 1);
    v15 = a1->f0x3a4_32;
    v14 = a1->f0x158_64;
    v16 = sub_1412eb2d0(v14, v15);
    sub_1410bfcd0(a1, ((struct s_140101200_32 *)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(v14, v15))), (uint8_t)v16))), 1);
    sub_1410bf590(a1, 0);
    sub_141fed9d0(a1);
    if (__builtin_expect(!!((a1->f0x151_8 & 0x20) == 0), 0)) {
        v17 = (struct s_142fc91a0_36 *)local_48;
        if (((v17 != NULL) & (a1->f0x6b8_64 == 0)) == 1) {
            a1->f0x6b8_64 = v17->f0x208_64;
        }
        sub_14572e080(a1);
        if (!v4) {
            v18 = v2->f0x22c4_32;
            if (v18 >= 1) {
                v19 = 0;
                v20 = v18;
                do {
                    if (sub_142fc9810(v2, v19) == 0) goto continue_b37;
                    v21 = (struct s_142f888d0_0 *)v17->f0x208_64;
                    if (v21 != NULL) {
                        sub_142f888d0(v21, v2);
                        v20 = v2->f0x22c4_32;
                    }
                continue_b37:
                    v22 = v19 + 1;
                    v19 = v22;
                } while ((int32_t)v19 < v20);
            }
        }
        v23 = (uint8_t)sub_1410bfc70(a1->f0x150_64, ((struct s_1401329f0_0 *)(v3)), v17) ^ 1;
        sub_1410c05c0(a1, ((struct s_1410c05c0_1 *)(v17)), v23);
        sub_1410bf650(a1);
        sub_14572e370(a1->f0x158_64, a1->f0x3a4_32, 1);
        if (v3 == NULL || (v3->f0x104_8 & 0x44) == 0) {
            if (v17 == NULL) goto L_b22;
            if ((v17->f0x147_8 & 8) != 0) {
                v24 = 0;
            } else {
                v24 = (v17->f0x14c_8 & 4) == 0;
            }
        } else {
            v24 = 0;
        }
        if (!v4 && v24 == 0) {
            sub_142f84430(v2, 0, 1);
        }
    }
L_b22:
    v25 = a1->f0x150_64;
    if ((~(uint32_t)v25 & 0x20002000) != 0) {
        a1->f0x150_64 = v25 | 0x20002000;
    }
    if (!v4) {
        sub_1410bf100(a1, 0);
        VCALL(v2, 108)(v2);
    }
    sub_14177a480(a1, 1);
    v26 = a1->f0x150_64;
    if (!((v26 >> 12) & 1)) {
        a1->f0x150_64 = v26 | 0x1000;
    }
    return;
}

void *sub_142fc9540(struct s_14120a580_1 *a1, uint8_t a2)
{
    struct s_142fc9540_32 *v1;
    uint32_t v2, v8, v12, v15, v16, v24, v27, v30, v31, v34;
    uint64_t v3, v6, v10, v11, v13, v14, v21, v22, v25;
    int32_t v4, v17, v18, v26, v28, v29, v32, v33;
    struct s_142fc9540_33 *v5;
    uint16_t v7, v20, v23;
    struct s_1400ff260_0 *v9;
    struct s_142fc9540_34 *v19;
    uint8_t local_228[80];
    uint8_t local_1d8[152];

    *(uint8_t *)&local_228[51] = a2;
    *(uint64_u *)&local_228[64] = 0;
    if (a1 == NULL) {
        return *(ptr_u *)&local_228[64];
    }
    *(ptr_u *)&local_1d8[144] = a1;
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    sub_14120a580(local_1d8, a1);
    v1 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
    *(uint32_u *)&local_1d8[128] = 1;
    *(uint32_u *)&local_228[52] = 1;
    *(ptr_u *)&local_228[72] = v1;
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = v2 == 31 ? 0 : v2 + 1;
        v5 = ((struct s_140003730_35 *)(*(ptr_u *)(local_228 + ((int64_t)v4 << 3) + 216)));
        v6 = ((uint64_t)(sub_1410bf550(((struct s_14050f200_1 *)(v5)), *(uint8_t *)&local_228[51])));
        if (v6 != 0) break;
        v7 = v1->f0xd8_16;
        v8 = v5->f0x18_32;
        v9 = (struct s_1400ff260_0 *)v1->f0xd0_64;
        *(uint32_u *)&local_228[44] = v3 - 1;
        v10 = ((uint64_t)(sub_1400ff260(v9, v7, v8)));
        if (v10 == 0) {
            v11 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x2c8_64)), v1->f0x2d0_16, v8)));
            if (v11 == 0) goto continue_b25;
            v12 = *(uint32_u *)v11;
            *(uint64_u *)&local_228[56] = v11;
            v13 = ((uint64_t)(sub_1400ff260(v9, v7, v12)));
            if (v13 != 0) {
                v14 = sub_142fc9830(((struct s_140096f50_193 *)(local_1d8)), v12);
                v15 = *(uint32_u *)&local_228[44];
                if ((uint8_t)v14 == 0) {
                    if ((int32_t)v3 > 32) {
                        v3 = v15;
                    } else {
                        v16 = *(uint32_u *)&local_228[52];
                        v17 = v16 == 31 ? 0 : v16 + 1;
                        *(uint32_u *)&local_228[52] = v17;
                        *(uint64_u *)(local_228 + ((int64_t)v17 << 3) + 216) = v13;
                    }
                    v18 = *(uint32_u *)&local_1d8[128];
                    *(uint32_u *)&local_228[44] = v3;
                    *(uint32_u *)&local_1d8[128] = v18 + 1;
                    *(uint32_u *)(local_228 + ((int64_t)v18 << 2) + 80) = v12;
                }
            }
            v19 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_228[56]));
            v20 = v19->f0x10_16;
            if (v20 == 0) goto continue_b25;
            v21 = 0;
            v22 = 0;
            v23 = v20;
            do {
                v24 = *(uint32_u *)(v19->f0x8_64 + v21);
                v25 = ((uint64_t)(sub_1400ff260(v9, v7, v24)));
                if (v25 != 0) {
                    if ((uint8_t)sub_142fc9830(((struct s_140096f50_193 *)(local_1d8)), v24) == 0) {
                        v26 = *(uint32_u *)&local_228[44];
                        if (v26 <= 31) {
                            v27 = *(uint32_u *)&local_228[52];
                            v28 = v27 == 31 ? 0 : v27 + 1;
                            *(uint32_u *)&local_228[52] = v28;
                            *(uint32_u *)&local_228[44] = v26 + 1;
                            *(uint64_u *)(local_228 + ((int64_t)v28 << 3) + 216) = v25;
                        }
                        v29 = *(uint32_u *)&local_1d8[128];
                        *(uint32_u *)&local_1d8[128] = v29 + 1;
                        *(uint32_u *)(local_228 + ((int64_t)v29 << 2) + 80) = v24;
                        v19 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_228[56]));
                        v23 = v19->f0x10_16;
                        goto continue_b24;
                    }
                }
                v19 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_228[56]));
            continue_b24:
                v22 = v22 + 1;
                v21 = v21 + 16;
            } while (v22 < v23);
        } else {
            if ((uint8_t)sub_142fc9830(((struct s_140096f50_193 *)(local_1d8)), v8) != 0) goto continue_b25;
            v30 = *(uint32_u *)&local_228[44];
            if ((int32_t)v3 > 32) {
                v3 = v30;
            } else {
                v31 = *(uint32_u *)&local_228[52];
                v32 = v31 == 31 ? 0 : v31 + 1;
                *(uint32_u *)&local_228[52] = v32;
                *(uint64_u *)(local_228 + ((int64_t)v32 << 3) + 216) = v10;
            }
            v33 = *(uint32_u *)&local_1d8[128];
            *(uint32_u *)&local_228[44] = v3;
            *(uint32_u *)&local_1d8[128] = v33 + 1;
            *(uint32_u *)(local_228 + ((int64_t)v33 << 2) + 80) = v8;
        }
    continue_b25:
        v34 = *(uint32_u *)&local_228[44];
        if (v34 == 0) {
            return *(ptr_u *)&local_228[64];
        }
        v2 = v4;
        v1 = ((struct s_141293e30_0 *)(*(ptr_u *)&local_228[72]));
        v3 = v34;
    }
    *(uint64_u *)&local_228[64] = v6;
    return *(ptr_u *)&local_228[64];
}

void *sub_142fc9810(struct s_142fc9810_0 *a1, uint32_t a2)
{
    void *v1;

    if ((int32_t)a2 < 0 || a1->f0x22c4_32 <= a2) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 8904);
    }
    return v1;
}

int8_t sub_142fc9830(struct s_142fc9830_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = a1->f0x80_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((int64_t)v1 << 2) - 4;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + v3) == a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 4;
        } else {
            break;
        }
    }
    return v4;
}

void *sub_142fc9860(uint8_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_141778eb0(a1, a2);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 5) {
            return v1;
        }
    }
    return NULL;
}

uint64_t sub_142fc9890(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1412eb2d0(a1, a2);
    return ((uint64_t)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(a1, a2))), (uint8_t)v1)));
}

int32_t sub_142fc98c0(struct class_1463b0070 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct class_1463b6648 *v4;

    if ((uint8_t)sub_142fca2d0(a1) == 0) {
        return 0;
    }
    v1 = sub_1417796f0(a1->f0x450_64, a1->f0x4a0_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0 || (a1->f0x152_8 & 0x10) != 0) {
        return v2;
    }
    if ((uint8_t)sub_14134d210(a1, 1) != 0) {
        return v2;
    }
    if ((a1->f0x138_8 & 8) != 0) {
        v3 = a1->f0x5d0_32;
        if (v3 == 1 || v3 == 11) {
            return v2;
        }
        if ((uint8_t)sub_142f8afc0(a1->f0x158_64, a1->f0x3a4_32) != 0) {
            if ((uint8_t)sub_14134c9d0(a1->f0xb18_32, a1->f0xb1c_32) == 0) {
                return v2;
            }
        }
    } else {
        if ((uint8_t)sub_142f8afc0(a1->f0x158_64, a1->f0x3a4_32) == 0) {
            return 0;
        }
        if (a1->f0x5d0_32 == 9) {
            return v2;
        }
        v4 = (struct class_1463b6648 *)a1->f0xab0_64;
        if (v4 != NULL && (int32_t)v4->f0x64_32 > a1->f0xa90_8) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_142fc99a0(struct class_1463b0070 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x164_8 & 0x10) != 0) {
        v1 = a1->f0x158_64;
        v2 = sub_142fca270(v1, a1->f0x3a4_32);
        if ((uint8_t)v2 != 0) {
            a1->f0x158_64 = v1 | 0x10000000000;
            return 1;
        }
    }
    return 0;
}

int32_t sub_142fc99f0(struct class_1463b0070 *a1)
{
    uint64_t rsi;
    struct s_142fc99f0_32 *v1;
    struct s_142fc99f0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    if ((a1->f0x138_8 & 8) == 0) {
        return 0;
    }
    v1 = (struct s_142fc99f0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    v2 = (struct s_142fc99f0_33 *)sub_1416a4a50(a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v1 == NULL || v2->f0x30_8 != 3) {
        return v3;
    }
    v4 = sub_141778450(a1->f0x158_64, a1->f0x3a4_32);
    if ((uint8_t)v4 != 0 || (a1->f0x160_8 & 8) != 0) {
        if ((uint8_t)sub_1436e35d0(v1, v2, (uint8_t)v4) != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_142fc9a80(struct class_1463b0070 *a1)
{
    struct s_142fc9a80_32 *v1;
    struct s_142fc9a80_33 *v2;
    uint32_t v3, v10;
    struct s_142fc9a80_34 *v4;
    uint64_t v5;
    struct s_140264ac0_0 *v6;
    uint16_t v7;
    struct s_142fc9a80_35 *v8;
    struct s_142fc9a80_36 *v9;
    uint8_t local_19;

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_142fc9a80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_142fc9a80_33 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 == NULL) {
        sub_142fca200(((struct s_1404f4ef0_43 *)(a1)), 0x1f1b1a34);
    } else if ((int8_t)v2->f0x14e_8 > -1) {
        sub_142fca200(((struct s_1404f4ef0_43 *)(a1)), 0x1f1b1a34);
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_142fc9a80_34 *)sub_144d9f7c0(v3);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            sub_142fca200(((struct s_1404f4ef0_43 *)(a1)), 0x1f1b1a34);
        } else if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) == 0) {
            sub_142fca200(((struct s_1404f4ef0_43 *)(a1)), 0x1f1b1a34);
        } else {
            v5 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v3, 1);
            if (v5 != 0) {
                v6 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v5, 1);
                v7 = *(uint16_u *)&g_1499f74c0;
                local_19 = 1;
                sub_140264ac0(v6, 0x9384c281, &local_19, v7);
            }
        }
    }
    sub_1436e39d0(v1->f0x9c_32);
    v8 = (struct s_142fc9a80_35 *)sub_1416a4a50(a1);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142fc9a80_36 *)sub_1450da490(v8->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x14_32;
        if ((int16_t)v10 >= 0) {
            v9->f0x14_32 = v10 | 0x8000;
            if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 47); return;
            }
        }
    }
    return;
}

int8_t class_14651bef0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x891ac21d) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_14651bef0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x891ac21d;
    return a2;
}

void sub_142fc9bd0(struct class_1463b0070 *a1)
{
    struct s_142fc9bd0_32 *v1;
    struct s_142fc9bd0_33 *v2;

    v1 = (struct s_142fc9bd0_32 *)sub_14138dc80(((struct s_1404f4ef0_43 *)(a1)));
    if (v1 != NULL) {
        v2 = (struct s_142fc9bd0_33 *)v1->f0x50_64;
        if (v2 != NULL) {
            if (v2->f0x8_f32 > 0.0f) {
                return;
            }
        }
    }
    if (*(float_u *)&g_1499f74a8 > 0.0f) {
        return;
    }
    return;
}

void sub_142fc9c20(struct class_1463b0070 *a1, struct s_14177f050_1 *a2)
{
    struct s_142fc9c20_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x150_64 & 0x4000000000) != 0), 1)) {
        return;
    }
    v1 = (struct s_142fc9c20_32 *)sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x150_64;
    if (__builtin_expect(!!((v2 >> 35) & 1), 0)) {
        if ((uint8_t)sub_1458d6810(a1, __noarg) == 0) {
            return;
        }
        v2 = a1->f0x150_64;
    }
    if ((~v2 & 0x4000000040) != 0) {
        a1->f0x150_64 = v2 | 0x4000000040;
    }
    sub_14177f050(a1, a2, 1);
    if (0.0f >= *(float_u *)&g_149e43df8) {
        sub_1417807f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0);
        a1->f0x15a_8 = a1->f0x15a_8 | 0x20;
    }
    sub_14177d920(a1);
    sub_1457bfa90(((struct s_1410bee90_33 *)(a1->f0x6e0_64)));
    if ((a1->f0x138_8 & 8) != 0) {
        sub_14177de90(a1, v1->f0x134_32);
    }
    a1->f0x9b0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_142fc9d20(struct class_1463b0070 *a1)
{
    struct class_14633ab50 *v1;
    bool v2;
    struct class_14633d7c0 *v3, *v6;
    uint32_t v4, v5;

    v1 = (struct class_14633ab50 *)a1->f0x6d0_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct class_14633ab50 *)sub_1401379f0(96);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_14633ab50 *)(v1))->ctor();
    }
    v3 = (struct class_14633d7c0 *)a1->f0x6d8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    a1->f0x6d0_64 = (uint64_t)v1;
    if (!v2) {
        v6 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v6->f0x10_64 = (uint64_t)v1;
            a1->f0x6d8_64 = (uint64_t)v6;
            return (void *)v1;
        }
    }
    v6 = NULL;
    a1->f0x6d8_64 = (uint64_t)v6;
    return (void *)v1;
}

void sub_142fc9dd0(struct class_1463b0070 *a1, uint128_t a2)
{
    struct s_142fc9dd0_32 *v1;
    struct s_142fc9dd0_33 *v2;
    uint32_t v3;
    uint8_t v4;
    struct s_142fc9dd0_34 *v5;
    struct s_1412d64c0_0 *v6;

    v1 = (struct s_142fc9dd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 == 3) {
        return;
    }
    v2 = (struct s_142fc9dd0_33 *)sub_142fc9d20(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141a9d4b0(v2, v1, 0x6d328f52) == 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v3) == 0) {
        sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xfa120b2f, (uint8_t)((a1->f0x138_32 & 8) >> 3)); return;
    }
    v4 = v1->f0x30_8;
    if (!(v4 == 2)) {
        if (v4 != 4) {
            sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xfa120b2f, (uint8_t)((a1->f0x138_32 & 8) >> 3)); return;
        }
        if ((uint8_t)sub_1450712c0(v3) == 0) {
            sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xfa120b2f, (uint8_t)((a1->f0x138_32 & 8) >> 3)); return;
        }
        v6 = (struct s_1412d64c0_0 *)sub_1454e2570(v3);
    } else {
        v5 = (struct s_142fc9dd0_34 *)sub_14066f0d0(v3);
        if (v5 == NULL) {
            sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xfa120b2f, (uint8_t)((a1->f0x138_32 & 8) >> 3)); return;
        }
        v6 = (struct s_1412d64c0_0 *)sub_144f124c0(((void *)(v5->f0x30_64)), 0);
    }
    sub_1412d64c0(v6, ((struct s_14020d810_34 *)(v2->f0x50_64)), a2, 0);
    sub_14025cea0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xfa120b2f, (uint8_t)((a1->f0x138_32 & 8) >> 3)); return;
}

void sub_142fc9eb0(struct class_1463b0070 *a1, struct s_142fc9eb0_1 *a2, uint128_t a3)
{
    struct s_142fc9eb0_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v5;
    int64_t v6, v7;
    uint8_t local_58[44];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if ((a1->f0x151_8 & 0x20) == 0) {
        *(uint64_u *)local_58 = a2->f0x40_64;
        *(uint64_u *)&local_58[8] = 0xffffffff;
        *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[32] = 0x3f80000000000000;
        *(uint32_u *)&local_58[40] = 0xfe8e637;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
        v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
        v2 = *(uint32_u *)&local_58[8];
        v3 = v1->f0x1c_32 & 0x7fffffff;
        if (((v2 >= *(int32_u *)&local_58[16]) & (v2 < v3)) != 0) {
            v4 = v1->f0x20_64;
            v5 = (uint64_t)&v1->f0x20_64 + v4;
            if (((v5 == 0) | (v4 == 1)) == 0) {
                v6 = (int32_t)(v2 + *(uint32_u *)&local_58[12]);
                v7 = v6 / (uint32_t)v3;
                if ((int32_t)v7 != v7) __trap("de");
                if (as_f32((uint32_t)a3) >= *(float_u *)(v5 + (uint64_t)(uint32_t)(v6 % (uint32_t)v3) * 80 + 72)) {
                    sub_14572e080(a1);
                }
            }
        }
    }
    sub_142fca030(a1, a2, a3);
    sub_14587ab00(a1, a2, 0.0, a3, 1);
    sub_145d23fd0(a1);
    sub_145d240d0(a1);
    sub_145a12a40(a1, a2, 0.0f, a3);
    sub_1459880b0(a1, a2, 0.0f, a3);
    sub_1459bf830(a1, a2, 0.0f, a3);
    sub_1458555f0(a1, a2, 0.0, a3, 1);
    return;
}

void sub_142fca030(struct class_1463b0070 *a1, struct s_142fca030_1 *a2, float a3)
{
    void *v1;
    struct s_142fca030_32 *v2;
    struct s_142fca030_33 *v3;
    int32_t v4, v5, v6, v7, v11, v12;
    uint64_t v8, v9, v10;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[44];
    uint64_t local_40;

    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 == NULL) {
        return;
    }
    local_40 = 0;
    local_78 = 0;
    sub_141778e60(((struct s_1404f4ef0_43 *)(a1)), &local_40, &local_78);
    v2 = (struct s_142fca030_32 *)local_40;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x100_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_14177e870(((struct s_140de5aa0_34 *)(local_78))) == 0) {
        return;
    }
    *(uint64_u *)local_70 = a2->f0x40_64;
    *(uint64_u *)&local_70[8] = 0xffffffff;
    *(uint64_u *)&local_70[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_70[24] = 0;
    *(uint32_u *)&local_70[32] = 0;
    *(float_u *)&local_70[36] = f32_min_x86(1.0f, a3);
    *(uint32_u *)&local_70[40] = 0x39958261;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_70)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
    v4 = *(uint32_u *)&local_70[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= v5) | (v4 < *(int32_u *)&local_70[16])) != 0) {
        return;
    }
    v6 = v4;
    v7 = v5;
    do {
        v8 = v3->f0x20_64;
        if (v8 == 1) {
            return;
        }
        v9 = 0xffffffffffffffe0 - (uint64_t)v3;
        if (v8 == v9) {
            return;
        }
        v10 = v8 + (uint64_t)&v3->f0x20_64;
        if (v10 != 0) {
            sub_1431a7000(((struct s_1400525e0_35 *)(v10 + (uint64_t)(uint32_t)((int32_t)(v6 + *(uint32_u *)&local_70[12]) % v7) * 80)), &local_7c);
            if ((uint8_t)sub_142fca1c0(local_7c) != 0) {
                VCALL(v1, 111)(v1, 1, __noarg, v9);
                return;
            }
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_70)));
        v11 = *(uint32_u *)&local_70[8];
        if (v11 < *(int32_u *)&local_70[16]) {
            return;
        }
        v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_70));
        v12 = v3->f0x1c_32 & 0x7fffffff;
        v6 = v11;
        v7 = v12;
    } while (v6 < v7);
    return;
}

int8_t sub_142fca1c0(int32_t a1)
{
    if (a1 > 840059109) {
        if (a1 == 840059110 || a1 == 1716856854 || a1 == 1881307104) {
            return 1;
        }
    } else if (a1 == -2069722021 || a1 == -473116355 || a1 == 740950644) {
        return 1;
    }
    return 0;
}

int8_t sub_142fca200(struct s_142fca200_0 *a1, uint32_t a2)
{
    struct s_141293e30_0 *v1;
    uint64_t v2;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        v1 = ((struct s_141293e30_0 *)(*(ptr_u *)&g_14ab7f650));
        v2 = ((uint64_t)(sub_142f78ac0(v1, ((struct s_1403c5e10_32 *)(sub_141778f20(a1->f0x158_64, a1->f0x3a4_32))), a2)));
        if (v2 != 0) {
            sub_142f89bf0(a1);
            a1->f0x450_64 = v2;
            return 1;
        }
    }
    return 0;
}

int32_t sub_142fca270(uint8_t a1, uint32_t a2)
{
    struct s_142fca270_32 *v1;

    v1 = (struct s_142fca270_32 *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142fca2a0(((struct s_1402c2360_34 *)(v1->f0x2298_64)));
}

int8_t sub_142fca2a0(struct s_142fca2b0_0 *a1)
{
    return sub_142fca2b0(a1);
}

int8_t sub_142fca2b0(struct s_142fca2b0_0 *a1)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!((int8_t)a1->f0x14c_8 < 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_142fca2d0(struct class_1463b0070 *a1)
{
    struct s_142fca2d0_32 *v1;

    if ((a1->f0x160_8 & 0x20) == 0) {
        if ((uint8_t)sub_142fca330(a1) == 0) {
            return 0;
        }
    }
    v1 = (struct s_142fca2d0_32 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        if (v1->f0x2cc_f32 > a1->f0xd4_f32) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_142fca330(struct class_1463b0070 *a1)
{
    struct s_142fca330_32 *v1;
    struct s_142fca330_33 *v2;
    struct s_142fca330_34 *v3;
    uint32_t v4, v5, v9, v10, v12, v16, v18, v19, v24, v25, v26, v30, v31;
    struct s_142fca330_35 *v6;
    uint64_t v7, v8, v11, v14, v20, v21, v23, v28, v32;
    struct s_142fca330_36 *v13;
    bool v15, v29;
    float v17;
    void *v22;
    struct s_142fca330_37 *v27;
    uint8_t local_80[64];

    v1 = (struct s_142fca330_32 *)sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((v1->f0x328_8 & 4) != 0), 0)) {
            return 1;
        }
    }
    v2 = (struct s_142fca330_33 *)sub_1412eab00(((struct s_1404f4ef0_43 *)(a1)), 1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142fca330_34 *)v2->f0x40_64;
    *(uint64_u *)&local_80[32] = 0x3f80000000000000;
    *(ptr_u *)local_80 = v3;
    *(uint64_u *)&local_80[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_80[48] = 0x53dc99e0;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (v5 == 0) {
        v6 = (struct s_142fca330_35 *)(uint64_t)v5;
        return 1;
    }
    *(uint64_u *)&local_80[56] = v5;
    v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = (int32_t)(v8 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        if ((v12 & v9) == 0) {
            v13 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_80));
            v14 = v13->f0x20_64;
            v15 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_80)), ((struct s_1400525e0_35 *)((v14 != 1 ? v14 + (uint64_t)v13 + 32 : 0) + v11))) != 0;
            if (v15) {
                v16 = v12;
            } else {
                v16 = 0;
            }
            if (v15) break;
            v9 = v9 | v12;
            v10 = v10 | v16;
        } else if ((v12 & v10) != 0) break;
        v11 = v11 + 80;
        if (v7 == v11) {
            v8 = *(uint64_u *)&local_80[56];
            break;
        }
        v8 = v8 + 1;
    }
    v6 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
    v17 = *(float_u *)&local_80[32];
    v18 = v6->f0x1c_32;
    *(uint32_u *)&local_80[16] = v8;
    v19 = v18 & 0x7fffffff;
    if (!(v17 > 0.0f)) {
        v20 = 0;
    } else {
        if (v19 == 0) {
            return 1;
        }
        v21 = v6->f0x20_64;
        v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v6 + 32) + 72);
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
        v6 = (struct s_142fca330_35 *)0xffffffff;
        return 1;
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
    v6 = ((struct s_140014650_34 *)(*(ptr_u *)local_80));
    if ((uint32_t)v23 < (v6->f0x1c_32 & 0x7fffffff)) {
        v32 = v6->f0x20_64;
        if (((v32 == 0xffffffffffffffe0 - (uint64_t)v6) | (v32 == 1)) != 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}

int8_t sub_142fca5a0(void *a1, struct s_142fca5a0_1 *a2)
{
    uint8_t v1;
    struct s_142fca5a0_32 *v2;

    v1 = 1;
    if (a2 != NULL) {
        v2 = (struct s_142fca5a0_32 *)a2->f0x10_64;
        if (v2 != NULL && v2->f0x130_64 != 0) {
            *(ptr_u *)*(uint64_u *)a1 = a2;
            v1 = 0;
        }
    }
    return v1;
}

void sub_142fca5d0(struct class_1463b0070 *a1)
{
    a1->f0x15c_8 = a1->f0x15c_8 & 0xbf;
    return;
}

void sub_142fca5e0(struct s_142fca5e0_0 *a1)
{
    a1->f0x15c_8 = a1->f0x15c_8 | 0x20;
    return;
}

void sub_142fca5f0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142fca5f0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_1412160d0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0, 1); return;
            }
        }
    }
    return;
}

int32_t sub_142fca650(struct s_142fca650_0 *a1, struct s_142fca650_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    struct s_142fca650_32 *v1;
    uint128_t v2, v5, v6, v7, v14, v15, v16, v17, v18, v19, v20, v23, v26, v30, v32, v33, v37, v40, v42,
        v43;
    uint8_t v3, v10;
    float v4, v8, v9, v11, v24, v25, v27, v28, v29, v31, v34, v38, v39, v41, v44;
    uint32_t v12, v22, v36;
    struct s_142fca650_33 *v13;
    struct s_142fca650_34 *v21;
    struct s_142fca650_35 *v35;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[20];

    v1 = (struct s_142fca650_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v2 = *(uint128_t *)a3;
    v3 = a6;
    if (a5 != 0) {
        v4 = v1->f0x3c_f32;
        if (v4 >= 0.0f) {
            v5 = *(uint128_t *)a4;
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, local_b8);
            v6 = v_fsub32x4(*(uint128_t *)local_b8, v5);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v4);
            rbx = (rbx & 0xffffffffffffff00) | v10;
            if (__builtin_expect(!!((v10 & v3) == 0), 1)) {
                return rbx;
            }
            goto L_b24;
        }
    }
    if (v3 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
L_b24:
    if (a2->f0x30_8 != 3) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v11 = v1->f0x40_f32;
    if (!(v11 >= 0.0f) && !(v1->f0x44_f32 >= 0.0f)) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_142fca650_33 *)sub_144d9f7c0(v12);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (v13 == NULL) {
        return rbx;
    }
    v14 = (uint64_t)v2;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v2), v2);
    v20 = atan2f(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v21 = (struct s_142fca650_34 *)sub_144ecfea0(v13);
    local_d8 = *(uint128_t *)v21;
    v22 = v21->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v22, 1,   &v23);
    v24 = as_f32((uint32_t)v23) + v13->f0x1330_f32;
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, 0xc0490fdb));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = as_f32((uint32_t)v20) - as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32)));
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v32 = insert128(v30, as_u32(v31), 0, 32);
    v33 = insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32);
    v34 = as_f32((uint32_t)v_select32x4(v33, 0x40490fdb, v32));
    if (v34 >= 0.0f) {
        if (v34 > v11) {
            rbx = 0;
            return rbx;
        }
    } else if (as_f32((uint32_t)v_select32x4(v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1->f0x44_f32) {
        rbx = 0;
        return rbx;
    }
    v35 = (struct s_142fca650_35 *)sub_144da10f0(v12);
    if (v35 == NULL) {
        return rbx;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v35->f0x668_64)), 280) == 0) {
        return rbx;
    }
    sub_143623560(((struct s_140030e90_1 *)(local_b8)), a2);
    v36 = *(uint32_u *)&local_b8[16];
    local_e8 = *(uint128_t *)local_b8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v36, 1,   &v37);
    v38 = as_f32((uint32_t)v20) - as_f32((uint32_t)v37);
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = as_f32((uint32_t)v40) - v39;
    v42 = insert128(v40, as_u32(v41), 0, 32);
    v43 = insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32);
    v44 = as_f32((uint32_t)v_select32x4(v43, 0x40490fdb, v42));
    if (v44 >= 0.0f) {
        if (!(v44 > v1->f0x40_f32)) {
            return rbx;
        }
        rbx = 0;
        return rbx;
    }
    if (!(as_f32((uint32_t)v_select32x4(v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1->f0x44_f32)) {
        return rbx;
    }
    rbx = 0;
    return rbx;
}

struct s_142fcaa30_16 *sub_142fcaa30(struct s_142fcaa30_0 *a1)
{
    struct s_142fcaa30_16 *v1;
    uint32_t v2;

    v1 = (struct s_142fcaa30_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x10) == 0) {
            v1->f0x10_32 = v2 | 0x10;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 4)));
            }
        }
    }
    return v1;
}

void sub_142fcaa80(struct s_142fcaa80_0 *a1, uint32_t a2, struct s_145302dc0_1 *a3)
{
    struct s_140072980_0 *v1;
    struct s_142f7b4c0_1 *v2;
    struct s_142f7b4c0_1 *v3;

    v1 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f7b4c0_1 *)sub_140072980(v1, a2);
    if (v2 != NULL) {
        sub_142f7b4c0(a1, v2, 1, a3);
    }
    v3 = (struct s_142f7b4c0_1 *)sub_1400729e0(v1, a2);
    if (v3 != NULL) {
        sub_142f7b4c0(a1, v3, 1, a3); return;
    }
    return;
}

void sub_142fcab00(struct s_142fcab00_0 *a1, struct s_140872830_2 *a2, struct s_140872830_3 *a3)
{
    struct class_146286360 *v1;
    uint64_t v2;

    v1 = (struct class_146286360 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146286360 *)(v1))->ctor_2(a2, a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_142fcab50(void *a1, uint32_t a2, struct s_144fde660_0 *a3, struct s_142fcab50_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_a8;
    uint8_t local_98[48];

    if ((uint8_t)sub_141b52740(a3) != 0) {
        sub_144fde390(a3, local_98, 0);
        v1 = *(uint128_t *)local_98;
        v2 = *(uint32_u *)&local_98[12];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint128_t *)&local_98[16];
        v5 = *(uint128_t *)&local_98[32];
        v6 = v_fadd32x4(v1, v1);
        v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
        v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = a4->f0x0_32;
        v16 = a4->f0x4_32;
        v17 = a4->f0x8_32;
        local_a8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v4))));
        sub_142fcacb0(a1, a2, &local_a8);
    }
    return;
}

void sub_142fcacb0(void *a1, uint64_t a2, void *a3)
{
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[28];

    if (*(uint32_u *)a1 != -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_15c = 63;
    sub_141b8fd10(((struct s_141b8fd10_0 *)(local_148)), a2, &local_15c);
    local_158 = *(uint128_t *)a3;
    sub_140f709f0(((struct s_140088f00_0 *)(local_148)), &local_158);
    *(uint32_u *)&local_148[24] = 0x3e4ccccd;
    *(uint32_u *)a1 = (uint32_t)sub_141b8fde0(((struct s_141b8fde0_0 *)(local_148)));
    return;
}

void sub_142fcad60(void *a1)
{
    struct s_142fcad60_32 *v1;
    struct s_142fad0e0_0 *v2;

    v1 = ((struct s_140100c00_40 *)(*(ptr_u *)a1));
    v2 = (struct s_142fad0e0_0 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
    if (v2 == NULL) {
        return;
    }
    sub_142fad0e0(v2, 0, 0); return;
}

int8_t sub_142fcada0(uint32_t a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = 0;
    if (a1 == 4) {
        v1 = 1;
    } else {
        if (a1 == 1) {
            *(uint8_t *)a2 = 1;
            return 1;
        }
        v1 = 0;
    }
    return v1;
}

void sub_142fcadc0(struct s_142fcadc0_0 *a1, struct s_142fcadc0_1 *a2)
{
    uint16_t v1;
    void *v2;
    struct s_142fcadc0_32 *v3, *v4, *v7;
    uint64_t v5, v6, v9;
    uint32_t v8;
    struct s_142f85680_0 *v10;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x10_32 & 1) == 0) {
        return;
    }
    v1 = a2->f0x1e8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x1e0_64;
    v3 = ((struct s_142fcadc0_32 *)(((char *)((void *)a1)) + 9888));
    v4 = ((struct s_142fcadc0_32 *)(((char *)((void *)a1)) + 9568));
    v5 = (uint32_t)v1 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_142fcadc0_32 *)(*(ptr_u *)(((char *)(v2)) + v6)));
        if (v7 == NULL) goto continue_b13;
        v8 = v7->f0x8_32;
        if (v8 == 0x66552816) {
            v7 = v3;
        } else if (v8 == 0x702277e0) {
            v7 = v4;
        }
        if ((v7->f0x13b_8 & 0x20) == 0) goto continue_b13;
        v9 = ((uint64_t)(sub_1419cdf40(((void *)(a1->f0x2538_64)), a1->f0x2540_32, v7->f0x8_32)));
        if (v9 == 0) goto continue_b13;
        v10 = ((struct class_1462e68f0 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            sub_142f85680(v10, 1);
        }
    continue_b13:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

void sub_142fcae80(struct s_142fcae80_0 *a1)
{
    uint64_t v1;
    void *v2;

    if ((a1->f0x138_8 & 8) != 0) {
        v1 = a1->f0x158_64;
        if (!((v1 >> 30) & 1)) {
            v2 = (void *)sub_141778ed0(v1, a1->f0x3a4_32);
            if (v2 != NULL) {
                VCALL(v2, 62)(v2);
                a1->f0x15b_8 = a1->f0x15b_8 | 0x40;
            }
        }
    }
    return;
}

int32_t sub_142fcaed0(struct s_142fcaed0_0 *a1, struct s_142fcaed0_1 *a2)
{
    struct s_141b524d0_0 *v1;
    v256_t v2;
    uint32_t v3;
    uint8_t local_68[48];
    uint8_t local_38[31];

    v1 = (struct s_141b524d0_0 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_141b524d0(v1, 1, 1) != 0) {
            sub_141b527c0(a1->f0x158_64, a1->f0x3a4_32, ((struct s_140a0ad50_0 *)(local_68)));
            v2 = *(v256_u *)local_68;
            *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)&local_68[16];
            *(v256_u *)a2 = v2;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)), ((struct s_142b7ddb0_1 *)(local_38)));
            v3 = *(uint32_u *)&local_38[27];
            a2->f0x48_32 = *(uint32_u *)&local_38[24];
            a2->f0x4b_32 = v3;
        }
    }
    return 0;
}

int32_t sub_142fcaf60(struct s_142fcaf60_0 *a1)
{
    uint32_t v1, v4, v8, v11;
    struct s_142fcaf60_32 *v2, *v9;
    struct s_142fcaf60_33 *v3;
    void *v5;
    struct s_142fcaf60_34 *v6;
    uint8_t v7, v13, v15;
    struct s_142fcaf60_35 *v10;
    uint64_t v12, v16;
    struct s_142fcaf60_36 *v14;
    uint8_t local_32[1];
    uint8_t local_31[1];

    v1 = a1->f0x3a4_32;
    v2 = (struct s_142fcaf60_32 *)a1->f0x158_64;
    v3 = (struct s_142fcaf60_33 *)sub_141778ed0(((uint8_t)(v2)), v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if ((int32_t)v3->f0x22c4_32 < 1) {
            v4 = v1;
        } else {
            if ((int8_t)v3->f0x22f8_8 > -1) {
                return 0;
            }
            if ((uint8_t)sub_14134cb70(v3) != 0 || a1->f0x5b0_64 != 0) {
                if (*(uint8_t *)&g_149e43e40 != 1) {
                    return 0;
                }
                v5 = (void *)sub_142fc9810(v3, 0);
                if (v5 == NULL) {
                    return 0;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 9))(v5, (a1->f0x138_32 & 8) >> 3, 1)   == 0) {
                    return 0;
                }
                v2 = (struct s_142fcaf60_32 *)a1->f0x158_64;
                v4 = a1->f0x3a4_32;
            } else {
                v4 = v1;
            }
        }
        v6 = (struct s_142fcaf60_34 *)sub_14582c120(((uint8_t)(v2)), v4);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (v6->f0x40_8 & 0x10) >> 4;
        }
        v2 = (struct s_142fcaf60_32 *)a1->f0x158_64;
        v8 = a1->f0x3a4_32;
        v9 = (struct s_142fcaf60_32 *)sub_1410c0070(((uint8_t)(v2)), v8);
        if (v9 != NULL) {
            if ((~v7 & ((v9->f0x145_8 & 1) == 0)) == 0) {
                if ((uint8_t)sub_14182ccd0(v3, ((uint64_t)(sub_141778f20(((uint8_t)(v2)), v8))), ((struct s_1415a2750_1 *)(v9)), local_31, ((uint64_t)(local_32))) == 0) {
                    return 0;
                }
                v2 = v9;
            }
        }
    }
    v10 = (struct s_142fcaf60_35 *)a1->f0x10_64;
    v11 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v10 == NULL) {
        return v11;
    }
    v12 = ((uint64_t)(sub_1450da490(v10->f0x9c_32)));
    if (v12 == 0) {
        return v11;
    }
    if (*(uint64_u *)(v12 + ((uint64_t)(uint8_t)sub_141c680f0(((struct s_1404f4ef0_43 *)(a1))) << 3) + 368) != 0) {
        return 0;
    }
    if (v10->f0x30_8 != 3) {
        return v11;
    }
    v13 = v3->f0x18_64;
    if ((v13 & 0x10) != 0 && v3->f0x28e8_64 == *(uint64_u *)&g_14abb6908 && v3->f0x28e0_64 == *(uint64_u *)&g_14abb6900) {
        return v11;
    }
    v14 = ((struct s_14001cf20_0 *)(*(ptr_u *)(v12 + 2832)));
    if (v14 == NULL || v14->f0x48_32 == 0) {
        v15 = v13 >> 4;
        v16 = sub_141a8b7c0(v10);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | (((uint8_t)v16 ^ 1) & v15);
    }
    return 0;
}
