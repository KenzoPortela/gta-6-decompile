#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_1405009a0.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408746b0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_140d65f90.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140da97f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/system/system_140f22be0.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/system/system_141467220.h"
#include "americas/src/sub_story/game/system/system_141467400.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/control/control_1416119c0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164ff80.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1416b8ac0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ffc30.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/camera/camera_14178b990.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/network/network_1419e4f60.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141b9d310.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/task/ai_14205cd80.h"
#include "americas/src/sub_story/game/peds/peds_14205d8c0.h"
#include "americas/src/sub_story/game/network/network_142092da0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/network/network_142559210.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_142645a40.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/peds/peds_1426b9fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf400.h"
#include "americas/src/sub_story/game/audio/audio_1426e96f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ea300.h"
#include "americas/src/sub_story/game/scene/scene_1426eaf70.h"
#include "americas/src/sub_story/game/audio/audio_1426f1950.h"
#include "americas/src/sub_story/game/animation/animation_1426f3640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270fce0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_142838290.h"
#include "americas/src/sub_story/game/task/ai_14283a930.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/animation/animation_142cc77b0.h"
#include "americas/src/sub_story/game/peds/peds_142db2490.h"
#include "americas/src/sub_story/game/physics/physics_142db7610.h"
#include "americas/src/sub_story/game/audio/audio_142e46940.h"
#include "americas/src/sub_story/game/camera/camera_142fa9450.h"
#include "americas/src/sub_story/game/peds/peds_143016b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/scene/scene_1432eb930.h"
#include "americas/src/sub_story/game/stats/stats_143770230.h"
#include "americas/src/sub_story/game/peds/peds_14380c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/scene/scene_143d3eb80.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed30.h"
#include "americas/src/sub_story/game/stats/stats_143ddc220.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e464a0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_1440b3030.h"
#include "americas/src/sub_story/game/scene/scene_14411b0f0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_14471a5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_145006a50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/task/ai_145922fe0.h"
#include "americas/src/sub_story/game/system/system_14597d300.h"

int32_t sub_14384aa10(struct s_1400d0320_1 *a1, struct class_1462e6510 *a2, struct s_14384aa10_2 *a3, uint8_t a4)
{
    void *v1, *v4, *v19, *v59, *v62, *v76, *v78;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v61;
    v256_t v24, v50, v51, v52, v53, v54, v55, v67, v68, v69, v70, v71, v72;
    uint32_t v48, v65, v81;
    uint64_t v49, v57, v63, v64, v66, v74, v79, v80;
    uint16_t v56, v73;
    struct s_14384aa10_33 *v58, *v60;
    struct s_14384aa10_36 *v75, *v77;
    uint8_t local_ee9;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint8_t local_ec8[64];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1272];
    uint8_t local_928[32];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    local_ee9 = 0;
    sub_144f7ac60(&local_ee8);
    v1 = ((char *)((void *)a3)) + 48;
    local_e58 = v_fadd32x4(*(uint128_t *)v1, u128(0x3f800000, 0x0));
    v2 = sub_140039840(&local_e58, &local_ee9, &local_ee8, 0.0, 4);
    if (__builtin_expect(!!(local_ee9 != 1), 0)) {
        return 0;
    }
    v3 = local_ee8;
    v4 = ((char *)((void *)a3)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v6));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
    *(uint128_t *)a3 = v13;
    v14 = v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v6));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)v4 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0x3f80000000000000);
    v19 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v19 = v3;
    class_1462e6510__vf70(a2, local_928);
    v21 = *(uint128_t *)&local_928[16];
    v20 = *(uint128_t *)local_928;
    v22 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v20));
    v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v21, v20));
    *(v256_u *)&local_ec8[32] = *(v256_u *)v19;
    v24 = *(v256_u *)a3;
    *(v256_u *)local_ec8 = v24;
    v25 = *(uint128_t *)v1;
    v26 = *(uint128_t *)a3;
    v27 = *(uint128_t *)v4;
    v28 = *(uint128_t *)v19;
    v29 = v_fsub32x4(*(uint128_t *)&local_ec8[48], v25);
    v30 = v_shuffle32x4(v_fmul32x4(v26, v29), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v27, v29), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7)), v23);
    v36 = (uint32_t)v35;
    *(uint128_t *)&local_ec8[48] = v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v25)));
    *(uint32_u *)&local_ec8[56] = v2;
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) + 0.2f);
    v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), local_ee8, *(uint128_u *)&local_ec8[48]);
    v39 = v_fsub32x4(v38, v25);
    *(uint128_t *)&local_ec8[48] = v38;
    v40 = v_shuffle32x4(v_fmul32x4(v39, v26), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v39, v27), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v39, v28), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
    v45 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7)), v23);
    v46 = (uint32_t)v45;
    v47 = v_fmuladd32x4(v28, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25)));
    *(uint128_t *)v1 = v47;
    a3->f0x38_32 = (uint32_t)(v_fsub32x4(v47, v22) >> 64);
    if (a4 != 0) {
        local_e68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e68, &local_ed8);
        *(uint32_u *)&local_468[368] = 0;
        *(uint128_u *)&local_468[376] = 0;
        *(ptr_u *)&local_468[392] = local_2d8;
        *(uint32_u *)&local_468[384] = 6;
        *(uint64_u *)&local_2d8[48] = 128;
        *(uint32_u *)&local_2d8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_908, local_e48, 1264);
        } else {
            v48 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_908 = *(v256_u *)local_e48;
            *(uint64_u *)&local_908[32] = 256;
            if (v48 != 0) {
                v49 = (uint64_t)v48 << 2;
                if (v48 >= 257) {
                    *(uint32_u *)&local_908[32] = v48;
                }
                memcpy(local_8e0, local_e20, v49);
                *(uint32_u *)&local_908[36] = v48;
            }
            v50 = *(v256_u *)&local_e20[1024];
            v51 = *(v256_u *)&local_e20[1101];
            v52 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_8e0[1056] = *(v256_u *)&local_e20[1056];
            v53 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_8e0[1101] = v51;
            *(v256_u *)&local_8e0[1088] = v52;
            *(v256_u *)&local_8e0[1024] = v50;
            v54 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_468 = v53;
            v55 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_468[32] = v54;
            *(v256_u *)&local_468[48] = v55;
        }
        *(uint64_u *)&local_e48[16] = 0;
        *(ptr_u *)local_908 = local_468;
        *(uint128_t *)local_e48 = 0;
        *(uint64_u *)&local_e48[24] = 0x1ffffffff;
        *(uint32_u *)&local_e48[32] = 0;
        *(uint8_t *)&local_e48[36] = 0;
        *(ptr_u *)&local_468[376] = local_e48;
        sub_144ec6720();
        v56 = *(uint16_u *)&local_e48[28];
        v57 = (uint32_t)v56 << 6;
        v58 = (struct s_14384aa10_33 *)sub_144f97130(v57);
        if (__builtin_expect(!!(v56 != 0 && v58 != NULL), 1)) {
            v59 = ((char *)((void *)v58)) + v57;
            v60 = v58;
            do {
                *(v256_u *)(((char *)((void *)v60)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v60 = v256(0, 0, 0, 0);
                v60->f0x20_64 = 0xffffffff00000000;
                v60->f0x28_16 = 0xffff;
                v60 = ((struct s_1400dd220_37 *)(((char *)((void *)v60)) + 64));
            } while (v60 != v59);
        }
        *(ptr_u *)local_e48 = v58;
        sub_144ec6670();
        *(uint8_t *)&local_e48[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(*(uint64_u *)local_e48)), *(uint16_u *)&local_e48[28], 0);
        *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_e48;
        v61 = local_ed8;
        v62 = (void *)sub_144febb80(local_908);
        local_e88 = v38;
        local_e78 = v61;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v62, &local_e78, &local_e88, 0);
        *(uint64_u *)&local_8e0[1104] = 0x800000;
        *(uint64_u *)&local_8e0[1096] = 4;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_908, a2, 0, 0);
        sub_1400d0320(((struct s_140095710_0 *)(local_908)), a1, 0);
        v63 = sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
        sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
        *(uint64_u *)&local_2d8[48] = 128;
        *(uint32_u *)&local_468[388] = 0;
        v64 = *(uint64_u *)&local_468[392];
        if (__builtin_expect(!!((uint64_t)local_2d8 != v64 && v64 != 0), 0)) {
            sub_144d9c130(v64);
        }
        *(uint32_u *)&local_468[384] = 6;
        *(uint64_u *)&local_468[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_908)));
        if (__builtin_expect(!!((uint8_t)v63 != 0), 0)) {
            return 0;
        }
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e48)));
    if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
        memcpy(local_908, local_e48, 1312);
    } else {
        v65 = *(uint32_u *)&local_e48[36];
        *(v256_u *)local_908 = *(v256_u *)local_e48;
        *(uint64_u *)&local_908[32] = 256;
        if (v65 != 0) {
            v66 = (uint64_t)v65 << 2;
            if (v65 >= 257) {
                *(uint32_u *)&local_908[32] = v65;
            }
            memcpy(local_8e0, local_e20, v66);
            *(uint32_u *)&local_908[36] = v65;
        }
        v67 = *(v256_u *)&local_e20[1056];
        v68 = *(v256_u *)&local_e20[1088];
        v69 = *(v256_u *)&local_e20[1024];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_e20[1101];
        *(v256_u *)&local_8e0[1088] = v68;
        *(v256_u *)&local_8e0[1056] = v67;
        v70 = *(v256_u *)&local_e20[1144];
        v71 = *(v256_u *)&local_e20[1176];
        *(v256_u *)&local_8e0[1024] = v69;
        *(v256_u *)local_468 = v70;
        *(v256_u *)&local_468[32] = v71;
        v72 = *(v256_u *)&local_e20[1240];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_e20[1208];
        *(v256_u *)&local_468[96] = v72;
    }
    *(uint64_u *)&local_e48[16] = 0;
    *(ptr_u *)local_908 = local_468;
    *(uint128_t *)local_e48 = 0;
    *(uint64_u *)&local_e48[24] = 0x1ffffffff;
    *(uint32_u *)&local_e48[32] = 0;
    *(uint8_t *)&local_e48[36] = 0;
    *(ptr_u *)&local_468[376] = local_e48;
    sub_144ec6720();
    v73 = *(uint16_u *)&local_e48[28];
    v74 = (uint32_t)v73 << 6;
    v75 = (struct s_14384aa10_36 *)sub_144f97130(v74);
    if (__builtin_expect(!!(v73 != 0 && v75 != NULL), 1)) {
        v76 = ((char *)((void *)v75)) + v74;
        v77 = v75;
        do {
            *(v256_u *)(((char *)((void *)v77)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v77 = v256(0, 0, 0, 0);
            v77->f0x20_64 = 0xffffffff00000000;
            v77->f0x28_16 = 0xffff;
            v77 = ((struct s_1400dd220_37 *)(((char *)((void *)v77)) + 64));
        } while (v77 != v76);
    }
    *(ptr_u *)local_e48 = v75;
    sub_144ec6670();
    *(uint8_t *)&local_e48[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(*(uint64_u *)local_e48)), *(uint16_u *)&local_e48[28], 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_e48;
    v78 = (void *)sub_144febb80(local_908);
    local_ed8 = v22;
    ((void (*)(FD_ANYARGS))sub_14010a730)(v78, local_ec8, &local_ed8, 0);
    *(uint64_u *)&local_8e0[1104] = 0x800000;
    *(uint64_u *)&local_8e0[1112] = 0x80000;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_908, a2, 0, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_908)), a1, 0);
    v79 = sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v80 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v80 && v80 != 0), 0)) {
        sub_144d9c130(v80);
    }
    v81 = ((uint64_t)(uint32_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 ^ 1);
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return v81;
}

int8_t sub_14384b360(uint32_t a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v6, v7, v16;
    uint8_t v2;
    uint64_t v3, v4, v5;
    uint128_t v8, v9, v10, v12, v13, v14, v17, v18, v19, v21, v22, v23, v25, v26, v27, v30, v31, v32,
        v33, v34, v35, v36, v37, v38;
    v256_t v11, v20, v28, v29;
    float v15, v24;

    v1 = a5;
    v2 = 1;
    if (a3 == a4) {
        return v2;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = a1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(a2 + 248);
        if (v6 == (uint32_t)a3 && a3 >= 0 && *(uint32_u *)(a2 + 256) == 1) {
            v7 = *(uint32_u *)(a2 + 268);
            if (v7 != 0 && *(uint32_u *)(*(uint64_u *)(a2 + 272) + (uint64_t)(v7 - 1) * 112 + 56) != -1) {
                v8 = *(uint128_u *)(a2 + 80);
                v9 = *(uint128_u *)(a2 + 64);
                v10 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
                v11 = v_fadd32x8(*(v256_u *)a2, *(v256_u *)(a2 + 32));
                v12 = v_fadd32x4(trunc128_256(v11), extract128_256(v11, 128));
                v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v14 = v_fadd32x4(v12, v_shuffle64x2(v12, v12, 1, 2));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + *(float_u *)(a2 + 96) + *(float_u *)(a2 + 100);
                if (v15 != 0.0f) {
                    v4 = a2;
                }
            }
        }
        if (v6 != (uint32_t)a4 || a4 < 0 || *(uint32_u *)(a2 + 256) != 1) goto continue_b19;
        v16 = *(uint32_u *)(a2 + 268);
        if (v16 == 0 || *(uint32_u *)(*(uint64_u *)(a2 + 272) + (uint64_t)(v16 - 1) * 112 + 56) == -1) goto continue_b19;
        v17 = *(uint128_u *)(a2 + 80);
        v18 = *(uint128_u *)(a2 + 64);
        v19 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
        v20 = v_fadd32x8(*(v256_u *)a2, *(v256_u *)(a2 + 32));
        v21 = v_fadd32x4(trunc128_256(v20), extract128_256(v20, 128));
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v21, v_shuffle64x2(v21, v21, 1, 2));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) + *(float_u *)(a2 + 96) + *(float_u *)(a2 + 100);
        if (v24 != 0.0f) {
            v5 = a2;
        }
    continue_b19:
        a2 = a2 + 288;
        v3 = v3 - 1;
    } while (v3 != 0);
    if (__builtin_expect(!!(((v5 != 0) & (v4 != 0)) == 1), 1)) {
        v25 = *(uint128_u *)(v5 + 80);
        v26 = *(uint128_u *)(v5 + 64);
        v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v28 = v_fadd32x8(*(v256_u *)v5, *(v256_u *)(v5 + 32));
        v29 = v_fadd32x8(*(v256_u *)v4, *(v256_u *)(v4 + 32));
        v30 = v_fadd32x4(trunc128_256(v28), extract128_256(v28, 128));
        v31 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v32 = v_fadd32x4(v30, v_shuffle64x2(v30, v30, 1, 2));
        v33 = v_fadd32x4(trunc128_256(v29), extract128_256(v29, 128));
        v34 = v_fadd32x4(v33, v_shuffle64x2(v33, v33, 1, 2));
        v35 = *(uint128_u *)(v4 + 80);
        v36 = *(uint128_u *)(v4 + 64);
        v37 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (as_f32((uint32_t)((uint128_t)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) + *(float_u *)(v4 + 96) + *(float_u *)(v4 + 100) - (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) + *(float_u *)(v5 + 96) + *(float_u *)(v5 + 100))) & 0x7fffffff)) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_14384b560(struct s_14384b560_0 *a1, struct s_14384b560_1 *a2)
{
    struct s_14384b560_32 *v1;
    struct s_14384b560_33 *v2;

    if (a1->f0x30_8 == 2) {
        v1 = (struct s_14384b560_32 *)sub_144dd1230(a1->f0x9c_32);
        if (__builtin_expect(!!(((v1 == NULL) | ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0xfa_8) ^ 1)) == 0 && (v1->f0x10_8 & 1) != 0), 1)) {
            v2 = (struct s_14384b560_33 *)sub_144e63d10(a2->f0x9c_32);
            return (v2->f0x234_8 & 0x40) == 0;
        }
    }
    return 0;
}

int32_t sub_14384b5d0(struct s_14384b5d0_0 *a1, uint32_t a2)
{
    struct s_14384b5d0_32 *v1;
    struct s_14384b5d0_33 *v2;
    uint32_t v3, v6, v8, v14;
    struct s_14384b7c0_0 *v4;
    uint64_t v5, v7;
    void *v9;
    struct s_14384b5d0_35 *v10;
    struct s_14384b5d0_36 *v11;
    uint8_t v12;
    float v13, v15;
    struct s_1410672c0_0 *v16;
    uint128_t v17, v18, v19;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    if (a1->f0x30_8 != 2 || a1->f0xfa_8 > 6) {
        return 0;
    }
    v1 = (struct s_14384b5d0_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1450e1770(a1) < 4) {
        return 0;
    }
    v2 = (struct s_14384b5d0_33 *)sub_1450e1790(a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (int16_t)v2->f0x30_16;
    v4 = ((struct s_14384b7c0_0 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
    v5 = sub_14384b7c0(v4, v3);
    if ((uint32_t)v5 != 12 && (uint32_t)v5 != 5) {
        return 0;
    }
    v6 = (uint32_t)sub_14384b860((uint32_t)v5);
    if (v6 == -1) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)*(int16_u *)(((char *)((void *)v4)) + ((uint64_t)v6 << 1));
    }
    v8 = v1->f0x24_32;
    v9 = (void *)v1->f0x30_64;
    v10 = (struct s_14384b5d0_35 *)sub_144ed5cb0(v8, v9, v7);
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return 0;
    }
    v11 = (struct s_14384b5d0_36 *)v10->f0x8_64;
    v12 = v11->f0x18_8;
    if ((v12 & 1) != 0) {
        v13 = v11->f0x8_f32;
    } else {
        v14 = v10->f0x58_32;
        if ((v14 & 0x40000) != 0) {
            v13 = v11->f0x8_f32;
        } else {
            if ((v12 & 2) != 0 && (v12 & 4) == 0 && (v14 & 0x400000) == 0) {
                return 0;
            }
            v15 = v11->f0x8_f32;
            if (0.0f > v15 || 0.01f > f32_min_x86(1.0f, v15)) {
                return 0;
            }
            v13 = v15;
        }
    }
    if (0.0f > v13) {
        return 0;
    }
    if (0.5f > f32_min_x86(1.0f, v13)) {
        return 0;
    }
    v16 = (struct s_1410672c0_0 *)sub_144ed5cb0(v8, v9, v3);
    if (v16 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1410672c0(v16, local_68, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1410672c0(v10, local_a8, 0) == 0) {
        return 0;
    }
    v17 = v_fsub32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)&local_68[48]);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 2.25f);
}

int32_t sub_14384b7c0(struct s_14384b7c0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint32_t)(int16_t)a1->f0xa_16 == a2) {
        return 5;
    }
    if ((uint32_t)(int16_t)a1->f0xe_16 == a2) {
        return 7;
    }
    if ((uint32_t)(int16_t)a1->f0x10_16 == a2) {
        return 8;
    }
    if ((uint32_t)(int16_t)a1->f0x12_16 == a2) {
        return 9;
    }
    if ((uint32_t)(int16_t)a1->f0x14_16 == a2) {
        return 10;
    }
    if ((uint32_t)(int16_t)a1->f0x18_16 == a2) {
        return 12;
    }
    if ((uint32_t)(int16_t)a1->f0x1c_16 == a2) {
        v1 = 14;
    } else if ((uint32_t)(int16_t)a1->f0x1e_16 == a2) {
        v1 = 15;
    } else if ((uint32_t)(int16_t)a1->f0x20_16 == a2) {
        v1 = 16;
    } else {
        v1 = (uint32_t)-(int32_t)((uint32_t)(int16_t)a1->f0x22_16 != a2) | 0x11;
    }
    return v1;
}

int32_t sub_14384b860(uint32_t a1)
{
    return a1 != 5 ? (uint32_t)-(int32_t)(a1 != 12) | 0x11 : 10;
}

int32_t sub_14384b880(struct s_14384b880_0 *a1, struct s_14384b880_1 *a2, uint32_t a3, struct s_140ea24e0_1 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14384b880_32 *v1;
    void *v2, *v5, *v124, *v125, *v126, *v133, *v141, *v146, *v152;
    float v3, v6, v7, v33, v87, v88, v89, v90, v91, v92, v93, v94, v106, v112, v113, v140;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109,
        v110, v111, v114, v115, v149, v150;
    uint32_t v116, v136, v147;
    uint64_t v117, v127, v128, v129, v130, v135, v137, v138, v142, v145, v148, v151, v153;
    v256_t v118, v119, v120, v121, v122, v123;
    uint16_t v131, v139, v144;
    struct s_14384b880_36 *v132, *v134;
    struct s_14384b880_35 *v143;
    uint32_t local_1244;
    uint32_t local_1240;
    uint32_t local_123c;
    uint8_t local_1238[144];
    uint128_t local_11a8;
    uint128_t local_1198;
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = (struct s_14384b880_32 *)sub_144e63d10(a3);
    v2 = (void *)v1->f0x928_64;
    v3 = v1->f0xa48_f32;
    v4 = VCALL(v2, 5)(v2);
    v5 = *(ptr_u *)v2;
    local_1240 = v4;
    v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v5, 6))(v2));
    local_1244 = as_u32(v6);
    local_123c = as_u32(v3);
    v7 = f32_fma(v3, 0.5f, v6);
    v8 = v_shuffle32x4(*(uint128_t *)a1, insert128(0x3f000000, as_u32(v7 + a1->f0x8_f32), 0, 32), 0, 1, 4, 3);
    v9 = insert128(0x3f000000, as_u32(v7 + a2->f0x8_f32), 0, 32);
    v10 = *(uint128_t *)a2;
    *(uint128_t *)&local_1238[128] = v8;
    v11 = v_shuffle32x4(v10, v9, 0, 1, 4, 3);
    v12 = v_fsub32x4(v11, v8);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v12, rsqrtps(v15));
    if (as_f32((uint32_t)v15) > 2500.0f) {
        *(uint128_t *)&local_1238[64] = v_fmuladd32x4(v16, u128(0x4248000042480000, 0x4248000042480000), v8);
    } else {
        *(uint128_t *)&local_1238[64] = v11;
    }
    v17 = v_shuffle32x4(v16, v16, 0, 1, -1, 4);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(rsqrtps(v20), v17);
    v22 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), u128(0x3f8000003f800000, 0x0))));
    v23 = v_fmul32x4(v21, 0x3f800000);
    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_1238[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1238[88] = 0x7fffffff7fffffff;
    v27 = v_fmul32x4(v25, v25);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v27), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29);
    v32 = v_select32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), v31, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v28, v31));
    *(uint64_u *)&local_1238[112] = 0x8000000080000000;
    *(uint64_u *)&local_1238[120] = 0x8000000080000000;
    v33 = as_f32((uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v22, v22, 1, 3), 31), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v34 = (uint128_t)as_u32(v33 * 0.63661975f);
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v35, (v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0)));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v41 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v36 & u128(0x100000001, 0x100000001);
    v43 = v_select32x4(v_eq32x4(v42, 0), v40, v41);
    v44 = v_select32x4(v_sub32x4(0, v42), v40, v41);
    v45 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(v256_u *)local_1238 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1238[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1238 = 0x3f800000;
    *(uint32_u *)&local_1238[20] = 0x3f800000;
    *(uint32_u *)&local_1238[40] = 0x3f800000;
    v47 = v_shuffle32x4(v_shuffle32x4(0, v45 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v46, 0, 4, 1, 5);
    v48 = *(uint32_u *)local_1238;
    v49 = v_shuffle32x4(v_shuffle32x4(0, v46, 4, 1, 2, 3), v45, 0, 4, 1, 5);
    v50 = *(uint32_u *)&local_1238[4];
    v51 = *(uint32_u *)&local_1238[8];
    v52 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    v53 = *(uint32_u *)&local_1238[16];
    v54 = *(uint32_u *)&local_1238[20];
    v55 = *(uint32_u *)&local_1238[24];
    v56 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    v57 = *(uint32_u *)&local_1238[32];
    v58 = *(uint32_u *)&local_1238[36];
    v59 = *(uint32_u *)&local_1238[40];
    *(uint128_t *)local_1238 = v52;
    *(uint128_t *)&local_1238[16] = v56;
    v60 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
    v61 = v_fmuladd32x4(0, v47, v_fmul32x4(0, v49));
    *(uint128_t *)&local_1238[32] = v60;
    v62 = v_shuffle32x4(v_fmul32x4(v60, v16), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v64, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v65, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v66 = *(uint128_t *)&local_1238[80];
        *(uint128_t *)&local_1238[96] = v61;
        v67 = v64 & v66;
        v68 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67);
        v69 = v_fmul32x4(v64, v64);
        v70 = v_fmuladd32x4(v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v69, v69), v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v71 = v_fcmp_olt32x4(v60 & v66, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v72 = (uint32_t)v71;
        v73 = rsqrtps(v68);
        v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v68);
        v75 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v67), v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v16);
        v76 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7)), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v_shuffle32x4(v60, v60, 1, 2, 4, 7)));
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76);
        v82 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        v83 = v_shuffle64x2(v81, v81, 1, 2);
        v84 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v65)), 0, 32) & v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v64, v_fmuladd32x4(v_fneg32x4(v74), v70, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v74, v70)));
        v85 = cosf(v84);
        v86 = sinf(v84);
        v87 = 1.0f - as_f32((uint32_t)v85);
        v88 = as_f32((uint32_t)v81) * v87;
        v89 = as_f32((uint32_t)v83) * as_f32((uint32_t)v86);
        v90 = v88 * as_f32((uint32_t)v82);
        v91 = as_f32((uint32_t)v83) * v88;
        v92 = as_f32((uint32_t)v83) * (as_f32((uint32_t)v82) * v87);
        v93 = as_f32((uint32_t)v82) * as_f32((uint32_t)v86);
        v94 = as_f32((uint32_t)v81) * as_f32((uint32_t)v86);
        v95 = (uint32_t)v52;
        v96 = v_shuffle32x4(v_shuffle32x4(insert128(v81, as_u32(f32_fma(v87, as_f32((uint32_t)v81) * as_f32((uint32_t)v81), as_f32((uint32_t)v85))), 0, 32), insert128(v81, as_u32(v90 + v89), 0, 32), 0, 4, 2, 3), insert128(v83, as_u32(v91 - v93), 0, 32), 0, 1, 4, 3);
        v97 = v_shuffle32x4(v_shuffle32x4(insert128(v81, as_u32(v90 - v89), 0, 32), insert128(v82, as_u32(f32_fma(v87, as_f32((uint32_t)v82) * as_f32((uint32_t)v82), as_f32((uint32_t)v85))), 0, 32), 0, 4, 2, 3), insert128(v83, as_u32(v92 + v94), 0, 32), 0, 1, 4, 3);
        v61 = *(uint128_t *)&local_1238[96];
        v98 = v_shuffle32x4(v_shuffle32x4(insert128(v82, as_u32(v93 + v91), 0, 32), insert128(v83, as_u32(v92 - v94), 0, 32), 0, 4, 2, 3), insert128(v83, as_u32(f32_fma(v87, as_f32((uint32_t)v83) * as_f32((uint32_t)v83), as_f32((uint32_t)v85))), 0, 32), 0, 1, 4, 3);
        v99 = (uint32_t)v56;
        v100 = (uint32_t)v60;
        v52 = v_fmuladd32x4(v98, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v56 = v_fmuladd32x4(v98, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
        *(uint128_t *)local_1238 = v52;
        v60 = v_fmuladd32x4(v98, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v96, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
        *(uint128_t *)&local_1238[16] = v56;
        *(uint128_t *)&local_1238[32] = v60;
    }
    v101 = *(uint128_t *)&local_1238[128];
    v102 = v_fadd32x4(v61, v101);
    v103 = *(uint128_t *)&local_1238[80];
    *(uint128_t *)&local_1238[48] = v102;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v52 & v103, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v56 & v103, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v60 & v103, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v102 & v103, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v104 = (uint128_t)as_u32(as_f32(local_123c) + as_f32(a7));
    v105 = v104 ^ *(uint128_u *)&local_1238[112];
    v106 = 0.5f * (as_f32(local_1240) - as_f32(local_1244));
    v107 = insert128(0x3f000000, as_u32(v7 - v106), 0, 32);
    v108 = v_shuffle32x4(insert128(v_shuffle32x4(v107, v105, 0, 4, 1, 5), (uint64_t)v105, 64, 64), v107, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v108 & v103, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
        return 0;
    }
    v109 = v_fsub32x4(*(uint128_t *)&local_1238[64], v101);
    v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)));
    v113 = as_f32(rsqrtss(as_u32(v112)));
    v114 = insert128(0x3f000000, as_u32(v7 + v106), 0, 32);
    v115 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v114, v104, 0, 4, 2, 3), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v112), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_fma(v113 * v113 * v112, -0.5f, 0.5f), v113, v113) * v112), 0, 32), 0, 1, 4, 3), v114, 0, 1, 2, 4);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v115 & v103, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0), 1)) {
        return 0;
    }
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_1188)));
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_958, local_1188, 1312);
    } else {
        v116 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_958 = *(v256_u *)local_1188;
        *(uint64_u *)&local_958[32] = 256;
        if (v116 != 0) {
            v117 = (uint64_t)v116 << 2;
            if (v116 >= 257) {
                *(uint32_u *)&local_958[32] = v116;
            }
            memcpy(local_930, local_1160, v117);
            *(uint32_u *)&local_958[36] = v116;
        }
        v118 = *(v256_u *)&local_1158[1048];
        v119 = *(v256_u *)&local_1158[1080];
        v120 = *(v256_u *)&local_1158[1016];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_930[1088] = v119;
        *(v256_u *)&local_930[1056] = v118;
        v121 = *(v256_u *)&local_1158[1136];
        v122 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_930[1024] = v120;
        *(v256_u *)local_4b8 = v121;
        *(v256_u *)&local_4b8[32] = v122;
        v123 = *(v256_u *)&local_1158[1232];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_4b8[96] = v123;
    }
    *(ptr_u *)local_958 = local_4b8;
    v124 = (void *)sub_144febb80(local_958);
    local_11a8 = v115;
    local_1198 = v108;
    sub_14010a690(v124, local_1238, &local_1198, &local_11a8);
    *(uint32_u *)&local_4b8[368] = 0;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_958)), a4, 0);
    *(uint8_t *)&local_930[1129] = 1;
    *(uint64_u *)&local_930[1096] = 0x100884;
    *(ptr_u *)&local_4b8[376] = local_1188;
    *(ptr_u *)local_1188 = local_1158;
    *(uint128_u *)&local_1188[8] = 0;
    *(uint64_u *)&local_1188[24] = 0x20ffffffff;
    *(uint32_u *)&local_1188[32] = 0;
    *(uint8_t *)&local_1188[36] = 0;
    *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1158 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1158[40] = 0xffff;
    *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
    *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[104] = 0xffff;
    *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[168] = 0xffff;
    *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[232] = 0xffff;
    *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[296] = 0xffff;
    *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[360] = 0xffff;
    *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[424] = 0xffff;
    *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[488] = 0xffff;
    *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[552] = 0xffff;
    *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[616] = 0xffff;
    *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[680] = 0xffff;
    *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[744] = 0xffff;
    *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[808] = 0xffff;
    *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[872] = 0xffff;
    *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[936] = 0xffff;
    *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1000] = 0xffff;
    *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1064] = 0xffff;
    *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1128] = 0xffff;
    *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1192] = 0xffff;
    *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1256] = 0xffff;
    *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1320] = 0xffff;
    *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1384] = 0xffff;
    *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1448] = 0xffff;
    *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1512] = 0xffff;
    *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1576] = 0xffff;
    *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1640] = 0xffff;
    *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1704] = 0xffff;
    *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1768] = 0xffff;
    *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1832] = 0xffff;
    *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1896] = 0xffff;
    *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1960] = 0xffff;
    *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1188[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1188[24]);
        *(uint16_u *)&local_1188[30] = 0;
        *(uint32_u *)&local_1188[32] = 0;
        v125 = *(ptr_u *)local_1188;
        if (v125 == NULL) {
            v126 = (void *)a6;
            goto L_b49;
        }
        memset(v125, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
        if (*(uint16_u *)&local_1188[28] != 0) {
            v127 = 0;
            v128 = 42;
            do {
                v127 = v127 + 1;
                v129 = *(uint64_u *)local_1188 + v128;
                *(uint64_u *)(v129 - 10) = 0xffffffff00000000;
                *(uint8_t *)v129 = 0;
                *(uint16_u *)(v129 - 2) = 0xffff;
                v128 = v128 + 64;
            } while (v127 < *(uint16_u *)&local_1188[28]);
        }
    }
    v130 = *(uint64_u *)local_1188;
    v126 = (void *)a6;
    if (__builtin_expect(!!(v130 == 0), 0)) {
    L_b49:
        sub_144ec6720();
        v131 = *(uint16_u *)&local_1188[28];
        a4 = (struct s_140ea24e0_1 *)(uint64_t)((uint32_t)v131 << 6);
        v132 = (struct s_14384b880_36 *)sub_144f97130(((uint64_t)(a4)));
        if (__builtin_expect(!!(v131 == 0 || v132 == NULL), 0)) {
            a4 = (struct s_140ea24e0_1 *)(uint64_t)v131;
        } else {
            v133 = ((char *)((void *)v132)) + (uint64_t)a4;
            v134 = v132;
            do {
                *(v256_u *)(((char *)((void *)v134)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v134 = v256(0, 0, 0, 0);
                v134->f0x20_64 = 0xffffffff00000000;
                v134->f0x28_16 = 0xffff;
                v134 = ((struct s_1400dd220_37 *)(((char *)((void *)v134)) + 64));
            } while (v134 != v133);
        }
        *(ptr_u *)local_1188 = v132;
        sub_144ec6670();
        *(uint8_t *)&local_1188[36] = 1;
        v130 = *(uint64_u *)local_1188;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v130)), *(uint16_u *)&local_1188[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1188;
    if (v126 == NULL) {
        v135 = sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
        v136 = ((uint64_t)(uint32_t)v135 & 0xffffffffffffff00) | ((uint8_t)v135 ^ 1);
    } else if (*(uint32_u *)v126 == 0) {
        v137 = sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
        v136 = ((uint64_t)(uint32_t)v137 & 0xffffffffffffff00) | ((uint8_t)v137 ^ 1);
    } else {
        v138 = sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
        v136 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v138 != 0), 0)) {
            v139 = *(uint16_u *)&local_1188[28];
            if (v139 != 0) {
                v140 = as_f32(a5);
                v141 = ((char *)(v126)) + 8;
                v142 = 0;
                v143 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v144 = v139;
                do {
                    v145 = *(uint64_u *)local_1188 + ((uint64_t)(uint32_t)v142 << 6);
                    v146 = (void *)(v145 + 32);
                    v147 = *(uint32_u *)v146;
                    v148 = v143->f0x28_64 + ((uint32_t)(uint16_t)v147 << 4);
                    if (*(uint16_u *)(v148 + 8) != (uint16_t)(v147 >> 16) || *(uint64_u *)v148 == 0) goto continue_b36;
                    v149 = v_fsub32x4(*(uint128_t *)v145, *(uint128_u *)a2);
                    v150 = v_fmul32x4(v149, v149);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))) >= v140)) goto continue_b36;
                    if (*(uint32_u *)v126 == 0) {
                        v136 = 0;
                        goto L_b39;
                    }
                    v151 = *(uint64_u *)v146;
                    v152 = v141;
                    while ((v151 & 0xffffffffffff) != (*(uint64_u *)(((char *)(v152)) - 8) & 0xffffffffffff)) {
                        if (*(uint32_u *)v152 == 0) {
                            v136 = 0;
                            goto L_b39;
                        }
                        v152 = ((char *)(v152)) + 8;
                    }
                    *(uint64_u *)v146 = 0xffffffff00000000;
                    v144 = *(uint16_u *)&local_1188[28];
                    v143 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                continue_b36:
                    v142 = v142 + 1;
                } while (v142 != v144);
            }
        }
    }
L_b39:
    sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v153 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v153 && v153 != 0), 1)) {
        sub_144d9c130(v153);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return v136;
}

void sub_14384ca50(struct s_14384ca50_0 *a1, struct s_1414a6cf0_3 *a2, struct s_14384ca50_2 *a3)
{
    uint8_t v1;
    struct s_143c8d920_0 *v2;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a3->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            return;
        }
        if ((uint8_t)sub_144ed25d0(a3->f0x9c_32) == 0) {
            return;
        }
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(sub_144dd7540(a1->f0x9c_32) + 2176)), a2);
    v2 = (struct s_143c8d920_0 *)sub_144f3aef0(a1->f0x9c_32);
    if (v2 != NULL) {
        sub_143c8d920(v2, a2);
    }
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_14384cb20;
    *(ptr_u *)local_48 = a3;
    *(ptr_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    sub_143016b30(a3, a2, a1);
    return;
}

void sub_14384cb20(struct s_14384cb20_0 *a1)
{
    struct s_14384cb20_33 *v1;
    struct s_14384cb20_34 *v2;
    void *v3;
    uint32_t v4;
    uint8_t v5, v7;
    uint16_t v6;
    uint8_t local_44[17];
    uint8_t local_30[17];

    v1 = (struct s_14384cb20_33 *)a1->f0x8_64;
    v2 = (struct s_14384cb20_34 *)a1->f0x0_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (void *)sub_144f3aef0(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_143c8d9a0(v3, v2);
        v2 = (struct s_14384cb20_34 *)a1->f0x0_64;
        v1 = (struct s_14384cb20_33 *)a1->f0x8_64;
    }
    if ((uint8_t)sub_1440b3030(v2->f0x30_8, v2->f0x9c_32, v1) == 0) {
        return;
    }
    sub_141d458a0(((struct s_14145ef90_0 *)(local_44)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_1440b0d00(local_30, ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    *(uint8_t *)&local_44[13] = *(uint8_t *)local_30;
    *(uint8_t *)&local_44[15] = 1;
    *(uint64_u *)local_30 = *(uint64_u *)local_44;
    v4 = *(uint32_u *)&local_44[8];
    *(uint32_u *)&local_30[8] = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_30[12] = *(uint8_t *)&local_44[12];
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_30[12] = *(uint8_t *)&local_44[12];
    }
    *(uint8_t *)&local_30[13] = *(uint8_t *)&local_44[13];
    v6 = *(uint16_u *)&local_44[14];
    *(uint16_u *)&local_30[14] = v6;
    v7 = *(uint8_t *)&local_44[16];
    *(uint8_t *)&local_30[16] = v7;
    ((void (*)(FD_ANYARGS))sub_1418175e0)(local_30, v7);
    return;
}

void sub_14384cc40(struct s_14384cc40_0 *a1, uint64_t a2, struct s_14384cc40_2 *a3)
{
    if (a2 != 0) {
        if (sub_144eb3780(a3->f0x9c_32) != 0) {
            if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
                sub_14384cca0(a1, a2, a1, ((struct s_14003d350_38 *)(a3))); return;
            }
        }
    }
    return;
}

void sub_14384cca0(struct s_14384cca0_0 *a1, uint64_t a2, void *a3, struct s_14384cca0_3 *a4)
{
    struct class_146223590 *v1;
    uint64_t v2, v6, v8;
    uint8_t v3;
    struct s_14384cca0_32 *v4;
    struct s_14384cca0_33 *v5;
    uint32_t v7, v10, v11, v12, v13;
    void *v9;
    uint32_t local_34;

    v1 = (struct class_146223590 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = a4->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v5->f0x0_64;
        v7 = (uint32_t)(((uint64_t)a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v8 = v5->f0x8_32;
        v9 = (void *)v5->f0x28_64;
        v10 = (((uint32_t)v3 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        v11 = (uint32_t)(((uint64_t)a3 - v6) / v8) & 0x1ffff;
        v12 = (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        v13 = (uint32_t)((a2 - v6) / v8) & 0x1ffff;
        local_34 = (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        ((struct class_146223590 *)(v1))->ctor(&local_34, v12, v10);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_14384cd90(struct s_14384cd90_0 *a1, struct s_14384cd90_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7;
    struct s_14384cd90_32 *v5;
    struct s_14384cd90_33 *v6;
    uint128_t local_78;
    uint8_t local_68[64];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a1->f0x9c_32))), 44) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(v1, 44);
    if (((v2 == 0) | ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14506d5a0)(v1, 44)   ^ 1)) != 0) {
        return;
    }
    v3 = sub_1450e52e0(((void *)(v2 + 16)), 25);
    if ((uint32_t)v3 == 0) {
        return;
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 25);
    if ((uint32_t)v4 >= *(uint32_u *)&g_149e3f28c) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140c59130(((struct s_1401013c0_1 *)(local_68)), a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) == 0), 1)) {
        if ((uint8_t)sub_1400825f0(a1) != 0) {
            v5 = (struct s_14384cd90_32 *)sub_144ef6310(a1->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_14384cd90_33 *)sub_144fce000(v5->f0x14_32);
                if (v6 != NULL) {
                    v7 = ((uint64_t)(sub_144fcdfb0(v6->f0x88_32)));
                    if (v7 != 0) {
                        local_78 = *(uint128_t *)(v7 + 0x2ad0);
                        sub_145338810(((struct s_1401013c0_1 *)(local_68)), &local_78);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) != 0) {
        sub_14384cec0(a2, a1, ((struct s_1404e9720_34 *)(local_68)));
    }
    return;
}

void sub_14384cec0(struct s_14384cec0_0 *a1, void *a2, struct s_145072400_1 *a3)
{
    struct class_14621ec80 *v1;
    uint64_t v2;
    struct s_14384cec0_32 *v3;
    uint32_t v4;

    v1 = (struct class_14621ec80 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        ((struct class_14621ec80 *)(v1))->ctor((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4, a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void *sub_14384cf40(struct s_14384cf40_0 *a1, struct class_1466652d0 *a2)
{
    struct s_14384cf40_33 *v1;
    uint128_t v2;
    void *v3;
    uint8_t local_68[60];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
        v1 = (struct s_14384cf40_33 *)sub_140871a00();
        if (v1 == NULL) {
            if (a2 != NULL) {
                a2->vt->vf0_deleting_dtor(a2, 1);
            }
        } else {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v2 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_68[32] = v2;
            *(ptr_u *)local_68 = local_68;
            *(uint32_u *)&local_68[8] = 0;
            *(uint32_u *)&local_68[24] = 0;
            *(uint8_t *)&local_68[28] = 0;
            *(uint64_u *)&local_68[16] = 0xffffffff00000000;
            *(uint32_u *)&local_68[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
            ((struct class_146216120 *)((struct class_146216120 *)v1))->ctor(1, ((struct s_1400016d0_33 *)(a2)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 473, ((uint64_t)(local_68)), 0, 0, 0);
            VCALL(v1, 33)(v1, 0);
            sub_140871790(a1->f0x9c_32, v1);
        }
    }
    v3 = (void *)sub_144e371c0(a1->f0x9c_32);
    if ((*(uint8_t *)(((char *)(v3)) + 99) & 2) == 0) {
        *(uint8_t *)(((char *)(v3)) + 98) = 1;
    }
    return v3;
}

void sub_14384d0b0(struct s_140872830_2 *a1, struct s_140872830_3 *a2)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    ((struct class_14627e0e0 *)((struct class_14627e0e0 *)&local_148))->ctor_2(a1, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v1 = (struct s_1450cb0e0_0 *)local_48;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}

void sub_14384d130(struct s_14384d130_0 *a1, struct s_14384d130_1 *a2, uint64_t a3)
{
    struct s_14384d130_32 *v1;
    struct s_14384d130_33 *v2;
    void *v3;
    uint32_t v4, v6;
    struct s_14384d130_34 *v5;
    uint64_t v7;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = a3;
    sub_1458a8290(a2->f0x9c_32, a1);
    if (a3 == 0 || a2->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_14384d130_32 *)sub_144eda820(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 8) != 0) {
        return;
    }
    v2 = (struct s_14384d130_33 *)sub_144eb3780(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 64;
    v4 = 0;
    for (;;) {
        if (v4 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
        v5 = (struct s_14384d130_34 *)sub_144db6390(v3, v4);
        if ((((void *)v5 == a1) | (v5 == NULL)) != 0) goto continue_b19;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144db7b40(v6) != 0) goto continue_b19;
        if ((uint8_t)sub_14506d5a0(v6) == 0) goto continue_b19;
        if ((uint8_t)sub_144da28f0(v6) != 0) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) goto continue_b19;
        }
        v7 = sub_144ef6280(v6);
        if (v7 != 0 && ((*(uint8_t *)(v7 + 20) & 1) != 0 || (*(uint8_t *)(v7 + 160) & 1) != 0)) goto continue_b19;
        if (((v5->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
            if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) goto L_b18;
        }
        if ((uint8_t)sub_144fe0120(v5, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto continue_b19;
    L_b18:
        local_50 = (uint64_t)a1;
        local_58 = (uint64_t)a2;
        sub_14384d2c0(v5, &local_58, &local_48, &local_50);
    continue_b19:
        v4 = v4 + 1;
    }
    return;
}

void sub_14384d2c0(struct s_14384d2c0_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_146214110 *v1;
    uint64_t v2, v3, v4, v7, v11;
    struct s_14384d2c0_32 *v5;
    uint32_t v6, v8, v10, v12, v14;
    struct s_14384d2c0_33 *v9;
    struct s_14384d2c0_34 *v13;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct class_146214110 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a4;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        v7 = *(uint64_u *)a3;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_30 = v8;
        v11 = *(uint64_u *)a2;
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        local_2c = v12;
        ((struct class_146214110 *)(v1))->ctor(&local_2c, &local_30, v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_14384d3d0(struct s_14384d3d0_0 *a1)
{
    float v1, v2, v4, v6, v7;
    uint128_t v3, v5;

    v1 = a1->f0x14_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0x10_f32 + *(float_u *)&g_14abbef4c;
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v1, v2));
        a1->f0x10_32 = v3;
        v4 = a1->f0x4_f32;
        v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (a1->f0x8_f32 - v4) / v1 + v4), 0, 32);
    } else {
        v5 = a1->f0x8_32;
    }
    a1->f0xc_32 = v5;
    v6 = a1->f0x24_f32;
    v7 = a1->f0x20_f32;
    a1->f0x0_32 = (uint32_t)sub_142559210(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v5)))), v7, v6);
    return;
}

void sub_14384d460(struct s_14384d460_0 *a1, struct s_14384d460_1 *a2)
{
    void *v1;

    sub_141627d70(a1);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1400016d0_33 *)(a2->f0x0_64)));
    a1->f0x4_32 = a2->f0x44_32;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v1 = ((char *)((void *)a2)) + 32;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x0_32 = a2->f0x40_32;
    a1->f0x14_32 = a2->f0x48_32;
    a1->f0xc0_8 = a1->f0xc0_8 | 4;
    return;
}

void sub_14384d4e0(struct s_14384d4e0_0 *a1)
{
    struct s_14384d4e0_32 *v1;

    if ((a1->f0xc0_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_14384d4e0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint32_t)sub_14384d560((uint8_t)a1->f0x0_32, v1) == 0) {
        sub_14384d590(a1);
    } else {
        sub_14384d630(a1);
    }
    sub_14384d3d0(((struct s_14384d3d0_0 *)(((char *)((void *)a1)) + 48)));
    sub_14384d3d0(((struct s_14384d3d0_0 *)(((char *)((void *)a1)) + 96)));
    sub_14384d3d0(((struct s_14384d3d0_0 *)(((char *)((void *)a1)) + 144))); return;
}

int32_t sub_14384d560(uint8_t a1, struct s_145268800_0 *a2)
{
    if ((a1 & 1) != 0) {
        if ((uint8_t)sub_145268800(a2) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14384d590(struct s_14384d590_0 *a1)
{
    struct s_14384d590_33 *v1;
    uint128_t v2, v6;
    float v3, v4;
    uint32_t v5;

    v1 = (struct s_14384d590_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xd0_64 + 156));
    v2 = sub_1451b8f90((uint8_t)v1->f0x174_32, v1->f0x1560_32);
    v3 = a1->f0x6c_f32;
    v4 = f32_fma((as_f32((uint32_t)v2) - v3) * *(float_u *)&g_14abbef4c, a1->f0x4_f32, v3);
    a1->f0x64_32 = 0;
    a1->f0x68_f32 = v4;
    a1->f0x70_64 = 0;
    sub_14384d720(a1);
    v5 = a1->f0x8_32;
    a1->f0x34_32 = 0;
    a1->f0x38_32 = v5;
    a1->f0x40_64 = 0;
    ((void (*)(FD_ANYARGS))sub_143ddc220)(  &v6);
    a1->f0x94_32 = 0;
    a1->f0x98_32 = v6;
    a1->f0xa0_64 = 0;
    a1->f0xc0_8 = a1->f0xc0_8 & 0xfc;
    return;
}

void sub_14384d630(struct s_14384d630_0 *a1)
{
    uint32_t v1;
    struct s_14384d630_33 *v2;
    void *v3;
    struct s_14384d630_34 *v4;
    struct s_14384d630_35 *v5;
    uint8_t v6;
    uint128_t v7, v10;
    float v8, v9;

    v1 = *(uint32_u *)(a1->f0xd0_64 + 156);
    v2 = (struct s_14384d630_33 *)sub_144d9f7c0(v1);
    v3 = (void *)sub_144f3a1d0(v1);
    if (v3 != NULL) {
        v4 = (struct s_14384d630_34 *)sub_144f3a0a0(v3);
        if (v4 != NULL) {
            v5 = (struct s_14384d630_35 *)v4->f0x28_64;
            if (v5 != NULL) {
                v6 = a1->f0xc0_8;
                if ((((((v5->f0x4_32 - 5) & 0xfffffffb) != 0) | v6) & 1) == 0) {
                    a1->f0x34_32 = v2->f0x1330_32;
                    a1->f0x38_32 = 0;
                    a1->f0x40_64 = 0x3e80000000000000;
                    a1->f0xc0_8 = (v6 & 0xfc) + 1;
                }
            }
        }
    }
    v7 = sub_1451b8f90((uint8_t)v2->f0x174_32, v2->f0x1560_32);
    v8 = a1->f0x6c_f32;
    v9 = f32_fma((as_f32((uint32_t)v7) - v8) * *(float_u *)&g_14abbef4c, a1->f0x4_f32, v8);
    a1->f0x64_32 = 0;
    a1->f0x68_f32 = v9;
    a1->f0x70_64 = 0;
    ((void (*)(FD_ANYARGS))sub_143ddc220)(  &v10);
    a1->f0x94_32 = 0;
    a1->f0x98_32 = v10;
    a1->f0xa0_64 = 0;
    return;
}

void sub_14384d720(struct s_14384d720_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9;
    struct s_14384d720_33 *v2;
    uint64_t v3;
    struct s_14384d720_34 *v4;
    float v5, v10, v11, v12;

    v1 = *(uint32_u *)(a1->f0xd0_64 + 156);
    v2 = (struct s_14384d720_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x1eb0_64;
        v4 = (struct s_14384d720_34 *)sub_144eda820(v1);
        v5 = as_f32(v2->f0x1330_32);
        if (v4 == NULL) {
            if (v3 == 0) goto L_b6;
        } else {
            if (v3 == 0) goto L_b6;
            if ((v4->f0x10_32 & 0x10000000) != 0) goto L_b6;
        }
        v6 = *(uint32_u *)&g_14abbef40;
        if (a1->f0xc_8 != 0) {
            v7 = v6;
            goto L_b11;
        }
        a1->f0x10_32 = v6;
        a1->f0xc_8 = 1;
        v7 = v6;
        goto L_b11;
    }
    v5 = as_f32(v2->f0x1330_32);
L_b6:
    v8 = *(uint32_u *)&g_14abbef40;
    if (a1->f0xc_8 != 1) {
        v7 = v8;
    } else {
        a1->f0x10_32 = v8;
        a1->f0xc_8 = 0;
        v7 = v8;
    }
L_b11:
    v9 = a1->f0x10_32;
    if (v9 != 0) {
        v10 = a1->f0x14_f32;
        v11 = (float)(int64_t)(uint64_t)(v7 - v9);
        if (v10 > v11) {
            v12 = a1->f0x8_f32;
            v5 = (v5 - v12) * v11 / v10 + v12;
        }
    }
    a1->f0x8_f32 = v5;
    return;
}

void sub_14384d7f0(struct s_14384d7f0_0 *a1, struct s_14384d7f0_1 *a2)
{
    struct s_14042fa70_0 *v1;

    v1 = (struct s_14042fa70_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14042fa70(v1, 0x498c4c72, a1->f0x30_32);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x385a91f7, a1->f0x60_32);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa115562d, insert128(0x3f800000, as_u32(1.0f - a1->f0x90_f32), 0, 32)); return;
}

void sub_14384d860(struct s_14384d860_0 *a1, uint128_t a2, uint8_t a3, struct s_14384d860_3 *a4, uint64_t a5)
{
    struct s_14384d860_32 *v1;
    uint32_t v2, v4, v13, v15, v23, v24;
    void *v3;
    struct s_14384d860_33 *v5;
    uint64_t v6, v7, v8, v9, v14;
    uint8_t v10;
    struct s_14384d860_34 *v11;
    struct s_14384d860_35 *v12;
    uint128_t v16, v20, v21, v22;
    float v17, v18, v19;
    uint8_t local_88[40];

    v1 = (struct s_14384d860_32 *)sub_145234a80(a1, 1, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144eb3780(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_14384d860_33 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144dd7540(v4);
    if (v6 != 0) {
        if ((*(uint8_t *)(v6 + 1360) & 1) != 0 && (*(uint8_t *)(v6 + 1356) & 1) != 0 && (*(uint8_t *)(v6 + 1376) & 0x10) != 0) goto L_14384d907;
    }
    if ((v1->f0xfa_8 & 0xfe) != 10) {
        v7 = sub_1450e1d70(v3, a1);
        goto L_b10;
    }
L_14384d907:
    v7 = sub_1450e1ce0(v2, a1, 1, 1, 0);
L_b10:
    if ((uint32_t)v7 == -1) {
        return;
    }
    v8 = sub_140aa9ed0(v4);
    v9 = sub_1451edce0(v1, (uint32_t)v7);
    if ((uint8_t)v8 == 0 && (uint8_t)v9 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        v10 = 0;
    } else {
        v11 = (struct s_14384d860_34 *)sub_144da6540(v4);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = (struct s_14384d860_35 *)v11->f0x10a0_64;
            if (v12 == NULL) {
                v10 = 0;
            } else {
                v13 = v12->f0x3d70_32;
                if (v13 == 0) {
                    v10 = 0;
                } else {
                    v14 = sub_144dc06c0(v13);
                    v10 = (uint32_t)v14 < 1000;
                }
            }
        }
    }
    if (((uint8_t)v8 | v10) == 1) {
        *(uint8_t *)a5 = 1;
    }
    v15 = *(uint32_u *)(v1->f0x20_64 + 92);
    v16 = v_shuffle32x4(insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) / a4->f0x70_f32, 0.01f)), 0, 32), 0x3f800000, 0, 0, 4, 4);
    if ((uint8_t)sub_140512e20(v15) == 0) {
        if ((uint8_t)sub_1451bb770(v15) == 0) {
            if (v1->f0xfa_8 != 2) {
                sub_1416ffc30(((struct s_140e142f0_0 *)(local_88)), a1, v1, (uint32_t)v7);
                v18 = *(float_u *)&local_88[32] - *(float_u *)&local_88[36];
                v17 = a4->f0xb0_f32;
                if (a3 != 0) {
                    v19 = as_f32(a4->f0x28_32 ^ 0x80000000);
                } else {
                    v19 = a4->f0xbc_f32;
                }
                v20 = v_shuffle32x4(v16, (uint128_t)as_u32(f32_max_x86(v18 / (v17 - v19), 0.01f)), 0, 1, 4, 3);
                v21 = *(uint128_t *)local_88;
                v22 = *(uint128_t *)&local_88[16];
            } else {
                v20 = v_fmul32x4(v16, u128(0x3fb333333f59999a, 0x3fd9999a3fb33333));
                v21 = u128(0x3e28f5c3, 0x3e428f5c00000000);
                v22 = 0;
            }
        } else {
            v20 = v_fmul32x4(v16, u128(0x3f8000003f8ccccd, 0x3fcccccd3f800000));
            v21 = u128(0x3c23d70a, 0x3df5c28f00000000);
            v22 = u128(0x3e80000000000000, 0x3e800000);
        }
    } else {
        v20 = v_fmul32x4(v16, u128(0x3f8000003f59999a, 0x400666663f800000));
        v21 = u128(0x3e428f5c, 0x3e6147ae00000000);
        v22 = u128(0x3e4ccccd00000000, 0x3e4ccccd);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v5)) + 4688) = v20;
    }
    *(uint128_t *)(((char *)((void *)v5)) + 4640) = v21;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v5)) + 4656) = v21;
    }
    v5->f0x140c_32 = v22;
    if ((int32_t)((uint32_t)v22 & 0x7fffffff) <= 2139095039) {
        v5->f0x1410_32 = v22;
    }
    v23 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
    v5->f0x1414_32 = v23;
    if ((int32_t)(v23 & 0x7fffffff) <= 2139095039) {
        v5->f0x1418_32 = v23;
    }
    v24 = v_shuffle64x2(v22, v22, 1, 2);
    v5->f0x141c_32 = v24;
    if ((int32_t)(v24 & 0x7fffffff) <= 2139095039) {
        v5->f0x1420_32 = v24;
    }
    return;
}

void sub_14384db80(struct s_14384db80_0 *a1, void *a2)
{
    struct s_14384db80_32 *v1;
    uint32_t v2, v3;
    struct s_141700820_0 *v4;
    float v5;
    uint128_t v6, v7, v8;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14384db80_32 *)sub_145234a80(((struct s_1400016d0_33 *)(a1)), 1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_140217690(v1->f0x9c_32, ((struct s_1400016d0_33 *)(a1)));
    if (v2 == -1) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_88)), 0x34c53e77);
    if (*(uint8_t *)local_88 != 0) {
        v3 = *(uint32_u *)&local_88[4];
        if (v3 != -1) {
            v4 = (struct s_141700820_0 *)sub_144f48560(((struct s_1400016d0_33 *)(a1)));
            if (v4 != NULL) {
                *(uint128_t *)local_88 = 0;
                local_68 = u128(0x3f80000000000000, 0x0);
                sub_141700820(v4, &local_78, v3, __noarg);
                sub_14096d100(v1, ((struct s_1400016d0_33 *)(a1)), local_88, &local_68, v2, 0);
                v5 = *(float_u *)&g_14a95192c;
                v6 = v_fsub32x4(local_78, *(uint128_u *)local_88);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                *(float_u *)a2 = (f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) / (v5 * v5)) - 1.0f) * *(float_u *)&g_14a951930;
            }
        }
    }
    return;
}

int32_t sub_14384dce0(struct s_14384dce0_0 *a1, struct s_14384dce0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v4, v5, v7, v11, v24, v25, v26, v27, v29, v31, v34, v36, v38, v40, v42, v43, v44, v45,
        v46;
    uint8_t v2;
    int64_t v3;
    struct s_14384dce0_32 *v6;
    uint64_t v8, v12, v13, v16, v20, v21, v22, v23, v33;
    bool v9;
    struct s_14052a0c0_0 *v10;
    struct s_142e47130_0 *v14, *v28;
    struct s_14384dce0_36 *v15;
    void *v17, *v18;
    struct s_14384dce0_37 *v19;
    struct class_14650f240 *v30;
    struct s_14384dce0_33 *v32;
    struct s_14384dce0_38 *v35;
    struct s_144ec2da0_0 *v37;
    struct s_140461e80_0 *v39;
    struct s_14384dce0_39 *v41;
    uint8_t local_a9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a2->f0x9c_32;
    v2 = a4;
    v3 = a3;
    if (__builtin_expect(!!((uint8_t)sub_1450b0430(v1) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = a1->f0x9c_32;
        v6 = (struct s_14384dce0_32 *)sub_144da0df0(v5);
        if ((v6->f0x28_8 & 6) == 0) {
            v7 = v5;
        } else if ((uint8_t)sub_144da28f0(v1) == 0) {
            v7 = v5;
        } else {
            sub_140271460(((struct class_1465435f0 *)(v6)), 1);
            v7 = a1->f0x9c_32;
        }
        v8 = sub_143770230(((struct s_141495450_0 *)(((char *)(sub_1400f7490(v7))) + 64)), a2, a3);
        v4 = v8;
        v9 = (uint8_t)v8 == 0;
        if (__builtin_expect(!!(!v9), 1)) {
            v10 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
            v11 = a1->f0x9c_32;
            if (a5 == 0) {
                v12 = ((uint64_t)(sub_14079e3b0(v11)));
                if (v12 == 0) {
                    sub_14052a0c0(v10, a1, a1->f0xc0_16, 0x30022, 1, 1, 1, 0, 5);
                    v12 = ((uint64_t)(sub_14079e3b0(a1->f0x9c_32)));
                    if (v12 == 0) {
                        v13 = __clobbered_r9;
                        goto L_b12;
                    }
                }
                v14 = (struct s_142e47130_0 *)(v12 + 88);
                sub_142e47130(v14, a3);
                v13 = __clobbered_r9;
            } else if ((uint8_t)sub_145006a50(v11) == 0) {
                v15 = (struct s_14384dce0_36 *)sub_140651480(v10, a1, 0x30022, 0, 0, 5);
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    v13 = __clobbered_r9;
                } else {
                    v16 = v15->f0x70_64;
                    v17 = (void *)(((uint64_t)v15 + 31) & 0xfffffffffffffff0);
                    if (v16 != 0) {
                        ((fn_t)v16)(v17);
                    }
                    local_a9 = a4;
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = a3;
                        *(ptr_u *)(((char *)(v17)) + 8) = a1;
                    }
                    v15->f0x60_64 = (uint64_t)sub_14384e270;
                    v15->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v18 = (void *)(((uint64_t)v15 + 135) & 0xfffffffffffffff0);
                    v15->f0x70_64 = (uint64_t)sub_140004380;
                    v13 = a1->f0x30_8;
                    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v13 << 3))));
                    v20 = (uint64_t)a1 - v19->f0x0_64;
                    v21 = v19->f0x8_32;
                    v22 = v20 % v21;
                    v23 = v15->f0xb8_64;
                    v24 = (uint32_t)(v20 / v21) & 0x1ffff;
                    v25 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v24 << 2));
                    if (v23 != 0) {
                        local_a8 = v13;
                        ((fn_t)v23)(v18, v22, v21, v13);
                        v13 = local_a8;
                    }
                    if (v18 == NULL) {
                    } else {
                        v26 = ((uint32_t)v13 & 0x1f) << 17;
                        v27 = (v25 << 5) & 0xffc00000;
                        *(uint64_u *)v18 = (uint64_t)(v24 | v26 | v27) << 32;
                        v13 = v26;
                    }
                    v2 = local_a9;
                    v15->f0xa8_64 = (uint64_t)sub_140004380;
                    v15->f0xb0_64 = (uint64_t)sub_1401167b0;
                    v15->f0xb8_64 = (uint64_t)sub_140004380;
                }
            } else {
                v28 = (struct s_142e47130_0 *)(((char *)(sub_14079e3b0(v11))) + 88);
                sub_142e47130(v28, a3);
                v13 = __clobbered_r9;
            }
        L_b12:
            if ((uint8_t)sub_141467220(a1, a2, a3, (v13 & 0xffffffffffffff00) | 1, 0) != 0) {
                *(ptr_u *)local_78 = local_98;
                *(ptr_u *)&local_78[8] = (void *)sub_143838080;
                *(ptr_u *)local_98 = a1;
                *(uint32_u *)&local_98[8] = a3;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
            }
            v29 = a1->f0x9c_32;
            v30 = (struct class_14650f240 *)sub_14066f0d0(v29);
            if (v30 == NULL) {
                v31 = v29;
            } else {
                ((struct class_14650f240 *)(v30))->vf35(255);
                v31 = a1->f0x9c_32;
            }
            v32 = (struct s_14384dce0_33 *)sub_144eb3750(v31);
            if (__builtin_expect(!!((void *)v32 == a2), 1)) {
                if ((uint8_t)sub_144e238f0(v32->f0x9c_32) != 0) {
                    v33 = ((uint64_t)(sub_144db7a10(v31)));
                    if (v33 != 0) {
                        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 16))), ((void *)(v33)));
                    }
                }
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_112();
        if (((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_78))) & (uint8_t)v8) == 1) {
            v34 = a1->f0x9c_32;
            if ((uint8_t)sub_14525ef70(v34) != 0) {
                if ((uint8_t)sub_145305050(a1, a3) == 0) {
                    v35 = (struct s_14384dce0_38 *)a1->f0x20_64;
                    if ((uint8_t)sub_1401781c0(v35->f0x40c_32) != 0) {
                        if ((uint8_t)sub_1408eef50(v35->f0x60_64) == 0) goto L_b23;
                    }
                    if ((uint8_t)sub_1405009a0(v34) != 0) goto L_b38;
                    sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 0x30031, 0, 1, 5);
                    goto L_b38;
                }
            L_b23:
                *(ptr_u *)local_98 = &local_a0;
                local_a0 = (uint64_t)a1;
                *(ptr_u *)&local_98[8] = (void *)sub_14384e2b0;
                *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
            }
        }
    L_b38:
        if (!v9) {
            sub_141591a20(a2, a1, v3, 1, 0);
        }
        if (a3 == 0 && (uint8_t)(a1->f0xfa_8 - 7) <= 1) {
            v36 = a1->f0x9c_32;
            v37 = (struct s_144ec2da0_0 *)sub_144ec2d10(v36);
            if (v37 == NULL) {
                v38 = v36;
            } else if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                v38 = v36;
            } else {
                sub_142092da0(v37);
                v38 = a1->f0x9c_32;
            }
            v39 = (struct s_140461e80_0 *)sub_145504340(v38);
            if (v39 != NULL) {
                sub_140461e80(v39, 0, v2, 3.4028235e38f, 0x7f7fffff, 0, 0);
                sub_143d3ed30(v39, 0);
            }
        }
        if (__builtin_expect(!!(v9), 1)) {
            return v4;
        }
        v40 = a1->f0x9c_32;
        if (sub_144eb3750(v40) != (uint64_t)a2) {
            return v4;
        }
        v41 = (struct s_14384dce0_39 *)sub_1450572a0(v40);
        if (v41 == NULL) {
            return v4;
        }
        v42 = v41->f0x10_32;
        if (((uint8_t)v42 & 0x40) == 0) {
            v43 = v42;
        } else {
            v44 = v42 & 0xffffffbf;
            v41->f0x10_32 = v44;
            if ((v41->f0x28_64 | v41->f0x18_64) == 0) {
                v43 = v44;
            } else {
                ((fn_t)v41->f0x30_64)(((char *)((void *)v41)) + 24, 6);
                v43 = v41->f0x10_32;
            }
        }
        if ((v43 >> 8) & 1) {
            v45 = v43 & 0xfffffeff;
            v41->f0x10_32 = v45;
            if ((v41->f0x28_64 | v41->f0x18_64) == 0) {
                v43 = v45;
            } else {
                ((fn_t)v41->f0x30_64)(((char *)((void *)v41)) + 24, 8);
                v43 = v41->f0x10_32;
            }
        }
        if ((v43 >> 9) & 1) {
            v46 = v43 & 0xfffffdff;
            v41->f0x10_32 = v46;
            if ((v41->f0x28_64 | v41->f0x18_64) == 0) {
                v43 = v46;
            } else {
                ((fn_t)v41->f0x30_64)(((char *)((void *)v41)) + 24, 9);
                v43 = v41->f0x10_32;
            }
        }
        if ((v43 >> 16) & 1) {
            v41->f0x10_32 = v43 & 0xfffeffff;
            if ((v41->f0x28_64 | v41->f0x18_64) != 0) {
                ((fn_t)v41->f0x30_64)(((char *)((void *)v41)) + 24, 16);
            }
        }
    }
    return v4;
}

void *sub_14384e270(struct s_14384e270_0 *a1)
{
    void *v1;

    v1 = (void *)sub_14079e3b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(sub_142e47130(((struct s_14048dba0_0 *)(((char *)(v1)) + 88)), a1->f0x0_32)));
}

void sub_14384e2b0(void *a1)
{
    struct s_14384e2b0_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (sub_14518cf10(v1->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x30031, 1, 1, 1, 1, 5);
    }
    return;
}

void sub_14384e310(struct s_14384e310_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;

    if (a2 < 9) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                *(uint32_u *)v6 = *(uint32_u *)(((char *)(v3)) + v5);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v7 = (void *)a1->f0x8_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14384e390(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14384e390_35 *v2;
    uint32_t v3;
    uint8_t local_60[20];
    uint8_t local_48[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = ((struct s_140065f80_16 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        v3 = 4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = ((struct s_140065f80_16 *)(*(ptr_u *)v1));
            a3 = (uint32_t)a3;
        }
        if (v2->f0x88_64 == 0) {
            v3 = 4;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                a3 = (uint32_t)a3;
            }
            v3 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = a2;
    *(uint32_u *)&local_60[16] = a3;
    *(ptr_u *)local_48 = local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_14384e4f0;
    *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(v3, ((struct s_140007b80_0 *)(local_48)));
    return;
}

uint64_t sub_14384e4f0(struct s_14384e4f0_0 *a1)
{
    struct s_14384e4f0_32 *v1;
    struct s_141438da0_1 *v2;
    struct s_14380c800_0 *v3;
    struct s_14380c800_0 *v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14384e4f0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141438da0_1 *)a1->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    local_10 = 0;
    local_18 = 0;
    v1 = (struct s_14384e4f0_32 *)sub_141438d00(v1->f0x9c_32, v2, a1->f0x10_32, &local_10, ((uint64_t)(&local_18)));
    v3 = (struct s_14380c800_0 *)local_10;
    if (v3 != NULL) {
        v1 = (struct s_14384e4f0_32 *)sub_14380c800(v3, 0, 0);
    }
    v4 = (struct s_14380c800_0 *)local_18;
    if (v4 != NULL) {
        v1 = (struct s_14384e4f0_32 *)sub_14380c800(v4, 0, 0);
    }
    return (uint64_t)v1;
}

void sub_14384e560(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(uint32_u *)&local_30[12] = 0x3f800000;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14384e5b0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_14384e5b0(struct s_14384e5b0_0 *a1)
{
    struct s_140072980_0 *v1;
    struct s_141aba480_0 *v2;
    struct s_141aba480_0 *v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_140072980_0 *)sub_144f1bf10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141aba480_0 *)sub_140072980(v1, a1->f0x8_32);
    if (v2 != NULL) {
        local_14 = 0;
        sub_141aba480(v2, a1->f0xc_32, 0, &local_14, 0, 1);
    }
    v3 = (struct s_141aba480_0 *)sub_1400729e0(v1, a1->f0x8_32);
    if (v3 != NULL) {
        local_18 = 0;
        sub_141aba480(v3, a1->f0xc_32, 0, &local_18, 0, 1);
    }
    return;
}

void sub_14384e650(struct s_14384e650_0 *a1, struct s_14384e650_1 *a2, float a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f666d0(v1) == 0 || a2->f0x30_8 != 3) {
        return;
    }
    if (sub_144f03110(v1) != 0) {
        if ((uint8_t)sub_14003eee0(v1, a1) != 0) {
            v2 = sub_144f3aef0(a2->f0x9c_32);
            if (v2 != 0) {
                sub_145478af0(((void *)(v2 + 16)), 100, (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40); return;
            }
        }
    }
    return;
}

int32_t sub_14384e700(struct s_14384e700_0 *a1, struct s_14384e700_1 *a2, uint8_t a3)
{
    struct s_14384e700_32 *v1;
    struct s_14384e700_33 *v2;
    uint32_t v3, v11;
    uint128_t v4, v5;
    uint8_t v6, v9, v12, v13;
    float v7, v10;
    struct s_140be9c30_0 *v8;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14384e700_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL || a2 == NULL) {
        return 0;
    }
    v2 = (struct s_14384e700_33 *)v1->f0x10b8_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2b58_16, a2->f0x2b5a_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), v3);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2b54_16, a2->f0x2b56_8);
    v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v3);
    v6 = v2->f0xe0e_8;
    v7 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2b10_16, a2->f0x2b12_8);
    v8 = (struct s_140be9c30_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_58)));
    if (__builtin_expect(!!((uint8_t)sub_1452d2970(v8, 0, 0.5f, v3) != 0), 0)) {
        v9 = 1;
    } else {
        v9 = (uint8_t)sub_140be9b10(v8, 0, 750, 0.5f, v3, 1);
    }
    v10 = f32_sqrt(v7);
    v11 = a1->f0x9c_32;
    if ((v6 & 0xfe) != 4) {
        v12 = (v9 | (uint8_t)sub_1406893f0(((struct class_146302ea0 *)(sub_144eda820(v11))))) ^ 1;
    } else {
        v12 = 0;
    }
    v13 = !(v10 > 0.2f) & a3;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v11, 24) == 0), 1)) {
        if ((((uint8_t)sub_145430e70(v11, 136) ^ 1) & v13) == 1) {
            return 0;
        }
    }
    return 2 - (uint32_t)(v13 | v12);
}

void sub_14384e8e0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) == 0), 0)) {
        return;
    }
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    sub_140dd3320(a1, 39, v1); return;
}

int8_t sub_14384e920(struct s_1450718c0_0 *a1)
{
    struct s_14384e920_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14384e920_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b58_16, v1->f0x2b5a_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v3);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b54_16, v1->f0x2b56_8);
        v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v3);
        v2 = !(*(float_u *)&g_14abbe05c > f32_sqrt(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), as_f32((uint32_t)v4) * as_f32((uint32_t)v4))));
    }
    return v2;
}

void sub_14384ea00(struct s_14384ea00_0 *a1, uint8_t a2)
{
    struct s_14471a5c0_0 *v1;
    struct s_14384ea00_33 *v2;

    if (a2 == 2) {
        v1 = (struct s_14471a5c0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 153);
        if (v1 != NULL) {
            sub_14471a5c0(v1);
            v2 = (struct s_14384ea00_33 *)sub_144ef6280(a1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x38_8 = v2->f0x38_8 | 0x20;
            }
        }
    }
    return;
}

void sub_14384ea50(struct s_14384ea50_0 *a1, void *a2)
{
    struct s_14384ea50_32 *v1;
    struct s_14384ea50_33 *v2;
    uint32_t v3;
    uint8_t local_12;
    uint8_t local_11[1];

    if ((uint8_t)(a1->f0xfa_8 - 12) > 2) {
        return;
    }
    v1 = (struct s_14384ea50_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x10_8 & 0x10) == 0) {
        return;
    }
    local_12 = 0;
    v2 = (struct s_14384ea50_33 *)sub_140c45dd0(sub_1408309c0(a1));
    if (v2 == NULL) {
        v3 = 512;
    } else {
        sub_1431279c0(((struct s_140001140_32 *)(v2->f0x250_64)), v2->f0x260_32, v2, local_11, ((uint64_t)(&local_12)));
        v3 = (((uint32_t)local_12 & 1) << 9) + 512;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 | v3;
    return;
}

uint64_t sub_14384eae0(struct s_14384eae0_0 *a1)
{
    struct s_14384eae0_32 *v1;
    struct s_14384eae0_33 *v2;
    uint64_t v3, v5;
    void *v4;
    uint8_t v6;

    v1 = (struct s_14384eae0_32 *)a1->f0x0_64;
    v2 = (struct s_14384eae0_33 *)sub_144f80af0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x8_8 == 1) {
        if (!(v2->f0x688_f32 > 0.0f)) {
            return (uint64_t)v2;
        }
        if (a1->f0x10_8 == 0) {
            v3 = sub_1408f0f80(v1, 1);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    v4 = ((char *)((void *)v2)) + 1952;
    sub_14597d300(((struct s_14053e8f0_0 *)(v4)), a1->f0xc_32);
    v2->f0x7e8_8 = (a1->f0x10_8 << 7) | (v2->f0x7e8_8 & 0x7f);
    v5 = sub_14193a2e0(((struct s_14053e8f0_0 *)(v4)), a1->f0x8_8, 0);
    if (a1->f0x9_8 != 1) {
        v2 = (struct s_14384eae0_33 *)v5;
    } else {
        v6 = (a1->f0x8_8 << 2) | (v2->f0x7e8_8 & 0xdb) | 0x20;
        v2->f0x7e8_8 = v6;
        v2 = (struct s_14384eae0_33 *)((v5 & 0xffffffffffffff00) | v6);
    }
    return (uint64_t)v2;
}

uint64_t sub_14384eba0(void *a1, void *a2)
{
    VCALL(a2, 4)(a2, *(uint64_u *)a1);
    VCALL(a2, 5)(a2, *(uint64_u *)a1);
    return VCALL(a2, 3)(a2, 1);
}

uint64_t sub_14384ebe0(void *a1, struct s_14384ebe0_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    a2->f0x8_64 = v1;
    return v1;
}

int32_t sub_14384ebf0(struct s_14384ebf0_0 *a1, struct s_14384f490_0 *a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4, v7, v17, v18, v19, v20, v22, v27, v29;
    uint32_t v6, v15, v28;
    v256_t v8, v9, v10, v11, v12, v13;
    void *v14, *v16, *v24;
    uint16_t v21;
    struct s_14384ebf0_35 *v23, *v25;
    float v26;
    uint8_t local_1668[16];
    uint128_t local_1658;
    uint128_t local_1648;
    uint8_t local_1638[48];
    uint8_t local_1608[40];
    uint8_t local_15e0[1224];
    uint8_t local_1118[40];
    uint8_t local_10f0[1133];
    uint8_t local_c78[400];
    uint8_t local_ae8[572];
    uint8_t local_8a8[37];
    uint8_t local_878[2032];

    __chkstk();
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v4 = sub_14384f490(a2);
    *(ptr_u *)local_1668 = a1;
    *(ptr_u *)&local_1668[8] = a2;
    *(ptr_u *)local_8a8 = local_878;
    *(uint64_u *)&local_8a8[24] = 0x20ffffffff;
    *(uint128_u *)&local_8a8[8] = 0;
    *(uint32_u *)&local_8a8[32] = 0;
    *(uint8_t *)&local_8a8[36] = 0;
    *(v256_u *)&local_878[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_878 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[32] = 0xffffffff00000000;
    *(uint16_u *)&local_878[40] = 0xffff;
    *(v256_u *)&local_878[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[96] = 0xffffffff00000000;
    *(uint16_u *)&local_878[104] = 0xffff;
    *(v256_u *)&local_878[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[160] = 0xffffffff00000000;
    *(uint16_u *)&local_878[168] = 0xffff;
    *(v256_u *)&local_878[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[224] = 0xffffffff00000000;
    *(uint16_u *)&local_878[232] = 0xffff;
    *(v256_u *)&local_878[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[288] = 0xffffffff00000000;
    *(uint16_u *)&local_878[296] = 0xffff;
    *(v256_u *)&local_878[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[352] = 0xffffffff00000000;
    *(uint16_u *)&local_878[360] = 0xffff;
    *(v256_u *)&local_878[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[416] = 0xffffffff00000000;
    *(uint16_u *)&local_878[424] = 0xffff;
    *(v256_u *)&local_878[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[480] = 0xffffffff00000000;
    *(uint16_u *)&local_878[488] = 0xffff;
    *(v256_u *)&local_878[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[544] = 0xffffffff00000000;
    *(uint16_u *)&local_878[552] = 0xffff;
    *(v256_u *)&local_878[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[608] = 0xffffffff00000000;
    *(uint16_u *)&local_878[616] = 0xffff;
    *(v256_u *)&local_878[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[672] = 0xffffffff00000000;
    *(uint16_u *)&local_878[680] = 0xffff;
    *(v256_u *)&local_878[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[736] = 0xffffffff00000000;
    *(uint16_u *)&local_878[744] = 0xffff;
    *(v256_u *)&local_878[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[800] = 0xffffffff00000000;
    *(uint16_u *)&local_878[808] = 0xffff;
    *(v256_u *)&local_878[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[864] = 0xffffffff00000000;
    *(uint16_u *)&local_878[872] = 0xffff;
    *(v256_u *)&local_878[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[928] = 0xffffffff00000000;
    *(uint16_u *)&local_878[936] = 0xffff;
    *(v256_u *)&local_878[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[992] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1000] = 0xffff;
    *(v256_u *)&local_878[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1064] = 0xffff;
    *(v256_u *)&local_878[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1128] = 0xffff;
    *(v256_u *)&local_878[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1192] = 0xffff;
    *(v256_u *)&local_878[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1256] = 0xffff;
    *(v256_u *)&local_878[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1320] = 0xffff;
    *(v256_u *)&local_878[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1384] = 0xffff;
    *(v256_u *)&local_878[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1448] = 0xffff;
    *(v256_u *)&local_878[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1512] = 0xffff;
    *(v256_u *)&local_878[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1576] = 0xffff;
    *(v256_u *)&local_878[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1640] = 0xffff;
    *(v256_u *)&local_878[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1704] = 0xffff;
    *(v256_u *)&local_878[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1768] = 0xffff;
    *(v256_u *)&local_878[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1832] = 0xffff;
    *(v256_u *)&local_878[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1896] = 0xffff;
    *(v256_u *)&local_878[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_878[1960] = 0xffff;
    *(v256_u *)&local_878[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_878[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_878[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_878[2024] = 0xffff;
    *(uint32_u *)&local_c78[368] = 0;
    *(uint128_u *)&local_c78[376] = 0;
    *(ptr_u *)&local_c78[392] = local_ae8;
    *(uint32_u *)&local_c78[384] = 6;
    *(uint64_u *)&local_ae8[48] = 128;
    *(uint32_u *)&local_ae8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_1608, 255);
    if (*(uint8_t *)(*(uint64_u *)local_1608 + 30) != 3) {
        memcpy(local_1118, local_1608, 1264);
        v5 = __clobbered_xmm0;
    } else {
        v6 = *(uint32_u *)&local_1608[36];
        *(v256_u *)local_1118 = *(v256_u *)local_1608;
        *(uint64_u *)&local_1118[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_1118[32] = v6;
            }
            memcpy(local_10f0, local_15e0, v7);
            *(uint32_u *)&local_1118[36] = v6;
        }
        v8 = *(v256_u *)&local_15e0[1024];
        v9 = *(v256_u *)&local_15e0[1101];
        v10 = *(v256_u *)&local_15e0[1088];
        *(v256_u *)&local_10f0[1056] = *(v256_u *)&local_15e0[1056];
        v11 = *(v256_u *)&local_15e0[1144];
        *(v256_u *)&local_10f0[1101] = v9;
        *(v256_u *)&local_10f0[1088] = v10;
        *(v256_u *)&local_10f0[1024] = v8;
        v12 = *(v256_u *)&local_15e0[1176];
        *(v256_u *)local_c78 = v11;
        v13 = *(v256_u *)&local_15e0[1192];
        *(v256_u *)&local_c78[32] = v12;
        *(v256_u *)&local_c78[48] = v13;
        v5 = trunc128_256(v8);
    }
    *(ptr_u *)local_1118 = local_c78;
    v14 = (void *)sub_144febb80(local_1118);
    local_1658 = v_fsub32x4(v3, v_shuffle32x4(v5, a3, -1, -1, 4, -1));
    local_1648 = v3;
    sub_1451ae4b0(v14, &local_1648, &local_1658);
    *(ptr_u *)&local_c78[376] = local_8a8;
    v15 = *(uint32_u *)&local_8a8[32];
    if (__builtin_expect(!!(v15 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_8a8[24]);
        *(uint16_u *)&local_8a8[30] = 0;
        *(uint32_u *)&local_8a8[32] = 0;
        v16 = *(ptr_u *)local_8a8;
        if (v16 == NULL) goto L_b25;
        memset(v16, 0, (uint32_t)*(uint16_u *)&local_8a8[28] << 6);
        if (*(uint16_u *)&local_8a8[28] != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = *(uint64_u *)local_8a8 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < *(uint16_u *)&local_8a8[28]);
        }
    }
    v20 = *(uint64_u *)local_8a8;
    if (__builtin_expect(!!(v20 == 0), 0)) {
    L_b25:
        sub_144ec6720();
        v21 = *(uint16_u *)&local_8a8[28];
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_14384ebf0_35 *)sub_144f97130(v22);
        if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
            v24 = ((char *)((void *)v23)) + v22;
            v25 = v23;
            do {
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
            } while (v25 != v24);
        }
        *(ptr_u *)local_8a8 = v23;
        sub_144ec6670();
        *(uint8_t *)&local_8a8[36] = 1;
        v20 = *(uint64_u *)local_8a8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1118)), ((void *)(v20)), *(uint16_u *)&local_8a8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1118 + 16) = local_8a8;
    *(uint64_u *)&local_10f0[1096] = 0x20020c4;
    sub_1451ae770(((struct s_140095710_0 *)(local_1118)), local_1668, 2, (uint8_t)v4 == 0 ? (uint32_t)0 : 224);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1118)), 0) == 0) {
        v26 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) - as_f32((uint32_t)a3);
    } else {
        v26 = *(float_u *)(*(uint64_u *)local_8a8 + 8);
    }
    v27 = sub_144dd1230(a1->f0x9c_32);
    *(uint32_u *)a4 = 0;
    if (v27 == 0) {
        v28 = 0;
    } else {
        *(uint128_t *)local_1608 = v3;
        *(uint64_u *)&local_1608[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_1608[24] = 0;
        *(ptr_u *)local_1638 = a4;
        *(v256_u *)&local_1638[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1638[40] = 0;
        if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v27 + 16)), ((struct s_1453325c0_1 *)(local_1608)), ((struct s_1453325c0_2 *)(local_1638))) == 0) {
            v28 = 0;
        } else if (*(float_u *)a4 + -2.0f > v26) {
            v28 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        } else {
            v28 = 0;
        }
    }
    *(uint64_u *)&local_ae8[48] = 128;
    *(uint32_u *)&local_c78[388] = 0;
    v29 = *(uint64_u *)&local_c78[392];
    if (__builtin_expect(!!((uint64_t)local_ae8 != v29 && v29 != 0), 1)) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_c78[384] = 6;
    *(uint64_u *)&local_c78[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1118)));
    sub_144e510e0(((struct class_1463708a0 *)(local_8a8)));
    return v28;
}

int8_t sub_14384f490(struct s_14384f490_0 *a1)
{
    struct s_14384f490_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_14384f490_32 *)sub_144eb3780(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_144db6280(v1->f0x8_64);
            return (uint32_t)v2 > 8;
        }
    }
    return 0;
}

void sub_14384f4d0(struct s_14384f4d0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6;
    struct s_14384f4d0_32 *v2;
    void *v3, *v9, *v11;
    struct s_14384f4d0_33 *v5;
    uint64_t v7, v12, v14;
    struct s_14384f4d0_34 *v8;
    int32_t v10;
    struct s_14384f4d0_35 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    local_58 = (uint64_t)a2;
    v2 = (struct s_14384f4d0_32 *)sub_144eb3780(v1);
    v3 = ((char *)((void *)v2)) + 64;
    v4 = 0;
    for (;;) {
        if (v4 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
        v5 = (struct s_14384f4d0_33 *)sub_144db6390(v3, v4);
        if (v5 == NULL) goto continue_b16;
        v6 = v5->f0x9c_32;
        v7 = sub_144ef6280(v6);
        if (v7 == 0) {
            rsi = 0;
        } else {
            if (*(int8_t *)(v7 + 42) < 0) goto continue_b16;
            rsi = (rsi & 0xffffffffffffff00) | (*(uint8_t *)(v7 + 182) >> 7);
        }
        v8 = (struct s_14384f4d0_34 *)sub_144fdf400(v6);
        if ((uint8_t)rsi != 0 || v8 == NULL) goto continue_b16;
        v9 = ((char *)((void *)v8)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v9)));
        v10 = v8->f0x2fc_32;
        if (__builtin_expect(!!(v10 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
        } else {
            v11 = ((char *)((void *)v8)) + 440;
            v12 = 0;
            rsi = (rsi & 0xffffffffffffff00) | 1;
            do {
                v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v11)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v12 << 1) + 732) << 4) + 8)));
                if (v13 != NULL && v13->f0x10_32 == 86) break;
                v12 = v12 + 1;
                rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v12 < (uint64_t)v10);
            } while (v12 != (uint64_t)v10);
            sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
            if (((uint8_t)rsi & 1) != 0) goto continue_b16;
        }
        v14 = local_58;
        local_48 = (uint64_t)a1;
        local_50 = v14;
        sub_14384f620(v5, &local_50, &local_48);
    continue_b16:
        v4 = v4 + 1;
    }
    return;
}

void sub_14384f620(struct s_14384f620_0 *a1, void *a2, void *a3)
{
    struct class_146214a30 *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v6, v8, v10;
    struct s_14384f620_32 *v5;
    struct s_14384f620_33 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct class_146214a30 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a3;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_28 = v4;
        v7 = *(uint64_u *)a2;
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        local_24 = v8;
        ((struct class_146214a30 *)(v1))->ctor(&local_24, &local_28);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_14384f6f0(struct s_14384f6f0_0 *a1)
{
    uint32_t v1;
    struct s_14197bee0_0 *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14197bee0_0 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        local_4c = 0x3f800000;
        if ((uint8_t)sub_14384f7a0(v1, &local_4c) != 0) {
            sub_145404590(a1->f0x9c_32, local_28);
            v3 = *(uint32_u *)local_28;
            v4 = *(uint32_u *)&local_28[4];
            v5 = *(uint32_u *)&local_28[8];
            v6 = local_4c;
            v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64))));
            local_38 = *(uint128_t *)(((char *)((void *)v2)) + 1584);
            local_48 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v7);
            sub_14197bee0(v2, &local_48, &local_38);
        }
    }
    return;
}

int32_t sub_14384f7a0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_14027f120_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v1)));
    *(uint32_u *)a2 = 0;
    return sub_14027f120(v2, 0x353ebc6c5, a2);
}

void sub_14384f7f0(uint32_t a1, float a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = as_u32(a2);
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x353ebc6c5, &local_4, 100);
    }
    return;
}

int32_t sub_14384f830(struct s_14384f830_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_14384f830_32 *v3;
    void *v4;
    uint8_t local_20[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = (struct s_14384f830_32 *)sub_1450e1520(v1);
    if (((v3 == NULL) | (v2 == 0)) == 0) {
        if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v3->f0x90_64))) == 0) {
            if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v3->f0xb8_64))) == 0) {
                return 0;
            }
        }
        v4 = (void *)(v2 + 5136);
        sub_141a41cd0(((struct s_140407090_0 *)(v4)), 0, 1);
        *(uint32_u *)local_20 = 0x10000;
        *(uint16_u *)&local_20[4] = 1;
        *(uint64_u *)&local_20[8] = 0x100000000;
        v5 = sub_140407090(((struct s_140407090_0 *)(v4)), 1, 1, ((struct s_140407090_3 *)(local_20)));
        return v5;
    }
    return 0;
}

uint64_t sub_14384f8e0(void *a1, uint8_t a2)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14384f930;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t sub_14384f930(struct s_14384f930_0 *a1)
{
    struct s_14384f930_32 *v1;

    v1 = (struct s_14384f930_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1 = (struct s_14384f930_32 *)sub_1451cada0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_14384f930_32 *)sub_142562fe0(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), a1->f0x8_8, 0xffffffff, 0, 0, 0);
        }
    }
    return (uint64_t)v1;
}

void sub_14384f980(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v11;
    struct class_146208500 *v2;
    struct s_14384f980_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v12;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct class_146208500 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 != NULL) {
        ((struct class_146208500 *)(v2))->sub_14267ecd0(a2, *(uint32_u *)a3); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = ((struct class_146208500 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_146208500 *)(v2))->ctor_2();
            sub_145290d80(sub_144e3bfa0(a1), v2);
            v12 = v2->vt->vf1(v2);
            VCALL(a1, 4)(a1, (uint32_t)v12);
            ((struct class_146208500 *)(v2))->sub_14267ecd0(a2, *(uint32_u *)a3); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

uint64_t sub_14384fa70(struct s_14384fa70_0 *a1, struct s_145922fe0_1 *a2, uint32_t a3)
{
    uint32_t v1, v7, v9, v12, v13;
    struct s_14384fa70_32 *v2;
    struct s_14384fa70_33 *v3;
    uint8_t v4, v8;
    void *v5;
    struct s_140f22be0_0 *v6;
    struct s_14384fa70_34 *v10;
    uint64_t v11, v15;
    struct s_1408746b0_0 *v14;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[20];
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14384fa70_32 *)sub_144e59150(v1);
    v3 = (struct s_14384fa70_33 *)sub_1404dd490(v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14384fa70_33 *)v3->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL || v2 == NULL || *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112) == 0), 0)) {
        return (uint64_t)v3;
    }
    local_94 = 0;
    v4 = v2->f0x2b_8;
    v5 = (void *)sub_144e3bfa0(a2);
    v6 = (struct s_140f22be0_0 *)sub_144e8f430(v5, *(uint32_u *)&g_149dc6254);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v6 = (struct s_140f22be0_0 *)sub_14198c9e0(v6, (v4 & 8) == 0 ? (uint32_t)0xd0e13aa : 0x41d76c2);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v6 = (struct s_140f22be0_0 *)sub_140f22be0(v6, &local_94);
            v7 = local_94;
        }
    }
    v8 = v7 != 0;
    if (__builtin_expect(!!((((uint8_t)a3 ^ 1) | v8) == 0), 0)) {
        v3 = (struct s_14384fa70_33 *)sub_145922fe0(a1->f0x9c_32, a2);
        v7 = (uint32_t)(uint64_t)v3;
    } else {
        v3 = (struct s_14384fa70_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | v8);
    }
    if (v7 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14384fa70_33 *)sub_141ad8d40(&local_74, local_88, 2);
    v9 = local_74;
    if ((uint16_t)v9 == 0xffff) {
        return (uint64_t)v3;
    }
    sub_143e464a0(&local_90[4], v7);
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = *(uint64_u *)local_90;
    *(uint32_u *)local_90 = v7;
    v12 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
    local_98 = v9;
    *(uint32_u *)local_88 = v13 | v12;
    *(uint32_u *)&local_88[4] = v9;
    *(uint8_t *)&local_88[8] = a3;
    *(uint64_u *)&local_88[12] = v11;
    sub_141ad8a60(a1, v9);
    v14 = (struct s_1408746b0_0 *)sub_1450a16e0(a1->f0x9c_32);
    if ((uint8_t)a3 == 0) {
        if (v14 == NULL) {
            sub_1427724c0(v9);
            goto L_b19;
        }
        if (sub_1408746b0(v14, (uint32_t)v11) == 0) {
            sub_1427724c0(v9);
            goto L_b19;
        }
        sub_142777040(v7, v9);
        local_a0 = 0;
        local_a8 = 0;
        v15 = 0;
    } else {
        if (v14 == NULL) {
            sub_1427724c0(v9);
            goto L_b19;
        }
        if (sub_1408746b0(v14, (uint32_t)v11) != 0) {
            sub_1427724c0(v9);
            goto L_b19;
        }
        local_a0 = 0;
        local_a8 = 0;
        v15 = (uint64_t)local_90;
    }
    sub_142772770(v9, a1, ((struct s_140005030_32 *)(v15)), 0, local_a8, local_a0);
    *(ptr_u *)local_50 = &local_98;
    *(ptr_u *)&local_50[8] = (void *)sub_142799220;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)&local_70[8] = (void *)sub_14384fd20;
    *(ptr_u *)local_70 = local_88;
    *(ptr_u *)&local_70[16] = (void *)sub_142fa9450;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1427993d0(v9, 1, local_70, local_50);
L_b19:
    v3 = (struct s_14384fa70_33 *)sub_144fa1860(a1->f0x9c_32);
    if (v3 != NULL) {
        *(uint64_u *)(((char *)((void *)v3)) + 3656) = (*(uint64_u *)(((char *)((void *)v3)) + 3656) & 0xfffdffffffffffff) | ((uint64_t)(uint8_t)a3 << 49);
    }
    return (uint64_t)v3;
}

void sub_14384fd20(struct s_14384fd20_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_14384fd20_32 *v2;
    void *v5, *v6, *v9;
    struct s_14384fd20_33 *v7;
    uint64_t v10;
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_30[32];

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
    v7 = (struct s_14384fd20_33 *)sub_144e59150(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (void *)v7->f0x58_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)v9;
        }
    }
    *(uint8_t *)&local_68[4] = a1->f0x8_8;
    *(uint32_u *)local_68 = v8;
    v10 = a1->f0xc_64;
    *(ptr_u *)local_30 = local_68;
    *(ptr_u *)&local_30[8] = (void *)sub_14384fe20;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint64_u *)&local_68[8] = v10;
    sub_1427782f0(((struct s_1400016d0_33 *)(v6)), a1->f0x4_32, local_30, ((struct s_140007b80_0 *)(local_58)));
    sub_1427724c0(a1->f0x4_32);
    return;
}

int32_t sub_14384fe20(struct s_14384fe20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x0_32;
    sub_141aaa7a0(&local_1c, v1, 0);
    v2 = sub_141143180(&local_20, v1, local_1c);
    v3 = local_20;
    if (__builtin_expect(!!((uint16_t)v3 == 0xffff), 1)) {
        return v2;
    }
    if (a1->f0x4_8 != 1) {
        return sub_142777040(a1->f0x8_32, v3);
    }
    return sub_141d8e120(((struct s_140196350_32 *)(((char *)((void *)a1)) + 8)), v3, 0, 0);
}

void sub_14384fe90(struct s_14384fe90_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_14384fe90_32 *v4;
    uint8_t local_108[160];
    uint128_t local_68;
    uint8_t local_50[12];
    uint8_t local_44[11];
    uint8_t local_38[16];
    uint32_t local_24;

    if ((uint8_t)sub_140329f40(a1, 0xf9ad1a06) != 0) {
        sub_1427ab680(a1, 0xf9ad1a06, 0, 0);
    }
    if (a3 != 0) {
        v1 = a3;
    } else {
        sub_14384ffd0(&local_24, a1);
        v1 = local_24;
    }
    __chkstk();
    *(ptr_u *)&local_38[8] = local_108;
    *(uint64_u *)local_38 = 40;
    if ((uint8_t)sub_143e46030(0, v1, ((struct s_140003fc0_0 *)(local_38))) == 0) {
        v2 = 0x44e21c90;
    } else {
        v3 = *(uint32_u *)&local_38[4];
        if (v3 == 0) {
            v2 = 0x44e21c90;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)&local_38[8] + (v3 != 1 ? (uint64_t)((uint32_t)(a2 ^ 1) << 2) : 0));
        }
    }
    sub_141a67930(((struct s_141a678a0_0 *)(local_44)), v1, 0, v2);
    *(uint8_t *)&local_44[10] = 15;
    if (*(uint32_u *)local_44 != 0) {
        local_68 = 0;
        sub_142797ae0(((struct s_14001b020_1 *)(local_50)), a1, 1, ((struct s_1401807d0_0 *)(local_44)), 0, ((uint64_t)(&local_68)));
    }
    v4 = (struct s_14384fe90_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0xe4e_8 = v4->f0xe4e_8 | 2;
    }
    return;
}

void sub_14384ffd0(void *a1, struct s_14384ffd0_1 *a2)
{
    uint32_t v1, v9;
    struct s_14384ffd0_32 *v2;
    uint8_t v3, v4;
    uint64_t v5;
    void *v6;
    struct s_14198c9e0_0 *v7;
    struct s_140f22be0_0 *v8;
    struct s_14384ffd0_33 *v10;
    uint32_t local_24;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14384ffd0_32 *)sub_144e59150(v1);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v2->f0x2b_8;
    v4 = (uint8_t)sub_144e238f0(v1) ^ 1;
    v5 = ((uint64_t)(sub_145234a80(a2, 0, 0)));
    if (__builtin_expect(!!(((v5 == 0) | v4) == 0), 1)) {
        local_24 = 0;
        v6 = (void *)sub_144e3bfa0(((void *)(v5)));
        v7 = (struct s_14198c9e0_0 *)sub_144e8f430(v6, *(uint32_u *)&g_149dc6254);
        if (v7 != NULL) {
            v8 = (struct s_140f22be0_0 *)sub_14198c9e0(v7, (v3 & 8) == 0 ? (uint32_t)0xd0e13aa : 0x41d76c2);
            if (v8 != NULL) {
                sub_140f22be0(v8, &local_24);
                v9 = local_24;
                *(uint32_u *)a1 = v9;
                return;
            }
        }
    }
    v10 = (struct s_14384ffd0_33 *)sub_1414739b0((v3 & 8) == 0 ? (uint32_t)0xcd96ba61 : 0x84b721ca);
    if (v10 != NULL) {
        v9 = v10->f0xc_32;
        *(uint32_u *)a1 = v9;
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1438500b0(struct s_1438500b0_0 *a1)
{
    uint32_t v1, v4, v7, v11, v13, v14, v15;
    struct s_1438500b0_32 *v2;
    struct s_1438500b0_33 *v3;
    void *v5, *v8, *v17, *v18, *v23;
    struct s_1438500b0_34 *v6;
    uint64_t v9, v10, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30;
    struct s_1438500b0_35 *v12;
    bool v16;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint8_t local_2b8[32];
    uint8_t local_290[32];
    uint8_t local_270[15];
    uint8_t local_261[265];
    uint8_t local_149[265];

    if ((uint8_t)sub_140329f40(a1, 0x119f1244) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1438500b0_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1438500b0_33 *)sub_144e59150(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (void *)v3->f0x58_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)v5;
        }
    }
    v6 = (struct s_1438500b0_34 *)sub_140c896e0(((struct s_140006bb0_0 *)(*(uint64_u *)&g_14aae3b70)));
    sub_141ad8d40(&local_2cc, local_270, 2);
    if (v6 != NULL) {
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x8_64;
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v8)) + v10) == v4) break;
                v10 = v10 + 4;
                if (v9 == v10) goto L_b26;
            }
            v11 = local_2cc;
            if ((uint16_t)v11 != 0xffff) {
                if ((uint8_t)sub_141ad8a60(a1, v11) != 0) {
                    *(uint128_t *)local_2c8 = 0;
                    *(uint64_u *)&local_2c8[8] = sub_144d9c140(4, 20);
                    *(uint32_u *)local_2c8 = 1;
                    if ((uint8_t)sub_141ad8ab0(v11, 0x119f1244, ((struct s_140003fc0_0 *)(local_2c8))) == 0) {
                        sub_141ad8a70(v11);
                    } else {
                        sub_142772770(v11, a1, 0, 0, 0, 0);
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v13 = *(uint32_u *)&local_2c8[4];
                        v14 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000;
                        v16 = v13 == 0;
                        if (v16) {
                            v17 = NULL;
                        } else {
                            v18 = *(ptr_u *)&local_2c8[8];
                            v19 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
                            v17 = (void *)sub_144d9c140(4, v19);
                            if (v17 == NULL) {
                                __trap("bp");
                            }
                            memcpy(v17, v18, v19);
                        }
                        v20 = (uint64_t)local_261 & 0xfffffffffffffff0;
                        if (v20 != 0) {
                            *(uint32_u *)v20 = v15 | v14;
                            *(uint32_u *)(v20 + 4) = v11;
                            v21 = v20 + 8;
                            *(uint128_u *)v21 = 0;
                            if (!v16) {
                                v22 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
                                v23 = (void *)sub_144d9c140(4, v22);
                                *(ptr_u *)(v20 + 16) = v23;
                                if (v23 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v21 = v13;
                                memcpy(v23, v17, v22);
                                *(uint32_u *)(v20 + 12) = v13;
                            }
                            *(uint32_u *)(v20 + 24) = v4;
                        }
                        *(ptr_u *)&local_261[241] = (void *)sub_143850460;
                        *(ptr_u *)&local_261[249] = (void *)sub_1438505d0;
                        *(ptr_u *)&local_261[257] = (void *)sub_14107ad00;
                        if (v17 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 208);
                        }
                        v24 = (uint64_t)local_149 & 0xfffffffffffffff0;
                        if (v24 != 0) {
                            *(uint32_u *)v24 = v11;
                        }
                        *(uint64_u *)local_290 = v24;
                        *(ptr_u *)&local_149[241] = (void *)sub_142772130;
                        *(ptr_u *)&local_290[8] = (void *)sub_142772130;
                        v25 = *(uint64_u *)&local_261[241];
                        *(ptr_u *)&local_149[249] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_290[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_149[257] = (void *)sub_140004380;
                        *(ptr_u *)&local_290[24] = (void *)sub_140004380;
                        if (v25 == 0) {
                            *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
                        } else {
                            v26 = *(uint64_u *)&local_261[257];
                            if (v26 == 0) {
                                *(uint64_u *)local_2b8 = 0;
                                *(uint64_u *)&local_2b8[8] = *(uint64_u *)v20;
                                *(uint128_u *)&local_2b8[16] = 0;
                            } else {
                                v27 = *(uint64_u *)&local_261[249];
                                *(uint64_u *)local_2b8 = v20;
                                *(uint64_u *)&local_2b8[8] = v25;
                                *(uint64_u *)&local_2b8[16] = v27;
                                *(uint64_u *)&local_2b8[24] = v26;
                            }
                        }
                        sub_1427993d0(v11, 1, local_2b8, local_290);
                        v28 = *(uint64_u *)&local_149[257];
                        if (v28 != 0) {
                            ((fn_t)v28)(v24);
                        }
                        v29 = *(uint64_u *)&local_261[257];
                        if (v29 != 0) {
                            ((fn_t)v29)(v20);
                        }
                    }
                    *(uint32_u *)&local_2c8[4] = 0;
                    v30 = *(uint64_u *)&local_2c8[8];
                    if (v30 == 0) {
                        return;
                    }
                    sub_144d9c130(v30);
                    return;
                }
            }
        }
    }
L_b26:
    sub_141ad8a70(local_2cc);
    sub_1427ab680(a1, 0x119f1244, 0, 0);
    v2->f0xe4e_8 = v2->f0xe4e_8 & 0xfd;
    return;
}

void sub_143850460(struct s_143850460_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_143850460_32 *v2;
    void *v5, *v8, *v9, *v11;
    uint64_t v6, v10, v13;
    struct s_143850460_33 *v12;
    uint8_t local_80[24];
    uint8_t local_68[32];
    uint8_t local_48[32];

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
    v6 = v3 * v2->f0x8_32;
    *(uint32_u *)local_80 = a1->f0x18_32;
    *(uint128_u *)&local_80[8] = 0;
    v7 = a1->f0xc_32;
    v8 = ((char *)(v5)) + v6;
    if (v7 != 0) {
        v9 = (void *)a1->f0x10_64;
        v10 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4);
        v11 = (void *)sub_144d9c140(4, v10);
        *(ptr_u *)&local_80[16] = v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_80[8] = v7;
        memcpy(v11, v9, v10);
        *(uint32_u *)&local_80[12] = v7;
    }
    *(ptr_u *)local_48 = local_80;
    *(ptr_u *)&local_48[8] = (void *)sub_143850660;
    *(ptr_u *)&local_48[16] = (void *)sub_1438506d0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_14107ad00;
    sub_1427782f0(((struct s_1400016d0_33 *)(v8)), a1->f0x4_32, local_48, ((struct s_140007b80_0 *)(local_68)));
    sub_141ad8a70(a1->f0x4_32);
    v12 = (struct s_143850460_33 *)sub_144fa1860(*(uint32_u *)(((char *)(v8)) + 156));
    if (v12 != NULL) {
        v12->f0xe4e_8 = v12->f0xe4e_8 & 0xfd;
    }
    *(uint32_u *)&local_80[12] = 0;
    v13 = *(uint64_u *)&local_80[16];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_1438505d0(struct s_1438505d0_0 *a1, struct s_1438505d0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

int32_t sub_143850660(struct s_143850660_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v6, v7;
    void *v5;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    sub_141aaa7a0(&local_24, v1, 0);
    v2 = sub_141143180(&local_28, v1, local_24);
    v3 = local_28;
    if ((uint16_t)v3 != 0xffff) {
        v4 = a1->f0xc_32;
        if (v4 == 0) {
            v2 = v4;
        } else {
            v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
            v5 = (void *)a1->f0x10_64;
            v7 = 0;
            do {
                v2 = sub_142777040(*(uint32_u *)(((char *)(v5)) + v7), v3);
                v7 = v7 + 20;
            } while (v6 != v7);
        }
    }
    return v2;
}

void sub_1438506d0(struct s_1438506d0_0 *a1, struct s_1438506d0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    return;
}

void sub_143850750(struct s_143850750_0 *a1)
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_143850750_32 *v2;
    void *v5, *v6, *v9, *v11, *v13;
    struct s_143850750_33 *v7;
    uint64_t v12, v14;
    uint8_t local_80[24];
    uint8_t local_68[32];
    uint8_t local_48[32];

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
    v7 = (struct s_143850750_33 *)sub_144e59150(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (void *)v7->f0x58_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)v9;
        }
    }
    *(uint32_u *)local_80 = v8;
    *(uint128_u *)&local_80[8] = 0;
    v10 = a1->f0xc_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x10_64;
        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 4);
        v13 = (void *)sub_144d9c140(4, v12);
        *(ptr_u *)&local_80[16] = v13;
        if (v13 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_80[8] = v10;
        memcpy(v13, v11, v12);
        *(uint32_u *)&local_80[12] = v10;
    }
    *(ptr_u *)local_48 = local_80;
    *(ptr_u *)&local_48[16] = (void *)sub_1438506d0;
    *(ptr_u *)&local_48[8] = (void *)sub_143850660;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_14107ad00;
    sub_1427782f0(((struct s_1400016d0_33 *)(v6)), a1->f0x4_32, local_48, ((struct s_140007b80_0 *)(local_68)));
    sub_141ad8a70(a1->f0x4_32);
    *(uint32_u *)&local_80[12] = 0;
    v14 = *(uint64_u *)&local_80[16];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}

void sub_1438508c0(struct s_1438508c0_0 *a1, struct s_1438508c0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    return;
}

void *sub_143850940(struct s_14546b690_1 *a1)
{
    struct s_143850940_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_143850940_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0x314e1ce)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_14194ab90_0 *)sub_1457698c0(2, a1, 0, 513);
        if (v3 == NULL) {
            return NULL;
        }
        sub_14194ab90(v3, v2);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(8, v3);
                return v13;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    return NULL;
}

void *sub_143850a40(struct s_14546b690_1 *a1)
{
    struct s_143850a40_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_143850a40_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0xfd6f3dc9)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_14194ab90_0 *)sub_1457698c0(0, a1, 0, 1);
        if (v3 == NULL) {
            return NULL;
        }
        sub_14194ab90(v3, v2);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(8, v3);
                return v13;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    return NULL;
}

struct s_143850b40_16 *sub_143850b40(void *a1, uint64_t a2, uint64_t a3, struct s_143850b40_3 *a4)
{
    uint16_t v1;
    float v2, v10, v11;
    uint128_t v3, v7, v8;
    void *v4;
    uint64_t v5, v6;
    struct s_143850b40_16 *v9;

    v1 = a4->f0x10_16;
    if (v1 == 0) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        v4 = (void *)a4->f0x8_64;
        v5 = (uint32_t)v1 << 3;
        v6 = 0;
        v7 = 0;
        v3 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v4)) + v6);
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v7, 0) | (uint32_t)v_fcmp_olt32x4(v8, v7)) & 1) != 0) {
                v7 = v8;
            }
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v3, 0) | (uint32_t)v_fcmp_olt32x4(v3, v8)) & 1) != 0) {
                v3 = v8;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v2 = as_f32((uint32_t)v7);
    }
    v9 = ((struct s_140008a30_3 *)(*(ptr_u *)a1));
    v10 = v9->f0x0_f32;
    if (v10 == 0.0f || v2 > v10) {
        v9->f0x0_f32 = v2;
    }
    v11 = v9->f0x4_f32;
    if (v11 == 0.0f || v11 > as_f32((uint32_t)v3)) {
        v9->f0x4_32 = v3;
    }
    return v9;
}

void sub_143850c10(struct s_143850c10_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v9, v10, v12, v13;
    struct s_143850c10_32 *v2;
    uint64_t v3, v6, v7;
    struct s_143850c10_34 *v5;
    struct s_143850c10_33 *v8;
    struct s_143850c10_35 *v11;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_7c;
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143850c10_32 *)sub_140fe83b0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if (*(int8_t *)(v3 + 148) < 0 || *(int8_t *)(v3 + 288) < 0) {
            return;
        }
    }
    if ((uint8_t)sub_140abf950(v2) == 0) {
        if ((uint8_t)a4 == 0) {
            sub_1419e50c0(v1, *(uint32_u *)a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
        v4 = *(uint32_u *)a3;
        v5 = (struct s_143850c10_34 *)a1->f0x20_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x60_64;
        }
        v7 = sub_142799490(v6);
        sub_141a67930(((struct s_141a678a0_0 *)(&local_7c)), *(uint32_u *)a2, (uint8_t)v7, v4);
        sub_143997e50(v2->f0x154_32, ((void *)(v2->f0x300_64)), ((struct s_1400715f0_33 *)(&local_7c)));
        *(uint128_t *)local_98 = 0;
        sub_142797ae0(((struct s_14001b020_1 *)(&local_88)), a1, 1, ((struct s_1401807d0_0 *)(&local_7c)), 2, ((uint64_t)(local_98)));
    } else {
        v8 = (struct s_143850c10_33 *)sub_144e59150(v1);
        if (v8 == NULL) {
            return;
        }
        sub_141ad8d40(&local_7c, local_98, v8->f0x2a_8);
        v9 = local_7c;
        if ((uint16_t)v9 == 0xffff) {
            return;
        }
        sub_141aab2b0(v9);
        sub_141ad8a60(a1, v9);
        if ((uint8_t)a4 == 0) {
            sub_142777040(*(uint32_u *)a2, v9);
        } else {
            v10 = *(uint32_u *)a3;
            *(uint32_u *)local_98 = *(uint32_u *)a2;
            *(uint32_u *)&local_98[4] = v10;
            sub_141d8e120(((struct s_140196350_32 *)(local_98)), v9, 0, 0);
        }
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
        *(ptr_u *)local_50 = &local_88;
        *(ptr_u *)&local_50[8] = (void *)sub_142799220;
        local_88 = v9;
        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(ptr_u *)local_70 = local_98;
        *(ptr_u *)&local_70[8] = (void *)sub_142799230;
        *(ptr_u *)&local_70[16] = (void *)sub_14236c450;
        *(uint32_u *)local_98 = v13 | v12;
        *(uint32_u *)&local_98[4] = v9;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_1427993d0(v9, 1, local_70, local_50);
    }
    return;
}

void sub_143850e30(struct s_143850e30_0 *a1, struct s_143850e30_1 *a2, uint8_t a3)
{
    struct s_143850e30_32 *v1;
    struct s_143850e30_33 *v2;
    uint32_t v3, v4, v5, v7;
    struct s_143850e30_34 *v6;
    uint8_t local_3c[9];
    uint8_t local_30[32];

    if (a1->f0xfa_8 != 10) {
        return;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
    *(uint32_u *)local_3c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    *(ptr_u *)local_30 = local_3c;
    *(uint32_u *)&local_3c[4] = v5 | v4;
    *(uint8_t *)&local_3c[8] = a3;
    *(ptr_u *)&local_30[8] = (void *)sub_143850f40;
    *(ptr_u *)&local_30[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_30)));
    v6 = (struct s_143850e30_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x14_32;
        if ((uint8_t)!((v7 >> 12) & 1) != a3) {
            v6->f0x14_32 = (v7 & 0xffffefff) | ((uint32_t)(a3 ^ 1) << 12);
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 44);
            }
        }
    }
    return;
}

void sub_143850f40(struct s_143850f40_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v13, v15, v16, v17;
    void *v2, *v10, *v11, *v18;
    struct s_143850f40_32 *v3;
    struct s_143850f40_33 *v7;
    struct s_143850f40_34 *v12;
    struct s_143850f40_35 *v14;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = (struct s_143850f40_34 *)sub_14528a7b0(*(uint32_u *)(((char *)(v11)) + 156));
    if (__builtin_expect(!!(v12 == NULL || v12->f0x158_8 != 0 || v12->f0x4c_32 == 0), 0)) {
        return;
    }
    v13 = *(uint32_u *)v12->f0x50_64;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) == 0) {
        v17 = v16 & 0x7fe0000;
        if (v17 == (v13 & 0xfffe0000)) {
            v18 = (void *)v14->f0x0_64;
            if (v18 != NULL) {
                sub_141b9d310(v11, v2, ((struct class_1462e6510 *)(((char *)(v18)) + v15 * v14->f0x8_32)), ((uint64_t)v17 & 0xffffffffffffff00) | a1->f0x8_8, 1, 0);
            }
        }
    }
    return;
}

void sub_1438510a0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) == 0), 0)) {
        return;
    }
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef40;
    }
    sub_140dd3320(a1, 40, v1); return;
}

void sub_1438510e0(struct s_1438510e0_0 *a1, struct s_1438510e0_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rdi;
    void *v1;
    struct s_1438510e0_42 *v2;
    uint32_t v3, v5, v8, v14, v15, v17, v32, v35, v39, v40, v43;
    struct s_1438510e0_32 *v4;
    struct s_144ca2d70_0 *v6;
    uint64_t v7, v16, v18, v19, v20, v22, v24, v25, v26, v27, v28, v29, v34;
    struct s_1438510e0_33 *v9;
    uint8_t v10, v21, v23, v33, v38, v45;
    bool v11, v12, v36;
    struct s_1438510e0_34 *v13;
    struct s_1438510e0_35 *v30, *v46;
    struct s_14167d790_1 *v31;
    struct s_1438510e0_36 *v37;
    struct s_1438510e0_37 *v41;
    struct s_1438510e0_39 *v42;
    struct s_1438510e0_38 *v44;
    struct s_1438510e0_40 *v47;
    struct s_1438510e0_41 *v48;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (struct s_1438510e0_42 *)a6;
    v3 = a1->f0x9c_32;
    local_68 = (uint64_t)a4;
    local_6a = a3;
    v4 = (struct s_1438510e0_32 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        local_5c = 0;
        v5 = 0;
    } else {
        v6 = (struct s_144ca2d70_0 *)v4->f0x4c0_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            local_5c = 0;
            v5 = 0;
        } else {
            v7 = sub_144ca2d70(v6, a2);
            if ((uint8_t)v7 == 0) {
                local_5c = 0;
                v5 = 0;
            } else {
                v2->f0x9_8 = v2->f0x9_8 | 4;
                v5 = (v7 & 0xffffffffffffff00) | 1;
                local_5c = v5;
            }
        }
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1438510e0_33 *)sub_144eb3780(v8);
    v10 = (uint8_t)sub_141467400(a2);
    local_69 = v10;
    v11 = v9 == NULL;
    if ((v11 | (v10 ^ 1)) == 0) {
        if (sub_144eb3750(v8) == 0) {
            v12 = v9->f0x40_8 == 0;
            v13 = (struct s_1438510e0_34 *)sub_140565290(v8, v12);
            if (v13 != NULL) {
                v14 = v8;
                v15 = v12;
                goto L_b9;
            }
        }
    }
    v16 = sub_14096c700(a2);
    v13 = (struct s_1438510e0_34 *)sub_1410eabc0(v8, (uint32_t)v16, a1, 0);
    if (v13 == NULL) {
        local_60 = v16;
        v17 = v16;
        goto L_b14;
    }
    v14 = a2->f0x9c_32;
    v15 = v16;
    rdi = 0;
L_b9:
    v18 = sub_1414e2400(v13, v14, v15);
    local_60 = v15;
    if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
        v19 = sub_144db7b40(v13->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
            v20 = (v19 & 0xffffffffffffff00) | 1;
            local_48 = 0;
            local_50 = 0;
            local_58 = v20;
            v21 = 1;
            v17 = v15;
            v22 = 0;
            v23 = 0;
            goto L_b15;
        }
        v20 = (v19 & 0xffffffffffffff00) | 1;
        local_58 = v20;
        v24 = sub_14167d790(a1, v13, 1);
        v22 = (uint32_t)v24;
        v25 = sub_144e238f0(v13->f0x9c_32);
        local_48 = v22;
        if (__builtin_expect(!!((((uint8_t)v24 ^ 1) | (uint8_t)v25) == 0), 0)) {
            v26 = sub_144fe0120(a1, v13, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            v20 = (v26 & 0xffffffffffffff00) | 1;
            v27 = ((uint64_t)(uint32_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1);
            local_58 = v20;
            local_50 = v27;
            v21 = 0;
            v17 = v15;
            v23 = v22;
            v22 = v27;
            goto L_b15;
        }
        local_50 = v22;
        v21 = 0;
        v17 = v15;
        v23 = v22;
        goto L_b15;
    }
    v17 = v15;
L_b14:
    local_58 = 0;
    local_48 = 0;
    local_50 = 0;
    v13 = NULL;
    v21 = 0;
    v20 = 0;
    v22 = 0;
    v23 = 0;
L_b15:
    v28 = sub_14062d540(a1->f0x9c_32, a2, 0, 0);
    v29 = sub_140d65f90(a2);
    if (__builtin_expect(!!((uint8_t)sub_145430cf0(a2, 0) == 0), 1)) {
        v30 = (struct s_1438510e0_35 *)a2->f0x20_64;
        if (__builtin_expect(!!(v30 != NULL), 1)) {
            if ((v30->f0x412_8 & 8) != 0) {
                *(uint32_u *)v1 = 0;
                *(uint32_u *)a4 = 0xffffffff;
                return;
            }
            if (__builtin_expect(!!((int8_t)v30->f0x414_8 < 0), 0)) {
                *(uint32_u *)v1 = 3;
                *(uint32_u *)a4 = 0xffffffff;
                return;
            }
        }
        if (((uint8_t)v28 & (uint8_t)sub_145430cf0(a2, 27)) == 1) {
            if (__builtin_expect(!!((uint32_t)sub_144ed5a70(a2, 4) != -1), 1)) {
                *(uint32_u *)v1 = 1;
                *(uint32_u *)a4 = 0xffffffff;
                v2->f0x8_32 = v2->f0x8_32 | 0x200400;
                return;
            }
        }
        if (!v11) {
            v31 = (struct s_14167d790_1 *)sub_14411b0f0(v9->f0xf30_32, v9->f0xf34_32);
            if (__builtin_expect(!!((((void *)v31 == a1) | (v31 == NULL)) == 0), 0)) {
                if ((uint8_t)sub_14167d790(a1, v31, 1) == 0) {
                    *(uint32_u *)v1 = 6;
                    *(uint32_u *)a4 = v17;
                    if ((uint8_t)v20 == 0) {
                        return;
                    }
                    v2->f0x1_8 = v2->f0x1_8 | 8;
                    return;
                }
                if (v10 == 0) {
                    v32 = 5;
                } else {
                    v2->f0x9_8 = v2->f0x9_8 | 4;
                    v32 = 9;
                }
                *(uint32_u *)v1 = v32;
                *(uint32_u *)a4 = 0xffffffff;
                return;
            }
        }
        if (((uint8_t)v29 & (uint8_t)v20) == 1) {
            if ((uint8_t)sub_144e238f0(v13->f0x9c_32) == 0) {
                if (v11) {
                    v33 = 0;
                } else {
                    v34 = sub_1411f9eb0(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 64)), 0, 1, 0, 0);
                    v33 = (int32_t)v34 > 0;
                }
                if (__builtin_expect(!!((v33 | a3) == 1), 0)) {
                    v35 = v17;
                    goto L_b78;
                }
                if (v23 == 0) {
                    *(uint32_u *)v1 = 6;
                    *(uint32_u *)a4 = v17;
                    return;
                }
                *(uint32_u *)v1 = 2;
                v2->f0x9_8 = v2->f0x9_8 | 4;
                v2->f0x15_8 = v2->f0x15_8 | 0x10;
                v2->f0x3_8 = v2->f0x3_8 | 0x80;
                *(uint32_u *)a4 = 0xffffffff;
                return;
            }
        }
        v36 = (uint8_t)v20 == 0;
        if (!v36) {
            if ((uint8_t)sub_145430cf0(a2, 38) != 0) {
                if ((v21 | a3) != 1) {
                    *(uint32_u *)v1 = 5;
                    *(uint32_u *)a4 = 0xffffffff;
                    v2->f0xa_8 = v2->f0xa_8 | 0x20;
                    return;
                }
                *(uint32_u *)v1 = 6;
                *(uint32_u *)a4 = v17;
                v2->f0x0_8 = v2->f0x0_8 | 4;
                return;
            }
            if (__builtin_expect(!!(((uint8_t)sub_144fc6490(v30->f0x5c_32) & (uint8_t)v20) == 1), 0)) {
                v37 = (struct s_1438510e0_36 *)sub_144e63d10(a1->f0x9c_32);
                if (v37 == NULL) {
                    v38 = 0;
                } else {
                    v38 = v37->f0x23a_8 & 1;
                }
                if ((v21 | (v38 | a3)) == 1) {
                    v35 = v17;
                    goto L_b78;
                }
                *(uint32_u *)v1 = 0;
                v2->f0x2_8 = v2->f0x2_8 | 0x20;
                *(uint32_u *)a4 = 0xffffffff;
                return;
            }
        }
        if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
            v2->f0x2_8 = v2->f0x2_8 | 0x20;
            return;
        }
        if (!v11) {
            if ((uint8_t)sub_140d66160(v9, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) == 0) {
                *(uint32_u *)v1 = (uint64_t)v10 * 3 + 6;
                v39 = v10 != 0 ? 0xffffffff : v17;
                *(uint32_u *)a4 = v39;
                return;
            }
        }
        if ((uint8_t)sub_1416119c0(a2, a1) == 0) {
            if (__builtin_expect(!!(v36), 0)) {
                v40 = a1->f0x9c_32;
                v41 = (struct s_1438510e0_37 *)sub_144da6540(v40);
                if (v41 == NULL) {
                    v42 = (struct s_1438510e0_39 *)sub_145226dc0(v40);
                    v43 = 0;
                } else {
                    v44 = (struct s_1438510e0_38 *)v41->f0x10a0_64;
                    v42 = (struct s_1438510e0_39 *)sub_145226dc0(v40);
                    if (v44 == NULL) {
                        v43 = 0;
                    } else {
                        v43 = (uint32_t)sub_141ac7e10(a1, a2, v44->f0x25c0_32, 0);
                    }
                }
                if (v42 == NULL) {
                    v45 = 0;
                } else {
                    v45 = ((uint8_t)v43 ^ 1) & ((uint32_t)sub_1439a6a70(v42->f0x680_32) != 0);
                }
                if (a3 != 0) {
                    v46 = (struct s_1438510e0_35 *)a2->f0x20_64;
                    if ((uint8_t)sub_144fc6490(v46->f0x5c_32) == 0) {
                        if (((uint8_t)v5 | v45 | (uint8_t)sub_14073c470(v46, a2->f0xfa_8)) == 0) {
                            *(uint32_u *)v1 = 5;
                            *(uint32_u *)a4 = 0xffffffff;
                            v2->f0x9_8 = v2->f0x9_8 | 4;
                            v2->f0x3_8 = v2->f0x3_8 | 0x80;
                            if ((uint8_t)v43 != 0) {
                                v2->f0x13_8 = v2->f0x13_8 | 0x40;
                                return;
                            }
                            v47 = (struct s_1438510e0_40 *)sub_144da6540(a1->f0x9c_32);
                            if (v47 == NULL) {
                                return;
                            }
                            v48 = (struct s_1438510e0_41 *)v47->f0x10a0_64;
                            if (v48 == NULL) {
                                return;
                            }
                            v48->f0x10_8 = v48->f0x10_8 | 2;
                            return;
                        }
                    }
                }
                if (v10 != 0) {
                    *(uint32_u *)v1 = 9;
                    *(uint32_u *)a4 = 0xffffffff;
                    return;
                }
                *(uint32_u *)v1 = 6;
                *(uint32_u *)a4 = v17;
                return;
            }
            if (__builtin_expect(!!(v23 != 0), 1)) {
                if (__builtin_expect(!!(((uint8_t)v5 | (((uint8_t)v22 & a3) ^ 1)) == 0), 1)) {
                    *(uint32_u *)v1 = 6;
                    *(uint32_u *)a4 = v17;
                    v2->f0x0_8 = v2->f0x0_8 | 4;
                    return;
                }
                if (v10 != 0) {
                    *(uint32_u *)v1 = 9;
                    v2->f0x9_8 = v2->f0x9_8 | 4;
                    v2->f0x15_8 = v2->f0x15_8 | 0x10;
                    v39 = 0xffffffff;
                    *(uint32_u *)a4 = v39;
                    return;
                }
                if (a2->f0xfa_8 == 0) {
                    if ((uint8_t)sub_145226d60(v13->f0x9c_32) != 0) {
                        *(uint32_u *)v1 = 1;
                        v2->f0x9_8 = v2->f0x9_8 | 4;
                        v2->f0x15_8 = v2->f0x15_8 | 0x10;
                        v39 = 0xffffffff;
                        *(uint32_u *)a4 = v39;
                        return;
                    }
                }
                *(uint32_u *)v1 = 5;
                v2->f0x15_8 = v2->f0x15_8 | 0x10;
                v39 = 0xffffffff;
                *(uint32_u *)a4 = v39;
                return;
            }
        } else {
            if (v23 != 0) {
                *(uint32_u *)v1 = 10;
                v2->f0x9_8 = v2->f0x9_8 | 4;
                *(uint32_u *)a4 = 0xffffffff;
                v2->f0x15_8 = v2->f0x15_8 | 0x10;
                return;
            }
            if (v36) {
                if (a3 != 0) {
                    *(uint32_u *)v1 = 10;
                    v2->f0x9_8 = v2->f0x9_8 | 4;
                    *(uint32_u *)a4 = 0xffffffff;
                    return;
                }
                if (v10 != 0) {
                    *(uint32_u *)v1 = 9;
                    *(uint32_u *)a4 = 0xffffffff;
                    return;
                }
            }
        }
        *(uint32_u *)v1 = 6;
        v39 = v17;
        *(uint32_u *)a4 = v39;
        return;
    }
    *(uint32_u *)v1 = 0;
    *(uint32_u *)a4 = 0xffffffff;
    return;
L_b78:
    *(uint32_u *)v1 = 6;
    *(uint32_u *)a4 = v35;
    v2->f0x0_8 = v2->f0x0_8 | 4;
    return;
}

void sub_143851900(uint32_t a1, struct class_14666b770 *a2, struct s_144db62b0_0 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_143851900_32 *v5;

    if ((uint8_t)sub_145226d60(a1) == 0) {
        return;
    }
    if (a2->f0x168_32 != 0xad87319d) {
        a2->f0x168_32 = 0xad87319d;
    }
    v1 = a2->f0xb8_32;
    if ((v1 >> 22) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x400000;
        a2->f0xb8_32 = v3;
        v2 = v3;
    }
    v4 = a2->f0x40_32;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    v6 = v4 & 0x1ffff;
    v7 = v5->f0x30_32;
    v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v9 = v8 >> 17;
    v10 = (v8 & v7) ^ v7;
    v11 = ((v4 >> 22) ^ (v9 & 0x3ff)) | v10;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d65f90)(v11 == 0 ? v6 * v5->f0x8_32 + v5->f0x0_64 : 0, (uint8_t)v11, (uint8_t)v10, (uint8_t)v9)   != 0) {
        a2->f0x184_32 = 0x41a00000;
    }
    if (a3 == NULL) {
        return;
    }
    if ((uint8_t)sub_145430cf0(a3, 38) == 0) {
        if ((uint8_t)sub_145430cf0(a3, 35) == 0) {
            return;
        }
        if ((v2 & 8) != 0) {
            return;
        }
        v12 = 8;
    } else {
        v13 = a2->f0xc0_32;
        if (!((v13 >> 21) & 1)) {
            a2->f0xc0_32 = v13 | 0x200000;
        }
        if ((v2 >> 14) & 1) {
            return;
        }
        v12 = 0x4000;
    }
    a2->f0xb8_32 = v2 | v12;
    return;
}

void sub_143851a20(uint32_t a1, struct class_14666b770 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_145226d60(a1) != 0) {
        a2->f0x184_32 = 0x40a00000;
        v1 = a2->f0xcc_32;
        if (!((v1 >> 10) & 1)) {
            a2->f0xcc_32 = v1 | 0x400;
        }
    }
    return;
}

void sub_143851a60(uint32_t a1)
{
    struct s_143851a60_32 *v1;
    struct s_143851a60_33 *v2;

    if ((uint8_t)sub_1452cd3a0(a1) == 0) {
        return;
    }
    v1 = (struct s_143851a60_32 *)sub_144dd7540(a1);
    if (v1 != NULL && (v1->f0x544_32 & 0xfffffffe) == 2) {
        if ((v1->f0x551_8 & 1) != 0) {
            v2 = (struct s_143851a60_33 *)sub_1450dbe50(a1);
            if (v2 != NULL) {
                v2->f0x14_8 = v2->f0x14_8 | 1;
            }
        }
    }
    return;
}

void sub_143851ab0(struct s_143851ab0_0 *a1)
{
    uint32_t v1, v10, v17;
    struct s_143851ab0_32 *v2;
    struct s_143851ab0_33 *v3;
    struct s_143851ab0_34 *v4;
    struct s_143851ab0_35 *v5;
    struct s_1453fb7b0_0 *v6;
    struct s_143851ab0_36 *v7;
    struct s_143851ab0_37 *v8;
    uint128_t v9, v14, v19, v20, v26, v28;
    uint8_t v11, v15, v16;
    bool v12;
    struct s_144e2d5a0_0 *v13;
    struct s_143851ab0_38 *v18;
    float v21, v24, v25;
    uint64_t v22, v27;
    struct s_14027f120_0 *v23;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[4];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return;
    }
    v2 = (struct s_143851ab0_32 *)sub_144da6540(v1);
    if (v2->f0x5e0_8 == 1) {
        v3 = (struct s_143851ab0_33 *)v2->f0xb10_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1446aee40(((void *)(v3->f0x78_64)), v3->f0x80_32) != 0) {
                return;
            }
        }
    }
    v4 = (struct s_143851ab0_34 *)sub_1450dbe50(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143851ab0_35 *)sub_144d9f7c0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1453fb7b0_0 *)sub_144dd7540(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143851ab0_36 *)sub_1453fb7b0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_143851ab0_37 *)sub_144ec2d10(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)&g_14abbef4c;
    v10 = v8->f0xe8_32;
    v11 = v7->f0xfa_8 & 0xfe;
    v12 = v11 == 10;
    v13 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
    v14 = sub_144e2d5a0(v13, ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), &local_84, 0, 0);
    if (v2->f0xb9c_32 != 0) {
        v15 = 1;
    } else {
        v15 = v2->f0x3bc_8;
    }
    if (v5->f0x149c_32 < 3) {
        local_84 = 0;
        v16 = 0;
    } else {
        local_84 = 0;
        if ((v15 & (v10 == 2)) != 1) {
            v16 = 0;
        } else {
            sub_142838290(&local_84, local_7c, (uint32_t)v12 | 0xe);
            v16 = 1;
        }
    }
    v17 = a1->f0x9c_32;
    v18 = (struct s_143851ab0_38 *)sub_144fa1860(v17);
    if (v18 == NULL) {
        v19 = 0x3f800000;
    } else {
        v19 = v18->f0x38_32;
    }
    v20 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = as_f32((uint32_t)v20) * as_f32(local_84);
    if (v11 != 10) {
        v22 = sub_144e6ea40(v17);
        if (v22 == 0) {
            return;
        }
        v23 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v22)));
        local_80 = 0;
        if ((uint8_t)sub_14027f120(v23, 0xc822bf3b, &local_80) == 0) {
            v24 = 1.0f;
        } else {
            v25 = as_f32(local_80);
            v26 = ~(uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
            v24 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.18f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3fce739d, as_u32(f32_fma(f32_min_x86(0.8f, as_f32((uint32_t)v26)), 1.6129032f, 0.7096774f)), 0, 32)));
        }
        if (v16 == 0) {
            return;
        }
        v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v28 = insert128(v20, as_u32(v21 * 0.4f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v19)), v19, u128(0x3f8000003f800000, 0x3f8000003f800000))) * v24) * as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 1.501f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3fe6666a, as_u32(f32_fma(f32_min_x86(2.001f, as_f32((uint32_t)v14)), 1.8000004f, -2.601801f)), 0, 32)))), 0, 32);
    } else {
        if (v16 == 0) {
            return;
        }
        v27 = 0;
        v28 = insert128(v20, as_u32(v21 * 0.45f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v19)), v19, u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 1.001f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f666668, as_u32(f32_fma(f32_min_x86(2.001f, as_f32((uint32_t)v14)), 0.9000001f, -0.8009001f)), 0, 32)))), 0, 32);
    }
    sub_141971180(v4, v28, v27);
    v4->f0x14_8 = v4->f0x14_8 | 1;
    sub_142db2490(v4);
    return;
}

void sub_143851e10(struct s_143851e10_0 *a1)
{
    uint32_t v1;
    struct s_141549fc0_0 *v2;
    uint128_t v3;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_141549fc0_0 *)sub_144f1bf10(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14507cca0(v1, a1->f0x8_32) != 0) {
        v3 = 0;
    } else {
        v3 = 0x3fc00000;
    }
    sub_141549fc0(v2, a1->f0x8_32, v3, 1); return;
}

struct s_143851e70_16 *sub_143851e70(void *a1)
{
    struct s_143851e70_16 *v1;

    v1 = (struct s_143851e70_16 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x554_8 = 1;
    }
    return v1;
}

struct s_143851ea0_16 *sub_143851ea0(void *a1)
{
    struct s_143851ea0_16 *v1;

    v1 = (struct s_143851ea0_16 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x554_8 = 0;
    }
    return v1;
}

void sub_143851ed0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    struct s_1404b8950_0 *v5;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = sub_144e6ea40(a2);
    if (v4 != 0) {
        v5 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v4)));
        local_58 = v3;
        local_48 = v1;
        local_68 = v2;
        local_6c = (uint8_t)sub_140da97f0(&local_48, &local_58, &local_68) != 0 ? (uint32_t)0x6fa34840 : 0xb8ccc339;
        sub_1404b8950(v5, 0x38dbdd500, &local_6c, 0x8000);
    }
    return;
}

void sub_143851f80(struct s_143851f80_0 *a1, struct s_143851f80_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_143851f80_32 *v1;
    struct s_143851f80_33 *v2;
    uint128_t v3, v5;
    uint64_t v4, v7;
    float v6;
    uint32_t v8;
    uint8_t v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143851f80_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x556_8 = v1->f0x556_8 & 0xf3;
    if (a2->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_143851f80_33 *)sub_145048680(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1413e6420(a1, a2, 0xc8f04b23, a4) != 0) {
            v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v4 = v2->f0x8_64;
            local_58 = v3;
            v5 = sub_14178b990(v4, &local_58);
            v6 = as_f32((uint32_t)v5) * 57.295776f;
            if (!(5.0f > as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v5), 57.295776f, -0.0f)), 0, 32), insert128(v5, as_u32(v6), 0, 32))))) {
                local_68 = v3;
                v7 = sub_143d3eb80(v4, &local_68);
                v8 = v1->f0x554_32;
                v9 = (uint8_t)v7 ^ (uint8_t)a3;
                v1->f0x554_32 = ((-(uint32_t)v9 ^ v8) & 0x80000) ^ ((v8 & 0xfffbffff) | ((uint32_t)(v9 ^ 1) << 18));
            }
        }
    }
    return;
}

int32_t sub_1438520a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_50[40];

    *(uint32_u *)a1 = 0x18e65c3d;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_35();
    v1 = sub_144e681a0(a2, ((struct s_144e68240_1 *)(local_50)));
    if ((uint8_t)v1 != 0) {
        v1 = sub_1432eb960(((void *)(*(uint64_u *)&local_50[32])), a1);
    }
    return v1;
}

void sub_1438520f0(void *a1)
{
    *(uint32_u *)a1 = 0x545aa73a;
    return;
}

void sub_143852100(struct s_143852100_0 *a1, struct s_143852100_1 *a2, struct s_143852100_2 *a3)
{
    bool v1;
    uint128_t v2, v3, v6;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7, v11, v14;
    uint32_t v8;
    uint8_t v9;
    struct class_1462137f0 *v10;
    struct class_14665a300 *v12;
    struct class_146714550 *v13;
    uint8_t local_90[32];
    uint8_t local_68[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = a3 == NULL;
    if (v1) {
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v2;
        *(uint64_u *)local_90 = 0xffffffff00000000;
    } else {
        v3 = *(uint128_u *)&g_14ab767a0;
        v4 = (struct s_144e43940_1 *)a3->f0x38_64;
        *(uint64_u *)&local_90[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_90[8] = v3;
        if (v4 == NULL) {
            *(uint64_u *)local_90 = 0xffffffff00000000;
        } else {
            sub_144e43930(v4, ((struct s_14016a100_0 *)(local_90)));
        }
    }
    v5 = *(uint64_u *)local_90;
    v6 = *(uint128_t *)&local_90[8];
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 23;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = v5;
    v7 = *(uint64_u *)&local_90[24];
    *(uint128_u *)&local_68[32] = v6;
    *(uint64_u *)&local_68[48] = v7;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1)), ((struct s_1403315c0_1 *)(local_68))) == 0) {
        return;
    }
    if (!v1) {
        v8 = a1->f0x9c_32;
        v9 = a2->f0x30_8;
        if ((uint8_t)sub_144da28f0(v8) == 0 && v9 == 2) {
            if ((uint8_t)sub_14506d5a0(v8) != 0) {
                v10 = (struct class_1462137f0 *)sub_140871a00();
                if (v10 == NULL) {
                    v11 = a1->f0x9c_32;
                    v10 = NULL;
                } else {
                    ((struct class_1462137f0 *)(v10))->ctor(a2, a3, a1);
                    v11 = a1->f0x9c_32;
                }
                sub_140871790(v11, v10);
            }
        }
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v12 = (struct class_14665a300 *)sub_1446310d0(500, 0xffffffff, -1.0f, 0);
    v12->f0x20_8 = v12->f0x20_8 | 2;
    v13 = (struct class_146714550 *)sub_140871a00();
    if (v13 == NULL) {
        v14 = a1->f0x9c_32;
        v13 = NULL;
    } else {
        ((struct class_146209880 *)((struct class_146209880 *)v13))->ctor();
        v13->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v13->f0x10_32 = 344;
        v13->f0xa0_16 = 0;
        v13->f0xa8_64 = (uint64_t)v12;
        v14 = a1->f0x9c_32;
    }
    sub_140871790(v14, v13);
    return;
}

int8_t sub_143852330(struct s_143852330_0 *a1)
{
    struct s_143852330_32 *v1;
    uint64_t v2;

    v1 = (struct s_143852330_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_141557410(v1->f0x4e4_32);
        if ((uint8_t)v2 != 0) {
            v2 = sub_143852370(a1);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_143852370(struct s_143852370_0 *a1)
{
    struct s_143852370_32 *v1;
    uint64_t v2;
    struct s_143852370_33 *v3;
    struct s_143852370_34 *v4;
    struct s_143852370_35 *v5;
    uint16_t v6;
    void *v7;
    float v8;
    uint128_t v9, v10, v11, v12, v13;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_143852370_32 *)sub_145234a80(a1, 1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1438524e0(a1->f0x9c_32);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = (struct s_143852370_33 *)sub_1450e1790(v1, (uint32_t)v2);
    v4 = (struct s_143852370_34 *)sub_144eb3780(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143852370_35 *)sub_140ea58b0(v4->f0x8_64, v4->f0xf40_32, (uint32_t)v2);
    if (v3 == NULL || v5 == NULL) {
        return 0;
    }
    v6 = v3->f0x34_16;
    if (v6 != -1) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        VCALL(v1, 28)(v1, (uint32_t)v6, local_78, v5);
        v7 = (void *)sub_144fa1020(a1->f0x9c_32);
        sub_145225c60(v7, &local_88, (uint32_t)(v5->f0x24_32 == 1) ^ 7);
        v8 = *(float_u *)&g_149e41c20;
        v9 = *(uint128_t *)&local_78[48];
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9), local_88);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v8 * v8);
    }
    return 0;
}

int32_t sub_1438524e0(uint32_t a1)
{
    struct s_1438524e0_33 *v1;
    uint32_t v2;

    v1 = (struct s_1438524e0_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 157);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1a0_32;
    }
    return v2;
}

void sub_143852520(struct s_143852520_0 *a1)
{
    struct s_143852520_32 *v1;
    uint64_t v2, v9, v22, v30, v63;
    struct s_143852520_33 *v3;
    struct s_143852520_34 *v4;
    struct s_143852520_35 *v5;
    struct s_14205cd80_0 *v6;
    int16_t v7;
    uint32_t v8;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62;
    struct s_143852520_37 *v14;
    struct s_143852520_39 *v15;
    uint16_t v20, v21;
    void *v64;
    uint8_t local_210[24];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[192];
    uint8_t local_118[64];

    v1 = (struct s_143852520_32 *)sub_1452e6fb0(a1, 1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1438524e0(a1->f0x9c_32);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = (struct s_143852520_33 *)sub_1450e1790(v1, (uint32_t)v2);
    v4 = (struct s_143852520_34 *)sub_144eb3780(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143852520_35 *)sub_140ea58b0(v4->f0x8_64, v4->f0xf40_32, (uint32_t)v2);
    if (v3 == NULL || v5 == NULL) {
        return;
    }
    v6 = (struct s_14205cd80_0 *)sub_14096f9f0(v1, (uint32_t)v2);
    if (v6 == NULL) {
        *(uint64_u *)local_210 = 0xffffffff00000000;
    } else {
        sub_14205cd80(v6, ((struct s_1402c5990_0 *)(local_210)));
    }
    v7 = v3->f0x34_16;
    if (v7 == -1) {
        return;
    }
    v8 = *(uint32_u *)local_210;
    if (v8 == 0) {
        return;
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = ((struct s_143852520_37 *)(*(ptr_u *)v9));
        if (v14 == NULL) {
            v10 = 0;
            v11 = 0x3f800000;
            v12 = 0x3f80000000000000;
            v13 = u128(0x3f800000, 0x0);
        } else {
            v15 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if (v15 == NULL) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else if (v15->f0x10_8 != 6) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else {
                v20 = *(uint16_u *)&local_210[4];
                if (__builtin_expect(!!(v20 != 0xfffe), 0)) {
                    v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                    if (v21 == 0xffff) {
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                        v19 = 0;
                    } else if (v21 >= v15->f0x9a_16) {
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                        v19 = 0;
                    } else {
                        v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                        v16 = *(uint128_t *)v22;
                        v17 = *(uint128_t *)(v22 + 16);
                        v18 = *(uint128_t *)(v22 + 32);
                        v19 = *(uint128_t *)(v22 + 48);
                    }
                } else {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                }
            }
            v23 = *(uint128_t *)(((char *)((void *)v14)) + 128);
            v24 = *(uint128_t *)(((char *)((void *)v14)) + 80);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v16, v40);
            v42 = v_fmul32x4(v17, v40);
            v43 = v_fmul32x4(v18, v40);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v19;
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v10 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v11 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
            v12 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        }
    }
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    VCALL(v1, 28)(v1, (uint32_t)v7, local_118);
    v53 = *(uint128_t *)&local_118[48];
    *(uint128_t *)&local_210[8] = v_sub16x8(v53, v10);
    v54 = v_shuffle32x4(v_fsub32x4(v53, v10), *(uint128_u *)&local_210[8], 0, 1, 2, 7);
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
    v57 = v_shuffle32x4(v_fmul32x4(v11, v56), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v12, v56), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v13, v56), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 2, 4, 6), v_shuffle32x4(v57, v58, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
    ((struct class_1466594f0 *)((struct class_1466594f0 *)local_1d8))->ctor_2();
    v63 = *(uint64_u *)local_210;
    if (v5->f0x24_32 != 1) {
        local_1e8 = v62;
        ((struct class_1466594f0 *)(local_1d8))->sub_14462fd40(&local_1e8, v63);
        v64 = (void *)&g_146513de8;
    } else {
        local_1f8 = v62;
        ((struct class_1466594f0 *)(local_1d8))->sub_14462fbc0(&local_1f8, v63);
        v64 = (void *)&g_146513de4;
    }
    sub_144631640(a1->f0x9c_32, *(uint32_u *)v64, ((struct class_1466594f0 *)(local_1d8)), 400);
    return;
}

void sub_143852a90(struct s_143852a90_0 *a1)
{
    uint32_t v1, v6;
    struct s_143852a90_32 *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143852a90_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint64_t)(sub_144de6230(v1)));
    v4 = ((uint64_t)(sub_144e58940(v1)));
    if ((uint8_t)sub_143852370(a1) != 0) {
        sub_143852520(a1); return;
    }
    v5 = sub_14164ff80(v2->f0x4e4_32);
    v6 = a1->f0x9c_32;
    if (__builtin_expect(!!(v3 != v4 || (uint8_t)v5 == 0), 1)) {
        sub_1446313e0(v6, 100); return;
    }
    sub_1458fff20(v6, 400, 0xffffffff, 2); return;
}

void sub_143852b40(struct s_143852b40_0 *a1, struct s_143852b40_1 *a2)
{
    struct s_143852b40_33 *v1;
    uint64_t v2, v3, v9, v11;
    struct class_14620aa30 *v4;
    struct s_143852b40_35 *v5;
    uint128_t v6, v7, v10;
    struct s_144e43940_1 *v8;
    uint8_t local_80[32];
    uint8_t local_58[60];

    v1 = (struct s_143852b40_33 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 == NULL || a2->f0x30_8 != 2) {
        v1->f0x38_8 = v1->f0x38_8 | 1;
    } else {
        v1->f0x38_8 = v1->f0x38_8 | 1;
        if (__builtin_expect(!!((int8_t)v1->f0x55c_8 < 0 || (v1->f0x564_8 & 8) != 0), 0)) {
            v2 = a1->f0x9c_32;
            v3 = 0;
            sub_144631490(v2, v3, a2); return;
        }
        if ((v1->f0x561_8 & 0x20) != 0) {
            sub_144631520(a1->f0x9c_32, a2, 0, -1.0f); return;
        }
        if ((uint8_t)sub_1406e4300(a2) != 0) {
            v2 = a1->f0x9c_32;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_144631490(v2, v3, a2); return;
        }
    }
    sub_1458fff20(a1->f0x9c_32, 300, 0xffffffff, 0);
    if ((v1->f0x560_8 & 0x10) == 0 || (v1->f0x557_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v4 = (struct class_14620aa30 *)sub_140871a00();
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = (struct s_143852b40_35 *)v1->f0x580_64;
    if (v5 == NULL) {
        *(uint64_u *)&local_80[24] = *(uint64_u *)&g_14ab767b0;
        v6 = *(uint128_u *)&g_14ab767a0;
        *(uint128_t *)&local_80[8] = v6;
        *(uint64_u *)local_80 = 0xffffffff00000000;
    } else {
        v8 = (struct s_144e43940_1 *)v5->f0x38_64;
        v7 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_80[24] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)&local_80[8] = v7;
        if (v8 == NULL) {
            *(uint64_u *)local_80 = 0xffffffff00000000;
        } else {
            sub_144e43930(v8, ((struct s_14016a100_0 *)(local_80)));
        }
    }
    v9 = *(uint64_u *)local_80;
    v10 = *(uint128_t *)&local_80[8];
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = v9;
    v11 = *(uint64_u *)&local_80[24];
    *(uint128_u *)&local_58[32] = v10;
    *(uint64_u *)&local_58[48] = v11;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    ((struct class_14620aa30 *)(v4))->ctor(((struct s_14026d4b0_1 *)(local_58)));
    sub_140871790(a1->f0x9c_32, v4);
    return;
}

void sub_143852d80(struct s_143852d80_0 *a1)
{
    uint32_t v1, v3;
    struct s_143852d80_32 *v2;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143852d80_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4e4_32;
    if ((~(uint8_t)sub_141557410(v3) & (v3 != 0x61f507c5)) == 0) {
        v4 = ((uint64_t)(sub_144de6230(v1)));
        if (v4 != 0) {
            if (v4 == ((uint64_t)(sub_144e58940(v1)))) {
                sub_14031ebd0(a1, 0); return;
            }
        }
    }
    return;
}

uint64_t sub_143852df0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feeda8))->dtor();
}

int32_t sub_143852e00(struct s_143852e00_0 *a1)
{
    uint32_t v1;
    struct s_143852e00_32 *v2;
    struct s_140561370_0 *v3;
    struct s_143852e00_33 *v4;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405607d0(((struct s_1400016d0_33 *)(a1)), 0) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145478b00(v1) == 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (struct s_143852e00_32 *)sub_144e58980(v1);
    if (v2 != NULL) {
        v3 = (struct s_140561370_0 *)sub_144eb3780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_143852e00_33 *)sub_140561370(v3, a1);
            if (v4 != NULL) {
                return sub_1406618e0(*(uint32_u *)(v4->f0x10_64 + 32), 41);
            }
        }
    }
    return 0;
}

int8_t sub_143852ea0(struct s_1400d0320_1 *a1, struct class_1462e6510 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    float v2, v6, v8, v9, v14, v15, v16, v17;
    uint32_t v3, v5, v12, v13, v83;
    uint64_t v4, v7;
    uint128_t v10, v11, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153;
    uint32_t local_20c;
    uint8_t local_208[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[104];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a4 != 6), 0)) {
        if (a4 == 2) {
            v1 = (void *)a5;
            local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_f8, local_148);
            v2 = *(float_u *)v1;
            v3 = *(uint32_u *)&g_14a9519a8;
            if (v3 == 0) {
                v4 = a5;
                *(float_u *)v4 = v2;
                return 1;
            }
            v5 = *(uint32_u *)&g_14a9519a4;
            v6 = *(float_u *)&g_14a9519a0;
            v7 = *(uint64_u *)atan2f;
            v8 = *(float_u *)&g_14a95199c * 0.15915494f;
            local_1c8 = *(uint128_t *)local_148;
            local_20c = as_u32(v8);
            v9 = v8 * (float)(int64_t)(uint64_t)v5;
            local_1d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            local_1f8 = u128(0x8000000080000000, 0x8000000080000000);
            local_1e8 = u128(0x100000001, 0x100000001);
            v10 = (uint128_t)as_u32(v2);
            v11 = (uint128_t)as_u32(v2 * v8);
            v12 = 0;
            do {
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    v13 = v5;
                    do {
                        v14 = f32_fma(as_f32((uint32_t)v10), as_f32((uint32_t)v10), 1.0f);
                        v15 = as_f32(rsqrtss(as_u32(v14)));
                        v16 = f32_fma(v6, -0.5f * v15 * f32_fma(v15, v14 * v15, -3.0f) / v9, as_f32((uint32_t)v10));
                        v10 = insert128(0xbf000000, as_u32(v16), 0, 32);
                        v13 = v13 - 1;
                    } while (v13 != 0);
                    v11 = insert128(0xbf000000, as_u32(v16 * as_f32(local_20c)), 0, 32);
                }
                if (as_f32((uint32_t)v11) >= *(float_u *)&g_14a951998) {
                    return 0;
                }
                v17 = as_f32((uint32_t)as_u128(cosf(v10)));
                v18 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v17), 0, 32);
                v19 = sinf(v10);
                *(uint32_u *)local_208 = v11;
                v20 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v18, insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v19)), 0, 32), 0, 4, -1, -1), v18, 0, 1, -1, 4), local_1c8);
                v21 = ((fn_t)v7)(insert128(v19, as_u32(f32_fma(as_f32((uint32_t)v10), as_f32((uint32_t)v19), -v17)), 0, 32), insert128(v10, as_u32(f32_fma(v17, as_f32((uint32_t)v10), as_f32((uint32_t)v19))), 0, 32));
                v22 = local_1f8;
                v23 = v_shuffle32x4(v21, v21, -1, -1, 4, -1);
                v24 = v_fmul32x4(v23, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v22 & v24) | local_1d8));
                v26 = v_sitof32x4(v25);
                v27 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23));
                v28 = v_fmul32x4(v27, v27);
                v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
                v30 = v25 & local_1e8;
                v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = v_select32x4(v_eq32x4(v30, 0), v29, v31);
                v33 = v_select32x4(v_sub32x4(0, v30), v29, v31);
                v34 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v22 ^ v32);
                v35 = v_select32x4(v_eq32x4(v_sub32x4(v25, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v33, v22 ^ v33);
                v36 = v22 ^ v34;
                v37 = v_shuffle32x4(v35, v34, 2, 6, 3, 7);
                v38 = (uint32_t)v34;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = (uint32_t)v35;
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = v_fmul32x4(v37, v_shuffle32x4(v34, v35, 1, 1, 5, 4));
                v43 = v_shuffle32x4(v_shuffle32x4(v36, v35, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                *(uint128_t *)local_1b8 = v_fmul32x4(v37, v_shuffle32x4(v35, v36, 1, 1, 5, 4));
                *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v43, v41, v_fmul32x4(v42, v39));
                *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v_fneg32x4(v39), v43, v_fmul32x4(v42, v41));
                *(uint128_t *)&local_1b8[48] = v20;
                v4 = sub_14384aa10(a1, a2, ((struct s_140060340_1 *)(local_1b8)), 1);
                if ((uint8_t)v4 != 0) {
                    v44 = *(uint128_t *)&local_1b8[32];
                    v45 = *(uint128_t *)&local_1b8[16];
                    v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v44);
                    v51 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                    v52 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                    v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v51, v_shuffle32x4(v45, v45, 1, 2, 4, 7)));
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = (uint32_t)v50;
                    v59 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
                    v60 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v52));
                    v61 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
                    v62 = rcpps(v61);
                    v63 = v_fmuladd32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v62, v_fneg32x4(v62));
                    v64 = (uint32_t)v60;
                    v65 = v_fmuladd32x4(v_fneg32x4(v59), v59, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v66 = rsqrtps(v65);
                    v67 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v68 = v_fcmp_ugt32x4(v_fadd32x4(v67, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v67, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                    v69 = v_select32x4(v68, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65), v50, 1, 3), v_shuffle64x2(v50, v59, 1, 2), 2, 0, 6, 4), v_fmul32x4(v63, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
                    v70 = v_select32x4(v68, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v60, v59, 1, 3), v59, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
                    v71 = local_1f8;
                    v72 = rcpps(v69);
                    v73 = v71 ^ v69;
                    v74 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72), v70);
                    v75 = rcpps(v74);
                    v76 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v77 = v_select32x4(v76, v_fmuladd32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v74);
                    v78 = v_fmul32x4(v77, v77);
                    v79 = v_fmul32x4(v78, v78);
                    v80 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v76 & ((v71 & v74) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v77)));
                    v81 = *(uint128_t *)&local_1b8[48];
                    v82 = v68 & v_select32x4(v_fcmp_oeq32x4(v69, v73), v_select32x4(v_fcmp_olt32x4(0, v70), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v73), v_fadd32x4(v80, v_select32x4(v_fcmp_olt32x4(v70, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v80));
                    *(uint128_t *)a3 = v_shuffle32x4(v81, v82, 0, 1, 2, 6);
                    return 1;
                }
                v83 = v12 + 1;
                v11 = *(uint32_u *)local_208;
                v12 = v83;
            } while (v12 != v3);
            v2 = as_f32((uint32_t)v10);
            v4 = a5;
            *(float_u *)v4 = v2;
            return 1;
        }
        if (a4 != 1) {
            return 0;
        }
    }
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_1b8)));
    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, local_1b8);
    *(uint32_u *)&local_1b8[16] = *(uint32_u *)&g_14a951998;
    *(uint32_u *)&local_1b8[52] = *(uint32_u *)&local_1b8[52] | *(uint32_u *)&g_14a15e2c0 | 0x20;
    *(uint32_u *)&local_1b8[100] = 0x40400000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_1b8)), 0);
    v4 = ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_1b8, 0);
    if ((uint8_t)v4 == 0) {
        return 1;
    }
    v84 = *(uint128_t *)&local_1b8[64];
    v85 = v_fsub32x4(*(uint128_t *)&local_1b8[80], v84);
    *(uint128_t *)local_208 = v84;
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v88), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85), 0x3f80000000000000);
    v91 = v_fmul32x4(v90, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
    v92 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90);
    v93 = (uint32_t)v91;
    v94 = v_fsub32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v92);
    v95 = atan2f(v_shuffle32x4(v94, v94, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), as_f32((uint32_t)v92) + as_f32((uint32_t)v_shuffle32x4(v91, v91, 1, 1, 3, 3)));
    v96 = v_shuffle32x4(v95, v95, -1, -1, 4, -1);
    v97 = v_fmul32x4(v96, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v99 = v_sitof32x4(v98);
    v100 = v_fmuladd32x4(v99, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v96));
    v101 = v_fmul32x4(v100, v100);
    v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v103 = v_fmuladd32x4(v_fmul32x4(v100, v101), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
    v104 = v98 & u128(0x100000001, 0x100000001);
    v105 = v_select32x4(v_eq32x4(v104, 0), v103, v102);
    v106 = v_select32x4(v_sub32x4(0, v104), v103, v102);
    v107 = v_select32x4(v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000));
    v108 = v_select32x4(v_eq32x4(v_sub32x4(v98, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
    v109 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
    v110 = v_shuffle32x4(v108, v107, 2, 6, 3, 7);
    v111 = (uint32_t)v108;
    v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
    v113 = (uint32_t)v107;
    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    v115 = v_fmul32x4(v110, v_shuffle32x4(v107, v108, 1, 1, 5, 4));
    v116 = v_shuffle32x4(v_shuffle32x4(v109, v108, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_148 = v_fmul32x4(v110, v_shuffle32x4(v108, v109, 1, 1, 5, 4));
    v117 = *(uint128_t *)local_208;
    *(uint128_t *)&local_148[16] = v_fmuladd32x4(v116, v112, v_fmul32x4(v115, v114));
    *(uint128_t *)&local_148[32] = v_fmuladd32x4(v_fneg32x4(v114), v116, v_fmul32x4(v115, v112));
    *(uint128_t *)&local_148[48] = v117;
    v4 = sub_14384aa10(a1, a2, ((struct s_140060340_1 *)(local_148)), 0);
    if ((uint8_t)v4 == 0) {
        return 1;
    }
    v118 = *(uint128_t *)&local_148[32];
    v119 = *(uint128_t *)&local_148[16];
    v120 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v118);
    v125 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
    v126 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
    v127 = v_fmuladd32x4(v_fneg32x4(v126), v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_fmul32x4(v125, v_shuffle32x4(v119, v119, 1, 2, 4, 7)));
    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v131 = rsqrtps(v130);
    v132 = (uint32_t)v124;
    v133 = v_fmul32x4(v127, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131));
    v134 = v_fmuladd32x4(v_fneg32x4(v125), v_shuffle32x4(v133, v133, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7), v126));
    v135 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
    v136 = rcpps(v135);
    v137 = v_fmuladd32x4(v_fmuladd32x4(v135, v136, u128(0xbf800000bf800000, 0xbf800000bf800000)), v136, v_fneg32x4(v136));
    v138 = (uint32_t)v134;
    v139 = v_fmuladd32x4(v_fneg32x4(v133), v133, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v140 = rsqrtps(v139);
    v141 = v135 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v142 = v_fcmp_ugt32x4(v_fadd32x4(v141, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v141));
    v143 = v_select32x4(v142, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v139) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139), v124, 1, 3), v_shuffle64x2(v124, v133, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v137));
    v144 = v_select32x4(v142, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v134, v133, 1, 3), v133, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v137));
    v145 = rcpps(v143);
    v146 = v143 ^ u128(0x8000000080000000, 0x8000000080000000);
    v147 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v145, v145), v144);
    v148 = rcpps(v147);
    v149 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v147 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v150 = v_select32x4(v149, v_fmuladd32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v148, v_fneg32x4(v148)), v147);
    v151 = v_fmul32x4(v150, v150);
    v152 = v_fmul32x4(v151, v151);
    v153 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v151, v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v149 & ((v147 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v150)));
    v81 = *(uint128_t *)&local_148[48];
    v82 = v142 & v_select32x4(v_fcmp_oeq32x4(v143, v146), v_select32x4(v_fcmp_olt32x4(0, v144), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v143, v146), v_fadd32x4(v153, v_select32x4(v_fcmp_olt32x4(v144, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v153));
    *(uint128_t *)a3 = v_shuffle32x4(v81, v82, 0, 1, 2, 6);
    return 1;
}
