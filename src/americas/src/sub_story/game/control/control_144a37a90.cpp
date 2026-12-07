#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14025d650.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/system/system_14034bb90.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/camera/camera_1407478c0.h"
#include "americas/src/sub_story/game/script/script_1407485c0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/scene/scene_14094f4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_140a32680.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6ddf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140dc4860.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/network/network_140e1eb90.h"
#include "americas/src/sub_story/game/network/network_140e1ec10.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140f18530.h"
#include "americas/src/sub_story/game/system/system_140f2f300.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_14100f5a0.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/peds/peds_1412d82c0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/vfx/vfx_1414312c0.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/system/system_141470bf0.h"
#include "americas/src/sub_story/game/scene/scene_1414d5be0.h"
#include "americas/src/sub_story/game/animation/animation_1414d61f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141536bc0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/scene/scene_14159bed0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/script/script_141969110.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed920.h"
#include "americas/src/sub_story/game/network/network_141b2ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1800.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1870.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/scene/scene_141dac030.h"
#include "americas/src/sub_story/game/audio/audio_141fcd770.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff130.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff550.h"
#include "americas/src/sub_story/game/task/ai_142001e00.h"
#include "americas/src/sub_story/game/stats/stats_1420893b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a02b0.h"
#include "americas/src/sub_story/game/scene/scene_142135ed0.h"
#include "americas/src/sub_story/game/peds/peds_142135f90.h"
#include "americas/src/sub_story/game/scene/scene_1421360a0.h"
#include "americas/src/sub_story/game/network/network_142136360.h"
#include "americas/src/sub_story/game/scene/scene_142136400.h"
#include "americas/src/sub_story/game/scene/scene_142136510.h"
#include "americas/src/sub_story/game/camera/camera_142136580.h"
#include "americas/src/sub_story/game/camera/camera_142136890.h"
#include "americas/src/sub_story/game/control/control_142137330.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_142440ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/script/script_1426b85a0.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaa80.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_14315b410.h"
#include "americas/src/sub_story/game/animation/animation_14315cfc0.h"
#include "americas/src/sub_story/game/animation/animation_14315d040.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/animation/animation_14315f800.h"
#include "americas/src/sub_story/game/physics/physics_143160cd0.h"
#include "americas/src/sub_story/game/animation/animation_1431617c0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/animation/animation_1431a6810.h"
#include "americas/src/sub_story/game/scene/scene_1431a8110.h"
#include "americas/src/sub_story/game/animation/animation_1431a89b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a89e0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8a10.h"
#include "americas/src/sub_story/game/animation/animation_1431a8a40.h"
#include "americas/src/sub_story/game/animation/animation_1431a8a80.h"
#include "americas/src/sub_story/game/animation/animation_1431a8ac0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8b00.h"
#include "americas/src/sub_story/game/animation/animation_1431a8b40.h"
#include "americas/src/sub_story/game/animation/animation_1431a8b80.h"
#include "americas/src/sub_story/game/animation/animation_1431a8bc0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8c00.h"
#include "americas/src/sub_story/game/system/system_1431a8c40.h"
#include "americas/src/sub_story/game/system/system_1431a8c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1431a8cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1431a8e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1431a8f40.h"
#include "americas/src/sub_story/game/animation/animation_1431a8f70.h"
#include "americas/src/sub_story/game/animation/animation_1431a8fa0.h"
#include "americas/src/sub_story/game/animation/animation_1431a8fd0.h"
#include "americas/src/sub_story/game/animation/animation_1431a9000.h"
#include "americas/src/sub_story/game/animation/animation_1431a9030.h"
#include "americas/src/sub_story/game/animation/animation_1431a9060.h"
#include "americas/src/sub_story/game/animation/animation_1431a9090.h"
#include "americas/src/sub_story/game/animation/animation_1431aac10.h"
#include "americas/src/sub_story/game/animation/animation_1431aac50.h"
#include "americas/src/sub_story/game/animation/animation_1431aac80.h"
#include "americas/src/sub_story/game/system/system_1431abbf0.h"
#include "americas/src/sub_story/game/animation/animation_1431ac350.h"
#include "americas/src/sub_story/game/peds/peds_1431acdf0.h"
#include "americas/src/sub_story/game/animation/animation_1431ace70.h"
#include "americas/src/sub_story/game/animation/animation_1431ad190.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/peds/peds_1437e2a70.h"
#include "americas/src/sub_story/game/camera/camera_14389faa0.h"
#include "americas/src/sub_story/game/audio/audio_1438e20d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c7d810.h"
#include "americas/src/sub_story/game/camera/camera_143c81270.h"
#include "americas/src/sub_story/game/stats/stats_143c83330.h"
#include "americas/src/sub_story/game/stats/stats_143c83350.h"
#include "americas/src/sub_story/game/scene/scene_143c83e30.h"
#include "americas/src/sub_story/game/audio/audio_143c84d10.h"
#include "americas/src/sub_story/game/audio/audio_143c84d30.h"
#include "americas/src/sub_story/game/network/network_143c84dc0.h"
#include "americas/src/sub_story/game/network/network_143c84f40.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/task/ai_1449b9ce0.h"
#include "americas/src/sub_story/game/control/control_144a372b0.h"
#include "americas/src/sub_story/game/control/control_144a3fe00.h"
#include "americas/src/sub_story/game/control/control_144a406c0.h"
#include "americas/src/sub_story/game/control/control_144a40a60.h"
#include "americas/src/sub_story/game/camera/camera_144d96730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144efb3a0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145204a70.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/vfx/vfx_14522cf00.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/physics/physics_1452f16a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/camera/camera_1453ec1c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/network/network_1455c2b30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4990.h"
#include "americas/src/sub_story/game/renderer/renderer_145759fc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_145821460.h"
#include "americas/src/sub_story/game/scene/scene_145c49eb0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3be50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3be80.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

int32_t class_1466cb1e0::vf28()
{
    struct s_144a37a90_32 *v1, *v4;
    int8_t v2, v3, v11, v16, v35, v37;
    uint32_t v5, v20, v28, v30, v31, v32, v39;
    struct s_144a37a90_38 *v6;
    uint64_t v7, v8, v15, v17, v23, v26;
    void *v9, *v12, *v13, *v33;
    uint128_t v10;
    struct s_142d8f4c0_0 *v14;
    struct s_144a37a90_34 *v18;
    struct s_144a37a90_36 *v19;
    struct s_144a37a90_37 *v21;
    v256_t v22, v25;
    int64_t v24, v27;
    struct s_144a37a90_42 *v29;
    struct s_144a37a90_43 *v34;
    struct s_144a37a90_45 *v36;
    struct s_144a37a90_46 *v38;
    struct s_144a37a90_44 *v40;
    struct s_144a37a90_40 *v41;
    struct s_144a37a90_41 *v42;
    uint64_t local_70;
    uint8_t local_68[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144a37a90_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = this->f0xb2b_8;
    if ((v2 & 1) == 0) {
        this->f0xb2a_8 = this->f0xb2a_8 & 0x7f;
    }
    this->f0xb2b_8 = v2 & 0xfe;
    v3 = v1->f0x30_8;
    if (v3 == 2) {
        if ((this->f0x518_8 & 1) != 0) {
            v4 = v1;
        } else {
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
            v4 = (struct s_144a37a90_32 *)this->f0x10_64;
        }
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v4->f0x9c_32))), 1);
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144e3cd10(v5) != 0) {
            v6 = ((struct s_144a37a90_38 *)(*(ptr_u *)&g_14a02dfb8));
            v7 = sub_144fe39f0(v5);
            sub_1420a02b0(((struct class_1461fd800 *)(*(uint64_u *)(v6->f0x440_64 + 232))), ((void *)(v7)));
        }
    } else if (v3 == 3) {
        v8 = sub_144fa1860(v1->f0x9c_32);
        v9 = (void *)(v8 + 3683);
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x40;
        if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
            v10 = this->f0x514_32;
            v11 = movemask32x4(v_eq32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), u128(0x800000004, 0x200000001)));
            sub_140e1eb90(v1, v11 & 1, (v11 & 2) >> 1, (v11 & 4) >> 2, v11 >> 3);
        }
        if ((this->f0x510_32 & 0x100001) == 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                sub_140e1ec10(v1, 0);
            }
        }
        if ((this->f0x500_8 & 4) != 0 || (int8_t)this->f0xb2d_8 <= -1) {
            v12 = (void *)(v8 + 3675);
            *(uint8_t *)v12 = *(uint8_t *)v12 | 2;
            v13 = (void *)(v8 + 3689);
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x40;
        }
        v14 = (struct s_142d8f4c0_0 *)sub_1450f21c0(v1->f0x9c_32);
        if (v14 != NULL) {
            sub_142d8f4c0(v14, (uint8_t)((this->f0x518_32 & 0x40) >> 6));
        }
        v15 = sub_14527f5c0(v1, 0, 0, 1);
        if ((uint8_t)v15 != 0) {
            v16 = 32;
        } else {
            v17 = sub_142137330(v1);
            v16 = (uint8_t)v17 << 5;
        }
        this->f0xb2a_8 = (this->f0xb2a_8 & 0xdf) | v16;
        v18 = (struct s_144a37a90_34 *)sub_145228df0(this);
        if (v18 != NULL) {
            if (v18->f0x50_64 != 0 && v1->f0x20_64 != 0) {
                if (class_1462e6510__vf21((struct class_1462e6510 *)v1) != 0) {
                    if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(this) + 80))), 0x80de59e5) != 0) {
                        sub_144a3f430(v1);
                    }
                }
            }
        }
        v19 = (struct s_144a37a90_36 *)sub_144e371c0(v1->f0x9c_32);
        if (v19 != NULL) {
            v19->f0x14_8 = v19->f0x14_8 & 0xf9;
        }
        v20 = this->f0x500_32;
        if (!((v20 >> 29) & 1)) {
            v21 = (struct s_144a37a90_37 *)sub_144f664d0(v1->f0x9c_32);
            if ((v20 >> 16) & 1) {
                if (v21 != NULL) {
                    v22 = *(v256_u *)(((char *)((void *)v21)) + 36);
                    *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v21)) + 56);
                    *(v256_u *)local_68 = v22;
                    sub_14062fc50(((struct s_1400554e0_0 *)(local_68)), 0, 0);
                    v23 = (uint64_t)local_68;
                    v24 = 4;
                    sub_14062fb00(v21, 0, v24, ((void *)(v23)));
                }
            } else if (v21 != NULL) {
                v25 = *(v256_u *)(((char *)((void *)v21)) + 36);
                *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v21)) + 56);
                *(v256_u *)local_68 = v25;
                sub_14062fb70(((struct s_1400554e0_0 *)(local_68)), ((struct s_1400016d0_33 *)(v21->f0x8_64 & 0xfffffffffffffff0)));
                sub_14062fc50(((struct s_1400554e0_0 *)(local_68)), (v20 >> 17) & 1 ? (uint32_t)18 : 36, 0);
                v26 = (uint64_t)local_68;
                v27 = 1;
                sub_14062fb00(v21, 0, v27, ((void *)(v26)));
            }
        }
    }
    v28 = this->f0xb24_32;
    if (__builtin_expect(!!(v28 != 0x1ffff), 0)) {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((v28 ^ v31) <= 0x1ffff) {
            v32 = v29->f0x30_32;
            if ((v31 & v32) == v32) {
                v33 = (void *)v29->f0x0_64;
                if (v33 != NULL) {
                    v34 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v33)) + v30 * v29->f0x8_32 + 16)));
                    if (v34 != NULL) {
                        v35 = v34->f0x30_8;
                        if (v35 == 4) {
                            v36 = (struct s_144a37a90_45 *)sub_1452feab0(v34->f0x9c_32);
                            if (v36 != NULL) {
                                v37 = v1->f0x30_8;
                                v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
                                v39 = (uint32_t)(((uint64_t)v1 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                                v36->f0x158_32 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                            }
                        } else if (v35 == 3) {
                            v40 = (struct s_144a37a90_44 *)sub_144da10f0(v34->f0x9c_32);
                            if (v40 != NULL && (uint64_t)v1 != (v40->f0x8_64 & 0xfffffffffffffff0)) {
                                v40->f0xdb2_8 = v40->f0xdb2_8 | 1;
                                sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v40)) + 3480)), v1);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((this->f0x513_8 & 1) != 0) {
        if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
            v41 = (struct s_144a37a90_40 *)sub_145228df0(this);
            if (v41 != NULL) {
                if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(v41->f0x50_64)), 0xffc528e4) != 0) {
                    *(ptr_u *)local_68 = &local_70;
                    local_70 = (uint64_t)v1;
                    *(ptr_u *)&local_68[8] = (void *)sub_144a40a60;
                    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    }
    v42 = (struct s_144a37a90_41 *)sub_144e258f0(v1);
    if (v42 != NULL) {
        v42->f0x1ba_8 = (v42->f0x1ba_8 & 0x7f) | ((uint8_t)(this->f0x518_32 >> 6) & 0x80);
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t class_1466cb1e0::vf31()
{
    struct class_1466cb1e0 *self = this;
    struct s_144a37f50_32 *v1, *v9;
    struct s_144a37f50_33 *v2;
    uint32_t v3, v11, v12;
    struct s_140dc4860_0 *v4;
    struct s_144a37f50_34 *v5;
    struct s_144a37f50_35 *v6;
    uint64_t v7;
    struct s_144a37f50_36 *v8;
    struct s_144a37f50_37 *v10;
    uint8_t local_28[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    v1 = (struct s_144a37f50_32 *)self->f0xa10_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   != 0 && (int8_t)self->f0xb2a_8 <= -1) {
            v1->f0x5c4_8 = v1->f0x5c4_8 | 4;
        }
    }
    sub_140f18530(((struct s_140821290_33 *)(((char *)((void *)self)) + 1440)));
    v2 = (struct s_144a37f50_33 *)self->f0x10_64;
    sub_144a406c0(self, v2);
    v3 = self->f0xb04_32;
    if (v3 != 0) {
        v4 = (struct s_140dc4860_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v4 != NULL) {
            sub_140dc4860(v4, v3);
        }
        self->f0xb04_32 = 0;
    }
    if (self->f0xa70_32 != 0) {
        v5 = (struct s_144a37f50_34 *)sub_1406663a0(v2->f0x9c_32);
        if (v5 != NULL) {
            sub_1437e2a70(((struct s_141114a20_0 *)(v5)), self->f0xb08_32);
            if ((v5->f0x141_8 & 1) != 0) {
                v6 = (struct s_144a37f50_35 *)self->f0xb18_64;
                if (v6 != NULL) {
                    v7 = v6->f0x90_64;
                    if (v7 != 0) {
                        ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
                        sub_140e28390(self, 0.0f, 27);
                    }
                }
            }
        }
    }
    sub_144a40980(self);
    sub_144a3b2c0(self);
    sub_144a39340(self, v2, 0, 0);
    sub_1409f2870(self, local_28);
    sub_141148150(v2, local_28);
    if (self->f0x13c_8 == 1 && v2->f0x30_8 == 4) {
        v8 = (struct s_144a37f50_36 *)v2->f0x38_64;
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8)   != 0) {
                sub_142697e10(v8);
            }
        }
    }
    if ((self->f0xb31_8 & 8) != 0) {
        v9 = (struct s_144a37f50_32 *)self->f0xa10_64;
        if (v9 != NULL) {
            sub_140f7b380(v9, 0);
        }
    } else {
        v10 = (struct s_144a37f50_37 *)self->f0xa18_64;
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 1)(v10);
                v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 2)(v10);
                }
            }
        }
        *(uint128_t *)&self->f0xa10_64 = 0;
    }
    sub_144dd6d80(((struct s_140014c60_0 *)(((char *)((void *)self)) + 1792)));
    if (v2->f0x30_8 == 3) {
        sub_1431ad190(v2, ((struct s_140001550_33 *)(((char *)((void *)self)) + 360)));
        if ((self->f0x510_32 & 0x100001) == 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) != 0) {
                sub_140e1ec10(v2, 1);
            }
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

int32_t class_1466cb1e0::vf32(uint32_t a2, struct s_141aa3d70_1 *a3, void *a4)
{
    uint64_t r15;
    struct s_144a38160_32 *v1;
    bool v2, v21;
    uint32_t v3, v6, v7, v10, v11, v12, v14, v15, v20, v23;
    void *v4, *v25, *v27;
    uint64_t v5, v13, v16, v19, v26;
    uint16_t v8;
    struct s_144a38160_34 *v9, *v22;
    uint8_t v17;
    uint8_t v18, v24;
    uint8_t local_51;
    uint8_t local_50[16];

    if (a2 != 1) {
        v1 = (struct s_144a38160_32 *)this->f0x10_64;
        if ((uint8_t)sub_143c83330(this->f0x924_32) == 0) {
            v2 = a3 == NULL;
            if (__builtin_expect(!!(v2), 0)) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                if ((this->f0x511_8 & 2) != 0) {
                    return r15;
                }
                v3 = this->f0xa70_32;
                if (v3 == 0) {
                    v4 = ((char *)((void *)this)) + 1296;
                    goto L_b55;
                }
                v5 = v3;
                v4 = ((char *)((void *)this)) + 1296;
            } else {
                v6 = a3->f0x10_32;
                if (v6 != 373) {
                    v7 = this->f0x510_32;
                    if ((v7 >> 9) & 1) goto L_b40;
                    if (__builtin_expect(!!(v6 != 45), 1)) {
                        v8 = v7;
                        v4 = ((char *)((void *)this)) + 1296;
                    } else {
                        v9 = (struct s_144a38160_34 *)a3->f0xb0_64;
                        if (v9 == NULL) {
                            v8 = v7;
                            v4 = ((char *)((void *)this)) + 1296;
                        } else {
                            v10 = v9->f0xd0_32;
                            v11 = v10 & 0x7ff;
                            if (v11 == 7) {
                                r15 = (r15 & 0xffffffffffffff00) | 1;
                                if ((int8_t)this->f0xb29_8 < 0 || (this->f0xb2a_8 & 1) != 0) {
                                    return r15;
                                }
                            } else if ((int32_t)(v10 << 21) >> 21 == 348) {
                                r15 = (r15 & 0xffffffffffffff00) | 1;
                                if (v9->f0x500_64 != this->f0xa70_64) {
                                    v8 = v7;
                                    v4 = ((char *)((void *)this)) + 1296;
                                    goto L_b47;
                                }
                                return r15;
                            }
                            if (v11 == 350 && *(uint8_t *)&g_14a02de80 != 0) {
                                r15 = 0;
                                return r15;
                            }
                            v8 = v7;
                            v4 = ((char *)((void *)this)) + 1296;
                        }
                    }
                } else {
                    v12 = this->f0xa70_32;
                    if (v12 != 0) {
                        v13 = a3->f0x130_64;
                        if (v12 != (uint32_t)v13 || this->f0xa74_32 != (uint32_t)(v13 >> 32)) {
                            r15 = 0;
                            return r15;
                        }
                        r15 = 0;
                    }
                    v14 = this->f0x510_32;
                    if ((v14 >> 9) & 1) {
                        if (a3->f0x150_8 == 1) goto L_b40;
                        v8 = v14;
                        v4 = ((char *)((void *)this)) + 1296;
                    } else {
                        v8 = v14;
                        v4 = ((char *)((void *)this)) + 1296;
                    }
                }
            L_b47:
                if (((uint8_t)v8 & 0x40) != 0) {
                    if (v6 == 32 || v6 == 75) {
                        r15 = 0;
                        return r15;
                    }
                    r15 = 0;
                }
                if (((uint8_t)v8 & 0x20) != 0 && v6 <= 59 && ((uint64_t)0xc00000200000000 >> ((uint64_t)v6 & 0x3f)) & 1) {
                    r15 = 0;
                    return r15;
                }
                if (((v1 == NULL) | !((v8 >> 14) & 1)) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, v1, 0)   != 0) {
                        r15 = 0;
                        return r15;
                    }
                    r15 = 0;
                }
                v15 = this->f0xa70_32;
                if (v15 == 0 || a3->f0x10_32 == 373) goto L_b55;
                v5 = v15;
            }
            sub_140073530(((struct class_14670d520 *)(local_50)), v5, this->f0xa74_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0) {
                r15 = (uint64_t)local_50;
            } else {
                if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_50))) == 0) {
                    if ((uint8_t)sub_14315b410(((struct s_140014c20_0 *)(local_50))) == 0) {
                        r15 = (uint64_t)local_50;
                        goto L_b55;
                    }
                }
                v16 = sub_141fff550(((struct s_140014c20_0 *)(local_50)));
                r15 = ((uint64_t)local_50 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v16 & v2) == 0) {
                    if ((this->f0x500_8 & 4) == 0 && (int8_t)this->f0xb2d_8 > -1) goto L_b55;
                    r15 = (uint32_t)sub_141470bf0(((struct s_140014c20_0 *)(local_50)), this->f0xb14_32, 4);
                }
                v17 = this->f0xb29_8;
                v18 = this->f0xb2a_8;
                local_51 = v18;
                v19 = sub_144a3af60((uint8_t)v17, (__clobbered_rdx & 0xffffffffffffff00) | v18);
                if ((uint8_t)r15 != 0 && (uint8_t)v19 == 0) {
                    if (v2) {
                        r15 = 0;
                        return r15;
                    }
                    v20 = a3->f0x10_32;
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                    v21 = v17 > -1;
                    if ((v21 | (v20 != 33)) != 1) {
                        return r15;
                    }
                    if (v20 == 45) {
                        v22 = (struct s_144a38160_34 *)a3->f0xb0_64;
                        if (v22 == NULL) {
                            r15 = 0;
                            return r15;
                        }
                        v23 = v22->f0xd0_32 & 0x7ff;
                        if (__builtin_expect(!!(v23 == 348), 1)) {
                            return r15;
                        }
                        if (v23 != 7) {
                            r15 = 0;
                            return r15;
                        }
                        if (!v21) {
                            return r15;
                        }
                    } else if (v20 != 58) {
                        r15 = 0;
                        return r15;
                    }
                    if ((local_51 & 1) == 0) {
                        r15 = 0;
                        return r15;
                    }
                    return r15;
                }
            }
        L_b55:
            v24 = (int8_t)this->f0xb2d_8 < 0;
            if (!v2 && (((this->f0x500_8 & 4) >> 2) | v24) != 0 && (a3->f0x10_32 != 661 || (this->f0x51a_8 & 0x10) == 0)) {
                if ((uint8_t)sub_1420893b0(((struct s_1420893b0_0 *)(a3))) != 0) {
                    r15 = 0;
                    return r15;
                }
            }
            v25 = (void *)this->f0x20_64;
            if (((v25 == NULL) | (this->f0x68_32 == 0)) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 6))(v25, a2)   == 0) {
                    r15 = 0;
                    return r15;
                }
            }
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (v1 != NULL && v1->f0x30_8 == 3 && (*(uint32_u *)v4 & 0x100001) == 0) {
                r15 = (uint32_t)sub_143c83350(((struct s_14034bbb0_0 *)(((char *)((void *)this)) + 2304)), a2, a3, v1, ((uint64_t)(this)), ((uint64_t)(a4)));
                sub_142135ed0(this);
            }
        } else {
            *(uint32_u *)a4 = 4;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (v1->f0x30_8 == 3) {
                *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
                v26 = sub_144f3aef0(v1->f0x9c_32);
                if (v26 != 0) {
                    sub_145478af0(((void *)(v26 + 16)), 128, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    } else {
        v27 = (void *)this->f0x20_64;
        if (((v27 == NULL) | (this->f0x68_32 == 0)) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 6))(v27, 1)   == 0) {
                r15 = 0;
                return r15;
            }
        }
        r15 = (r15 & 0xffffffffffffff00) | 1;
    }
    return r15;
L_b40:
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if (v1->f0x30_8 != 3) {
        return r15;
    }
    if ((uint8_t)sub_145821460(((struct s_141928fc0_1 *)(a3))) == 0) {
        return r15;
    }
    *(uint32_u *)a4 = 4;
    r15 = 0;
    return r15;
}

void class_1466cb1e0::vf33(uint64_t a2, struct s_1414d5be0_2 *a3)
{
    uint64_t r15;
    struct s_144a38610_32 *v1, *v29;
    bool v2, v7, v32;
    struct s_144a38610_1 *v3, *v11, *v12;
    struct s_144a38610_2 *v4;
    uint32_t v5, v8, v14, v15, v21;
    uint8_t v6, v9, v16, v31;
    struct s_144a38610_33 *v10;
    uint64_t v13, v18, v20, v23, v24, v27, v28;
    int32_t v17, v19, v22;
    void *v25, *v26;
    float v30;
    uint8_t local_178[47];
    uint8_t local_149;
    uint8_t local_148[16];

    v1 = (struct s_144a38610_32 *)this->f0x10_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2 || a3 == NULL || v1->f0x30_8 != 3), 0)) {
        v3 = (struct s_144a38610_1 *)a2;
        v4 = a3;
    } else {
        v5 = a3->f0x10_32;
        if (v5 == 58 || v5 == 33) {
            sub_144a39340(this, v1, 1, 1);
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        } else {
            v3 = (struct s_144a38610_1 *)a2;
            v4 = a3;
        }
    }
    if (this->f0xa70_32 != 0) {
        v6 = this->f0xb2b_8;
        v7 = (v6 & 0x10) == 0;
        v8 = (r15 & 0xffffffffffffff00) | (uint8_t)v7;
        if ((v6 >> 4) & 1) {
            v9 = v8;
        } else {
            v9 = 1;
            if (__builtin_expect(!!(!v2 && (this->f0xb30_8 & 8) != 0), 0)) {
                v10 = (struct s_144a38610_33 *)sub_144eda390(v1->f0x9c_32);
                if (v10 != NULL) {
                    v9 = (v10->f0x141_8 & 1) == 0 ? (uint32_t)v7 : 0;
                }
            }
        }
        local_149 = 0;
        if (a3 != NULL && a3->f0x10_32 == 72) {
            v11 = (struct s_144a38610_1 *)a3->f0xe0_64;
            if (v11 != NULL) {
                if ((v11->f0xd0_32 & 0x7ff) == 7) {
                    v12 = (struct s_144a38610_1 *)v11->f0x170_64;
                    v11 = v12 != NULL ? v12 : v11;
                }
                v13 = sub_1414d61f0(v11, ((struct class_1463fa7c0 *)(this)), &local_149);
                this->f0xb2b_8 = (this->f0xb2b_8 & 0xfd) | (local_149 << 1);
                if ((uint8_t)v13 == 0) {
                    this->f0xb30_8 = this->f0xb30_8 & 0xef;
                    sub_14159bed0(((struct s_14159bed0_0 *)(a3->f0xe0_64)));
                }
                v14 = v11->f0xd0_32;
                if ((v14 & 0x7ff) != 354) {
                    v15 = v14;
                    v16 = v9 & (uint8_t)v13;
                } else {
                    sub_140073530(((struct class_14670d520 *)(local_148)), this->f0xa70_32, this->f0xa74_32);
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_148[8]) != 0) {
                        sub_143160cd0(((struct s_140014c20_0 *)(local_148)), this->f0xb14_32, 0.5f);
                    }
                    sub_140e28390(this, 0.5f, 3);
                    v15 = v11->f0xd0_32;
                    v16 = 0;
                }
                if ((v15 & 0x7ff) == 348 || (int32_t)(v15 << 21) >> 21 == 233) {
                    this->f0xb2b_8 = this->f0xb2b_8 & 0xfd;
                    v15 = v11->f0xd0_32;
                }
                if ((v15 & 0x7ff) == 1) {
                    v3 = (struct s_144a38610_1 *)__clobbered_rdx;
                    v4 = (struct s_144a38610_2 *)__clobbered_r8;
                } else {
                    v17 = v11->f0x68_32;
                    if (v17 < 1) {
                        v4 = (struct s_144a38610_2 *)__clobbered_r8;
                        v3 = NULL;
                        v11 = v3 != NULL ? v3 : v11;
                        v15 = v11->f0xd0_32;
                    } else {
                        v18 = (int64_t)v17 + 1;
                        v19 = 0;
                        v4 = (struct s_144a38610_2 *)__clobbered_r8;
                        do {
                            v20 = *(uint64_u *)(((char *)((void *)v11)) + (v18 << 3) + 16);
                            if (v20 != 0) {
                                v4 = (struct s_144a38610_2 *)(uint64_t)v19;
                                *(uint64_u *)(local_178 + ((uint64_t)v4 << 3) + 48) = v20;
                                v19 = v19 + 1;
                            }
                            v18 = v18 - 1;
                        } while (v18 > 1);
                        if (v19 == 0) {
                            v3 = NULL;
                        } else {
                            for (;;) {
                                v3 = ((struct class_1466cb1e0 *)(*(ptr_u *)(local_178 + ((int64_t)v19 << 3) + 40)));
                                v21 = v3->f0xd0_32 & 0x7ff;
                                if (v21 == 1) {
                                    v4 = (struct s_144a38610_2 *)(uint64_t)v21;
                                    break;
                                }
                                v22 = v3->f0x68_32;
                                v19 = v19 - 1;
                                if (v22 < 1) {
                                    v4 = (struct s_144a38610_2 *)(uint64_t)v22;
                                    goto continue_b66;
                                }
                                v4 = (struct s_144a38610_2 *)(uint64_t)((int64_t)v22 + 1);
                                do {
                                    v23 = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16);
                                    if (v23 != 0) {
                                        *(uint64_u *)(local_178 + ((int64_t)v19 << 3) + 48) = v23;
                                        v19 = v19 + 1;
                                    }
                                    v4 = ((struct s_1414d5be0_2 *)(((char *)((void *)v4)) - 1));
                                } while ((uint64_t)v4 > 1);
                            continue_b66:
                                if (v19 == 0) {
                                    v3 = NULL;
                                    break;
                                }
                            }
                        }
                        v11 = v3 != NULL ? v3 : v11;
                        v15 = v11->f0xd0_32;
                    }
                }
                if ((v15 & 0x7ff) == 1) {
                    v24 = this->f0xa48_64;
                    if (v24 != 0) {
                        if (((uint8_t)v13 | ((v11->f0x50a_8 & 0x40) == 0)) == 0) {
                            if (v11->f0xa48_64 == 0) {
                                v11->f0xa48_64 = v24;
                                this->f0xa48_64 = 0;
                            }
                        }
                    }
                    if (this->f0xa10_64 != 0 && (v11->f0x501_8 & 1) != 0 && (v11->f0x510_32 & 0x100001) == 0) {
                        v25 = (void *)sub_145228fb0(v11);
                        sub_1414d5da0(((struct s_14008e810_0 *)(this->f0xa10_64)), v25);
                        v3 = (struct s_144a38610_1 *)__clobbered_rdx;
                        v4 = (struct s_144a38610_2 *)__clobbered_r8;
                    }
                }
                if ((v11->f0xd0_32 & 0x7ff) != 141) goto L_b26;
                if (this->f0xa10_64 == 0 || (int8_t)v11->f0x224_8 > -1) goto L_b26;
                v26 = (void *)sub_141302d30(v11);
                sub_1414d5da0(((struct s_14008e810_0 *)(this->f0xa10_64)), v26);
                v3 = (struct s_144a38610_1 *)__clobbered_rdx;
                v4 = (struct s_144a38610_2 *)__clobbered_r8;
                goto L_b26;
            }
        }
        v27 = sub_1414d61f0(0, ((struct class_1463fa7c0 *)(this)), &local_149);
        this->f0xb2b_8 = this->f0xb2b_8 | (local_149 << 1);
        v16 = (v9 != 0) & (uint8_t)v27;
        if ((uint8_t)v27 != 0) {
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        } else {
            this->f0xb30_8 = this->f0xb30_8 & 0xef;
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        }
    L_b26:
        if ((this->f0xb2b_8 & 2) != 0) {
            if (v16 == 0) goto L_b39;
            this->f0xb30_8 = this->f0xb30_8 | 0x10;
        } else {
            this->f0xb30_8 = this->f0xb30_8 | 0x10;
            if (v16 == 0) goto L_b39;
        }
        v28 = this->f0xa70_64;
        sub_140073530(((struct class_14670d520 *)(local_148)), v28, v28 >> 32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_148[8]) == 0) {
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        } else if ((uint8_t)sub_141fff130(((struct s_140014c20_0 *)(local_148))) != 0 || (this->f0xb29_8 & 2) != 0) {
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        } else {
            sub_1414312c0(this, (a3 != NULL) | ((uint32_t)a2 != 1), 0, 2, 2);
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        }
    }
    v29 = (struct s_144a38610_32 *)this->f0x10_64;
    if (v29 != NULL) {
        sub_1414d5f40(((struct s_14034bbb0_0 *)(((char *)((void *)this)) + 2304)), (uint32_t)a2, a3, v29, this->f0xb2a_8 >> 7);
        v30 = this->f0x918_f32;
        if (!(v30 > this->f0xa98_f32)) {
            sub_1407485c0(((struct s_1407482e0_0 *)(this)), 1);
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        } else {
            sub_140e28390(this, v30, this->f0x91c_32);
            sub_1407485c0(((struct s_1407482e0_0 *)(this)), 1);
            v3 = (struct s_144a38610_1 *)__clobbered_rdx;
            v4 = (struct s_144a38610_2 *)__clobbered_r8;
        }
    }
L_b39:
    if (this->f0x928_8 == 1) {
        this->f0xb31_8 = (this->f0xb31_8 & 0xfe) | this->f0x930_8;
    }
    if ((this->f0xb2b_8 & 2) == 0) {
        sub_144a39160(this, v3, ((uint64_t)(v4)));
        if ((this->f0xb2b_8 & 2) == 0) {
            return;
        }
    }
    v31 = this->f0xaf0_16 != 0;
    v32 = this->f0xad8_8 != 0;
    if (v2) {
        return;
    }
    if ((v31 | v32) == 0 || v1->f0x30_8 != 3) {
        return;
    }
    sub_142001e00(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_142001e00_1 *)(((char *)((void *)this)) + 2776)));
    return;
}

int8_t class_1466cb1e0::vf109()
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_20[16];

    v1 = this->f0xa70_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), v1, this->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_20))) == 0) {
        if ((uint8_t)sub_14315b410(((struct s_140014c20_0 *)(local_20))) == 0) {
            return 0;
        }
    }
    v2 = sub_1431617c0(((struct s_140014c20_0 *)(local_20)), this->f0xb14_32, 6);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}

int32_t class_1466cb1e0::vf118(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!((uint32_t)a2 == 2), 0)) {
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 2) {
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                return sub_144a38f90(this);
            }
            sub_141116520(this);
        } else {
            if ((uint32_t)a2 != 1) {
                if ((uint32_t)a2 != 0) {
                    return 1;
                }
                if ((uint32_t)a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                    return sub_141115d50(this);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                return sub_144a38c40(this);
            }
            if (!((uint32_t)a3 == 2)) {
                if ((uint32_t)a3 != 1) {
                    if ((uint32_t)a3 != 0) {
                        return 0;
                    }
                    return sub_1411155e0(this);
                }
                sub_141113a00(this);
            } else {
                sub_141115190(this, a2, a3);
            }
        }
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_1466cb1e0::vf121()
{
    return this->f0x588_64 == 0;
}

int32_t sub_144a38c40(struct class_1466cb1e0 *a1)
{
    struct class_1466cc990 *v1;
    struct s_144a38c40_32 *v2;
    uint32_t v3, v12, v17, v18, v20, v22, v24, v26, v27, v30, v32, v33, v34, v35;
    uint64_t v4, v7, v8, v9, v10, v13;
    struct s_144a38c40_33 *v5;
    struct s_144a38c40_34 *v6;
    bool v11;
    void *v14, *v15, *v16, *v19, *v23, *v28, *v31;
    struct s_144a38c40_35 *v21;
    uint128_t v25, v29;
    uint32_t local_bc;
    uint8_t local_b8[92];

    v1 = (struct class_1466cc990 *)a1->f0x588_64;
    v2 = (struct s_144a38c40_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (__builtin_expect(!!(v2->f0x30_8 == 3 && (a1->f0x500_32 & 0x800100) == 256 && (a1->f0x510_32 & 0x100001) == 0), 1)) {
            v3 = v2->f0x9c_32;
            v4 = ((uint64_t)(sub_144e23bb0(v3)));
            if (v4 != 0) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(v4 + 128)));
                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) goto L_b15;
            }
            v5 = (struct s_144a38c40_33 *)sub_144da10f0(v3);
            if (v5 != NULL) {
                v6 = ((struct s_144a38c40_34 *)(*(ptr_u *)&g_14ab56668));
                v7 = v6->f0x20_64;
                for (;;) {
                    if ((uint32_t)v7 == 0x1fffe) break;
                    v8 = (uint64_t)(uint32_t)v7 << 2;
                    v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                    v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                    v11 = v7 == v10;
                    if (__builtin_expect(!!(v7 == v10), 0)) {
                        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                        v13 = v6->f0x28_64 + v8;
                        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                        v14 = (void *)v6->f0x0_64;
                        if (v14 == NULL) break;
                        v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                        if (v6->f0x18_64 != 0) {
                            sub_14004c030(((struct class_146628a10 *)(v6)), v15);
                        }
                        ((struct class_1466cb7b0 *)((struct class_1466cb7b0 *)v15))->ctor(a1);
                        v16 = (void *)v5->f0x660_64;
                        VCALL(v16, 8)(v16, v15, 0);
                        VCALL(&v5->f0x640_64, 5)(((char *)((void *)v5)) + 1600);
                        goto L_b15;
                    }
                    v7 = v11 ? v7 : v10;
                }
                __trap("bp");
            }
        }
    }
L_b15:
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 2, 0x2914, 0x35236064);
        v17 = 1;
    } else {
        a1->f0xa94_32 = v1->f0xdc_32;
        sub_140e28390(a1, v1->f0xfc_32, 1);
        v18 = a1->f0xab8_32;
        if (a1->f0x118_8 != 1) {
            if (v18 == 0) {
                return 1;
            }
            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1808)), v18, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        } else {
            v19 = ((char *)((void *)a1)) + 1824;
            sub_143c7d810(((struct s_140001550_33 *)(v19)), v18);
            if (a1->f0x724_32 != 0) {
                sub_144f16940(v19, local_b8);
                if (__builtin_expect(!!((~*(uint32_u *)local_b8 & 0xfffffff) != 0), 0)) {
                    return 0;
                }
            }
            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1808)), a1->f0xab8_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
            v20 = a1->f0xab8_32;
            if (v20 == 0) {
                return 1;
            }
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab73ae8));
            v22 = v21->f0x20_32;
            if (v22 == 0) {
                return 1;
            }
            v23 = (void *)v21->f0x28_64;
            v24 = v22 - 1;
            v25 = (uint8_t)v20 & 0x7f;
            v26 = v20 >> 7;
            for (;;) {
                v27 = v26 & v24;
                v28 = ((char *)(v23)) + (uint64_t)v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = ((char *)(v28)) + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(((char *)(v31)) + (v33 << 4)) != v20) goto continue_144a38ea9;
                        v34 = (v27 << 4) | v33;
                        if (v34 == -1) {
                            return 1;
                        }
                        local_bc = 0;
                        sub_144d96730(((struct s_140005030_32 *)(((char *)(v23)) + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 20)), &local_bc);
                        sub_143c7d810(((struct s_140001550_33 *)(v19)), local_bc);
                        if (a1->f0x724_32 == 0) {
                            return 1;
                        }
                        sub_144f16940(v19, local_b8);
                        if ((~*(uint32_u *)local_b8 & 0xfffffff) != 0) {
                            return 0;
                        }
                        return 1;
                    continue_144a38ea9:
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    return 1;
                }
                v26 = v27 + 1;
            }
        }
        v17 = 0;
    }
    return v17;
}

int32_t sub_144a38f90(struct class_1466cb1e0 *a1)
{
    uint32_t v1;

    if (a1->f0xb20_32 != 3) {
        v1 = 1;
    } else {
        a1->f0xb20_32 = 1;
        v1 = 0;
    }
    return v1;
}

int8_t sub_144a38fb0(struct s_144a38fb0_0 *a1, struct s_144a38fb0_1 *a2)
{
    uint128_t v1;
    struct s_144a38fb0_34 *v2;
    struct class_14665a300 *v3;
    struct class_146714550 *v4;
    uint64_t v5;
    uint8_t local_58[60];

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return 0;
    }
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
    *(uint32_u *)&local_58[8] = 27;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 2;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_58)));
    v2 = (struct s_144a38fb0_34 *)a1->f0x18_64;
    if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 7) {
        v3 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
        v4 = (struct class_146714550 *)sub_140871a00();
        if (v4 != NULL) {
            ((struct class_146209880 *)((struct class_146209880 *)v4))->ctor();
            v4->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v4->f0x10_32 = 344;
            v4->f0xa0_16 = 256;
            v4->f0xa8_64 = (uint64_t)v3;
            sub_140871790(a2->f0x9c_32, v4);
            return 1;
        }
        v3->vt->vf0(v3, 1);
    } else {
        v5 = v2->f0x130_64;
        if ((v5 >> 28) & 1) {
            v2->f0x130_64 = v5 & 0xffffffffefffffff;
        }
        sub_1413f1060(a1, 0, 0, 0);
    }
    return 0;
}

void sub_144a39160(struct class_1466cb1e0 *a1, void *a2, uint64_t a3)
{
    struct s_144a39160_32 *v1;
    struct s_144e40a00_0 *v2;
    struct s_144a39160_33 *v3;
    uint128_t v4, v5, v6, v9;
    float v7, v8;
    uint64_t v10, v12, v13;
    uint32_t v11;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_144a39160_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144a392f0(a1) == 0) {
        return;
    }
    if ((a1->f0xb30_8 & 2) == 0) {
        sub_143c83e30(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 2304)), v1, (a3 & 0xffffffffffffff00) | (a1->f0xb2a_8 >> 7), (a1->f0x510_32 >> 30) & 1); return;
    }
    v2 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_144e40a00(v2, &local_58);
        v3 = (struct s_144a39160_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = local_58;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
            v10 = sub_1409d5020(v1, v9);
            v11 = v1->f0x9c_32;
            sub_14053c770(&local_5c, v11);
            v12 = sub_14317f230(v11, local_5c);
            v13 = sub_14317f2c0((uint32_t)v12, (uint32_t)v10);
            v3->f0x175_8 = v3->f0x175_8 | 0x10;
            *(uint32_u *)local_48 = v9;
            *(uint32_u *)&local_48[12] = v10;
            *(uint64_u *)&local_48[4] = 0x23f000000;
            sub_140e232d0(v3, (uint32_t)v13, 0, 0.0, 0, 4, ((uint64_t)(local_48)));
        }
    }
    return;
}

int8_t sub_144a392f0(struct class_1466cb1e0 *a1)
{
    uint8_t v1;

    if ((uint8_t)sub_140a32680(a1) == 0 || (a1->f0x510_32 & 0x40010) != 0 || (a1->f0xb2e_8 & 2) != 0) {
        v1 = 0;
    } else if ((a1->f0xb2b_8 & 8) != 0 || (int8_t)a1->f0xb2c_8 < 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xb2d_8 ^ 1;
    }
    return v1 & 1;
}

void sub_144a39340(struct s_144a39340_0 *a1, struct s_144a39340_1 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v6, v7, v10, v11, v13, v15;
    uint16_t v2;
    uint32_t v3, v14;
    float v4;
    uint64_t v5, v9;
    uint128_t v8, v12;
    bool v16;
    uint8_t local_a0[32];
    uint8_t local_80[17];
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x10_64 != (uint64_t)a2) {
        return;
    }
    if (((uint8_t)sub_141bd1870(a1) | a4) != 1) {
        return;
    }
    v1 = a2->f0x30_8;
    if (v1 != 2) {
        if (v1 != 4) {
            if (((v1 == 3) & (uint8_t)a3) != 0) goto L_b16;
            return;
        }
        if (a2->f0xc0_16 == 12) {
            return;
        }
        v2 = a2->f0xc2_16;
        if (v2 == 12 || v2 == 10) {
            return;
        }
    }
    if ((a1->f0xb2b_8 & 2) == 0 && (a1->f0xb2c_8 & 2) == 0) {
        v3 = a1->f0x518_32;
        if ((v3 & 0xc00) == 0) {
        } else {
            v4 = a1->f0xa98_f32;
            v5 = a1->f0xa70_64;
            v6 = (uint8_t)(v3 >> 11) & 1;
            v7 = (uint8_t)(v3 >> 10) & 1;
            v8 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32), (uint128_t)as_u32(v4), u128(0x4040000040400000, 0x4040000040400000));
            if ((uint32_t)v5 == 0) {
                v9 = 0;
            } else {
                sub_140073530(((struct class_14670d520 *)(local_a0)), v5, v5 >> 32);
                v9 = sub_1431617c0(((struct s_140014c20_0 *)(local_a0)), a1->f0xb14_32, 21);
            }
            *(ptr_u *)local_80 = a2;
            *(uint8_t *)&local_80[8] = v7;
            *(uint8_t *)&local_80[9] = v6;
            *(uint32_u *)&local_80[12] = v8;
            *(ptr_u *)local_a0 = local_80;
            *(ptr_u *)&local_a0[8] = (void *)sub_144a395c0;
            *(uint8_t *)&local_80[16] = v9;
            *(ptr_u *)&local_a0[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a0)));
        }
    }
L_b16:
    v10 = a1->f0xb2d_8;
    v11 = v10;
    if ((v10 & 8) == 0) {
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 2528);
        v13 = (a1->f0x518_32 >> 21) & 1;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 2544);
        local_58 = v12;
        if (((uint8_t)sub_141bd1800(&local_58, &local_68) | a4 | v13) != 1) {
            a1->f0xb2d_8 = v11 | 0x10;
            return;
        }
    }
    v14 = a1->f0xa70_32;
    if (v14 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_a0)), v14, a1->f0xa74_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a0[8]) != 0) {
            sub_14315f800(((struct s_140014c20_0 *)(local_a0)), a1->f0xb14_32);
        }
    }
    v15 = (a1->f0xb31_8 >> 3) & 1;
    v16 = (a1->f0x518_32 >> 26) & 1;
    *(ptr_u *)local_80 = a2;
    *(ptr_u *)local_a0 = local_80;
    *(ptr_u *)&local_a0[8] = (void *)sub_144a39630;
    *(ptr_u *)&local_a0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint8_t *)&local_80[8] = !v16;
    *(uint8_t *)&local_80[9] = v15;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a0)));
    v11 = a1->f0xb2d_8;
    a1->f0xb2d_8 = v11 | 0x10;
    return;
}

void sub_144a395c0(struct s_144a395c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    if (a1->f0x8_8 == 1) {
        v1 = (void *)a1->f0x0_64;
        VCALL(v1, 101)(v1, 1, a1->f0xc_32, a1->f0x10_8, 0, 0);
    }
    if (a1->f0x9_8 == 1) {
        v2 = (void *)a1->f0x0_64;
        VCALL(v2, 101)(v2, 0, a1->f0xc_32, a1->f0x10_8, 0, 0);
    }
    return;
}

void sub_144a39630(struct s_144a39630_0 *a1)
{
    struct s_144a39630_33 *v1, *v3, *v8, *v11, *v15;
    struct s_144a39630_34 *v2;
    struct s_144a39630_35 *v4, *v7;
    uint8_t v5, v6, v9, v10, v20;
    void *v12;
    struct s_144a39630_36 *v13;
    struct s_140f7b380_0 *v14;
    struct s_144a39630_38 *v16;
    uint128_t v17;
    uint32_t v18, v25;
    uint64_t v19, v22, v24;
    struct s_144a39630_39 *v21;
    struct s_144a39630_41 *v23;
    uint8_t local_80[18];
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint8_t local_40[22];

    v1 = (struct s_144a39630_33 *)a1->f0x0_64;
    v2 = (struct s_144a39630_34 *)v1->f0x38_64;
    v3 = v1->f0x30_8 == 4 ? v1 : NULL;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v4 = (struct s_144a39630_35 *)sub_144e258f0(v1);
    if (v4 != NULL) {
        v5 = v4->f0x1b8_8;
        v6 = v5;
        v7 = (struct s_144a39630_35 *)sub_1450f0660(((struct s_1401f2f70_45 *)(v4->f0x1a8_64)), v5);
        if ((uint8_t)(uint64_t)v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_142696bd0)(v4,   &v7);
            v6 = v4->f0x1b8_8;
        }
        if ((v6 & 1) != 0) {
            v4 = v7;
        } else {
            v4->f0x1b8_8 = v6 | 1;
            v4 = v7;
        }
    }
    v8 = (struct s_144a39630_33 *)a1->f0x0_64;
    v9 = v8->f0x31_8;
    if ((v9 & 2) != 0) {
        v10 = v9;
    } else {
        VCALL(v8, 40)(v8, 0, 1, 0);
        v8 = (struct s_144a39630_33 *)a1->f0x0_64;
        v10 = v8->f0x31_8;
    }
    if ((v8->f0x36_8 & 6) != 0 || (v10 & 0x41) != 0) {
        sub_14531dd40(v8, 0, 0, 0);
        v11 = (struct s_144a39630_33 *)a1->f0x0_64;
        VCALL(v11, 104)(v11);
    }
    if (a1->f0x8_8 == 1 && (v2->f0x1a_8 & 0x20) != 0 && (v2->f0x1c_8 & 8) == 0) {
        *(uint8_t *)local_80 = 0;
        *(uint64_u *)&local_80[4] = 0;
        sub_1454357e0(v2, 0, ((struct s_1454357e0_2 *)(local_80)));
    }
    v12 = (void *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v12 != NULL && v2->f0x156_8 == 2) {
        VCALL(v12, 59)(v12, 0, 3, 0);
    }
    if (v3 != NULL) {
        sub_142bf8ac0(v3);
    }
    v13 = (struct s_144a39630_36 *)sub_14522c450(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v13 != NULL) {
        v14 = (struct s_140f7b380_0 *)v13->f0x10_64;
        if (v14 != NULL && a1->f0x9_8 == 0) {
            sub_140f7b380(v14, 1);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_144a39630_33 *)a1->f0x0_64;
    v16 = (struct s_144a39630_38 *)sub_144faf160(v15->f0x9c_32);
    if (v16 != NULL) {
        v16->f0xd2_8 = v16->f0xd2_8 & 0xfd;
        if ((uint8_t)sub_144efcdd0(v15->f0x9c_32) != 0) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v15, 37, 1, 1, 5);
        }
        sub_1409e3750(((struct s_1409e3750_0 *)(v16)));
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    v18 = (uint32_t)(uint16_t)v17 | 0x10000;
    sub_14026db50(local_68, v2, v18);
    sub_14026e160(local_58, v2, v18);
    sub_140398ed0(v2, local_68, local_58);
    sub_1454526b0(((struct s_1454526b0_0 *)(local_80)), v2, 0);
    v19 = *(uint64_u *)local_80;
    v20 = *(uint8_t *)&local_80[8];
    *(uint64_u *)local_40 = 0;
    *(uint8_t *)&local_40[8] = 255;
    *(uint32_u *)&local_40[12] = 0xffffffff;
    *(uint8_t *)&local_40[16] = 0;
    *(uint16_u *)&local_40[20] = 0;
    sub_1406a2840(((struct s_1406a2840_0 *)(local_40)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_80)));
    if (v19 != 0 || v20 != 255) {
        sub_1454526b0(((struct s_1454526b0_0 *)(local_80)), v2, 0);
        v21 = ((struct s_144a39630_39 *)(*(ptr_u *)local_80));
        v22 = sub_1401c0010(v21, *(uint16_u *)(*(uint64_u *)(v21->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_80[8] * 432 + 386));
        v23 = ((struct s_140003340_34 *)(*(ptr_u *)local_80));
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = v23->f0x10_32;
            v24 = v25 + (v25 == 0);
        }
        sub_1406a2840(((struct s_1406a2840_0 *)(local_80)));
        *(uint64_u *)local_80 = 0;
        *(uint64_u *)&local_80[8] = ((uint64_t)(uint16_t)v22 << 32) | v24 | 0xffff000000000000;
        *(uint16_u *)&local_80[16] = 11;
        sub_1453f8770(v2, ((struct s_140003c30_33 *)(local_80)));
    }
    return;
}

int32_t sub_144a39950(struct s_144a39950_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144a39950_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2 & 0x100001) != 0), 0)) {
        v2 = (struct s_144a39950_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 1) != 0), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int8_t sub_144a399a0(uint32_t a1)
{
    struct s_144a399a0_32 *v1;
    struct s_144e2d5a0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_c[4];

    v1 = (struct s_144a399a0_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
    v3 = sub_144f14a50(v1, sub_144e2d5a0(v2, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0));
    if (((uint32_t)v3 == 0xd827c3db || (uint32_t)v3 == 0x9072a713) && v1->f0x1bd0_32 == -1) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_144a39a10(struct s_144a39a10_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v9, v11, v15, v17;
    float v4, v5, v6, v7, v8, v10, v13, v14, v16;
    uint8_t v12;

    v1 = (void *)a1->f0x4c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1452cb6a0(a1);
    ((void (*)(FD_ANYARGS))sub_14503fbb0)(a1,   &v3);
    v4 = a1->f0x540_f32;
    v5 = as_f32((uint32_t)v3) + as_f32((uint32_t)v3);
    if (!(0.0f > v4)) {
        v6 = v4 + v4;
    } else {
        v7 = *(float_u *)&g_14abbef4c;
        v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
        v9 = (uint128_t)as_u32(v7 / v8);
        v10 = f32_fma(v5, as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & v9)), as_f32((uint32_t)v2));
        v11 = VCALL(v1, 4)(v1, v9);
        v6 = v4 + v4;
        v12 = 1;
        if (0.0f > v10 + as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)) & as_u32(v6 / as_f32((uint32_t)v11)))) {
            return v12;
        }
    }
    v13 = *(float_u *)&g_14abbef4c;
    v14 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    v15 = (uint128_t)as_u32(v13 / v14);
    v16 = f32_fma(v5, as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v14) & v15)), as_f32((uint32_t)v2));
    v17 = VCALL(v1, 4)(v1, v15);
    if (v16 + as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)) & as_u32(v6 / as_f32((uint32_t)v17))) >= 1.0f) {
        return 1;
    }
    return 0;
}

void sub_144a39b40(struct class_1466cb1e0 *a1, struct s_14389faa0_0 *a2)
{
    struct s_144a39b40_32 *v1;
    uint64_t v2, v3;
    uint8_t v4, v5;
    uint8_t local_30[28];

    v1 = (struct s_144a39b40_32 *)a1->f0xa30_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x5_8 == 1) {
        if ((a1->f0xb2c_8 & 2) == 0) {
            v2 = sub_1450c9840(a2);
            a1->f0xb2c_8 = (a1->f0xb2c_8 & 0xfd) | ((uint8_t)v2 << 1);
            v3 = sub_14389faa0(a2);
            v4 = a1->f0xb2c_8;
            v5 = (uint8_t)v3 == 0 ? (uint32_t)(v4 & 2) : 2;
            a1->f0xb2c_8 = (v4 & 0xfd) | v5;
            if (v5 != 0) {
                *(uint64_u *)&local_30[16] = 0x200000001;
                *(uint32_u *)&local_30[24] = 0;
                *(ptr_u *)&local_30[8] = a2;
                *(uint32_u *)local_30 = a1->f0xb14_32;
                sub_1413f1060(a1, 1, 0, 0);
                sub_141431370(a1->f0xa70_64, ((struct s_1400262f0_0 *)(local_30)), 1);
            }
        }
    }
    return;
}

void sub_144a39c10(struct class_1466cb1e0 *a1, struct s_144a39c10_1 *a2)
{
    uint128_t v1, v2;
    uint64_t local_558;

    if ((uint8_t)sub_144a3de80(a1) == 0) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), a2);
    if (__builtin_expect(!!(local_558 == 0), 0)) {
        return;
    }
    v1 = ((struct class_1466cc9a0 *)(a1->f0xb40_64))->sub_144a3deb0();
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v2);
    if (as_f32((uint32_t)sub_1438e20d0(((struct s_14001b020_1 *)(&local_558)))) * as_f32((uint32_t)v2) > as_f32((uint32_t)v1)) {
        if ((uint8_t)sub_144a3dd20(a1->f0x10_64, a1->f0x518_32) != 0) {
            if ((uint8_t)sub_144a3dd40(((struct s_140acc3f0_0 *)(&local_558))) == 0) {
                return;
            }
        }
        a1->f0xb2c_8 = a1->f0xb2c_8 | 2;
        sub_144a3de30(a1);
    }
    return;
}

void sub_144a39ce0(struct class_1466cb1e0 *a1, struct s_144ee9d60_1 *a2)
{
    uint64_t v1, v6, v12, v16;
    struct s_144a39ce0_32 *v2;
    int8_t v3, v4, v5, v10, v11, v13, v14, v15, v17, v18;
    struct class_1466cc9a0 *v7;
    struct s_144a39ce0_33 *v8;
    uint128_t v9;
    uint8_t local_678[280];
    uint8_t local_548[24];

    if ((a1->f0xb2c_8 & 2) != 0) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_548)), a2);
    v1 = *(uint64_u *)local_548;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144ee9de0(v1, *(uint32_u *)&local_548[20]) == 0 || (a1->f0x51a_8 & 8) == 0) {
        return;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_548)), ((struct s_1404610f0_1 *)(local_678)), 0);
    v2 = (struct s_144a39ce0_32 *)sub_1451f53e0(*(uint32_u *)&local_678[276]);
    sub_1451f5440(((struct s_1404610f0_1 *)(local_678)));
    v3 = (v2 != NULL) << 1;
    v4 = v3;
    v5 = (a1->f0xb2c_8 & 0xfd) | v3;
    v6 = ((uint64_t)local_678 & 0xffffffffffffff00) | v5;
    a1->f0xb2c_8 = v5;
    if ((uint8_t)sub_144a3dd20(a1->f0x10_64, a1->f0x518_32) == 0) {
        v7 = (struct class_1466cc9a0 *)a1->f0xb40_64;
        if (((v7 == NULL) | (v2 == NULL)) == 0) {
            if (v7->f0x8_f32 > 0.0f) {
                v8 = (struct s_144a39ce0_33 *)sub_1450bb780(v2->f0x9c_32);
                if (v8 != NULL) {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v8->f0x8_64,   &v9);
                    v7 = (struct class_1466cc9a0 *)a1->f0xb40_64;
                    v10 = a1->f0xb2c_8;
                    v11 = (v10 & 0xfd) | ((((v10 & 2) >> 1) & (as_f32((uint32_t)v9) >= v7->f0x8_f32)) << 1);
                    a1->f0xb2c_8 = v11;
                    v6 = ((uint64_t)local_678 & 0xffffffffffffff00) | v11;
                }
            }
            if (v2->f0x30_8 != 3) {
                v4 = (uint8_t)v6 & 2;
            } else {
                v12 = sub_144e238f0(v2->f0x9c_32);
                v13 = (uint8_t)v6 & 0xfd;
                v14 = (((uint8_t)v6 & 2) >> 1) & ~(v7->f0x10_8 & (uint8_t)v12);
                a1->f0xb2c_8 = (uint8_t)((((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | v14) << 1) | v13;
                v15 = (((v7->f0x11_8 ^ 1) | (uint8_t)v12) & v14) << 1;
                a1->f0xb2c_8 = v13 | v15;
                v4 = v15;
            }
        }
    } else {
        v16 = sub_144a3dd40(((struct s_140acc3f0_0 *)(local_548)));
        v17 = a1->f0xb2c_8;
        v18 = (((v17 & 2) >> 1) & (uint8_t)v16) << 1;
        a1->f0xb2c_8 = (v17 & 0xfd) | v18;
        v4 = v18;
    }
    if (v4 != 0) {
        sub_144a3de30(a1);
    }
    return;
}

void sub_144a39eb0(struct class_1466cb1e0 *a1)
{
    struct class_1466cc9a8 *v1, *v120;
    struct class_14655f2f0 *v2, *v86;
    float v3, v107;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v19, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v88, v89, v90, v91, v93, v94,
        v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v117, v118, v119;
    uint64_t v11, v52, v82, v92, v100, v109, v122, v123, v124, v125, v127, v131, v132, v133, v136, v137,
        v138;
    struct s_144a39eb0_32 *v15, *v16, *v17, *v54;
    void *v18, *v20, *v87, *v129;
    struct s_144fde660_0 *v24;
    struct s_144fde660_0 *v55;
    struct s_1400d0320_1 *v85;
    uint32_t v108;
    v256_t v110, v111, v112, v113, v114, v115;
    struct s_144a39eb0_34 *v116;
    struct s_144a39eb0_36 *v121, *v128, *v130, *v135;
    uint16_t v126;
    struct s_144a3dc30_1 *v134;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint8_t local_ed8[64];
    uint8_t local_e98[64];
    uint8_t local_e58[1296];
    uint8_t local_948[1173];
    uint8_t local_4a8[400];
    uint8_t local_318[572];

    v1 = (struct class_1466cc9a8 *)a1->f0xb38_64;
    v2 = (struct class_14655f2f0 *)a1->f0x4c0_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x52_8 != 0) {
        return;
    }
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))v2->vt->vf4__purecall)(v2));
    if (as_f32((uint32_t)((uint128_t)as_u32(v1->f0x1c_f32 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
        ((void (*)(FD_ANYARGS))sub_1452cb800)(a1,   &v4);
        if (v1->f0x14_f32 > v1->f0x1c_f32 - as_f32((uint32_t)v4)) {
            if (v1->f0x48_32 == 0) {
                v5 = v_shuffle32x4(insert128(v4, as_u32(as_f32((uint32_t)v4) + v1->f0x18_f32), 0, 32), v4, 0, 4, 2, 3);
                v6 = v_fcmp_uge32x4(v5, 0) & v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v5);
                v7 = v_shuffle32x4(v6, v6, 1, 1, 7, 7);
                if (0.25f > as_f32((uint32_t)v6) - as_f32((uint32_t)v7)) {
                    v1->f0x1c_32 = v6;
                } else {
                    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
                    v10 = v_fround_rtz32x4(v_fmul32x4(v9, 0));
                    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
                    v12 = v_shuffle32x4(v_fmul32x4(v10, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v11 << 64) | v11, 0, 1, -1, 4);
                    v13 = v2->vt->vf4__purecall(v2);
                    v14 = v2->vt->vf4__purecall(v2);
                    v15 = (struct s_144a39eb0_32 *)a1->f0xa10_64;
                    if (v15 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 3))(v15)   != 0) {
                            v16 = (struct s_144a39eb0_32 *)a1->f0xa10_64;
                            if ((uint8_t)sub_1453ec1c0(v16->f0x18_32, ((struct s_140463520_32 *)(v16->f0x780_64))) != 0) {
                                v17 = (struct s_144a39eb0_32 *)a1->f0xa10_64;
                                v18 = (void *)v17->f0x4e0_64;
                                if (v18 == NULL) {
                                    v19 = v12;
                                    goto L_b15;
                                }
                                v20 = (void *)v17->f0x0_64;
                                v21 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v13));
                                v22 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v14));
                                v23 = v21 & insert128(v7, as_u32(as_f32((uint32_t)v7) / as_f32((uint32_t)v13)), 0, 32);
                                local_f08 = v22 & insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)v14)), 0, 32);
                                v24 = (struct s_144fde660_0 *)VTCALL(v20, 22)(v17, v22, v21);
                                VCALL(v18, 2)(v18, local_e98, v23);
                                v25 = *(uint128_t *)local_e98;
                                v26 = *(uint128_t *)&local_e98[16];
                                v27 = *(uint128_t *)&local_e98[32];
                                v28 = v_shuffle32x4(v27, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                                v29 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v27, 0, 5, 2, 3);
                                v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
                                v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
                                v32 = v_fadd32x4(v31, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
                                v33 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v28, v31), v32, 0, 1, 2, 7));
                                v34 = *(uint32_u *)&local_e98[20];
                                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                                v36 = rsqrtps(v33);
                                v37 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v25, 2, 0, 5, 4);
                                v38 = v_fadd32x4(v30, v37);
                                v39 = v_fsub32x4(v37, v30);
                                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
                                v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
                                v43 = (uint32_t)v40;
                                v44 = v_fmuladd32x4(v25, v25, v_fmuladd32x4(v26, v26, v_fmul32x4(v27, v27)));
                                v45 = *(uint32_u *)local_e98;
                                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                                v47 = *(uint32_u *)&local_e98[40];
                                v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                                v49 = (uint32_t)v_fcmp_olt32x4(0, v32);
                                v50 = *(uint128_t *)&local_e98[48];
                                *(uint128_t *)local_e58 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v48) & v_fcmp_olt32x4(v35, v48), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v35), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v33, 4, 1, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
                                v51 = v_fround_rtz32x4(v_fmul32x4(v9, v50));
                                v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                                v53 = rsqrtps(v44);
                                *(uint128_t *)&local_e58[16] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
                                *(uint128_t *)&local_e58[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v44);
                                sub_140cf6220(v24, ((struct s_14007c4d0_32 *)(local_948)), local_e58, 0);
                                v54 = (struct s_144a39eb0_32 *)a1->f0xa10_64;
                                v12 = *(uint128_t *)&local_948[16];
                                v55 = (struct s_144fde660_0 *)VCALL(v54, 22)(v54);
                                VCALL(v18, 2)(v18, local_ed8, local_f08);
                                v56 = *(uint128_t *)local_ed8;
                                v57 = *(uint128_t *)&local_ed8[16];
                                v58 = *(uint128_t *)&local_ed8[32];
                                v59 = v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3);
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
                                v61 = v_fadd32x4(v60, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
                                local_f08 = v61;
                                v62 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v60), v61, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v63 = rsqrtps(v62);
                                v64 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v58, 0, 5, 2, 3);
                                v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 4);
                                v66 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v56, 2, 0, 5, 4);
                                v67 = v_fadd32x4(v65, v66);
                                v68 = v_fsub32x4(v66, v65);
                                v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
                                v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
                                v72 = *(uint32_u *)&local_ed8[20];
                                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                                v74 = (uint32_t)v69;
                                v75 = *(uint32_u *)local_ed8;
                                v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                                v77 = *(uint32_u *)&local_ed8[40];
                                v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                                v79 = (uint32_t)v_fcmp_olt32x4(0, local_f08);
                                *(uint128_t *)local_e58 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v62, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v76, v78) & v_fcmp_olt32x4(v73, v78), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v62, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v73), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v62, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v62, 4, 1, 2, 3)))));
                                v80 = *(uint128_t *)&local_ed8[48];
                                v81 = v_fround_rtz32x4(v_fmul32x4(v9, v80));
                                v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                                *(uint128_t *)&local_e58[16] = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v80), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
                                v83 = v_fmuladd32x4(v56, v56, v_fmuladd32x4(v57, v57, v_fmul32x4(v58, v58)));
                                v84 = rsqrtps(v83);
                                *(uint128_t *)&local_e58[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                                sub_140cf6220(v55, ((struct s_14007c4d0_32 *)(local_948)), local_e58, 0);
                                v19 = *(uint128_t *)&local_948[16];
                                goto L_b15;
                            }
                        }
                    }
                    v85 = (struct s_1400d0320_1 *)a1->f0x10_64;
                    if (v85 == NULL) {
                        v19 = v12;
                    } else {
                        v86 = (struct class_14655f2f0 *)a1->f0x4c0_64;
                        if (v86 == NULL) {
                            v19 = v12;
                        } else {
                            v87 = ((char *)((void *)v85)) + 112;
                            v88 = *(uint128_t *)v87;
                            v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v90 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v89, v89, 1, 3), v88);
                            v91 = v_fround_rtz32x4(v_fmul32x4(v9, v90));
                            v92 = v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
                            v12 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), ((uint128_t)v92 << 64) | v92, 0, 1, 2, 4);
                            *(v256_u *)&local_948[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_948 = v256(0, 0, 0, 0);
                            sub_140e56a50(v86, v4, v6, local_948, 1);
                            v93 = *(uint128_t *)v87;
                            v94 = *(uint32_u *)&local_948[52];
                            v95 = *(uint32_u *)&local_948[56];
                            v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v97 = *(uint32_u *)&local_948[48];
                            v98 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v85)) + 96), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v85)) + 80), v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v85)) + 64), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v96, v96, 1, 3), v93))));
                            v99 = v_fround_rtz32x4(v_fmul32x4(v9, v98));
                            v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                            v19 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
                        }
                    }
                L_b15:
                    local_ef8 = v_sub16x8(v12, v19);
                    v101 = v_shuffle32x4(v_fsub32x4(v12, v19), local_ef8, 0, 1, 2, 7);
                    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v103 = v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v101);
                    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = as_f32(rsqrtss((uint32_t)v106));
                    if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v106)), 0, 32) & insert128(v106, as_u32(f32_fma(f32_fma(v107 * v107 * as_f32((uint32_t)v106), -0.5f, 0.5f), v107, v107) * as_f32((uint32_t)v106)), 0, 32)))) {
                        v1->f0x1c_32 = v6;
                    } else {
                        v1->f0x20_32 = v6;
                        *(uint32_u *)&local_4a8[368] = 0;
                        *(uint128_u *)&local_4a8[376] = 0;
                        *(ptr_u *)&local_4a8[392] = local_318;
                        *(uint32_u *)&local_4a8[384] = 6;
                        *(uint64_u *)&local_318[48] = 128;
                        sub_144f63ee0(((struct s_14010a590_0 *)(local_e58)));
                        if (*(uint8_t *)(*(uint64_u *)local_e58 + 30) != 3) {
                            memcpy(local_948, local_e58, 1296);
                        } else {
                            v108 = *(uint32_u *)&local_e58[36];
                            *(v256_u *)local_948 = *(v256_u *)local_e58;
                            *(uint64_u *)&local_948[32] = 256;
                            if (v108 != 0) {
                                v109 = (uint64_t)v108 << 2;
                                if (v108 >= 257) {
                                    *(uint32_u *)&local_948[32] = v108;
                                }
                                memcpy(&local_948[40], &local_e58[40], v109);
                                *(uint32_u *)&local_948[36] = v108;
                            }
                            v110 = *(v256_u *)&local_e58[1096];
                            v111 = *(v256_u *)&local_e58[1128];
                            v112 = *(v256_u *)&local_e58[1064];
                            *(v256_u *)&local_948[1141] = *(v256_u *)&local_e58[1141];
                            *(v256_u *)&local_948[1128] = v111;
                            *(v256_u *)&local_948[1096] = v110;
                            v113 = *(v256_u *)&local_e58[1184];
                            v114 = *(v256_u *)&local_e58[1216];
                            *(v256_u *)&local_948[1064] = v112;
                            *(v256_u *)local_4a8 = v113;
                            *(v256_u *)&local_4a8[32] = v114;
                            v115 = *(v256_u *)&local_e58[1264];
                            *(v256_u *)&local_4a8[64] = *(v256_u *)&local_e58[1248];
                            *(v256_u *)&local_4a8[80] = v115;
                        }
                        *(ptr_u *)local_948 = local_4a8;
                        v116 = (struct s_144a39eb0_34 *)sub_144febb80(local_948);
                        v116->f0x60_8 = 1;
                        *(uint32_u *)&local_318[568] = 256;
                        *(uint8_t *)&local_4a8[31] = (*(uint8_t *)&local_4a8[31] & 0xfc) | 2;
                        *(uint64_u *)&local_4a8[8] = sub_1452b3730(256);
                        v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v118 = *(uint32_u *)(a1->f0xb38_64 + 12);
                        local_ee8 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                        v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_e58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v119, v119, 1, 3), v12);
                        *(uint128_t *)&local_e58[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v117, v117, 1, 3), v19);
                        sub_1453159b0(v116, local_e58, &local_ee8);
                        v120 = (struct class_1466cc9a8 *)a1->f0xb38_64;
                        *(ptr_u *)&local_4a8[376] = ((char *)((void *)v120)) + 40;
                        if (__builtin_expect(!!(v120->f0x48_32 == 3), 0)) {
                            sub_144e71130(v120->f0x40_32);
                            v120->f0x46_16 = 0;
                            v120->f0x48_32 = 0;
                            v121 = (struct s_144a39eb0_36 *)v120->f0x28_64;
                            if (v121 == NULL) goto L_b48;
                            memset(v121, 0, (uint32_t)v120->f0x44_16 << 6);
                            if (v120->f0x44_16 != 0) {
                                v122 = 0;
                                v123 = 42;
                                do {
                                    v122 = v122 + 1;
                                    v124 = v120->f0x28_64 + v123;
                                    *(uint64_u *)(v124 - 10) = 0xffffffff00000000;
                                    *(uint8_t *)v124 = 0;
                                    *(uint16_u *)(v124 - 2) = 0xffff;
                                    v123 = v123 + 64;
                                } while (v122 < v120->f0x44_16);
                            }
                        }
                        v125 = v120->f0x28_64;
                        if (__builtin_expect(!!(v125 == 0), 0)) {
                        L_b48:
                            sub_144ec6720();
                            v126 = v120->f0x44_16;
                            v127 = (uint32_t)v126 << 6;
                            v128 = (struct s_144a39eb0_36 *)sub_144f97130(v127);
                            if (v126 != 0 && v128 != NULL) {
                                v129 = ((char *)((void *)v128)) + v127;
                                v130 = v128;
                                do {
                                    *(v256_u *)(((char *)((void *)v130)) + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v130 = v256(0, 0, 0, 0);
                                    v130->f0x20_64 = 0xffffffff00000000;
                                    v130->f0x28_16 = 0xffff;
                                    v130 = ((struct s_1449bc840_41 *)(((char *)((void *)v130)) + 64));
                                } while (v130 != v129);
                            }
                            v120->f0x28_64 = (uint64_t)v128;
                            sub_144ec6670();
                            v120->f0x4c_8 = 1;
                            v125 = v120->f0x28_64;
                        }
                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_948)), ((void *)(v125)), v120->f0x44_16, 0);
                        *(ptr_u *)(*(uint64_u *)local_948 + 16) = ((char *)((void *)v120)) + 40;
                        *(uint64_u *)&local_948[1144] = 2560;
                        *(uint64_u *)&local_948[1136] = 0x2002ac0;
                        *(uint64_u *)&local_948[1152] = 0x8c0d0004;
                        ((void (*)(FD_ANYARGS))sub_1400d0320)(local_948, a1->f0x10_64, 0, 0);
                        sub_1400d0610(((struct s_140095710_0 *)(local_948)), 1);
                        *(uint64_u *)&local_318[48] = 128;
                        *(uint32_u *)&local_4a8[388] = 0;
                        v131 = *(uint64_u *)&local_4a8[392];
                        if (__builtin_expect(!!((uint64_t)local_318 != v131 && v131 != 0), 1)) {
                            sub_144d9c130(v131);
                        }
                        *(uint32_u *)&local_4a8[384] = 6;
                        *(uint64_u *)&local_4a8[392] = 0;
                        sub_144f67c80(((struct s_140095710_0 *)(local_948)));
                    }
                }
            }
        }
    }
    if (v1->f0x48_32 != 4) {
        return;
    }
    v1->f0x1c_32 = v1->f0x20_32;
    if (v1->f0x46_16 != 0) {
        v132 = 32;
        v133 = 0;
        do {
            v134 = (struct s_144a3dc30_1 *)sub_14540d1f0(*(uint32_u *)(v1->f0x28_64 + v132));
            if (v134 == NULL) goto continue_b33;
            if ((uint8_t)sub_144a3dc30(a1, v134, v1) != 0) {
                sub_1414312c0(a1, 1, 1, 2, 1);
                sub_1413f1060(a1, 1, 0, 0);
                v1->f0x52_8 = 1;
                goto L_b36;
            }
        continue_b33:
            v133 = v133 + 1;
            v132 = v132 + 64;
        } while (v133 < v1->f0x46_16);
    }
L_b36:
    sub_144e71130(v1->f0x40_32);
    v1->f0x46_16 = 0;
    v1->f0x48_32 = 0;
    v135 = (struct s_144a39eb0_36 *)v1->f0x28_64;
    if (v135 != NULL) {
        memset(v135, 0, (uint32_t)v1->f0x44_16 << 6);
        if (v1->f0x44_16 != 0) {
            v136 = 0;
            v137 = 42;
            do {
                v136 = v136 + 1;
                v138 = v1->f0x28_64 + v137;
                *(uint64_u *)(v138 - 10) = 0xffffffff00000000;
                *(uint8_t *)v138 = 0;
                *(uint16_u *)(v138 - 2) = 0xffff;
                v137 = v137 + 64;
            } while (v136 < v1->f0x44_16);
        }
    }
    return;
}

int32_t sub_144a3abc0(struct class_1466cb1e0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v4, v10, v15, v16;
    uint32_t v2, v11;
    uint64_t v3;
    struct s_144a3abc0_33 *v5, *v12, *v18;
    struct s_144a3abc0_34 *v6;
    struct s_144a3abc0_35 *v7;
    uint128_t v8, v9, v13, v17, v20, v21, v22, v23, v27;
    struct s_144a3abc0_37 *v14;
    void *v19;
    float v24, v25, v26, v28;
    struct s_144a3abc0_41 *v29;

    v1 = a1->f0xb2a_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = sub_1409f2bb0(v2);
    if ((v1 & 0x10) != 0) {
        if ((uint8_t)v3 == 0) {
            v4 = v1 & 0xef;
            a1->f0xb2a_8 = v4;
        }
    } else if ((uint8_t)v3 != 0) {
        if ((uint8_t)sub_140bb6f70(a1->f0xac0_32, a1->f0xac4_32) != 0) {
            v5 = (struct s_144a3abc0_33 *)a1->f0x10_64;
            if (v5 != NULL) {
                if (v5->f0x30_8 == 3) {
                    v6 = (struct s_144a3abc0_34 *)sub_144f12500(v5->f0x9c_32);
                    if (v6 != NULL) {
                        v7 = (struct s_144a3abc0_35 *)sub_144f124c0(((void *)(v6->f0x30_64)), 0);
                        sub_144e4e170(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x32e58f06, ((struct class_14667eb80 *)(a1->f0x4f0_64)));
                        sub_144e4e150(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x3dec721, a1->f0x500_8 & 1);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x7095bc9f, a1->f0x540_32);
                        v8 = sub_1452cb6a0(a1);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0xb4aacb4b, v8);
                        ((void (*)(FD_ANYARGS))sub_14503fbb0)(a1,   &v9);
                        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x9406b3b, v9);
                        sub_141396bc0(a1, v5, a1->f0xac8_32, 1);
                        v2 = ((uint64_t)v7 & 0xffffffffffffff00) | a1->f0xb2a_8;
                    }
                    v10 = (uint8_t)v2 | 0x10;
                    a1->f0xb2a_8 = v10;
                }
            }
        }
    }
    v11 = ~a1->f0x508_32;
    if ((v11 & 0x110000) != 0) {
    } else {
        v12 = (struct s_144a3abc0_33 *)a1->f0x10_64;
        if (v12 == NULL) {
        } else if (v12->f0x30_8 != 3) {
        } else {
            v13 = sub_1452cb6a0(a1);
            v14 = (struct s_144a3abc0_37 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v12->f0x9c_32))) + 48))), 0);
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v14)) + (uint64_t)v14->f0x10_32 * 48 + 24)), 0x54e47727, v13);
        }
    }
    v15 = a1->f0xb2e_8;
    if (v15 < 64) {
        v16 = v15;
    } else {
        v17 = sub_144a3bdf0(a1);
        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x296ac662, v17);
        v16 = a1->f0xb2e_8;
    }
    if ((v16 & 6) != 2) {
        return sub_144a3be70(a1);
    }
    v18 = (struct s_144a3abc0_33 *)a1->f0x10_64;
    if (v18 == NULL) {
        return sub_144a3be70(a1);
    }
    if (v18->f0x30_8 != 3) {
        return sub_144a3be70(a1);
    }
    v19 = (void *)a1->f0x4c0_64;
    if (v19 == NULL) {
        return sub_144a3be70(a1);
    }
    v20 = VCALL(v19, 4)(v19);
    ((void (*)(FD_ANYARGS))sub_14503fbb0)(a1,   &v21);
    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v21)), u128(0x3f8000003f800000, 0x3f8000003f800000), v21);
    v23 = sub_1452cb6a0(a1);
    if (!(as_f32((uint32_t)v20) > 0.0f)) {
        v24 = 1.0f;
    } else {
        v24 = 1.0f - f32_min_x86(a1->f0xa98_f32 / as_f32((uint32_t)v20), 1.0f);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v26 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19));
    v27 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v26) & (uint128_t)as_u32(v25 / v26);
    v28 = f32_fma(as_f32((uint32_t)v22), as_f32((uint32_t)v27), as_f32((uint32_t)v23));
    if (as_f32((uint32_t)(~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32))) >= v24) {
        v29 = (struct s_144a3abc0_41 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v18->f0x9c_32))) + 48))), 0);
        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), 0x48de2758, v23);
        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), 0x10902e9e, v22);
        a1->f0xb2e_8 = a1->f0xb2e_8 | 4;
    }
    return sub_144a3be70(a1);
}

int8_t sub_144a3af60(uint8_t a1, uint8_t a2)
{
    return (a2 ^ 1) & ((a1 & 2) >> 1);
}

void sub_144a3af70(void *a1)
{
    sub_140a9ae40(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 0, 1); return;
}

void sub_144a3af80(struct class_1466cb1e0 *a1)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v6, v12, v13, v17, v28;
    struct s_144a3af80_32 *v5;
    struct s_144a3af80_33 *v7;
    struct s_144a3af80_34 *v8;
    uint64_t v9, v14;
    struct s_144a3af80_35 *v10;
    bool v11;
    struct s_144e2dd40_0 *v15;
    struct s_144a3af80_38 *v16;
    uint128_t v18, v19, v21, v23, v25, v26;
    float v20, v22, v24;
    struct s_144a3af80_39 *v27;
    struct s_144a3af80_40 *v29;
    struct s_144a3af80_42 *v30;
    uint64_t local_c0;
    uint8_t local_b8[25];
    uint128_t local_98;

    v1 = a1->f0xb2e_8;
    if ((v1 & 8) == 0) {
        v2 = v1;
    } else {
        sub_1411149d0(a1);
        v3 = a1->f0xb2e_8 & 0xf7;
        a1->f0xb2e_8 = v3;
        v2 = v3;
    }
    v4 = a1->f0x510_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        return;
    }
    v5 = (struct s_144a3af80_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x30_8 != 3) {
        return;
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_144a3af80_33 *)sub_144fa1860(v6);
    v8 = (struct s_144a3af80_34 *)sub_144da10f0(v6);
    if (sub_144dd7510(v6) != 0) {
        return;
    }
    if ((uint8_t)sub_144efb3a0(v6, 1) != 0) {
        return;
    }
    if ((a1->f0xb29_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_140a32680(a1) == 0) {
        return;
    }
    v9 = ((uint64_t)(sub_144d9f7c0(v6)));
    if (v9 == 0) {
        return;
    }
    local_c0 = v9;
    v10 = (struct s_144a3af80_35 *)sub_144f12500(v6);
    v11 = v10 == NULL;
    if ((v11 | (v7 == NULL)) == 0) {
        if ((*(uint32_u *)(((char *)(sub_144f124c0(((void *)(v10->f0x30_64)), 0))) + 776) & 0x100002) != 0) {
            v7->f0xe60_8 = v7->f0xe60_8 | 1;
            v2 = a1->f0xb2e_8;
        }
    }
    if (v11 || (v2 & 2) != 0) {
        v12 = v4;
    } else if ((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(v10->f0x30_64)), 0))) + 776) & 2) == 0) {
        v12 = v4;
    } else {
        v10->f0x215_8 = v10->f0x215_8 | 0x40;
        v12 = a1->f0x510_32;
    }
    v13 = v5->f0x9c_32;
    if ((v12 >> 25) & 1) {
        v14 = v13;
    } else {
        v15 = (struct s_144e2dd40_0 *)local_c0;
        v16 = (struct s_144a3af80_38 *)sub_144ecfea0(v15);
        local_98 = *(uint128_t *)v16;
        v17 = v16->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v17, 1,   &v18);
        ((void (*)(FD_ANYARGS))sub_140b026f0)(v13,   &v19);
        v20 = f32_fma(as_f32((uint32_t)v19), *(float_u *)&g_14abbef4c, as_f32((uint32_t)v18));
        v21 = insert128(v19, as_u32(v20), 0, 32);
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v20, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
        v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        v26 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), v21, v25), v25);
        *(uint128_t *)local_b8 = 0;
        *(uint8_t *)&local_b8[24] = 2;
        sub_144e2d0f0(local_b8, v26);
        sub_144e2c700(v15, ((struct s_144e2c710_1 *)(local_b8)));
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_b8[24] = 2;
        sub_144e2d0f0(local_b8, v26);
        sub_144e2dd40(v15, ((struct s_144e2c710_1 *)(local_b8)));
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_b8[24] = 2;
        sub_144e2d0f0(local_b8, v26);
        sub_145221720(v15, ((struct s_14004ef80_32 *)(local_b8)));
        v14 = v5->f0x9c_32;
    }
    v27 = (struct s_144a3af80_39 *)sub_144e63d10(v14);
    if (v27 != NULL) {
        v28 = v27->f0x228_32;
        v27->f0x228_32 = v28 | 0x10;
        v29 = (struct s_144a3af80_40 *)v27->f0x928_64;
        if (v29 != NULL && v29->f0xc_8 == 4) {
            v27->f0x228_32 = v28 | 0x18;
        }
    }
    v30 = ((struct s_14006a130_0 *)(*(ptr_u *)(v8->f0x668_64 + 32)));
    if (v30 != NULL) {
        if ((v30->f0xd0_32 & 0x7ff) == 267) {
            sub_141c86af0(((struct s_141c86af0_0 *)(v30)));
        }
    }
    return;
}

void sub_144a3b2c0(struct class_1466cb1e0 *a1)
{
    uint8_t v1, v2, v3, v14, v15, v34, v84;
    struct class_14633ab50 *v4;
    struct s_144a3b2c0_32 *v5;
    uint32_t v6, v16, v22, v25, v74, v89;
    struct s_144a3b2c0_33 *v7;
    struct s_144a3b2c0_34 *v8;
    struct s_144a3b2c0_35 *v9;
    uint64_t v10, v21, v23, v28, v31, v76, v83;
    void *v11, *v12, *v13, *v32;
    struct s_144a3b2c0_41 *v17;
    uint128_t v18, v26, v33, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v77, v78, v79, v80, v81, v82, v86;
    uint16_t v19;
    struct s_140e0dae0_0 *v20;
    struct s_141969110_0 *v24;
    struct s_1431b1b80_0 *v27;
    struct s_140e0dae0_0 *v29;
    struct s_144a3b2c0_36 *v30;
    struct s_140b9dd00_0 *v35;
    struct s_144a3b2c0_37 *v38;
    struct s_144fb8950_0 *v75;
    struct s_1431b0870_0 *v85;
    struct s_1431b0960_0 *v87;
    struct s_144a3b2c0_40 *v88;
    struct s_142d8f4c0_0 *v90;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c8[25];

    v1 = a1->f0xb2e_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        return;
    }
    v2 = v1 | 1;
    v3 = v2;
    a1->f0xb2e_8 = v2;
    if (a1->f0xa70_32 != 0) {
        if (a1->f0xa98_f32 > 0.0f) {
            sub_1413eff20(a1, a1->f0xa90_32);
            v3 = a1->f0xb2e_8;
        }
        if ((v3 & 0x40) != 0) {
            if (a1->f0x53c_f32 > 0.0f) {
                v4 = (struct class_14633ab50 *)sub_145228df0(a1);
                sub_14042fa70(((struct class_14633aab0 *)(v4->f0x50_64)), 0x7b472e4b, a1->f0x544_32);
            }
        }
    }
    v5 = (struct s_144a3b2c0_32 *)a1->f0x10_64;
    if (v5 == NULL) {
        v6 = a1->f0xa70_32;
        if (v6 == 0) {
            return;
        }
        sub_140073530(((struct class_14670d520 *)(local_f8)), v6, a1->f0xa74_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_f8[8]) == 0) {
            return;
        }
        v5 = (struct s_144a3b2c0_32 *)sub_140a88b20(((struct class_14670d520 *)(local_f8)), a1->f0xb14_32);
        if (v5 == NULL) {
            return;
        }
    }
    if ((a1->f0xb2d_8 & 0x20) != 0) {
        v7 = ((struct s_144a3b2c0_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v7 != NULL) {
            v8 = (struct s_144a3b2c0_34 *)sub_144da6540(v7->f0x9c_32);
            if (v8 != NULL) {
                v9 = (struct s_144a3b2c0_35 *)v8->f0x10c0_64;
                if (v9 != NULL) {
                    v10 = v9->f0x10_64;
                    if (v10 != 0) {
                        *(ptr_u *)local_f8 = local_c8;
                        *(ptr_u *)&local_f8[8] = (void *)sub_144a3bc40;
                        *(uint64_u *)local_c8 = v10;
                        *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                        a1->f0xb2d_8 = a1->f0xb2d_8 & 0xdf;
                    }
                }
            }
        }
    }
    sub_142135f90(a1);
    v11 = ((char *)((void *)a1)) + 1024;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v11))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v11)));
        sub_140993800(v11);
    }
    v12 = ((char *)((void *)a1)) + 1088;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v12))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v12)));
        sub_140993800(v12);
    }
    v13 = ((char *)((void *)a1)) + 1152;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v13))) != 0) {
        sub_140993770(((struct class_1463b6720 *)(v13)));
        sub_140993800(v13);
    }
    v14 = v5->f0x30_8;
    v15 = v14;
    if (v14 != 3) {
        if ((uint8_t)sub_144a3bc50(a1->f0x10_64, a1->f0x500_32) != 0) {
            sub_144a3bc70(v5);
            v15 = v5->f0x30_8;
        }
        if (!(v15 == 2)) {
            if (__builtin_expect(!!(*(uint64_u *)(a1->f0x1f8_64 + 80) != 0), 0)) {
                return;
            }
            if (*(uint64_u *)(a1->f0x1f8_64 + 80) != 0) {
                v25 = v5->f0x9c_32;
                if ((uint8_t)sub_1450712c0(v25) != 0) {
                    v26 = a1->f0xa98_32;
                    if ((a1->f0x510_8 & 1) != 0) {
                        v27 = (struct s_1431b1b80_0 *)sub_1454e2570(v25);
                        sub_1431b1b80(v27, ((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), v26, 3);
                    } else {
                        v28 = ((uint64_t)((a1->f0x500_32 >> 30) & 1) << 2) + 3;
                        v29 = (struct s_140e0dae0_0 *)sub_1454e2570(v25);
                        sub_140e0dae0(v29, ((void *)(*(uint64_u *)(sub_145228df0(a1) + 80))), v26, v28);
                    }
                }
            }
        } else {
            if (*(uint64_u *)(a1->f0x1f8_64 + 80) != 0) {
                v16 = v5->f0x9c_32;
                if ((uint8_t)sub_144f399e0(v16) != 0) {
                    v17 = (struct s_144a3b2c0_41 *)sub_14066f0d0(v16);
                    v18 = a1->f0xa98_32;
                    v19 = a1->f0x510_32;
                    v20 = (struct s_140e0dae0_0 *)sub_144f124c0(((void *)(v17->f0x30_64)), 0);
                    v21 = *(uint64_u *)(sub_145228df0(a1) + 80);
                    if ((v19 >> 8) & 1) {
                        sub_1431b17c0(v20, ((struct class_14633aab0 *)(v21)), v18, 3);
                    } else {
                        sub_140e0dae0(v20, ((void *)(v21)), v18, 3);
                    }
                }
            }
            v22 = v5->f0x9c_32;
            v23 = ((uint64_t)(sub_144db6340(v22)));
            if (v23 != 0 && (*(uint8_t *)(v23 + 1696) & 0xc) == 0 && (*(uint8_t *)(v23 + 1700) & 1) == 0) {
                v24 = (struct s_141969110_0 *)sub_144fcff50(v22);
                if (v24 != NULL) {
                    sub_141969110(v24);
                }
            }
        }
        if (a1->f0xa70_32 == 0) {
            v5->f0xe8_8 = v5->f0xe8_8 & 0xfb;
        }
    } else {
        if ((a1->f0xb2f_8 & 2) != 0) {
            sub_141dac030(a1);
        } else {
            v30 = (struct s_144a3b2c0_36 *)sub_144f12500(v5->f0x9c_32);
            v31 = *(uint64_u *)(a1->f0x1f8_64 + 80);
            if (__builtin_expect(!!(((v30 == NULL) | (v31 == 0)) == 0), 0)) {
                v32 = (void *)v30->f0x30_64;
                if (v32 != NULL) {
                    if ((uint8_t)sub_144f12550(v32, 0) != 0) {
                        v33 = a1->f0xa98_32;
                        v34 = a1->f0x510_8;
                        v35 = (struct s_140b9dd00_0 *)sub_144f124c0(v32, 0);
                        if ((v34 & 1) != 0) {
                            sub_1431b0830(v35, ((void *)(v31)), v33);
                        } else {
                            sub_140b9dd00(v35, ((void *)(v31)), v33);
                        }
                    }
                }
            }
        }
        v36 = *(uint128_t *)(((char *)((void *)v5)) + 80);
        v37 = *(uint128_t *)(((char *)((void *)v5)) + 96);
        v38 = (struct s_144a3b2c0_37 *)sub_144d9f7c0(v5->f0x9c_32);
        if (v38 != NULL && (a1->f0x513_8 & 2) == 0) {
            *(uint64_u *)&local_f8[16] = 0x3f00000000000000;
            v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
            v44 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
            v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
            v46 = (uint32_t)v43;
            v47 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v44, v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
            v53 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v45));
            v54 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
            v55 = rcpps(v54);
            v56 = v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
            v57 = (uint32_t)v53;
            v58 = v_fmuladd32x4(v_fneg32x4(v52), v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = rsqrtps(v58);
            v60 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v61 = v_fcmp_ugt32x4(v_fadd32x4(v60, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v60));
            v62 = v_select32x4(v61, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58), v43, 1, 3), v_shuffle64x2(v43, v52, 1, 2), 2, 0, 6, 4), v_fmul32x4(v56, v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
            v63 = v_select32x4(v61, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v52, 1, 3), v52, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0)));
            v64 = rcpps(v62);
            v65 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v63);
            v67 = rcpps(v66);
            v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
            v70 = v_fmul32x4(v69, v69);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v69)));
            v73 = v61 & v_select32x4(v_fcmp_oeq32x4(v62, v65), v_select32x4(v_fcmp_olt32x4(0, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v62, v65), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
            *(uint128_t *)local_f8 = 0;
            *(uint8_t *)&local_f8[24] = 2;
            sub_144e2d0f0(local_f8, v_shuffle64x2(v73, v73, 1, 2));
            v74 = v5->f0x9c_32;
            v75 = (struct s_144fb8950_0 *)sub_144fab120(v74);
            if (v75 != NULL) {
                if ((uint8_t)sub_144fb8930(v75) != 0) {
                    if ((uint8_t)sub_144eada70(v38->f0x14_32, v38->f0x40_8, 4) != 0) {
                        v76 = sub_144e63d10(v74);
                        if (__builtin_expect(!!(v76 == 0), 1)) {
                            v77 = 0;
                        } else {
                            v78 = *(uint128_t *)(v76 + 1568);
                            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            v82 = rsqrtps(v81);
                            v77 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78), 0x3f80000000000000);
                        }
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v77, 0)) & 7) != 0) {
                            *(uint128_t *)local_c8 = 0;
                            *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_c8[24] = 2;
                            local_d8 = v77;
                            ((int8_t (*)(FD_ANYARGS))sub_1452444e0)(local_c8, &local_d8, 4);
                            v84 = *(uint8_t *)&local_c8[24];
                            v83 = *(uint64_u *)&local_c8[16];
                            *(uint128_t *)local_f8 = *(uint128_t *)local_c8;
                            *(uint64_u *)&local_f8[16] = v83;
                            *(uint8_t *)&local_f8[24] = v84;
                        }
                    }
                }
            }
            sub_144e2c700(v38, ((struct s_144e2c710_1 *)(local_f8)));
        }
        if ((a1->f0x500_8 & 8) != 0) {
            v85 = (struct s_1431b0870_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v5->f0x9c_32))) + 48))), 0);
            v86 = a1->f0xa98_32;
            sub_1431b0870(v85, ((void *)(*(uint64_u *)(sub_145228df0(a1) + 80))), v86);
        }
        if ((uint8_t)sub_140bb6f70(a1->f0xac0_32, a1->f0xac4_32) != 0) {
            v87 = (struct s_1431b0960_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v5->f0x9c_32))) + 48))), 0);
            sub_1431b0960(v87, a1->f0xa98_32);
            v88 = (struct s_144a3b2c0_40 *)a1->f0xa38_64;
            if (v88 != NULL) {
                v89 = atomic_add32((uint64_t)&v88->f0x30_32, 0xffffffff);
                if (v89 == 1) {
                    sub_144e3f350(((struct s_140034e90_1 *)(v88)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v88, 64);
                }
                a1->f0xa38_64 = 0;
            }
        }
        if ((a1->f0x518_8 & 0x40) != 0) {
            v90 = (struct s_142d8f4c0_0 *)sub_1450f21c0(v5->f0x9c_32);
            if (v90 != NULL) {
                sub_142d8f4c0(v90, 0);
            }
        }
    }
    return;
}

uint64_t sub_144a3bc40(void *a1)
{
    return sub_140932000(((struct s_1400010f0_0 *)(*(uint64_u *)a1)), 0xa62c4e73);
}

int32_t sub_144a3bc50(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0 || *(uint64_u *)&g_14a02dfc0 != a1), 0)) {
        v1 = (a2 >> 14) & 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_144a3bc70(struct s_144a3bc70_0 *a1)
{
    uint64_t v1, v4, v5, v6, v16;
    uint8_t v2, v8, v9, v10, v11, v12, v13, v14;
    struct s_144a3bc70_32 *v3;
    void *v7;
    struct s_144a3bc70_33 *v15;

    if (a1->f0x30_8 == 3) {
        return;
    }
    if (VCALL(a1, 36)(a1)   == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(a1))) != 0), 0)) {
        return;
    }
    v1 = VCALL(a1, 36)(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14ab7f600 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct s_14016e410_2 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return;
    }
    v3->f0x70_8 = 1;
    if (a1->f0x30_8 == 2) {
        return;
    }
    v4 = sub_144d9fa40(a1->f0x9c_32);
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        sub_1401ad260(((struct s_1401ad260_0 *)(v3)), v5); return;
    }
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v7 = (void *)(v4 + v6);
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v14 == 30) {
                            sub_1401ad260(((struct s_1401ad260_0 *)(v3)), v5); return;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = ((struct s_1402618a0_32 *)(*(ptr_u *)(v4 + ((uint64_t)v9 << 3) + 160)));
    if (v15 != NULL) {
        v16 = sub_142bddbf0(v15->f0x64_32, ((void *)(v15->f0x68_64)));
        v5 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    sub_1401ad260(((struct s_1401ad260_0 *)(v3)), v5); return;
}

int8_t sub_144a3bd70(struct s_144a3bd70_0 *a1, uint32_t a2, void *a3)
{
    struct s_144a3bd70_32 *v1;
    struct s_144a3bd70_33 *v2;
    uint64_t v3;
    struct s_144a3bd70_34 *v4;
    struct s_144a3bd70_35 *v5;

    v1 = (struct s_144a3bd70_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 != NULL) {
        v2 = (struct s_144a3bd70_33 *)v1->f0x50_64;
        if (v2 != NULL) {
            v3 = sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24)), a2, a3);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    if (*(uint32_u *)&g_14ab56ef0 == a2) {
        v4 = (struct s_144a3bd70_34 *)a1->f0x10_64;
        if (v4 != NULL) {
            v5 = (struct s_144a3bd70_35 *)sub_144f12500(v4->f0x9c_32);
            if (v5 != NULL) {
                *(uint32_u *)a3 = v5->f0x960_32;
                return 1;
            }
        }
    }
    return 0;
}

uint128_t sub_144a3bdf0(struct s_144a3bdf0_0 *a1)
{
    struct s_144a3bdf0_32 *v1;
    struct s_144a3bdf0_33 *v2;
    uint128_t v3;
    float v4;
    uint32_t local_4;

    local_4 = 0;
    v1 = (struct s_144a3bdf0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_144a3bdf0_33 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xa0ac7ea6, &local_4, 0) == 0) {
        v3 = 0;
    } else {
        v4 = as_f32(local_4);
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    return v3;
}

int32_t sub_144a3be70(struct class_1466cb1e0 *a1)
{
    struct s_144a3be70_32 *v1;
    int32_t v2, v4, v5, v7, v9, v11, v15, v19, v20, v22, v28, v31, v50;
    int32_t v3;
    struct s_144a3be70_39 *v6;
    struct s_144a3be70_33 *v8;
    uint64_t v10, v14, v16, v17, v18, v21, v34, v35, v36, v53, v57;
    uint8_t v12, v23, v38, v39, v40, v41, v42, v43, v44, v51, v52, v54, v55, v56;
    struct s_14004d4a0_0 *v13;
    struct s_144a3be70_35 *v24;
    struct s_144e2d5a0_0 *v25;
    float v26, v33;
    struct s_144a3be70_36 *v27;
    uint128_t v29, v32;
    struct s_144a3be70_37 *v30;
    void *v37;
    struct s_1451470c0_0 *v45;
    struct s_144a3be70_38 *v46, *v47;
    struct s_140392f60_0 *v48;
    v256_t v49;
    uint8_t local_c0[8];
    uint8_t local_b8[52];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144a3be70_32 *)a1->f0x10_64;
    if (a1->f0x528_8 == 1) {
        if (a1->f0x529_8 == 0) {
            v2 = a1->f0x520_32;
            v3 = *(uint32_u *)&g_14abbef40;
        } else {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x520_32 = v4;
            a1->f0x529_8 = 0;
            v2 = v4;
            v3 = v4;
        }
        if ((int32_t)(v2 + a1->f0x524_32) <= v3) {
            return 0;
        }
    }
    sub_1421360a0(a1);
    if (v1->f0x30_8 != 3) {
        v5 = a1->f0x518_32;
        if (((uint8_t)v5 & 1) == 0) {
            v6 = (struct s_144a3be70_39 *)(uint64_t)v5;
        } else {
            sub_14531dd40(v1, 1, 0, 0);
            v6 = (struct s_144a3be70_39 *)(uint64_t)a1->f0x518_32;
        }
        if (((uint8_t)(uint64_t)v6 & 2) != 0) {
            v1->f0xed_8 = v1->f0xed_8 | 4;
        }
    } else {
        v7 = v1->f0x9c_32;
        v8 = (struct s_144a3be70_33 *)sub_144e63d10(v7);
        if (v8 != NULL && (v8->f0x23b_8 & 0x40) != 0) {
            return 0;
        }
        v9 = a1->f0x500_32 >> 31;
        v10 = sub_144e6ea40(v7);
        if (v10 == 0) {
            v11 = v7;
            v12 = v9;
        } else {
            v13 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v10)));
            *(uint8_t *)local_b8 = 0;
            v14 = sub_14004d4a0(v13, 0x310cb780, local_b8);
            v15 = (uint8_t)v14 != 0 ? (uint32_t)(*(uint8_t *)local_b8 ^ 1) : 0;
            v11 = v1->f0x9c_32;
            v12 = (uint8_t)v15 | (uint8_t)v9;
        }
        v16 = sub_144dd7540(v11);
        if (v16 != 0) {
            v17 = v16 + ((uint64_t)((uint32_t)v12 & 1) << 2) + 56;
            *(uint32_u *)v17 = *(uint32_u *)v17 | ((v12 & 1) != 0 ? (uint32_t)0x100000 : 0x800000);
        }
        if ((int8_t)a1->f0x509_8 > -1 || (a1->f0x501_8 & 4) != 0) {
            v18 = sub_144fa1860(v1->f0x9c_32) + 3679;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 1;
        }
        v19 = a1->f0x518_32;
        if (((uint8_t)v19 & 0x10) == 0) {
            v20 = v19;
        } else {
            v21 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
            if (v21 == 0) {
                v20 = v19;
            } else {
                sub_1416d5420(((void *)(v21)), 1, 1, 0);
                v20 = a1->f0x518_32;
            }
        }
        v22 = v20;
        if ((a1->f0x501_8 & 1) != 0 && (a1->f0x510_32 & 0x100001) == 0) {
            sub_141301ca0(v1->f0x9c_32, ((struct s_1400df830_33 *)(((char *)((void *)a1)) + 2144)));
            v22 = a1->f0x518_32;
        }
        if (((v22 & 1) | (v20 & 2)) != 0) {
            v8->f0x224_32 = v8->f0x224_32 | (((uint8_t)v22 & 1) != 0 ? (uint32_t)0x8000 : 0x200000);
        }
        sub_1409f2870(a1, local_c0);
        if ((a1->f0xa5c_32 | a1->f0xa58_32) != 0) {
            sub_14020cc30(((void *)(sub_144da10f0(v1->f0x9c_32))), 2);
        }
        v23 = a1->f0xb2a_8;
        sub_141301de0(v1, ((struct s_141301de0_1 *)(local_c0)), sub_145228df0(a1), v23 >> 7);
        if ((a1->f0x510_8 & 2) != 0) {
            v24 = (struct s_144a3be70_35 *)sub_144d9f7c0(v1->f0x9c_32);
            v25 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v24);
            v26 = as_f32((uint32_t)(sub_144e2d5a0(v25, ((struct s_1400016d0_33 *)(v24->f0x8_64 & 0xfffffffffffffff0)), local_b8, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v27 = (struct s_144a3be70_36 *)sub_145033e90(v24);
            local_68 = *(uint128_t *)v27;
            v28 = v27->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v28, 1,   &v29);
            v30 = (struct s_144a3be70_37 *)sub_144ecfea0(v24);
            local_78 = *(uint128_t *)v30;
            v31 = v30->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v31, 1,   &v32);
            if (__builtin_expect(!!(v26 > 0.001f), 0)) {
                return 0;
            }
            v33 = as_f32((uint32_t)v32) - as_f32((uint32_t)v29);
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32))), f32_max_x86(as_f32((uint32_t)v29 ^ 0x80000000), as_f32((uint32_t)v29))) * 0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v32, as_u32(v33), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v33))) {
                return 0;
            }
        }
        if ((a1->f0x514_8 & 0x20) != 0) {
            v34 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v34 != 0) {
                if (__builtin_expect(!!((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v34))))), v1) > 1), 0)) {
                    sub_140e28390(a1, 0.125f, 6);
                    return 0;
                }
            }
        }
        if (a1->f0xa40_64 == 0 && v1->f0x30_8 == 3) {
            v35 = sub_144d9fa40(v1->f0x9c_32);
            if (v35 != 0) {
                v36 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
                v37 = (void *)(v35 + v36);
                v38 = *(uint8_t *)(((char *)(v37)) + 24);
                if (v38 != 30) {
                    v39 = v38;
                } else {
                    v40 = *(uint8_t *)(((char *)(v37)) + 25);
                    if (v40 != 30) {
                        v39 = v40;
                    } else {
                        v41 = *(uint8_t *)(((char *)(v37)) + 26);
                        if (v41 != 30) {
                            v39 = v41;
                        } else {
                            v42 = *(uint8_t *)(((char *)(v37)) + 27);
                            if (v42 != 30) {
                                v39 = v42;
                            } else {
                                v43 = *(uint8_t *)(((char *)(v37)) + 28);
                                if (v43 != 30) {
                                    v39 = v43;
                                } else {
                                    v44 = *(uint8_t *)(((char *)(v37)) + 29);
                                    if (v44 == 30) goto L_b46;
                                    v39 = v44;
                                }
                            }
                        }
                    }
                }
                v45 = ((struct s_140003730_35 *)(*(ptr_u *)(v35 + ((uint64_t)v39 << 3) + 160)));
                if (v45 != NULL) {
                    *(uint64_u *)local_b8 = 0;
                    if ((uint8_t)sub_1451470c0(v45, 0x550a14cf, local_b8) == 0) {
                        v46 = NULL;
                    } else {
                        v46 = ((struct s_1400525e0_35 *)(*(ptr_u *)local_b8));
                    }
                    v47 = (struct s_144a3be70_38 *)a1->f0xa40_64;
                    if (__builtin_expect(!!(v47 != v46), 0)) {
                        if (v46 != NULL) {
                            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v46->f0x30_64 + 16))));
                            v47 = (struct s_144a3be70_38 *)a1->f0xa40_64;
                        }
                        if (v47 != NULL) {
                            sub_144dd1d70(((struct s_1403b4f50_33 *)(v47->f0x30_64)));
                        }
                        a1->f0xa40_64 = (uint64_t)v46;
                    }
                    if (v46 != NULL) {
                        sub_1403c55b0(((struct class_1463ca1c0 *)(a1)));
                    }
                }
            }
        }
    L_b46:
        v6 = (struct s_144a3be70_39 *)sub_141536bc0(((struct class_1463ca1c0 *)(a1)));
        if ((uint8_t)(uint64_t)v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144a3c490)(a1, a1->f0xa40_64,   &v6);
        }
        if ((a1->f0x501_8 & 4) != 0) {
            v48 = (struct s_140392f60_0 *)sub_144f664d0(v1->f0x9c_32);
            if (v48 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_14094f4f0(((struct s_14094f4f0_0 *)(v48))) == 0) {
                return 0;
            }
            v49 = *(v256_u *)(((char *)((void *)v48)) + 36);
            *(v256_u *)&local_b8[20] = *(v256_u *)(((char *)((void *)v48)) + 56);
            *(v256_u *)local_b8 = v49;
            sub_14062fc50(((struct s_1400554e0_0 *)(local_b8)), 0x9249, 0);
            ((void (*)(FD_ANYARGS))sub_14062fb00)(v48, 0, 1, local_b8,   &v6);
        }
    }
    if ((a1->f0x501_8 & 1) != 0) {
        v50 = a1->f0x510_32 & 0x100001;
        if (__builtin_expect(!!(v50 != 0), 0)) {
            v6 = (struct s_144a3be70_39 *)(uint64_t)v50;
        } else {
            v51 = v1->f0x30_8;
            if (v51 == 2) {
                v6 = (struct s_144a3be70_39 *)sub_144db7a10(v1->f0x9c_32);
                v6->f0x228_8 = v6->f0x228_8 | 4;
            } else if (v51 != 4) {
                v6 = (struct s_144a3be70_39 *)(uint64_t)v51;
            } else {
                ((void (*)(FD_ANYARGS))sub_141fcd770)(v1->f0x9c_32,   &v6);
            }
        }
    }
    v52 = a1->f0xb2e_8 & 0xc0;
    if (v52 != 64) {
    } else {
        v53 = sub_144a3c640(a1);
        if ((uint8_t)v53 == 0) {
            v54 = a1->f0xb2f_8;
            if ((v54 & 0x20) == 0) {
                v55 = v54;
                goto L_b67;
            }
        }
        sub_144a3c6b0(a1, -1.0f, 0);
    }
    v56 = a1->f0xb2f_8 & 0xdf;
    a1->f0xb2f_8 = v56;
    v55 = v56;
L_b67:
    if ((v55 & 0x10) == 0) {
        if ((uint8_t)sub_142136360(a1) == 0) {
            v1 = (struct s_144a3be70_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if ((a1->f0xb29_8 & 2) == 0) {
                return (uint64_t)v1;
            }
        }
    }
    a1->f0xb2f_8 = a1->f0xb2f_8 & 0xef;
    if ((int8_t)a1->f0xb30_8 < 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0x500_8 & 2) >> 1);
    }
    if (__builtin_expect(!!((int8_t)a1->f0xb2c_8 <= -1), 1)) {
        v1 = (struct s_144a3be70_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_144a3c980(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            return (uint64_t)v1;
        }
    }
    if ((a1->f0xb2d_8 & 1) != 0) {
        v57 = sub_144a3c980(a1, 0);
        v1 = (struct s_144a3be70_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v57 != 0) {
            return (uint64_t)v1;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((a1->f0x500_8 & 2) >> 1);
}

void sub_144a3c490(struct class_1466cb1e0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_144a3c490_32 *v1;
    uint32_t v2, v3;
    uint8_t v4, v6;
    struct s_142232cf0_0 *v5;
    uint128_t v7, v8, v10;
    void *v9;
    uint64_t v11;
    struct s_144a3c490_33 *v12;
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_144a3c490_32 *)a1->f0x10_64;
    sub_141536da0(a2, &local_34);
    if (__builtin_expect(!!(local_34 != 0x4ca3ace0), 1)) {
        if ((uint8_t)sub_145d3be50(a2) != 0) {
            sub_1431ac350(a2, &local_38);
            v2 = local_38;
            if (!(v2 == 0x1d632ba1 || v2 == 0)) {
                v3 = v2;
            } else {
                v3 = 0x8517d75d;
            }
            v4 = 1;
            v5 = (struct s_142232cf0_0 *)sub_1450718b0(v1, 1);
            if (v5 != NULL) {
                if (__builtin_expect(!!((uint32_t)sub_142232cf0(v5, 400) != 0), 0)) {
                    v6 = 0;
                    goto L_b15;
                }
            }
            if ((uint8_t)sub_144a3d560(a1, v1, v3) == 0) {
                return;
            }
            v4 = 0;
            v6 = 0;
            goto L_b15;
        }
    }
    ((void (*)(FD_ANYARGS))sub_145d3be80)(a2,   &v7);
    if (__builtin_expect(!!(as_f32((uint32_t)v7) > -1.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_145d3be80)(a2,   &v8);
        sub_140e28390(a1, v8, 7);
    }
    v9 = ((char *)((void *)a1)) + 2304;
    ((void (*)(FD_ANYARGS))sub_145d3be80)(a2,   &v10);
    sub_143c83540(((struct s_14034bbb0_0 *)(v9)), 0, v1, ((struct class_1463fa7c0 *)(a1)), 0, (uint32_t)v10);
    sub_142135ed0(a1);
    v4 = 1;
    v6 = 1;
L_b15:
    a1->f0xb2c_8 = a1->f0xb2c_8 & 0xef;
    v11 = sub_144e52850(v1->f0x9c_32);
    a1->f0xb30_8 = (a1->f0xb30_8 & 0xdf) | ((uint8_t)v11 << 5);
    if (v4 != 0) {
        sub_1414312c0(a1, 1, 0, 1, 1);
    }
    sub_1413eff20(a1, 1.0f);
    if (a1->f0xa70_32 != 0) {
        v12 = (struct s_144a3c490_33 *)a1->f0x18_64;
        if (v12 != NULL && (v12->f0xd0_32 & 0x7ff) == 114) {
            return;
        }
    }
    sub_1413f1060(a1, v6, 0, 0); return;
}

int8_t sub_144a3c640(struct s_144a3c640_0 *a1)
{
    uint128_t v1, v5;
    void *v2;
    uint8_t v3;
    float v4, v6, v7;

    v1 = sub_144a3bdf0(a1);
    v2 = (void *)a1->f0x4f8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = 1.0f - as_f32((uint32_t)v1);
        v5 = VCALL(v2, 4)(v2, 1.0f);
        v6 = a1->f0x544_f32;
        v7 = as_f32((uint32_t)v5) * v4;
        v3 = a1->f0x53c_f32 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), insert128(v5, as_u32(v7 / v6), 0, 32), insert128(v5, as_u32(v7), 0, 32)));
    }
    return v3;
}

void sub_144a3c6b0(struct s_144a3c6b0_0 *a1, uint128_t a2, struct s_144a3c6b0_2 *a3)
{
    struct s_144a3c6b0_33 *v1;
    struct s_140210930_0 *v2;
    struct s_144a3c6b0_34 *v3;
    struct s_144a3c6b0_36 *v4;
    struct s_144a3c6b0_37 *v5;
    struct s_144a3c6b0_38 *v6;
    uint32_t v7, v8, v15;
    uint128_t v9, v12, v13;
    struct s_140821290_0 *v10;
    struct s_144a3c6b0_41 *v11;
    uint64_t v14;
    uint8_t local_54[12];
    uint128_t local_48;

    if (a3 == NULL) {
        a3 = (struct s_144a3c6b0_2 *)a1->f0x10_64;
    }
    v1 = (struct s_144a3c6b0_33 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140210930_0 *)v1->f0x50_64;
    if (((a3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    sub_140210930(v2, 0xa083e038, 0);
    v3 = (struct s_144a3c6b0_34 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    sub_14042fa70(((struct class_14633aab0 *)(v3->f0x50_64)), 0x7b472e4b, a1->f0x544_32);
    sub_1402f0750(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0((struct class_1466cb1e0 *)a1) + 80))), 0xc89ac3d2);
    v4 = (struct s_144a3c6b0_36 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    sub_14042fa70(((struct class_14633aab0 *)(v4->f0x50_64)), 0x8f498965, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a2)), (uint128_t)a1->f0x53c_32, a2));
    if (a3->f0x30_8 == 3) {
        sub_144a3cc80(a1, ((struct class_1462e6510 *)(a3)), 0, 0, 0, 0);
    }
    a1->f0xb2e_8 = a1->f0xb2e_8 | 0x80;
    v5 = (struct s_144a3c6b0_37 *)a1->f0x4f8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_144a3c6b0_38 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x4f8_64 = 0;
    }
    a1->f0x53c_32 = 0;
    a1->f0x544_32 = 0x3f800000;
    if ((a1->f0x501_8 & 1) == 0) {
        return;
    }
    if ((a1->f0x510_32 & 0x100001) != 0 || (a1->f0xb31_8 & 8) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_54 = 0;
        *(uint32_u *)&local_54[8] = 0;
    }
    sub_144a3cdf0(a1, ((struct s_144a3cdf0_1 *)(local_54)));
    sub_144a3d080(a1, a3, ((void *)(a1->f0x4c0_64)), ((struct s_14001b020_1 *)(local_54)), a1->f0x500_8 & 1);
    v9 = sub_1452cb6a0(a1);
    v10 = (struct s_140821290_0 *)sub_145228fb0(a1);
    if ((a1->f0xb2f_8 & 0x40) != 0) {
        v11 = (struct s_144a3c6b0_41 *)sub_144a3d550(((struct s_14008e810_0 *)(a1->f0xa10_64)));
        if (v11 != NULL && (int32_t)v11->f0x1d4_32 >= 0) {
            v12 = a1->f0x53c_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = ((uint64_t)(sub_144edcb00(v11)));
            local_48 = v13;
            sub_140c7d420(v10, v9, ((struct s_140596da0_33 *)(&local_48)), v13, 0xbf800000, 0, v14);
            sub_140821290(v10); return;
        }
    }
    v15 = a1->f0x53c_32;
    sub_140c7d3d0(v10, v9, v15, v15, 0xbf800000, 0);
    sub_140821290(v10); return;
}

int8_t sub_144a3c980(struct s_144a3c980_0 *a1, uint32_t a2)
{
    struct s_144a3c980_32 *v1;
    uint32_t v2, v8, v10, v11, v14, v16, v19, v20, v21, v23, v25;
    struct s_144a3c980_33 *v3;
    uint64_t v4, v5, v24;
    struct s_143c84d30_3 *v6;
    struct class_146216120 *v7, *v22, *v26;
    struct s_144a3c980_34 *v9;
    struct s_141c2ba20_1 *v12;
    struct class_14665cbc0 *v13;
    struct s_144a3c980_36 *v15;
    struct s_144a3c980_37 *v17;
    struct s_144a3c980_35 *v18;
    bool v27;
    uint8_t local_8e[2];
    uint8_t local_83[11];
    uint8_t local_78[64];

    v1 = (struct s_144a3c980_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a3c980_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1452f16a0(v2);
    v5 = sub_14025d650(v2);
    *(uint8_t *)local_83 = a2;
    *(uint32_u *)&local_83[1] = 0;
    *(uint16_u *)&local_83[5] = 1;
    *(uint8_t *)&local_83[7] = 0;
    *(uint8_t *)&local_83[8] = v4;
    *(uint8_t *)&local_83[9] = v5;
    *(uint8_t *)&local_83[10] = 0;
    sub_143c84d10(((struct s_1410f21a0_0 *)(local_8e)), ((struct s_1410f21a0_0 *)(local_83)));
    if (__builtin_expect(!!(((uint8_t)((uint8_t)a2 != 0 ? (uint32_t)((int8_t)a1->f0xb29_8 < 0) : (uint32_t)a1->f0xb2a_8) & 1) != 0), 0)) {
        return 0;
    }
    v6 = (struct s_143c84d30_3 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 7);
    v7 = (struct class_146216120 *)sub_143c84d30(*(uint8_t *)local_8e, *(uint8_t *)&local_8e[1], v2, v6);
    if ((uint8_t)(uint64_t)v7 == 0) {
        return 0;
    }
    v8 = a1->f0xa78_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141c2ba20_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
        ((void (*)(FD_ANYARGS))sub_143c84f40)(local_8e, v1, v12,   &v7);
        if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
            a1->f0xb2a_8 = a1->f0xb2a_8 | 1;
        } else {
            a1->f0xa78_32 = 0x1ffff;
            a1->f0xb29_8 = a1->f0xb29_8 | 0x80;
        }
    }
    if (a1->f0xa70_32 != 0) {
        return 1;
    }
    v7 = (struct class_146216120 *)sub_14506d5a0(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v7 == 0) {
        return 1;
    }
    v13 = (struct class_14665cbc0 *)sub_143c84dc0(local_8e, v1, a1);
    v7 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_145ca3af0(((struct s_1403315c0_1 *)(local_78)));
        ((struct class_146216120 *)(v7))->ctor((uint32_t)((int32_t)(a1->f0xd0_32 << 14) >> 28), ((struct s_1400016d0_33 *)(v13)), (__clobbered_r9 & 0xffffffffffffff00) | 1, (uint32_t)(((uint64_t)(uint8_t)a2 << 2) + 463), ((uint64_t)(local_78)), 0, 0, 0);
        v14 = v1->f0x9c_32;
        v15 = (struct s_144a3c980_36 *)sub_144e371c0(v14);
        if (v15 == NULL) {
            v16 = v14;
        } else {
            v15->f0x62_8 = 1;
            v16 = v1->f0x9c_32;
        }
        v17 = (struct s_144a3c980_37 *)sub_144f12500(v16);
        if (v17 != NULL) {
            v17->f0x21b_8 = v17->f0x21b_8 | 2;
            v16 = v1->f0x9c_32;
        }
        ((void (*)(FD_ANYARGS))sub_140871790)(v16, v7,   &v7);
    } else {
        if (v13 == NULL) {
            return 1;
        }
        sub_141aed920(((struct s_141120aa0_48 *)(v13)));
        v18 = ((struct s_144a3c980_35 *)(*(ptr_u *)&g_14ab56668));
        v19 = ((uint64_t)v13 - v18->f0x0_64) / v18->f0x8_32;
        v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
        v22 = (struct class_146216120 *)v18->f0x20_64;
        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        v24 = v21 & 0x1ffff;
        v25 = v21 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)(uint64_t)v22 & 0x1ffff) | v25;
            v26 = (struct class_146216120 *)atomic_cas64((uint64_t)&v18->f0x20_64, (uint64_t)v22, (((uint64_t)v22 & 0xffffffff00000000) | v24) + 0x100000000);
            v27 = v22 == v26;
            v7 = v27 ? v22 : v26;
            if (v22 != v26) {
                v22 = v7;
            } else {
                break;
            }
        }
        if (v18->f0x18_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v18, v13,   &v7);
        }
    }
    return 1;
}

void sub_144a3cc80(struct class_1466cb1e0 *a1, struct class_1462e6510 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_144a3cc80_32 *v3;
    struct s_144a3cc80_35 *v4, *v7;
    struct s_1402f0770_0 *v5;
    uint64_t v6;
    uint32_t v8;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144a3cc80_32 *)sub_145228df0(a1);
    if (v3 == NULL) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(v3->f0x50_64)), 0xd73a85c7, v1);
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0xbc0dc3c9, 0);
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x11d1112d, v2);
    if (v1 != 0) {
        v4 = (struct s_144a3cc80_35 *)sub_144f97130(64);
        if (v4 == NULL) {
            v5 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
            v6 = 0x2e5f1d81;
            v7 = NULL;
        } else {
            sub_14521d3d0(v4, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(a2))) + 136))), 0, 0, 1);
            v5 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
            v6 = 0x2e5f1d81;
            v7 = v4;
        }
        sub_1402f0770(v5, v6, v7);
        v8 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
        if (v8 == 1) {
            sub_144e3f350(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        }
    }
    sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x187d8b1f, a3);
    sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x5e4f43a5, a4);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x9559561, 0.0); return;
}

void sub_144a3cdf0(struct s_144a3cdf0_0 *a1, struct s_144a3cdf0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26, v28, v30, v32, v33;
    uint8_t v6, v27;
    uint64_t v24, v25;
    uint16_t v29, v31;
    uint8_t local_30[16];

    v1 = a2->f0x0_32;
    v2 = v1 | 0x8004;
    a2->f0x0_32 = v2;
    if (a1->f0xa70_32 == 0 || (a1->f0x513_8 & 0x10) != 0) {
        v3 = v2;
    } else {
        v4 = v1 | 0xa004;
        a2->f0x0_32 = v4;
        v3 = v4;
    }
    if ((int8_t)a1->f0x502_8 < 0) {
        v5 = v3 | 0x40;
        a2->f0x0_32 = v5;
        v6 = a1->f0x504_32;
        v3 = v5;
    } else {
        v7 = a1->f0x504_32;
        if ((v7 >> 13) & 1) {
            v8 = v3 | 0x40;
            v6 = a1->f0x504_32;
            a2->f0x0_32 = v8;
            v3 = v8;
        } else {
            v6 = v7;
        }
    }
    if ((v6 & 8) != 0) {
        v9 = 16;
        v10 = v3 | v9;
        v11 = a1->f0x500_32;
        a2->f0x0_32 = v10;
        v3 = v10;
    } else {
        v12 = a1->f0x500_32;
        if ((v12 >> 11) & 1) {
            v13 = 0x10000;
            v14 = v3 | v13;
            a2->f0x0_32 = v14;
            v11 = a1->f0x500_32;
            v3 = v14;
        } else if (((uint8_t)v12 & 0x10) != 0) {
            v11 = v12;
        } else {
            v15 = 0x800000;
            v16 = v3 | v15;
            a2->f0x0_32 = v16;
            v11 = a1->f0x500_32;
            v3 = v16;
        }
    }
    if ((v11 >> 22) & 1) {
        v17 = v3 | 0x40000000;
        a2->f0x0_32 = v17;
        v3 = v17;
    }
    v18 = a1->f0x504_32;
    if (((uint8_t)v18 & 0x10) == 0) {
        v19 = v18;
    } else {
        a2->f0x7_8 = a2->f0x7_8 | 2;
        v19 = a1->f0x504_32;
    }
    if ((v19 >> 19) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 0x20;
    }
    if (a1->f0xa70_32 != 0) {
        v20 = v3 | 0x400;
        a2->f0x0_32 = v20;
        a2->f0x8_32 = a2->f0x8_32 | ((a1->f0xb30_8 & 4) == 0 ? (uint32_t)2 : 1152);
        v3 = v20;
    }
    if ((a1->f0x503_8 & 4) == 0) {
        a2->f0x0_32 = v3 | 0x80000;
    }
    if ((a1->f0x506_8 & 2) != 0) {
        v21 = 16;
        a2->f0x8_32 = a2->f0x8_32 | v21;
    } else if ((a1->f0xb2f_8 & 0x40) != 0) {
        a2->f0x5_8 = a2->f0x5_8 | 0x80;
        if ((a1->f0xb30_8 & 1) != 0) {
            a2->f0x8_8 = a2->f0x8_8 | 4;
        }
        if ((int8_t)a1->f0xb2f_8 <= -1) {
            v22 = 0x10000;
            a2->f0x8_32 = a2->f0x8_32 | v22;
        }
    }
    a2->f0x6_8 = a2->f0x6_8 | 0x20;
    v23 = a1->f0xa70_32;
    if (((v23 != 0) & (a1->f0xb30_8 >> 2)) != 1) {
        v24 = v23;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_30)), v23, a1->f0xa74_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
            v25 = sub_141470bf0(((struct s_140014c20_0 *)(local_30)), a1->f0xb14_32, 3);
            v26 = a1->f0xa70_32;
            v27 = v25;
            if (v26 != 0) {
                v24 = v26;
                goto L_b33;
            }
            goto L_b36;
        }
        rbx = (uint64_t)local_30;
        v24 = a1->f0xa70_32;
    }
    if ((uint32_t)v24 == 0) {
        a2->f0x5_8 = a2->f0x5_8 | 0x40;
        goto L_b38;
    }
    v27 = 1;
L_b33:
    sub_140073530(((struct class_14670d520 *)(local_30)), v24, a1->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
        v27 = v27 & ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_30)), 18) ^ 1);
    }
    if (!((a1->f0x500_32 >> 9) & 1)) {
    L_b36:
        if (v27 != 0) {
            a2->f0x5_8 = a2->f0x5_8 | 0x40;
        }
    }
L_b38:
    v28 = a1->f0x504_32;
    if (((uint8_t)v28 & 1) == 0) {
        v29 = v28;
    } else {
        a2->f0x7_8 = a2->f0x7_8 | 0x10;
        v29 = a1->f0x504_32;
    }
    if ((v29 >> 10) & 1) {
        a2->f0x9_8 = a2->f0x9_8 | 0x10;
    }
    v30 = a1->f0x50c_32;
    if (((uint8_t)v30 & 1) == 0) {
        v31 = v30;
    } else {
        a2->f0x2_8 = a2->f0x2_8 | 0x10;
        v31 = a1->f0x50c_32;
    }
    if ((int8_t)v31 <= -1) {
        a2->f0x7_8 = a2->f0x7_8 | 4;
        v31 = a1->f0x50c_32;
    }
    if ((v31 >> 8) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 2;
    }
    v32 = a1->f0x504_32;
    if ((!((v32 >> 12) & 1) | ((a1->f0xb30_8 & 4) >> 2)) != 0) {
        v33 = v32;
    } else {
        a2->f0x9_8 = a2->f0x9_8 | 0x80;
        v33 = a1->f0x504_32;
    }
    if ((v33 >> 16) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 4;
        v33 = a1->f0x504_32;
    }
    if ((v33 >> 18) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 0x10;
        v33 = a1->f0x504_32;
    }
    if ((v33 >> 20) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 0x40;
        v33 = a1->f0x504_32;
    }
    if ((v33 >> 21) & 1) {
        a2->f0xa_8 = a2->f0xa_8 | 0x80;
    }
    a2->f0x6_8 = a2->f0x6_8 | 1;
    return;
}

void sub_144a3d080(struct s_144a3d080_0 *a1, struct s_144a3d080_1 *a2, void *a3, struct s_144a3d080_3 *a4, uint8_t a5)
{
    uint8_t v1, v8, v39;
    struct s_144a3d080_32 *v2;
    uint64_t v3, v18;
    struct s_144a3d080_33 *v4;
    struct s_144a3d080_34 *v5;
    void *v6, *v10, *v12;
    struct s_144a3d080_36 *v7;
    struct s_144a3d080_35 *v9, *v41;
    uint32_t v11;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37;
    float v38, v40;
    uint8_t local_178[32];
    uint8_t local_158[48];
    uint8_t local_128[12];
    uint8_t local_118[32];
    uint8_t local_e0[24];
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    v1 = 1;
    if (a2 != NULL) {
        v2 = (struct s_144a3d080_32 *)sub_14522c450(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14100f660(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a1->f0xa10_64);
            v1 = (uint8_t)v3 ^ 1;
        }
    }
    v4 = (struct s_144a3d080_33 *)a1->f0xa10_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 0) {
            sub_140f7b380(((struct s_14008e810_0 *)(a1->f0xa10_64)), v1);
        }
    }
    v5 = (struct s_144a3d080_34 *)sub_145228fb0(a1);
    *(uint32_u *)&local_e0[8] = 0;
    *(ptr_u *)local_e0 = (void *)&g_1466e1700;
    *(ptr_u *)&local_e0[16] = a3;
    *(uint64_u *)local_128 = a4->f0x0_64;
    *(uint32_u *)&local_128[8] = a4->f0x8_32;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_c8)), ((uint64_t)(local_e0)), ((struct s_14001b020_1 *)(local_128)));
    v6 = ((char *)((void *)a1)) + 2144;
    sub_140c7cc80(v5, a2, ((struct s_1403823f0_1 *)(v6)), ((struct s_140c7cc90_3 *)(local_c8)), v1);
    if ((uint8_t)sub_140a6de90() == 0) {
        if ((uint8_t)sub_144f862f0() == 0) goto L_b8;
    }
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v7 = (struct s_144a3d080_36 *)sub_144f12500(a2->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x21b_8 = v7->f0x21b_8 | 4;
        }
    }
    sub_1413f1bb0(a1, 0.0f);
    sub_145759fc0(a1, 0);
    VCALL(v5, 18)(v5, 0.0);
    v5->f0x7cd_8 = v5->f0x7cd_8 | 0x40;
L_b8:
    v8 = a5;
    if ((a1->f0x505_8 & 8) != 0) {
        v9 = (struct s_144a3d080_35 *)v5->f0x780_64;
        v9->f0x40_32 = 0;
        VCALL(v9, 20)(v9);
    }
    v10 = ((char *)((void *)v5)) + 320;
    sub_140380920(((struct s_140380920_0 *)(v10)), a1->f0xab4_32);
    sub_141b2ad20(v5, v8);
    sub_1430d0d50(v5, (uint8_t)((a1->f0x518_32 >> 19) & 1) & (a2->f0x30_8 != 3));
    sub_140c7d290(v5, ((struct class_146657060 *)(sub_145228df0((struct class_1466cb1e0 *)a1))));
    if ((a1->f0x50a_8 & 2) != 0) {
        sub_1408163c0(v5, 0, 0.0);
    }
    v11 = a1->f0xa70_32;
    if (v11 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_178)), v11, a1->f0xa74_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_178[8]) != 0) {
            sub_1406dd980(((struct class_14670d520 *)(local_178)), ((struct s_140006c10_32 *)(local_118)));
            sub_144fde390(((struct s_140380920_0 *)(v6)), local_158, 0);
            v12 = (void *)sub_140813670(((void *)(v5->f0x780_64)), v5->f0x7c8_32);
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v13 = *(uint128_t *)&local_158[16];
            } else {
                VCALL(v12, 37)(v12, local_a8);
                v14 = *(uint128_t *)&local_a8[48];
                v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
                v17 = v_fround_rtz32x4(v_fmul32x4(v16, v14));
                v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
                v19 = *(uint128_t *)&local_158[16];
                v20 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
                v21 = *(uint128_t *)local_158;
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v23 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20), *(uint128_u *)&local_158[32]);
                v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v25 = v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7));
                v26 = v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v24));
                v27 = v_fadd32x4(v26, v26);
                v28 = *(uint32_u *)&local_158[12];
                *(uint128_t *)&local_178[16] = v19;
                v29 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fadd32x4(v23, v19)), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24))), *(uint128_u *)&local_178[16], 0, 1, 2, 7);
                v30 = v_fround_rtz32x4(v_fmul32x4(v29, v16));
                v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                v13 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), 0, 1, 2, 7);
            }
            v32 = *(uint128_t *)&local_118[16];
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fadd32x4(v34, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v35, v35, 1, 3), v_fneg32x4(v13)));
            v37 = v_shuffle64x2(v36, v36, 1, 2);
            if ((uint8_t)sub_14315d040(((struct s_140014c20_0 *)(local_178))) == 0) {
                if ((uint8_t)sub_14315cfc0(((struct s_140014c20_0 *)(local_178))) == 0) goto L_b22;
            }
            v38 = a1->f0xab4_f32;
            if (as_f32(as_u32(as_f32((uint32_t)v37) - v38) & 0x7fffffff) > 1e-6f) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v34, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v34, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                    v37 = (uint128_t)as_u32(v38);
                }
            }
        L_b22:
            sub_140380920(((struct s_140380920_0 *)(v10)), v37);
        }
    }
    v39 = a1->f0xb31_8;
    if ((v39 & 2) != 0) {
        sub_1430d70e0(((struct s_140380920_0 *)(v10)), (v39 & 4) >> 2);
        v40 = a1->f0xb48_f32;
        if (v40 >= 0.0f) {
            v41 = (struct s_144a3d080_35 *)v5->f0x780_64;
            if (v41 != NULL) {
                v41->f0x40_f32 = v40;
                VCALL(v41, 20)(v41, 0.0);
            }
        }
    }
    return;
}

void *sub_144a3d550(struct s_144a3d550_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x4e8_64;
}

int8_t sub_144a3d560(struct class_1466cb1e0 *a1, struct s_144a3d560_1 *a2, uint32_t a3)
{
    bool v1, v28;
    uint32_t v2, v7, v14, v16, v18, v19, v29, v35, v41, v42;
    struct s_144a3d560_32 *v3;
    uint128_t v4, v8, v9;
    uint64_t v5, v12, v20, v21, v22, v24, v25, v26, v27, v30, v36, v37;
    float v6;
    struct s_144a3d560_33 *v10;
    void *v11, *v31, *v32, *v34;
    struct s_144a3d560_34 *v13;
    struct s_144a3d560_35 *v15;
    struct s_144a3d560_36 *v17;
    struct s_144a3d560_37 *v23;
    struct s_144a3d560_41 *v33;
    struct s_144a3d560_38 *v38;
    struct s_144a3d560_39 *v39;
    struct s_144a3d560_40 *v40;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[452];

    v1 = sub_144f12500(a2->f0x9c_32) != 0;
    if (__builtin_expect(!!(!v1), 1)) {
        return v1;
    }
    v2 = a1->f0xa98_32;
    v3 = (struct s_144a3d560_32 *)a1->f0x4c0_64;
    v4 = sub_1452cb7a0(a1);
    local_2a0 = a1->f0x500_64;
    local_2a8 = a1->f0x510_64;
    v5 = a1->f0x518_64;
    local_2b0 = a1->f0x508_64;
    v6 = a1->f0xa88_f32;
    if (0.0f > v6) {
        v7 = 0xffffffff;
    } else {
        v7 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v4), as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)), -v6) * -1000.0f);
    }
    sub_144a3d9e0(&local_2a0, &local_2a8, ((struct s_140031a00_38 *)(&local_2b0)));
    ((void (*)(FD_ANYARGS))sub_145d3be80)(a1->f0xa40_64,   &v8);
    if (__builtin_expect(!!(as_f32((uint32_t)v8) > -1.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_145d3be80)(a1->f0xa40_64,   &v9);
    } else {
        v9 = 0x3e000000;
    }
    v10 = (struct s_144a3d560_33 *)sub_1431ace70(a2);
    if (v10 != NULL) {
        v11 = (void *)v10->f0x8_64;
        if (v11 != NULL) {
            v9 = *(uint32_u *)v11;
        }
    }
    sub_140e28390(a1, v9, 10);
    v12 = a1->f0xa70_64;
    sub_140073530(((struct class_14670d520 *)(local_288)), v12, v12 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_288[8]) != 0) {
        *(uint64_u *)&local_278[16] = 0x200000000;
        *(uint32_u *)&local_278[24] = 0;
        *(ptr_u *)&local_278[8] = a2;
        *(uint32_u *)local_278 = a1->f0xb14_32;
        *(uint8_t *)&local_278[18] = (a1->f0xb30_8 >> 5) & 1;
        sub_141431370(a1->f0xa70_64, ((struct s_1400262f0_0 *)(local_278)), 1);
    }
    sub_1413f1060(a1, 0, 0, 0);
    ((struct class_1466cc990 *)((struct class_1466cc990 *)local_278))->ctor();
    *(uint32_u *)&local_278[220] = 0;
    *(uint32_u *)&local_278[252] = v2;
    v13 = ((struct s_144a3d560_34 *)(*(ptr_u *)&local_278[168]));
    if ((void *)v13 != v3) {
        if (v3 != NULL) {
            v14 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v15 = (struct s_144a3d560_35 *)v3->f0x18_64;
            if (v15 != NULL) {
                v16 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            }
            v13 = ((struct s_144a3d560_34 *)(*(ptr_u *)&local_278[168]));
        }
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v17 = (struct s_144a3d560_36 *)v13->f0x18_64;
            v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
            if (v17 != NULL) {
                v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
        }
        *(ptr_u *)&local_278[168] = v3;
    }
    v20 = local_2a0;
    v21 = local_2a8;
    v22 = local_2b0;
    *(uint32_u *)&local_278[120] = v4;
    *(uint32_u *)&local_278[416] = v7;
    *(uint32_u *)&local_278[400] = a3;
    *(uint64_u *)&local_278[420] = v20;
    *(uint64_u *)&local_278[428] = v21;
    *(uint64_u *)&local_278[436] = v5;
    *(uint64_u *)&local_278[444] = v22;
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
            if (__builtin_expect(!!(v23->f0x18_64 != 0), 0)) {
                sub_14004c030(v23, v32);
            }
            ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v32))->ctor_5(((struct class_1466cc990 *)(local_278)), 0);
            v33 = (struct s_144a3d560_41 *)sub_144da10f0(a2->f0x9c_32);
            v34 = (void *)v33->f0x658_64;
            VCALL(v34, 8)(v34, v32, 1);
            VCALL(&v33->f0x640_64, 5)(((char *)((void *)v33)) + 1600);
            v35 = *(uint32_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 20);
            v36 = sub_1431acdf0(a2);
            v37 = sub_14317f2c0(v35, (uint32_t)v36);
            if ((uint32_t)v37 != 0xee717723) {
                v38 = (struct s_144a3d560_38 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v38 != NULL) {
                    v38->f0x175_8 = v38->f0x175_8 | 0x10;
                    *(uint64_u *)&local_298[8] = 2;
                    *(uint64_u *)local_298 = 0x3f000000bf800000;
                    sub_140e232d0(v38, (uint32_t)v37, 0, 0.0, 0, 0, ((uint64_t)(local_298)));
                }
            }
            *(ptr_u *)local_278 = (void *)&g_1466cc990;
            *(ptr_u *)&local_278[48] = (void *)&g_1466cc998;
            v39 = ((struct s_144a3d560_39 *)(*(ptr_u *)&local_278[168]));
            if (v39 == NULL) {
                return v1;
            }
            v40 = (struct s_144a3d560_40 *)v39->f0x18_64;
            v41 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
            if (v41 == 1) {
                VCALL(v39, 0)(v39, 1);
            }
            if (v40 == NULL) {
                return v1;
            }
            v42 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
            if (v42 != 1) {
                return v1;
            }
            VCALL(v40, 0)(v40, 1);
            return v1;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

void sub_144a3d9e0(void *a1, void *a2, struct s_144a3d9e0_2 *a3)
{
    void *v1;

    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xfffffefd;
    *(uint8_t *)a2 = *(uint8_t *)a2 | 0x11;
    a3->f0x1_8 = a3->f0x1_8 | 0x80;
    v1 = ((char *)(a2)) + 4;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x20;
    return;
}

void sub_144a3da00(struct s_144a3da00_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_144a3da00_37 *v5;
    uint32_t v6;
    uint128_t local_38;

    if ((a1->f0x504_8 & 0x20) == 0) {
        v1 = sub_144dd79e0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint64_u *)v2 + 5120;
            v4 = *(uint64_u *)v3;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
            v4 = *(uint64_u *)v3;
        }
        *(uint64_u *)v3 = v1;
        sub_1414312c0(a1, 0, 0, 1, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v3 = v4;
    }
    if (a1->f0xa70_32 == 0) {
        sub_141114b50(a1, 1);
        sub_1413f1060(a1, 0, 0, 0);
    } else {
        v5 = (struct s_144a3da00_37 *)a1->f0x18_64;
        if (v5 == NULL) {
            sub_141114b50(a1, 1);
            sub_1413f1060(a1, 0, 0, 0);
        } else {
            v6 = v5->f0xd0_32 & 0x7ff;
            sub_141114b50(a1, 1);
            if (v6 != 114) {
                sub_1413f1060(a1, 0, 0, 0);
            }
        }
    }
    local_38 = 0;
    sub_141230c20(a1, &local_38);
    return;
}

void sub_144a3db40(void *a1, struct s_144a3db40_1 *a2)
{
    if (a2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 2) {
            a2->f0x438_32 = (a2->f0x438_32 & 0xfffffffb) + ((uint64_t)*(uint8_t *)a1 << 2);
        }
    }
    return;
}

void sub_144a3db80(uint64_t a1, struct class_146714550 *a2)
{
    struct s_142d8d1d0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_142d8d1d0_0 *)sub_144f59270(((void *)(a1)));
    sub_14154c5a0(&local_1c);
    sub_142d8d1d0(v1, local_1c, a2); return;
}

void sub_144a3dbc0(uint64_t a1)
{
    struct s_141ba6050_0 *v1;
    uint32_t local_14;

    v1 = (struct s_141ba6050_0 *)sub_144f59270(((void *)(a1)));
    sub_14154c5a0(&local_14);
    sub_141ba6050(v1, local_14, 1); return;
}

void sub_144a3dbf0(uint64_t a1, uint32_t a2)
{
    struct s_141ba5db0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_141ba5db0_0 *)sub_144f59270(((void *)(a1)));
    sub_14154c5a0(&local_1c);
    sub_141ba5db0(v1, local_1c, a2, 0); return;
}

int8_t sub_144a3dc30(struct class_1466cb1e0 *a1, struct s_144a3dc30_1 *a2, struct class_1466cc9a8 *a3)
{
    struct s_144a3dc30_32 *v1;
    uint128_t v2;
    uint32_t v3, v5, v6, v8, v9, v10;
    uint8_t v4;
    struct s_144a3dc30_33 *v7;
    uint64_t v11;

    v1 = (struct s_144a3dc30_32 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1->f0x8_64,   &v2);
    if (!(as_f32((uint32_t)v2) >= a3->f0x8_f32)) {
        return 0;
    }
    v3 = a1->f0xb04_32;
    if (v3 != 0 && v3 == v1->f0x20c_32) {
        return 0;
    }
    v4 = a2->f0x30_8;
    if (v4 == 2) {
        v5 = a3->f0x10_32;
        v6 = v5 & 0xc;
        if (v6 == 0) {
            return 0;
        }
        if (v6 == 12) {
            return 1;
        }
        v7 = (struct s_144a3dc30_33 *)sub_145299800(a2, 0, 0);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v7 = (struct s_144a3dc30_33 *)sub_144e238f0(v7->f0x9c_32);
            v8 = (uint8_t)(uint64_t)v7;
        }
        return v8 == ((v5 >> 3) & 1);
    }
    if (v4 == 4) {
        return (a3->f0x10_8 & 0x10) >> 4;
    }
    if (v4 == 3) {
        v9 = a3->f0x10_32;
        v10 = v9 & 3;
        if (v10 != 0) {
            if (v10 == 3) {
                return 1;
            }
            v11 = sub_144e238f0(a2->f0x9c_32);
            return (((uint8_t)v9 & 2) == 0) ^ (uint8_t)v11;
        }
    }
    return 0;
}

uint64_t sub_144a3dd20(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 22) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 != 0));
}

int32_t sub_144a3dd40(struct s_144a3dd40_0 *a1)
{
    struct s_144a3dd40_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v8;
    void *v5;
    struct s_144a3dd40_33 *v6;
    struct s_144a3dd40_34 *v7;
    uint8_t local_148[288];

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        return 0;
    }
    sub_140acc3f0(a1, ((struct s_1404610f0_1 *)(local_148)), 0);
    v1 = (struct s_144a3dd40_32 *)sub_1451f53e0(*(uint32_u *)&local_148[276]);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        v3 = sub_144eb3780(v1->f0x9c_32);
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (void *)(v3 + 64);
            v6 = (struct s_144a3dd40_33 *)sub_144eb37f0(v5);
            v7 = (struct s_144a3dd40_34 *)sub_14503f360(((struct s_1404e0980_0 *)(v5)));
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = (uint32_t)sub_144e238f0(v6->f0x9c_32);
            }
            if (v7 != NULL) {
                v8 = sub_144e238f0(v7->f0x9c_32);
                if ((uint8_t)v4 != 0 || (uint8_t)v8 != 0) {
                    return (v4 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_148[284] > 100.0f);
                }
                return 0;
            }
        }
        v8 = 0;
        if ((uint8_t)v4 != 0 || (uint8_t)v8 != 0) {
            return (v4 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_148[284] > 100.0f);
        }
        return 0;
    }
    if (v2 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_148[284] > 100.0f);
}

void sub_144a3de30(struct s_140e28390_0 *a1)
{
    sub_140e28390(a1, 0.0f, 26);
    sub_1414312c0(a1, 1, 1, 2, 1);
    sub_1413f1060(a1, 1, 0, 0); return;
}

int8_t sub_144a3de80(struct class_1466cb1e0 *a1)
{
    struct s_144a3de80_32 *v1;

    v1 = (struct s_144a3de80_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 != 3) {
        if ((a1->f0x51a_8 & 0x10) != 0) {
            return (a1->f0xb2c_8 & 2) == 0;
        }
    }
    return 0;
}

float class_1466cc9a0::sub_144a3deb0()
{
    if (this != NULL) {
        return as_f32(this->f0xc_32);
    }
    return 1.0f;
}

void sub_144a3ded0(struct class_1466cb1e0 *a1, struct s_144a3ded0_1 *a2, struct class_14655f2f0 *a3)
{
    uint64_t r12;
    uint8_t v1, v5, v13, v95, v112, v113;
    uint32_t v2, v92;
    uint64_t v3, v6, v14, v115;
    bool v4;
    void *v7;
    uint128_t v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110;
    uint16_t v12;
    float v15;
    struct s_144a3ded0_33 *v111;
    struct s_144a3ded0_34 *v114;
    struct s_144a3ded0_36 *v116;
    struct s_144a3ded0_37 *v117;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[80];
    uint8_t local_a8[32];

    v1 = a2->f0x30_8;
    v2 = a1->f0x518_32;
    v3 = (uint32_t)((r12 & 0xffffffffffffff00) | v1);
    if (((uint8_t)v2 & 1) == 0) {
        v4 = (a1->f0x501_8 & 1) == 0;
        v5 = (a1->f0x510_32 & 0x100001) != 0;
        if (__builtin_expect(!!(v1 == 3 && (v2 & 0x20) == 0 && (v4 | v5) != 0), 1)) {
            v6 = sub_144e63d10(a2->f0x9c_32) + 547;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 0x10;
            v3 = (v3 & 0xffffffffffffff00) | a2->f0x30_8;
        }
    }
    if ((uint8_t)sub_142136400(a1, v3, a2->f0x9c_32) != 0) {
        if (a1->f0xa70_32 == 0) {
            v7 = ((char *)((void *)a1)) + 2144;
            sub_144fde390(((struct s_140380920_0 *)(v7)), local_f8, 0);
            v8 = *(uint128_t *)&local_f8[16];
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            local_108 = v10;
            sub_144fde390(((struct s_140380920_0 *)(v7)), local_f8, 0);
            v11 = *(uint128_t *)local_f8;
            *(uint128_t *)local_118 = v11;
            v12 = a1->f0x500_32;
            if ((v12 >> 11) & 1) {
                if (((uint8_t)v12 & 0x10) == 0) goto L_144a3e1de;
                v13 = 1;
            } else {
                if (((uint8_t)v12 & 0x10) == 0) goto L_144a3e3fc;
                v14 = sub_140825740(((struct s_140014650_34 *)(a3->f0x48_64)));
                v13 = (uint8_t)v14 ^ 1;
            }
            if ((uint8_t)sub_140825740(((struct s_140014650_34 *)(a3->f0x48_64))) != 0) {
                sub_143efbc30(a3, &local_108, ((struct s_14007c4d0_32 *)(local_118)));
                v15 = a1->f0xa8c_f32;
                if (!(v15 > 0.0f)) goto L_144a3e3fc;
                v16 = *(uint32_u *)&local_118[12];
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = local_108;
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                v19 = *(uint128_t *)local_118;
                *(uint32_u *)local_f8 = 0x3f800000;
                *(uint32_u *)&local_f8[20] = 0x3f800000;
                *(uint32_u *)&local_f8[40] = 0x3f800000;
                v20 = v_fadd32x4(v19, v19);
                v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                v25 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
                v26 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
                v27 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v28 = v_shuffle32x4(v27, v_shuffle32x4(v26, v25, 0, 5, 2, 3), 4, 5, 2, 3);
                v29 = v_shuffle32x4(v26, v_shuffle32x4(v25, v27, 0, 5, 2, 3), 4, 5, 2, 3);
                v30 = v_shuffle32x4(v25, v_shuffle32x4(v27, v26, 0, 5, 2, 3), 4, 5, 2, 3);
                v31 = sub_141395c50(a1, v15, 0.0);
                sub_140e569f0(a3, 0.0, v31, local_f8, 1);
                v32 = *(uint32_u *)local_f8;
                v33 = *(uint32_u *)&local_f8[4];
                v34 = *(uint32_u *)&local_f8[8];
                v35 = *(uint32_u *)&local_f8[24];
                v36 = *(uint32_u *)&local_f8[40];
                v37 = *(uint32_u *)&local_f8[56];
                v38 = *(uint32_u *)&local_f8[16];
                v39 = v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
                v40 = *(uint32_u *)&local_f8[20];
                v41 = *(uint32_u *)&local_f8[32];
                v42 = v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
                v43 = *(uint32_u *)&local_f8[36];
                v44 = *(uint32_u *)&local_f8[48];
                v45 = v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                v46 = *(uint32_u *)&local_f8[52];
                local_108 = v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v18)));
                v47 = v_shuffle32x4(v45, v_shuffle32x4(v39, v42, 0, 5, 2, 3), 4, 5, 2, 3);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 6), v_shuffle32x4(v47, v47, 1, 2, 4, 5));
                v49 = v_fadd32x4(v48, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
                v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v47, v48), v49, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                goto L_b16;
            }
            if (v13 != 0) {
            L_144a3e1de:
                v51 = v_fadd32x4(v11, v11);
                v52 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
                v53 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v54 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v55 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                v56 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
                v57 = v_fmuladd32x4(v54, v51, v_fmul32x4(v55, v52));
                v58 = v_fmuladd32x4(v_fneg32x4(v52), v56, v_fmul32x4(v53, v51));
                v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v60 = v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3);
                v61 = v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
                v62 = v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3);
                sub_1408248e0(local_f8, a3, ((void *)(__noarg)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v63 = *(uint32_u *)local_f8;
                v64 = *(uint32_u *)&local_f8[4];
                v65 = *(uint32_u *)&local_f8[8];
                v66 = *(uint32_u *)&local_f8[24];
                v67 = *(uint32_u *)&local_f8[40];
                v68 = *(uint32_u *)&local_f8[56];
                v69 = *(uint32_u *)&local_f8[16];
                v39 = v_fmuladd32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
                v70 = *(uint32_u *)&local_f8[20];
                v71 = *(uint32_u *)&local_f8[32];
                v42 = v_fmuladd32x4(v62, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                v72 = *(uint32_u *)&local_f8[36];
                v73 = *(uint32_u *)&local_f8[48];
                v45 = v_fmuladd32x4(v62, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
                v74 = *(uint32_u *)&local_f8[52];
                local_108 = v_fmuladd32x4(v62, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v10)));
                v75 = v_shuffle32x4(v45, v_shuffle32x4(v39, v42, 0, 5, 2, 3), 4, 5, 2, 3);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 6), v_shuffle32x4(v75, v75, 1, 2, 4, 5));
                v49 = v_fadd32x4(v76, v_shuffle32x4(v75, v75, 0, 1, 6, 4));
                v50 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v75, v76), v49, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            L_b16:
                v77 = rsqrtps(v50);
                v78 = v_shuffle32x4(v_shuffle32x4(v39, v42, 4, 5, 2, 3), v45, 0, 5, 2, 3);
                v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 4);
                v80 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
                v81 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                v82 = v_shuffle32x4(v_shuffle32x4(v42, v45, 4, 5, 2, 3), v39, 2, 0, 5, 4);
                v83 = (uint32_t)v39;
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = v_fadd32x4(v79, v82);
                v86 = v_fsub32x4(v82, v79);
                v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v88 = v_shuffle32x4(v85, v86, 4, 1, 2, 3);
                v89 = v_shuffle32x4(v85, v86, 0, 5, 2, 3);
                v90 = (uint32_t)v87;
                v91 = (uint32_t)v_fcmp_olt32x4(0, v49);
                *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_shuffle32x4(v86, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v81) & v_fcmp_olt32x4(v80, v81), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v86, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v80), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v50, 0, 5, 2, 3), v_shuffle32x4(v87, v87, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v50, 4, 1, 2, 3)))));
            }
        L_144a3e3fc:
            v92 = a1->f0x500_32;
            if ((v92 >> 11) & 1) {
                if (v1 != 3) goto L_144a3e47b;
            } else if (((v1 == 3) & (uint8_t)((v92 & 0x10) >> 4)) == 0) goto L_144a3e47b;
            if (((uint8_t)((v92 >> 9) & 1) | (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0xa10eae8a) != 0)) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140c35620)(a3->f0x48_64,   &v93);
                v94 = sub_14522cf00(a2->f0x9c_32, v93);
                local_108 = v_fsub32x4(local_108, v_shuffle32x4(v94, v94, -1, -1, 4, -1));
            }
        L_144a3e47b:
            v95 = a1->f0xb28_8;
            if ((v95 & 8) == 0) {
                v96 = 0;
            } else {
                v96 = local_108;
            }
            if ((v95 & 0x10) != 0) {
                v97 = *(uint128_t *)local_118;
                v98 = *(uint32_u *)&local_118[12];
                v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
                v100 = v_fadd32x4(v97, v97);
                v101 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
                v102 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
                v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v104 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                v105 = v_fmuladd32x4(v102, v100, v_fmul32x4(v103, v99));
                v106 = v_fmuladd32x4(v_fneg32x4(v99), v104, v_fmul32x4(v101, v100));
                v107 = v_fmuladd32x4(v_fneg32x4(v104), v102, v_fneg32x4(v_fmuladd32x4(v101, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v108 = v_shuffle32x4(v106, v_shuffle32x4(v107, v105, 0, 5, 2, 3), 4, 5, 2, 3);
                v109 = v_shuffle32x4(v105, v_shuffle32x4(v106, v107, 0, 5, 2, 3), 4, 5, 2, 3);
                v110 = v_shuffle32x4(v107, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
            } else {
                v108 = 0x3f800000;
                v109 = 0x3f80000000000000;
                v110 = u128(0x3f800000, 0x0);
            }
            *(ptr_u *)local_f8 = a2;
            *(uint128_t *)&local_f8[16] = v108;
            *(uint128_t *)&local_f8[32] = v109;
            *(uint128_t *)&local_f8[48] = v110;
            *(uint128_t *)&local_f8[64] = v96;
            *(ptr_u *)&local_a8[8] = (void *)sub_144a3e740;
            *(ptr_u *)local_a8 = local_f8;
            *(ptr_u *)&local_a8[16] = (void *)sub_1424eb140;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
        }
    }
    if ((a1->f0x501_8 & 1) != 0) {
        if ((a1->f0x510_32 & 0x100001) == 0) {
            v111 = (struct s_144a3ded0_33 *)a2->f0x38_64;
            v112 = a2->f0x30_8;
            if (v111 == NULL) {
                v113 = v112;
            } else {
                if (v112 != 2) {
                    if (v112 != 4) goto L_b39;
                    if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) goto L_b39;
                }
                v111->f0x18_8 = v111->f0x18_8 | 0x40;
                a1->f0xb2c_8 = a1->f0xb2c_8 | 1;
                v113 = a2->f0x30_8;
            }
            if (v113 == 2) {
                v114 = (struct s_144a3ded0_34 *)a1->f0x10_64;
                if ((uint8_t)(v114->f0xfa_8 - 12) <= 2) {
                    v115 = ((uint64_t)(((char *)(sub_1405ef460(v114->f0x9c_32))) + 20));
                    *(uint8_t *)v115 = *(uint8_t *)v115 | 0x10;
                }
            }
        L_b39:
            if (v1 == 3) {
                v116 = (struct s_144a3ded0_36 *)sub_144e63d10(a2->f0x9c_32);
                if (v116 != NULL) {
                    v116->f0x234_32 = (v116->f0x234_32 & 0xeffffbff) | 0x10000000;
                }
            }
            if ((a1->f0x518_8 & 8) != 0) {
                *(ptr_u *)local_f8 = local_a8;
                *(ptr_u *)local_a8 = a2;
                *(ptr_u *)&local_f8[8] = (void *)sub_144a3e820;
                *(ptr_u *)&local_f8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
            }
        }
    }
    if (v1 == 3) {
        if ((a1->f0x500_32 & 0x8000) != 0) {
            v117 = (struct s_144a3ded0_37 *)sub_144e63d10(a2->f0x9c_32);
            if (v117 != NULL) {
                v117->f0x237_8 = v117->f0x237_8 | 0x10;
            }
        }
    }
    a1->f0xb29_8 = a1->f0xb29_8 | 0x10;
    return;
}

uint64_t sub_144a3e6e0(void *a1)
{
    return sub_144f1b5f0(((struct class_1462e6510 *)(*(uint64_u *)a1)), 0);
}

uint64_t class_1466cc9b0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_20[16];

    v1 = this->f0x8_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_20)), v1, this->f0xc_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            v2 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_20)), a2)));
            return v2;
        }
    }
    return 0;
}

void sub_144a3e740(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144a3e740_32 *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v8;
    struct s_14128acf0_0 *v9;
    uint8_t local_48[64];

    v1 = ((struct s_14000a690_32 *)(*(ptr_u *)a1));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(v256_u *)&local_48[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)local_48 = v2;
    *(uint128_t *)local_48 = *(uint128_t *)(((char *)(a1)) + 16);
    v4 = *(uint128_t *)(((char *)(a1)) + 64);
    v5 = *(uint128_t *)(((char *)(a1)) + 32);
    v6 = *(uint128_t *)(((char *)(a1)) + 48);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_48[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v5, *(uint128_u *)&local_48[16], 0, 1, 2, 7);
    *(uint128_t *)&local_48[32] = v_shuffle32x4(v6, *(uint128_u *)&local_48[32], 0, 1, 2, 7);
    VCALL(v1, 46)(v1, local_48, 1, 1, 1);
    v9 = (struct s_14128acf0_0 *)sub_144e29d40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v9 != NULL) {
        sub_14128acf0(v9, 1);
    }
    return;
}

uint64_t sub_144a3e820(void *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    return VCALL(v1, 59)(v1, 1, 0, 0);
}

void sub_144a3e850(struct class_1466cb1e0 *a1, struct s_144a3e850_1 *a2)
{
    uint64_t r8;
    struct class_1466cc990 *v1;
    uint64_t v2, v15, v17, v27, v33, v36;
    uint128_t v3, v32, v35;
    struct s_144a3e850_32 *v4;
    struct class_14633aab0 *v5;
    struct s_144a3e850_33 *v6, *v8;
    uint32_t v7, v9, v16, v20, v22, v24;
    uint8_t v10;
    struct s_144a3e850_36 *v11;
    uint16_t v12, v19;
    struct s_1412d64c0_0 *v13, *v25;
    struct class_14633aab0 *v14, *v26;
    struct s_140264ac0_0 *v18;
    struct s_144a3e850_35 *v21;
    struct s_1431b1860_0 *v23;
    struct s_144e4e3b0_3 *v28;
    struct s_144a3e850_38 *v29;
    void *v30, *v31, *v34;
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct class_1466cc990 *)a1->f0x588_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (r8 & 0xffffffffffffff00) | v1->f0x180_8;
    }
    if ((uint8_t)sub_142136510(((char *)((void *)a1)) + 2496, a2, v2) == 0) {
        return;
    }
    a1->f0xb2e_8 = a1->f0xb2e_8 & 0xfe;
    v3 = a1->f0xa94_32;
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v4 = (struct s_144a3e850_32 *)a1->f0xa68_64;
        if (v4 != NULL) {
            v5 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
            if (v5 != NULL) {
                if (v5->f0x200_64 == 0) {
                    v6 = (struct s_144a3e850_33 *)v4->f0x10_64;
                    if (v6 != NULL) {
                        v7 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                        v8 = (struct s_144a3e850_33 *)v5->f0x200_64;
                        if (v8 != NULL) {
                            v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                            if (v9 == 1) {
                                VCALL(v8, 0)(v8, 1);
                            }
                        }
                    }
                    v5->f0x200_64 = (uint64_t)v6;
                }
            }
        }
    }
    v10 = a2->f0x30_8;
    if (v10 == 2) {
        v11 = (struct s_144a3e850_36 *)sub_14066f0d0(a2->f0x9c_32);
        v12 = a1->f0x510_32;
        v13 = (struct s_1412d64c0_0 *)sub_144f124c0(((void *)(v11->f0x30_64)), 0);
        v14 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
        if ((v12 >> 8) & 1) {
            sub_1431b1610(v13, v14, v3, 0);
        } else {
            v15 = 0;
            sub_1412d64c0(v13, ((struct s_14020d810_34 *)(v14)), v3, v15);
        }
    } else if (v10 == 3) {
        if ((a1->f0x50b_8 & 2) == 0) {
            if ((uint8_t)sub_142136580(a1) == 0) goto L_b23;
        }
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x43421e7b, 1);
        sub_14186fc50(((struct s_14186fc50_0 *)(sub_144e63d10(a2->f0x9c_32))), 0.05f, 10000000000.0f, 0.7853982f);
    L_b23:
        v16 = a1->f0x510_32;
        a1->f0xb2a_8 = ((uint8_t)(v16 >> 17) & 8) | ((a1->f0xb2a_8 & 0xf3) | ((uint8_t)(v16 << 2) & 4));
        v17 = sub_144e6ea40(a2->f0x9c_32);
        if (v17 != 0) {
            v18 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v17)));
            *(uint8_t *)local_a8 = (a1->f0x500_8 >> 3) & 1;
            sub_140264ac0(v18, 0x9093769f, local_a8, 1);
        }
        v19 = a1->f0x518_32;
        if (((uint8_t)v19 & 1) != 0) {
            v20 = *(uint32_u *)(sub_144e63d10(a2->f0x9c_32) + 564);
            a1->f0xb2c_8 = (a1->f0xb2c_8 & 0xdf) | (uint8_t)(((uint8_t)v20 & 0x20) == 0 ? (uint32_t)((uint8_t)(v20 >> 21) & 0x20) : 32);
        }
        if ((v19 >> 8) & 1) {
            v21 = (struct s_144a3e850_35 *)sub_144e63d10(a2->f0x9c_32);
            if (v21 != NULL) {
                v21->f0x229_8 = v21->f0x229_8 | 0x20;
            }
        }
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0x1a23a772, 0);
    } else if (v10 == 4) {
        v22 = a2->f0x9c_32;
        if ((uint8_t)sub_1450712c0(v22) != 0) {
            if ((a1->f0x510_8 & 1) != 0) {
                v23 = (struct s_1431b1860_0 *)sub_1454e2570(v22);
                sub_1431b1860(v23, ((struct s_14020d810_34 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), v3, 0);
            } else {
                v24 = (a1->f0x504_32 >> 6) & 4;
                v25 = (struct s_1412d64c0_0 *)sub_1454e2570(v22);
                v26 = ((struct class_14633aab0 *)(*(ptr_u *)(sub_145228df0(a1) + 80)));
                v27 = v24;
                sub_1412d64c0(v25, ((struct s_14020d810_34 *)(v26)), v3, v27);
            }
        }
    }
    if ((int8_t)a1->f0x505_8 >= 0) {
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(sub_145228df0(a1) + 80))), 0xed16a418, 1);
    }
    sub_1413956b0(a1, v1, a2);
    if ((a1->f0xb2e_8 & 2) != 0 && a2->f0x30_8 == 3) {
        v28 = (struct s_144e4e3b0_3 *)a1->f0x4c0_64;
        if (v28 != NULL) {
            v29 = (struct s_144a3e850_38 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0);
            sub_144e4e170(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), 0x7dfbf70c, v28);
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), 0x10902e9e, 0.0);
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), 0x48de2758, 1.0f);
            a1->f0xb2e_8 = a1->f0xb2e_8 | 4;
        }
    }
    sub_142136890(a1, a2);
    v30 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v30 == NULL) {
        return;
    }
    v31 = ((char *)((void *)a1)) + 1024;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v31))) == 0) {
        *(ptr_u *)local_b8 = (void *)sub_145204ab0;
        *(uint32_u *)&local_b8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_b8, 16);
        *(ptr_u *)&local_a8[24] = (void *)sub_145204a70;
        v32 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_a8[24];
        v33 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_68[16] = v33;
        *(uint128_u *)local_68 = v32;
        sub_1403dbda0(v31, local_68);
        sub_1403dbdb0(v30, ((struct class_1463b6720 *)(v31)), 0, 0);
    }
    v34 = ((char *)((void *)a1)) + 1152;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v34))) == 0) {
        *(ptr_u *)local_b8 = (void *)sub_14034bb90;
        *(uint32_u *)&local_b8[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_b8, 16);
        *(ptr_u *)&local_a8[24] = (void *)sub_145204a70;
        v35 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_88[24] = *(uint64_u *)&local_a8[24];
        v36 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_88[16] = v36;
        *(uint128_u *)local_88 = v35;
        sub_1403dbda0(v34, local_88);
        sub_1403dbdb0(v30, ((struct class_1463b6720 *)(v34)), 3, 0);
    }
    if (a1->f0xa70_32 != 0) {
        sub_140f2f300(a1, a2);
    }
    return;
}

void sub_144a3ed60(void *a1)
{
    sub_145c49eb0(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156)) + 8)); return;
}

uint64_t sub_144a3ed80(struct s_144a3ed80_0 *a1)
{
    void *v1, *v15, *v23;
    float v2, v24, v25, v27, v28, v30, v31;
    uint128_t v3, v5, v6, v29, v32;
    struct s_144a3ed80_32 *v4;
    struct s_144a3ed80_33 *v7;
    int32_t v8, v9, v18, v19;
    uint64_t v10, v13, v14, v20, v33;
    uint64_t v11, v12, v16, v21, v22;
    struct s_144a3ed80_34 *v17;
    bool v26;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[44];
    uint8_t local_88[44];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = -1.0f;
    } else {
        local_d8 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_d8, &local_c8);
        local_e8 = local_c8;
        ((void (*)(FD_ANYARGS))sub_142440ab0)(&local_e8,   &v3);
        v2 = as_f32((uint32_t)v3);
    }
    v4 = (struct s_144a3ed80_32 *)a1->f0x4c0_64;
    v5 = sub_1452cb6a0(a1);
    v6 = VCALL(v4, 4)(v4);
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)local_88 = v4->f0x40_64;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[32] = v5;
    *(uint64_u *)&local_88[36] = 0x924bd9213f800000;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
    v7 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
    v8 = *(uint32_u *)&local_88[8];
    v9 = v7->f0x1c_32 & 0x7fffffff;
    if (((v8 >= v9) | (v8 < *(int32_u *)&local_88[16])) == 0) {
        v10 = v7->f0x20_64;
        if (((v10 == 0xffffffffffffffe0 - (uint64_t)v7) | (v10 == 1)) == 0) {
            v11 = (int32_t)(v8 + *(uint32_u *)&local_88[12]);
            v12 = v11 / (uint32_t)v9;
            if ((int32_t)v12 != v12) __trap("de");
            v13 = (uint32_t)(v11 % (uint32_t)v9);
            v14 = v10 + (uint64_t)&v7->f0x20_64;
            if (v14 != 0) {
                v15 = ((char *)((void *)v7)) + 32;
                v16 = (uint32_t)v9;
                goto L_b10;
            }
        }
    }
    if ((a1->f0x500_8 & 1) == 0) {
        return sub_1413eff20(a1, 1.0f);
    }
    *(uint64_u *)local_b8 = v4->f0x40_64;
    *(uint64_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[32] = 0;
    *(uint32_u *)&local_b8[36] = v5;
    *(uint32_u *)&local_b8[40] = 0x924bd921;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b8)));
    v17 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
    v18 = *(uint32_u *)&local_b8[8];
    v19 = v17->f0x1c_32 & 0x7fffffff;
    if (((v18 >= v19) | (v18 < *(int32_u *)&local_b8[16])) != 0) {
        return sub_1413eff20(a1, 1.0f);
    }
    v20 = v17->f0x20_64;
    if (((v20 != 1) & (v20 != 0xffffffffffffffe0 - (uint64_t)v17)) == 0) {
        return sub_1413eff20(a1, 1.0f);
    }
    v21 = (int32_t)(v18 + *(uint32_u *)&local_b8[12]);
    v22 = v21 / (uint32_t)v19;
    if ((int32_t)v22 != v22) __trap("de");
    v13 = (uint32_t)(v21 % (uint32_t)v19);
    v14 = v20 + (uint64_t)&v17->f0x20_64;
    if (v14 == 0) {
        return sub_1413eff20(a1, 1.0f);
    }
    v15 = ((char *)((void *)v17)) + 32;
    v16 = (uint32_t)v19;
L_b10:
    v23 = (void *)(v14 + v13 * 80);
    v24 = *(float_u *)(((char *)(v23)) + 72);
    v25 = *(float_u *)(((char *)(v23)) + 76);
    v26 = f32_unordered(v24, v25);
    if (f32_lessgreater(v24, v25) || v26) {
        return sub_1413eff20(a1, 1.0f);
    }
    v27 = as_f32((uint32_t)v6) * as_f32((uint32_t)v5);
    v28 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, v13, v15, v16)), v24, -v27);
    if (!(0.0f > v28)) {
        v29 = (uint128_t)as_u32(v28);
    } else {
        v29 = (uint128_t)as_u32(v28 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)));
    }
    if (as_f32((uint32_t)v29) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4))) {
        v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4))), 0, 32);
    }
    if (!(v2 > 0.1f)) {
        return sub_1413eff20(a1, 1.0f);
    }
    if (!(as_f32((uint32_t)v29) > 0.1f)) {
        return sub_1413eff20(a1, 1.0f);
    }
    v30 = a1->f0x568_f32;
    if (v30 == v2) {
        return sub_1413eff20(a1, 1.0f);
    }
    v31 = as_f32((uint32_t)v29) / v2;
    v32 = insert128(v29, as_u32(v31), 0, 32);
    if (__builtin_expect(!!(!(v31 >= 0.5f) || !(2.0f >= v31)), 1)) {
        return sub_1413eff20(a1, 1.0f);
    }
    v33 = sub_1413eff20(a1, v32);
    a1->f0x568_f32 = v2;
    return v33;
}

uint64_t sub_144a3f070(uint64_t a1, struct s_144a3f070_1 *a2)
{
    return sub_144a3fd70(((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

void sub_144a3f080(struct s_144a3faf0_0 *a1, struct s_144a3f080_1 *a2)
{
    sub_144a3faf0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

uint64_t sub_144a3f090(struct s_144a3f820_0 *a1, struct s_144a3f090_1 *a2)
{
    return sub_144a3f820(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_144a3f0a0(struct s_144a3f720_0 *a1, struct s_144a3f0a0_1 *a2)
{
    sub_144a3f710(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 712)));
}

uint64_t sub_144a3f0d0(struct s_144a3f5f0_0 *a1, struct s_144a3f0d0_1 *a2)
{
    sub_144a3f5e0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 736)));
}

uint64_t sub_144a3f100(struct s_144a3f560_0 *a1)
{
    sub_144a3f560(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 760)));
}

void sub_144a3f130(struct s_144a3f130_0 *a1)
{
    sub_144a3f530(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_144a3f140(struct s_144a3f4c0_0 *a1, struct s_144a3f140_1 *a2)
{
    sub_144a3f4c0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)), a2->f0x10_32); return;
}

uint64_t sub_144a3f150(struct s_144a3f490_0 *a1)
{
    sub_144a3f490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 904)));
}

uint64_t sub_144a3f180(struct s_144a3f490_0 *a1)
{
    sub_144a3f490(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 928)));
}

void sub_144a3f1b0(struct s_144a3f1b0_0 *a1)
{
    a1->f0xb2d_8 = a1->f0xb2d_8 | 0x40;
    return;
}

uint64_t sub_144a3f1c0(void *a1)
{
    return sub_144a3f420(a1);
}

int8_t sub_144a3f1d0(void *a1)
{
    return sub_144a3f3f0(a1);
}

int8_t sub_144a3f1e0(void *a1)
{
    return sub_144a3f3d0(a1);
}

void sub_144a3f1f0(struct s_144a3f1f0_0 *a1, struct s_144a3f220_2 *a2)
{
    sub_144a3f210(a1->f0xa70_32, a1->f0xa74_32, a2); return;
}

void sub_144a3f210(uint32_t a1, uint32_t a2, struct s_144a3f220_2 *a3)
{
    sub_144a3f220(a1, a2, a3); return;
}

void sub_144a3f220(uint32_t a1, uint32_t a2, struct s_144a3f220_2 *a3)
{
    struct s_144d9e2f0_0 *v1;
    void *v2, *v6, *v8, *v12, *v14, *v18, *v20, *v24;
    uint32_t v3, v7, v9, v13, v15, v19, v21, v25;
    uint64_t v4, v5, v10, v11, v16, v17, v22, v23;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_140073530(((struct class_14670d520 *)(local_88)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) == 0) {
        return;
    }
    v1 = (struct s_144d9e2f0_0 *)a3->f0x8_64;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)local_78 = 0;
    sub_1431abbf0(v1, ((struct s_140003fc0_0 *)(local_48)), ((struct s_140003fc0_0 *)(local_68)), ((uint64_t)(local_58)), ((uint64_t)(local_78)));
    v2 = *(ptr_u *)&local_48[8];
    v3 = *(uint32_u *)&local_48[4];
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = *(uint32_u *)v6;
            if (v7 != 0) {
                sub_14315d550(((struct class_14670d520 *)(local_88)), v7, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + 4), 0);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = *(ptr_u *)&local_68[8];
    v9 = *(uint32_u *)&local_68[4];
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                sub_14315da00(((struct class_14670d520 *)(local_88)), v13, *(uint32_u *)(((char *)(v12)) + 4), 0, 0);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v14 = *(ptr_u *)&local_58[8];
    v15 = *(uint32_u *)&local_58[4];
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 3;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                sub_14315e000(((struct class_14670d520 *)(local_88)), v19, *(uint32_u *)(((char *)(v18)) + 4), 0);
            }
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    v20 = *(ptr_u *)&local_78[8];
    v21 = *(uint32_u *)&local_78[4];
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 3;
        v23 = 0;
        do {
            v24 = ((char *)(v20)) + v23;
            v25 = *(uint32_u *)v24;
            if (v25 != 0) {
                sub_1416e2820(((struct class_14670d520 *)(local_88)), v25, *(uint32_u *)(((char *)(v24)) + 4), 0);
            }
            v23 = v23 + 8;
        } while (v22 != v23);
    }
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

int8_t sub_144a3f3d0(void *a1)
{
    uint8_t v1, v2, v4, v5;
    void *v3;

    v1 = *(uint8_t *)(((char *)(a1)) + 2862) & 0xc0;
    if (v1 != 64) {
        v2 = v1;
    } else {
        v3 = ((char *)(a1)) + 2863;
        v4 = *(uint8_t *)v3;
        if ((v4 & 1) != 0) {
            v2 = v4;
        } else {
            v5 = v4 | 0x20;
            *(uint8_t *)v3 = v5;
            v2 = v5;
        }
    }
    return v2;
}

int8_t sub_144a3f3f0(void *a1)
{
    void *v1, *v3;
    uint8_t v2, v4, v5;

    v1 = ((char *)(a1)) + 2862;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a1)) + 2863;
    v4 = *(uint8_t *)v3;
    if (__builtin_expect(!!((v2 & 0x40) != 0 && (v4 & 1) == 0), 1)) {
        *(uint8_t *)v1 = v2 & 0x3f;
    }
    v5 = v4 & 0xfe;
    *(uint8_t *)v3 = v5;
    return v5;
}

uint64_t sub_144a3f420(void *a1)
{
    return sub_145204b30(a1, 1);
}

void sub_144a3f430(struct s_144a3f430_0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if ((*(uint8_t *)(((char *)(sub_144e726b0(a1->f0x9c_32))) + 16) & 1) != 0) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_143c81270;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_144a3f490(struct s_144a3f490_0 *a1)
{
    struct s_144a3f490_32 *v1;

    v1 = (struct s_144a3f490_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144a38fb0(a1, v1) != 0) {
            a1->f0xb30_8 = a1->f0xb30_8 | 0x40;
        }
    }
    return;
}

void sub_144a3f4c0(struct s_144a3f4c0_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (a1->f0x1f2_8 != 0) {
        return;
    }
    a1->f0x150_32 = a3;
    a1->f0x158_64 = (uint64_t)a2;
    if (a1->f0x140_32 == a3 && a1->f0x148_64 == (uint64_t)a2) {
        a1->f0x1f2_8 = 1;
    }
    a1->f0x1f1_8 = (uint8_t)sub_1431a6810(a2);
    sub_1431a68a0(a2, &local_1c);
    a1->f0x160_32 = local_1c;
    return;
}

void sub_144a3f530(struct s_144a3f530_0 *a1)
{
    struct s_144a3f530_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_144a3f530_32 *)sub_1455c2b30(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x14_8 = v1->f0x14_8 | 0x20;
        }
    }
    return;
}

void sub_144a3f560(struct s_144a3f560_0 *a1)
{
    struct s_144a3f560_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_144a3f560_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd0_32;
    if (__builtin_expect(!!((v2 & 0x7ff) == 348), 0)) {
        v3 = v1->f0x7f0_64;
        if (!((v3 >> 46) & 1)) {
            v1->f0x7f0_64 = v3 | 0x400000000000;
        }
    } else {
        if (__builtin_expect(!!((int32_t)(v2 << 21) >> 21 != 7), 0)) {
            return;
        }
        v4 = v1->f0x130_64;
        if ((int8_t)v4 > -1) {
            return;
        }
        if (!((v4 >> 33) & 1)) {
            v1->f0x130_64 = v4 | 0x200000000;
        }
    }
    a1->f0xb2d_8 = a1->f0xb2d_8 | 4;
    return;
}

void sub_144a3f5e0(struct s_144a3f5f0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    sub_144a3f5f0(a1, a2); return;
}

void sub_144a3f5f0(struct s_144a3f5f0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_144a3f5f0_32 *v1;
    uint32_t v2, v3, v6;
    struct s_144a3f5f0_33 *v4;
    struct s_144a3f5f0_34 *v5;
    uint64_t v7;
    struct s_144a3f5f0_35 *v8;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_144a3f5f0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || a2 == NULL), 0)) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    a1->f0xb2d_8 = a1->f0xb2d_8 | 1;
    a1->f0xa78_32 = 0x1ffff;
    sub_1431aac10(a2, &local_3c);
    v2 = local_3c;
    if (v2 != 0) {
        v3 = a1->f0xa70_32;
        if (v3 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_38)), v3, a1->f0xa74_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
                v4 = (struct s_144a3f5f0_33 *)sub_140a88b20(((struct class_14670d520 *)(local_38)), v2);
                if (v4 != NULL && v4->f0x30_8 == 3) {
                    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v6 = (uint32_t)(((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    a1->f0xa78_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                }
            }
        }
    }
    v7 = sub_1431aac80(a2);
    a1->f0xb2d_8 = (a1->f0xb2d_8 & 0xfd) | ((uint8_t)v7 << 1);
    if ((uint8_t)sub_1431aac50(a2) != 0) {
        v8 = (struct s_144a3f5f0_35 *)sub_144eda820(v1->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x3b1_8 = v8->f0x3b1_8 | 1;
        }
    }
    sub_144a3c980(a1, 0);
    return;
}

void sub_144a3f710(struct s_144a3f720_0 *a1, struct s_144d9e2f0_0 *a2)
{
    sub_144a3f720(a1, a2); return;
}

void sub_144a3f720(struct s_144a3f720_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_144a3f720_32 *v1;
    uint32_t v2, v3, v6;
    struct s_144a3f720_33 *v4;
    struct s_144a3f720_34 *v5;
    struct s_144a3f720_35 *v7;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_144a3f720_32 *)a1->f0x10_64;
    if (v1 == NULL || a2 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    a1->f0xb2c_8 = a1->f0xb2c_8 | 0x80;
    sub_1431aac10(a2, &local_3c);
    v2 = local_3c;
    if (v2 != 0) {
        v3 = a1->f0xa70_32;
        if (v3 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_38)), v3, a1->f0xa74_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
                v4 = (struct s_144a3f720_33 *)sub_140a88b20(((struct class_14670d520 *)(local_38)), v2);
                if (v4 != NULL && v4->f0x30_8 == 3) {
                    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v6 = (uint32_t)(((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    a1->f0xa78_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                }
            }
        }
    }
    if ((uint8_t)sub_1431aac50(a2) != 0) {
        v7 = (struct s_144a3f720_35 *)sub_144eda820(v1->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x3b1_8 = v7->f0x3b1_8 | 1;
        }
    }
    sub_144a3c980(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}

uint64_t sub_144a3f820(struct s_144a3f820_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_144a3f820_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144a3f820_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 4288)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)(((char *)((void *)v1)) + 16);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_1431a9090(a2) != 0) {
        if ((a1->f0xb2d_8 & 0x20) != 0) {
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_144a3bc40;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint64_u *)local_48 = v2;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v1 = (struct s_144a3f820_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            a1->f0xb2d_8 = a1->f0xb2d_8 & 0xdf;
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_144a3f820_32 *)sub_1431a9030(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x10_64;
    v4 = a1->f0xa70_32;
    if (v4 == 0) {
        v5 = (uint64_t)v1;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_68)), v4, a1->f0xa74_32);
        v5 = sub_144da3550(*(uint64_u *)&local_68[8]);
        if ((uint8_t)v5 != 0) {
            v5 = ((uint64_t)(sub_1431a9060(a2)));
            if (v5 != 0) {
                v5 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_68)), *(uint32_u *)v5)));
                v3 = v5 != 0 ? v5 : v3;
            }
        }
    }
    if (v3 == 0) {
        v1 = (struct s_144a3f820_32 *)v5;
    } else {
        v1 = (struct s_144a3f820_32 *)sub_143622f00(*(uint32_u *)v1);
        if (v1 != NULL) {
            *(uint64_u *)local_48 = v2;
            *(uint64_u *)&local_48[8] = v3;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_144a3f9b0;
            *(ptr_u *)&local_48[16] = v1;
            *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v1 = (struct s_144a3f820_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            a1->f0xb2d_8 = a1->f0xb2d_8 | 0x20;
        }
    }
    return (uint64_t)v1;
}

void sub_144a3f9b0(struct s_144a3f9b0_0 *a1)
{
    struct s_14361eaf0_0 *v1;
    struct s_140a51600_1 *v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_188[64];
    uint8_t local_148[269];

    v1 = (struct s_14361eaf0_0 *)a1->f0x0_64;
    v2 = (struct s_140a51600_1 *)a1->f0x8_64;
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v2);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_188)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_143622cf0(v1, ((struct s_14361f040_1 *)(a1->f0x10_64)), ((struct s_1401013c0_1 *)(local_188)), local_148, ((uint64_t)(&g_1466cca18)), 0);
    v3 = *(uint64_u *)&local_148[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_148[232]);
    }
    return;
}

void sub_144a3faf0(struct s_144a3faf0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_140872830_2 *v1, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8, v10, v11, v12, v13, v21;
    struct s_144a3faf0_32 *v4;
    struct s_140872830_3 *v5;
    uint128_t v9, v14, v15, v16, v17, v18, v19, v20, v22;
    v256_t v23;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[56];
    uint8_t local_68[56];

    v1 = (struct s_140872830_2 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (sub_1431a89b0(a2) == 0) {
        return;
    }
    v2 = *(uint32_u *)sub_1431a89b0(a2);
    v3 = sub_1426b85a0(v2);
    sub_140073530(((struct class_14670d520 *)(local_d8)), a1->f0xa70_32, a1->f0xa74_32);
    v4 = (struct s_144a3faf0_32 *)sub_145cc3120((uint32_t)v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) == 0) {
        v5 = NULL;
    } else {
        v6 = ((uint64_t)(sub_1431a89e0(a2)));
        if (v6 != 0) {
            if ((uint8_t)sub_143156b40(((struct class_14670d520 *)(local_d8)), *(uint32_u *)v6) != 0) {
                v7 = (struct s_140872830_2 *)sub_140a88b20(((struct class_14670d520 *)(local_d8)), *(uint32_u *)v6);
                v1 = v7 != NULL ? v7 : v1;
            }
        }
        v8 = ((uint64_t)(sub_1431a8a10(a2)));
        if (v8 != 0) {
            v5 = (struct s_140872830_3 *)sub_140a88b20(((struct class_14670d520 *)(local_d8)), *(uint32_u *)v8);
        } else {
            v5 = NULL;
        }
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, local_b8);
    sub_140872830(v4, local_b8, v1, v5);
    ((void (*)(FD_ANYARGS))sub_1431a8c00)(a2,   &v9);
    if (f32_lessgreater(as_f32((uint32_t)v9), -1.0f) || f32_unordered(as_f32((uint32_t)v9), -1.0f)) {
        VCALL(v4, 157)(v4);
    }
    v10 = sub_1431a8fa0(a2);
    sub_145eb97b0(v4, (uint8_t)v10);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
    v11 = sub_1431a8fd0(a2);
    *(uint8_t *)&local_68[52] = (*(uint8_t *)&local_68[52] & 0xfd) | ((uint8_t)v11 << 1);
    v12 = sub_1431a8f40(a2);
    *(uint8_t *)&local_68[52] = (*(uint8_t *)&local_68[52] & 0xfb) | ((uint8_t)v12 << 2);
    v13 = sub_1431a8f70(a2);
    *(uint8_t *)&local_68[52] = (*(uint8_t *)&local_68[52] & 0xf7) | ((uint8_t)v13 << 3);
    ((void (*)(FD_ANYARGS))sub_1431a8a40)(a2,   &v14);
    *(uint32_u *)local_68 = v14;
    ((void (*)(FD_ANYARGS))sub_1431a8a80)(a2,   &v15);
    *(uint32_u *)&local_68[4] = v15;
    ((void (*)(FD_ANYARGS))sub_1431a8ac0)(a2,   &v16);
    *(uint32_u *)&local_68[8] = v16;
    ((void (*)(FD_ANYARGS))sub_1431a8b40)(a2,   &v17);
    *(uint32_u *)&local_68[12] = v17;
    ((void (*)(FD_ANYARGS))sub_1431a8b80)(a2,   &v18);
    *(uint32_u *)&local_68[16] = v18;
    ((void (*)(FD_ANYARGS))sub_1431a8bc0)(a2,   &v19);
    *(uint32_u *)&local_68[20] = v19;
    ((void (*)(FD_ANYARGS))sub_1431a8b00)(a2,   &v20);
    *(uint32_u *)&local_68[32] = v20;
    *(uint32_u *)&local_68[40] = (uint32_t)sub_1431a8c40(a2);
    sub_1431a8cc0(a2, &local_dc);
    *(uint32_u *)&local_68[44] = local_dc;
    v21 = sub_1431a9000(a2);
    *(uint8_t *)&local_68[52] = (*(uint8_t *)&local_68[52] & 0xef) | ((uint8_t)v21 << 4);
    sub_1431a8e00(a2, &local_dc);
    *(uint32_u *)&local_68[48] = local_dc;
    ((int8_t (*)(FD_ANYARGS))sub_1431a8c80)(a2,   &v22);
    v23 = *(v256_u *)&local_68[24];
    *(uint32_u *)&local_68[36] = v22;
    *(v256_u *)local_a8 = *(v256_u *)local_68;
    *(v256_u *)&local_a8[24] = v23;
    sub_140dbe000(v4, ((struct s_140057960_0 *)(local_a8)));
    VCALL(v4, 0)(v4, 1);
    return;
}

uint64_t sub_144a3fd70(struct s_144d9e2f0_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = sub_1403c6660(a1, local_48);
    if (*(uint32_u *)local_48 != 0) {
        sub_1403c6660(a1, local_54);
        ((int8_t (*)(FD_ANYARGS))sub_1403c6620)(a1,   &v2);
        ((int8_t (*)(FD_ANYARGS))sub_1431a8110)(a1,   &v3);
        *(uint32_u *)&local_54[4] = v2;
        *(uint32_u *)&local_54[8] = v3;
        *(ptr_u *)local_48 = local_54;
        *(ptr_u *)&local_48[8] = (void *)sub_144a3fe00;
        *(ptr_u *)&local_48[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)))));
    }
    return v1;
}
