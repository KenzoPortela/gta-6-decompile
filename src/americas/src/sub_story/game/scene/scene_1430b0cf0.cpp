#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/task/ai_14014ed90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404ed5b0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/audio/audio_1406c9970.h"
#include "americas/src/sub_story/game/script/script_140748620.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/renderer/renderer_141124c20.h"
#include "americas/src/sub_story/game/animation/animation_141124d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/control/control_141125710.h"
#include "americas/src/sub_story/game/control/control_141125870.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a3d0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/network/network_1416e5bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141717190.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#include "americas/src/sub_story/game/network/network_1417fed20.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/task/ai_141830d00.h"
#include "americas/src/sub_story/game/network/network_1418495a0.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/network/network_14184a260.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/animation/animation_1419c12e0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/camera/camera_141abd7e0.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec460.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec590.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeca80.h"
#include "americas/src/sub_story/game/network/network_141b66ee0.h"
#include "americas/src/sub_story/game/network/network_141b6d3c0.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/audio/audio_141baa290.h"
#include "americas/src/sub_story/game/scene/scene_141baa490.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a00.h"
#include "americas/src/sub_story/game/camera/camera_141c063a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1abe0.h"
#include "americas/src/sub_story/game/peds/peds_141c1ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a220.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a410.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/stats/stats_141cb2520.h"
#include "americas/src/sub_story/game/stats/stats_141cb2540.h"
#include "americas/src/sub_story/game/audio/audio_141cbc6e0.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/scene/scene_141cd9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5240.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff66f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6770.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6970.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/camera/camera_142559540.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/camera/camera_142c88470.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/scene/scene_143091e10.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/animation/animation_1430951c0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"
#include "americas/src/sub_story/game/script/script_1430b09c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da650.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/audio/audio_1440c98e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501c050.h"
#include "americas/src/sub_story/game/task/ai_14501c070.h"
#include "americas/src/sub_story/game/task/ai_14501c090.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456dac00.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/script/script_1457f95e0.h"
#include "americas/src/sub_story/game/peds/peds_145827d90.h"
#include "americas/src/sub_story/game/scene/scene_145833090.h"
#include "americas/src/sub_story/game/stats/stats_145899ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5640.h"
#include "americas/src/sub_story/game/audio/audio_1458f9540.h"
#include "americas/src/sub_story/game/network/network_1459158f0.h"
#include "americas/src/sub_story/game/scene/scene_14591f0a0.h"
#include "americas/src/sub_story/game/network/network_14593fca0.h"
#include "americas/src/sub_story/game/network/network_1459bc3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf940.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3b650.h"
#include "americas/src/sub_story/game/peds/peds_145d296f0.h"
#include "americas/src/sub_story/game/peds/peds_145d297d0.h"
#include "americas/src/sub_story/game/peds/peds_145d29800.h"
#include "americas/src/sub_story/game/peds/peds_145d29880.h"
#include "americas/src/sub_story/game/peds/peds_145d29ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2950.h"

void sub_1430b0cf0(struct class_1463c9130 *a1)
{
    uint64_t v1, v2;
    struct s_1430b0cf0_32 *v3;
    struct s_1430b41c0_1 *v4;
    float v5;

    v1 = a1->f0x4f8_64;
    v2 = v1 & 0xffffffbfffffffff;
    a1->f0x4f8_64 = v2;
    if (__builtin_expect(!!((v1 >> 10) & 1), 1)) {
        v3 = (struct s_1430b0cf0_32 *)a1->f0x348_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            a1->f0x4f8_64 = v2 | 0x2000000000;
            return;
        }
        sub_1430b41b0(((struct class_14633aab0 *)(v3->f0x50_64)));
    } else {
        v4 = (struct s_1430b41c0_1 *)sub_1457f95e0(a1->f0x410_32);
        if (v4 == NULL) {
            a1->f0x4f8_64 = v2 | 0x2000000000;
            return;
        }
        v5 = a1->f0x39c_f32;
        if (0.0f >= v5) {
            a1->f0x4f8_64 = v2 | 0x2000000000;
            return;
        }
        sub_1430b41c0(a1, v4, v5);
    }
    a1->f0x3ac_32 = 0;
    return;
}

void sub_1430b0d80(struct class_1463c9130 *a1, struct s_1418499f0_1 *a2)
{
    if ((a1->f0x4fc_8 & 0x20) == 0) {
        if ((uint8_t)sub_141849c70(a1, a2) == 0) {
            if ((uint8_t)sub_1418499f0(a1, a2) == 0) {
                if ((uint8_t)sub_141849a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2) == 0) goto L_1430b0dd0;
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
L_1430b0dd0:
    if ((uint8_t)sub_14184a260(a1, 3000) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_1430b0e00(struct class_1463c9130 *a1)
{
    a1->f0x4fc_8 = a1->f0x4fc_8 | 0x20;
    sub_141aec590(a1, 0);
    sub_141c1abe0(((struct s_141667fe0_0 *)(a1)));
    sub_141c1ac20(((struct s_141667fe0_0 *)(a1))); return;
}

int8_t sub_1430b0e30(struct class_1463c9130 *a1, struct s_1412c6c80_1 *a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1430b0f00(a1) != 0) {
        v1 = a1->f0x500_32;
        if (((uint8_t)v1 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
            v2 = v1;
        } else {
            a1->f0x3e0_32 = 17;
            if ((uint8_t)sub_1430b0f50(a1, a2) != 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
                return 1;
            }
            v2 = a1->f0x500_32;
        }
        a1->f0x500_32 = v2 | 1;
        sub_1430b0f50(a1, a2);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
        return 1;
    }
    if ((uint8_t)sub_141354a50(a1->f0x408_32, a1->f0x40c_32) == 0) {
        sub_1430ac6d0(((struct s_141667fe0_0 *)(a1)), 1000);
        return 0;
    }
    a1->f0x4fc_8 = a1->f0x4fc_8 | 2;
    sub_1430abc00(((struct s_141667fe0_0 *)(a1)), 0);
    sub_141aec700(((struct s_141667fe0_0 *)(a1)), 3);
    return 1;
}

int8_t sub_1430b0f00(struct class_1463c9130 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v2 = a1->f0x408_32;
    v1 = a1->f0x40c_32;
    if (__builtin_expect(!!((uint8_t)sub_141354a50(v2, v1) == 0), 1)) {
        if ((uint8_t)sub_141aec190(v2, v1) == 0) {
            v3 = sub_14199f3b0(((struct s_141667fe0_0 *)(a1)));
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1430b0f50(struct class_1463c9130 *a1, struct s_1412c6c80_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v2, v6, v15, v18, v26, v34, v36, v38, v41;
    struct s_1406b1b60_0 *v3, *v22;
    void *v4, *v9, *v37, *v43;
    uint32_t v5, v11, v12, v13, v16, v25, v30, v31, v32, v33, v35;
    uint8_t v7, v17, v24, v39, v40;
    struct s_141c2a410_0 *v8;
    struct s_1430b0f50_33 *v10;
    struct s_1430b0f50_34 *v14, *v19, *v21, *v23;
    uint128_t v20, v44;
    struct s_1430b0f50_38 *v27;
    struct s_1430b0f50_39 *v28;
    struct s_1430b0f50_40 *v29;
    struct s_1430b0f50_41 *v42;
    uint8_t local_144[4];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[20];
    uint8_t local_114[13];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[104];

    v1 = ((uint64_t)(sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    local_138 = v1;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1->f0x368_64 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    a1->f0x4f8_32 = a1->f0x4f8_32 & 0xebfffbff;
    v3 = ((struct s_1406b1b60_0 *)(((char *)((void *)a1)) + 1024));
    sub_1406b1b60(v3);
    v4 = ((char *)((void *)a1)) + 1000;
    local_130 = (uint64_t)v4;
    sub_1406b1b50(((struct class_1463c84b0 *)(v4)));
    v5 = a1->f0x378_32;
    if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
        v6 = v5;
        v7 = 0;
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v5 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v6 = v5;
            v7 = 0;
            v8 = NULL;
            v9 = NULL;
        } else {
            v13 = v5 & 0xfffe0000;
            if ((v12 & 0x7fe0000) != v13) {
                v6 = v13;
                v7 = 0;
                v8 = NULL;
                v9 = NULL;
            } else {
                v6 = v10->f0x0_64;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    v9 = (void *)(v6 + v11 * v10->f0x8_32);
                    v8 = (struct s_141c2a410_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v9)) + 156));
                    v7 = 1;
                } else {
                    v7 = 0;
                    v8 = NULL;
                    v9 = NULL;
                }
            }
        }
    }
    v14 = (struct s_1430b0f50_34 *)a1->f0x368_64;
    *(uint32_u *)local_144 = a1->f0x500_32;
    v15 = VCALL(v14, 29)(v14, v6);
    v16 = a1->f0x500_32;
    v17 = (a1->f0x370_64 != 0) & (uint8_t)v15;
    v18 = (rbp & 0xffffffffffffff00) | v17;
    if (v7 == 0 || v8 == NULL) {
        v19 = (struct s_1430b0f50_34 *)a1->f0x368_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 19))(v19)   == 0) {
            v20 = 0;
        } else {
            v21 = (struct s_1430b0f50_34 *)a1->f0x368_64;
            VCALL(v21, 5)(v21, local_b8);
            v20 = *(uint128_t *)local_b8;
        }
    } else {
        sub_141c2a410(v8, local_b8);
        v20 = *(uint128_t *)local_b8;
    }
    local_c8 = v20;
    sub_145ed2950(((struct s_145ed2950_0 *)(local_b8)), a2, v9, v17, (uint8_t)((v16 & 0x40) >> 6), ((uint64_t)(((char *)((void *)a1)) + 304)), ((uint64_t)(&local_c8)));
    v22 = (struct s_1406b1b60_0 *)local_130;
    sub_145d29800(((struct s_14086fec0_37 *)(local_b8)), ((struct s_14003bf10_33 *)(v22)));
    *(ptr_u *)local_128 = (void *)&g_1463c84b0;
    *(uint32_u *)&local_128[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_114 = 0;
    }
    *(uint64_u *)&local_128[12] = a1->f0x3f4_64;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint32_u *)&local_114[4] = (uint32_t)sub_141c55dc0(a2, ((struct s_140014c20_0 *)(&local_d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v23 = (struct s_1430b0f50_34 *)a1->f0x368_64;
    VCALL(v23, 4)(v23, local_e8);
    *(uint32_u *)&local_114[8] = *(uint32_u *)&local_e8[8];
    *(uint8_t *)&local_114[12] = (a1->f0x500_8 >> 1) & 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint8_t *)local_144 & 1;
    local_140 = (uint64_t)v3;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = a1->f0x500_32;
        sub_1430b17b0(((struct s_1430b17b0_0 *)(local_b8)), ((struct s_140014c20_0 *)(v22)), (uint8_t)((v25 & 0x10) >> 4));
        v26 = (v18 & 0xffffffffffffff00) | 1;
        v27 = NULL;
        v28 = NULL;
        v29 = NULL;
    } else {
        sub_1412c6c80(local_e8, a2, ((void *)(a1->f0x368_64)));
        v30 = *(uint32_u *)local_e8;
        sub_145899ec0(a1, local_114, a2, ((void *)(a1->f0x368_64)));
        v31 = a1->f0x3e0_32;
        local_f0 = v30;
        local_ec = v31;
        v27 = (struct s_1430b0f50_38 *)sub_1430b14c0(a2, ((struct s_140003340_34 *)(a1->f0x368_64)), &local_f0, &local_ec, ((uint64_t)(local_128)), ((uint64_t)(v3)));
        v32 = a1->f0x500_32;
        if (v27 == NULL) {
            v33 = v32;
            v34 = v30;
            sub_1430b17b0(((struct s_1430b17b0_0 *)(local_b8)), ((struct s_140014c20_0 *)(v22)), (uint8_t)((v33 & 0x10) >> 4));
            v26 = (v34 & 0xffffffffffffff00) | 1;
            v27 = NULL;
            v28 = NULL;
            v29 = NULL;
        } else {
            *(ptr_u *)&local_b8[96] = v27;
            sub_1430b17b0(((struct s_1430b17b0_0 *)(local_b8)), ((struct s_140014c20_0 *)(v22)), (uint8_t)((v32 & 0x10) >> 4));
            v35 = a1->f0x3f0_32;
            local_f4 = v30;
            *(uint32_u *)&local_128[8] = v35;
            v28 = (struct s_1430b0f50_39 *)sub_1430b1940(((struct s_1400682f0_33 *)(v27)), a2, ((void *)(a1->f0x368_64)), &local_f4, ((uint64_t)(local_128)), ((uint64_t)(v3)));
            local_f8 = v30;
            v29 = (struct s_1430b0f50_40 *)sub_1430b1bf0(((struct s_1404502a0_32 *)(v27)), a2, ((void *)(a1->f0x368_64)), &local_f8, ((uint64_t)(local_128)), ((uint64_t)(v3)));
            local_fc = v30;
            sub_1430b1e40(((struct s_140003730_35 *)(v27)), a2, ((void *)(a1->f0x368_64)), &local_fc, ((uint64_t)(local_128)), ((uint64_t)(v3)));
            v26 = 0;
        }
    }
    v36 = sub_1419a0f70(((struct s_141667fe0_0 *)(a1)));
    v37 = ((char *)((void *)a1)) + 1056;
    sub_141baa490(a1, v37, (uint32_t)v36);
    v38 = (uint64_t)v28 | (uint64_t)v29;
    v39 = v38 == 0;
    if (__builtin_expect(!!(v38 != 0), 0)) {
        sub_14591f0a0(a1, a2, ((void *)(a1->f0x368_64)));
        if ((uint8_t)sub_1459158f0(a1, ((struct s_140060340_1 *)(((char *)((void *)a1)) + 496))) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (v28 != NULL) {
            v40 = (uint8_t)sub_1419a0fa0(((struct s_141667fe0_0 *)(a1)));
            sub_1430b2080(local_e8, a2, ((struct s_140fed470_0 *)(a1->f0x368_64)), ((struct s_1430b2080_3 *)(v28)), local_130, local_140, ((uint64_t)(v37)), local_138, v40);
            a1->f0x414_32 = *(uint32_u *)local_e8;
            if ((uint8_t)v26 == 0 && (v27->f0x50_8 & 0x10) != 0) {
                v41 = a1->f0x4f8_64;
                a1->f0x4f8_64 = v41 | 0x400;
                if ((int8_t)v28->f0x52_8 <= -1) {
                    a1->f0x4f8_64 = v41 | 0x10000400;
                }
            }
        }
        if (v29 != NULL) {
            a1->f0x418_32 = v29->f0x90_32;
        }
    }
    v42 = (struct s_1430b0f50_41 *)local_138;
    v43 = (void *)local_140;
    v42->f0x30_32 = a1->f0x3f8_32;
    v42->f0x28_64 = a1->f0x3f0_64;
    v44 = *(uint128_u *)(((char *)(v43)) + 12);
    *(uint128_u *)v42 = *(uint128_u *)v43;
    *(uint128_u *)(((char *)((void *)v42)) + 12) = v44;
    sub_145d29880(a1, a2);
    v2 = (v26 & 0xffffffffffffff00) | ((((uint8_t)v26 | v39) ^ 1) | *(uint8_t *)local_144);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_1430b14c0(void *a1, struct s_1430b14c0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1430b14c0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v15, v20, v21;
    uint32_t v6, v7, v16, v19;
    void *v9, *v12, *v17;
    float v10, v18;
    uint16_t v11;
    struct s_1430b14c0_37 *v13;
    struct s_1430b14c0_38 *v22;
    uint8_t local_508[40];
    uint8_t local_4e0[32];
    uint8_t local_4c0[32];
    uint8_t local_49c[12];
    uint8_t local_490[20];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return NULL;
    }
    sub_1430b3eb0(local_49c, ((struct s_141c06490_0 *)(a2)));
    v1 = (struct s_1430b14c0_33 *)sub_1430b3f30(*(uint32_u *)local_49c);
    if (v1 == NULL) {
        return NULL;
    }
    *(uint32_u *)local_4e0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_4e0[24] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)v2;
        v4 = (uint64_t)local_4c0;
    } else {
        v4 = (uint64_t)local_4c0;
    }
    v5 = a5;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        *(uint32_u *)local_4c0 = 0;
    }
    *(uint64_u *)&local_4c0[8] = 0;
    *(uint32_u *)&local_4c0[16] = 0;
    *(ptr_u *)&local_4e0[8] = a1;
    *(ptr_u *)&local_4e0[16] = a2;
    *(uint32_u *)&local_4e0[28] = *(uint32_u *)a3;
    sub_1412c7180(a2, ((void *)(v4)), a1);
    v6 = *(uint32_u *)a4;
    *(uint64_u *)&local_49c[4] = 45;
    *(uint32_u *)&local_4e0[24] = v6;
    *(uint64_u *)&local_4c0[8] = v5;
    v7 = a2->f0x10_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (void *)sub_141830990(v7);
        if (v9 == NULL) {
            v8 = 0;
        } else {
            *(uint32_u *)local_4e0 = v7;
            *(uint32_u *)&local_4c0[16] = 5;
            v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, local_4e0));
            if (v10 != 3.4028235e38f) {
                *(uint32_u *)&local_49c[8] = 1;
                *(uint32_u *)local_490 = v7;
                *(uint32_u *)&local_490[4] = 0;
                *(ptr_u *)&local_490[8] = v9;
                *(float_u *)&local_490[16] = v10;
                v8 = 1;
            } else {
                v8 = 0;
            }
        }
    }
    v11 = v1->f0x8_16;
    if (v11 != 0) {
        v12 = (void *)v1->f0x0_64;
        *(ptr_u *)&local_4c0[24] = ((char *)(v12)) + ((uint64_t)v11 << 2);
        do {
            v13 = (struct s_1430b14c0_37 *)sub_1430b3fa0(*(uint32_u *)v12);
            if (v13 == NULL) goto continue_b25;
            if (v13->f0x8_16 == 0) goto continue_b25;
            v14 = 0;
            do {
                v15 = v13->f0x0_64 + (v14 << 2);
                v16 = *(uint32_u *)v15;
                v17 = (void *)sub_141830990(v16);
                if (v17 == NULL) goto continue_b24;
                *(uint32_u *)local_4e0 = v16;
                *(uint32_u *)&local_4c0[16] = 0;
                v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, local_4e0));
                if (v18 != 3.4028235e38f) {
                    v19 = v8 + 1;
                    *(uint32_u *)&local_49c[8] = v19;
                    v20 = (uint64_t)local_490 + (uint64_t)(uint32_t)v8 * 24;
                    *(uint32_u *)v20 = *(uint32_u *)v15;
                    *(uint32_u *)(v20 + 4) = v14;
                    *(ptr_u *)(v20 + 8) = v17;
                    *(float_u *)(v20 + 16) = v18;
                    v8 = v19;
                }
            continue_b24:
                v14 = v14 + 1;
            } while (v14 < v13->f0x8_16);
        continue_b25:
            v12 = ((char *)(v12)) + 4;
        } while ((uint64_t)v12 != *(uint64_u *)&local_4c0[24]);
    }
    if ((uint32_t)v8 != 0) {
        v21 = (uint32_t)v8;
        v22 = (struct s_1430b14c0_38 *)a6;
        sub_1430b2ee0(((struct s_1430b2ee0_0 *)(local_490)), ((struct s_1430b2ee0_1 *)(local_508 + v21 * 24 + 120)), v21);
        if (v22 != NULL) {
            v22->f0x4_32 = *(uint32_u *)local_490;
        }
        return *(ptr_u *)&local_490[8];
    }
    return NULL;
}

void sub_1430b17b0(struct s_1430b17b0_0 *a1, struct s_1430b17b0_1 *a2, uint8_t a3)
{
    struct s_1430b17b0_32 *v1;
    int32_t v2, v8, v9, v11;
    struct s_1430b17b0_33 *v3;
    struct s_1430b17b0_34 *v4;
    struct s_1430b17b0_36 *v5;
    struct s_1430b17b0_37 *v6;
    uint128_t v7;
    struct s_1430b17b0_39 *v10;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_1430b17b0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_144fa1050(v2) == 0) {
        a2->f0x8_32 = 0;
        return;
    }
    v3 = (struct s_1430b17b0_33 *)a1->f0x58_64;
    if (v3 != NULL) {
        v4 = (struct s_1430b17b0_34 *)sub_144fbbe70(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_144da28f0(v2) != 0) {
                v5 = (struct s_1430b17b0_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1632))), 14);
                if (v5 != NULL) {
                    v6 = (struct s_1430b17b0_37 *)v5->f0x5f8_64;
                    if (v6 != NULL) {
                        if (v6->f0x1124_32 != 0 && v6->f0x11f3_8 == 1) {
                            sub_1430b3e10(&local_88, v1, v6);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_88)) & 7) != 0) {
                                sub_145310bd0(v4, local_78);
                                v7 = v_fsub32x4(local_88, *(uint128_u *)&local_78[48]);
                                v8 = !(f32_fma(as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)), *(float_u *)&local_78[8], f32_fma(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)), *(float_u *)&local_78[4], as_f32((uint32_t)v7) * *(float_u *)local_78)) > 0.0f);
                                a2->f0x8_32 = v8 + 1;
                                return;
                            }
                        }
                    }
                }
            }
            v9 = *(uint32_u *)(v4->f0x40_64 + 56);
            if ((v9 >> 16) & 1) {
                a2->f0x8_32 = 2;
                return;
            }
            if ((int16_t)v9 < 0) {
                a2->f0x8_32 = 1;
                return;
            }
        }
    }
    v10 = (struct s_1430b17b0_39 *)a1->f0x60_64;
    if (v10 == NULL) {
        a2->f0x8_32 = 0;
        return;
    }
    v11 = v10->f0x9c_32 - 1;
    if (__builtin_expect(!!(v11 > 3), 1)) {
        a2->f0x8_32 = 0;
        return;
    }
    switch ((uint64_t)v11) {
    case 0:
        a2->f0x8_32 = 2 - (uint32_t)a3;
        return;
    case 1:
        v8 = a3;
        a2->f0x8_32 = v8 + 1;
        return;
    case 2:
        a2->f0x8_32 = 1;
        return;
    case 3:
        a2->f0x8_32 = 2;
        return;
    default:
        __unreachable();
    }
}

void *sub_1430b1940(struct s_1430b1940_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v6, v7, v12, v13, v15, v17, v18, v19, v20, v21;
    struct s_1430b1940_36 *v5;
    uint32_t v8, v11, v14;
    void *v9;
    float v10, v16;
    uint8_t local_4d0[32];
    uint8_t local_4b0[32];
    uint8_t local_490[20];
    uint8_t local_468[1040];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return NULL;
    }
    *(uint32_u *)local_4d0 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_4d0[24] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)v1;
        v3 = (uint64_t)local_4b0;
    } else {
        v3 = (uint64_t)local_4b0;
    }
    v4 = a5;
    if (v2 == 0) {
        *(uint32_u *)local_4b0 = 0;
    }
    *(uint64_u *)&local_4b0[8] = 0;
    *(uint32_u *)&local_4b0[16] = 0;
    *(ptr_u *)&local_4d0[8] = a2;
    *(ptr_u *)&local_4d0[16] = a3;
    *(uint32_u *)&local_4d0[28] = *(uint32_u *)a4;
    sub_1412c7180(a3, ((void *)(v3)), a2);
    *(uint64_u *)&local_4b0[8] = v4;
    *(uint64_u *)&local_4b0[24] = 45;
    if (a1->f0x10_16 == 0) {
        return NULL;
    }
    v5 = (struct s_1430b1940_36 *)a6;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(a1->f0x8_64 + (v6 << 2));
        v9 = (void *)sub_141668070(v8);
        if (v9 == NULL) goto continue_b15;
        *(uint32_u *)local_4d0 = v8;
        v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, local_4d0));
        if (v10 != 3.4028235e38f) {
            v11 = v7 + 1;
            *(uint32_u *)&local_4b0[28] = v11;
            v12 = (uint64_t)local_490 + (uint64_t)(uint32_t)v7 * 24;
            *(uint32_u *)v12 = v8;
            *(uint32_u *)(v12 + 4) = v6;
            *(ptr_u *)(v12 + 8) = v9;
            *(float_u *)(v12 + 16) = v10;
            v7 = v11;
        }
    continue_b15:
        v6 = v6 + 1;
    } while (v6 < a1->f0x10_16);
    if ((uint32_t)v7 == 0) {
        return NULL;
    }
    v13 = (uint32_t)v7;
    sub_1430b2ee0(((struct s_1430b2ee0_0 *)(local_490)), ((struct s_1430b2ee0_1 *)(local_490 + v13 * 24)), v13);
    v14 = *(uint32_u *)&local_4b0[28];
    if (v14 < 2) {
        v15 = 0;
    } else {
        v16 = *(float_u *)&local_490[16];
        v17 = (uint64_t)local_468;
        v18 = 1;
        while (!(*(float_u *)v17 >= v16)) {
            v18 = v18 + 1;
            if (v14 == v18) {
                v15 = 0;
                goto L_b25;
            }
            v17 = v17 + 24;
        }
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v15 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v18 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
    }
L_b25:
    v21 = (uint64_t)local_490 + v15 * 24;
    if (v5 != NULL) {
        v5->f0x8_32 = *(uint32_u *)v21;
    }
    return *(ptr_u *)(v21 + 8);
}

void *sub_1430b1bf0(struct s_1430b1bf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v6, v7, v12, v13;
    struct s_1430b1bf0_36 *v5;
    uint32_t v8, v11;
    void *v9;
    float v10;
    uint8_t local_4d0[32];
    uint8_t local_4b0[32];
    uint8_t local_490[16];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return NULL;
    }
    if (a1->f0xa8_16 == 0) {
        return NULL;
    }
    *(uint32_u *)local_4d0 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)&local_4d0[24] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)v1;
        v3 = (uint64_t)local_4b0;
    } else {
        v3 = (uint64_t)local_4b0;
    }
    v4 = a5;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_4b0 = 0;
    }
    *(uint64_u *)&local_4b0[8] = 0;
    *(uint32_u *)&local_4b0[16] = 0;
    *(ptr_u *)&local_4d0[8] = a2;
    *(ptr_u *)&local_4d0[16] = a3;
    *(uint32_u *)&local_4d0[28] = *(uint32_u *)a4;
    sub_1412c7180(a3, ((void *)(v3)), a2);
    *(uint64_u *)&local_4b0[8] = v4;
    *(uint64_u *)&local_4b0[24] = 45;
    if (a1->f0xa8_16 == 0) {
        return NULL;
    }
    v5 = (struct s_1430b1bf0_36 *)a6;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(a1->f0xa0_64 + (v6 << 2));
        v9 = (void *)sub_1416680e0(v8);
        if (v9 == NULL) goto continue_b16;
        *(uint32_u *)local_4d0 = v8;
        v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, local_4d0));
        if (v10 != 3.4028235e38f) {
            v11 = v7 + 1;
            *(uint32_u *)&local_4b0[28] = v11;
            v12 = (uint64_t)local_490 + (uint64_t)(uint32_t)v7 * 24;
            *(uint32_u *)v12 = v8;
            *(uint32_u *)(v12 + 4) = v6;
            *(ptr_u *)(v12 + 8) = v9;
            *(float_u *)(v12 + 16) = v10;
            v7 = v11;
        }
    continue_b16:
        v6 = v6 + 1;
    } while (v6 < a1->f0xa8_16);
    if ((uint32_t)v7 != 0) {
        v13 = (uint32_t)v7;
        sub_1430b2ee0(((struct s_1430b2ee0_0 *)(local_490)), ((struct s_1430b2ee0_1 *)(local_490 + v13 * 24)), v13);
        if (v5 != NULL) {
            v5->f0xc_32 = *(uint32_u *)local_490;
        }
        return *(ptr_u *)&local_490[8];
    }
    return NULL;
}

void sub_1430b1e40(struct s_1430b1e40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1430b1e40_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v9, v14, v15;
    uint128_t v6, v12;
    struct s_1430b1e40_37 *v7;
    uint32_t v10, v13;
    void *v11;
    uint8_t local_4d0[32];
    uint8_t local_4b0[32];
    uint32_t local_490;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    v1 = (struct s_1430b1e40_33 *)sub_1430b2e50(a1->f0x18_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_4d0[24] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)v2;
        v4 = (uint64_t)local_4b0;
    } else {
        v4 = (uint64_t)local_4b0;
    }
    v5 = a5;
    if (v3 == 0) {
        *(uint32_u *)local_4b0 = 0;
    }
    *(uint64_u *)&local_4b0[8] = 0;
    *(uint32_u *)&local_4b0[16] = 0;
    *(uint32_u *)local_4d0 = v1->f0x8_32;
    *(ptr_u *)&local_4d0[8] = a2;
    *(ptr_u *)&local_4d0[16] = a3;
    *(uint32_u *)&local_4d0[28] = *(uint32_u *)a4;
    sub_1412c7180(a3, ((void *)(v4)), a2);
    *(uint64_u *)&local_4b0[8] = v5;
    ((void (*)(FD_ANYARGS))sub_145a3b650)(v1, local_4d0,   &v6);
    if (!f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f)) {
        return;
    }
    if (v1->f0x48_16 == 0) {
        return;
    }
    v7 = (struct s_1430b1e40_37 *)a6;
    *(uint64_u *)&local_4b0[24] = 45;
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v1->f0x40_64 + (v8 << 2));
        v11 = (void *)sub_1419c12e0(v10);
        if (v11 == NULL) goto continue_b19;
        *(uint32_u *)local_4d0 = v10;
        ((void (*)(FD_ANYARGS))sub_1430b2ec0)(v11, local_4d0,   &v12);
        if (f32_lessgreater(as_f32((uint32_t)v12), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v12), 3.4028235e38f)) {
            v13 = v9 + 1;
            *(uint32_u *)&local_4b0[28] = v13;
            v14 = (uint64_t)&local_490 + (uint64_t)(uint32_t)v9 * 24;
            *(uint32_u *)v14 = v10;
            *(uint32_u *)(v14 + 4) = v8;
            *(ptr_u *)(v14 + 8) = v11;
            *(uint32_u *)(v14 + 16) = v12;
            v9 = v13;
        }
    continue_b19:
        v8 = v8 + 1;
    } while (v8 < v1->f0x48_16);
    if ((uint32_t)v9 != 0) {
        v15 = (uint32_t)v9;
        sub_1430b2ee0(((struct s_1430b2ee0_0 *)(&local_490)), ((struct s_1430b2ee0_1 *)(((char *)((void *)&local_490)) + v15 * 24)), v15);
        if (v7 != NULL) {
            v7->f0x10_32 = local_490;
        }
    }
    return;
}

void sub_1430b2080(void *a1, struct s_143093480_0 *a2, struct s_141c2a220_1 *a3, struct s_1430b2080_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    struct s_1430b2080_32 *v1, *v3;
    uint32_t v2, v11;
    struct s_1430b2080_33 *v4;
    uint8_t v5, v21;
    uint64_t v6, v7, v8, v12, v13, v14, v16, v17, v18, v20;
    void *v9;
    float v10;
    struct s_1430b2080_34 *v15;
    struct s_143093480_2 *v19;
    uint8_t local_128[96];
    uint32_t local_c8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_1430b2080_32 *)a4->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_1430b2080_32 *)a4->f0x90_64;
    v4 = (struct s_1430b2080_33 *)a7;
    if (__builtin_expect(!!(v3->f0x30_16 != 0), 0)) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_98 = 0x3f800000;
        *(uint32_u *)&local_98[20] = 0x3f800000;
        *(uint32_u *)&local_98[40] = 0x3f800000;
        local_a8 = 0;
        v5 = (uint8_t)sub_1459159f0(a3, (uint16_t)a4->f0x50_32);
        sub_145915a10(((struct s_140060340_1 *)(local_98)), a2, a3, ((struct s_14003bf10_33 *)(a5)), a6, ((uint64_t)(v4)), 1, v5, a9, ((uint64_t)(&local_a8)));
        *(uint64_u *)&local_128[88] = 4;
        if (v3->f0x30_16 == 0) {
            v4 = (struct s_1430b2080_33 *)a7;
        } else {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v3->f0x28_64 + v6);
                if (v9 == NULL) goto continue_b20;
                v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, a2, a3, local_98));
                if (v10 != 3.4028235e38f) {
                    v11 = v7 + 1;
                    *(uint32_u *)&local_128[92] = v11;
                    v12 = (uint64_t)local_128 + ((uint64_t)(uint32_t)v7 << 3);
                    *(uint32_u *)(v12 + 96) = v8;
                    *(float_u *)(v12 + 100) = v10;
                    v7 = v11;
                }
            continue_b20:
                v8 = v8 + 1;
                v6 = v6 + 16;
            } while (v8 < v3->f0x30_16);
            if ((uint32_t)v7 != 0) {
                v13 = (uint32_t)v7;
                sub_1430b2310(((struct s_1417fed20_0 *)(&local_c8)), ((struct s_1408f3960_2 *)(((char *)((void *)&local_c8)) + (v13 << 3))), v13);
                v4 = (struct s_1430b2080_33 *)a7;
                v14 = v3->f0x28_64 + ((uint64_t)local_c8 << 4);
                v15 = ((struct s_140014c20_0 *)(*(ptr_u *)v14));
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    v16 = *(uint64_u *)(v14 + 8);
                    if (v16 == 0) goto L_b4;
                    v2 = 0;
                    v4->f0x8_64 = v16;
                } else {
                    v2 = v15->f0x8_32;
                    v17 = a8 + 62;
                    *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
                    v18 = *(uint64_u *)(v14 + 8);
                    if (v18 != 0) {
                        v4->f0x8_64 = v18;
                    }
                }
                if (v2 != 0) {
                    *(uint32_u *)a1 = v2;
                    return;
                }
                goto L_b7;
            }
            v4 = (struct s_1430b2080_33 *)a7;
        }
    }
L_b4:
    if ((*(uint8_t *)(a4->f0x90_64 + 16) & 2) != 0) {
        v19 = (struct s_143093480_2 *)sub_143093390(a4->f0x1c_32);
        if (v19 != NULL) {
            ((void (*)(FD_ANYARGS))sub_143093480)(a2, a3, v19, 0, 0,   &v20);
            if ((uint8_t)v20 == 0) {
                v4->f0x10_32 = v3->f0x3c_32;
                v2 = v3->f0x38_32;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    }
L_b7:
    v21 = v4->f0x0_8;
    if (v21 > 3) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    switch ((uint64_t)v21) {
    case 0:
        v2 = v3->f0x18_32;
        break;
    case 1:
        v2 = v3->f0x1c_32;
        break;
    case 2:
        v2 = v3->f0x20_32;
        break;
    case 3:
        v2 = v3->f0x24_32;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1430b2310(struct s_1430b2310_0 *a1, struct s_1430b2310_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v37, v38, v39, v40, v42, v44, v45, v48,
        v53, v54, v56, v60, v61, v67, v72, v73, v74, v76, v77, v78;
    struct s_1430b2310_1 *v2, *v25, *v30, *v64, *v68, *v71, *v75;
    uint64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v12, *v20, *v23, *v24, *v34, *v35, *v41, *v46, *v47, *v49, *v50, *v51, *v55, *v57, *v85;
    float v27, v28, v36, v43, v52, v58, v59, v65, v66, v69, v70, v81;
    struct s_1430b2310_0 *v62, *v63, *v79, *v80, *v83, *v84;
    uint32_t v82;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(float_u *)(((char *)(v10)) + 12) > *(float_u *)(((char *)(v10)) + 20)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 3);
                            if (!(as_f32((uint32_t)(v7 >> 32)) > *(float_u *)(((char *)(v12)) + 4))) break;
                            *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = *(uint64_u *)v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((struct s_1408f3960_2 *)(((char *)((void *)a2)) - 8));
                    a2->f0x0_64 = a1->f0x0_64;
                    v13 = a2->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)((void *)a1)) + (v19 << 4);
                            if (*(float_u *)(((char *)(v20)) + 12) > *(float_u *)(((char *)(v20)) + 20)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b110;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = ((char *)((void *)a1)) + (v22 << 3);
                        if (!(as_f32((uint32_t)(v13 >> 32)) > *(float_u *)(((char *)(v23)) + 4))) break;
                        *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = *(uint64_u *)v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b110:
                    *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)((void *)a2)) - 8;
            v25 = ((struct s_1408f3960_2 *)(((char *)((void *)a1)) + (v3 << 3)));
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v26 < 41), 0)) {
                v27 = v25->f0x4_f32;
                if (!(a1->f0x4_f32 > v27)) {
                    v28 = v27;
                } else {
                    v25->f0x0_64 = a1->f0x0_64;
                    v29 = v25->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = v25->f0x4_f32;
                }
                if (!(v28 > *(float_u *)(((char *)((void *)a2)) - 4))) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v24 = v25->f0x0_64;
                    v31 = *(uint64_u *)v24;
                    v25->f0x0_64 = v31;
                    if (!(a1->f0x4_f32 > as_f32((uint32_t)(v31 >> 32)))) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = ((char *)((void *)a1)) + v33;
                v35 = ((char *)(v34)) + 4;
                v36 = *(float_u *)v35;
                v37 = v32 >> 3;
                if (a1->f0x4_f32 > v36) {
                    v38 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v38;
                    v36 = *(float_u *)v35;
                }
                v39 = v37 << 1;
                v40 = v37 << 4;
                v41 = ((char *)((void *)a1)) + v40;
                if (v36 > *(float_u *)(((char *)(v41)) + 4)) {
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v42;
                    if (a1->f0x4_f32 > as_f32((uint32_t)(v42 >> 32))) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v42;
                    }
                }
                v43 = v25->f0x4_f32;
                v44 = -v37;
                if (*(float_u *)(((char *)((void *)v25)) - v33 + 4) > v43) {
                    v45 = v25->f0x0_64;
                    v46 = ((char *)((void *)v25)) + (v44 << 3);
                    v25->f0x0_64 = *(uint64_u *)v46;
                    *(uint64_u *)v46 = v45;
                    v43 = v25->f0x4_f32;
                }
                v47 = ((char *)((void *)v25)) + v33;
                if (v43 > *(float_u *)(((char *)(v47)) + 4)) {
                    v48 = *(uint64_u *)v47;
                    *(uint64_u *)v47 = v25->f0x0_64;
                    v25->f0x0_64 = v48;
                    v49 = ((char *)((void *)v25)) + (v44 << 3);
                    if (*(float_u *)(((char *)(v49)) + 4) > as_f32((uint32_t)(v48 >> 32))) {
                        v25->f0x0_64 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = v48;
                    }
                }
                v50 = ((char *)(v24)) + (v44 << 3);
                v51 = ((char *)(v50)) + 4;
                v52 = *(float_u *)v51;
                v53 = -v39;
                if (*(float_u *)(((char *)(v24)) - v40 + 4) > v52) {
                    v54 = *(uint64_u *)v50;
                    v55 = ((char *)(v24)) + (v53 << 3);
                    *(uint64_u *)v50 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = v54;
                    v52 = *(float_u *)v51;
                }
                if (v52 > *(float_u *)(((char *)((void *)a2)) - 4)) {
                    *(uint64_u *)v24 = *(uint64_u *)v50;
                    v56 = *(uint64_u *)v24;
                    *(uint64_u *)v50 = v56;
                    v57 = ((char *)(v24)) + (v53 << 3);
                    if (*(float_u *)(((char *)(v57)) + 4) > as_f32((uint32_t)(v56 >> 32))) {
                        *(uint64_u *)v50 = *(uint64_u *)v57;
                        *(uint64_u *)v57 = v56;
                    }
                }
                v58 = v25->f0x4_f32;
                if (!(*(float_u *)v35 > v58)) {
                    v59 = v58;
                } else {
                    v60 = v25->f0x0_64;
                    v25->f0x0_64 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v60;
                    v59 = v25->f0x4_f32;
                }
                if (!(v59 > *(float_u *)v51)) {
                    v30 = v25;
                } else {
                    v61 = *(uint64_u *)v50;
                    *(uint64_u *)v50 = v25->f0x0_64;
                    v25->f0x0_64 = v61;
                    if (!(*(float_u *)v35 > as_f32((uint32_t)(v61 >> 32)))) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v61;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v30)) - 4), v30->f0x4_f32)) break;
                v30 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
            }
            v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v25)) + 8));
            while ((uint64_t)v62 < (uint64_t)a2) {
                if (f32_lessgreater(v62->f0x4_f32, v30->f0x4_f32)) break;
                v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) + 8));
            }
            v63 = v62;
            v64 = v30;
            for (;;) {
                if ((uint64_t)v62 < (uint64_t)a2) {
                    v65 = v30->f0x4_f32;
                    v66 = v62->f0x4_f32;
                    if (!(v66 > v65)) {
                        if (v65 > v66) goto L_b42;
                        if (v62 != v63) {
                            v67 = v63->f0x0_64;
                            v63->f0x0_64 = v62->f0x0_64;
                            v62->f0x0_64 = v67;
                        }
                        v63 = ((struct s_1417fed20_0 *)(((char *)((void *)v63)) + 8));
                    }
                    v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v64 <= (uint64_t)a1) {
                    v68 = v64;
                } else {
                    do {
                        v69 = v30->f0x4_f32;
                        v68 = ((struct s_1408f3960_2 *)(((char *)((void *)v64)) - 8));
                        v70 = *(float_u *)(((char *)((void *)v64)) - 4);
                        if (!(v69 > v70)) {
                            if (v70 > v69) {
                                v68 = v64;
                                goto L_b52;
                            }
                            v71 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
                            if (v64 == v30) {
                                v30 = v71;
                            } else {
                                v72 = v71->f0x0_64;
                                v71->f0x0_64 = v68->f0x0_64;
                                v68->f0x0_64 = v72;
                                v30 = v71;
                            }
                        }
                        v64 = v68;
                    } while ((uint64_t)v64 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v62 == a2 && (void *)v68 == a1) break;
                if ((void *)v68 == a1) {
                    if (v63 != v62) {
                        v73 = v30->f0x0_64;
                        v30->f0x0_64 = v63->f0x0_64;
                        v63->f0x0_64 = v73;
                    }
                    v74 = v30->f0x0_64;
                    v30->f0x0_64 = v62->f0x0_64;
                    v62->f0x0_64 = v74;
                    v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) + 8));
                    v30 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) + 8));
                    v63 = ((struct s_1417fed20_0 *)(((char *)((void *)v63)) + 8));
                    v64 = v68;
                } else {
                    v64 = ((struct s_1408f3960_2 *)(((char *)((void *)v68)) - 8));
                    if ((void *)v62 == a2) {
                        v75 = ((struct s_1408f3960_2 *)(((char *)((void *)v30)) - 8));
                        v76 = v75->f0x0_64;
                        if (v68 != v30) {
                            v77 = v64->f0x0_64;
                            v64->f0x0_64 = v76;
                            v75->f0x0_64 = v77;
                            v76 = v77;
                        }
                        v63 = ((struct s_1417fed20_0 *)(((char *)((void *)v63)) - 8));
                        v75->f0x0_64 = v63->f0x0_64;
                        v63->f0x0_64 = v76;
                        v30 = v75;
                    } else {
                        v78 = v62->f0x0_64;
                        v62->f0x0_64 = v64->f0x0_64;
                        v64->f0x0_64 = v78;
                        v62 = ((struct s_1417fed20_0 *)(((char *)((void *)v62)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v63))) {
                sub_1430b2310(a1, v30, a3);
                v2 = a2;
                a1 = v63;
            } else {
                sub_1430b2310(v63, a2, a3);
                v2 = v30;
                a2 = v30;
                v63 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v63;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v79 = a1;
    v80 = ((struct s_1417fed20_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v81 = v79->f0xc_f32;
        v82 = v79->f0x8_32;
        if (!(a1->f0x4_f32 > v81)) {
            if (!(*(float_u *)(((char *)((void *)v80)) - 4) > v81)) {
                v83 = v80;
            } else {
                v84 = v80;
                for (;;) {
                    v83 = ((struct s_1417fed20_0 *)(((char *)((void *)v84)) - 8));
                    v84->f0x0_64 = v83->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v84)) - 12) > v81) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
            v83->f0x0_32 = v82;
            v85 = ((char *)((void *)v83)) + 4;
        } else {
            sub_140301860(a1, v80, ((char *)((void *)v79)) + 16);
            a1->f0x0_32 = v82;
            v85 = ((char *)((void *)a1)) + 4;
        }
        *(float_u *)v85 = v81;
        if ((void *)&v80->f0x8_32 != a2) {
            v79 = v80;
            v80 = ((struct s_1417fed20_0 *)(((char *)((void *)v80)) + 8));
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1430b2940(struct s_141c2a220_0 *a1, struct s_1430b2940_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_1430b2940_32 *v4;
    struct s_1409824a0_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15;
    v256_t v14;
    uint64_t v16;
    uint32_t v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint8_t local_88[64];

    v1 = a5;
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    v2 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0;
    v3 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f800000;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2, u128(0x3f800000, 0x0), 0.0078125)   != 0) {
        return sub_141c2a220(a1, a2, a3, a4, a5);
    }
    v4 = (struct s_1430b2940_32 *)VCALL(a2, 1)(a2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (struct s_1409824a0_0 *)sub_144fbbe70(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if (a4 == 0) {
        sub_145310bd0(v5, local_88);
        sub_1409824a0(v5, local_98);
        v6 = *(uint128_t *)local_88;
        v7 = *(uint128_t *)&local_88[48];
        v8 = *(uint32_u *)local_98;
        v9 = *(uint128_t *)&local_88[16];
        v10 = *(uint32_u *)&local_98[4];
        v11 = *(uint128_t *)&local_88[32];
        *(uint128_t *)a1 = v6;
        v12 = *(uint32_u *)&local_98[8];
        *(uint128_t *)v2 = v9;
        *(uint128_t *)v3 = v11;
        v13 = v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7))), v7, 0, 1, 6, 3);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v13;
    } else {
        sub_140f96080(local_88, v5, v1);
        v14 = *(v256_u *)local_88;
        *(v256_u *)v3 = *(v256_u *)&local_88[32];
        *(v256_u *)a1 = v14;
        v9 = *(uint128_t *)v2;
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    }
    v15 = *(uint128_t *)(((char *)(a3)) + 112);
    local_b8 = v9;
    local_a8 = v15;
    local_c8 = v13;
    v16 = sub_14106c890(&local_a8, &local_b8, &local_c8);
    v17 = (v16 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v16 != 0) {
        return v17;
    }
    *(uint128_t *)a1 = *(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)v2 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v17;
}

int8_t sub_1430b2b00(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1430b2b00_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v25;
    void *v3, *v8, *v11, *v16;
    uint128_t v5, v9;
    uint64_t v15, v21, v22;
    struct class_14655f2f0 *v17;
    struct s_1430b2b00_34 *v18;
    int32_t v19, v20;
    int64_t v23, v24;
    uint32_t local_5c;
    uint8_t local_58[44];

    local_5c = a3;
    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_1430b2b7d;
                v14 = (v7 << 4) | v13;
                v15 = v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 16 : 0;
                if (v14 == -1) {
                    return 0;
                }
                v16 = (void *)(v15 + 4);
                if (a3 == 0) {
                    if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v16)), &local_5c, 1) == 0) {
                        return 0;
                    }
                }
                v17 = (struct class_14655f2f0 *)sub_1403854c0(((struct s_140018d40_32 *)(v16)), &local_5c);
                if (v17 == NULL) {
                    return 0;
                }
                if (a4 == 0) {
                    *(uint64_u *)local_58 = v17->f0x40_64;
                    *(uint64_u *)&local_58[8] = 0xffffffff;
                    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_58[24] = 0;
                    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_58[40] = 0xbbd049ff;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
                    *(uint32_u *)&local_58[8] = *(uint32_u *)(*(uint64_u *)local_58 + 28) & 0x7fffffff;
                    sub_1458f9540(((struct s_1458f9540_0 *)(local_58)));
                    v18 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
                    v19 = *(uint32_u *)&local_58[8];
                    v20 = v18->f0x1c_32 & 0x7fffffff;
                    if (((v19 >= *(int32_u *)&local_58[16]) & (v19 < v20)) == 0) {
                        return 0;
                    }
                    v21 = v18->f0x20_64;
                    v22 = (uint64_t)&v18->f0x20_64 + v21;
                    if (((v22 == 0) | (v21 == 1)) != 0) {
                        return 0;
                    }
                    v23 = (int32_t)(v19 + *(uint32_u *)&local_58[12]);
                    v24 = v23 / (uint32_t)v20;
                    if ((int32_t)v24 != v24) __trap("de");
                    sub_1430b2cf0(a1, v17, *(uint32_u *)(v22 + (uint64_t)(uint32_t)(v23 % (uint32_t)v20) * 80 + 72));
                } else {
                    sub_1430951c0(a1, v17);
                }
                return 1;
            continue_1430b2b7d:
                v25 = (v12 - 1) & v12;
                v12 = v25;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_1430b2cf0(void *a1, struct class_14655f2f0 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    sub_1430951c0(local_98, a2);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    sub_140e569f0(a2, 0.0, a3, local_d8, 0);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint32_u *)local_d8;
    v3 = *(uint128_t *)&local_98[16];
    v4 = *(uint32_u *)&local_d8[4];
    v5 = *(uint128_t *)&local_98[32];
    v6 = *(uint32_u *)&local_d8[8];
    v7 = *(uint32_u *)&local_d8[24];
    v8 = *(uint32_u *)&local_d8[40];
    v9 = *(uint32_u *)&local_d8[56];
    v10 = *(uint32_u *)&local_d8[16];
    v11 = *(uint32_u *)&local_d8[20];
    v12 = *(uint32_u *)&local_d8[32];
    v13 = *(uint32_u *)&local_d8[36];
    v14 = *(uint32_u *)&local_d8[48];
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_98[48]);
    v16 = *(uint32_u *)&local_d8[52];
    *(uint128_t *)a1 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    return;
}

void *sub_1430b2e50(uint32_t a1)
{
    int16_t v1;
    struct s_1430b2e50_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f056b0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_147f056a8));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1430b2e50_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1430b2ec0(void *a1, struct s_141cd9770_1 *a2)
{
    sub_141cd9770(((struct s_141cd9770_0 *)(((char *)(a1)) + 16)), a2, 100.0f); return;
}

void sub_1430b2ee0(struct s_1430b2ee0_0 *a1, struct s_1430b2ee0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v11, v13, v17, v18, v34, v35, v40, v45, v56, v66, v73, v79, v84, v86, v87, v96,
        v98, v102, v107, v111, v118, v124, v129, v131, v143, v148, v153, v161, v165, v170, v199, v213,
        v215, v217, v221, v225, v228, v236;
    struct s_1430b2ee0_1 *v2, *v33, *v65, *v78, *v190, *v201, *v211, *v219;
    uint16_t v3;
    int64_t v4, v6, v15, v16, v26, v39, v41, v42, v43, v44, v46, v57;
    void *v7, *v8, *v10, *v19, *v21, *v24, *v25, *v27, *v28, *v31, *v32, *v36, *v47, *v49, *v52, *v53,
        *v54, *v55, *v58, *v59, *v62, *v63, *v64, *v75, *v88, *v89, *v91, *v99, *v112, *v113, *v114, *v120,
        *v121, *v132, *v133, *v135, *v137, *v138, *v139, *v145, *v204, *v212, *v220, *v223, *v224, *v227,
        *v230;
    float v12, v20, v22, v29, v37, v48, v50, v60, v68, v69, v72, v76, v81, v82, v92, v93, v100, v104,
        v105, v110, v115, v122, v126, v127, v136, v140, v146, v150, v151, v156, v157, v160, v163, v167,
        v168, v172, v173, v181, v182, v191, v192, v202, v205, v234, v238, v241, v244;
    uint32_t v14, v23, v30, v38, v51, v61, v70, v77, v83, v94, v101, v106, v116, v123, v128, v141, v147,
        v152, v158, v164, v169, v177, v179, v186, v188, v196, v198, v208, v210, v235, v237, v239, v242,
        v245;
    int32_t v67, v71, v90, v95, v109, v117, v134, v142, v155, v159, v174, v175, v183, v184, v193, v194,
        v203, v206, v233;
    uint128_t v74, v80, v85, v97, v103, v108, v119, v125, v130, v144, v149, v154, v162, v166, v171, v200,
        v214, v216, v218, v222, v226, v229;
    bool v176, v178, v185, v187, v195, v197, v207, v209;
    struct s_1430b2ee0_0 *v180, *v189, *v231, *v232, *v240, *v243;
    uint128_t local_88;
    uint64_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 792) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xaaaaaaaaaaaaaaab);
            v4 = v1 / 48;
            if ((int64_t)a3 < 1) {
                v5 = v1 / 24 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 24;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 24;
                    v11 = *(uint64_u *)v10;
                    v12 = *(float_u *)(((char *)(v10)) + 16);
                    v13 = *(uint64_u *)(((char *)(v10)) + 8);
                    v14 = *(uint32_u *)(((char *)(v10)) + 20);
                    if (v4 > v6) {
                        v15 = v9;
                    } else {
                        v16 = v9;
                        do {
                            v17 = v16 << 1;
                            v18 = v17 + 2;
                            v15 = v17 + 1;
                            v19 = ((char *)((void *)a1)) + v18 * 24;
                            v20 = *(float_u *)(((char *)(v19)) + 16);
                            v21 = ((char *)((void *)a1)) + v15 * 24;
                            v22 = *(float_u *)(((char *)(v21)) + 16);
                            v23 = v20 > v22;
                            if ((uint8_t)(f32_unordered(v20, v22) ? v23 : (f32_lessgreater(v20, v22) ? v23 : (uint32_t)(*(int32_u *)(((char *)(v19)) + 4) < *(int32_u *)(((char *)(v21)) + 4)))) == 0) {
                                v15 = v18;
                            }
                            v24 = ((char *)((void *)a1)) + v15 * 24;
                            v25 = ((char *)((void *)a1)) + v16 * 24;
                            *(uint64_u *)(((char *)(v25)) + 16) = *(uint64_u *)(((char *)(v24)) + 16);
                            *(uint128_u *)v25 = *(uint128_u *)v24;
                            v16 = v15;
                        } while (v16 < v6);
                    }
                    if (((uint8_t)(v3 >> 4) & 1) == 0 && v15 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v15 = v5;
                    }
                    if (v15 >= v4) {
                        for (;;) {
                            v26 = (v15 - 1) >> 1;
                            v27 = ((char *)((void *)a1)) + v26 * 24;
                            v28 = ((char *)(v27)) + 16;
                            v29 = *(float_u *)v28;
                            v30 = v29 > v12;
                            if ((uint8_t)(f32_unordered(v12, v29) ? v30 : (f32_lessgreater(v12, v29) ? v30 : (uint32_t)(*(int32_u *)(((char *)(v27)) + 4) < (int32_t)(uint32_t)(v11 >> 32)))) != 1) break;
                            v31 = ((char *)((void *)a1)) + v15 * 24;
                            *(uint64_u *)(((char *)(v31)) + 16) = *(uint64_u *)v28;
                            *(uint128_u *)v31 = *(uint128_u *)v27;
                            if (v26 < v4) {
                                v15 = v26;
                                break;
                            }
                            v15 = v26;
                        }
                    }
                    v32 = ((char *)((void *)a1)) + v15 * 24;
                    *(uint64_u *)v32 = v11;
                    *(uint64_u *)(((char *)(v32)) + 8) = v13;
                    *(float_u *)(((char *)(v32)) + 16) = v12;
                    *(uint32_u *)(((char *)(v32)) + 20) = v14;
                    if (__builtin_expect(!!(v4 > 1), 0)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                for (;;) {
                    v33 = ((struct s_1430b2ee0_1 *)(((char *)((void *)a2)) - 24));
                    v34 = *(uint64_u *)v33;
                    v35 = *(uint64_u *)(((char *)((void *)a2)) - 16);
                    v36 = ((char *)((void *)a2)) - 8;
                    v37 = *(float_u *)v36;
                    v38 = *(uint32_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_u *)v33 = *(uint128_u *)a1;
                    *(uint64_u *)v36 = a1->f0x10_64;
                    v39 = (uint64_t)v33 - (uint64_t)a1;
                    v40 = (v39 >> 3) * -6148914691236517205;
                    v41 = v40 - 1;
                    v42 = v41 >> 1;
                    if (v42 < 1) {
                        v43 = 0;
                    } else {
                        v44 = 0;
                        do {
                            v45 = v44 << 1;
                            v46 = v45 + 2;
                            v43 = v45 + 1;
                            v47 = ((char *)((void *)a1)) + v46 * 24;
                            v48 = *(float_u *)(((char *)(v47)) + 16);
                            v49 = ((char *)((void *)a1)) + v43 * 24;
                            v50 = *(float_u *)(((char *)(v49)) + 16);
                            v51 = v48 > v50;
                            if ((uint8_t)(f32_unordered(v48, v50) ? v51 : (f32_lessgreater(v48, v50) ? v51 : (uint32_t)(*(int32_u *)(((char *)(v47)) + 4) < *(int32_u *)(((char *)(v49)) + 4)))) == 0) {
                                v43 = v46;
                            }
                            v52 = ((char *)((void *)a1)) + v43 * 24;
                            v53 = ((char *)((void *)a1)) + v44 * 24;
                            *(uint64_u *)(((char *)(v53)) + 16) = *(uint64_u *)(((char *)(v52)) + 16);
                            *(uint128_u *)v53 = *(uint128_u *)v52;
                            v44 = v43;
                        } while (v44 < v42);
                    }
                    if (((uint8_t)v40 & 1) == 0 && v43 == v42) {
                        v54 = ((char *)((void *)a1)) + v41 * 24;
                        v55 = ((char *)((void *)a1)) + v42 * 24;
                        *(uint64_u *)(((char *)(v55)) + 16) = *(uint64_u *)(((char *)(v54)) + 16);
                        *(uint128_u *)v55 = *(uint128_u *)v54;
                        v43 = v41;
                    }
                    if (v43 < 1) goto continue_b110;
                    for (;;) {
                        v56 = v43 - 1;
                        v57 = v56 >> 1;
                        v58 = ((char *)((void *)a1)) + ((v57 + (v56 & 0xfffffffffffffffe)) << 3);
                        v59 = ((char *)(v58)) + 16;
                        v60 = *(float_u *)v59;
                        v61 = v60 > v37;
                        if ((uint8_t)(f32_unordered(v37, v60) ? v61 : (f32_lessgreater(v37, v60) ? v61 : (uint32_t)(*(int32_u *)(((char *)(v58)) + 4) < (int32_t)(uint32_t)(v34 >> 32)))) != 1) break;
                        v62 = ((char *)((void *)a1)) + v43 * 24;
                        *(uint64_u *)(((char *)(v62)) + 16) = *(uint64_u *)v59;
                        *(uint128_u *)v62 = *(uint128_u *)v58;
                        if (v56 <= 1) {
                            v43 = 0;
                            break;
                        }
                        v43 = v57;
                    }
                continue_b110:
                    v63 = ((char *)((void *)a1)) + v43 * 24;
                    *(uint64_u *)v63 = v34;
                    *(uint64_u *)(((char *)(v63)) + 8) = v35;
                    *(float_u *)(((char *)(v63)) + 16) = v37;
                    *(uint32_u *)(((char *)(v63)) + 20) = v38;
                    if (v39 <= 24) {
                        return;
                    }
                    a2 = v33;
                }
            }
            v64 = ((char *)((void *)a2)) - 24;
            v65 = ((struct s_1430b2ee0_1 *)(((char *)((void *)a1)) + v4 * 24));
            v66 = (uint64_t)v64 - (uint64_t)a1;
            if (!((int64_t)v66 < 961)) {
                v86 = ((v66 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v87 = v86 * 24;
                v88 = ((char *)((void *)a1)) + v87;
                v89 = ((char *)(v88)) + 4;
                v90 = *(uint32_u *)v89;
                v91 = ((char *)(v88)) + 16;
                v92 = *(float_u *)v91;
                v93 = a1->f0x10_f32;
                v94 = v92 > v93;
                if ((uint8_t)(f32_unordered(v92, v93) ? v94 : (f32_lessgreater(v92, v93) ? v94 : (uint32_t)(v90 < (int32_t)a1->f0x4_32))) != 1) {
                    v95 = v90;
                } else {
                    v96 = *(uint64_u *)v91;
                    local_78 = v96;
                    v97 = *(uint128_u *)v88;
                    local_88 = v97;
                    *(uint64_u *)v91 = a1->f0x10_64;
                    *(uint128_u *)v88 = *(uint128_u *)a1;
                    a1->f0x10_64 = v96;
                    *(uint128_u *)a1 = v97;
                    v95 = *(uint32_u *)v89;
                    v92 = *(float_u *)v91;
                }
                v98 = v86 * 48 + (uint64_t)a1;
                v99 = (void *)(v98 + 16);
                v100 = *(float_u *)v99;
                v101 = v100 > v92;
                if ((uint8_t)(f32_unordered(v92, v100) ? v101 : (f32_lessgreater(v92, v100) ? v101 : (uint32_t)(*(int32_u *)(v98 + 4) < v95))) == 1) {
                    v102 = *(uint64_u *)v99;
                    local_78 = v102;
                    v103 = *(uint128_u *)v98;
                    local_88 = v103;
                    *(uint64_u *)v99 = *(uint64_u *)v91;
                    *(uint128_u *)v98 = *(uint128_u *)v88;
                    *(uint64_u *)v91 = v102;
                    *(uint128_u *)v88 = v103;
                    v104 = *(float_u *)v91;
                    v105 = a1->f0x10_f32;
                    v106 = v104 > v105;
                    if ((uint8_t)(f32_unordered(v104, v105) ? v106 : (f32_lessgreater(v104, v105) ? v106 : (uint32_t)(*(int32_u *)v89 < (int32_t)a1->f0x4_32))) == 1) {
                        v107 = *(uint64_u *)v91;
                        local_78 = v107;
                        v108 = *(uint128_u *)v88;
                        local_88 = v108;
                        *(uint64_u *)v91 = a1->f0x10_64;
                        *(uint128_u *)v88 = *(uint128_u *)a1;
                        a1->f0x10_64 = v107;
                        *(uint128_u *)a1 = v108;
                    }
                }
                v109 = v65->f0x4_32;
                v110 = v65->f0x10_f32;
                v111 = ((-v86 << 1) - v86) << 3;
                v112 = ((char *)((void *)v65)) + v111;
                v113 = ((char *)(v112)) + 4;
                v114 = ((char *)(v112)) + 16;
                v115 = *(float_u *)v114;
                v116 = v110 > v115;
                if ((uint8_t)(f32_unordered(v110, v115) ? v116 : (f32_lessgreater(v110, v115) ? v116 : (uint32_t)(v109 < *(int32_u *)v113))) != 1) {
                    v117 = v109;
                } else {
                    v118 = v65->f0x10_64;
                    local_78 = v118;
                    v119 = *(uint128_u *)v65;
                    local_88 = v119;
                    v65->f0x10_64 = *(uint64_u *)v114;
                    *(uint128_u *)v65 = *(uint128_u *)v112;
                    *(uint64_u *)v114 = v118;
                    *(uint128_u *)v112 = v119;
                    v117 = v65->f0x4_32;
                    v110 = v65->f0x10_f32;
                }
                v120 = ((char *)((void *)v65)) + v87;
                v121 = ((char *)(v120)) + 16;
                v122 = *(float_u *)v121;
                v123 = v122 > v110;
                if ((uint8_t)(f32_unordered(v110, v122) ? v123 : (f32_lessgreater(v110, v122) ? v123 : (uint32_t)(*(int32_u *)(((char *)(v120)) + 4) < v117))) == 1) {
                    v124 = *(uint64_u *)v121;
                    local_78 = v124;
                    v125 = *(uint128_u *)v120;
                    local_88 = v125;
                    *(uint64_u *)v121 = v65->f0x10_64;
                    *(uint128_u *)v120 = *(uint128_u *)v65;
                    v65->f0x10_64 = v124;
                    *(uint128_u *)v65 = v125;
                    v126 = v65->f0x10_f32;
                    v127 = *(float_u *)v114;
                    v128 = v126 > v127;
                    if ((uint8_t)(f32_unordered(v126, v127) ? v128 : (f32_lessgreater(v126, v127) ? v128 : (uint32_t)((int32_t)v65->f0x4_32 < *(int32_u *)v113))) == 1) {
                        v129 = v65->f0x10_64;
                        local_78 = v129;
                        v130 = *(uint128_u *)v65;
                        local_88 = v130;
                        v65->f0x10_64 = *(uint64_u *)v114;
                        *(uint128_u *)v65 = *(uint128_u *)v112;
                        *(uint64_u *)v114 = v129;
                        *(uint128_u *)v112 = v130;
                    }
                }
                v131 = v86 << 1;
                v132 = ((char *)(v64)) + v111;
                v133 = ((char *)(v132)) + 4;
                v134 = *(uint32_u *)v133;
                v135 = ((char *)(v132)) + 16;
                v136 = *(float_u *)v135;
                v137 = ((char *)(v64)) + (((-v131 << 1) - v131) << 3);
                v138 = ((char *)(v137)) + 4;
                v139 = ((char *)(v137)) + 16;
                v140 = *(float_u *)v139;
                v141 = v136 > v140;
                if ((uint8_t)(f32_unordered(v136, v140) ? v141 : (f32_lessgreater(v136, v140) ? v141 : (uint32_t)(v134 < *(int32_u *)v138))) != 1) {
                    v142 = v134;
                } else {
                    v143 = *(uint64_u *)v135;
                    local_78 = v143;
                    v144 = *(uint128_u *)v132;
                    local_88 = v144;
                    *(uint64_u *)v135 = *(uint64_u *)v139;
                    *(uint128_u *)v132 = *(uint128_u *)v137;
                    *(uint64_u *)v139 = v143;
                    *(uint128_u *)v137 = v144;
                    v142 = *(uint32_u *)v133;
                    v136 = *(float_u *)v135;
                }
                v145 = ((char *)((void *)a2)) - 8;
                v146 = *(float_u *)v145;
                v147 = v146 > v136;
                if ((uint8_t)(f32_unordered(v136, v146) ? v147 : (f32_lessgreater(v136, v146) ? v147 : (uint32_t)(*(int32_u *)(((char *)((void *)a2)) - 20) < v142))) == 1) {
                    v148 = *(uint64_u *)v145;
                    local_78 = v148;
                    v149 = *(uint128_u *)v64;
                    local_88 = v149;
                    *(uint64_u *)v145 = *(uint64_u *)v135;
                    *(uint128_u *)v64 = *(uint128_u *)v132;
                    *(uint64_u *)v135 = v148;
                    *(uint128_u *)v132 = v149;
                    v150 = *(float_u *)v135;
                    v151 = *(float_u *)v139;
                    v152 = v150 > v151;
                    if ((uint8_t)(f32_unordered(v150, v151) ? v152 : (f32_lessgreater(v150, v151) ? v152 : (uint32_t)(*(int32_u *)v133 < *(int32_u *)v138))) == 1) {
                        v153 = *(uint64_u *)v135;
                        local_78 = v153;
                        v154 = *(uint128_u *)v132;
                        local_88 = v154;
                        *(uint64_u *)v135 = *(uint64_u *)v139;
                        *(uint128_u *)v132 = *(uint128_u *)v137;
                        *(uint64_u *)v139 = v153;
                        *(uint128_u *)v137 = v154;
                    }
                }
                v155 = v65->f0x4_32;
                v156 = v65->f0x10_f32;
                v157 = *(float_u *)v91;
                v158 = v156 > v157;
                if ((uint8_t)(f32_unordered(v156, v157) ? v158 : (f32_lessgreater(v156, v157) ? v158 : (uint32_t)(v155 < *(int32_u *)v89))) != 1) {
                    v159 = v155;
                    v160 = v156;
                } else {
                    v161 = v65->f0x10_64;
                    local_78 = v161;
                    v162 = *(uint128_u *)v65;
                    local_88 = v162;
                    v65->f0x10_64 = *(uint64_u *)v91;
                    *(uint128_u *)v65 = *(uint128_u *)v88;
                    *(uint64_u *)v91 = v161;
                    *(uint128_u *)v88 = v162;
                    v159 = v65->f0x4_32;
                    v160 = v65->f0x10_f32;
                }
                v163 = *(float_u *)v135;
                v164 = v163 > v160;
                if ((uint8_t)(f32_unordered(v160, v163) ? v164 : (f32_lessgreater(v160, v163) ? v164 : (uint32_t)(*(int32_u *)v133 < v159))) != 1) {
                    v78 = v65;
                } else {
                    v165 = *(uint64_u *)v135;
                    local_78 = v165;
                    v166 = *(uint128_u *)v132;
                    local_88 = v166;
                    *(uint64_u *)v135 = v65->f0x10_64;
                    *(uint128_u *)v132 = *(uint128_u *)v65;
                    v65->f0x10_64 = v165;
                    *(uint128_u *)v65 = v166;
                    v167 = v65->f0x10_f32;
                    v168 = *(float_u *)v91;
                    v169 = v167 > v168;
                    if ((uint8_t)(f32_unordered(v167, v168) ? v169 : (f32_lessgreater(v167, v168) ? v169 : (uint32_t)((int32_t)v65->f0x4_32 < *(int32_u *)v89))) != 1) {
                        v78 = v65;
                    } else {
                        v170 = v65->f0x10_64;
                        local_78 = v170;
                        v171 = *(uint128_u *)v65;
                        local_88 = v171;
                        v65->f0x10_64 = *(uint64_u *)v91;
                        *(uint128_u *)v65 = *(uint128_u *)v88;
                        *(uint64_u *)v91 = v170;
                        *(uint128_u *)v88 = v171;
                        v78 = v65;
                    }
                }
            } else {
                v67 = v65->f0x4_32;
                v68 = v65->f0x10_f32;
                v69 = a1->f0x10_f32;
                v70 = v68 > v69;
                if ((uint8_t)(f32_unordered(v68, v69) ? v70 : (f32_lessgreater(v68, v69) ? v70 : (uint32_t)(v67 < (int32_t)a1->f0x4_32))) != 1) {
                    v71 = v67;
                    v72 = v68;
                } else {
                    v73 = v65->f0x10_64;
                    local_78 = v73;
                    v74 = *(uint128_u *)v65;
                    local_88 = v74;
                    v65->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v65 = *(uint128_u *)a1;
                    a1->f0x10_64 = v73;
                    *(uint128_u *)a1 = v74;
                    v71 = v65->f0x4_32;
                    v72 = v65->f0x10_f32;
                }
                v75 = ((char *)((void *)a2)) - 8;
                v76 = *(float_u *)v75;
                v77 = v76 > v72;
                if (__builtin_expect(!!((uint8_t)(f32_unordered(v160, v163) ? v164 : (f32_lessgreater(v160, v163) ? v164 : (uint32_t)(*(int32_u *)v133 < v159))) != 1), 0)) {
                    v78 = v65;
                } else {
                    v79 = *(uint64_u *)v75;
                    local_78 = v79;
                    v80 = *(uint128_u *)v64;
                    local_88 = v80;
                    *(uint64_u *)v75 = v65->f0x10_64;
                    *(uint128_u *)v64 = *(uint128_u *)v65;
                    v65->f0x10_64 = v79;
                    *(uint128_u *)v65 = v80;
                    v81 = v65->f0x10_f32;
                    v82 = a1->f0x10_f32;
                    v83 = v81 > v82;
                    if ((uint8_t)(f32_unordered(v81, v82) ? v83 : (f32_lessgreater(v81, v82) ? v83 : (uint32_t)((int32_t)v65->f0x4_32 < (int32_t)a1->f0x4_32))) != 1) {
                        v78 = v65;
                    } else {
                        v84 = v65->f0x10_64;
                        local_78 = v84;
                        v85 = *(uint128_u *)v65;
                        local_88 = v85;
                        v65->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v65 = *(uint128_u *)a1;
                        a1->f0x10_64 = v84;
                        *(uint128_u *)a1 = v85;
                        v78 = v65;
                    }
                }
            }
            while ((uint64_t)v78 > (uint64_t)a1) {
                v172 = *(float_u *)(((char *)((void *)v78)) - 8);
                v173 = v78->f0x10_f32;
                v174 = *(uint32_u *)(((char *)((void *)v78)) - 20);
                v175 = v78->f0x4_32;
                v176 = f32_lessgreater(v172, v173);
                v177 = v172 > v173;
                v178 = f32_unordered(v172, v173);
                if ((uint8_t)(v178 ? v177 : (v176 ? v177 : (uint32_t)(v174 < v175))) != 0) break;
                v179 = v173 > v172;
                if ((uint8_t)(v178 ? v179 : (v176 ? v179 : (uint32_t)(v175 < v174))) == 1) break;
                v78 = ((struct s_1430b2ee0_1 *)(((char *)((void *)v78)) - 24));
            }
            v180 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v65)) + 24));
            while ((uint64_t)v180 < (uint64_t)a2) {
                v181 = v180->f0x10_f32;
                v182 = v78->f0x10_f32;
                v183 = v180->f0x4_32;
                v184 = v78->f0x4_32;
                v185 = f32_lessgreater(v181, v182);
                v186 = v181 > v182;
                v187 = f32_unordered(v181, v182);
                if ((uint8_t)(v187 ? v186 : (v185 ? v186 : (uint32_t)(v183 < v184))) != 0) break;
                v188 = v182 > v181;
                if ((uint8_t)(v187 ? v188 : (v185 ? v188 : (uint32_t)(v184 < v183))) == 1) break;
                v180 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v180)) + 24));
            }
            v189 = v180;
            v190 = v78;
            for (;;) {
                if ((uint64_t)v180 < (uint64_t)a2) {
                    v191 = v78->f0x10_f32;
                    v192 = v180->f0x10_f32;
                    v193 = v78->f0x4_32;
                    v194 = v180->f0x4_32;
                    v195 = f32_lessgreater(v191, v192);
                    v196 = v191 > v192;
                    v197 = f32_unordered(v191, v192);
                    if ((uint8_t)(v197 ? v196 : (v195 ? v196 : (uint32_t)(v193 < v194))) == 0) {
                        v198 = v192 > v191;
                        if ((uint8_t)(v197 ? v198 : (v195 ? v198 : (uint32_t)(v194 < v193))) != 0) goto L_b44;
                        if (v180 != v189) {
                            v199 = v189->f0x10_64;
                            local_78 = v199;
                            v200 = *(uint128_u *)v189;
                            local_88 = v200;
                            *(uint128_u *)v189 = *(uint128_u *)v180;
                            v189->f0x10_64 = v180->f0x10_64;
                            v180->f0x10_64 = v199;
                            *(uint128_u *)v180 = v200;
                        }
                        v189 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v189)) + 24));
                    }
                    v180 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v180)) + 24));
                    continue;
                }
            L_b44:
                if ((uint64_t)v190 <= (uint64_t)a1) {
                    v201 = v190;
                } else {
                    do {
                        v202 = v78->f0x10_f32;
                        v203 = v78->f0x4_32;
                        v201 = ((struct s_1430b2ee0_1 *)(((char *)((void *)v190)) - 24));
                        v204 = ((char *)((void *)v190)) - 8;
                        v205 = *(float_u *)v204;
                        v206 = *(uint32_u *)(((char *)((void *)v190)) - 20);
                        v207 = f32_lessgreater(v205, v202);
                        v208 = v205 > v202;
                        v209 = f32_unordered(v205, v202);
                        if ((uint8_t)(v209 ? v208 : (v207 ? v208 : (uint32_t)(v206 < v203))) == 0) {
                            v210 = v202 > v205;
                            if ((uint8_t)(v209 ? v210 : (v207 ? v210 : (uint32_t)(v203 < v206))) != 0) {
                                v201 = v190;
                                goto L_b54;
                            }
                            v211 = ((struct s_1430b2ee0_1 *)(((char *)((void *)v78)) - 24));
                            if (v190 == v78) {
                                v78 = v211;
                            } else {
                                v212 = ((char *)((void *)v78)) - 8;
                                v213 = *(uint64_u *)v212;
                                local_78 = v213;
                                v214 = *(uint128_u *)v211;
                                local_88 = v214;
                                *(uint64_u *)v212 = *(uint64_u *)v204;
                                *(uint128_u *)v211 = *(uint128_u *)v201;
                                *(uint64_u *)v204 = v213;
                                *(uint128_u *)v201 = v214;
                                v78 = v211;
                            }
                        }
                        v190 = v201;
                    } while ((uint64_t)v190 > (uint64_t)a1);
                }
            L_b54:
                if ((void *)v180 == a2 && (void *)v201 == a1) break;
                if ((void *)v201 == a1) {
                    if (v189 != v180) {
                        v215 = v78->f0x10_64;
                        v216 = *(uint128_u *)v78;
                        v78->f0x10_64 = v189->f0x10_64;
                        *(uint128_u *)v78 = *(uint128_u *)v189;
                        v189->f0x10_64 = v215;
                        *(uint128_u *)v189 = v216;
                    }
                    v217 = v78->f0x10_64;
                    local_78 = v217;
                    v218 = *(uint128_u *)v78;
                    local_88 = v218;
                    v78->f0x10_64 = v180->f0x10_64;
                    *(uint128_u *)v78 = *(uint128_u *)v180;
                    v180->f0x10_64 = v217;
                    *(uint128_u *)v180 = v218;
                    v180 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v180)) + 24));
                    v78 = ((struct s_1430b2ee0_1 *)(((char *)((void *)v78)) + 24));
                    v189 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v189)) + 24));
                    v190 = v201;
                } else {
                    v190 = ((struct s_1430b2ee0_1 *)(((char *)((void *)v201)) - 24));
                    if ((void *)v180 == a2) {
                        v219 = ((struct s_1430b2ee0_1 *)(((char *)((void *)v78)) - 24));
                        if (v201 != v78) {
                            v220 = ((char *)((void *)v201)) - 8;
                            v221 = *(uint64_u *)v220;
                            v222 = *(uint128_u *)v190;
                            v223 = ((char *)((void *)v78)) - 8;
                            *(uint64_u *)v220 = *(uint64_u *)v223;
                            *(uint64_u *)v223 = v221;
                            *(uint128_u *)v190 = *(uint128_u *)v219;
                            *(uint128_u *)v219 = v222;
                        }
                        v224 = ((char *)((void *)v78)) - 8;
                        v225 = *(uint64_u *)v224;
                        local_78 = v225;
                        v226 = *(uint128_u *)v219;
                        local_88 = v226;
                        v227 = ((char *)((void *)v189)) - 8;
                        *(uint64_u *)v224 = *(uint64_u *)v227;
                        v189 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v189)) - 24));
                        *(uint128_u *)v219 = *(uint128_u *)v189;
                        *(uint64_u *)v227 = v225;
                        *(uint128_u *)v189 = v226;
                        v78 = v219;
                    } else {
                        v228 = v180->f0x10_64;
                        local_78 = v228;
                        v229 = *(uint128_u *)v180;
                        local_88 = v229;
                        v230 = ((char *)((void *)v201)) - 8;
                        v180->f0x10_64 = *(uint64_u *)v230;
                        *(uint128_u *)v180 = *(uint128_u *)v190;
                        *(uint64_u *)v230 = v228;
                        *(uint128_u *)v190 = v229;
                        v180 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v180)) + 24));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v78 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v189))) {
                sub_1430b2ee0(a1, v78, a3);
                v2 = a2;
                a1 = v189;
            } else {
                sub_1430b2ee0(v189, a2, a3);
                v2 = v78;
                a2 = v78;
                v189 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 791);
        a1 = v189;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    v231 = ((struct s_1430b2ee0_0 *)(((char *)((void *)a1)) + 24));
    v232 = a1;
    for (;;) {
        v233 = v232->f0x1c_32;
        v234 = v232->f0x28_f32;
        v235 = v232->f0x18_32;
        v236 = v232->f0x20_64;
        v237 = v232->f0x2c_32;
        v238 = a1->f0x10_f32;
        v239 = v234 > v238;
        if (__builtin_expect(!!((uint8_t)(f32_unordered(v234, v238) ? v239 : (f32_lessgreater(v234, v238) ? v239 : (uint32_t)(v233 < (int32_t)a1->f0x4_32))) != 0), 0)) {
            sub_145744e50(a1, v231, ((char *)((void *)v232)) + 48);
            a1->f0x0_32 = v235;
            a1->f0x4_32 = v233;
            a1->f0x8_64 = v236;
            v240 = a1;
        } else {
            v241 = *(float_u *)(((char *)((void *)v231)) - 8);
            v242 = v234 > v241;
            if ((uint8_t)(f32_unordered(v234, v241) ? v242 : (f32_lessgreater(v234, v241) ? v242 : (uint32_t)(v233 < *(int32_u *)(((char *)((void *)v231)) - 20)))) != 1) {
                v240 = v231;
            } else {
                v243 = v231;
                for (;;) {
                    v243->f0x10_64 = *(uint64_u *)(((char *)((void *)v243)) - 8);
                    v240 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v243)) - 24));
                    *(uint128_u *)v243 = *(uint128_u *)v240;
                    v244 = *(float_u *)(((char *)((void *)v243)) - 32);
                    v245 = v234 > v244;
                    if ((uint8_t)(f32_unordered(v234, v244) ? v245 : (f32_lessgreater(v234, v244) ? v245 : (uint32_t)(v233 < *(int32_u *)(((char *)((void *)v243)) - 44)))) != 0) {
                        v243 = v240;
                    } else {
                        break;
                    }
                }
            }
            v240->f0x0_32 = v235;
            v240->f0x4_32 = v233;
            v240->f0x8_64 = v236;
        }
        v240->f0x10_f32 = v234;
        v240->f0x14_32 = v237;
        if ((void *)&v231->f0x18_32 != a2) {
            v232 = v231;
            v231 = ((struct s_1430b2ee0_0 *)(((char *)((void *)v231)) + 24));
        } else {
            break;
        }
    }
    return;
}

void sub_1430b3e10(void *a1, void *a2, struct s_1427840d0_0 *a3)
{
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[80];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
    if (a2 != NULL) {
        local_a8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_a8, local_98);
        *(v256_u *)&local_88[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        sub_1427812a0(a3, local_98, ((struct s_1427812a0_2 *)(local_88)));
        sub_1427840d0(a3, *(float_u *)&local_88[76] + 2.0f, a1, 0, 0);
    }
    return;
}

void sub_1430b3eb0(void *a1, struct s_1430b3eb0_1 *a2)
{
    struct s_1430b3eb0_32 *v1;
    struct s_1430b3eb0_33 *v2;

    v1 = (struct s_1430b3eb0_32 *)VCALL(a2, 1)(a2);
    if (v1 == NULL) {
        sub_1430b4010(a1, a2); return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   != 0), 0)) {
        sub_1430b4010(a1, a2); return;
    }
    v2 = (struct s_1430b3eb0_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        *(uint32_u *)a1 = 0x1b7fa700;
    } else {
        if ((uint8_t)sub_141cb2520(*(uint8_t *)(v2->f0x50_64 + 13)) == 0) {
            sub_1430b4010(a1, a2); return;
        }
        *(uint32_u *)a1 = 0x2197ddb0;
    }
    return;
}

void *sub_1430b3f30(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f05650;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f05648;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void *sub_1430b3fa0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f05668;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f05660;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_1430b4010(void *a1, struct s_1430b4010_1 *a2)
{
    uint64_t v1;
    struct s_1430b4010_32 *v2;
    uint32_t v3, v5, v6;
    struct s_1430b4010_36 *v4;
    struct s_1430b4010_33 *v7;
    uint8_t v8;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint32_u *)a1 = 0x1b7fa700;
    v1 = VCALL(a2, 29)(a2);
    v2 = (struct s_1430b4010_32 *)VCALL(a2, 1)(a2);
    if (v2 == NULL) {
        sub_1430b4120(&local_2c, a2->f0xf8_32);
        v3 = local_2c;
        *(uint32_u *)a1 = v3;
        if ((uint8_t)v1 == 0) {
            return;
        }
        v4 = (struct s_1430b4010_36 *)VCALL(a2, 30)(a2);
        if (v4 == NULL) {
            v5 = 0x1b7fa700;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 19))(v4)   == 0) {
            v5 = 0x1b7fa700;
        } else {
            sub_1430b4120(&local_30, v4->f0xf8_32);
            v5 = local_30;
        }
        if (v3 != v5) {
            *(uint32_u *)a1 = 0x1b7fa700;
        }
    } else {
        v6 = v2->f0x9c_32;
        v7 = (struct s_1430b4010_33 *)sub_144fbbe70(v6);
        if (v7 != NULL) {
            v8 = *(uint8_t *)(v7->f0x50_64 + 4);
            if ((uint8_t)sub_140c83910(*(uint64_u *)(((char *)(sub_144fbbe70(v6))) + 8)) == 0) {
                sub_1430b4100(a1, v8); return;
            }
        }
    }
    return;
}

void sub_1430b4100(void *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2 - 2;
    if (v1 > 4) {
        v2 = 0x1b7fa700;
    } else {
        v2 = *(uint32_u *)(g_1463cba04 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1430b4120(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 - 2;
    if (v1 > 4) {
        v2 = 0x1b7fa700;
    } else {
        v2 = *(uint32_u *)(g_1463cba04 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_1430b4140(struct class_1463c9130 *a1)
{
    if (__builtin_expect(!!((a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
        return 0;
    }
    return sub_141354a50(a1->f0x408_32, a1->f0x40c_32);
}

int8_t sub_1430b4180(struct class_1463c9130 *a1)
{
    if ((a1->f0x500_8 & 1) != 0) {
        return 0;
    }
    return ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) & ((a1->f0x4f9_8 & 4) == 0);
}

void sub_1430b41b0(struct s_14025cea0_0 *a1)
{
    sub_14025cea0(a1, 0xa0396060, 1); return;
}

void sub_1430b41c0(struct class_1463c9130 *a1, struct s_1430b41c0_1 *a2, float a3)
{
    struct s_1430b41c0_32 *v1;
    struct s_1430b41c0_33 *v2;
    struct s_140315990_0 *v3;
    struct s_1430b41c0_34 *v4, *v8;
    uint32_t v5, v6, v10, v11, v12, v14;
    uint64_t v7;
    struct class_1467137a0 *v9;
    struct s_1430b41c0_35 *v13;
    struct s_1452e2b10_0 *v15;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[60];

    v1 = (struct s_1430b41c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430b41c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    *(v256_u *)&local_78[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[8] = v256(0, 0, 0, 0);
    if ((void *)local_78 != &a1->f0x368_64) {
        sub_141abd7e0(((struct s_141abd7e0_0 *)(local_78)), ((struct s_140fed470_0 *)(a1->f0x368_64)));
    }
    *(uint64_u *)&local_78[32] = a2->f0x44_64;
    *(uint8_t *)&local_78[56] = 1;
    *(uint8_t *)&local_78[59] = 1;
    *(float_u *)&local_78[44] = a3;
    *(uint32_u *)&local_78[52] = 0x3f800000;
    sub_1458d5640(v2, ((struct s_1458d5650_1 *)(local_78)));
    v3 = (struct s_140315990_0 *)v2->f0x6e68_64;
    if (v3 != NULL) {
        local_80 = (uint64_t)a1;
        sub_14593fca0(((struct s_1405f0ff0_0 *)(local_90)), &local_80, ((struct s_14593fcd0_2 *)(((char *)((void *)a1)) + 840)));
        v4 = (struct s_1430b41c0_34 *)a1->f0x340_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        v7 = *(uint64_u *)local_90;
        a1->f0x338_64 = v7;
        v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_90[8]));
        a1->f0x340_64 = (uint64_t)v8;
        v9 = (struct class_1467137a0 *)sub_144f97130(24);
        if (v9 == NULL) {
            sub_140315990(v3, 0xe057cb41, 0);
        } else {
            if (v8 == NULL) {
                v9->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
                *(uint128_u *)&v9->f0x8_64 = 0;
                if (v7 != 0) {
                    v9->f0x8_64 = v7;
                }
            } else {
                v10 = atomic_add32((uint64_t)&v8->f0xc_32, 1);
                v9->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
                *(uint128_u *)&v9->f0x8_64 = 0;
                if (v7 != 0) {
                    v9->f0x8_64 = v7;
                    v9->f0x10_64 = (uint64_t)v8;
                    v11 = atomic_add32((uint64_t)&v8->f0xc_32, 1);
                }
                v12 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v8, 2)(v8);
                }
            }
            if ((uint8_t)sub_140315990(v3, 0xe057cb41, v9) == 0) {
                v9->vt->vf0_deleting_dtor(v9, 1);
            }
        }
        sub_141c1abe0(((struct s_141667fe0_0 *)(a1)));
        sub_141c1ac20(((struct s_141667fe0_0 *)(a1)));
        a1->f0x39c_32 = 0xbf800000;
    }
    v13 = ((struct s_140057810_32 *)(*(ptr_u *)&local_78[24]));
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 2)(v13);
        }
    }
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
    if (v15 != NULL) {
        sub_1452e2b10(v15, *(uint16_u *)local_78);
    }
    return;
}

int32_t sub_1430b43d0(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_9[1];

    if ((uint8_t)sub_1418308a0(a1) == 0) {
        v1 = sub_144e6ea40(a1);
        if (v1 != 0) {
            v2 = sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x73d61d0b, local_9);
            return v2;
        }
    }
    return 0;
}

int32_t sub_1430b4410(struct class_1463c9130 *a1, struct s_1430b4410_1 *a2, uint8_t a3, uint128_t a4)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v4, v9;
    uint128_t v7;
    float v8;

    v1 = sub_140e7c070(a2, a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((uint8_t)sub_140e7c060(a2) == 0) {
        return v2;
    }
    v3 = a1->f0x408_32;
    v4 = a1->f0x40c_32;
    v5 = sub_141aec150(v3, v4);
    v6 = a1->f0x4f8_64;
    if ((((v6 & 0x204000000) == 0) & (uint8_t)v5) == 1) {
        __unknown("unlifted vcvtph2ps",   a2->f0xe4_16,   &v7);
        v8 = as_f32((uint32_t)a4) - as_f32((uint32_t)v7);
        if (f32_max_x86(as_f32((uint32_t)(insert128(a4, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 0.2f) {
            return v2;
        }
    }
    if (!((v6 >> 39) & 1)) {
        if ((uint8_t)sub_141aec1d0(v3, v4) == 0 && (v6 >> 40) & 1 && (v9 = a2->f0x34_32, (((v9 & 0x280000) == 0x80000) | (((uint8_t)v9 & 1) == 0)) != 0)) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1430b4500(struct class_1463c9130 *a1, struct s_1430b4500_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1430b4500_33 *v1;
    struct s_1430b4500_34 *v2;
    uint128_t v3;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1430b4500_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632))), 14);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1430b4500_34 *)v1->f0x5f8_64;
    if (v2 == NULL || v2->f0x1124_32 == 0) {
        return 0;
    }
    if (v2->f0x11f3_8 != 1) {
        return 0;
    }
    sub_1430b3e10(&local_48, a2, v2);
    v3 = local_48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        local_68 = v3;
        sub_1430b4c50(&local_78, a2, &local_68);
        if (f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3)) > 0.4f) {
            local_58 = local_78;
            sub_1430b49c0(a1, &local_79, &local_58, a4);
            if (local_79 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1430b4620(struct class_1463c9130 *a1, void *a2, struct s_1430b4620_2 *a3)
{
    struct s_1430b4620_32 *v1;
    uint8_t v2;
    struct s_1430b4620_33 *v3;
    uint128_t v4, v6, v7, v9, v10, v11, v16;
    uint64_t v5;
    void *v8, *v13, *v15;
    float v12, v14, v17;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
        v1 = (struct s_1430b4620_32 *)sub_1418308b0(a1);
        if (v1 != NULL) {
            v2 = v1->f0x24_32;
            if ((v2 & 1) != 0 && (a1->f0x4f9_8 & 2) != 0) {
                *(uint8_t *)a2 = 4;
                return;
            }
            if ((v2 & 2) != 0) {
                v3 = (struct s_1430b4620_33 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                if (v3 != NULL && (v3->f0x3c_8 & 0x10) != 0) {
                    *(uint8_t *)a2 = 4;
                    return;
                }
            }
        }
        if ((uint8_t)sub_1430b4be0(a1) == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        if (a3->f0x34_8 == 0) {
            v4 = *(uint128_t *)a3;
            v5 = (uint64_t)local_68;
            v6 = a3->f0x20_32;
        } else {
            if ((uint8_t)sub_14199f3b0(((struct s_141667fe0_0 *)(a1))) != 0) {
                local_98 = *(uint128_t *)a3;
                v7 = a3->f0x20_32;
                sub_1430b49c0(a1, &local_a9, &local_98, v7);
                if (local_a9 != 0) {
                    *(uint8_t *)a2 = 2;
                    return;
                }
                v8 = ((char *)((void *)a3)) + 16;
                v9 = *(uint128_t *)v8;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
                    *(uint8_t *)a2 = 0;
                    return;
                }
                if (!(a1->f0xd4_f32 > 1.0f)) {
                    *(uint8_t *)a2 = 0;
                    return;
                }
                local_a8 = *(uint128_t *)v8;
                sub_1430b49c0(a1, &local_a9, &local_a8, v7);
                if (local_a9 != 0) {
                    *(uint8_t *)a2 = 2;
                    return;
                }
                v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)a3), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                    *(uint8_t *)a2 = 2;
                    return;
                }
                *(uint8_t *)a2 = 0;
                return;
            }
            if (a3->f0x28_64 != 0) {
                v12 = a3->f0x30_f32;
                if (__builtin_expect(!!(0.4f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)), 1)) {
                    *(uint8_t *)a2 = 0;
                    return;
                }
            }
            v13 = ((char *)((void *)a3)) + 16;
            v6 = a3->f0x20_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13)) & 7) != 0) {
                v4 = *(uint128_t *)v13;
                v5 = (uint64_t)local_78;
            } else {
                v4 = *(uint128_t *)a3;
                v5 = (uint64_t)local_88;
            }
        }
        *(uint128_t *)v5 = v4;
        sub_1430b49c0(a1, a2, ((void *)(v5)), v6);
        return;
    }
    v14 = a1->f0xd4_f32;
    if ((uint8_t)sub_1430b4910(a1) == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if (a3->f0x34_8 != 1) {
        *(uint8_t *)a2 = 1;
        return;
    }
    if ((uint8_t)sub_14199f3b0(((struct s_141667fe0_0 *)(a1))) != 0) {
        if (!(v14 > 1.0f)) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v15 = ((char *)((void *)a3)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v15)) & 7) == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        local_58 = *(uint128_t *)v15;
        v16 = a3->f0x20_32;
        sub_1430b49c0(a1, &local_a9, &local_58, v16);
        if (local_a9 != 0) {
            *(uint8_t *)a2 = 2;
            return;
        }
        *(uint8_t *)a2 = 0;
        return;
    }
    if (a3->f0x28_64 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 16))) & 7) != 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v17 = a3->f0x30_f32;
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17) > a3->f0x24_f32)) {
        *(uint8_t *)a2 = 0;
        return;
    }
    *(uint8_t *)a2 = 1;
    return;
}

int32_t sub_1430b4910(struct class_1463c9130 *a1)
{
    uint64_t rax;
    uint32_t v1, v3;
    void *v2;
    struct s_1430b4910_32 *v4;
    struct s_1430b4910_33 *v5;
    uint16_t v6;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1->f0x500_8 & 1) != 0) {
        return v1;
    }
    if ((a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return v1;
    }
    v2 = (void *)sub_1430ac5a0(((void *)(a1->f0x368_64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (uint32_t)(sub_14589a280(v2, 0xc07957c8) + 3000);
        if ((uint8_t)sub_144f982f0(v3) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1430b4910_32 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v4 == NULL) {
        v1 = 0;
    } else {
        v5 = (struct s_1430b4910_33 *)sub_1418308b0(a1);
        if (v5 == NULL || (v5->f0x24_8 & 4) == 0) {
            v6 = v4->f0x3c_16;
            if (__builtin_expect(!!((a1->f0x501_8 & 2) == 0 || ((uint32_t)v6 & 0x100) != 0), 0)) {
                v1 = ((uint32_t)v6 & 2) >> 1;
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_1430b49c0(struct class_1463c9130 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18;
    uint8_t v2;
    float v5, v9, v10, v12, v16, v17, v19;
    struct s_1430b49c0_32 *v6;
    uint32_t v20;

    v1 = *(uint128_t *)a3;
    v2 = 1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v5 == 0.0f), 0)) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v2 = 4;
    if (a1->f0x10_64 == 0) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v6 = (struct s_1430b49c0_32 *)sub_1418308b0(a1);
    if (v6 == NULL || a1->f0x368_64 == 0) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v7 = v_fmul32x4(v1, (uint128_t)a1->f0x310_64);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v8) > -1.0f)) {
        v9 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v8))) {
        v9 = 0.0f;
    } else {
        v9 = as_f32((uint32_t)as_u128(acosf(v8)));
    }
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v11, as_u32(v12 * 57.295776f), 0, 32));
    v14 = v_fmul32x4(v1, (uint128_t)a1->f0x2f0_64);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v15) > -1.0f)) {
        v16 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v15))) {
        v16 = 0.0f;
    } else {
        v16 = as_f32((uint32_t)as_u128(acosf(v15)));
    }
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_fcmp_olt32x4(v13, a4) | v_fcmp_olt32x4(v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v18, as_u32(v19 * 57.295776f), 0, 32)), (uint128_t)v6->f0x18_32);
    v2 = (~(uint8_t)v20 & 1) << 1;
    *(uint8_t *)a2 = v2;
    return;
}

int8_t sub_1430b4be0(struct class_1463c9130 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1430b4be0_32 *v4;

    v1 = 1;
    if ((a1->f0x500_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0xd0_32;
    if ((((v2 & 0x1fc0000) != 0x140000) & ((a1->f0x4f9_8 & 4) == 0)) != 1) {
        return v1;
    }
    v3 = (int32_t)(v2 << 7) >> 25;
    if (v3 == 4 || v3 == 2) {
        v4 = (struct s_1430b4be0_32 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = v4->f0x3c_8 & 1;
        }
    }
    return v1;
}

void sub_1430b4c50(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = 0;
    if (a2 != NULL) {
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v2 = v_fsub32x4(v1, local_58);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        v8 = atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 1, 7, 7));
        v9 = cosf(v8);
        v10 = as_u128(sinf(v8)) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4);
    }
    return;
}

void sub_1430b4d40(struct class_1463c9130 *a1, struct s_1430b4d40_1 *a2)
{
    struct s_1430b4d40_32 *v1;

    sub_1430b5170(a1, a2);
    v1 = (struct s_1430b4d40_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v1)) + 8144))) == 0) {
            v1->f0x176_8 = v1->f0x176_8 | 0x40;
        }
    }
    return;
}

int32_t sub_1430b4d80(struct class_1463c9130 *a1, struct s_1430b4d80_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdi;
    struct s_1430b4d80_32 *v1;
    struct s_1418bc7d0_0 *v2;
    uint32_t v3;

    if (__builtin_expect(!!((a1->f0x4f8_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1430b4d80_32 *)a1->f0x4f0_64;
    if (v1 != NULL) {
        v2 = (struct s_1418bc7d0_0 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
        if (v2 == NULL) {
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        } else {
            sub_1418bc7d0(v2);
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1430af4f0(((struct s_141667fe0_0 *)(a1)), 1, a3, a4) != 0 || ((a1->f0x4fd_8 & 0x10) != 0 && (a2->f0x3c_8 & 1) != 0)) {
        sub_1430b4e80(a1);
        return v3;
    }
    return 0;
}

void sub_1430b4e00(struct class_1463c9130 *a1, struct s_1430b4e00_1 *a2)
{
    int32_t v1;
    struct s_1430b4e00_32 *v2;

    if (__builtin_expect(!!((a1->f0x4fa_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = a1->f0x128_32;
    if (v1 != 4) {
        if (v1 - 3 >= 2) {
            sub_145833bb0(a1, a2); return;
        }
    } else {
        v2 = (struct s_1430b4e00_32 *)sub_144f3aef0(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xaa0_32 = (uint32_t)sub_14244d930((uint16_t)*(uint32_u *)(a1->f0x108_64 + 28));
            a1->f0x4fa_8 = a1->f0x4fa_8 | 0x40;
        }
    }
    return;
}

void sub_1430b4e80(struct class_1463c9130 *a1)
{
    struct s_1430b4e80_32 *v1, *v2;
    void *v3, *v7, *v8;
    struct s_1430b4e80_33 *v4;
    uint32_t v5, v6;
    uint64_t v9, v10, v11;
    uint32_t local_2c;

    v1 = (struct s_1430b4e80_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_141aec460(a1, v1->f0x9c_32);
        v2 = (struct s_1430b4e80_32 *)a1->f0x10_64;
    } else {
        v2 = NULL;
    }
    sub_145d296f0(v2);
    sub_1406b1b60(((struct s_1406b1b60_0 *)(((char *)((void *)a1)) + 1024)));
    sub_1406b1b50(((struct class_1463c84b0 *)(((char *)((void *)a1)) + 1000)));
    sub_1430aae60(((struct s_14122a900_0 *)(((char *)((void *)a1)) + 1056)));
    v3 = ((char *)((void *)a1)) + 840;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 448) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 456) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 464) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 472) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
    a1->f0x3e0_32 = a1->f0x3e4_32;
    a1->f0x3e4_32 = 0;
    v4 = (struct s_1430b4e80_33 *)a1->f0x350_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4, 0.0078125, u128(0x3f800000, 0x0));
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    a1->f0x4f8_64 = 0;
    v7 = ((char *)((void *)a1)) + 968;
    a1->f0x500_32 = 0;
    a1->f0x3ac_32 = 0;
    *(uint128_u *)v3 = 0;
    a1->f0x3c4_32 = 0x3fffff;
    sub_144f16940(v7, &local_2c);
    if ((~local_2c & 0xfffffff) != 0) {
        sub_144fefc30(v7);
    }
    sub_144e71130(a1->f0x120_32);
    a1->f0x126_16 = 0;
    a1->f0x128_32 = 0;
    v8 = (void *)a1->f0x108_64;
    if (v8 != NULL) {
        memset(v8, 0, (uint32_t)a1->f0x124_16 << 6);
        if (a1->f0x124_16 != 0) {
            v9 = 0;
            v10 = 42;
            do {
                v9 = v9 + 1;
                v11 = a1->f0x108_64 + v10;
                *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                *(uint8_t *)v11 = 0;
                *(uint16_u *)(v11 - 2) = 0xffff;
                v10 = v10 + 64;
            } while (v9 < a1->f0x124_16);
        }
    }
    a1->f0x500_8 = a1->f0x500_8 | 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 0);
    a1->f0x4f8_8 = a1->f0x4f8_8 & 0xfb;
    return;
}

int32_t sub_1430b5080(struct class_1463c9130 *a1, struct s_1430b5080_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    uint8_t v3;
    struct s_1403b5d70_0 *v5;
    struct s_1403b5d70_0 *v7;

    v1 = sub_141849680(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = a1->f0x4f8_64;
    if ((uint8_t)sub_14184a260(a1, (v3 & 0x20) == 0 ? 5000 : ((v3 & 0x10) != 0 ? (uint32_t)5000 : 100)) != 0) {
        return v2;
    }
    v4 = a1->f0x4f8_64;
    if (__builtin_expect(!!(((uint8_t)v4 & 0x20) != 0), 1)) {
        if (((uint8_t)v4 & 0x10) != 0) {
            if (((uint8_t)v4 & 4) == 0) {
                v5 = (struct s_1403b5d70_0 *)sub_1451cc460(a2->f0x9c_32);
                if (v5 != NULL) {
                    v6 = ((uint64_t)(sub_1406151a0(a1)));
                    if ((uint32_t)sub_1403b5d70(v5, (uint32_t)v6) != 1) {
                        return v2;
                    }
                }
            }
        } else {
            v7 = (struct s_1403b5d70_0 *)sub_1451cc460(a2->f0x9c_32);
            if (v7 != NULL) {
                v8 = ((uint64_t)(sub_1406151a0(a1)));
                if ((uint32_t)sub_1403b5d70(v7, (uint32_t)v8) == 1) {
                    a1->f0x4f8_64 = v4 | 0x10;
                }
            }
        }
        v2 = 0;
    } else {
        sub_141aec590(a1, 0);
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1430b5170(struct class_1463c9130 *a1, struct s_1430b5170_1 *a2)
{
    struct s_1430b5170_32 *v1;

    if ((uint8_t)sub_1430b51f0(a1) == 0) {
        return;
    }
    v1 = (struct s_1430b5170_32 *)sub_1450da490(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_1430b5170_32 *)sub_1450da490(a2->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0x59_8 = v1->f0x59_8 | 1;
    return;
}

int32_t sub_1430b51f0(struct class_1463c9130 *a1)
{
    if (__builtin_expect(!!((a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
        return 0;
    }
    return sub_141849680(a1);
}

void sub_1430b5220(struct class_1463c9130 *a1, struct s_141779710_0 *a2, struct s_1452fbe00_1 *a3)
{
    uint32_t v1, v3, v4, v7, v10, v11, v14;
    struct s_1430b5220_32 *v2;
    uint64_t v5, v6, v8, v12, v13;
    struct s_1430b5220_34 *v9;
    uint8_t local_98[48];
    uint8_t local_68[48];

    v1 = a1->f0x380_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                sub_1452fbe00(((struct s_1452fbe00_0 *)(local_98)), a3);
                sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_98)), ((uint64_t)(local_68)), 0xc9843c43, 1, 0);
                v7 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_68))))) + 8);
                v8 = (uint64_t)v7 & 0x1ffff;
                if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
                    v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                    if (v9 != NULL) {
                        v10 = v9->f0x30_32;
                        v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        if (v5 + v6 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0)) {
                            v12 = a1->f0x3f4_32;
                            sub_1430b53b0(a1, a2, 1, v12);
                            return;
                        }
                    }
                }
            }
        }
    }
    v13 = sub_141779710(a2, a3, 1, 1, 0);
    v14 = a1->f0x3f4_32;
    if (__builtin_expect(!!((((uint32_t)v13 == v14) | ((uint32_t)v13 == 0)) == 0), 0)) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        return;
    }
    v12 = v14;
    sub_1430b53b0(a1, a2, 1, v12);
    return;
}

void sub_1430b53b0(struct class_1463c9130 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1416e5cc0_0 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1430b53b0_32 *v4;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[32];

    if (__builtin_expect(!!((a1->f0x4fe_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = (struct s_1416e5cc0_0 *)sub_145d297d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((uint32_t)sub_1416e5cc0(v1, a4) != 2), 1)) {
            return;
        }
    }
    if (a4 - 2 > 5) {
        return;
    }
    sub_1430b54c0(&local_4c, a3);
    v2 = local_4c;
    if (v2 != 0) {
        v3 = a1->f0x324_32;
        a1->f0x324_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 2) + 808) = v2;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
        *(ptr_u *)local_40 = local_48;
        *(uint32_u *)local_48 = v6 | v5;
        *(uint32_u *)&local_48[4] = v2;
        *(ptr_u *)&local_40[8] = (void *)sub_1430b54e0;
        *(ptr_u *)&local_40[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    if (((a4 != 5) & ((a4 & 5) != 4)) == 0) {
        a1->f0x4fa_8 = a1->f0x4fa_8 | 2;
    }
    return;
}

void sub_1430b54c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 != 1 ? (a2 != 2 ? (uint32_t)0 : 0xe4b1cf68) : 0xc9843c43;
    return;
}

void sub_1430b54e0(struct s_1430b54e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1430b54e0_33 *v2;
    void *v5;
    uint64_t v6;
    uint128_t local_28;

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
    v6 = ((uint64_t)(sub_140890620(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
    if (v6 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_28 = u128(0x1ffff0000007a, 0x1);
        sub_14133e5b0(((void *)(v6)), a1->f0x4_32, 2, ((uint64_t)(&local_28)));
    }
    return;
}

void *sub_1430b55b0(struct s_140fed470_0 *a1)
{
    struct s_1430b55b0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1430b55b0_33 *v4;

    v1 = (struct s_1430b55b0_32 *)sub_140fed470(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x130_32 != 0) {
        v2 = v1->f0x10_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_1430b5640(uint32_t a1)
{
    struct s_140f98620_0 *v1;

    v1 = (struct s_140f98620_0 *)sub_1450da490(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140f98620(v1, 0); return;
}

void sub_1430b5670(struct class_1463c9130 *a1, struct s_1430b5670_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_14529f360_0 *v4;
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xeddee86b);
    }
    v2 = a1->f0x4a0_32;
    if ((uint8_t)sub_1451565c0(v2, a1->f0x4b8_32) == 0) {
        v3 = v2;
    } else {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_1419f18e0(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1120)));
            if ((uint8_t)sub_1418308a0(a2->f0x9c_32) != 0) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(25, 0xffffffff, 0);
                sub_140f20540(v4, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
            }
        }
        v3 = a1->f0x4a0_32;
    }
    a1->f0x504_8 = a1->f0x504_8 & 0xef;
    if (v3 != -1) {
        a1->f0x4a0_32 = 0xffffffff;
    }
    return;
}

__regs_t sub_1430b5750(struct class_1463c9130 *a1, struct s_143093480_0 *a2, void *a3)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v6, v7, v9;
    uint128_t v5, v10, v11;
    void *v8;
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
    v1 = sub_141b6d3c0(a1);
    v2 = sub_1430b6140(a1, a2, (uint8_t)v1);
    if ((uint8_t)sub_14184a260(a1, (uint32_t)v2) != 0) {
        a1->f0x4f9_8 = a1->f0x4f9_8 | 1;
        v3 = 6;
        return __tailcall(sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3));
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_1430b6190)(a1, a2,   &v5);
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)v1 == 0) {
            return __regs(  v4,   v5);
        }
        if (__builtin_expect(!!((uint8_t)sub_1430b6450(a1) == 0), 0)) {
            a1->f0x4f9_8 = a1->f0x4f9_8 | 1;
            v3 = 6;
            return __tailcall(sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3));
        }
        v6 = ((int32_t (*)(FD_ANYARGS))sub_1430b6570)(a1,   &v5);
        v7 = (uint32_t)v6;
        v4 = *(int32_u *)(g_146755234 + (v7 << 2)) + (uint64_t)g_146755234;
        switch (v7) {
        case 0:
            v3 = 6;
            return __tailcall(sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3));
        case 1:
            a1->f0x4f9_8 = a1->f0x4f9_8 | 1;
            v3 = 6;
            return __tailcall(sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3));
        case 2:
            break;
        case 3:
            v3 = 2;
            return __tailcall(sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3));
        default:
            __indirect_jump(__undef64(),   v4,   g_146755234,   a3,   (uint32_t)v1,   a1,   a2);
        }
    } else {
        sub_1430b6380(a1, a2, a3);
        v8 = (void *)a1->f0x368_64;
        v4 = ((int8_t (*)(FD_ANYARGS))sub_1430b0f00)(a1,   &v5);
        if ((uint8_t)v4 != 0) {
            if (__builtin_expect(!!((a1->f0x504_8 & 1) == 0), 1)) {
                v9 = sub_1419a0f70(((struct s_141667fe0_0 *)(a1)));
                VCALL(v8, 18)(v8, &local_38, (uint32_t)((v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1)),   &v4);
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v10 = v_fsub32x4(local_38, local_48);
                v11 = v_fmul32x4(v10, v10);
                v5 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (*(float_u *)&g_149a630dc > as_f32((uint32_t)v5)) {
                    a1->f0x4f9_8 = a1->f0x4f9_8 | 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_140ecd880)(a1, 6,   &v5,   &v4);
                }
            }
        }
    }
    return __regs(  v4,   v5);
}

void sub_1430b58b0(struct class_1463c9130 *a1, struct s_1430b58b0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v9, v11;
    struct s_1430b58b0_32 *v3;
    void *v6;
    struct s_1430b58b0_33 *v10;
    uint128_t v12;
    float v13, v14;
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = sub_141b6d3c0(a1);
    v9 = sub_1430b5aa0((uint8_t)v8);
    if ((uint8_t)sub_14184a260(a1, (uint32_t)v9) == 0) {
        if ((uint8_t)sub_141b66ee0(a1, a2, ((struct class_1462e6510 *)(((char *)(v6)) + v7))) != 0) {
            v10 = (struct s_1430b58b0_33 *)sub_141bf6a00(((struct s_141667fe0_0 *)(a1)));
            if (v10 == NULL) {
                return;
            }
            v11 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
            if (v11 == 0) {
                return;
            }
            v12 = sub_144e2d5a0(((struct s_140341340_1 *)(v11 + 5264)), a2, local_54, 2, 0);
            v13 = v10->f0x10_f32;
            if (v13 != -1.0f) {
                if (!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v10)) + 16)), a2, local_50, 2, 0)) > as_f32((uint32_t)v12))) {
                    return;
                }
            } else {
                v14 = v10->f0x20_f32;
                if (v14 == -1.0f) {
                    return;
                }
                if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v10)) + 32)), a2, local_4c, 2, 0)))) {
                    return;
                }
            }
            sub_1430b0f50(a1, a2); return;
        }
        if ((uint8_t)v8 != 0) {
            if ((a1->f0x500_8 & 1) != 0) {
                v2 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            v2 = 2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        return;
    }
    a1->f0x4f9_8 = a1->f0x4f9_8 | 1;
    v2 = 6;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

int32_t sub_1430b5aa0(uint8_t a1)
{
    return a1 != 0 ? (uint32_t)2000 : 750;
}

int8_t sub_1430b5ab0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1430b5ab0_32 *v3;
    struct s_1430b5ab0_33 *v4;
    uint32_t v5;

    v1 = sub_1430b5cf0(a1);
    if ((uint8_t)sub_1430b5b20((uint32_t)v1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1430b5ab0_32 *)sub_1430b5e30((uint32_t)v1);
        v4 = (struct s_1430b5ab0_33 *)sub_1430b5e50((uint32_t)v1);
        v5 = v4->f0x4_32 | v3->f0x4_32;
        v2 = v5 != 0;
    }
    return v2;
}

int32_t sub_1430b5af0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147f05794;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)&g_147f05798;
    v3 = 0;
    while (*(uint32_u *)v2 != 0) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 20;
    }
    return v3;
}

int8_t sub_1430b5b20(uint32_t a1)
{
    return a1 < 45;
}

void sub_1430b5b30(uint32_t a1, struct s_1404dea80_0 *a2, struct s_1404dea80_0 *a3)
{
    struct s_1430b5b30_32 *v1;
    struct s_1430b5b30_33 *v2;
    uint32_t v3, v4, v10;
    uint16_t v5, v8;
    uint64_t v6, v7;
    struct s_1430b5b30_34 *v9;

    v1 = (struct s_1430b5b30_32 *)sub_141668070(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1430b5b30_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_8 & 1) != 0) {
        return;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
    if (v3 == 2) {
        v4 = v2->f0x38_32;
        if ((uint8_t)sub_1404deaa0(a3, v4) == 0) {
            sub_1404dea80(a3, v4); return;
        }
    } else if (v3 != 1) {
        sub_1404dea80(a2, v2->f0x18_32);
        sub_1404dea80(a2, v2->f0x1c_32);
        sub_1404dea80(a2, v2->f0x20_32);
        sub_1404dea80(a2, v2->f0x24_32);
        v5 = v2->f0x30_16;
        if (v5 == 0) {
            return;
        }
        v6 = 0;
        v7 = 0;
        v8 = v5;
        do {
            v9 = ((struct s_140014c20_0 *)(*(ptr_u *)(v2->f0x28_64 + v6)));
            if (v9 != NULL) {
                sub_1404dea80(a2, v9->f0x8_32);
                v8 = v2->f0x30_16;
            }
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v7 < v8);
    } else {
        v10 = v2->f0x38_32;
        if ((uint8_t)sub_1404deaa0(a2, v10) == 0) {
            sub_1404dea80(a2, v10); return;
        }
    }
    return;
}

void sub_1430b5c40(uint32_t a1, struct s_1404dea80_0 *a2)
{
    struct s_1430b5c40_32 *v1;

    v1 = (struct s_1430b5c40_32 *)sub_1416680e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1404dea80(a2, v1->f0x90_32); return;
}

void sub_1430b5c70(uint32_t a1, struct s_1404dea80_0 *a2)
{
    struct s_1430b5c70_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_1430b5c70_32 *)sub_1430b2e50(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x48_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = ((uint64_t)v2 << 2) - 4;
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_1430b5ee0(*(uint32_u *)(((char *)(v3)) + v5), a2) == 0) break;
            if (v4 != v5) {
                v5 = v5 + 4;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1430b5cd0(struct s_1430b5cd0_0 *a1)
{
    uint128_t v1;

    v1 = *(uint64_u *)&g_14abbef40;
    a1->f0x4_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return;
}

int32_t sub_1430b5cf0(uint32_t a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a460)));
    v1 = *(uint32_u *)&g_147f05794;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a460)));
        return v2;
    }
    v3 = (void *)&g_147f05798;
    v4 = 0;
    while (*(uint32_u *)v3 != a1) {
        v4 = v4 + 1;
        if (v1 == v4) {
            v2 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a460)));
            return v2;
        }
        v3 = ((char *)(v3)) + 20;
    }
    v2 = v4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a460)));
    return v2;
}

int8_t sub_1430b5d50(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 >= a1 + 3000;
}

void sub_1430b5d60(struct s_1430b5d60_0 *a1, uint32_t a2)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x3c_8 != 0), 0)) {
        a1->f0x38_32 = a2;
        return;
    }
    if (a1->f0x38_32 == a2) {
        return;
    }
    if (a1->f0x14_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24));
        v2 = 0;
        do {
            sub_145002750(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x14_32);
    }
    a1->f0x38_32 = a2;
    return;
}

int8_t sub_1430b5dc0(uint32_t a1)
{
    uint64_t v1;
    struct s_1430b5dc0_32 *v2;
    struct s_1430b5dc0_33 *v3;
    uint32_t v4, v5, v6;

    v1 = sub_1430b5cf0(a1);
    if ((uint8_t)sub_1430b5b20((uint32_t)v1) == 0) {
        return 0;
    }
    v2 = (struct s_1430b5dc0_32 *)sub_1430b5e30((uint32_t)v1);
    v3 = (struct s_1430b5dc0_33 *)sub_1430b5e50((uint32_t)v1);
    v4 = v2->f0x4_32;
    v5 = v3->f0x4_32;
    if ((v4 | v5) == 0) {
        return 0;
    }
    if (v4 == 0) {
        v6 = v5;
    } else {
        if ((uint8_t)sub_140434790(((struct s_140066dc0_0 *)(v2))) == 0) {
            return 0;
        }
        v6 = v3->f0x4_32;
    }
    if (v6 != 0) {
        v3 = (struct s_1430b5dc0_33 *)sub_140265270(((struct s_140066dc0_0 *)(v3)));
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_1430b5e30(uint32_t a1)
{
    return (void *)((uint64_t)a1 * 344 + 0x147f05b28);
}

void *sub_1430b5e50(uint32_t a1)
{
    return (void *)(((uint64_t)a1 << 6) + 0x147f097a8);
}

void sub_1430b5e70(struct s_1430b5e70_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 24;
        v2 = 0;
        do {
            v3 = a1->f0x14_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x14_32 = v3 + 1;
            sub_1402d8ce0(((struct s_140003c80_0 *)(v4)));
            sub_1402d8d00(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x38_32, a2, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

int8_t sub_1430b5ee0(uint32_t a1, struct s_1404dea80_0 *a2)
{
    struct s_1430b5ee0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1430b5ee0_32 *)sub_1419c12e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x44_32;
        if ((uint8_t)sub_1404deaa0(a2, v2) == 0) {
            sub_1404dea80(a2, v2);
        }
    }
    return v1 != NULL;
}

int32_t sub_1430b5f20(void)
{
    uint32_t v1, v4, v7, v10;
    uint64_t v2, v6, v8, v12;
    struct s_1430b5f20_32 *v3;
    struct s_140003c80_0 *v5;
    struct s_1430b5f20_33 *v9;
    struct s_144d9c190_0 *v11;

    v1 = *(uint32_u *)&g_147f097a4;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 6) + (uint64_t)g_147f097a8;
        v3 = (struct s_1430b5f20_32 *)g_147f097a8;
        do {
            sub_14014ed40(v3);
            v4 = v3->f0x14_32;
            if (v4 == 0) goto continue_1430b5f83;
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v3)) + 24));
            v6 = (uint64_t)v4 << 4;
            do {
                sub_140003c00(v5);
                v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
                v6 = v6 - 16;
            } while (v6 != 0);
        continue_1430b5f83:
            v3->f0x10_64 = 2;
            v3->f0x0_64 = 2;
            v3 = ((struct s_140066dc0_0 *)(((char *)((void *)v3)) + 64));
        } while ((uint64_t)v3 != v2);
    }
    *(uint64_u *)&g_147f097a0 = 45;
    v7 = *(uint32_u *)&g_147f05b24;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 344 + (uint64_t)g_147f05b28;
        v9 = (struct s_1430b5f20_33 *)g_147f05b28;
        do {
            sub_14014ed90(v9);
            v10 = v9->f0x4c_32;
            if (v10 == 0) goto continue_1430b5ff0;
            v11 = ((struct s_140003c80_0 *)(((char *)((void *)v9)) + 80));
            v12 = (uint64_t)v10 << 4;
            do {
                sub_144d9c180(v11);
                v11 = ((struct s_140003c80_0 *)(((char *)((void *)v11)) + 16));
                v12 = v12 - 16;
            } while (v12 != 0);
        continue_1430b5ff0:
            v9->f0x48_64 = 16;
            v9->f0x0_64 = 16;
            v9 = ((struct s_140066dc0_0 *)(((char *)((void *)v9)) + 344));
        } while ((uint64_t)v9 != v8);
    }
    *(uint64_u *)&g_147f05b20 = 45;
    *(uint64_u *)&g_147f05790 = 45;
    return 45;
}

void sub_1430b6030(struct s_1430b6030_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    sub_14014ed40(a1);
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 2;
    a1->f0x0_64 = 2;
    return;
}

void sub_1430b6080(struct s_1430b6080_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    sub_14014ed90(a1);
    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 80));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x48_64 = 16;
    a1->f0x0_64 = 16;
    return;
}

void sub_1430b60d0(struct class_1463c9130 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    if (a2 != 0) {
        local_18 = 0x3fffff;
        if (sub_1400bf810(a2, &local_18, 0) != 0) {
            v1 = local_18;
            if ((~v1 & 0x3fffff) != 0) {
                v2 = ((char *)((void *)a1)) + 972;
                sub_1451d0a60(&local_14, v1, *(uint32_u *)&g_14ab5d128);
                sub_144fefc40(v2, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 30);
            }
        }
    }
    return;
}

int32_t sub_1430b6140(struct class_1463c9130 *a1, struct s_1430b6140_1 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if ((uint8_t)sub_1430b0f00(a1) != 0) {
            return 750;
        }
    }
    if ((uint8_t)sub_1418308a0(a2->f0x9c_32) == 0) {
        return 3000;
    }
    return (a1->f0x504_8 & 1) == 0 ? (uint32_t)750 : 3000;
}

int32_t sub_1430b6190(struct class_1463c9130 *a1, struct s_1430b6190_1 *a2)
{
    void *v1, *v7;
    uint8_t v2, v3;
    struct s_14529f360_0 *v4;
    uint64_t v5, v8;
    struct s_1430b6190_32 *v6;
    struct s_1430b6190_33 *v9;
    float v10;
    uint128_t v11, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (sub_141830900(a1->f0x404_32) == 0) {
        return 0;
    }
    if (sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x368_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = 1;
    if ((a1->f0x504_8 & 8) == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1451565c0(a1->f0x4a0_32, a1->f0x4b8_32) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = 1;
        } else if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1120))) == 0) {
            v3 = 1;
            v2 = 0;
        } else {
            v3 = 1;
        }
    }
    if ((int8_t)a1->f0x501_8 < 0) {
        v5 = 0;
    } else {
        v6 = (struct s_1430b6190_32 *)sub_1430b8850(a1);
        v7 = (void *)a1->f0x428_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            if (v6 == NULL || (v6->f0x8_8 & 1) == 0) {
                v5 = 0;
                goto L_b17;
            }
            ((void (*)(FD_ANYARGS))sub_143093480)(a2, v1, v6, 1, 0,   &v8);
            if ((v3 & v2) != 0) {
                v5 = 1;
                goto L_b17;
            }
            v5 = 1;
        } else {
            v8 = VCALL(v7, 5)(v7, a2, v1, ((char *)((void *)a1)) + 496);
            if (__builtin_expect(!!((v3 & v2) != 0), 1)) {
                v5 = 0;
                goto L_b17;
            }
            v5 = 1;
        }
        if ((uint8_t)v8 == 0) {
            return v5;
        }
    }
L_b17:
    if ((a1->f0x504_8 & 1) != 0) {
        v9 = (struct s_1430b6190_33 *)sub_1416689b0(a1->f0x408_32);
        if (v9 != NULL) {
            v10 = v9->f0xa0_f32;
            if (v10 > 0.0f) {
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v5 = (v5 & 0xffffffffffffff00) | 4;
                v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), local_58);
                v12 = v_fmul32x4(v11, v11);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v10 * v10) {
                    return v5;
                }
            }
        }
    }
    if (v3 != 0) {
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        local_78 = v13;
        if ((v2 | (uint8_t)sub_1430aa460(&local_78, &local_88)) != 1) {
            return (v5 & 0xffffffffffffff00) | 3;
        }
    }
    return 0;
}

void sub_1430b6380(struct class_1463c9130 *a1, struct s_143093480_0 *a2, void *a3)
{
    struct s_1430b2080_3 *v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint128_t v6;
    uint32_t local_2c;

    v1 = (struct s_1430b2080_3 *)sub_1416689b0(a1->f0x408_32);
    if (v1 != NULL) {
        if (a1->f0x368_64 != 0) {
            v2 = sub_1419a0f70(((struct s_141667fe0_0 *)(a1)));
            v3 = ((char *)((void *)a1)) + 1056;
            sub_141baa490(a1, v3, (uint32_t)v2);
            v4 = sub_1419a0fa0(((struct s_141667fe0_0 *)(a1)));
            v5 = ((char *)((void *)a1)) + 1024;
            sub_1430b2080(&local_2c, a2, ((struct s_140fed470_0 *)(a1->f0x368_64)), v1, ((uint64_t)(((char *)((void *)a1)) + 1000)), ((uint64_t)(v5)), ((uint64_t)(v3)), ((uint64_t)(a3)), (uint8_t)v4);
            a1->f0x414_32 = local_2c;
            v6 = *(uint128_u *)v5;
            *(uint128_u *)(((char *)(a3)) + 12) = *(uint128_u *)(((char *)((void *)a1)) + 1036);
            *(uint128_u *)a3 = v6;
        }
    }
    return;
}

int8_t sub_1430b6450(struct class_1463c9130 *a1)
{
    struct s_1430b6450_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v9, v11;
    struct s_140c7cc90_1 *v5;
    void *v6, *v10;
    struct s_1430b8110_2 *v8;
    uint8_t local_38[16];

    if (a1->f0x368_64 == 0) {
        return 0;
    }
    if ((int8_t)a1->f0x4f8_8 < 0) {
        return a1->f0x358_64 != 0;
    }
    sub_1430b7930(((struct s_1405f0ff0_0 *)(local_38)));
    v1 = (struct s_1430b6450_32 *)a1->f0x360_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(uint64_u *)local_38;
    *(uint128_u *)&a1->f0x358_64 = *(uint128_t *)local_38;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140c7cc90_1 *)a1->f0x10_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)((void *)a1)) + 496;
    if ((uint8_t)sub_1459158f0(a1, ((struct s_140060340_1 *)(v6))) == 0) {
        return 0;
    }
    v7 = sub_1416689b0(a1->f0x408_32);
    v8 = (struct s_1430b8110_2 *)sub_141354a90(a1->f0x40c_32);
    if (v7 == 0) {
        if (v8 == NULL) {
            return 0;
        }
        v9 = sub_1430b8110(a1, v6, v8);
    } else {
        v9 = sub_1430b79a0(a1, ((struct s_140118050_0 *)(v6)), v5, ((void *)(a1->f0x368_64)), v7);
    }
    if ((uint8_t)v9 != 0) {
        v10 = (void *)a1->f0x358_64;
        v11 = VCALL(v10, 3)(v10);
        if ((uint8_t)v11 != 0) {
            a1->f0x4f8_8 = a1->f0x4f8_8 | 0x80;
            return 1;
        }
    }
    return 0;
}

int32_t sub_1430b6570(struct class_1463c9130 *a1)
{
    struct s_1400d0320_1 *v1;
    struct s_1430b6570_32 *v2, *v22, *v28;
    uint32_t v3, v4, v6, v8, v10, v11, v14, v16, v17, v18, v19, v25, v46, v47, v51, v52, v54, v58, v61,
        v66, v68, v69, v70, v71, v75, v76, v78;
    struct s_1430b6570_33 *v5;
    void *v7, *v12, *v15, *v21, *v65, *v85;
    uint128_t v9, v13, v35, v36, v86;
    bool v20, v57, v74;
    struct s_140817570_2 *v23;
    struct s_1430b6570_34 *v24;
    uint64_t v26, v33, v40, v41, v48, v49, v50, v53, v56, v62, v63, v64, v67, v73, v79, v80, v83, v87;
    struct s_1430b6570_35 *v27;
    struct s_1430b6570_36 *v29;
    struct class_14655f2f0 *v30;
    int32_t v31, v38, v39;
    struct s_1430b6570_37 *v32;
    float v34, v44, v60, v84;
    struct s_1430b6570_39 *v37;
    int64_t v42, v43, v81, v82;
    struct s_1430b6570_40 *v45;
    struct s_1430b6570_41 *v55;
    struct s_1430b6570_42 *v59;
    struct s_1430b6570_43 *v72;
    struct s_1430b6570_44 *v77;
    uint8_t local_300[8];
    uint8_t local_2f8[80];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[161];
    uint8_t local_1b8[80];
    uint8_t local_168[148];
    uint8_t local_b8[64];

    v1 = (struct s_1400d0320_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1430b6570_32 *)a1->f0x358_64;
        if (v2 == NULL) {
            v3 = (uint8_t)sub_1430b6e40(a1);
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
            v3 = (uint8_t)sub_1430b6e40(a1);
            return v3;
        }
        v4 = a1->f0x414_32;
        if (v4 != 0) {
            v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v6 = v5->f0x20_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x28_64;
                v8 = v6 - 1;
                v9 = (uint8_t)v4 & 0x7f;
                v10 = v4 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) == v4) {
                                v18 = v17 | (v11 << 4);
                                goto break_b9;
                            }
                            v19 = (v16 - 1) & v16;
                            v16 = v19;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                        v18 = 0xffffffff;
                        break;
                    }
                    v10 = v11 + 1;
                }
            } else {
                v18 = 0xffffffff;
                v7 = (void *)v5->f0x28_64;
            }
        break_b9:
            v20 = v18 == -1;
            v21 = (void *)(v20 ? 0 : (v20 ? 0 : ((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + (uint64_t)v7) + 16) + 4);
        } else {
            v21 = NULL;
        }
        sub_1456dac00(((struct s_14008e810_0 *)(a1->f0x358_64)), ((struct s_1456dac00_1 *)(local_1b8)), v21);
        *(uint32_u *)&local_168[144] = 0x3c23d70a;
        v22 = (struct s_1430b6570_32 *)a1->f0x358_64;
        v23 = (struct s_140817570_2 *)sub_140813670(((void *)(v22->f0x780_64)), v22->f0x7c8_32);
        if (v23 == NULL) {
            v3 = 3;
        } else {
            v24 = (struct s_1430b6570_34 *)v22->f0x798_64;
            if (v24 == NULL) {
                v3 = 3;
            } else {
                v25 = a1->f0x408_32;
                v26 = sub_1416689b0(v25);
                if (v26 != 0) {
                    *(uint64_u *)local_300 = v26;
                    v27 = (struct s_1430b6570_35 *)sub_1430b6e90(v25);
                    if (v27 != NULL) {
                        if ((a1->f0x504_8 & 1) != 0 && (v27->f0x80_8 & 1) != 0) {
                            if ((uint32_t)sub_1430da650(v24, ((struct s_1408172e0_1 *)(local_1b8)), v27->f0x7c_32) == 1) {
                                v3 = 2;
                                goto L_b58;
                            }
                        }
                        sub_1408172e0(v24, ((struct s_1408172e0_1 *)(local_1b8)), v23);
                        if ((v27->f0x80_8 & 2) != 0) {
                            v28 = (struct s_1430b6570_32 *)a1->f0x358_64;
                            *(uint64_u *)&local_268[16] = 0x3ca3d70a3dcccccd;
                            *(uint8_t *)&local_268[24] = 0;
                            *(uint32_u *)&local_268[28] = 0;
                            *(uint16_u *)&local_268[32] = 257;
                            *(uint64_u *)&local_268[36] = 0x100000141a00000;
                            *(uint8_t *)&local_268[44] = 0;
                            *(uint64_u *)&local_268[48] = 0x427000003f800000;
                            *(uint32_u *)&local_268[56] = 0x41700000;
                            *(uint16_u *)&local_268[60] = 0;
                            *(uint64_u *)&local_268[64] = 0x3dcccccd3f800000;
                            *(uint32_u *)&local_268[72] = 0x3e4ccccd;
                            *(uint8_t *)&local_268[76] = 0;
                            *(uint32_u *)&local_268[80] = 0x3e4ccccd;
                            *(uint64_u *)&local_268[96] = 0x3f800000;
                            *(uint8_t *)&local_268[84] = 1;
                            *(uint64_u *)&local_268[104] = 0;
                            *(uint64_u *)&local_268[120] = 0;
                            *(uint64_u *)&local_268[112] = 0x3f80000000000000;
                            *(uint64_u *)&local_268[128] = 0;
                            *(uint64_u *)&local_268[136] = 0x3f800000;
                            *(uint8_t *)&local_268[160] = 0;
                            *(uint128_t *)&local_268[144] = 0;
                            *(ptr_u *)local_268 = (void *)&g_1466e1668;
                            sub_141b73c90(((struct s_141b73c90_0 *)(&local_268[16])));
                            VCALL(local_268, 1)(local_268);
                            *(ptr_u *)local_268 = (void *)&g_1463cb658;
                            sub_141b73c90(((struct s_141b73c90_0 *)(&local_268[16])));
                            *(uint32_u *)&local_268[16] = 0x3e4ccccd;
                            *(uint8_t *)&local_268[76] = 1;
                            *(uint32_u *)&local_268[80] = 0x3e99999a;
                            sub_1430d0bf0(v28, local_268);
                        }
                        v29 = (struct s_1430b6570_36 *)v24->f0x88_64;
                        if (v29 == NULL) {
                            v3 = (uint8_t)sub_1430b6e40(a1);
                            goto L_b58;
                        }
                        v30 = (struct class_14655f2f0 *)v29->f0x58_64;
                        if (v30 == NULL) {
                            v3 = 3;
                            goto L_b58;
                        }
                        *(v256_u *)local_268 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_268 = 0x3f800000;
                        *(uint32_u *)&local_268[20] = 0x3f800000;
                        *(uint32_u *)&local_268[40] = 0x3f800000;
                        *(uint64_u *)local_2f8 = v30->f0x40_64;
                        *(uint64_u *)&local_2f8[8] = 0xffffffff;
                        *(uint64_u *)&local_2f8[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_2f8[24] = 0;
                        *(uint64_u *)&local_2f8[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_2f8[40] = 0x9a6dcb69;
                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_2f8)));
                        v31 = *(uint32_u *)&local_2f8[8];
                        if (v31 >= *(int32_u *)&local_2f8[16]) {
                            v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_2f8));
                            if (v31 < (int32_t)(v32->f0x1c_32 & 0x7fffffff)) {
                                v33 = v32->f0x20_64;
                                if (((v33 == 0xffffffffffffffe0 - (uint64_t)v32) | (v33 == 1)) != 0) {
                                    v3 = 3;
                                    goto L_b58;
                                }
                                sub_1430b6ec0(a1, v30);
                                v34 = *(float_u *)(*(uint64_u *)local_300 + 164);
                                if (v34 > 0.0f) {
                                    sub_1430b7050(((char *)((void *)a1)) + 496, local_268, v30, a1->f0x458_32);
                                    local_2a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                    sub_144dc3790(&local_2a8, &local_278);
                                    v35 = v_fsub32x4(*(uint128_t *)&local_268[48], local_278);
                                    v36 = v_fmul32x4(v35, v35);
                                    if (v34 * v34 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                                        v3 = (uint8_t)sub_1430b6e40(a1);
                                        goto L_b58;
                                    }
                                }
                                if ((int8_t)a1->f0x501_8 >= 0) {
                                    *(uint64_u *)local_2f8 = v30->f0x40_64;
                                    *(uint64_u *)&local_2f8[8] = 0xffffffff;
                                    *(uint64_u *)&local_2f8[16] = 0xffffffffffffffff;
                                    *(uint64_u *)&local_2f8[24] = 0;
                                    *(uint64_u *)&local_2f8[32] = 0x3f80000000000000;
                                    *(uint32_u *)&local_2f8[40] = 0xbbd049ff;
                                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_2f8)));
                                    v37 = ((struct s_140014650_34 *)(*(ptr_u *)local_2f8));
                                    v38 = *(uint32_u *)&local_2f8[8];
                                    v39 = v37->f0x1c_32 & 0x7fffffff;
                                    if (((v38 >= *(int32_u *)&local_2f8[16]) & (v38 < v39)) != 0) {
                                        v40 = v37->f0x20_64;
                                        v41 = (uint64_t)&v37->f0x20_64 + v40;
                                        if (((v41 == 0) | (v40 == 1)) == 0) {
                                            v42 = (int32_t)(v38 + *(uint32_u *)&local_2f8[12]);
                                            v43 = v42 / (uint32_t)v39;
                                            if ((int32_t)v43 != v43) __trap("de");
                                            v44 = *(float_u *)(v41 + (uint64_t)(uint32_t)(v42 % (uint32_t)v39) * 80 + 76);
                                            v45 = (struct s_1430b6570_40 *)v30->f0x40_64;
                                            *(ptr_u *)local_2f8 = v45;
                                            *(uint64_u *)&local_2f8[32] = 0x3f80000000000000;
                                            *(uint64_u *)&local_2f8[40] = 0x7ea9dfc47ea9dfc4;
                                            *(uint32_u *)&local_2f8[48] = 0x3b5f622c;
                                            v46 = v45->f0x1c_32;
                                            *(uint64_u *)&local_2f8[24] = 0;
                                            *(uint64_u *)&local_2f8[8] = 0xffffffff;
                                            *(uint64_u *)&local_2f8[16] = 0xffffffffffffffff;
                                            v47 = v46 & 0x7fffffff;
                                            *(uint64_u *)&local_2f8[72] = v47;
                                            if (v47 != 0) {
                                                v48 = *(uint64_u *)&local_2f8[72];
                                                v49 = (v48 << 4) + (v48 << 6);
                                                *(uint64_u *)local_300 = v49;
                                                v50 = 0;
                                                v51 = 0;
                                                v52 = 0;
                                                v53 = 0;
                                                for (;;) {
                                                    v54 = (int32_t)(v50 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v50 & 0x1f);
                                                    if ((v54 & v51) == 0) {
                                                        v55 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_2f8));
                                                        v56 = v55->f0x20_64;
                                                        v57 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_2f8)), ((struct s_1400525e0_35 *)((v56 != 1 ? v56 + (uint64_t)v55 + 32 : 0) + v53))) != 0;
                                                        if (v57) {
                                                            v58 = v54;
                                                        } else {
                                                            v58 = 0;
                                                        }
                                                        if (v57) break;
                                                        v49 = *(uint64_u *)local_300;
                                                        v51 = v51 | v54;
                                                        v52 = v52 | v58;
                                                    } else if ((v54 & v52) != 0) break;
                                                    v53 = v53 + 80;
                                                    if (v49 == v53) {
                                                        v50 = *(uint64_u *)&local_2f8[72];
                                                        break;
                                                    }
                                                    v50 = v50 + 1;
                                                }
                                                v59 = ((struct s_140014650_34 *)(*(ptr_u *)local_2f8));
                                                v60 = *(float_u *)&local_2f8[32];
                                                v61 = v59->f0x1c_32;
                                                *(uint64_u *)local_300 = v61 & 0x7fffffff;
                                                *(uint32_u *)&local_2f8[16] = v50;
                                                if (!(v60 > 0.0f)) {
                                                    v62 = 0;
                                                } else {
                                                    if (*(uint32_u *)local_300 == 0) goto L_b57;
                                                    v63 = v59->f0x20_64;
                                                    v64 = *(uint64_u *)local_300;
                                                    v65 = (void *)((v63 == 1 ? 0 : v63 + (uint64_t)v59 + 32) + 72);
                                                    v62 = 0;
                                                    for (;;) {
                                                        if (*(float_u *)v65 >= v60) break;
                                                        v62 = v62 + 1;
                                                        if (v64 == v62) {
                                                            v62 = 0;
                                                            break;
                                                        }
                                                        v65 = ((char *)(v65)) + 80;
                                                    }
                                                }
                                                v66 = *(uint32_u *)local_300;
                                                *(uint32_u *)&local_2f8[12] = v62;
                                                *(uint32_u *)&local_2f8[8] = 0xffffffff;
                                                *(uint32_u *)&local_2f8[28] = 0;
                                                *(uint64_u *)&local_2f8[20] = 0xffffffff;
                                                if (v66 != 0) {
                                                    v67 = 0;
                                                    v68 = 0;
                                                    v69 = 0;
                                                    v70 = *(uint64_u *)local_300;
                                                    for (;;) {
                                                        v71 = (int32_t)(v67 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v67 & 0x1f);
                                                        if ((v71 & v68) == 0) {
                                                            v72 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_2f8));
                                                            v73 = v72->f0x20_64;
                                                            v74 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_2f8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v62 + v67) % v70) * 80 + (v73 != 1 ? v73 + (uint64_t)v72 + 32 : 0)))) != 0;
                                                            v75 = v74 ? v71 : 0;
                                                            if (v74) break;
                                                            v70 = *(uint64_u *)local_300;
                                                            v68 = v68 | v71;
                                                            v69 = v69 | v75;
                                                        } else if ((v71 & v69) != 0) break;
                                                        v76 = (uint32_t)v67 + 1;
                                                        if (v70 == v76) {
                                                            v67 = v70;
                                                            break;
                                                        }
                                                        v67 = v76;
                                                    }
                                                    v77 = ((struct s_140014650_34 *)(*(ptr_u *)local_2f8));
                                                    v78 = v77->f0x1c_32 & 0x7fffffff;
                                                    if ((uint32_t)v67 < v78) {
                                                        v79 = v77->f0x20_64;
                                                        v80 = (uint64_t)&v77->f0x20_64 + v79;
                                                        if (((v80 == 0) | (v79 == 1)) == 0) {
                                                            v81 = (int32_t)((uint32_t)v67 + *(uint32_u *)&local_2f8[12]);
                                                            v82 = v81 / v78;
                                                            if ((int32_t)v82 != v82) __trap("de");
                                                            v83 = (uint32_t)(v81 % v78);
                                                            if (v44 > 0.0f) {
                                                                v84 = *(float_u *)(v80 + v83 * 80 + 72);
                                                                if (v84 > 0.0f && v84 > v44) {
                                                                    v85 = ((char *)((void *)a1)) + 496;
                                                                    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
                                                                    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                                                                    sub_1430b7050(v85, local_2f8, v30, v44);
                                                                    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                                                                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                                                                    sub_1430b7050(v85, local_b8, v30, v84);
                                                                    local_288 = *(uint128_t *)&local_b8[48];
                                                                    v86 = *(uint128_t *)&local_2f8[48];
                                                                    local_298 = v86;
                                                                    if ((uint8_t)sub_1430b71b0(a1, v1, &local_298, &local_288) == 0) {
                                                                        v3 = (uint8_t)sub_1430b6e40(a1);
                                                                        goto L_b58;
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
            L_b57:
                v3 = 3;
            }
        }
    L_b58:
        v87 = *(uint64_u *)&local_168[96];
        if (v87 == 0) {
            return v3;
        }
        ((fn_t)v87)(local_168);
        return v3;
    }
    return 0;
}

int32_t sub_1430b6e40(struct class_1463c9130 *a1)
{
    struct s_1430b6e40_32 *v1;

    v1 = (struct s_1430b6e40_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1418308a0(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x428_64 != 0), 0)) {
        return 0;
    }
    return sub_141aec150(a1->f0x408_32, a1->f0x40c_32);
}

uint64_t sub_1430b6e90(uint32_t a1)
{
    struct s_1430b6e90_32 *v1;

    v1 = (struct s_1430b6e90_32 *)sub_1416689b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1430b78c0(v1->f0x98_32)));
}

void sub_1430b6ec0(struct class_1463c9130 *a1, struct s_1430b6ec0_1 *a2)
{
    struct s_1430b6ec0_32 *v1;
    int32_t v2, v3, v9, v10;
    struct s_1430b6ec0_33 *v4;
    int64_t v5, v6, v12, v13;
    uint64_t v7, v14;
    struct s_1430b6ec0_35 *v8;
    struct s_1430b6ec0_36 *v11;
    uint8_t local_78[44];

    if (__builtin_expect(!!((a1->f0x4fe_8 & 8) != 0), 1)) {
        return;
    }
    *(uint64_u *)local_78 = a2->f0x40_64;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
    *(uint32_u *)&local_78[40] = 0x9a6dcb69;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
    v1 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
    v2 = *(uint32_u *)&local_78[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_78[16])) != 0) {
        v4 = NULL;
    } else {
        v5 = (int32_t)(v2 + *(uint32_u *)&local_78[12]);
        v6 = v5 / (uint32_t)v3;
        if ((int32_t)v6 != v6) __trap("de");
        v7 = v1->f0x20_64;
        v4 = (struct s_1430b6ec0_33 *)((uint64_t)(uint32_t)(v5 % (uint32_t)v3) * 80 + (v7 != 1 ? v7 + (uint64_t)v1 + 32 : 0));
    }
    *(uint64_u *)local_78 = a2->f0x40_64;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
    *(uint32_u *)&local_78[40] = 0x9a6dcb69;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
    *(uint32_u *)&local_78[8] = *(uint32_u *)(*(uint64_u *)local_78 + 28) & 0x7fffffff;
    sub_1458f9540(((struct s_1458f9540_0 *)(local_78)));
    v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
    v9 = *(uint32_u *)&local_78[8];
    v10 = v8->f0x1c_32 & 0x7fffffff;
    if (((v9 >= v10) | (v9 < *(int32_u *)&local_78[16])) != 0) {
        v11 = NULL;
    } else {
        v12 = (int32_t)(v9 + *(uint32_u *)&local_78[12]);
        v13 = v12 / (uint32_t)v10;
        if ((int32_t)v13 != v13) __trap("de");
        v14 = v8->f0x20_64;
        v11 = (struct s_1430b6ec0_36 *)((uint64_t)(uint32_t)(v12 % (uint32_t)v10) * 80 + (v14 != 1 ? v14 + (uint64_t)v8 + 32 : 0));
    }
    if (v4 != NULL) {
        a1->f0x458_32 = v4->f0x48_32;
    }
    if (v11 != NULL) {
        a1->f0x45c_32 = v11->f0x4c_32;
    }
    a1->f0x4f8_64 = a1->f0x4f8_64 | 0x8000000000000;
    return;
}

void sub_1430b7050(void *a1, void *a2, struct class_14655f2f0 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    sub_1430b7750(a1, local_98, a3);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    sub_140e569f0(a3, 0.0, a4, local_d8, 0);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint32_u *)local_d8;
    v3 = *(uint128_t *)&local_98[16];
    v4 = *(uint32_u *)&local_d8[4];
    v5 = *(uint128_t *)&local_98[32];
    v6 = *(uint32_u *)&local_d8[8];
    v7 = *(uint32_u *)&local_d8[24];
    v8 = *(uint32_u *)&local_d8[40];
    v9 = *(uint32_u *)&local_d8[56];
    v10 = *(uint32_u *)&local_d8[16];
    v11 = *(uint32_u *)&local_d8[20];
    v12 = *(uint32_u *)&local_d8[32];
    v13 = *(uint32_u *)&local_d8[36];
    v14 = *(uint32_u *)&local_d8[48];
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_98[48]);
    v16 = *(uint32_u *)&local_d8[52];
    *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    return;
}

int32_t sub_1430b71b0(struct class_1463c9130 *a1, struct s_1400d0320_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t v1, v9, v16, v17, v20, v42, v43;
    uint32_t v2, v8, v24, v27, v28, v29, v32, v33;
    void *v3, *v22;
    float v4, v34, v40;
    uint128_t v5, v6, v7, v35, v36, v37, v38, v39, v41;
    v256_t v10, v11, v12, v13, v14, v15;
    struct s_1430b71b0_33 *v18;
    uint16_t v19;
    struct s_1430b71b0_34 *v21, *v23;
    struct s_1400d0320_1 *v25;
    struct s_1430b71b0_36 *v26;
    struct s_1400d0320_1 *v30;
    struct s_1430b71b0_37 *v31;
    uint8_t local_e58[37];
    uint64_t local_e28;
    uint64_t local_e20;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = sub_141aec150(a1->f0x408_32, a1->f0x40c_32);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x368_64;
    if (v3 == NULL) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 19))(v3)   != 0) {
        return v2;
    }
    VCALL(v3, 4)(v3, local_8f8);
    v4 = *(float_u *)&local_8f8[8];
    local_e20 = 0;
    local_e28 = 0;
    sub_14106df50(&local_e20, &local_e28);
    ((void (*)(FD_ANYARGS))sub_1411254c0)(a2,   &v5);
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)a3;
    *(uint32_u *)&local_458[368] = 0;
    *(uint64_u *)&local_e58[16] = 0;
    *(uint128_t *)local_e58 = 0;
    *(uint64_u *)&local_e58[24] = 0x1ffffffff;
    *(uint32_u *)&local_e58[32] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint8_t *)&local_e58[36] = 0;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v8 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8f8[32] = v8;
            }
            memcpy(local_8d0, local_de0, v9);
            *(uint32_u *)&local_8f8[36] = v8;
        }
        v10 = *(v256_u *)&local_de0[1056];
        v11 = *(v256_u *)&local_de0[1088];
        v12 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v11;
        *(v256_u *)&local_8d0[1056] = v10;
        v13 = *(v256_u *)&local_de0[1144];
        v14 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v12;
        *(v256_u *)local_458 = v13;
        *(v256_u *)&local_458[32] = v14;
        v15 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v15;
    }
    v16 = local_e20;
    v17 = local_e28;
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1096] = v16;
    *(uint64_u *)&local_8d0[1112] = v17;
    *(uint8_t *)&local_458[31] = *(uint8_t *)&local_458[31] | 0x20;
    v18 = (struct s_1430b71b0_33 *)sub_144febb80(local_8f8);
    v18->f0x60_8 = 1;
    *(ptr_u *)&local_458[376] = local_e58;
    sub_144ec6720();
    v19 = *(uint16_u *)&local_e58[28];
    v20 = (uint32_t)v19 << 6;
    v21 = (struct s_1430b71b0_34 *)sub_144f97130(v20);
    if (__builtin_expect(!!(v19 != 0 && v21 != NULL), 1)) {
        v22 = ((char *)((void *)v21)) + v20;
        v23 = v21;
        do {
            *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v23 = v256(0, 0, 0, 0);
            v23->f0x20_64 = 0xffffffff00000000;
            v23->f0x28_16 = 0xffff;
            v23 = ((struct s_1400dd220_37 *)(((char *)((void *)v23)) + 64));
        } while (v23 != v22);
    }
    *(ptr_u *)local_e58 = v21;
    sub_144ec6670();
    *(uint8_t *)&local_e58[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(*(uint64_u *)local_e58)), *(uint16_u *)&local_e58[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e58;
    *(uint64_u *)local_e08 = 0;
    *(ptr_u *)&local_e08[8] = (void *)sub_141ff6970;
    sub_1451ae490(((struct s_140095710_0 *)(local_8f8)), local_e08);
    sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), a2, 0);
    v24 = a1->f0x378_32;
    if (v24 == 0x1ffff) {
        v25 = NULL;
    } else {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v27 = v24 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v25 = NULL;
        } else {
            v25 = (struct s_1400d0320_1 *)(v27 * v26->f0x8_32 + v26->f0x0_64);
        }
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v25, 0);
    v29 = a1->f0x37c_32;
    if (v29 == 0x1ffff) {
        v30 = NULL;
    } else {
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v32 = v29 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) != 0 || (v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
            v30 = NULL;
        } else {
            v30 = (struct s_1400d0320_1 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
        }
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_8f8)), v30, 0);
    v34 = v4 + *(float_u *)&g_149a6307c;
    v35 = (uint32_t)v5;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    local_e18 = v36;
    v37 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
    v38 = v_shuffle32x4(v7, v37, 0, 1, 6, 3);
    v39 = v_shuffle32x4(v6, v37, 0, 1, 6, 3);
    *(uint128_t *)local_e08 = v38;
    *(uint128_t *)&local_e08[16] = v39;
    sub_1453159b0(v18, local_e08, &local_e18);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    if ((uint8_t)sub_14106bcb0(((struct s_1400ea130_2 *)(local_e58)), 0, a2, 0, ((uint64_t)(local_e08))) != 0) {
        v2 = 0;
    } else {
        v40 = v4 + *(float_u *)&g_149a63074;
        local_e18 = v36;
        v41 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
        *(uint128_t *)local_e08 = v_shuffle32x4(v38, v41, 0, 1, 6, 3);
        *(uint128_t *)&local_e08[16] = v_shuffle32x4(v39, v41, 0, 1, 6, 3);
        sub_1453159b0(v18, local_e08, &local_e18);
        sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
        v42 = sub_14106bcb0(((struct s_1400ea130_2 *)(local_e58)), 0, a2, 0, ((uint64_t)(local_e08)));
        v2 = ((uint64_t)(uint32_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 ^ 1);
    }
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v43 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v43 && v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_e58)));
    return v2;
}

void sub_1430b7750(void *a1, void *a2, struct class_14655f2f0 *a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_88[64];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)(a2)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)(a2)) + 48;
    *(uint128_t *)v3 = 0;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    sub_141b93fe0(a3, local_88);
    v4 = *(uint128_t *)a1;
    v5 = *(uint32_u *)local_88;
    v6 = *(uint128_t *)(((char *)(a1)) + 16);
    v7 = *(uint32_u *)&local_88[4];
    v8 = *(uint128_t *)(((char *)(a1)) + 32);
    v9 = *(uint32_u *)&local_88[8];
    v10 = *(uint32_u *)&local_88[24];
    v11 = *(uint32_u *)&local_88[40];
    v12 = *(uint32_u *)&local_88[56];
    v13 = *(uint32_u *)&local_88[16];
    v14 = *(uint32_u *)&local_88[20];
    v15 = *(uint32_u *)&local_88[32];
    v16 = *(uint32_u *)&local_88[36];
    v17 = *(uint32_u *)&local_88[48];
    v18 = v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48));
    v19 = *(uint32_u *)&local_88[52];
    *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
    *(uint128_t *)v1 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)v2 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    *(uint128_t *)v3 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18));
    return;
}

void class_1463cb658::vf1()
{
    this->f0x10_32 = 0x3e4ccccd;
    this->f0x4c_8 = 1;
    this->f0x50_32 = 0x3e99999a;
    return;
}

void *sub_1430b78c0(uint32_t a1)
{
    int16_t v1;
    struct s_1430b78c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f05728;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_147f05720));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1430b78c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

uint64_t sub_1430b7930(struct s_1405f0ff0_0 *a1)
{
    struct class_1463cb880 *v1;
    void *v2;

    v1 = (struct class_1463cb880 *)sub_144d9c140(16, 2080);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v2))->ctor();
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1463cb880_vtbl *)((void *)&g_1463cb880));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

int8_t sub_1430b79a0(struct class_1463c9130 *a1, struct s_1430b79a0_1 *a2, struct s_140c7cc90_1 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v33, v37, v38, v42, v73;
    void *v2, *v39;
    uint32_t v3, v43;
    struct s_1430b79a0_35 *v4, *v44;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v74;
    struct s_1430b79a0_36 *v35, *v40;
    int32_t v36;
    uint8_t v41;
    uint8_t local_169;
    uint8_t local_168[24];
    uint8_t local_150[12];
    uint8_t local_144[12];
    uint8_t local_138[32];
    uint8_t local_118[79];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_1459cf940(a3, a4);
    v2 = (void *)a1->f0x428_64;
    if (v2 == NULL) {
        v3 = a1->f0x414_32;
        *(uint32_u *)&local_168[8] = 0;
        *(ptr_u *)local_168 = (void *)&g_1466e1730;
        *(uint32_u *)&local_168[16] = v3;
        v4 = (struct s_1430b79a0_35 *)a1->f0x358_64;
        *(uint32_u *)local_150 = ((uint32_t)(uint8_t)v1 << 5) | 0xc1a0180;
        *(uint64_u *)&local_150[4] = 0x10800000;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_138)), ((uint64_t)(local_168)), ((struct s_14001b020_1 *)(local_150)));
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v8 = a2->f0x28_32;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v11 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
        v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
        v15 = v_fadd32x4(v14, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = rsqrtps(v16);
        v18 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v19 = v_fadd32x4(v18, v13);
        v20 = v_fsub32x4(v18, v13);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
        v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v24 = (uint32_t)v21;
        v25 = v_fmuladd32x4(v7, v7, v_fmuladd32x4(v6, v6, v_fmul32x4(v5, v5)));
        v26 = a2->f0x0_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = a2->f0x14_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (uint32_t)v_fcmp_olt32x4(0, v15);
        *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v9) & v_fcmp_olt32x4(v27, v9), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v10));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = rsqrtps(v25);
        *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
        *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25);
        *(uint128_t *)&local_118[48] = 0;
        *(uint32_u *)&local_118[64] = 0x1ffff;
        *(uint64_u *)&local_118[68] = 0;
        *(uint16_u *)&local_118[76] = 255;
        *(uint8_t *)&local_118[78] = 0;
        sub_1453b2ce0(local_118);
        sub_140c7cc80(v4, a3, ((struct s_1403823f0_1 *)(local_118)), ((struct s_140c7cc90_3 *)(local_138)), 1);
        if ((uint8_t)v1 == 0) {
            v35 = (struct s_1430b79a0_36 *)sub_1430b6e90(a1->f0x408_32);
        } else {
            v35 = (struct s_1430b79a0_36 *)sub_1430b78c0(0x37bd662a);
        }
        if (v35 == NULL) {
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x358_64 + 1944))), 4, 4.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x358_64 + 1944))), 8, 3.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x358_64 + 1944))), 2, 4.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x358_64 + 1944))), 6, 4.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x358_64 + 1944))), 0, 2.0f);
            sub_141bb5860(((void *)(*(uint64_u *)(a1->f0x358_64 + 1944))), 1, 0.0f);
            ((void (*)(FD_ANYARGS))sub_141bb5860)(*(uint64_u *)(a1->f0x358_64 + 1944), 5, 1.0f,   &v35);
        } else {
            v36 = v35->f0x78_32;
            if (v36 != 0) {
                v37 = (int64_t)v36 << 3;
                v38 = 0;
                do {
                    v39 = ((char *)((void *)v35)) + v38;
                    ((void (*)(FD_ANYARGS))sub_141bb5860)(*(uint64_u *)(a1->f0x358_64 + 1944), *(uint32_u *)(((char *)(v39)) + 16), *(uint32_u *)(((char *)(v39)) + 20),   &v40);
                    v38 = v38 + 8;
                } while (v37 != v38);
                v35 = v40;
            }
        }
    } else {
        v41 = *(uint32_u *)(a5 + 84);
        local_169 = 1;
        v42 = VCALL(v2, 7)(v2, a1->f0x414_32, a3, a4, ((char *)((void *)a1)) + 496, &local_169);
        if (v42 == 0) {
            return 0;
        }
        v43 = (((uint32_t)local_169 ^ 1) << 7) + (uint64_t)((uint32_t)((v41 & 4) == 0) << 28) + 0x800000;
        *(uint32_u *)&local_168[8] = 0;
        *(ptr_u *)local_168 = (void *)&g_1466e1700;
        *(uint64_u *)&local_168[16] = v42;
        v44 = (struct s_1430b79a0_35 *)a1->f0x358_64;
        *(uint32_u *)local_144 = 0xc1a9180;
        *(uint32_u *)&local_144[4] = v43;
        *(uint32_u *)&local_144[8] = 0;
        sub_140c7d270(((struct s_14020bbd0_32 *)(local_138)), ((uint64_t)(local_168)), ((struct s_14001b020_1 *)(local_144)));
        v45 = *(uint128_t *)a2;
        v46 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v47 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v48 = a2->f0x28_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v51 = v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
        v52 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v47, 0, 5, 2, 3);
        v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
        v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
        v55 = v_fadd32x4(v54, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
        v56 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v54), v55, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = rsqrtps(v56);
        v58 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v45, 2, 0, 5, 4);
        v59 = v_fadd32x4(v58, v53);
        v60 = v_fsub32x4(v58, v53);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
        v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
        v64 = (uint32_t)v61;
        v65 = v_fmuladd32x4(v47, v47, v_fmuladd32x4(v46, v46, v_fmul32x4(v45, v45)));
        v66 = a2->f0x0_32;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = a2->f0x14_32;
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (uint32_t)v_fcmp_olt32x4(0, v55);
        *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v69, v49) & v_fcmp_olt32x4(v67, v49), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v67, v69), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v56, 4, 1, 2, 3)))));
        v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v72 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71), v50));
        v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
        v74 = rsqrtps(v65);
        *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v73 << 64) | v73, 0, 1, 2, 4);
        *(uint128_t *)&local_118[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v65);
        *(uint128_t *)&local_118[48] = 0;
        *(uint32_u *)&local_118[64] = 0x1ffff;
        *(uint64_u *)&local_118[68] = 0;
        *(uint16_u *)&local_118[76] = 255;
        *(uint8_t *)&local_118[78] = 0;
        sub_1453b2ce0(local_118);
        sub_140c7cc80(v44, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1403823f0_1 *)(local_118)), ((struct s_140c7cc90_3 *)(local_138)), 1);
        v35 = (struct s_1430b79a0_36 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v35 != NULL) {
            v35->f0x3e_8 = v35->f0x3e_8 | 2;
        }
    }
    return 1;
}

int8_t sub_1430b8110(struct class_1463c9130 *a1, void *a2, struct s_1430b8110_2 *a3)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v16, v20, v21, v26, v27, v29, v33, v36, v37, v42,
        v43, v44, v48, v49, v51, v59, v92;
    struct s_1430b8110_33 *v2;
    void *v4, *v9, *v12, *v40;
    uint128_t v6, v10, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91;
    struct s_1430b8110_34 *v17;
    struct s_1430b8110_35 *v18;
    struct s_1430b8110_36 *v19;
    uint64_t v22, v24, v25, v28, v31, v38, v39, v41, v46, v52, v54, v90;
    struct class_1463c9130 *v23;
    struct s_1430b8110_37 *v30;
    bool v32, v47;
    struct s_1430b8110_38 *v34;
    float v35;
    struct s_1430b8110_39 *v45;
    struct s_1430b8110_40 *v50;
    uint8_t v53;
    int64_t v55, v56;
    struct s_1430b8110_42 *v57;
    struct s_1430b8110_43 *v58, *v60;
    struct s_1430b8110_44 *v61;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[104];
    uint8_t local_11c[12];
    uint8_t local_110[24];
    uint8_t local_f8[32];

    v1 = a3->f0x90_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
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
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_1430b81ec;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                local_1a0 = (uint64_t)a1;
                local_198 = (uint64_t)a3;
                v16 = a3->f0x94_32;
                *(ptr_u *)&local_188[96] = a2;
                *(uint32_u *)local_188 = v16;
                v17 = (struct s_1430b8110_34 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, local_188, (uint8_t)v16);
                if (v17 == NULL) {
                    return 0;
                }
                sub_1430b6ec0(((struct class_1463c9130 *)(local_1a0)), v17);
                v18 = (struct s_1430b8110_35 *)v17->f0x40_64;
                v19 = (struct s_1430b8110_36 *)local_198;
                *(uint64_u *)&local_188[32] = 0x3f80000000000000;
                *(ptr_u *)local_188 = v18;
                *(uint64_u *)&local_188[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_188[48] = 0xf2537bb7;
                v20 = v18->f0x1c_32;
                *(uint64_u *)&local_188[24] = 0;
                *(uint64_u *)&local_188[8] = 0xffffffff;
                *(uint64_u *)&local_188[16] = 0xffffffffffffffff;
                v21 = v20 & 0x7fffffff;
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v22 = __clobbered_rdx;
                    v23 = (struct class_1463c9130 *)local_1a0;
                } else {
                    *(uint64_u *)&local_188[88] = v21;
                    local_190 = (uint64_t)v17;
                    v24 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
                    v25 = 0;
                    v26 = 0;
                    v27 = 0;
                    v28 = 0;
                    for (;;) {
                        v29 = (int32_t)(v25 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v25 & 0x1f);
                        if (__builtin_expect(!!((v29 & v26) == 0), 0)) {
                            v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_188));
                            v31 = v30->f0x20_64;
                            v32 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_188)), ((struct s_1400525e0_35 *)((v31 != 1 ? v31 + (uint64_t)v30 + 32 : 0) + v28))) != 0;
                            if (v32) {
                                v33 = v29;
                            } else {
                                v33 = 0;
                            }
                            if (v32) {
                                v19 = (struct s_1430b8110_36 *)local_198;
                                break;
                            }
                            v26 = v26 | v29;
                            v27 = v27 | v33;
                            v19 = (struct s_1430b8110_36 *)local_198;
                        } else if ((v29 & v27) != 0) break;
                        v28 = v28 + 80;
                        if (__builtin_expect(!!(v24 == v28), 0)) {
                            v25 = *(uint64_u *)&local_188[88];
                            break;
                        }
                        v25 = v25 + 1;
                    }
                    v34 = ((struct s_140014650_34 *)(*(ptr_u *)local_188));
                    v35 = *(float_u *)&local_188[32];
                    v36 = v34->f0x1c_32;
                    *(uint32_u *)&local_188[16] = v25;
                    v37 = v36 & 0x7fffffff;
                    if (!(v35 > 0.0f)) {
                        v17 = (struct s_1430b8110_34 *)local_190;
                        v38 = 0;
                    } else {
                        v17 = (struct s_1430b8110_34 *)local_190;
                        if (v37 == 0) {
                            v22 = __clobbered_rdx;
                            v23 = (struct class_1463c9130 *)local_1a0;
                            goto L_b47;
                        }
                        v39 = v34->f0x20_64;
                        v40 = (void *)((v39 == 1 ? 0 : v39 + (uint64_t)v34 + 32) + 72);
                        v38 = 0;
                        for (;;) {
                            if (*(float_u *)v40 >= v35) break;
                            v38 = v38 + 1;
                            if (v37 == v38) {
                                v38 = 0;
                                break;
                            }
                            v40 = ((char *)(v40)) + 80;
                        }
                    }
                    *(uint32_u *)&local_188[12] = v38;
                    *(uint32_u *)&local_188[8] = 0xffffffff;
                    *(uint32_u *)&local_188[28] = 0;
                    *(uint64_u *)&local_188[20] = 0xffffffff;
                    if (v37 == 0) {
                        v22 = __clobbered_rdx;
                        v23 = (struct class_1463c9130 *)local_1a0;
                    } else {
                        v41 = 0;
                        v42 = 0;
                        v43 = 0;
                        for (;;) {
                            v44 = (int32_t)(v41 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v41 & 0x1f);
                            if ((v44 & v42) == 0) {
                                v45 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_188));
                                v46 = v45->f0x20_64;
                                v47 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_188)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v38 + v41) % v37) * 80 + (v46 != 1 ? v46 + (uint64_t)v45 + 32 : 0)))) != 0;
                                v48 = v47 ? v44 : 0;
                                if (v47) {
                                    v19 = (struct s_1430b8110_36 *)local_198;
                                    break;
                                }
                                v42 = v42 | v44;
                                v43 = v43 | v48;
                                v19 = (struct s_1430b8110_36 *)local_198;
                            } else if ((v44 & v43) != 0) break;
                            v49 = (uint32_t)v41 + 1;
                            if (v37 == v49) {
                                v41 = v37;
                                break;
                            }
                            v41 = v49;
                        }
                        v50 = ((struct s_140014650_34 *)(*(ptr_u *)local_188));
                        v17 = (struct s_1430b8110_34 *)local_190;
                        v51 = v50->f0x1c_32 & 0x7fffffff;
                        if ((uint32_t)v41 >= v51) {
                            v22 = __clobbered_rdx;
                            v23 = (struct class_1463c9130 *)local_1a0;
                        } else {
                            v52 = v50->f0x20_64;
                            v23 = (struct class_1463c9130 *)local_1a0;
                            v53 = v52 == 1;
                            v54 = (uint64_t)&v50->f0x20_64 + v52;
                            if (!(((v54 == 0) | v53) != 0)) {
                                v55 = (int32_t)((uint32_t)v41 + *(uint32_u *)&local_188[12]);
                                v56 = v55 / v51;
                                if ((int32_t)v56 != v56) __trap("de");
                                v22 = (uint32_t)(v55 % v51);
                                v23->f0x3a0_32 = *(uint32_u *)(v54 + v22 * 80 + 72);
                            } else {
                                v22 = (__clobbered_rdx & 0xffffffffffffff00) | v53;
                            }
                        }
                    }
                }
            L_b47:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = (struct class_1463c9130 *)local_1a0;
                    v19 = (struct s_1430b8110_36 *)local_198;
                    v22 = __clobbered_rdx;
                }
                v57 = (struct s_1430b8110_42 *)v23->f0x358_64;
                v58 = (struct s_1430b8110_43 *)v57->f0x780_64;
                if (v58 != NULL) {
                    v59 = v19->f0x98_32;
                    v58->f0x20_32 = v59;
                    v58->f0x24_32 = v59;
                    v58->f0x28_32 = v59;
                    v58->f0x50_8 = v58->f0x50_8 | 1;
                    VCALL(v58, 20)(v58, v22, v19, v23);
                    v57 = ((struct s_14008e810_0 *)(*(ptr_u *)(local_1a0 + 856)));
                    v60 = (struct s_1430b8110_43 *)v57->f0x780_64;
                    if (v60 != NULL) {
                        v60->f0x34_32 = v59;
                        v60->f0x50_8 = v60->f0x50_8 | 2;
                        VCALL(v60, 20)(v60);
                        v57 = ((struct s_14008e810_0 *)(*(ptr_u *)(local_1a0 + 856)));
                    }
                }
                *(uint32_u *)&local_110[8] = 0;
                *(ptr_u *)local_110 = (void *)&g_1466e1700;
                *(uint64_u *)local_11c = 0x40a81c0;
                *(ptr_u *)&local_110[16] = v17;
                *(uint32_u *)&local_11c[8] = 0;
                sub_140c7d270(((struct s_14020bbd0_32 *)(local_f8)), ((uint64_t)(local_110)), ((struct s_14001b020_1 *)(local_11c)));
                v61 = ((struct s_1430b8110_44 *)(*(ptr_u *)&local_188[96]));
                v62 = *(uint128_t *)v61;
                v63 = *(uint128_t *)(((char *)((void *)v61)) + 16);
                v64 = *(uint128_t *)(((char *)((void *)v61)) + 32);
                v65 = v61->f0x28_32;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = *(uint128_t *)(((char *)((void *)v61)) + 48);
                v68 = v_shuffle32x4(v64, v_shuffle32x4(v62, v63, 0, 5, 2, 3), 4, 5, 2, 3);
                v69 = v_shuffle32x4(v_shuffle32x4(v62, v63, 4, 5, 2, 3), v64, 0, 5, 2, 3);
                v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 4);
                v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
                v72 = v_fadd32x4(v71, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
                v73 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v71), v72, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v74 = rsqrtps(v73);
                v75 = v_shuffle32x4(v_shuffle32x4(v63, v64, 4, 5, 2, 3), v62, 2, 0, 5, 4);
                v76 = v_fadd32x4(v75, v70);
                v77 = v_fsub32x4(v75, v70);
                v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v79 = v_shuffle32x4(v76, v77, 4, 1, 2, 3);
                v80 = v_shuffle32x4(v76, v77, 0, 5, 2, 3);
                v81 = (uint32_t)v78;
                v82 = v_fmuladd32x4(v64, v64, v_fmuladd32x4(v63, v63, v_fmul32x4(v62, v62)));
                v83 = v61->f0x0_32;
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = v61->f0x14_32;
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = (uint32_t)v_fcmp_olt32x4(0, v72);
                *(uint128_t *)local_188 = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v_shuffle32x4(v77, v73, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v86, v66) & v_fcmp_olt32x4(v84, v66), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v76, v77, 1, 0, 6, 6), v73, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v86), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v80, v80, 1, 2), v73, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 2, 5, 4), v73, 4, 1, 2, 3)))));
                v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v67));
                v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                v91 = rsqrtps(v82);
                *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), ((uint128_t)v90 << 64) | v90, 0, 1, 2, 4);
                *(uint128_t *)&local_188[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v82);
                *(uint128_t *)&local_188[48] = 0;
                *(uint32_u *)&local_188[64] = 0x1ffff;
                *(uint64_u *)&local_188[68] = 0;
                *(uint16_u *)&local_188[76] = 255;
                *(uint8_t *)&local_188[78] = 0;
                sub_1453b2ce0(local_188);
                sub_140c7cc80(v57, ((struct s_1400016d0_33 *)(*(uint64_u *)(local_1a0 + 16))), ((struct s_1403823f0_1 *)(local_188)), ((struct s_140c7cc90_3 *)(local_f8)), 1);
                return 1;
            continue_1430b81ec:
                v92 = (v13 - 1) & v13;
                v13 = v92;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint64_t sub_1430b8850(struct class_1463c9130 *a1)
{
    struct s_1430b8850_32 *v1;
    uint32_t v2;
    struct s_1430b8850_33 *v3;

    v1 = (struct s_1430b8850_32 *)sub_141667fe0(((struct s_141667fe0_0 *)(a1)), 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    v3 = (struct s_1430b8850_33 *)sub_141830900(a1->f0x404_32);
    if (((v3 == NULL) | (v2 != 0)) == 0) {
        v2 = v3->f0x98_32;
    }
    return ((uint64_t)(sub_143093390(v2)));
}

void sub_1430b88a0(struct class_1463c9130 *a1, struct s_1430b88a0_1 *a2)
{
    struct s_1440c98e0_0 *v1;
    uint128_t local_e8;
    uint8_t local_d8[2];
    uint8_t local_c8[148];

    v1 = (struct s_1440c98e0_0 *)sub_1450da490(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 33, 1, 1, 1, 1, 5);
        v1 = (struct s_1440c98e0_0 *)sub_1450da490(a2->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    *(uint16_u *)local_d8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    *(uint64_u *)&local_c8[64] = 0;
    *(v256_u *)&local_c8[116] = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    sub_141cc9000(((struct s_1410bf760_34 *)(local_d8)));
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    sub_145338810(((struct s_1401013c0_1 *)(local_c8)), &local_e8);
    if (*(uint32_u *)&local_c8[140] == 2) {
        *(uint32_u *)&local_c8[132] = 0x3f800000;
    }
    *(uint8_t *)local_d8 = *(uint8_t *)local_d8 | 0x20;
    sub_1440c98e0(v1, ((struct s_1440c98e0_1 *)(local_d8)));
    a1->f0x504_8 = a1->f0x504_8 | 1;
    return;
}

void sub_1430b89b0(struct class_1463c9130 *a1, struct s_1430b89b0_1 *a2)
{
    struct s_1430b89b0_32 *v1;
    uint32_t v2, v19, v20, v23, v24, v25, v29, v30, v39;
    struct s_14529f360_0 *v3;
    uint64_t v4, v5, v8, v15, v34, v35, v36, v37, v40;
    uint128_t v6, v7, v12, v14;
    v256_t v9, v10, v11, v43;
    void *v13, *v41, *v42;
    float v16, v17, v22, v26, v27, v31;
    bool v18, v28, v38;
    struct s_140264ac0_0 *v21;
    struct class_14641c4c0 *v32;
    struct s_1430b89b0_33 *v33;
    uint64_t local_7d0;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint8_t local_798[48];
    uint8_t local_768[48];
    uint8_t local_738[16];
    uint8_t local_728[404];
    uint8_t local_588[304];
    uint8_t local_458[20];
    uint8_t local_438[724];
    uint8_t local_f8[144];

    v1 = (struct s_1430b89b0_32 *)sub_141830900(a1->f0x404_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v4 == 0) {
        return;
    }
    v5 = sub_144e6ea40(v2);
    if (v5 == 0) {
        return;
    }
    local_7d0 = ((uint64_t)(sub_144e6e9f0(((void *)(v5)))));
    ((struct class_1466e1790 *)((struct class_1466e1790 *)local_798))->ctor();
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    local_7a8 = v6;
    sub_1451b9ca0(local_768, &local_7a8);
    v7 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 576) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x244_32);
    *(ptr_u *)local_458 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_438)));
    *(ptr_u *)local_458 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_438[176] = 0;
    *(uint32_u *)&local_438[180] = 0x3f800000;
    *(uint8_t *)&local_438[192] = 0;
    *(uint64_u *)&local_438[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_438[216] = 0x4234000041a00000;
    *(uint32_u *)&local_458[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_438)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_438[112] = 0;
    *(uint64_u *)&local_438[136] = v8;
    *(uint64_u *)&local_438[120] = 0;
    *(uint32_u *)&local_438[160] = 0xbf800000;
    *(uint32_u *)&local_438[152] = 0;
    *(uint8_t *)&local_438[176] = 0;
    *(uint8_t *)&local_438[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_458)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_458)), v7);
    *(uint32_u *)&local_728[400] = *(uint32_u *)&local_458[16];
    sub_140792d60(((struct class_1464029b0 *)(local_588)), ((struct s_140792d60_1 *)(local_438)));
    v9 = *(v256_u *)&local_438[132];
    v10 = *(v256_u *)&local_438[176];
    v11 = *(v256_u *)&local_438[192];
    *(v256_u *)&local_588[112] = *(v256_u *)&local_438[112];
    *(v256_u *)&local_588[132] = v9;
    *(v256_u *)&local_588[176] = v10;
    *(v256_u *)&local_588[192] = v11;
    *(uint32_u *)&local_588[256] = *(uint32_u *)&local_588[256] | 0x98cd1;
    sub_140402630(((struct s_1401bd0b0_0 *)(local_728)), 14, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_728)), 13, 1);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_7c8 = v6;
    local_7b8 = v12;
    if ((uint8_t)sub_1430aa460(&local_7b8, &local_7c8) != 0) {
        *(uint8_t *)&local_588[256] = *(uint8_t *)&local_588[256] | 8;
    }
    if ((a1->f0x504_8 & 4) != 0) {
        *(uint8_t *)&local_588[257] = *(uint8_t *)&local_588[257] | 1;
    }
    if (__builtin_expect(!!((a1->f0x501_8 & 2) != 0), 1)) {
        v13 = (void *)(v4 + 5264);
        v14 = sub_144e2d5a0(((struct s_140341340_1 *)(v13)), a2, local_458, 2, 0);
        v15 = as_f32((uint32_t)v14) > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a954e60)), a2, local_458, 2, 0)) ? (uint64_t)v13 : (uint64_t)&g_14a954e60;
        v16 = *(float_u *)v15;
        v17 = *(float_u *)local_738;
        v18 = f32_unordered(v16, v17);
        if (!f32_lessgreater(v16, v17) && !v18) {
            v19 = *(uint32_u *)(v15 + 12);
            if (v19 == *(uint32_u *)&local_738[12]) {
                v20 = *(uint32_u *)(v15 + 8);
                if (v20 == *(uint32_u *)&local_738[8]) {
                    v21 = (struct s_140264ac0_0 *)local_7d0;
                    if ((uint64_t)local_738 == v15) goto L_b29;
                    v22 = *(float_u *)(v15 + 4);
                    v23 = as_u32(v16);
                    v24 = v19;
                    v25 = v20;
                    goto L_b21;
                }
            }
        }
        v21 = (struct s_140264ac0_0 *)local_7d0;
        if ((uint64_t)local_738 == v15) goto L_b29;
        v23 = as_u32(v16);
        v22 = *(float_u *)(v15 + 4);
        v24 = *(uint32_u *)(v15 + 12);
        v25 = *(uint32_u *)(v15 + 8);
        goto L_b28;
    }
    v26 = v1->f0x54_f32;
    v21 = (struct s_140264ac0_0 *)local_7d0;
    v27 = *(float_u *)local_738;
    v28 = f32_unordered(v26, v27);
    if (__builtin_expect(!!(!f32_lessgreater(v26, v27) && !v28), 0)) {
        v29 = v1->f0x60_32;
        if (v29 == *(uint32_u *)&local_738[12]) {
            v30 = v1->f0x5c_32;
            if (v30 == *(uint32_u *)&local_738[8]) {
                if ((void *)local_738 == &v1->f0x54_32) goto L_b29;
                v22 = as_f32(v1->f0x58_32);
                v23 = as_u32(v26);
                v24 = v29;
                v25 = v30;
                goto L_b21;
            }
        }
    }
    if ((void *)local_738 != &v1->f0x54_32) {
        v23 = as_u32(v26);
        v22 = as_f32(v1->f0x58_32);
        v24 = v1->f0x60_32;
        v25 = v1->f0x5c_32;
        goto L_b28;
    L_b21:
        v31 = *(float_u *)&local_738[4];
        if (!f32_lessgreater(v22, v31)) {
            if (!f32_unordered(v22, v31)) goto L_b29;
        }
    L_b28:
        *(uint32_u *)local_738 = v23;
        *(float_u *)&local_738[4] = v22;
        *(uint32_u *)&local_738[12] = v24;
        *(uint32_u *)&local_738[8] = v25;
    }
L_b29:
    *(uint8_t *)local_458 = 1;
    sub_140264ac0(v21, 0xeddee86b, local_458, 0x8000);
    sub_140a00ca0(((struct s_140030170_0 *)(v4 + 8144)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->ctor_3();
    v32 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_438[40]));
    if (v32 != NULL) {
        v32->vt->vf0(v32, 1);
        *(uint64_u *)&local_438[40] = 0;
    }
    if (*(uint32_u *)&local_438[720] != 36) {
        *(uint32_u *)&local_438[720] = 36;
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v34 = v33->f0x20_64;
    for (;;) {
        if ((uint32_t)v34 == 0xfffffe) break;
        v35 = (uint64_t)(uint32_t)v34 << 2;
        v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0xffffff) | (v34 & 0xffffffff00000000);
        v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
        v38 = v34 == v37;
        if (v34 == v37) {
            v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
            v40 = v33->f0x28_64 + v35;
            *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
            v41 = (void *)v33->f0x0_64;
            if (v41 == NULL) break;
            v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
            if (v33->f0x18_64 != 0) {
                sub_14004c030(v33, v42);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v42))->ctor(((struct s_140f21460_2 *)(local_798)));
            *(ptr_u *)v42 = (void *)&g_1466e1790;
            v43 = *(v256_u *)&local_588[272];
            *(v256_u *)(((char *)(v42)) + 784) = *(v256_u *)&local_588[256];
            *(v256_u *)(((char *)(v42)) + 800) = v43;
            if (*(uint64_u *)&local_438[40] != (uint64_t)v42) {
                *(ptr_u *)&local_438[40] = v42;
                *(uint8_t *)&local_438[48] = 0;
            }
            sub_140f20540(v3, ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_458)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1120)), ((struct class_1461bf888 *)(local_f8)));
            a1->f0x504_8 = a1->f0x504_8 | 0x11;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->dtor();
            return;
        }
        v34 = v38 ? v34 : v37;
    }
    __trap("bp");
}

void sub_1430b8f20(struct class_1463c9130 *a1)
{
    sub_1430ac7a0(((struct s_141667fe0_0 *)(a1)), 1); return;
}

int32_t sub_1430b8f30(struct class_1463c9130 *a1, uint32_t a2, struct s_140fed470_0 *a3)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_1418308a0(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0 || (a1->f0x500_8 & 1) != 0 || (a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return v2;
    }
    if ((uint8_t)sub_1430b8fc0(a3) == 0) {
        return v2;
    }
    v3 = sub_1416689b0(a1->f0x408_32);
    v4 = sub_141354a90(a1->f0x40c_32);
    if (v3 != 0 || v4 == 0) {
        if ((uint8_t)sub_1430b0f00(a1) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_1430b8fc0(struct s_140fed470_0 *a1)
{
    struct s_1430b8fc0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1430b8fc0_33 *v4;

    v1 = (struct s_1430b8fc0_32 *)sub_140fed470(a1);
    if (v1 == NULL || v1->f0x130_32 == 0) {
        return 0;
    }
    v2 = v1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 != NULL) {
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
            v6 = v4->f0x30_32;
            if ((v5 & v6) == v6) {
                if (v4->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1430b9040(struct class_1463c9130 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v5, v21, v26, v29, v30;
    void *v2, *v17, *v22, *v27;
    uint128_t v3, v4, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v6, v15, v20, v23, v24, v40;
    v256_t v7, v8, v9, v10, v11, v12;
    struct s_140f0a560_0 *v13;
    uint16_t v14;
    struct s_1430b9040_33 *v16, *v18;
    struct s_1430b9040_34 *v19;
    struct s_1430b9040_35 *v25;
    struct s_1430b9040_36 *v28;
    uint8_t local_de8[16];
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if (a4 != 0) {
        v1 = 0xbf800000;
    } else {
        v1 = 0x3f800000;
    }
    v2 = ((char *)(a3)) + 48;
    v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), *(uint128_t *)(((char *)(a3)) + 16), *(uint128_u *)v2);
    sub_144f7ac60(&local_dc8);
    v4 = v_fadd32x4(v3, local_dc8);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v5 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8c8[32] = v5;
            }
            memcpy(local_8a0, local_d90, v6);
            *(uint32_u *)&local_8c8[36] = v5;
        }
        v7 = *(v256_u *)&local_d90[1024];
        v8 = *(v256_u *)&local_d90[1101];
        v9 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v10 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v8;
        *(v256_u *)&local_8a0[1088] = v9;
        *(v256_u *)&local_8a0[1024] = v7;
        v11 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v10;
        v12 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v11;
        *(v256_u *)&local_428[48] = v12;
    }
    *(uint64_u *)&local_db8[16] = 0;
    *(uint128_t *)local_db8 = 0;
    *(uint64_u *)&local_db8[24] = 0x20ffffffff;
    *(uint32_u *)&local_db8[32] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(uint8_t *)&local_db8[36] = 0;
    v13 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_de8 = v4;
    local_dd8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_140f0a560(v13, local_de8, &local_dd8);
    *(ptr_u *)&local_428[376] = local_db8;
    sub_144ec6720();
    v14 = *(uint16_u *)&local_db8[28];
    v15 = (uint32_t)v14 << 6;
    v16 = (struct s_1430b9040_33 *)sub_144f97130(v15);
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
    *(ptr_u *)local_db8 = v16;
    sub_144ec6670();
    *(uint8_t *)&local_db8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(*(uint64_u *)local_db8)), *(uint16_u *)&local_db8[28], 0);
    v19 = ((struct s_140e14d70_35 *)(*(ptr_u *)local_8c8));
    v19->f0x10_64 = (uint64_t)local_db8;
    v19->f0x1f_8 = v19->f0x1f_8 | 0x20;
    *(uint64_u *)local_de8 = 0;
    sub_14106df50(&local_dd8, local_de8);
    v20 = *(uint64_u *)local_de8;
    *(uint64_u *)&local_8a0[1096] = 2560;
    *(uint64_u *)&local_8a0[1112] = v20;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) == 0) {
        v21 = 0;
    } else if (*(uint16_u *)&local_db8[30] == 0) {
        v21 = 0;
    } else {
        v22 = (void *)a5;
        v23 = 32;
        v24 = 0;
        do {
            v25 = (struct s_1430b9040_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_db8 + v23));
            if (v25 == NULL || v25->f0x30_8 != 3) goto continue_b19;
            v26 = a1->f0x384_32;
            if (v26 == 0x1ffff) {
                v27 = NULL;
            } else {
                v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v29 = v26 & 0x1ffff;
                v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                if ((~v30 & v28->f0x30_32) != 0) {
                    v27 = NULL;
                } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                    v27 = NULL;
                } else {
                    v27 = (void *)(v29 * v28->f0x8_32 + v28->f0x0_64);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_145d29ae0(a2, v25, v27) == 0), 0)) {
                v21 = 0;
                goto L_b30;
            }
            v31 = *(uint128_t *)(((char *)(a2)) + 112);
            v32 = *(uint128_t *)(((char *)((void *)v25)) + 112);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = *(uint128_t *)v2;
            v35 = v_fadd32x4(v34, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v33, v33, 1, 3), v_fneg32x4(v31)));
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v37 = v_fmul32x4(v35, v35);
            v38 = v_fadd32x4(v34, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v36, v36, 1, 3), v_fneg32x4(v32)));
            v39 = v_fmul32x4(v38, v38);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
                v21 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                *(ptr_u *)v22 = v25;
                goto L_b30;
            }
        continue_b19:
            v24 = v24 + 1;
            v23 = v23 + 64;
        } while (v24 < *(uint16_u *)&local_db8[30]);
        v21 = 0;
    }
L_b30:
    sub_144e510e0(((struct class_1463708a0 *)(local_db8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v40 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v40 && v40 != 0), 0)) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v21;
}

void sub_1430b94d0(struct s_1430b94d0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x8_64 = 0;
    if (a1->f0x10_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 16);
    }
    a1->f0x10_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int32_t sub_1430b9530(struct s_1430b9530_0 *a1, struct s_141abd7e0_1 *a2, struct s_1430b9530_2 *a3)
{
    uint64_t v1;
    struct s_1430b9530_32 *v2, *v3;
    uint32_t v4, v5, v6;

    sub_145828380(a1);
    sub_141abd7e0(((struct s_141abd7e0_0 *)(a1)), a2);
    v1 = a3->f0x0_64;
    if (a1->f0x10_64 != v1) {
        v2 = (struct s_1430b9530_32 *)a3->f0x8_64;
        v3 = (struct s_1430b9530_32 *)a1->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
        a1->f0x10_64 = v1;
        a1->f0x18_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
        }
    }
    a1->f0x38_8 = 0;
    v6 = *(uint32_u *)&g_14abbef44;
    a1->f0x28_32 = v6;
    return v6;
}

int8_t sub_1430b95a0(uint8_t a1)
{
    if ((uint8_t)sub_140c82fd0(a1, 0) == 0) {
        if ((uint8_t)sub_140c82fd0(a1, 2) == 0) {
            return sub_140c82fd0(a1, 4);
        }
    }
    return 1;
}

void sub_1430b95e0(struct s_1430b95e0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x70_8;
    v2 = ((1 << (a2 & 7)) & (-a3 ^ v1)) ^ v1;
    a1->f0x70_8 = v2;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(a1, v2); return;
}

int32_t sub_1430b9620(struct s_1430b9620_0 *a1, void *a2)
{
    uint32_t v1, v15;
    uint64_t v2, v5, v8, v9, v13, v24, v26;
    struct s_1430b9620_32 *v3;
    struct s_1430b9620_33 *v4;
    bool v6;
    struct s_1430b9620_34 *v7;
    void *v10, *v20;
    uint128_t v11, v12, v17, v18;
    uint8_t v14;
    struct s_1430b9620_35 *v16;
    float v19, v21, v22;
    struct s_1430b9620_38 *v23;
    struct s_1430b9620_39 *v25;
    uint64_t local_148;
    uint8_t local_140[8];
    uint128_t local_138;
    uint8_t local_128[60];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (struct s_1430b9620_32 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    local_148 = v2;
    v4 = (struct s_1430b9620_33 *)VCALL(a2, 1)(a2);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v6 = v4 == NULL;
    if (v6) {
        *(uint64_u *)local_140 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_1430b9620_34 *)sub_144fbbe70(v4->f0x9c_32);
        if (v7 == NULL) {
            *(uint64_u *)local_140 = 0;
            v7 = NULL;
        } else {
            local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_d8, local_88);
            sub_140e7c2b0(v7, local_78, local_88);
            v8 = sub_140e7c450(v7, local_78);
            v9 = sub_1430aa0b0(v7, (uint8_t)v8);
            if ((uint8_t)v9 == 0) {
                return 0;
            }
            *(uint64_u *)local_140 = (v9 & 0xffffffffffffff00) | 1;
            v5 = (uint32_t)v8;
        }
    }
    v10 = ((char *)((void *)v3)) + 5264;
    sub_141083180(v3->f0x8_64, ((struct s_140008a30_3 *)(local_128)), ((struct s_140341340_1 *)(v10)), v3->f0x1318_32);
    v11 = *(uint32_u *)&local_128[4];
    v12 = sub_144e2d5a0(((struct s_140341340_1 *)(v10)), a1, local_128, 2, 0);
    v13 = sub_1430b9af0(a1, v11);
    v14 = (uint8_t)sub_140e7c4f0(a1, a2);
    if (__builtin_expect(!!(((uint8_t)v13 | v14) == 0), 0)) {
        v15 = *(uint32_u *)&g_149a630a8;
        *(uint32_u *)local_128 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2, local_128)   != 0 && v15 + *(uint32_u *)local_128 > *(uint32_u *)&g_14abbef40) {
            return 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)local_140 != 0), 1)) {
            v16 = (struct s_1430b9620_35 *)v7->f0x40_64;
            if ((v16->f0x3b_8 & 4) == 0 && (local_148 == 0 || (*(int32_u *)(local_148 + 144) >= 0 && *(int32_u *)(local_148 + 284) >= 0)) && (v16->f0x34_32 & 0x200400) == 1024) {
                if ((uint8_t)sub_141baa290(a1) != 0) {
                    return 0;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1430b9b20(a2) != 0), 1)) {
        return 0;
    }
    VCALL(a2, 18)(a2, &local_138, 1);
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_e8, &local_98);
    v17 = v_fsub32x4(local_138, local_98);
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)sub_1430b9bc0(v12));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > v19 * v19), 0)) {
        return 0;
    }
    if ((v14 & *(uint8_t *)local_140) == 1 && (*(uint8_t *)(v7->f0x40_64 + 54) & 0x30) == 0) {
        if ((uint8_t)sub_140e7c3c0(v7, (uint8_t)v5, *(uint32_u *)&g_149a630d8) == 0) goto L_b27;
    }
    local_a8 = local_138;
    if ((uint8_t)sub_145414f10(a1->f0x9c_32, ((struct s_1400044d0_16 *)(&local_a8)), 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401f16c0(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141ff6770(a1) != 0) {
        return 0;
    }
    v5 = 0;
L_b27:
    if ((uint8_t)sub_141ff66f0(a1, &local_138) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
        v20 = (void *)sub_144fa1020(a1->f0x9c_32);
        v5 = *(uint64_u *)a2;
        VTCALL(v5, 18)(a2, local_b8, 1);
        VCALL(a2, 3)(a2, local_128);
        v21 = *(float_u *)&local_b8[8] - *(float_u *)&local_128[56];
        VCALL(a2, 3)(a2, local_128);
        v22 = f32_fma(v21, 2.0f, *(float_u *)&local_128[56]);
        sub_145225c60(v20, local_128, 14);
        if (*(float_u *)&local_128[8] > v22 || (!v6 && ((v4->f0x34_8 & 1) == 0 || (*(uint8_t *)local_140 != 0 && *(uint16_u *)(v7->f0x40_64 + 32) != 1)))) {
            return 0;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   != 0) {
        local_c8 = local_138;
        if ((uint8_t)sub_1430b9c30(&local_c8) != 0) {
            return 0;
        }
    }
    v23 = (struct s_1430b9620_38 *)sub_144da10f0(a1->f0x9c_32);
    v24 = (v5 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((local_148 == 0) | (v23 == NULL)) != 0), 0)) {
        return v24;
    }
    v25 = (struct s_1430b9620_39 *)sub_144f3ea40(((struct class_146628a10 *)(v23->f0x650_64)), 16);
    if (v25 == NULL || (v25->f0xd0_32 & 0x1fc0000) != 0x140000) {
        return v24;
    }
    v26 = sub_142559540(a1, 1);
    if ((*(uint8_t *)(((char *)(sub_144eda820(a1->f0x9c_32))) + 19) & 0x10) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 23))(a2)   == 0) {
            if ((*(uint8_t *)(local_148 + 106) & 0x20) == 0 && (*(uint8_t *)(local_148 + 246) & 0x20) == 0) {
                return 0;
            }
        }
    } else {
        if (((uint8_t)v26 | (uint8_t)sub_14527f5c0(a1, 0, 0, 1)) == 0) {
            return 0;
        }
        v24 = 0;
    }
    return (v24 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1430b9af0(struct s_144e2d5a0_1 *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1430b9c60)(a1,   &v2);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)a2) > as_f32((uint32_t)v2) + 0.01f);
}

uint64_t sub_1430b9b20(void *a1)
{
    struct s_1430b9b20_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1430b9b20_33 *v4;
    uint128_t v5;

    v1 = (struct s_1430b9b20_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v4 = (struct s_1430b9b20_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = sub_140686df0(v4->f0x8_64);
        v2 = (uint32_t)(v_fcmp_olt32x4(0x3fc00000, v5) & v_fcmp_olt32x4(sub_1411243c0(v4->f0x8_64), 0x3fc00000));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

float sub_1430b9bc0(float a1)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = *(float_u *)&g_149a62fa4;
    v2 = *(float_u *)&g_149a62fa0;
    v3 = v1 - v2;
    if (v3 >= 1e-6f) {
        v4 = (a1 - v2) / v3;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    } else {
        v5 = as_f32((uint32_t)-(int32_t)(v1 <= a1) & 0x3f800000);
    }
    v6 = *(float_u *)&g_149a62fbc;
    return f32_fma(v5, *(float_u *)&g_149a62fb0 - v6, v6);
}

int8_t sub_1430b9c30(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_140a28be0(&local_18, 135);
}

uint64_t sub_1430b9c60(struct s_144e2d5a0_1 *a1)
{
    uint64_t v1;
    uint8_t local_1c[4];
    uint8_t local_18[16];

    *(uint64_u *)&local_18[8] = 0x500000002;
    *(uint64_u *)local_18 = 0x3f00000040200000;
    v1 = sub_14527f5c0(a1, 1, 0, 1);
    if ((uint8_t)v1 == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(local_18, a1, local_1c, 0, 0,   &v1);
    }
    return v1;
}

void sub_1430b9cd0(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1430b9cd0_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14a951b38;
    v4 = *(ptr_u *)&g_14a951b30;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_1430b9cd0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_1430b9cd0_32 *)v6->f0x140_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0x140_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14a951b38 = a1;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(ptr_u *)&g_14a951b30 = v2;
    return;
}

uint64_t sub_1430b9d70(void)
{
    struct s_1452dfd90_0 *v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5;
    struct s_1450cb0e0_0 *v6;

    *(uint32_u *)&g_14a951b2c = 0x1ffff;
    if (*(uint64_u *)&g_14a951b70 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a951b70));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, &g_14a951b70);
        }
        *(uint64_u *)&g_14a951b70 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a951b88)));
    v2 = *(ptr_u *)&g_14a951b80;
    v3 = *(uint32_u *)&g_14a951b7c;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + 40;
        v5 = (uint64_t)v3 << 7;
        do {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v4);
            }
            *(uint64_u *)v4 = 0;
            v4 = ((char *)(v4)) + 128;
            v5 = v5 - 128;
        } while (v5 != 0);
        v2 = *(ptr_u *)&g_14a951b80;
    }
    *(uint32_u *)&g_14a951b7c = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_14a951b80 = 0;
    *(uint32_u *)&g_14a951b78 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a951b88)))));
}

int32_t sub_1430b9e60(void *a1)
{
    return sub_1412160d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 1);
}

int8_t sub_1430b9e70(void *a1)
{
    return (*(uint32_u *)&g_14abbef40 > 1000) | (*(uint64_u *)&g_14ab56e38 != (uint64_t)a1);
}

int32_t sub_1430b9e90(struct s_1430b9e90_0 *a1, struct s_1430b9e90_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    bool v3;

    v1 = sub_143092ee0(((void *)(a1->f0xc0_64)), a1->f0xc8_16, a2->f0x1c_32, a2->f0x20_32);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1430931a0)(((char *)((void *)a1)) + 84, a2, 100.0f,   &v2);
    v3 = f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f);
    if (f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) || v3) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_1430b9ef0(uint32_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14a951b78 >= a1) {
        return;
    }
    v1 = *(uint64_u *)&g_14a951b80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a951b80 = 0;
    *(uint32_u *)&g_14a951b78 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a1 << 7);
    *(uint64_u *)&g_14a951b80 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    *(uint32_u *)&g_14a951b78 = a1;
    return;
}

int8_t sub_1430b9f50(void)
{
    uint32_t v1, v3, v4, v7, v12, v13;
    struct s_1430b9f50_32 *v2;
    void *v5, *v6;
    struct s_1430b9f50_33 *v8;
    struct s_144f3ea40_0 *v9;
    struct s_1430b9f50_35 *v10;
    struct s_1430b9f50_36 *v11;

    v1 = *(uint32_u *)&g_14a951b2c;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    v8 = (struct s_1430b9f50_33 *)sub_144fa1860(v7);
    if (v8 != NULL) {
        if ((v8->f0xe6b_8 & 0x20) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144da28f0(v7) == 0) {
        return 0;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v7) + 1616)));
    v10 = (struct s_1430b9f50_35 *)sub_144f3ea40(v9, 16);
    if (v10 == NULL) {
        v11 = (struct s_1430b9f50_36 *)sub_144f3ea40(v9, 252);
        if (v11 != NULL && (v11->f0xd0_32 & 0x1dc0000) != 0x140000) {
            return 0;
        }
    } else {
        v12 = (int32_t)(v10->f0xd0_32 << 7) >> 25;
        if (v12 > 35) {
            return 0;
        }
        if (!(((uint64_t)0xa4000002e >> ((uint64_t)v12 & 0x3f)) & 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + 32) + 612)) != 0) {
        v13 = v8->f0xe58_64;
        if ((v13 & 0x108) == 0) {
            return !((v13 >> 30) & 1);
        }
    }
    return 0;
}

void sub_1430ba090(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147f04f68));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_147f04f68);
    }
    *(uint64_u *)&g_147f04f68 = 0;
    return;
}

void sub_1430ba0c0(void)
{
    uint32_t v1, v3;
    struct s_1430ba0c0_32 *v2;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_1;

    v1 = *(uint32_u *)&g_14a951b2c;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    v4 = sub_144e6ea40(*(uint32_u *)156);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
    local_1 = 1;
    sub_140264ac0(v5, 0x4f542fc7, &local_1, 2);
    return;
}

int32_t sub_1430ba140(struct s_1430ba140_0 *a1, struct s_1430ba140_1 *a2)
{
    struct s_140079270_0 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    void *v3;
    struct s_144fb8210_0 *v13;
    uint32_t v19;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_78;

    if (*(uint8_t *)&g_149a6301c == 1) {
        return sub_1430baa30(a1, a2);
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_78);
    v2 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), a1, &local_d8, 2, 0);
    v3 = (void *)a2->f0x0_64;
    local_e8 = 0;
    VTCALL(v3, 16)(a2, &local_d8, &local_78, 0, 1, 0);
    v4 = v_fsub32x4(local_d8, local_78);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(rsqrtps(v8), v4);
    local_98 = local_78;
    VCALL(a2, 13)(a2, &local_88, &local_98);
    v10 = v_fmul32x4((uint128_t)local_88, v9);
    ((void (*)(FD_ANYARGS))sub_141125870)(v2, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)),   &v11);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > as_f32((uint32_t)v11) * as_f32((uint32_t)v11)) {
        return 0;
    }
    if ((uint8_t)sub_141830d00(a1, v1, 0) == 0) {
        return 0;
    }
    sub_141124c20(&local_a8, a1);
    v12 = local_a8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
        v13 = (struct s_144fb8210_0 *)sub_145033e90(v1);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        sub_144fb81a0(v13, &local_b8, 1);
        v18 = v_fmul32x4(v_fmul32x4((uint128_t)local_b8, v12), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        if (__builtin_expect(!!(!(0.85f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))), 0)) {
            v19 = (uint32_t)sub_141124d40(a1, v1, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, *(uint32_u *)&g_149a62fb0, 0, 0);
            return v19;
        }
    }
    return 0;
}

int32_t sub_1430ba3d0(struct s_1430ba3d0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    struct s_1430ba3d0_32 *v1;
    struct s_1430ba3d0_33 *v2;
    struct s_1430ba3d0_34 *v3, *v23;
    uint32_t v4, v18, v20, v21, v27, v37;
    struct s_1430ba3d0_35 *v5;
    struct s_1430ba3d0_36 *v6;
    struct s_1430ba3d0_37 *v7;
    uint64_t v8, v10, v14, v15, v29, v35, v36;
    int32_t v9, v13;
    struct s_144f3ea40_0 *v11;
    struct s_144f3ea40_0 *v12;
    struct s_1430ba3d0_38 *v16;
    struct s_1430ba3d0_39 *v17;
    struct s_1430ba3d0_40 *v19;
    uint128_t v22, v24, v28, v30, v31, v33, v34;
    float v25;
    uint8_t v26;
    struct s_1430ba3d0_41 *v32;
    uint8_t local_122;
    uint8_t local_121[9];
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    if (a2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   != 0) {
        return 0;
    }
    v1 = (struct s_1430ba3d0_32 *)VCALL(a2, 1)(a2);
    if (((v1 == NULL) | a3) != 0) {
        return 0;
    }
    v2 = (struct s_1430ba3d0_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_1430ba3d0_34 *)v2->f0x40_64;
    if ((v3->f0x36_8 & 0x20) != 0) {
        return 0;
    }
    if (v3->f0x20_16 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e7c4f0(a1, a2) == 0), 1)) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1430ba3d0_35 *)sub_144d9f7c0(v4);
    if (v5 == NULL || v5->f0x1bd0_32 != -1) {
        return 0;
    }
    *(ptr_u *)&local_121[1] = v5;
    if ((uint8_t)sub_140643ac0(a1, 0, 1, 0) != 0) {
        return 0;
    }
    v6 = (struct s_1430ba3d0_36 *)sub_144fa1860(v4);
    if (v6 != NULL && ((v6->f0xe40_8 & 0x1c) != 0 || ((uint32_t)v6->f0xe48_16 & 0x802) != 0 || (v6->f0xe6b_8 & 0x20) != 0)) {
        return 0;
    }
    v7 = (struct s_1430ba3d0_37 *)sub_144da10f0(v4);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x3c0_64;
    *(uint64_u *)&local_118[24] = v8;
    if ((v8 >> 36) & 1) {
        v9 = v7->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v10 << 2) + 850) << 16 == 0x1640000) {
                    if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 356) == 0) break;
                    return 0;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = (struct s_144f3ea40_0 *)v7->f0x658_64;
    *(ptr_u *)&local_118[16] = v11;
    if (sub_144f3ea40(v11, 356) != 0) {
        return 0;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&local_118[16]));
    if ((*(uint8_t *)&local_118[24] & 2) != 0) {
        v13 = v7->f0x3b8_32;
        if (v13 >= 1) {
            v14 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v14 << 2) + 850) << 16 == 0x10000) {
                    if (sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 1) == 0) break;
                    return 0;
                }
                v14 = v14 + 1;
            } while ((uint64_t)v13 != v14);
        }
    }
    if (sub_144f3ea40(v12, 1) != 0) {
        return 0;
    }
    v15 = sub_144ef6280(v4);
    if (v15 != 0) {
        if ((*(uint8_t *)(v15 + 62) & 2) != 0 || (*(uint8_t *)(v15 + 202) & 2) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v15 + 108) & 4) != 0 || (*(uint8_t *)(v15 + 248) & 4) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v15 + 95) & 0x40) != 0 || (*(uint8_t *)(v15 + 235) & 0x40) != 0) {
            return 0;
        }
    }
    v16 = (struct s_1430ba3d0_38 *)sub_144e63d10(v4);
    if (v16 != NULL && (v16->f0x234_8 & 0x40) != 0) {
        return 0;
    }
    v17 = (struct s_1430ba3d0_39 *)sub_14106b3a0(v1->f0x9c_32);
    if (v17 != NULL) {
        v18 = v17->f0x88_32;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) == 0) {
                if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000) && v20 * v19->f0x8_32 + v19->f0x0_64 == (uint64_t)a1 && *(uint32_u *)&g_149a630e0 + v17->f0x8c_32 > *(uint32_u *)&g_14abbef40) {
                    return 0;
                }
            }
        }
    }
    v22 = *(uint32_u *)&g_149a630d8;
    *(uint8_t *)local_121 = 0;
    local_122 = 0;
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_141cb2540(local_118, &local_d8, v4);
    v23 = (struct s_1430ba3d0_34 *)v2->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v23->f0xea_16,   &v24);
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v24))), 1)) {
        v25 = as_f32((uint32_t)v24);
    } else {
        v25 = as_f32((uint32_t)v24 ^ 0x80000000);
    }
    if (!(0.005f > v25)) {
        v26 = 0;
    } else {
        v26 = v23->f0x18_64 != 0;
    }
    sub_140c848e0(((struct s_140014c20_0 *)(&local_e8)), v1, local_118, v26, 1, 0, ((uint64_t)(local_121)), ((uint64_t)(&local_122)));
    if (local_122 != 1) {
        return 0;
    }
    if ((uint8_t)a4 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 32))(a2)   != 0) {
            v27 = 0x3e99999a;
        } else {
            v27 = 0;
        }
        if ((uint8_t)sub_141124d40(a1, ((void *)(*(uint64_u *)&local_121[1])), a2, 0, v27, 0xbf800000, 0, 0) == 0) {
            return 0;
        }
    }
    VCALL(a2, 18)(a2, local_f8, 0);
    if ((uint8_t)sub_141ff66f0(a1, local_f8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47310(a1->f0x9c_32, 1) != 0) {
        return 0;
    }
    v28 = v_fsub32x4(local_e8, *(uint128_u *)local_118);
    v29 = ((int8_t (*)(FD_ANYARGS))sub_141ff6770)(a1, 1);
    v30 = sub_144e2d5a0(((struct s_140341340_1 *)(*(uint64_u *)&local_121[1] + 5264)), a1, local_f8, 2, 0);
    ((void (*)(FD_ANYARGS))sub_141125870)(v30, 1.0f,   &v31);
    v32 = (struct s_1430ba3d0_41 *)sub_144fbbe70(v1->f0x9c_32);
    if (v32 != NULL) {
        sub_140686df0(v32->f0x8_64);
        sub_141125710(v32, local_f8);
        if (*(uint16_u *)(v2->f0x40_64 + 32) == 1) {
            local_c8 = *(uint128_t *)local_118;
            sub_140e7c2b0(v32, local_b8, &local_c8);
            if ((uint8_t)sub_140e7c2f0(v32, local_b8, v22) != 0) {
                return 0;
            }
        }
    }
    v33 = v_fmul32x4(v28, v28);
    __unknown("unlifted vcvtph2ps",   v3->f0xea_16,   &v34);
    if (0.0f > as_f32((uint32_t)v34)) {
        v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v34)) {
        sub_145365270(v3->f0x18_64);
    }
    v35 = sub_141668dd0(local_118, v1, v30, 0);
    v36 = sub_141830d00(a1, ((struct s_14002fc40_0 *)(*(uint64_u *)&local_121[1])), 0);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > as_f32((uint32_t)v31) * as_f32((uint32_t)v31)) {
        return 0;
    }
    if (((uint8_t)v29 | (uint8_t)v35) == 0) {
        if ((uint8_t)v36 == 0) {
            return 0;
        }
    } else if (((uint8_t)v36 | ((uint8_t)sub_1452cd3a0(a1->f0x9c_32) ^ 1)) == 0) {
        v37 = (uint32_t)(sub_14589a280(a2, 0xf7685686) + 2500);
        if ((uint8_t)sub_144f982f0(v37) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1430baa30(struct s_1430baa30_0 *a1, struct s_1430baa30_1 *a2)
{
    struct s_1430baa30_32 *v1;
    void *v2, *v21, *v24;
    uint128_t v3, v4, v6, v7, v8, v14, v28, v29, v30, v31, v36;
    uint32_t v5, v13, v15, v16, v18, v34;
    uint64_t v9, v17, v22, v23;
    float v10;
    struct s_144e2d5a0_0 *v11;
    struct s_1430baa30_33 *v12;
    struct s_1430baa30_34 *v19;
    uint16_t v20, v35;
    v256_t v25, v26, v27, v32, v33;
    uint8_t local_15e;
    uint8_t local_15d[1];
    uint32_t local_15c;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = (struct s_1430baa30_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_d8[20] = 0x3f800000;
    *(uint32_u *)&local_d8[40] = 0x3f800000;
    local_14c = 0;
    local_150 = 0;
    local_148 = 0;
    local_e8 = 0;
    sub_1430bae60(a1, a2, ((struct s_140060340_1 *)(local_d8)), ((struct s_140014c20_0 *)(&local_148)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_150)), ((uint64_t)(&local_14c)), ((uint64_t)(local_15d)), ((uint64_t)(&local_15e)));
    v2 = ((char *)((void *)v1)) + 5264;
    v3 = sub_144e2d5a0(((struct s_140341340_1 *)(v2)), a1, local_158, 2, 0);
    v4 = sub_144e2d5a0(((struct s_140341340_1 *)(v2)), a1, local_158, 2, 0);
    v5 = local_14c;
    v6 = sub_1430bb140(v5, v3);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v8 = *(uint128_t *)&local_d8[48];
    local_118 = *(uint128_t *)&local_d8[16];
    local_108 = v7;
    local_128 = v8;
    v9 = sub_14106c890(&local_108, &local_118, &local_128);
    v10 = as_f32(local_150);
    if (v10 >= as_f32((uint32_t)v6) * as_f32((uint32_t)v6)) {
        sub_1430bb220(a2);
        return 0;
    }
    v11 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
    if (!(as_f32((uint32_t)sub_144e2d5a0(v11, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_158, 0, 0)) > 0.0f)) {
        sub_1430bb220(a2);
        return 0;
    }
    if ((uint8_t)sub_1430bb270(a1, a2, local_d8, *(uint32_u *)&g_149a62fe4, (uint8_t)v9) != 0) {
        sub_1430bb220(a2);
        return 0;
    }
    if (a2->f0x14_32 == 0) {
        sub_1430bb6f0(v5, v3, local_15e, a2);
    }
    v12 = (struct s_1430baa30_33 *)sub_145033e90(v1);
    local_138 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v13, 1,   &v14);
    v15 = *(uint32_u *)&g_147f0a2f0;
    v16 = *(uint32_u *)&g_147f0a2ec;
    local_f8 = local_148;
    v17 = sub_1430bb860(a1, a2, &local_f8, v14, (uint32_t)v6, v16, v15, ((uint64_t)(&local_15c)), ((uint64_t)(local_158)));
    if ((uint8_t)v17 == 0) {
        sub_1430bb220(a2);
        return v17;
    }
    v18 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a2->f0x14_32 == 0), 1)) {
        a2->f0x14_32 = v18;
        a2->f0x18_32 = (uint32_t)sub_1430bbb70(a1, a2, v10, v3, (uint32_t)v4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 29))(a2)   != 0) {
            v19 = (struct s_1430baa30_34 *)VCALL(a2, 31)(a2);
            if (v19 != NULL) {
                v19->f0x14_64 = a2->f0x14_64;
            }
        }
    }
    v20 = a2->f0x28_16;
    v21 = (void *)a2->f0x20_64;
    if (v20 != a2->f0x2a_16) {
        v22 = v20;
    } else {
        v23 = (uint64_t)v20 << 2;
        v24 = (void *)sub_144d9c140(4, v23 + 64);
        if (__builtin_expect(!!(v20 != 0), 1)) {
            if (v20 != 16) {
                if (v20 != 32) {
                    memcpy(v24, v21, v23);
                    goto L_b16;
                }
                v25 = *(v256_u *)(((char *)(v21)) + 64);
                v26 = *(v256_u *)v21;
                v27 = *(v256_u *)(((char *)(v21)) + 32);
                *(v256_u *)(((char *)(v24)) + 96) = *(v256_u *)(((char *)(v21)) + 96);
                *(v256_u *)(((char *)(v24)) + 64) = v25;
                v28 = trunc128_256(v27);
                v29 = extract128_256(v27, 128);
                v30 = trunc128_256(v26);
                v31 = extract128_256(v26, 128);
            } else {
                v32 = *(v256_u *)v21;
                v33 = *(v256_u *)(((char *)(v21)) + 32);
                v28 = trunc128_256(v33);
                v29 = extract128_256(v33, 128);
                v30 = trunc128_256(v32);
                v31 = extract128_256(v32, 128);
            }
            *(v256_u *)(((char *)(v24)) + 32) = concat256_128(v29, v28);
            *(v256_u *)v24 = concat256_128(v31, v30);
            goto L_b24;
        }
    L_b16:
        if (v21 != NULL) {
        L_b24:
            sub_144d9c130(((uint64_t)(v21)));
        }
        a2->f0x2a_16 = v20 + 16;
        a2->f0x20_64 = (uint64_t)v24;
        v22 = a2->f0x28_16;
        v21 = v24;
    }
    v34 = local_15c;
    v35 = v22 + 1;
    a2->f0x28_16 = v35;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v22 << 2)) = v34;
    if (v18 - a2->f0x14_32 <= a2->f0x18_32) {
        return 0;
    }
    v36 = sub_1430bbd20(a2->f0x20_64, v35);
    if (as_f32((uint32_t)v36) >= as_f32((uint32_t)sub_1430bbee0(v10, v3))) {
        return 0;
    }
    sub_1430bb220(a2);
    return v17;
}

void sub_1430bae60(void *a1, void *a2, struct s_1430bae60_2 *a3, struct s_1430bae60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v5, *v7, *v11, *v27, *v28;
    v256_t v3;
    uint128_t v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    bool v10;
    float v26;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (void *)a5;
    v2 = (void *)a8;
    VCALL(a2, 3)(a2, local_a8);
    v3 = *(v256_u *)local_a8;
    *(v256_u *)(((char *)((void *)a3)) + 32) = *(v256_u *)&local_a8[32];
    *(v256_u *)a3 = v3;
    VCALL(a2, 18)(a2, local_a8, 1);
    *(uint128_t *)a4 = *(uint128_t *)local_a8;
    a4->f0x8_32 = a3->f0x38_32;
    v4 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v4;
    v5 = ((char *)(a1)) + 112;
    v6 = *(uint128_t *)v5;
    v7 = ((char *)((void *)a3)) + 16;
    local_b8 = v6;
    local_c8 = *(uint128_t *)v7;
    local_d8 = v4;
    *(uint8_t *)v2 = (uint8_t)sub_14106c890(&local_b8, &local_c8, &local_d8);
    local_e8 = *(uint128_t *)v5;
    sub_144dc3790(&local_e8, local_a8);
    *(uint128_t *)v1 = *(uint128_t *)local_a8;
    v8 = *(uint128_t *)v7;
    v9 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a4);
    v10 = *(uint8_t *)v2 == 0;
    if (__builtin_expect(!!(!v10), 0)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = (void *)a7;
    v12 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
    v13 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
    v19 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v13)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v25) > -1.0f)) {
        v26 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v25))) {
        v26 = 0.0f;
    } else {
        v26 = as_f32((uint32_t)as_u128(acosf(v25)));
    }
    v27 = (void *)a9;
    v28 = (void *)a6;
    *(uint32_u *)v11 = (uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.3f, v26) * 0.7692308f);
    v29 = *(uint128_t *)a3;
    if (__builtin_expect(!!(!v10), 0)) {
        v29 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v30 = v_shuffle32x4(v29, 0, 0, 1, 6, 3);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_shuffle32x4(v_fmul32x4(v18, v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30)), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    *(uint8_t *)v27 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v37 = *(uint128_t *)v1;
    v38 = v_fsub32x4(v37, v_shuffle32x4(v37, *(uint128_u *)a4, 4, 5, 2, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    *(uint32_u *)v28 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    return;
}

float sub_1430bb140(uint128_t a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v2 = *(float_u *)&g_149a62fa0;
    v1 = *(float_u *)&g_149a62fa4;
    v3 = v1 - v2;
    if (v3 >= 1e-6f) {
        v4 = (a2 - v2) / v3;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    } else {
        v5 = as_f32((uint32_t)-(int32_t)(v1 <= a2) & 0x3f800000);
    }
    v6 = *(float_u *)&g_149a62fb8;
    v7 = *(float_u *)&g_149a62fbc;
    v8 = f32_fma(v5, *(float_u *)&g_149a62fac - v6, v6);
    v9 = *(float_u *)&g_149a62fb0 - v7;
    v10 = f32_fma(1.0f - as_f32((uint32_t)as_u128(powf(a1, *(uint32_u *)&g_149a62fc0))), f32_fma(v5, v9, v7 - v8), v8);
    return v10;
}

void sub_1430bb220(struct s_1430bb220_0 *a1)
{
    struct s_1430bb220_32 *v1;

    a1->f0x28_16 = 0;
    a1->f0x14_64 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 29))(a1)   != 0) {
        v1 = (struct s_1430bb220_32 *)VCALL(a1, 31)(a1);
        if (v1 != NULL) {
            v1->f0x28_16 = 0;
            v1->f0x14_64 = 0;
        }
    }
    return;
}

int8_t sub_1430bb270(struct s_1430bb270_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5)
{
    struct s_1430bb270_32 *v1;
    uint8_t v2, v8, v36;
    int32_t v3, v7, v12, v16, v17, v21, v23, v34;
    uint128_t v4, v6, v10, v22, v24, v26, v29, v31, v32, v35, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_144e2d5a0_0 *v5;
    struct s_1430bb270_34 *v9;
    float v11, v25, v27, v28, v30;
    struct s_1430bb270_35 *v13;
    int32_t v14;
    uint64_t v15, v18, v19;
    struct s_1430bb270_36 *v20;
    struct s_1430bb270_33 *v33;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1430bb270_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x1550_32;
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v3, 1,   &v4);
        v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_100)), v5, v4);
        v6 = *(uint32_u *)local_100;
        v7 = *(uint32_u *)&local_100[4];
        if ((uint8_t)sub_1450a1410(v1) == 0) {
            v8 = 1;
            v9 = (struct s_1430bb270_34 *)sub_1450718b0(a1, 1);
            if (v9 == NULL) {
                v10 = 0;
                v11 = 0.0f;
            } else {
                sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, local_100, v9->f0x2b54_16, v9->f0x2b56_8);
                v12 = *(uint32_u *)&g_14a9b3f50;
                v10 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), v12);
                sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, local_100, v9->f0x2b58_16, v9->f0x2b5a_8);
                v11 = as_f32((uint32_t)(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_100))))), v12) ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
            v13 = (struct s_1430bb270_35 *)sub_144da10f0(a1->f0x9c_32);
            if (__builtin_expect(!!((v13->f0x3c4_8 & 4) != 0), 1)) {
                v14 = v13->f0x3b8_32;
                if (v14 >= 1) {
                    v15 = 0;
                    for (;;) {
                        v16 = *(uint32_u *)(((char *)((void *)v13)) + (v15 << 2) + 848);
                        if ((v16 & 0xffff0000) == 0x1220000) {
                            v17 = v16;
                            break;
                        }
                        v15 = v15 + 1;
                        if ((uint64_t)v14 == v15) {
                            v17 = 0xffffffff;
                            break;
                        }
                    }
                    v8 = v17 == -1;
                }
            }
            v18 = VCALL(a2, 20)(a2);
            if (!(f32_sqrt(f32_fma(v11, v11, as_f32((uint32_t)v10) * as_f32((uint32_t)v10))) > 1e-6f) || v8 != 0) {
                if ((v8 | (uint8_t)v18) != 1) {
                    v19 = sub_1430bc140(a2);
                    return (uint8_t)v19 ^ 1;
                }
                v20 = (struct s_1430bb270_36 *)sub_145033e90(v1);
                local_d8 = *(uint128_t *)v20;
                v21 = v20->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v21, 1,   &v22);
            } else {
                v23 = *(uint32_u *)&g_14a951450;
                v24 = sinf(v23);
                v25 = as_f32((uint32_t)as_u128(cosf(v23)));
                v22 = atan2f(f32_fma(as_f32((uint32_t)v24), v11, -(v25 * as_f32((uint32_t)v10))), f32_fma(as_f32((uint32_t)v24), as_f32((uint32_t)v10), v11 * v25));
            }
        } else {
            v26 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
            v27 = 3.1415927f + as_f32((uint32_t)v26);
            v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v29 = fmodf(v28 + as_f32((uint32_t)v26), 6.2831855f);
            v30 = as_f32((uint32_t)v29) - v28;
            v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
            v32 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), v26, v31), v31);
            v33 = (struct s_1430bb270_33 *)sub_144ecfea0(v1);
            local_e8 = *(uint128_t *)v33;
            v34 = v33->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v34, 1,   &v35);
            v22 = insert128(v32, as_u32(as_f32((uint32_t)v32) + as_f32((uint32_t)v35)), 0, 32);
        }
        v36 = a5;
        v37 = cosf(v22);
        v38 = as_u128(sinf(v22)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, -1, -1), v38, 0, 1, -1, 4);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = *(uint128_t *)(((char *)(a3)) + 16);
        if (v36 == 0) {
            v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v45 = v_fmuladd32x4(v44, u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)(((char *)(a3)) + 48));
        local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_f8, &local_b8);
        v46 = v_shuffle32x4(v_fsub32x4(v45, local_b8), 0, 0, 1, 6, 3);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46)), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v2 = as_f32((uint32_t)as_u128(cosf(a4))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    }
    return v2;
}

void sub_1430bb6f0(uint128_t a1, float a2, uint8_t a3, void *a4)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v2;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a4, 10))(a4)) * 0.5f;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 29))(a4)   != 0) {
        v2 = (void *)VCALL(a4, 30)(a4);
        if (v2 != NULL) {
            v1 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2)), 0.5f, v1);
        }
    }
    v3 = *(float_u *)&g_149a62fa4;
    v4 = *(float_u *)&g_149a62fa0;
    v5 = v3 - v4;
    if (v5 >= 1e-6f) {
        v6 = (a2 - v4) / v5;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    } else {
        v7 = as_f32((uint32_t)-(int32_t)(v3 <= a2) & 0x3f800000);
    }
    v9 = *(float_u *)&g_149a62fd8;
    v8 = *(float_u *)&g_149a62fdc;
    v10 = *(float_u *)&g_149a62fd4;
    v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.2f, v1)));
    sub_1430bc090(a1, a3, *(uint32_u *)&g_149a62fe0, f32_fma(v7, *(float_u *)&g_149a62fc4 - v10, v10) * v11, f32_fma(v7, *(float_u *)&g_149a62fc8 - v9, v9) * v11, f32_fma(v7, *(float_u *)&g_149a62fcc - v8, v8) * v11);
    return;
}

int32_t sub_1430bb860(struct s_1430bb860_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v2, v5;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v28;
    void *v4;
    struct s_1430bb860_33 *v6;
    struct s_1430bb860_34 *v7;
    float v17, v19;
    uint64_t v27;
    uint32_t local_16c;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a8;
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_128, &local_168);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2, &local_168)   != 0) {
        v5 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) != 0) {
            v6 = (struct s_1430bb860_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1632))), 14);
            if (v6 != NULL) {
                v7 = (struct s_1430bb860_34 *)v6->f0x5f8_64;
                if (v7 != NULL && v7->f0x11f3_8 == 1) {
                    v8 = local_168;
                    *(uint128_t *)local_108 = 0;
                    local_118 = v8;
                    sub_1427812a0(v7, &local_118, ((struct s_1427812a0_2 *)(local_108)));
                    v9 = v_fsub32x4(*(uint128_t *)local_108, local_168);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
                    v15 = v_fmul32x4(v14, v9);
                    v16 = atan2f(v_fmuladd32x4(v_fneg32x4(v9), v14, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v18 = fmodf(v17 + as_f32((uint32_t)v16), 6.2831855f);
                    v19 = as_f32((uint32_t)v18) - v17;
                    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
                    a4 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v16)), v16, v20), v20);
                }
            }
        }
    }
    v21 = cosf(a4);
    v22 = sinf(a4);
    v23 = local_168;
    *(uint64_u *)local_108 = v23;
    VCALL(a2, 8)(a2, &local_150);
    v24 = *(uint128_t *)a3;
    v25 = local_150;
    local_158 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v24);
    v26 = v_fmul32x4(v_shuffle32x4(v22, v21, 0, 4, 2, 3), v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 4, -1, -1));
    local_138 = v_fadd32x4(v23, v26);
    local_148 = v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v24);
    v27 = sub_1453b8750(&local_16c, v4, ((struct s_140089a50_32 *)(local_108)), &local_138, ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), 0);
    if ((uint8_t)v27 != 0) {
        v28 = local_16c;
        *(uint64_u *)a9 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v26, v23);
    }
    return v27;
}

int32_t sub_1430bbb70(struct s_1430bbb70_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v11, v13, v14;
    uint64_t v3;
    uint32_t v9, v10, v12, v15, v16, v17;
    struct s_1430bbb70_32 *v18;
    struct s_1430bbb70_33 *v19;

    v1 = as_f32(a5);
    v2 = *(float_u *)&g_149a62fe8;
    if (v2 * v2 >= as_f32((uint32_t)a3)) {
        if (v1 >= *(float_u *)&g_149a62fec) {
            return 0;
        }
    }
    if ((uint8_t)sub_1459cf940(a1, a2) != 0) {
        return 0;
    }
    v3 = sub_14527f5c0(a1, 1, 0, 1);
    v4 = *(float_u *)&g_149a62fa4;
    v5 = *(float_u *)&g_149a62fa0;
    v6 = v4 - v5;
    if (v6 >= 1e-6f) {
        v7 = (a4 - v5) / v6;
        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
    } else {
        v8 = as_f32((uint32_t)-(int32_t)(v4 <= a4) & 0x3f800000);
    }
    v9 = *(uint32_u *)&g_149a63048;
    v10 = *(uint32_u *)&g_149a63054;
    v11 = *(float_u *)&g_149a62fbc;
    v12 = *(uint32_u *)&g_149a63044;
    v13 = -v8;
    v14 = f32_fma(v8, *(float_u *)&g_149a62fb0 - v11, v11);
    v15 = (uint32_t)sub_1430bc030(a3, v14 * v14, f32_to_i64_trunc(f32_fma(v13, (float)(int64_t)(uint64_t)(v12 - *(uint32_u *)&g_149a63050), (float)(int64_t)(uint64_t)v12)), f32_to_i64_trunc(f32_fma(v13, (float)(int64_t)(uint64_t)(v9 - v10), (float)(int64_t)(uint64_t)v9)), *(uint32_u *)&g_149a6304c);
    if ((uint8_t)v3 == 0) {
        v16 = v15;
    } else {
        v17 = v15 / 3;
        v16 = v10 > v17 ? v10 : v17;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 21))(a2)   == 0) {
        return v16;
    }
    v18 = (struct s_1430bbb70_32 *)sub_144da6540(a1->f0x9c_32);
    if (v18 == NULL) {
        return v16;
    }
    v19 = (struct s_1430bbb70_33 *)v18->f0x1078_64;
    if (v19 == NULL) {
        return v16;
    }
    return shl32(v16, (uint8_t)(v19->f0x1bc_32 != 0));
}

float sub_1430bbd20(uint64_t a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1;
    v256_t v2, v4, v5, v9, v10, v11, v12, v14, v17, v18, v20, v23, v27, v28, v29, v30, v32, v35, v36,
        v37, v38;
    uint64_t v3, v6, v24;
    uint128_t v7, v8, v13, v15, v16, v21, v22, v25, v26, v31, v33, v34, v39, v40, v41;
    float v19;

    if ((uint32_t)a2 == 0) {
        v1 = 0x7fc00000;
    } else {
        v2 = concat256_128(ymm4h, xmm4);
        v3 = (uint32_t)(a2 + 7) & 0xfffffff8;
        v4 = zext256_64((uint64_t)(uint32_t)a2 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
            v12 = xor256(v11, v_eq32x8(v2, v2));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v6,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            v6 = v6 + 8;
            v17 = concat256_128(v8, v7);
            v18 = v_fadd32x8(concat256_128(v15, v16), v17);
            v7 = trunc128_256(v18);
            v8 = extract128_256(v18, 128);
        } while (v3 != v6);
        v19 = (float)(int32_t)a2;
        v20 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v17, v18);
        v21 = v_fadd32x4(v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v20, 128), trunc128_256(v20), 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = zext256_32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) / v19));
        v24 = 0;
        v25 = 0;
        v26 = 0;
        do {
            v27 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
            v30 = xor256(v29, v_eq32x8(v17, v17));
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   a1,   v24,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
            v24 = v24 + 8;
            v35 = v_fsub32x8(concat256_128(v33, v34), v_shuffle32x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0));
            v36 = concat256_128(v26, v25);
            v37 = v_fmuladd32x8(v35, v35, v36);
            v25 = trunc128_256(v37);
            v26 = extract128_256(v37, 128);
        } while (v3 != v24);
        v38 = v_select32x8(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v36, v37);
        v39 = v_fadd32x4(v_shuffle32x4(extract128_256(v38, 128), trunc128_256(v38), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v38, 128), trunc128_256(v38), 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v1 = as_u32(as_f32((uint32_t)v41) / v19);
    }
    return as_f32(v1);
}

float sub_1430bbee0(uint128_t a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v2 = *(float_u *)&g_149a62fa0;
    v1 = *(float_u *)&g_149a62fa4;
    v3 = v1 - v2;
    if (v3 >= 1e-6f) {
        v4 = (a2 - v2) / v3;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    } else {
        v5 = as_f32((uint32_t)-(int32_t)(v1 <= a2) & 0x3f800000);
    }
    v7 = *(float_u *)&g_149a6306c;
    v6 = *(float_u *)&g_149a62fbc;
    v8 = *(float_u *)&g_149a63068;
    v9 = f32_fma(v5, *(float_u *)&g_149a62fb0 - v6, v6);
    v10 = *(float_u *)&g_149a63070;
    return as_f32((uint32_t)sub_1430bbfc0(a1, v9 * v9, f32_fma(v5, *(float_u *)&g_149a6305c - v8, v8), f32_fma(v5, *(float_u *)&g_149a63060 - v7, v7), f32_fma(v5, *(float_u *)&g_149a63064 - v10, v10)));
}

float sub_1430bbfc0(float a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1;

    v1 = f32_fma(1.0f - as_f32((uint32_t)as_u128(powf(1.0f - a1 / a2, a5))), a3 - a4, a4);
    return v1;
}

uint64_t sub_1430bc030(float a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    return (uint32_t)f32_to_i64_trunc((1.0f - as_f32((uint32_t)as_u128(powf(1.0f - a1 / a2, a5)))) * (float)(int64_t)(uint64_t)(a3 - a4)) + a4;
}

void sub_1430bc090(uint128_t a1, uint8_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v5, v6;
    uint128_t v3;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = powf(a1, a3);
    v4 = 1.0f - as_f32((uint32_t)v3);
    if (a2 == 0) {
        v5 = f32_fma(a4 - v1, as_f32((uint32_t)v3), v1);
        v6 = f32_fma(v1 - v2, v4, v2);
    } else {
        v5 = f32_fma(v1 - v2, v4, v2);
        v6 = f32_fma(a4 - v1, as_f32((uint32_t)v3), v1);
    }
    *(float_u *)&g_147f0a2ec = v5;
    *(float_u *)&g_147f0a2f0 = v6;
    return;
}

int8_t sub_1430bc140(void *a1)
{
    struct s_1430bc140_32 *v1;
    struct s_1430bc140_33 *v2;
    struct s_1430bc210_0 *v3;
    uint64_t v4;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 29))(a1)   == 0) {
        return 0;
    }
    v1 = (struct s_1430bc140_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1430bc140_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1430bc210_0 *)sub_140c82270(*(uint64_u *)(v2->f0x40_64 + 24));
    if (v3 == NULL) {
        return 0;
    }
    local_14 = 0xbf800000;
    local_18 = 0xbf800000;
    local_20 = 0xbf800000;
    local_1c = 0xbf800000;
    if ((uint8_t)sub_1430bc210(v1, &local_14, &local_18) != 0) {
        v4 = sub_1430bc210(v3, &local_1c, &local_20);
        if ((uint8_t)v4 != 0) {
            if (as_f32(local_1c) + as_f32(local_14) > 2.5f) {
                return f32_max_x86(as_f32(local_18), as_f32(local_20)) > 2.0f;
            }
        }
    }
    return 0;
}

int8_t sub_1430bc210(struct s_1430bc210_0 *a1, void *a2, void *a3)
{
    struct s_1430bc210_32 *v1;

    v1 = (struct s_1430bc210_32 *)sub_144fbbe70(a1->f0x9c_32);
    if (v1 != NULL) {
        *(uint32_u *)a2 = (uint32_t)sub_140686df0(v1->f0x8_64);
        *(uint32_u *)a3 = (uint32_t)sub_1411243c0(v1->f0x8_64);
    }
    return v1 != NULL;
}

void *class_1465a4470::vf17(void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    float v11;
    uint128_t local_48;
    uint128_t local_38;

    this->vt->vf18__purecall(this, &local_38, 1);
    *(uint128_t *)a2 = local_38;
    v1 = (void *)this->vt->vf30__purecall(this);
    if (v1 == NULL) {
        return a2;
    }
    VCALL(v1, 18)(v1, &local_48, 1);
    v2 = *(uint128_t *)a4;
    v3 = local_38;
    v4 = local_48;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fsub32x4(v4, v2);
    v7 = v_fmul32x4(v5, v5);
    v8 = v_fmul32x4(v6, v6);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((uint32_t)a3 == 0 || (v11 = as_f32((uint32_t)v9) - as_f32((uint32_t)v10), !(0.5625f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
        if (as_f32((uint32_t)v9) > as_f32((uint32_t)v10)) {
            *(uint128_t *)a2 = local_48;
        }
    } else {
        *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return a2;
}

uint64_t class_1465a4470::vf33(uint64_t a2, void *a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    if (a3 == NULL) {
        this->vt->vf18__purecall(this, a2, 0);
    } else {
        local_38 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_38, local_28);
        this->vt->vf17(this, a2, 1, local_28);
    }
    return a2;
}

void *sub_1430bc3c0(struct s_1430bc3c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1430bc3c0_32 *v2;
    void *v5;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_143ae8ab0(((struct s_140007210_32 *)(sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)))), a2);
                return a2;
            }
        }
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return a2;
}

int8_t sub_1430bc450(void *a1)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1)   ^ 1;
    return v1;
}

int8_t sub_1430bc470(struct s_1430bc470_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1430bc470_32 *v2;
    void *v5;
    struct s_1430bc470_33 *v6;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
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
    v6 = (struct s_1430bc470_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        if (a2 != NULL) {
            *(uint32_u *)a2 = v6->f0x6c_32;
        }
        return (v6->f0x90_8 & 8) >> 3;
    }
    return 0;
}

int8_t sub_1430bc500(struct s_1430bc500_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1430bc500_32 *v2;
    void *v5;
    struct s_1430bc500_33 *v6;
    uint64_t v7;
    uint8_t v8;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0 & (uint8_t)(uint64_t)a1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1 = (struct s_1430bc500_0 *)(uint64_t)v3;
    } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1 = (struct s_1430bc500_0 *)(uint64_t)v3;
    } else {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1430bc500_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            v7 = sub_140e7bfe0(((struct class_146303640 *)(v6->f0x40_64)), ((struct s_140c87490_33 *)(v6->f0x50_64)));
            v8 = 1;
            a1 = (struct s_1430bc500_0 *)(uint64_t)(uint32_t)v7;
            return v8 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_1430bc500_0 *)(uint64_t)v3;
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

int8_t sub_1430bc580(struct s_1430bc580_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1430bc580_32 *v2;
    void *v5;
    struct s_1430bc580_33 *v6;
    struct s_1430bc580_34 *v7;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1430bc580_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v7 = (struct s_1430bc580_34 *)v6->f0x40_64;
                return (v7->f0x34_8 & 2) >> 1;
            }
        }
    }
    return 0;
}

void sub_1430bc600(struct s_1430bc600_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v8, v9, v11;
    struct s_1430bc600_33 *v2;
    void *v5;
    struct s_1430bc600_34 *v6;
    struct s_1412191d0_1 *v7;
    struct s_1430bc600_37 *v10;
    struct s_1430bc600_38 *v12;
    uint8_t local_24[12];

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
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
    v6 = (struct s_1430bc600_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
            *(uint32_u *)local_24 = 2;
            v8 = (uint32_t)a2 << 1;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                v9 = (uint32_t)a2 << 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)local_24 = 2;
                    if (v10->f0x8_8 != 0) {
                        v11 = v9;
                        *(uint32_u *)&local_24[4] = v11;
                        goto L_b8;
                    }
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_24[4] = v9;
                    if (v12->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)local_24 = 2;
                    *(uint32_u *)&local_24[4] = v9;
                }
                goto L_b8;
            }
            v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
            *(uint32_u *)local_24 = 2;
            v8 = (uint32_t)a2 << 1;
        }
    } else {
        v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
        *(uint32_u *)local_24 = 2;
        v8 = (uint32_t)a2 << 1;
    }
    *(uint32_u *)&local_24[4] = v8;
L_b8:
    *(uint32_u *)&local_24[8] = 0;
    sub_141360120(v7, 10, ((struct s_1401ba120_1 *)(local_24)), 0);
    return;
}

float sub_1430bc7c0(struct s_1430bc7c0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_1430bc7c0_32 *v2;
    void *v5, *v7;
    struct s_1430bc7c0_33 *v8;
    float v9, v10;
    uint8_t local_38[24];

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        return 0.0f;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0.0f;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v8 = (struct s_1430bc7c0_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + 156));
        if (v8 != NULL) {
            return sub_141668f50(v8->f0x8_64);
        }
        class_1462e6510__vf70((struct class_1462e6510 *)v7, local_38);
        v9 = *(float_u *)&local_38[20] - *(float_u *)&local_38[4];
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v6 = as_u32(f32_max_x86(v10, v9));
    }
    return as_f32(v6);
}

void *sub_1430bc870(struct s_1430bc870_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_1430bc870_32 *v2;
    void *v5;
    struct s_144fbdf60_0 *v6;
    uint128_t local_28;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                local_28 = *(uint128_t *)a3;
                sub_140e7c330(v6, a2, &local_28);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

void *sub_1430bc910(struct s_1430bc910_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_1430bc910_32 *v2;
    void *v5;
    struct s_144fbdf60_0 *v6;
    uint128_t local_28;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                local_28 = *(uint128_t *)a3;
                sub_140e7c2b0(v6, a2, &local_28);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

void *sub_1430bc9b0(struct s_1430bc9b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_1430bc9b0_32 *v2;
    void *v5;
    struct s_145310bd0_0 *v6;
    uint128_t local_28;

    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_145310bd0_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                local_28 = *(uint128_t *)a3;
                sub_140757bb0(v6, a2, &local_28);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

float sub_1430bca50(struct s_1430bca50_0 *a1)
{
    uint128_t v1;
    float v2;

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xe6_8) == 0), 0)) {
        return 0.0f;
    }
    v1 = VCALL(a1, 11)(a1);
    if (a1->f0xf8_32 - 2 < 5) {
        v2 = 0.05f;
    } else {
        v2 = 0.0f;
    }
    return f32_fma(as_f32((uint32_t)v1), 0.5f, v2);
}

void sub_1430bcab0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140005970(a1);
    return;
}

float class_1465a4360__vf11(void)
{
    return 0.055f;
}

void *class_1465a4360::vf12(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)this)) + 128));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2), v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.0f)), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *class_1465a4360::vf13(void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    this->vt->vf12__purecall(this, &local_28, &local_38);
    *(uint128_t *)a2 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    return a2;
}

uint64_t class_1465a4360::vf14(uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    this->vt->vf12__purecall(this, a2, &local_18);
    return a2;
}

void *class_1465a4360::vf15(void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    this->vt->vf14__purecall(this, &local_28, &local_38);
    *(uint128_t *)a2 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    return a2;
}

struct s_140014c20_0 *class_1465a4360::vf16(struct s_140014c20_0 *a2, void *a3, uint8_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v4, v5, v6;
    uint32_t v2;
    float v3;
    uint128_t local_e0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = ((uint128_t)a8 << 64) | a7;
    v2 = a6;
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf10__purecall)(this));
    if (a4 != 0) {
        v3 = v3 + v3;
    }
    this->vt->vf3__purecall(this, local_98);
    v5 = *(uint128_t *)a3;
    v4 = *(uint128_t *)&local_98[48];
    v6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), *(uint128_u *)local_98, v4);
    local_b8 = v4;
    local_a8 = v6;
    local_c8 = v5;
    local_e0 = v1;
    sub_140c84c80(a2, ((char *)((void *)this)) + 80, &local_a8, &local_b8, v3, 0x400851ec, 0, ((uint64_t)(&local_c8)), v2, __unset(stack_50), __unset(stack_58));
    return a2;
}

void sub_1430bcd30(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1412c6740();
        sub_1430bce40();
        sub_1430b9d70(); return;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        return;
    }
    sub_1430bcd70(); return;
}

void sub_1430bcd70(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    sub_1430bcec0(((struct s_1430925c0_0 *)(&g_147f05640)));
    sub_1430bcec0(((struct s_1430925c0_0 *)(&g_147f05658)));
    v1 = *(uint16_u *)&g_147f05682;
    v2 = *(ptr_u *)&g_147f05678;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147f05678 = 0;
    *(uint32_u *)&g_147f05680 = 0;
    *(uint8_t *)&g_147f05670 = 1;
    sub_1430bcf30();
    sub_1430bcf70();
    sub_1430bcfe0();
    sub_1430bd050();
    sub_1430bd090();
    sub_1430bd110();
    sub_1430bd190();
    sub_1430bd210();
    sub_1430bd290();
    sub_1430bd310();
    sub_1430bd350();
    sub_1459bc3a0(((struct s_140a9d040_1 *)(&g_147f05630))); return;
}

void sub_1430bce40(void)
{
    uint32_t v1;
    struct s_1430bce40_32 *v2;
    struct s_14014ed90_0 *v3;
    struct s_14014ed40_0 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a460)));
    v1 = 0;
    do {
        v2 = (struct s_1430bce40_32 *)sub_14501c050(v1);
        v3 = (struct s_14014ed90_0 *)sub_14501c090(v1);
        v4 = (struct s_14014ed40_0 *)sub_14501c070(v1);
        sub_14014ed90(v3);
        sub_14014ed40(v4);
        *(uint128_u *)v2 = 0;
        v2->f0x10_32 = 3;
        v1 = v1 + 1;
    } while (v1 != 45);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a460))); return;
}

void sub_1430bcec0(struct s_1430bcec0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1430bcf30(void)
{
    sub_143092ba0(((void *)(*(uint64_u *)&g_147f05690)), *(uint16_u *)&g_147f0569a);
    *(uint64_u *)&g_147f05690 = 0;
    *(uint32_u *)&g_147f05698 = 0;
    *(uint8_t *)&g_147f05688 = 1;
    return;
}

void sub_1430bcf70(void)
{
    uint16_t v1;
    void *v2;
    struct class_1463c90f0 *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_147f056ca;
    v2 = *(ptr_u *)&g_147f056c0;
    if (v1 != 0) {
        v3 = ((struct class_1463c90f0 *)(((char *)(v2)) + 8));
        v4 = (uint64_t)v1 * 184;
        do {
            ((struct class_1463c90f0 *)(v3))->dtor();
            v3 = ((struct class_1463c90f0 *)(((char *)((void *)v3)) + 184));
            v4 = v4 - 184;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147f056c0 = 0;
    *(uint32_u *)&g_147f056c8 = 0;
    *(uint8_t *)&g_147f056b8 = 1;
    return;
}

void sub_1430bcfe0(void)
{
    uint16_t v1;
    void *v2;
    struct class_1463c90c0 *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_147f056e2;
    v2 = *(ptr_u *)&g_147f056d8;
    if (v1 != 0) {
        v3 = ((struct class_1463c90c0 *)(((char *)(v2)) + 8));
        v4 = (uint64_t)v1 * 168;
        do {
            ((struct class_1463c90c0 *)(v3))->dtor();
            v3 = ((struct class_1463c90c0 *)(((char *)((void *)v3)) + 168));
            v4 = v4 - 168;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147f056d8 = 0;
    *(uint32_u *)&g_147f056e0 = 0;
    *(uint8_t *)&g_147f056d0 = 1;
    return;
}

void sub_1430bd050(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147f05708;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f05708 = 0;
    *(uint32_u *)&g_147f05710 = 0;
    *(uint8_t *)&g_147f05700 = 1;
    return;
}

void sub_1430bd090(void)
{
    struct s_1430bd090_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_147f05728 != 0) {
        v1 = (struct s_1430bd090_32 *)&g_147f05718;
        v2 = 0;
        do {
            sub_142c88470(((void *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_147f05720;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147f05720 = 0;
    *(uint32_u *)&g_147f05728 = 0;
    *(uint8_t *)&g_147f05718 = 1;
    return;
}

void sub_1430bd110(void)
{
    struct s_1430bd110_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_147f05740 != 0) {
        v1 = (struct s_1430bd110_32 *)&g_147f05730;
        v2 = 0;
        do {
            sub_142c88470(((void *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_147f05738;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147f05738 = 0;
    *(uint32_u *)&g_147f05740 = 0;
    *(uint8_t *)&g_147f05730 = 1;
    return;
}

void sub_1430bd190(void)
{
    struct s_1430bd190_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_147f05758 != 0) {
        v1 = (struct s_1430bd190_32 *)&g_147f05748;
        v2 = 0;
        do {
            sub_142c88470(((void *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_147f05750;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147f05750 = 0;
    *(uint32_u *)&g_147f05758 = 0;
    *(uint8_t *)&g_147f05748 = 1;
    return;
}

void sub_1430bd210(void)
{
    struct s_1430bd210_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_147f056b0 != 0) {
        v1 = (struct s_1430bd210_32 *)&g_147f056a0;
        v2 = 0;
        do {
            sub_142c88470(((void *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_147f056a8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147f056a8 = 0;
    *(uint32_u *)&g_147f056b0 = 0;
    *(uint8_t *)&g_147f056a0 = 1;
    return;
}

void sub_1430bd290(void)
{
    struct s_1430bd290_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_147f056f8 != 0) {
        v1 = (struct s_1430bd290_32 *)&g_147f056e8;
        v2 = 0;
        do {
            sub_142c88470(((void *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_147f056f0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147f056f0 = 0;
    *(uint32_u *)&g_147f056f8 = 0;
    *(uint8_t *)&g_147f056e8 = 1;
    return;
}

void sub_1430bd310(void)
{
    sub_143092950(((void *)(*(uint64_u *)&g_147f05768)), *(uint16_u *)&g_147f05772);
    *(uint64_u *)&g_147f05768 = 0;
    *(uint32_u *)&g_147f05770 = 0;
    *(uint8_t *)&g_147f05760 = 1;
    return;
}

void sub_1430bd350(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_147f0578a;
    v2 = *(ptr_u *)&g_147f05780;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_1459e60c0(((void *)(*(uint64_u *)(((char *)(v5)) + 16))), *(uint16_u *)(((char *)(v5)) + 26));
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_147f05780 = 0;
    *(uint32_u *)&g_147f05788 = 0;
    *(uint8_t *)&g_147f05778 = 1;
    return;
}

void sub_1430bd3c0(uint32_t a1)
{
    sub_1412c6740();
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a460)));
    sub_14150a500(0xe09aea5a, a1);
    sub_14150a500(0xfbe0e7ff, a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a460))); return;
}

void sub_1430bd410(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140a35080_2 *v1;

    if (a2 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        v1 = (struct s_140a35080_2 *)sub_1430bd470(a2);
        if (v1 != NULL) {
            sub_1430bd4e0(a1, v1, a3, a4); return;
        }
        *(uint32_u *)a1 = a2;
    }
    return;
}

void *sub_1430bd470(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147f05788;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f05780;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

void sub_1430bd4e0(void *a1, struct s_140a35080_2 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(a3)));
    sub_144ed0120(local_128, 1, ((void *)(a4)));
    sub_140a35080(a1, ((struct s_1400704c0_1 *)(local_128)), a2);
    return;
}
