#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405776a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/peds/peds_140b9cf20.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2c90.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411970f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14123c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/system/system_141470940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/audio/audio_14157bf70.h"
#include "americas/src/sub_story/game/audio/audio_14157c310.h"
#include "americas/src/sub_story/game/audio/audio_14157c390.h"
#include "americas/src/sub_story/game/frontend/frontend_14157c3d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14164fb50.h"
#include "americas/src/sub_story/game/audio/audio_14164fee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/physics/physics_1416d2380.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/camera/camera_14178b990.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/network/network_141800270.h"
#include "americas/src/sub_story/game/renderer/renderer_1418002f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/animation/animation_1418da4d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff690.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/network/network_141951ae0.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2370.h"
#include "americas/src/sub_story/game/peds/peds_1419b8f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9e60.h"
#include "americas/src/sub_story/game/network/network_1419ba3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419ba840.h"
#include "americas/src/sub_story/game/network/network_1419bacb0.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/script/script_1419cb3a0.h"
#include "americas/src/sub_story/game/script/script_1419cb800.h"
#include "americas/src/sub_story/game/script/script_1419cb9f0.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/network/network_141a8dc10.h"
#include "americas/src/sub_story/game/network/network_141a8e070.h"
#include "americas/src/sub_story/game/stats/stats_141a919f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/frontend/frontend_141aa12e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_141bb0a80.h"
#include "americas/src/sub_story/game/animation/animation_141bb0ef0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/script/script_141bddde0.h"
#include "americas/src/sub_story/game/script/script_141bde060.h"
#include "americas/src/sub_story/game/camera/camera_141c28bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28ef0.h"
#include "americas/src/sub_story/game/peds/peds_141c8d620.h"
#include "americas/src/sub_story/game/stats/stats_141ca7960.h"
#include "americas/src/sub_story/game/stats/stats_141cac980.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/audio/audio_141d0b370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55100.h"
#include "americas/src/sub_story/game/network/network_141dfb650.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd70.h"
#include "americas/src/sub_story/game/peds/peds_14205e780.h"
#include "americas/src/sub_story/game/camera/camera_14205f020.h"
#include "americas/src/sub_story/game/network/network_142089ba0.h"
#include "americas/src/sub_story/game/network/network_1420a8b90.h"
#include "americas/src/sub_story/game/peds/peds_1420b1f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d260.h"
#include "americas/src/sub_story/game/renderer/renderer_14210da30.h"
#include "americas/src/sub_story/game/renderer/renderer_14210db20.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/frontend/frontend_14210de90.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e240.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e370.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e380.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e390.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e500.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e570.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e600.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e660.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5820.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5a20.h"
#include "americas/src/sub_story/game/renderer/renderer_142750900.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6680.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d51b60.h"
#include "americas/src/sub_story/game/task/ai_142d55810.h"
#include "americas/src/sub_story/game/peds/peds_142d595a0.h"
#include "americas/src/sub_story/game/peds/peds_142db7130.h"
#include "americas/src/sub_story/game/scene/scene_142dbcae0.h"
#include "americas/src/sub_story/game/scene/scene_142e614f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_1433cc430.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/task/ai_143428490.h"
#include "americas/src/sub_story/game/frontend/frontend_143541390.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/peds/peds_1437ebc00.h"
#include "americas/src/sub_story/game/peds/peds_14380b260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_143839df0.h"
#include "americas/src/sub_story/game/camera/camera_14383b2d0.h"
#include "americas/src/sub_story/game/camera/camera_14383bae0.h"
#include "americas/src/sub_story/game/camera/camera_14383c030.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384a920.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854090.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143a27d00.h"
#include "americas/src/sub_story/game/peds/peds_143a48130.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47a90.h"
#include "americas/src/sub_story/game/text/text_1440c9cd0.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eaaf0.h"
#include "americas/src/sub_story/game/scene/scene_144119f80.h"
#include "americas/src/sub_story/game/scene/scene_14411b180.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/scene/scene_1446b6560.h"
#include "americas/src/sub_story/game/frontend/frontend_1446b6f80.h"
#include "americas/src/sub_story/game/peds/peds_1446b9430.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/network/network_14498e3a0.h"
#include "americas/src/sub_story/game/network/network_14498f160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5b60.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"
#include "americas/src/sub_story/game/script/script_14573bc80.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/peds/peds_145764740.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/frontend/frontend_145796d50.h"
#include "americas/src/sub_story/game/stats/stats_1457e2150.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"
#include "americas/src/sub_story/game/audio/audio_14581f0c0.h"
#include "americas/src/sub_story/game/animation/animation_14581fb00.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b7e0.h"
#include "americas/src/sub_story/game/network/network_14589e690.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"
#include "americas/src/sub_story/game/network/network_1458a8010.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d2430.h"
#include "americas/src/sub_story/game/text/text_1458d25b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d2670.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/script/script_1458e3060.h"
#include "americas/src/sub_story/game/script/script_1458e32c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3390.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4130.h"
#include "americas/src/sub_story/game/peds/peds_1459c36e0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"
#include "americas/src/sub_story/game/audio/audio_145a59b80.h"
#include "americas/src/sub_story/game/task/ai_145c13df0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/audio/audio_145cb01a0.h"
#include "americas/src/sub_story/game/peds/peds_145d3bb80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"
#include "americas/src/sub_story/game/physics/physics_145e6c8f0.h"
#include "americas/src/sub_story/game/physics/physics_145e6c900.h"
#include "americas/src/sub_story/game/physics/physics_145e6c9c0.h"
#include "americas/src/sub_story/game/physics/physics_145e6ca90.h"
#include "americas/src/sub_story/game/physics/physics_145e6cb10.h"
#include "americas/src/sub_story/game/physics/physics_145e6cb40.h"
#include "americas/src/sub_story/game/physics/physics_145e6cbb0.h"
#include "americas/src/sub_story/game/physics/physics_145e6ce90.h"
#include "americas/src/sub_story/game/physics/physics_145e6cf30.h"
#include "americas/src/sub_story/game/physics/physics_145e6cfb0.h"
#include "americas/src/sub_story/game/task/ai_145eb5240.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28be0.h"
#include "americas/src/sub_story/game/task/ai_145f28c10.h"
#include "americas/src/sub_story/game/task/ai_145f28ca0.h"
#include "americas/src/sub_story/game/task/ai_145f28cb0.h"

int32_t class_146663950::vf27(uint32_t a2, uint64_t a3)
{
    bool v1;
    uint64_t v2;
    int32_t v3;

    v1 = (uint32_t)a3 != 1;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a3;
    } else {
        sub_1419b2080(this);
        if (__builtin_expect(!!((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) != a2), 0)) {
            v3 = 0;
        L_b258:
            return v3;
        }
        v2 = __clobbered_r8;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 57) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14210d260)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_14167c1b0)(this, 92);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_141ab3130)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1419b8f60)(this, 92);
                return 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d60c0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d6330)(this, 92);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 2), 1)) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446d6460)(*(uint32_u *)(this->f0x10_64 + 156), 92);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                ((void (*)(FD_ANYARGS))sub_141aa12e0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_14157bf70)(this, 92);
                return 0;
            }
            break;
        case 4:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_145e6cbb0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_145e6ce90)(this, 92);
                return 0;
            }
            break;
        case 5:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_141bb0a80)(this, 92);
                return 0;
            }
            if (!v1) {
                sub_1446e0680(this, 92, v2);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_141ac7aa0)(this, 92);
            return 0;
        case 6:
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e25a0)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446e2740)(this, 92);
            return 0;
        case 7:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1414b6c50)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e0c60)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1419cb3a0)(this, 92);
            return 0;
        case 8:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e2760)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e2f80)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446e35a0)(this, 92);
            return 0;
        case 9:
            if (v1) goto L_1446d310e;
            ((void (*)(FD_ANYARGS))sub_1446e2460)(this, 92);
            return 0;
        case 10:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_145c13df0)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_145796d50)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_145e6cf30)(this, 92);
            return 0;
        case 11:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e3a40)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e3c40)(this, 92);
                return 0;
            }
            break;
        case 12:
            if (v1) goto L_1446d310e;
            ((void (*)(FD_ANYARGS))sub_1446e3d60)(this, 92);
            return 0;
        case 13:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d6490)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d6910)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446d6a90)(this, 92);
            return 0;
        case 14:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e45e0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e4600)(this, 92);
                return 0;
            }
            break;
        case 15:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14581fb00)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_145e6c8f0)(this, 92);
                return 0;
            }
            break;
        case 16:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1459c36e0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d6ab0)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_145e6c900)(this, 92);
            return 0;
        case 17:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d6e30)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d6e60)(this, 92);
                return 0;
            }
            break;
        case 18:
            if (v1) goto L_1446d310e;
            ((void (*)(FD_ANYARGS))sub_1446d6e90)(this, 92);
            return 0;
        case 19:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d6fd0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7020)(this, 92);
                return 0;
            }
            break;
        case 20:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d70f0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7210)(this, 92);
                return 0;
            }
            break;
        case 21:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7220)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7240)(this, 92);
                return 0;
            }
            break;
        case 22:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d8970)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8980)(this, 92);
                return 0;
            }
            break;
        case 23:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d72a0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d72d0)(this, 92);
                return 0;
            }
            break;
        case 24:
            if (v1) goto L_1446d310e;
            ((void (*)(FD_ANYARGS))sub_1446d7310)(this, 92);
            return 0;
        case 25:
            if ((uint32_t)a3 == 0) {
                return 0;
            }
            if (v1) {
                v3 = 0;
                goto L_b171;
            }
            ((void (*)(FD_ANYARGS))sub_1446d7460)(this, 92);
            return 0;
        case 26:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7470)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d74a0)(this, 92);
                return 0;
            }
            break;
        case 27:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7650)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7680)(this, 92);
                return 0;
            }
            break;
        case 28:
            if ((uint32_t)a3 == 0) {
                sub_1446e3e20(*(uint32_u *)(this->f0x10_64 + 156), this->f0x140_32);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e3f80)(this, 92);
                return 0;
            }
            break;
        case 29:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d8c40)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8e60)(this, 92);
                return 0;
            }
            break;
        case 30:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e41e0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e43d0)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446e4460)(this, 92);
            return 0;
        case 31:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d9220)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d9280)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446d9400)(this, 92);
            return 0;
        case 32:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7710)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7830)(this, 92);
                return 0;
            }
            break;
        case 33:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_145e6cfb0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1457e2150)(this, 92);
                return 0;
            }
            break;
        case 34:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7a50)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7ac0)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446d7ed0)(this, 92);
            return 0;
        case 35:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7ee0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d7f70)(this, 92);
                return 0;
            }
            break;
        case 36:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d80d0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8110)(this, 92);
                return 0;
            }
            break;
        case 37:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d82f0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8300)(this, 92);
                return 0;
            }
            break;
        case 38:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_14589e690)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_141c28bb0)(this, 92);
                return 0;
            }
            break;
        case 39:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e44d0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e45a0)(this, 92);
                return 0;
            }
            break;
        case 40:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e4e90)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e4f20)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446e5130)(this, 92);
            return 0;
        case 41:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d9480)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d9490)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446e51b0)(this, 92);
            return 0;
        case 42:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d9590)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d95a0)(this, 92);
                return 0;
            }
            break;
        case 43:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d8620)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8750)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446d88d0)(this->f0x140_32, 92);
            return 0;
        case 44:
            if ((uint32_t)a3 == 0) {
                return 0;
            }
            if (v1) {
                v3 = 0;
                goto L_b171;
            }
            ((void (*)(FD_ANYARGS))sub_1458e32c0)(this, 92);
            return 0;
        case 45:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d8400)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8430)(this, 92);
                return 0;
            }
            break;
        case 46:
            if ((uint32_t)a3 == 0) {
                return ((int32_t (*)(FD_ANYARGS))sub_141bddde0)(this, 92);
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_141a8dc10)(this, 92);
                return 0;
            }
            break;
        case 47:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d89d0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d89e0)(this, 92);
                return 0;
            }
            break;
        case 48:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d8a50)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8b00)(this, 92);
                return 0;
            }
            break;
        case 49:
            if (v1) goto L_1446d310e;
            ((void (*)(FD_ANYARGS))sub_145e6c9c0)(this, 92);
            return 0;
        case 50:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e4b70)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e4c00)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1446e4e80)(this, 92);
            return 0;
        case 51:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1458a8010)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1458d2430)(this, 92);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_145a59b80)(this, 92);
            return 0;
        case 52:
            return 1;
        case 53:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d8bf0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d8c00)(this, 92);
                return 0;
            }
            break;
        case 54:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446e35e0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446e39e0)(this, 92);
                return 0;
            }
            break;
        case 55:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d7950)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d79a0)(this, 92);
                return 0;
            }
            break;
        case 56:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1446d95d0)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1446d9600)(this, 92);
                return 0;
            }
            break;
        case 57:
            if ((uint32_t)a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_141c8d620)(this, 92);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_14210e570)(*(uint32_u *)(this->f0x10_64 + 156), 92);
                return 1;
            }
            break;
        default:
            __unreachable();
        }
        v3 = 0;
    L_b171:
        if ((uint32_t)a3 != 2) {
            return v3;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v3;
    }
L_1446d310e:
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        v3 = 0;
        goto L_b258;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    goto L_b258;
}

int32_t class_146663950::vf28()
{
    uint32_t v1, v3, v5, v6, v10, v11, v15, v16, v19, v21, v23, v26, v27, v28, v31, v37, v39, v41, v43,
        v44, v50;
    uint64_t v2, v33, v45, v46, v53, v54, v56, v57, v58, v62;
    struct s_1446d36e0_32 *v4;
    void *v7, *v9, *v25, *v40, *v48, *v59;
    struct s_1446d36e0_33 *v8;
    struct s_1446d36e0_34 *v12;
    struct s_1446d36e0_35 *v13;
    int32_t v14, v38, v42;
    struct s_1446d36e0_36 *v17;
    struct s_1446d36e0_38 *v18;
    struct s_1446d36e0_39 *v20;
    struct s_1446d36e0_40 *v22;
    struct s_1446d36e0_41 *v24;
    struct s_1402895d0_0 *v29;
    struct s_1446d36e0_37 *v30;
    uint16_t v32;
    struct s_1446d36e0_42 *v34;
    struct s_1446d36e0_43 *v35;
    bool v36, v47, v55;
    struct s_1446d36e0_45 *v49;
    struct s_1446d36e0_46 *v51;
    struct s_1431fdf10_0 *v52;
    struct s_140392f60_0 *v60;
    v256_t v61;
    uint64_t local_80;
    uint8_t local_78[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v5 >> 17) & 0x3ff) != v1 >> 22), 0)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v8 = (struct s_1446d36e0_33 *)this->f0x10_64;
    v9 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
    if ((uint8_t)sub_1409f0320(((struct s_1400016d0_33 *)(v9))) != 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v10 = v8->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v10) != 0) {
        if ((uint8_t)sub_140b2f3d0(v10) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    if (sub_144db62b0(((struct s_1400016d0_33 *)(v9))) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_144ed25d0(v10) != 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    sub_141dfb650(this);
    if (this->f0x33d_8 == 0) {
        sub_1446df260(this);
    }
    v11 = v8->f0x9c_32;
    v12 = (struct s_1446d36e0_34 *)sub_144dd7540(v11);
    if (v12 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v13 = (struct s_1446d36e0_35 *)sub_144fa1860(v11);
    v14 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if ((this->f0x4c3_8 & 8) != 0 && this->f0x310_32 != -1) {
        if ((uint8_t)sub_141ac7dc0(this, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v14 > 37)) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    if (v13 != NULL && (this->f0x1c1_8 & 0x40) != 0) {
        v13->f0xe61_8 = v13->f0xe61_8 | 8;
    }
    v15 = v12->f0x10_32;
    if (!((v15 >> 20) & 1)) {
        v12->f0x10_32 = v15 | 0x100000;
        if ((v12->f0x28_64 | v12->f0x18_64) != 0) {
            ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 20);
        }
    }
    v16 = this->f0x140_32;
    local_80 = (uint64_t)v13;
    v17 = (struct s_1446d36e0_36 *)sub_1411d14d0(v16);
    if (v17 == NULL) {
        v18 = (struct s_1446d36e0_38 *)sub_140d761f0(v16);
        if (v18 != NULL) {
            v12->f0x38_8 = v12->f0x38_8 | 0x20;
            v19 = v18->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v19) != 0), 0)) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
            v20 = (struct s_1446d36e0_39 *)sub_144fab120(v19);
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                if ((uint8_t)sub_145d9a440(v20->f0x8_64, (uint8_t)((this->f0x1c0_32 >> 9) & 1)) == 0) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                v21 = v18->f0x9c_32;
            } else {
                v21 = v19;
            }
            v22 = (struct s_1446d36e0_40 *)sub_1403fe0d0(v21);
            if (v22 != NULL) {
                v23 = v22->f0x48_32;
                v24 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                if (v23 != 0x1ffff) {
                    v25 = (void *)v24->f0x28_64;
                    v26 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)(v23 & 0x1ffff) << 2));
                    if ((~v26 & v24->f0x30_32) == 0) {
                        if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000) && v24->f0x0_64 != 0) goto L_b50;
                    }
                } else {
                    v25 = (void *)v24->f0x28_64;
                }
                v27 = (uint32_t)(((uint64_t)v8 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                v22->f0x48_32 = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            }
        L_b50:
            if (v14 >= 16) {
                v12->f0x38_8 = v12->f0x38_8 | 0x40;
            }
        }
    } else {
        v28 = v17->f0x9c_32;
        if ((uint8_t)sub_14510e7b0(v28) != 0) {
            v29 = (struct s_1402895d0_0 *)sub_144da0df0(v28);
            if (v29 != NULL) {
                sub_1403dd6f0(v29);
                sub_1402895d0(v29);
            }
        }
        v30 = (struct s_1446d36e0_37 *)sub_1400f7490(*(uint32_u *)(((char *)(v9)) + 156));
        v31 = v12->f0x38_32;
        v12->f0x38_32 = v31 | 0x80;
        if (v14 >= 16) {
            v12->f0x38_32 = v31 | 0x180;
            if (v30 != NULL) {
                v30->f0x14_8 = v30->f0x14_8 | 8;
            }
        }
        if ((this->f0x1cb_8 & 4) != 0) {
            if ((uint8_t)sub_140b2f3d0(v8->f0x9c_32) == 0) {
                v32 = v12->f0x10_32;
                if ((((uint8_t)v32 & 0x20) == 0 || v12->f0x898_64 == 0) && (!((v32 >> 11) & 1) || v12->f0x8e8_64 == 0)) {
                    if ((this->f0x1c7_8 & 0x10) != 0) {
                        if (v30 == NULL) goto L_b52;
                    } else {
                        if ((uint8_t)sub_144dc4340(v17) != 0) goto L_b52;
                        v33 = sub_145430cf0(v17, 35);
                        if (v30 == NULL) goto L_b52;
                        if ((uint8_t)v33 != 0) goto L_b52;
                    }
                    if ((uint8_t)sub_140d66160(((struct class_1465a8e60 *)(v30)), v8, 0, 1) == 0) {
                        v3 = 1;
                        sub_144ecf9b0();
                        return v3;
                    }
                }
            }
        }
    }
L_b52:
    v34 = (struct s_1446d36e0_42 *)sub_144da6540(v8->f0x9c_32);
    if (v34 != NULL) {
        v35 = (struct s_1446d36e0_43 *)v34->f0x10a0_64;
        if (v35 != NULL) {
            v36 = v14 == 16;
            if (v14 == 43) {
                v35->f0x14_8 = v35->f0x14_8 | 8;
            } else if ((v36 & ((this->f0x1c1_8 & 0x40) >> 6)) != 0) {
                v35->f0x14_8 = v35->f0x14_8 | 8;
            }
            if ((this->f0x1ca_8 & 8) != 0 && (int32_t)(this->f0xd0_32 << 7) <= 1342177279) {
                v35->f0x14_8 = v35->f0x14_8 | 2;
            }
            if (((this->f0x1be_8 & 0x40) != 0 || (this->f0x1c1_8 & 2) != 0) && this->f0x398_8 == 1) {
                if (this->f0x399_8 == 0) {
                    v37 = this->f0x390_32;
                    v38 = *(uint32_u *)&g_14abbef40;
                } else {
                    v39 = *(uint32_u *)&g_14abbef40;
                    this->f0x390_32 = v39;
                    this->f0x399_8 = 0;
                    v37 = v39;
                    v38 = v39;
                }
                if ((int32_t)(v37 + this->f0x394_32) <= v38) {
                    if ((uint8_t)sub_1446df2b0(this) != 0) {
                        v3 = 1;
                        sub_144ecf9b0();
                        return v3;
                    }
                }
            }
        }
    }
    v40 = (void *)local_80;
    if ((int8_t)this->f0x1ca_8 <= -1 && this->f0x398_8 == 1) {
        if (this->f0x399_8 == 0) {
            v41 = this->f0x390_32;
            v42 = *(uint32_u *)&g_14abbef40;
        } else {
            v43 = *(uint32_u *)&g_14abbef40;
            this->f0x390_32 = v43;
            this->f0x399_8 = 0;
            v41 = v43;
            v42 = v43;
        }
        if ((int32_t)(v41 + this->f0x394_32) <= v42) {
            if ((uint8_t)sub_1446df2b0(this) != 0) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    if ((uint8_t)sub_1446df320(this) != 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_1446df8a0(this) != 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v44 = this->f0x318_32;
    if (v44 != -1 && (this->f0x1cb_8 & 4) != 0) {
        if ((uint8_t)sub_143847520(((struct s_1400016d0_33 *)(v9)), v44) != 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    v45 = ((uint64_t)(((char *)(sub_144e371c0(v8->f0x9c_32))) + 20));
    *(uint8_t *)v45 = *(uint8_t *)v45 | 2;
    v46 = sub_144da28f0(v8->f0x9c_32);
    v47 = v40 == NULL;
    if (!v47 && (uint8_t)v46 != 0) {
        v48 = ((char *)(v40)) + 3663;
        *(uint8_t *)v48 = *(uint8_t *)v48 | 4;
    }
    if (this->f0x33b_8 == 1) {
        v49 = (struct s_1446d36e0_45 *)sub_1450718b0(v8, 1);
        if (v49 != NULL) {
            sub_14501bda0(v49->f0x308_64, v49->f0x2a45_8, local_78, v49->f0x2b20_16, v49->f0x2b22_8);
            v50 = *(uint32_u *)&g_14a9b3f50;
            this->f0x33b_8 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), 0, 0.5f, v50);
        }
    }
    sub_14205e780(v8);
    v51 = (struct s_1446d36e0_46 *)sub_144d9f7c0(v8->f0x9c_32);
    if (v51 != NULL) {
        v52 = (struct s_1431fdf10_0 *)v51->f0x63c0_64;
        if (v52 != NULL) {
            v53 = ((uint64_t)(sub_1431fdf10(v52)));
            if (v53 != 0) {
                v55 = *(uint32_u *)v53 != 3;
                v54 = this->f0x4c0_64;
                if ((uint8_t)v55 == (uint8_t)(((uint32_t)v54 & 8) >> 3)) goto L_b94;
                v56 = (uint32_t)v55 << 3;
                this->f0x4c0_64 = (v54 & 0xfffffffffffffff7) | v56;
                goto L_b94;
            }
        }
    }
    v57 = this->f0x4c0_64;
    if (((uint8_t)v57 & 8) != 0) {
        v58 = 0;
        this->f0x4c0_64 = (v57 & 0xfffffffffffffff7) | v58;
    }
L_b94:
    if (v14 > 16) {
        if (!v47 && (uint32_t)(v14 - 35) <= 2) {
            v59 = ((char *)(v40)) + 3695;
            *(uint8_t *)v59 = *(uint8_t *)v59 | 2;
        }
    } else {
        v60 = (struct s_140392f60_0 *)sub_144f664d0(v8->f0x9c_32);
        if (v60 != NULL) {
            v61 = *(v256_u *)(((char *)((void *)v60)) + 36);
            *(v256_u *)&local_78[20] = *(v256_u *)(((char *)((void *)v60)) + 56);
            *(v256_u *)local_78 = v61;
            sub_14062fb70(((struct s_1400554e0_0 *)(local_78)), v8);
            sub_14062fb00(v60, 0, 1, local_78);
        }
    }
    v62 = this->f0x4c0_64;
    if ((v62 >> 17) & 1) {
        this->f0x4c0_64 = v62 & 0xfffffffffffdffff;
        v3 = 0;
    } else {
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

int32_t class_146663950::vf29()
{
    void *v1;
    uint64_t v2, v3, v4, v7, v17, v18;
    uint32_t v5, v9, v10, v12, v15, v16, v20, v21;
    struct s_1446d3dc0_32 *v6;
    struct s_1446d3dc0_33 *v8;
    struct s_1446d3dc0_34 *v11;
    uint16_t v13;
    struct s_14529f360_0 *v14;
    struct s_1446d3dc0_35 *v19;
    struct s_1414950d0_0 *v22;
    uint8_t local_408[144];
    uint8_t local_378[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1411d1b00(this);
    sub_1411d1340(this);
    sub_1412548c0(((struct class_14666b780 *)(this)));
    sub_141254850(((struct s_14096a6c0_0 *)(this->f0x6d8_64)));
    if (this->f0x700_32 == 4) {
        sub_144e71130(this->f0x6f8_32);
        this->f0x6fe_16 = 0;
        this->f0x700_32 = 0;
        v1 = (void *)this->f0x6e0_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)this->f0x6fc_16 << 6);
            if (this->f0x6fc_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = this->f0x6e0_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < this->f0x6fc_16);
            }
        }
    }
    v5 = this->f0x140_32;
    v6 = (struct s_1446d3dc0_32 *)this->f0x10_64;
    v7 = (uint64_t)v5 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v5 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10 && v8->f0x0_64 != 0 && this->f0x310_32 != -1) {
                    sub_14210e390(this);
                }
            }
        }
    }
    v11 = (struct s_1446d3dc0_34 *)sub_144dd7540(v6->f0x9c_32);
    if (v11 != NULL) {
        v11->f0x38_32 = (v11->f0x38_32 & 0xfbffffff) | ((uint32_t)((this->f0xd0_32 & 0x1fc0000) == 0x740000) << 26);
        v12 = v6->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v12) != 0 && (int32_t)(this->f0xd0_32 << 7) >= 536870912) {
            v13 = v11->f0x10_32;
            if ((((uint8_t)v13 & 0x20) == 0 || v11->f0x898_64 == 0) && (!((v13 >> 11) & 1) || v11->f0x8e8_64 == 0)) {
                v14 = (struct s_14529f360_0 *)sub_144dd79f0(v12);
                if (v14 != NULL) {
                    if ((uint8_t)sub_140fe2040(v14, 34) == 0) {
                        if ((uint8_t)sub_140fe2040(v14, 25) == 0) {
                            ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(25, 0xffffffff, 0);
                            sub_140f20540(v14, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
                            ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
                        }
                    }
                }
            }
        }
    }
    v15 = this->f0x318_32;
    if (v15 != -1) {
        v16 = this->f0x140_32;
        v17 = this->f0x10_64;
        v18 = (uint64_t)v16 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v19 != NULL) {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                v22 = (struct s_1414950d0_0 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0);
                goto L_b27;
            }
        }
        v22 = NULL;
    L_b27:
        sub_1414950d0(v22, v17, v15);
    }
    sub_14189d3d0(this, (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
    sub_144ecf9b0();
    return 0;
}

struct s_140f1af60_33 *class_146663950::vf31()
{
    uint32_t v1, v5, v6, v13, v15, v19, v21, v28, v32, v33, v35, v36, v46, v47, v48, v49, v54, v55, v56,
        v57, v58, v67, v68, v70, v73, v78, v80, v81;
    uint64_t v2, v8, v10, v11, v12, v17, v27, v38, v42, v51, v59, v60, v61, v62, v71, v74, v75, v77, v79;
    struct s_1446d40a0_33 *v3, *v26;
    struct s_1446d40a0_32 *v4;
    struct s_1446d40a0_34 *v7;
    void *v9, *v18, *v37, *v39, *v45, *v72;
    struct s_1446d40a0_35 *v14;
    struct s_1446d40a0_36 *v16;
    struct s_1446d40a0_37 *v20;
    struct s_1446d40a0_38 *v22;
    struct s_1446d40a0_39 *v23;
    struct s_1446d40a0_40 *v24;
    bool v25;
    struct s_1446d40a0_41 *v29;
    uint8_t v30, v40, v50, v76;
    uint16_t v31;
    struct s_1446d40a0_42 *v34;
    struct s_1446d40a0_43 *v41;
    struct s_1446d40a0_44 *v43;
    struct s_1446d40a0_45 *v44;
    struct s_1446d40a0_46 *v52;
    struct s_1446d40a0_47 *v53;
    struct s_1446d40a0_48 *v63;
    struct s_140998750_0 *v64;
    struct s_14049c360_0 *v65;
    struct class_14651e490 *v66;
    struct s_140f204e0_0 *v69;
    struct s_141bbacf0_0 *v82;
    struct s_140c1c360_0 *v83;
    uint8_t local_90[8];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x140_32;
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
            v3 = (struct s_1446d40a0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_1446d40a0_34 *)this->f0x10_64;
    v8 = this->f0x780_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 160);
        this->f0x780_64 = 0;
    }
    sub_144e71130(this->f0x720_32);
    this->f0x726_16 = 0;
    this->f0x728_32 = 0;
    v9 = (void *)this->f0x708_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)this->f0x724_16 << 6);
        if (this->f0x724_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = this->f0x708_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < this->f0x724_16);
        }
    }
    v13 = v7->f0x9c_32;
    v14 = (struct s_1446d40a0_35 *)sub_144e63d10(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v14->f0x904_32 = 0;
        v14->f0xb79_8 = v14->f0xb79_8 & 0xef;
        v15 = v7->f0x9c_32;
    }
    v16 = (struct s_1446d40a0_36 *)sub_144fa1860(v15);
    if (v16 != NULL) {
        v17 = ((uint64_t)(sub_144e371c0(v15)));
        *(uint8_t *)(v17 + 98) = 1;
        v18 = (void *)(v17 + 20);
        *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
        v19 = v7->f0x9c_32;
        v20 = (struct s_1446d40a0_37 *)sub_144f12500(v19);
        if (v20 == NULL) {
            v21 = v19;
        } else {
            v20->f0x21b_8 = v20->f0x21b_8 | 2;
            v21 = v7->f0x9c_32;
        }
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v21) != 0), 0)) {
            v16->f0xe4f_8 = v16->f0xe4f_8 & 0xfb;
            v22 = (struct s_1446d40a0_38 *)sub_144da6540(v7->f0x9c_32);
            if (v22 != NULL) {
                v23 = (struct s_1446d40a0_39 *)v22->f0x10a0_64;
                if (v23 != NULL) {
                    if ((uint8_t)sub_14581f0c0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
                        v23->f0x3d78_32 = 16;
                        *(uint128_t *)(((char *)((void *)v23)) + 0x3d80) = 0;
                    } else {
                        v23->f0x3d78_32 = 10;
                    }
                }
            }
        }
    }
    v24 = (struct s_1446d40a0_40 *)sub_144ef6280(v7->f0x9c_32);
    if (v24 != NULL) {
        v24->f0x18_8 = v24->f0x18_8 & 0xf7;
    }
    sub_14189d4b0(this);
    sub_14210e370(this);
    v25 = v3 == NULL;
    if (__builtin_expect(!!(v25 || v3->f0x30_8 != 2), 0)) {
        *(uint64_u *)local_90 = 0;
        v26 = NULL;
    } else {
        ((void (*)(FD_ANYARGS))sub_141ac8320)(v7, v3, 0xffffffff, 0xffffffff, 0,   &v27);
        *(uint64_u *)local_90 = (v27 & 0xffffffffffffff00) | 1;
        v26 = v3;
    }
    v28 = this->f0x310_32;
    v29 = (struct s_1446d40a0_41 *)sub_144dd7540(v7->f0x9c_32);
    if (v29 == NULL) {
        v30 = 1;
    } else {
        v31 = v29->f0x10_32;
        v30 = 1;
        if ((((uint8_t)v31 & 0x20) == 0 || v29->f0x898_64 == 0) && (!((v31 >> 11) & 1) || v29->f0x8e8_64 == 0)) {
            sub_1419b9d50(this);
            sub_1414ab490(v29, 0);
            v32 = v29->f0x14_32;
            if ((int8_t)v32 <= -1) {
                v29->f0x14_32 = v32 & 0xffffff7f;
                if ((v29->f0x28_64 | v29->f0x18_64) != 0) {
                    ((fn_t)v29->f0x30_64)(((char *)((void *)v29)) + 24, 39);
                }
            }
            if ((v29->f0x54c_8 & 0x10) != 0) {
                v33 = this->f0x3d8_32;
                if (v33 != 0x1ffff) {
                    v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v35 = v33 & 0x1ffff;
                    v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                    if ((~v36 & v34->f0x30_32) == 0) {
                        if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                            v37 = (void *)v34->f0x0_64;
                            if (v37 != NULL) {
                                v38 = sub_144dd7540(*(uint32_u *)(((char *)(v37)) + v35 * v34->f0x8_32 + 156));
                                if (v38 != 0 && (*(uint8_t *)(v38 + 1356) & 0x20) != 0) {
                                    v39 = (void *)(v38 + 1367);
                                    *(uint8_t *)v39 = *(uint8_t *)v39 | 0x10;
                                }
                            }
                        }
                    }
                }
            }
            v30 = 0;
        }
        if (v25) {
            v40 = 0;
        } else {
            v41 = (struct s_1446d40a0_43 *)sub_144eb3780(v3->f0x9c_32);
            if (v41 == NULL) {
                v40 = 0;
            } else {
                v42 = sub_1450e1d70(v41, v7);
                v40 = (uint32_t)v42 == (uint32_t)(int8_t)v41->f0x40_8;
            }
        }
        if (((v30 ^ 1) | v40) == 1) {
            v43 = (struct s_1446d40a0_44 *)sub_144da6540(v7->f0x9c_32);
            if (v43 != NULL) {
                v44 = (struct s_1446d40a0_45 *)v43->f0x10a0_64;
                if (v44 != NULL) {
                    v44->f0x10_8 = v44->f0x10_8 & 0xfd;
                }
            }
        }
        v45 = ((char *)((void *)v29)) + 1232;
        if ((this->f0x1c1_8 & 2) == 0) {
            if ((uint8_t)sub_140b2f3d0(v7->f0x9c_32) == 0) {
                sub_14167c420(((struct s_1403c4850_0 *)(v45)));
                goto L_1446d4482;
            }
        }
        if (v29->f0x7b0_64 == 0) {
            sub_14167c820(((struct s_1403c4850_0 *)(v45)));
            v29->f0x754_8 = this->f0x33e_8 ^ 1;
        } else {
            sub_14167c420(((struct s_1403c4850_0 *)(v45)));
        }
    L_1446d4482:
        sub_1407f31c0(((struct s_1407f31c0_0 *)(local_80)));
        *(uint32_u *)&local_80[8] = 1;
        *(uint32_u *)&local_80[4] = v30 == 0 ? (uint32_t)(((uint64_t)((uint32_t)(uint8_t)~this->f0x344_8 & 1) << 1) + 1) : 0;
        sub_1416a3280(((struct s_1416a3280_0 *)(v29)), ((struct s_14020a340_34 *)(local_80)));
        v29->f0x38_32 = v29->f0x38_32 & 0xfffffe1f;
        v46 = v29->f0x10_32;
        if ((v46 >> 20) & 1) {
            v47 = v46 & 0xffefffff;
            v29->f0x10_32 = v47;
            if ((v29->f0x28_64 | v29->f0x18_64) == 0) {
                v48 = v47;
            } else {
                ((fn_t)v29->f0x30_64)(((char *)((void *)v29)) + 24, 20);
                v48 = v29->f0x10_32;
            }
        } else {
            v48 = v46;
        }
        if ((v48 >> 22) & 1) {
            v29->f0x10_32 = v48 & 0xffbfffff;
            if ((v29->f0x28_64 | v29->f0x18_64) != 0) {
                ((fn_t)v29->f0x30_64)(((char *)((void *)v29)) + 24, 22);
            }
        }
        v49 = v7->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v49) != 0 && (v29->f0x3d_8 & 1) == 0) {
            sub_1438510a0(v49, 0);
        }
    }
    v50 = (uint8_t)*(uint64_u *)local_90 ^ 1;
    if ((((this->f0x4c2_8 & 0x40) == 0) | v50) == 0) {
        v51 = sub_144dd7510(v7->f0x9c_32);
        v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v54 = (uint32_t)(((uint64_t)v7 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        v55 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        v56 = (uint32_t)(((uint64_t)v26 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
        v57 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
        if ((uint64_t)v26 == v51) {
            v58 = this->f0x188_32;
            *(uint32_u *)local_60 = v55;
            *(uint32_u *)&local_60[4] = v57;
            *(ptr_u *)local_80 = local_60;
            *(ptr_u *)&local_80[8] = (void *)sub_1446dec70;
            *(uint32_u *)&local_60[8] = v58;
            v59 = (uint64_t)sub_14236bed0;
            v60 = (uint64_t)local_80;
            v61 = (uint64_t)sub_140004380;
        } else {
            *(uint32_u *)local_60 = v55;
            *(ptr_u *)local_80 = local_60;
            *(uint32_u *)&local_60[4] = v57;
            *(ptr_u *)&local_80[8] = (void *)sub_1446ded30;
            v59 = (uint64_t)sub_14236c450;
            v60 = (uint64_t)local_80;
            v61 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)(v60 + 16) = v59;
        *(uint64_u *)(v60 + 24) = v61;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(v60)));
    }
    v62 = ((uint64_t)(sub_14074f4f0(v7->f0x9c_32)));
    if ((v50 | (v62 == 0)) == 0) {
        if ((uint8_t)sub_14123c390(v7, v26, this->f0x310_32) != 0) {
            sub_140dd2c90(((void *)(v62)));
            sub_140424c20(((void *)(v62)));
            sub_140424c90(((void *)(v62)));
        }
    }
    v63 = (struct s_1446d40a0_48 *)sub_144d9f7c0(v7->f0x9c_32);
    if (v63 != NULL) {
        v64 = (struct s_140998750_0 *)v63->f0x63c0_64;
        if (v64 != NULL) {
            sub_140998750(v64, 0.0);
        }
        if (v30 == 0 && (this->f0x1c1_8 & 2) == 0) {
            v65 = (struct s_14049c360_0 *)v63->f0x6e68_64;
            if (v65 != NULL) {
                sub_14049c360(v65, 0x1a10b2a1);
            }
        }
    }
    v66 = (struct class_14651e490 *)sub_144f12500(v7->f0x9c_32);
    if (v66 != NULL) {
        ((struct class_14651e490 *)(v66))->vf35(255);
    }
    v67 = this->f0x628_32;
    if (v67 != -1) {
        sub_14094bf40(v67);
        this->f0x628_32 = 0xffffffff;
    }
    v68 = v7->f0x9c_32;
    if (v30 == 0) {
        v69 = (struct s_140f204e0_0 *)sub_144dd79f0(v68);
        if (v69 != NULL) {
            if ((uint8_t)sub_140d49890(v69, ((struct class_1461bf888 *)(((char *)((void *)this)) + 1288))) != 0) {
                sub_140f204e0(v69);
            } else if ((uint8_t)sub_140fe2040(v69, 34) != 0) {
                sub_140f204e0(v69);
            }
        }
        if (this->f0x548_32 != -1) {
            this->f0x548_32 = 0xffffffff;
        }
        v70 = v7->f0x9c_32;
        v71 = ((uint64_t)(sub_1451cada0(v70)));
        if (v71 != 0) {
            v72 = (void *)(v71 + 5136);
            sub_145eb5240(((struct s_140596da0_39 *)(v72)));
            sub_145cb01a0(((struct s_145cb01a0_0 *)(v72)));
            v73 = v7->f0x9c_32;
        } else {
            v73 = v70;
        }
        if ((uint8_t)sub_144da28f0(v73) != 0) {
            v74 = ((uint64_t)(sub_144da6540(v73)));
            if (v74 != 0) {
                sub_1420a8b90(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1672))), v74);
                v73 = v7->f0x9c_32;
            }
        }
        if (v25) goto L_b108;
        v75 = this->f0x188_32;
        v76 = (uint8_t)sub_140b2f3d0(v73);
        sub_141591a20(v7, v3, v75, 2, 0);
        if (*(uint8_t *)local_90 != 0 && (v26->f0xfa_8 & 0xfe) == 10) {
            if (sub_144eb3750(v26->f0x9c_32) == 0) {
                sub_1438380c0(v3, v7, 0, 1, 1, 0);
            }
        }
    } else {
        if (v25) {
            v73 = v68;
            goto L_b108;
        }
        v75 = this->f0x188_32;
        v76 = (uint8_t)sub_140b2f3d0(v68);
    }
    sub_141591a20(v7, v3, (uint32_t)v75, 3, v30);
    local_84 = 0xffffffff;
    local_88 = 0xffffffff;
    sub_1446dedd0(this, v3, &local_84, &local_88);
    v77 = this->f0x4c0_64;
    v78 = (uint32_t)v77 & 0x8000;
    if (v78 != 0) {
        this->f0x4c0_64 = v77 & 0xffffffffffff7fff;
    }
    v79 = sub_14210e380(v3, v28);
    v80 = local_84;
    v81 = local_88;
    *(ptr_u *)local_60 = v3;
    *(ptr_u *)&local_60[8] = v7;
    *(uint8_t *)&local_60[16] = (uint8_t)(v78 >> 15);
    *(uint8_t *)&local_60[17] = v79;
    *(uint8_t *)&local_60[18] = v76;
    *(uint32_u *)&local_60[20] = v80;
    *(uint32_u *)&local_60[24] = v81;
    *(uint32_u *)&local_60[28] = v28;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_1446dee40;
    *(ptr_u *)&local_80[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
    if ((this->f0x4c3_8 & 0x20) != 0) {
        v82 = (struct s_141bbacf0_0 *)sub_1411d14d0(this->f0x140_32);
        if (v82 != NULL) {
            sub_141bbacf0(v82, 0, 0, -1.0f, 0, 1);
        }
    }
    v83 = (struct s_140c1c360_0 *)sub_14074ba60(v3->f0x9c_32);
    if (v83 == NULL) {
        v73 = v7->f0x9c_32;
    } else {
        sub_1437ebc00(v83);
        v73 = v7->f0x9c_32;
    }
L_b108:
    sub_1446b7e10(this->f0x140_32, v28, v73);
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int32_t class_146663950::vf32(uint32_t a2, struct s_1446d4a10_2 *a3)
{
    struct s_1446d4a10_32 *rsi;
    struct s_1446d4a10_33 *v1;
    struct s_1446d4a10_32 *v2;
    void *v3, *v5;
    int32_t v4, v36;
    uint64_t v6, v15, v23, v27, v28, v30, v31;
    uint8_t v7;
    struct s_1446d4a10_34 *v8;
    uint32_t v9, v10, v12, v13, v17, v18, v21, v22, v25, v26, v29, v33, v34, v35, v37;
    struct s_1446d4a10_35 *v11, *v19;
    struct s_1446d4a10_36 *v14;
    struct class_14665a2a0 *v16;
    struct s_1446d4a10_39 *v20;
    struct s_1446d4a10_37 *v24;
    struct s_1446d4a10_38 *v32;

    v1 = (struct s_1446d4a10_33 *)this->f0x10_64;
    v2 = (struct s_1446d4a10_32 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v4 = v2->f0x2fc_32;
        if (__builtin_expect(!!(v4 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            rsi = v2;
        } else {
            v5 = ((char *)((void *)v2)) + 440;
            v6 = 0;
            v7 = 1;
            do {
                v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 1) + 732) << 4) + 8)));
                if (v8 != NULL && v8->f0x10_32 == 265) break;
                v6 = v6 + 1;
                v7 = v6 < (uint64_t)v4;
            } while (v6 != (uint64_t)v4);
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            if ((v7 & 1) == 0) {
                rsi = v2;
            } else {
                this->f0x339_8 = 1;
                rsi = v2;
            }
        }
    }
    v9 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v9;
    }
    if (a3 == NULL) {
        return 0;
    }
    v10 = a3->f0x10_32;
    if (v10 == 125) {
        v11 = (struct s_1446d4a10_35 *)a3->f0xa8_64;
    } else {
        if (v10 != 45) goto L_b16;
        v11 = (struct s_1446d4a10_35 *)a3->f0xb0_64;
    }
    if (v11 != NULL) {
        if ((v11->f0xd0_32 & 0x7ff) == 157) {
            return 0;
        }
    }
L_b16:
    if ((this->f0xd0_32 & 0x1fc0000) == 0xcc0000) {
        return 0;
    }
    if (v10 != 58) {
        if (v10 > 59 || !(((uint64_t)0x800000300000000 >> ((uint64_t)v10 & 0x3f)) & 1)) goto L_b33;
    } else if ((uint8_t)sub_143858280(v1->f0x9c_32, 91) != 0) {
        return v9;
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v12) != 0) {
        v13 = v12;
    } else {
        if ((uint8_t)sub_141365d70(v1) == 0) goto L_b33;
        v13 = v1->f0x9c_32;
    }
    v14 = (struct s_1446d4a10_36 *)sub_1450f21c0(v13);
    v15 = sub_144e71090(v13);
    if ((uint8_t)sub_145d97190(((struct s_1400016d0_33 *)(v1))) != 0) {
        return v9;
    }
    if (v14 != NULL && (v14->f0x12_8 & 2) == 0) {
        if ((uint8_t)sub_141365d70(v1) != 0) {
            return v9;
        }
        if ((uint8_t)sub_145d3bb80(v1, (uint32_t)((uint8_t)v15 ^ 1) << 3) != 0) {
            v16 = (struct class_14665a2a0 *)sub_1417dfec0(0xffffffff, 0xffffffff, -1.0f);
            v16->f0x20_8 = v16->f0x20_8 | 0x10;
            sub_1417880e0(v1, ((struct class_1466597a0 *)(v16)));
            v16->vt->vf0(v16, 1);
            return v9;
        }
    }
L_b33:
    if ((uint8_t)sub_145e6cb40(((struct class_1462e6510 *)(this->f0x10_64)), this->f0xd0_32, a3) != 0) {
        return v9;
    }
    v17 = a3->f0x10_32;
    if (v17 != 45) {
        v18 = v17;
    } else {
        v19 = (struct s_1446d4a10_35 *)a3->f0xb0_64;
        if ((uint8_t)sub_144e2dfb0(v1->f0x9c_32) == 0) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   == 442) {
                if ((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) != 0) {
                    return v9;
                }
            }
            v20 = (struct s_1446d4a10_39 *)sub_1450f21c0(v1->f0x9c_32);
            if (v19 != NULL && v20 != NULL && (v20->f0x12_8 & 2) == 0) {
                v21 = v19->f0xd0_32;
                if ((v21 & 0x7ff) == 40 || (int32_t)(v21 << 21) >> 21 == 137) {
                    return v9;
                }
            }
        }
        v18 = a3->f0x10_32;
    }
    if (v18 == 115) {
        v22 = a3->f0xb8_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 != NULL) {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                    v26 = v24->f0x30_32;
                    if ((v25 & v26) == v26) {
                        v27 = v24->f0x0_64;
                        if (v27 != 0) {
                            v28 = v27 + (uint32_t)v23 * v24->f0x8_32;
                            v29 = this->f0x140_32;
                            v30 = (uint64_t)v29 & 0x1ffff;
                            if (v30 == 0x1ffff) {
                                v31 = 0;
                            } else {
                                v32 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                if (v32 == NULL) {
                                    v31 = 0;
                                } else {
                                    v33 = v32->f0x30_32;
                                    v34 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
                                    v31 = (((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v30 + v32->f0x0_64 : 0;
                                }
                            }
                            if (v28 == v31) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    } else if (v18 == 56) {
        v35 = this->f0xd0_32;
        if (*(uint8_t *)&g_149e412a8 != 1 || (v35 & 0x1fc0000) != 0xc80000 || (int32_t)this->f0x740_32 <= 2) {
            v36 = (int32_t)(v35 << 7) >> 25;
            return ((uint64_t)rsi & 0xffffffffffffff00) | ((v36 != 9) & (v36 != 31) & (v36 > 7));
        }
        return 0;
    }
    v37 = v1->f0x9c_32;
    if ((uint8_t)sub_140aa9ed0(v37) == 0) {
        if ((uint8_t)sub_145464d60(v37) == 0) {
            return v9;
        }
        if ((this->f0x1c7_8 & 0x10) != 0) {
            return v9;
        }
    }
    return 0;
}

void class_146663950::vf33()
{
    this->f0x33a_8 = 1;
    return;
}

uint64_t class_146663950::vf94()
{
    uint32_t v1, v7, v8;
    uint128_t v2, v3, v5;
    float v4;
    uint64_t v6;

    if ((this->f0x1b8_8 & 8) != 0) {
        v1 = 0xbf800000;
    } else {
        v2 = sub_1411d1700(this, 0);
        v3 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, as_f32((uint32_t)v2))), 0, 32);
        v4 = as_f32((uint32_t)v3) + -3.4028235e38f;
        v5 = insert128(v3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v1 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v5), v4) <= 1e-6f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v3);
    }
    this->f0x4a4_32 = v1;
    v6 = this->f0x4c0_64;
    v7 = (uint32_t)v6 & 0x800000;
    if ((uint8_t)(((uint32_t)v6 & 2) >> 1) != (uint8_t)(v7 >> 23)) {
        v6 = (v6 & 0xfffffffffffffffd) | (v7 >> 22);
        this->f0x4c0_64 = v6;
    }
    v8 = (uint32_t)v6 & 0x8000;
    if ((uint8_t)(((uint32_t)v6 & 4) >> 2) != (uint8_t)(v8 >> 15)) {
        v6 = v6 & 0xfffffffffffffffb;
        this->f0x4c0_64 = (v8 >> 13) | v6;
    }
    return v6;
}

struct s_1400016d0_33 *class_146663950::vf95()
{
    struct s_1446d4f50_32 *v1;
    struct s_1446d4f50_33 *v2;
    void *v3, *v5;
    uint128_t v4, v6;
    uint64_t v7;
    uint32_t v8;
    struct s_141ab3e40_1 *v9;
    uint128_t local_28;
    uint64_t local_18;

    v1 = (struct s_1446d4f50_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1446d4f50_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            local_18 = this->f0x1c8_64;
            v3 = ((char *)((void *)this)) + 440;
            v4 = *(uint128_u *)v3;
            local_28 = v4;
            v5 = ((char *)((void *)v2)) + 1372;
            if ((((uint128_t)v2->f0x56c_64 ^ (uint128_t)this->f0x1c8_64) | (v4 ^ *(uint128_u *)v5)) != 0) {
                v2->f0x56c_64 = this->f0x1c8_64;
                v6 = *(uint128_u *)v3;
                *(uint128_u *)v5 = v6;
            }
            *(uint128_t *)(((char *)((void *)v2)) + 2096) = *(uint128_t *)(((char *)((void *)this)) + 1040);
        }
    }
    v7 = this->f0x4c0_64;
    if (((uint32_t)v7 & 0x1000002) != 0) {
        v8 = (uint32_t)v7 & 2;
        if ((uint8_t)(((uint32_t)v7 >> 23) & 1) != (uint8_t)(v8 >> 1)) {
            v7 = (v7 & 0xffffffffff7fffff) | (v8 << 22);
            this->f0x4c0_64 = v7;
        }
    }
    v9 = (struct s_141ab3e40_1 *)sub_1411d14d0(this->f0x140_32);
    if (v9 == NULL || ((uint32_t)v7 & 4) == 0) {
        return v9;
    }
    return ((struct s_1400016d0_33 *)(sub_141ab3e40(this, v9)));
}

void class_146663950::vf117()
{
    this->f0x338_8 = 1;
    return;
}

int32_t class_146663950::vf118(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_1446d5060_32 *v3;
    bool v6;

    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        v1 = this->f0x140_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            return 0;
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
            return 0;
        }
        v5 = v3->f0x30_32;
        if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
            return 0;
        }
    }
    v6 = a3 != 1;
    if (!v6) {
        sub_1419b2080(this);
        if (__builtin_expect(!!((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) != a2), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 57) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                sub_14210d260(this);
                return 0;
            }
            if (!v6) {
                sub_1446d5b20(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 0) {
                sub_1446d5cf0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d5e00(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 0) {
                sub_1446d60c0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d6330(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446d6460(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 30: case 50:
            if (v6) goto L_1446d5511;
            ((uint64_t (*)(FD_ANYARGS))sub_140ecd880)(this, 1, 68);
            return 0;
        case 13:
            if (a3 == 0) {
                sub_1446d6490(this);
                return 0;
            }
            if (!v6) {
                sub_1446d6910(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446d6a90(this);
            return 0;
        case 15:
            if (a3 == 0) {
                sub_14581fb00(this);
                return 0;
            }
            if (!v6) {
                sub_145e6c8f0(this);
                return 0;
            }
            break;
        case 16:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1459c36e0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d6ab0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_145e6c900(this);
            return 0;
        case 17:
            if (a3 == 0) {
                sub_1446d6e30(this);
                return 0;
            }
            if (!v6) {
                sub_1446d6e60(this);
                return 0;
            }
            break;
        case 18:
            if (v6) goto L_1446d5511;
            sub_1446d6e90(this);
            return 0;
        case 19:
            if (a3 == 0) {
                sub_1446d6fd0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7020(this);
                return 0;
            }
            break;
        case 20:
            if (a3 == 0) {
                sub_1446d70f0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7210(this);
                return 0;
            }
            break;
        case 21:
            if (a3 == 0) {
                sub_1446d7220(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7240(this);
                return 0;
            }
            break;
        case 22:
            if (a3 == 0) {
                sub_1446d8970(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8980(this);
                return 0;
            }
            break;
        case 23:
            if (a3 == 0) {
                sub_1446d72a0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d72d0(this);
                return 0;
            }
            break;
        case 24:
            if (v6) goto L_1446d5511;
            sub_1446d7310(this);
            return 0;
        case 25:
            if (a3 == 0) {
                return 0;
            }
            if (v6) {
                v7 = 0;
                goto L_b132;
            }
            sub_1446d7460(this);
            return 0;
        case 26:
            if (a3 == 0) {
                sub_1446d7470(this);
                return 0;
            }
            if (!v6) {
                sub_1446d74a0(this);
                return 0;
            }
            break;
        case 27:
            if (a3 == 0) {
                sub_1446d7650(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7680(this);
                return 0;
            }
            break;
        case 28: case 39: case 40: case 52: case 54:
            return 1;
        case 29:
            if (a3 == 0) {
                sub_1446d8c40(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8e60(this);
                return 0;
            }
            break;
        case 31:
            if (a3 == 0) {
                sub_1446d9220(this);
                return 0;
            }
            if (!v6) {
                sub_1446d9280(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446d9400(this);
            return 0;
        case 32:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1446d7710(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7830(this);
                return 0;
            }
            break;
        case 33:
            if (v6) goto L_1446d5511;
            sub_1457e2150(this);
            return 0;
        case 34:
            if (a3 == 0) {
                sub_1446d7a50(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7ac0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446d7ed0(this);
            return 0;
        case 35:
            if (a3 == 0) {
                sub_1446d7ee0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d7f70(this);
                return 0;
            }
            break;
        case 36:
            if (a3 == 0) {
                sub_1446d80d0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8110(this);
                return 0;
            }
            break;
        case 37:
            if (a3 == 0) {
                sub_1446d82f0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8300(this);
                return 0;
            }
            break;
        case 38:
            if (a3 == 0) {
                sub_14589e690(this);
                return 0;
            }
            if (!v6) {
                sub_141c28bb0(this);
                return 0;
            }
            break;
        case 41:
            if (a3 == 0) {
                sub_1446d9480(this);
                return 0;
            }
            if (!v6) {
                sub_1446d9490(this);
                return 0;
            }
            break;
        case 42:
            if (a3 == 0) {
                sub_1446d9590(this);
                return 0;
            }
            if (!v6) {
                sub_1446d95a0(this);
                return 0;
            }
            break;
        case 43:
            if (a3 == 0) {
                sub_1446d8620(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8750(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1446d88d0(this->f0x140_32);
            return 0;
        case 44:
            if (a3 == 0) {
                return 0;
            }
            if (v6) {
                v7 = 0;
                goto L_b132;
            }
            sub_1458e32c0(this);
            return 0;
        case 45:
            if (a3 == 0) {
                sub_1446d8400(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8430(this);
                return 0;
            }
            break;
        case 46:
            if (a3 == 0) {
                return sub_141bddde0(this);
            }
            if (!v6) {
                sub_141a8dc10(this);
                return 0;
            }
            break;
        case 47:
            if (a3 == 0) {
                sub_1446d89d0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d89e0(this);
                return 0;
            }
            break;
        case 48:
            if (a3 == 0) {
                sub_1446d8a50(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8b00(this);
                return 0;
            }
            break;
        case 49:
            if (a3 != 1) goto L_1446d5511;
            sub_145e6c9c0(this);
            return 0;
        case 51:
            if (a3 == 0) {
                sub_1458a8010(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1458d2430(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_145a59b80(this);
            return 0;
        case 53:
            if (a3 == 0) {
                sub_1446d8bf0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d8c00(this);
                return 0;
            }
            break;
        case 55:
            if (a3 == 0) {
                sub_1446d7950(this);
                return 0;
            }
            if (!v6) {
                sub_1446d79a0(this);
                return 0;
            }
            break;
        case 56:
            if (a3 == 0) {
                sub_1446d95d0(this);
                return 0;
            }
            if (!v6) {
                sub_1446d9600(this);
                return 0;
            }
            break;
        case 57:
            if (v6) goto L_1446d5511;
            return 1;
        default:
            __unreachable();
        }
        v7 = 0;
    L_b132:
        if (a3 != 2) {
            return v7;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v7;
    }
L_1446d5511:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v7 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v7;
}

uint64_t class_146663950::vf132(void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        v2 = 57;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 38;
            break;
        case 1:
            v2 = 46;
            break;
        case 2:
            v2 = 43;
            break;
        case 3:
            return *(int32_u *)(g_14676c02c + ((uint64_t)v1 << 2)) + (uint64_t)g_14676c02c;
        default:
            __unreachable();
        }
    }
    this->f0x7c0_32 = v2;
    return v2;
}

void sub_1446d5790(struct class_146663950 *a1, struct s_1446d5790_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v10, v12, v13, v15, v16, v18, v20;
    struct s_1446d5790_32 *v2;
    struct s_1446d5790_33 *v6;
    struct s_1446d5790_34 *v9;
    uint64_t v11, v17;
    struct s_1446d5790_36 *v14;
    struct s_1446d5790_35 *v19;
    uint8_t local_260[20];
    uint8_t local_248[192];

    v1 = a1->f0x140_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (struct s_1446d5790_33 *)sub_144eb3780(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5c0(v6->f0x8_64, v7) == 0) {
        return;
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_1446d5790_34 *)sub_144dd7540(v8);
    if ((uint8_t)sub_144e2e1d0(v9->f0x4e0_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144e2e1d0(v9->f0x4e4_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144e3fa30(v8) == 0) {
        v10 = v7;
    } else {
        *(ptr_u *)local_260 = a2;
        *(ptr_u *)local_248 = local_260;
        *(ptr_u *)&local_248[8] = (void *)sub_143428490;
        *(ptr_u *)&local_248[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_248[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_248)));
        v10 = a1->f0x310_32;
    }
    v11 = a1->f0x10_64;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x400000) {
        ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
        v12 = *(uint32_u *)&local_248[188];
        if (!((v12 >> 10) & 1)) {
            *(uint32_u *)&local_248[188] = v12 | 0x400;
        }
        v13 = *(uint32_u *)&local_248[88];
        if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v17 = 0;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v17 = 0;
            } else {
                v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        } else {
            v17 = 0;
        }
        if (v17 != v11) {
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v18 = 0x1ffff;
            } else {
                v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = (uint32_t)((v11 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            }
            *(uint32_u *)&local_248[88] = v18;
        }
        if (__builtin_expect(!!(*(uint32_u *)&local_248[160] != v10), 0)) {
            *(uint32_u *)&local_248[160] = v10;
        }
        sub_14384cf40(a2, sub_141772960(((struct s_1417731a0_1 *)(local_248))));
    } else {
        *(ptr_u *)local_260 = a2;
        *(uint64_u *)&local_260[8] = v11;
        *(uint32_u *)&local_260[16] = v10;
        *(ptr_u *)local_248 = local_260;
        *(ptr_u *)&local_248[8] = (void *)sub_1446d5a10;
        *(ptr_u *)&local_248[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_248[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_248)));
    }
    return;
}

void *sub_1446d5a10(struct s_1446d5a10_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v10, v11;
    uint64_t v2, v7;
    struct s_1446d5a10_33 *v4;
    struct s_1446d5a10_32 *v9;
    struct class_1466652d0 *v12;
    uint8_t local_228[192];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[188];
    if (!((v1 >> 10) & 1)) {
        *(uint32_u *)&local_228[188] = v1 | 0x400;
    }
    v2 = a1->f0x8_64;
    v3 = *(uint32_u *)&local_228[88];
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    } else {
        v7 = 0;
    }
    if (v7 != v2) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v8 = 0x1ffff;
        } else {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        *(uint32_u *)&local_228[88] = v8;
    }
    v11 = a1->f0x10_32;
    if (*(uint32_u *)&local_228[160] != v11) {
        *(uint32_u *)&local_228[160] = v11;
    }
    v12 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_228)));
    return (void *)sub_14384cf40(((struct s_140001440_32 *)(a1->f0x0_64)), v12);
}

void sub_1446d5b20(struct class_146663950 *a1)
{
    struct s_1446d5b20_32 *v1, *v2;
    uint32_t v3, v7, v8, v10;
    uint64_t v4, v5;
    struct s_1446d5b20_34 *v6;
    uint128_t v9;
    struct s_1446d5b20_33 *v11;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_1446d5b20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1419b97f0(a1) == 0) {
        v2 = (struct s_1446d5b20_32 *)a1->f0x10_64;
        if ((uint8_t)sub_14167c2e0(v2->f0x9c_32) != 0) {
        L_b15:
            return;
        }
        v3 = a1->f0x140_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            if (a1->f0x338_8 != 1) {
                return;
            }
            v5 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            if (a1->f0x338_8 != 1) {
                return;
            }
            v5 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
        if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
            if (a1->f0x338_8 != 1) {
                return;
            }
            v5 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8 || v6->f0x0_64 == 0) {
            if (a1->f0x338_8 != 1) {
                return;
            }
            v5 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if ((uint8_t)sub_1419b9760(a1) != 0) {
            if (a1->f0x338_8 != 1) {
                return;
            }
            v5 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        if (__builtin_expect(!!(sub_144e58980(v1->f0x9c_32) != 0), 1)) {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_1446de9d0;
            *(ptr_u *)local_48 = v2;
            *(uint64_u *)&local_48[8] = 512;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            goto L_b15;
        }
        ((void (*)(FD_ANYARGS))sub_14167c320)(a1,   &v9);
        if (a1->f0xd0_32 >= 0x2000000) {
            a1->f0x320_32 = 0xffffffff;
            *(uint128_t *)(((char *)((void *)a1)) + 784) = v_eq32x4(v9, v9);
            *(v256_u *)(((char *)((void *)a1)) + 804) = v256(0, 0, 0, 0);
            a1->f0x343_32 = 0;
            if (a1->f0x4f0_32 != 0) {
                a1->f0x4f0_32 = 0;
            }
            a1->f0x763_32 = 0;
            a1->f0x760_32 = 0;
            a1->f0x328_32 = 1;
        }
        v5 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_140e364b0(v10) == 0) {
        v11 = (struct s_1446d5b20_33 *)sub_144dd7540(v10);
        v11->f0x548_32 = 0;
        v11->f0x540_64 = 0;
    }
    return;
}

void sub_1446d5cf0(struct class_146663950 *a1)
{
    struct s_141591a20_0 *v1;
    uint64_t v2, v3, v5, v9;
    uint32_t v4, v7, v8, v10;
    struct s_1446d5cf0_32 *v6;
    uint64_t local_20;

    v1 = (struct s_141591a20_0 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1446de790(a1->f0xd0_32) != 0), 0)) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    sub_141ab3830(((uint64_t)(v1)), &local_20);
    v2 = a1->f0x4c0_64;
    v3 = local_20 & v2;
    if (v2 != v3) {
        a1->f0x4c0_64 = v3;
    }
    a1->f0x33a_8 = 0;
    a1->f0x340_8 = 0;
    v4 = a1->f0x140_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8) {
            v9 = v6->f0x0_64;
            if (v9 != 0) {
                sub_141591a20(v1, ((void *)(v9 + (uint32_t)v5 * v6->f0x8_32)), a1->f0x318_32, 0, 0);
                v10 = a1->f0x1b8_32;
                sub_141ab4070(v1, ((struct s_140001440_32 *)(sub_1411d14d0(a1->f0x140_32))), v10);
            }
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d5e00(struct class_146663950 *a1)
{
    struct s_1446d5e00_33 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v11, v12, v15, v16, v21;
    uint64_t v6, v10, v18, v19, v20;
    struct s_1446d5e00_34 *v7;
    bool v13;
    struct s_1446d5e00_35 *v14;
    void *v17, *v22;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_1446d5e00_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = a1->f0xd0_32;
    if (v2 >= 0x2000000) {
        if (__builtin_expect(!!((uint8_t)sub_1446de790(v2) == 0), 1)) {
            if ((uint8_t)sub_1419b97f0(a1) != 0) {
                sub_1403c4850(((struct s_1403c4850_0 *)(((char *)((void *)v1)) + 1232)), v1->f0x4e4_32);
                v1->f0x3c_8 = v1->f0x3c_8 | 0x80;
                return;
            }
        }
    }
    v3 = a1->f0x1a0_32;
    local_60 = (uint64_t)v1;
    sub_141ab3970(a1, v3);
    sub_141ab3840(a1, a1->f0x188_32);
    v4 = a1->f0x140_32;
    v5 = a1->f0x310_32;
    v6 = ((uint64_t)((v4 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)v6));
    v8 = v4 & 0x1ffff;
    v9 = v7->f0x30_32;
    v10 = (uint64_t)v8 << 2;
    v11 = *(uint32_u *)(v7->f0x28_64 + v10);
    v12 = v4 >> 22;
    v13 = (uint8_t)sub_14092e5d0(((struct s_1400016d0_33 *)(((v12 ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v9) ^ v9)) == 0 ? v7->f0x8_32 * v8 + v7->f0x0_64 : 0)), v5) == 0;
    if (!v13) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)v6));
        v15 = v14->f0x30_32;
        v16 = *(uint32_u *)(v14->f0x28_64 + v10);
        v17 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1450e1790)(((v12 ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v8 * v14->f0x8_32 + v14->f0x0_64 : 0, v5, (uint8_t)v15);
        v18 = sub_1450e1760(v17, 0, a1->f0x314_32);
        if (a1->f0x320_32 != (uint32_t)v18) {
            sub_14210dd90(a1, (uint32_t)v18);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d20e0(a1) != 0), 0)) {
        if ((uint8_t)sub_14385a920(a1->f0x318_32) != 0) {
            v19 = 51;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1458d25b0(a1) != 0), 1)) {
        v19 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19); return;
    }
    if (a1->f0x328_32 < a1->f0x488_8) {
        v19 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19); return;
    }
    if (v13 || (a1->f0x1c1_8 & 2) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d1230(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        v20 = sub_1411d19f0(*(uint32_u *)(local_60 + 1252));
        sub_14573bc80(a1);
        v19 = (uint32_t)v20;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19); return;
    }
    local_58 = 0;
    if ((uint8_t)sub_1419b9e60(a1, &local_58, 0) != 0) {
        v21 = a1->f0x4f0_32;
        v22 = (void *)local_60;
        if (((v21 == 6) & a1->f0x4c0_8) == 1) {
            sub_1414d57d0(((struct s_1403c4850_0 *)(((char *)(v22)) + 1232)), 2);
            v19 = 29;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v19); return;
        }
        if (v21 == 2) {
            sub_1446de7c0(a1);
        }
    }
    if ((a1->f0x4c0_8 & 8) == 0) {
        return;
    }
    sub_1414d57d0(((struct s_1403c4850_0 *)(local_60 + 1232)), 2);
    sub_1419ba840(a1); return;
}

void sub_1446d60c0(struct class_146663950 *a1)
{
    struct s_1446d60c0_32 *v1;
    struct s_1446d60c0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v18;
    bool v7;
    uint32_t v8, v13, v14, v16, v17, v20, v21, v23;
    void *v10, *v12;
    struct class_146404bd0 *v11;
    struct s_1446d60c0_34 *v15;
    struct s_1446d60c0_35 *v19;
    uint128_t v22, v24, v25;
    uint128_t local_278;
    uint32_t local_268;
    uint8_t local_250[24];
    uint8_t local_238[208];

    v1 = (struct s_1446d60c0_32 *)a1->f0x10_64;
    sub_141ab3840(a1, 0xffffffff);
    sub_14210dd90(a1, 0xffffffff);
    if ((uint8_t)sub_1419b9b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32) != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                v11 = ((struct class_146404bd0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(local_238)), v1);
                ((struct class_146404bd0 *)(v11))->ctor(((struct s_1401013c0_1 *)(local_238)), -1.0f, 0xffffffff);
                v12 = ((char *)((void *)v11)) + 1976;
                if (*(uint64_u *)v12 != 4) {
                    *(uint64_u *)v12 = 4;
                }
                sub_140d16ee0(v11, 8);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                return;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v13 = a1->f0x1b8_32;
    local_268 = a1->f0x1cc_32;
    v14 = v13 | 0x50;
    local_278 = *(uint128_u *)(((char *)((void *)a1)) + 444);
    v15 = (struct s_1446d60c0_34 *)sub_144e58980(v1->f0x9c_32);
    if (v15 == NULL) {
        v16 = v14;
    } else {
        v17 = a1->f0x140_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 != NULL) {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if ((uint64_t)v15 == ((((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0)) {
                    v16 = v14;
                    goto L_b14;
                }
            }
        }
        if (v15->f0x30_8 != 2) {
            v16 = v14;
        } else {
            v16 = (uint8_t)sub_14510e7b0(v15->f0x9c_32) != 0 ? v13 | 0x1000050 : v14;
        }
    }
L_b14:
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v22 = local_278;
    v23 = local_268;
    *(uint32_u *)local_250 = v16;
    v24 = *(uint64_u *)&local_238[200];
    *(uint32_u *)&local_250[20] = v23;
    *(uint128_u *)&local_250[4] = v22;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v24) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v25 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v25;
    }
    v11 = (struct class_146404bd0 *)sub_141772960(((struct s_1417731a0_1 *)(local_238)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
    return;
}

void sub_1446d6330(struct class_146663950 *a1)
{
    float v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_1446d6330_33 *v4;
    uint64_t v5;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
        return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0) {
        v1 = a1->f0xd4_f32;
        if (0.5f > v1) {
            return;
        }
        v2 = *(uint32_u *)(a1->f0x10_64 + 156);
        v3 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v2, 207);
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140fe2040(v3, 5) != 0), 0)) {
                if (10.0f > v1) {
                    v4 = (struct s_1446d6330_33 *)sub_144fa1860(v2);
                    if (v4 != NULL && (v4->f0xe40_64 & 0x40000000014) != 0) {
                        return;
                    }
                    if (sub_144dc05e0(v2, 500, 0) != 0) {
                        return;
                    }
                }
            }
        }
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
        if ((uint8_t)sub_1419b9b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    if ((uint8_t)sub_1419b99a0(a1) == 0) {
        v5 = 0;
    } else {
        v5 = 57;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_1446d6460(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dd7540(a1);
    if (v1 == 0) {
        return;
    }
    sub_141197200(((struct s_1403c4850_0 *)(v1 + 1232)), 0); return;
}

void sub_1446d6490(struct class_146663950 *a1)
{
    struct s_1446d6490_32 *v1;
    struct s_1446d6490_33 *v2;
    struct s_1446d6490_34 *v3;
    uint32_t v4, v6, v7;
    struct s_1446d6490_35 *v5;
    void *v8, *v11, *v16, *v28, *v31;
    uint64_t v9, v23, v29, v30;
    struct s_1446d6490_36 *v10;
    uint128_t v12, v13, v14, v17, v18, v19, v20, v21, v22;
    struct s_14529f360_0 *v15;
    v256_t v24, v25, v26;
    uint16_t v27;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_938[16];
    uint128_t local_928;
    uint8_t local_918[16];
    uint8_t local_908[64];
    uint8_t local_8c8[516];
    uint8_t local_6b8[224];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_438[144];
    uint8_t local_3a8[20];
    uint8_t local_388[224];

    v1 = (struct s_1446d6490_32 *)a1->f0x10_64;
    v2 = (struct s_1446d6490_33 *)sub_1411d14d0(a1->f0x140_32);
    v3 = (struct s_1446d6490_34 *)sub_145226dc0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x660_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (((v2 == NULL) | (v8 == NULL)) != 0) {
        return;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = (struct s_1446d6490_36 *)sub_14096f9f0(v2, a1->f0x310_32);
    if (v10 == NULL) {
        return;
    }
    *(v256_u *)local_908 = v256(0, 0, 0, 0);
    *(v256_u *)&local_908[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_908 = 0x3f800000;
    *(uint32_u *)&local_908[20] = 0x3f800000;
    *(uint32_u *)&local_908[40] = 0x3f800000;
    VCALL(v2, 29)(v2, *(uint32_u *)(v10->f0x8_64 + 48), local_908);
    v11 = ((char *)((void *)v1)) + 112;
    local_968 = *(uint128_t *)v11;
    sub_144dc3790(&local_968, local_8c8);
    v12 = v_fsub32x4(*(uint128_t *)local_8c8, *(uint128_u *)&local_908[48]);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(2.5600002f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        return;
    }
    v15 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    v16 = ((char *)(v8)) + v9;
    *(uint64_u *)&local_918[8] = 0x100000001;
    *(uint64_u *)local_918 = 0x3f00000000000000;
    sub_14096fdb0(v2, &local_928, local_938, a1->f0x310_32);
    local_978 = *(uint128_t *)v11;
    sub_144dc3790(&local_978, &local_948);
    v17 = local_948;
    v18 = v_fsub32x4(v17, local_928);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    local_958 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmul32x4(v18, u128(0x3f3333333f333333, 0x3f3333333f333333)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), v17);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(local_918)), &local_958);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8c8)), 0xacf4f163);
    *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_388)));
    *(uint8_t *)&local_388[176] = 0;
    *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
    *(uint32_u *)&local_388[180] = 0x3f800000;
    *(uint8_t *)&local_388[192] = 0;
    *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_388[216] = 0x4234000041a00000;
    *(uint32_u *)&local_3a8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
    v23 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_388[112] = 0;
    *(uint64_u *)&local_388[136] = v23;
    *(uint64_u *)&local_388[120] = 0;
    *(uint32_u *)&local_388[160] = 0xbf800000;
    *(uint32_u *)&local_388[152] = 0;
    *(uint8_t *)&local_388[176] = 0;
    *(uint8_t *)&local_388[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
    sub_141980e20(((struct class_1466e16d8 *)(local_3a8)), ((struct s_1400016d0_33 *)(v16)));
    *(uint32_u *)&local_8c8[512] = *(uint32_u *)&local_3a8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_6b8)), ((struct s_140792d60_1 *)(local_388)));
    v24 = *(v256_u *)&local_388[132];
    v25 = *(v256_u *)&local_388[176];
    v26 = *(v256_u *)&local_388[192];
    *(v256_u *)&local_6b8[112] = *(v256_u *)&local_388[112];
    *(v256_u *)&local_6b8[132] = v24;
    *(v256_u *)&local_6b8[176] = v25;
    *(v256_u *)&local_6b8[192] = v26;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(local_8c8)));
    sub_140f20540(v15, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
    v27 = *(uint16_u *)&local_510[18];
    if (v27 != 0) {
        v28 = *(ptr_u *)&local_510[8];
        v29 = (uint32_t)v27 << 3;
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                sub_1450cb0e0(v32, v31);
            }
            v30 = v30 + 8;
            *(uint64_u *)v31 = 0;
        } while (v29 != v30);
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
    }
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
    if (v33 != NULL) {
        sub_1450cb0e0(v33, local_510);
    }
    *(uint64_u *)local_510 = 0;
    v34 = (struct s_1450cb0e0_0 *)local_518;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, &local_518);
    }
    return;
}

void sub_1446d6910(struct class_146663950 *a1)
{
    struct s_1446d6910_33 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v9, v13;
    struct s_1446d6910_34 *v4;
    void *v7;
    struct s_1446d6910_35 *v8;
    struct s_1446d6910_36 *v10;
    struct s_1446d6910_37 *v11;
    uint8_t v12;
    float v14;
    uint128_t v15;

    v1 = (struct s_1446d6910_33 *)sub_145226dc0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = v1->f0x660_32;
    if (v3 == 0x1ffff) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v8 = (struct s_1446d6910_35 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156), 57);
    if (v8 != NULL) {
        if ((uint8_t)sub_14096afb0(v8->f0x38_32, v8->f0x544_32, 1) == 0) {
            v2 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((v8->f0x554_8 & 4) == 0) {
            return;
        }
        v9 = a1->f0x310_32;
        v10 = (struct s_1446d6910_36 *)sub_14096f9f0(((struct s_1400016d0_33 *)(((void * (*)(FD_ANYARGS))sub_1411d14d0)(a1->f0x140_32, 57))), v9);
        if (v10 == NULL) {
            v2 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v11 = (struct s_1446d6910_37 *)v10->f0x8_64;
        v12 = v11->f0x18_8;
        if ((v12 & 1) != 0) {
            v2 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v13 = v10->f0x58_32;
        if ((v13 & 0x40000) != 0) {
            v2 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (__builtin_expect(!!((v12 & 2) != 0 && (v12 & 4) == 0), 0)) {
            if ((v13 & 0x400000) == 0) goto L_b20;
        }
        v14 = v11->f0x8_f32;
        if (!(0.0f > v14)) {
            if (f32_min_x86(1.0f, v14) > 0.9f) {
                v2 = 7;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
    L_b20:
        ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(v10, 7,   &v15);
        if (0.1f >= f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15))) {
            v2 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        return;
    }
    v2 = 57;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446d6a90(struct class_146663950 *a1)
{
    if (a1->f0x548_32 != -1) {
        a1->f0x548_32 = 0xffffffff;
    }
    return;
}

void sub_1446d6ab0(struct class_146663950 *a1)
{
    struct s_1446d6ab0_32 *v1;
    uint64_t v2, v8, v9, v14;
    uint32_t v3, v6, v7, v10, v12, v13, v15, v17;
    struct s_1413b7360_1 *v4;
    uint128_t v5;
    struct s_1446d6ab0_34 *v11;
    struct s_1446d6ab0_33 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_141a8df10(a1);
    sub_14210de90(a1);
    v1 = (struct s_1446d6ab0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1411d25d0(a1) == 0), 1)) {
        if ((uint8_t)sub_14210e240(a1, 0) != 0) {
            v2 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        sub_1419cb800(a1);
        v3 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v3) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_1419cb4e0(a1->f0x140_32) == 0) {
            return;
        }
        v4 = (struct s_1413b7360_1 *)sub_1402ec830();
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v6 = a1->f0x32c_32;
        v7 = a1->f0x330_32;
        local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        local_68 = v5;
        if ((uint8_t)sub_14385fc80(&local_68, &local_78, v7, v6) == 0) {
            if ((uint8_t)sub_1446dcee0(a1->f0xd0_32, v6) != 0) {
                sub_14385fb90(v3, v4); return;
            }
        } else {
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_1433cc430;
            *(ptr_u *)local_58 = v1;
            *(ptr_u *)&local_58[8] = v4;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            a1->f0x32c_32 = a1->f0x32c_32 + 1;
            a1->f0x330_32 = (uint32_t)sub_144fd53c0();
        }
        return;
    }
    if ((int8_t)a1->f0x1c4_8 <= -1) {
        sub_1446dcbf0(a1);
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v8 = a1->f0x4c0_64;
    if ((int8_t)v8 >= 0) {
        a1->f0x4c0_64 = v8 | 0x80;
    }
    if ((a1->f0x1c8_8 & 4) != 0) {
        v2 = 32;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_145f28c10(a1) != 0) {
        v2 = 20;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_141cac980(a1) != 0) {
        v2 = 51;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_145f28ca0(a1->f0x1c4_32) != 0) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_145e6cb10(a1->f0x140_32, a1->f0x1b8_32) != 0) {
        v2 = 23;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_141c28df0(a1) != 0) {
        v2 = 26;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_141c28ef0(a1) != 0) {
        v2 = 26;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_14588b7e0(a1) != 0) {
        v2 = 29;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_145f28b80(a1, 0) != 0) {
        v2 = 45;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_141722b70(a1) != 0) {
        if ((uint8_t)sub_145e6ca90(a1) == 0) {
            v2 = 33;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if ((uint8_t)sub_145f28be0(a1->f0x140_32, a1->f0x1c8_32) != 0) {
        v2 = 33;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1418f59d0(a1) != 0) {
        v2 = 44;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_141a919f0(a1);
    if (__builtin_expect(!!((uint8_t)sub_141a91a00(a1) == 0), 0)) {
        sub_1446dc980(a1); return;
    }
    v9 = ((uint64_t)(sub_1410eaa40(a1, 1)));
    v10 = a1->f0x3d8_32;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v14 = 0;
        } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    } else {
        v14 = 0;
    }
    if (v14 == v9) {
        v2 = 43;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)((v9 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    a1->f0x3d8_32 = v15;
    v2 = 43;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446d6e30(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x4b10ce08);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d6e60(struct class_146663950 *a1)
{
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    sub_1446dbcd0(a1); return;
}

void sub_1446d6e90(struct class_146663950 *a1)
{
    struct s_1446d6e90_32 *v1;
    struct class_1462e6510 *v2;
    struct s_1446d6e90_33 *v3;
    uint64_t v4, v5;
    uint32_t v6;

    v1 = (struct s_1446d6e90_32 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)sub_1411d14d0(a1->f0x140_32);
    v3 = (struct s_1446d6e90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || v3 == NULL) {
        v4 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(((char *)((void *)v3)) + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    v5 = sub_14164fb50(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(v2)));
    v6 = v3->f0x54c_32;
    if ((uint8_t)v5 == 0) {
        v3->f0x54c_32 = v6 | 4;
    } else if (((uint8_t)v6 & 4) == 0) goto L_1446d6f6d;
    if ((uint8_t)sub_1438598e0(v1, v2, a1->f0x310_32, 0, 0) != 0) {
        v3->f0x3d_8 = v3->f0x3d_8 | 0x80;
        if ((uint8_t)sub_1411d25d0(a1) == 0) {
            return;
        }
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 149, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 150, 0);
        v4 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
L_1446d6f6d:
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_141722b70(a1) != 0) {
        v4 = 33;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    if ((uint8_t)sub_1418f59d0(a1) != 0) {
        v4 = 44;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    v4 = 57;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1446d6fd0(struct class_146663950 *a1)
{
    if (*(uint32_u *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1248) != 0xee7a7aa3) {
        sub_1419bacb0(a1, 0xee7a7aa3);
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 154, 0); return;
}

void sub_1446d7020(struct class_146663950 *a1)
{
    uint64_t v1, v5;
    struct s_1446d7020_33 *v2;
    struct s_1446d7020_34 *v3;
    struct s_14049c360_0 *v4;

    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1446d7020_33 *)sub_144dd7540(*(uint32_u *)v1);
    if (v2->f0x4e4_32 == 0xee7a7aa3) {
        a1->f0x310_32 = 0xffffffff;
        v3 = (struct s_1446d7020_34 *)sub_144d9f7c0(*(uint32_u *)v1);
        if (v3 != NULL) {
            v4 = (struct s_14049c360_0 *)v3->f0x6e68_64;
            if (v4 != NULL) {
                sub_14049c360(v4, 0x1a10b2a1);
            }
        }
    }
    if ((a1->f0x1ba_8 & 0x20) != 0) {
        v5 = 57;
    } else {
        sub_1414ab3c0(v2, 22, 1);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 59, 1);
        sub_141ab3970(a1, a1->f0x300_32);
        sub_141ab3840(a1, a1->f0x2fc_32);
        v5 = 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_1446d70f0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9, v11, v12;
    struct s_1446d70f0_32 *v3;
    void *v6, *v7;
    struct s_144fe0120_0 *v8;
    struct s_144fe0120_1 *v10;

    v1 = a1->f0x140_32;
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
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return;
    }
    v8 = (struct s_144fe0120_0 *)a1->f0x10_64;
    v9 = sub_141611a90(((struct s_1400016d0_33 *)(v7)));
    v10 = (struct s_144fe0120_1 *)sub_1410eabc0(*(uint32_u *)(((char *)(v7)) + 156), (uint32_t)v9, 0, 0);
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(v8, v10, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
            if ((uint8_t)sub_1416a1120(((struct s_14167d380_32 *)(v7)), v10) != 0) {
                v11 = 0;
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, v11); return;
            }
        }
    }
    v12 = sub_141722c00(((struct s_1400016d0_33 *)(v7)), a1->f0x310_32, 0);
    v11 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, v11); return;
}

void sub_1446d7210(struct class_146663950 *a1)
{
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 21); return;
}

void sub_1446d7220(struct class_146663950 *a1)
{
    sub_1446dcbf0(a1);
    sub_1419bacb0(a1, 0x49f981dd); return;
}

void sub_1446d7240(struct class_146663950 *a1)
{
    if (a1->f0x33c_8 != 1) {
        if ((uint8_t)sub_1411d25d0(a1) != 0) {
            if ((uint8_t)sub_1446dcdf0(a1) != 0) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 44); return;
            }
            a1->f0x33c_8 = 1;
        }
    } else {
        a1->f0x33c_8 = 0;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1446d72a0(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x5f5afbbf);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d72d0(struct class_146663950 *a1)
{
    if ((uint8_t)sub_1411d25d0(a1) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        if ((uint8_t)sub_1418f59d0(a1) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 44); return;
        }
    }
    return;
}

void sub_1446d7310(struct class_146663950 *a1)
{
    uint64_t v1;
    struct s_1446d7310_32 *v2;
    struct s_1446d7310_33 *v3;
    struct s_1446d7310_34 *v4;

    if (sub_140d761f0(a1->f0x140_32) == 0) {
        v1 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_1446d7310_32 *)a1->f0x10_64;
    if (a1->f0xd4_f32 > *(float_u *)&g_14a951820) {
        if ((uint8_t)sub_14210da30(a1) != 0) {
            if (a1->f0xd8_f32 > *(float_u *)&g_14a9517e8 && (a1->f0x1b8_8 & 1) == 0) {
                v1 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if ((a1->f0x1c6_8 & 0x40) != 0) {
                if ((uint8_t)sub_144e52860(v2->f0x9c_32) == 0) {
                    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 118, 0);
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
            }
        }
    }
    v3 = (struct s_1446d7310_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1446d7310_34 *)v3->f0x10b8_64;
        if (v4 != NULL && v4->f0xe0e_8 > 4) {
            v1 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_14384e920(v2) != 0) {
        v1 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_144e52860(v2->f0x9c_32) != 0) {
        if (a1->f0xd4_f32 > *(float_u *)&g_14a951824) {
            v1 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_14210da30(a1) == 0) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 89, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 78, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 90, 0);
        v1 = 0;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    sub_1446dcce0(a1); return;
}

void sub_1446d7460(struct class_146663950 *a1)
{
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 26); return;
}

void sub_1446d7470(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x3c14d035);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d74a0(struct class_146663950 *a1)
{
    struct s_1446d74a0_32 *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v6, v7, v9, v11;
    struct s_1446d74a0_34 *v5;
    struct s_1446d74a0_33 *v10;

    v1 = (struct s_1446d74a0_32 *)sub_1411d14d0(a1->f0x140_32);
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1446dc8e0(a1) != 0), 1)) {
        v2 = 22;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (v1 != NULL) {
        if (v1->f0xfa_8 == 10) {
            ((void (*)(FD_ANYARGS))sub_1446dcbf0)(a1, 22);
        }
        if ((uint8_t)sub_145f28b80(a1, 0) != 0) {
            v2 = 45;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((uint8_t)sub_145430cf0(v1, 40) == 0) {
            if ((uint8_t)sub_141722b70(a1) != 0) {
                if ((uint8_t)sub_145e6ca90(a1) == 0) {
                    v2 = 33;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
            }
        }
    } else if ((uint8_t)sub_145f28b80(a1, 0) != 0) {
        v2 = 45;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1418f59d0(a1) != 0) {
        v2 = 44;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141a91a00)(a1, 44)   == 0), 1)) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((uint64_t)(sub_1410eaa40(a1, 1)));
    v4 = a1->f0x3d8_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    } else {
        v8 = 0;
    }
    if (v8 == v3) {
        v2 = 43;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x3d8_32 = v9;
    v2 = 43;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446d7650(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0xf89802ad);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d7680(struct class_146663950 *a1)
{
    struct s_144db62b0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144db62b0_0 *)sub_1411d14d0(a1->f0x140_32);
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    if (v1 == NULL) {
        v2 = (uint8_t)sub_1418f59d0(a1) != 0 ? (uint32_t)44 : 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145430cf0(v1, 40) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141722b70(a1) != 0), 0)) {
            if ((uint8_t)sub_145e6ca90(a1) == 0) {
                v2 = 33;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
    }
    v2 = (uint8_t)sub_1418f59d0(a1) != 0 ? (uint32_t)44 : 57;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446d7710(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13;
    struct s_1446d7710_32 *v2;
    uint64_t v6, v8;
    struct s_1446d7710_33 *v7;
    struct s_1446d7710_35 *v10;

    sub_1419bacb0(a1, 0xbc9403c8);
    v1 = a1->f0x140_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = sub_1409714a0(((struct s_1400016d0_33 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64)), a1->f0x310_32);
    v7 = (struct s_1446d7710_33 *)a1->f0x10_64;
    v8 = sub_144dd7540(v7->f0x9c_32) + 1364;
    *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xfffdffff) | ((uint32_t)(uint8_t)v6 << 17);
    v9 = a1->f0x140_32;
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    v11 = v9 & 0x1ffff;
    v12 = v10->f0x30_32;
    v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    sub_143851f80(v7, ((struct s_1400016d0_33 *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v11 * v10->f0x8_32 + v10->f0x0_64)), (uint8_t)v6, a1->f0x310_32);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d7830(struct class_146663950 *a1)
{
    struct s_1446d7830_32 *v1;
    struct s_1446d7830_33 *v2;
    float v3, v5;
    uint128_t v4;
    struct s_1446d7830_34 *v6;
    uint64_t v7;
    uint128_t local_38;

    sub_1458a8160(a1->f0x140_32, a1->f0x314_32, 1);
    if ((a1->f0x4c2_8 & 1) == 0) {
        v1 = (struct s_1446d7830_32 *)sub_1411d14d0(a1->f0x140_32);
        if (v1 != NULL) {
            v2 = (struct s_1446d7830_33 *)sub_145048680(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((v2->f0x10_8 & 1) != 0) {
                    v3 = v2->f0x54_f32;
                    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    v4 = sub_1405776a0(((struct s_140014c20_0 *)(&local_38)));
                    v5 = as_f32((uint32_t)v4) - v3;
                    if (!(0.7853982f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5))) {
                        v6 = (struct s_1446d7830_34 *)a1->f0x10_64;
                        if ((uint8_t)sub_1413ae630(v6->f0x9c_32, v1) != 0) {
                            sub_143852a90(v6);
                            v7 = a1->f0x4c0_64;
                            if (!((v7 >> 16) & 1)) {
                                a1->f0x4c0_64 = v7 | 0x10000;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (a1->f0x1c4_32 >> 23) & 1 ? (uint32_t)57 : 44); return;
}

void sub_1446d7950(struct class_146663950 *a1)
{
    struct s_1458c5350_1 *v1;

    if ((int8_t)a1->f0x1c2_8 <= -1) {
        sub_14210dd90(a1, a1->f0x314_32);
    }
    v1 = (struct s_1458c5350_1 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458c5350(*(uint32_u *)(a1->f0x10_64 + 156), v1); return;
    }
    return;
}

void sub_1446d79a0(struct class_146663950 *a1)
{
    uint64_t v1;

    if ((int8_t)a1->f0x1c2_8 < 0) {
        if ((uint8_t)sub_1446da380(a1) == 0) {
            v1 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (__builtin_expect(!!(sub_14167d0d0(a1) != 0), 1)) {
            v1 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d25d0(a1) != 0), 0)) {
        if ((uint8_t)sub_1458d2670(a1) != 0) {
            v1 = 49;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57);
    }
    sub_141a8e070(a1, 0x1fc12054); return;
}

void sub_1446d7a50(struct class_146663950 *a1)
{
    struct s_1446d7a50_32 *v1;
    struct s_1446d7a50_33 *v2;
    struct s_1446d7a50_34 *v3;
    struct s_1446d7a50_35 *v4;

    v1 = (struct s_1446d7a50_32 *)a1->f0x10_64;
    v2 = (struct s_1446d7a50_33 *)sub_1411d14d0(a1->f0x140_32);
    sub_1419bacb0(a1, 0x305e0bf1);
    v3 = (struct s_1446d7a50_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x553_8 = v3->f0x553_8 | 0x10;
    }
    v4 = (struct s_1446d7a50_35 *)sub_1400f7490(v2->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
            v4->f0x17_8 = v4->f0x17_8 | 4;
        }
    }
    return;
}

void sub_1446d7ac0(struct class_146663950 *a1)
{
    struct s_1446d7ac0_32 *v1;
    struct s_1446d7ac0_33 *v2;
    struct s_1446d7ac0_34 *v3;
    struct s_1446d7ac0_35 *v4;
    uint64_t v5, v7, v9, v11, v15, v16, v18, v21, v23, v24, v25, v26, v29, v31;
    uint32_t v6, v8, v10, v12, v13, v22;
    uint8_t v14, v17, v20, v27, v32;
    void *v19;
    bool v28;
    struct class_1462b03e0 *v30;
    uint8_t local_11d;
    uint8_t local_11c;
    uint8_t local_11b;
    uint8_t local_11a;
    uint8_t local_119;
    uint32_t local_118;
    uint8_t local_114[4];
    uint64_t local_110;
    uint8_t local_108[200];

    v1 = (struct s_1446d7ac0_32 *)a1->f0x10_64;
    v2 = (struct s_1446d7ac0_33 *)sub_1411d14d0(a1->f0x140_32);
    v3 = (struct s_1446d7ac0_34 *)sub_144dd7540(v1->f0x9c_32);
    v4 = (struct s_1446d7ac0_35 *)sub_144eb3780(v2->f0x9c_32);
    if (v4 == NULL) {
        *(uint32_u *)local_114 = 0;
    } else {
        v5 = sub_1412932f0(v4->f0x8_64, v4->f0xf4c_32, a1->f0x310_32);
        *(uint32_u *)local_114 = (uint32_t)sub_1406035a0(v4, v1, (uint32_t)v5, 0);
    }
    v6 = v3->f0x4e4_32;
    local_110 = (uint64_t)v3;
    local_118 = v6;
    v7 = sub_143840390(v1, v2);
    v8 = a1->f0x310_32;
    local_119 = v7;
    v9 = sub_141800270(v1, v2, v8);
    v10 = a1->f0x310_32;
    local_11c = v9;
    v11 = sub_14385f150(v1, v2, v10);
    v12 = a1->f0x310_32;
    local_11d = v11;
    local_11b = (uint8_t)sub_14385f1c0(v1, v2, v12);
    v13 = v1->f0x9c_32;
    v14 = (a1->f0x1bc_32 >> 22) & 1;
    v15 = sub_1452cd3a0(v13);
    v16 = sub_145430e70(v13, 156);
    v17 = a1->f0x346_8;
    local_11a = v16;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v13, 156);
        if (v18 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v18, 156))), 0x3e7e11ce3) != 0) {
                sub_141591a20(v1, v2, a1->f0x318_32, 16, 0);
                a1->f0x346_8 = 1;
            }
        }
    }
    v19 = ((char *)((void *)v3)) + 1232;
    v20 = (uint8_t)v15 & v14;
    if (*(uint8_t *)local_114 != 0) {
        if (local_11a != 0) {
            v21 = local_110 + 1363;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
        } else {
            v22 = v1->f0x9c_32;
            if ((uint8_t)sub_143858280(v22, 75) == 0) {
                v23 = sub_143858280(v22, 76);
                if ((local_11c | local_11b | (local_11d ^ 1) | v20) != 1) {
                    v24 = local_110 + 1363;
                    *(uint8_t *)v24 = *(uint8_t *)v24 | 0x20;
                } else if ((uint8_t)v23 != 0) {
                    v25 = local_110 + 1363;
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 0x20;
                }
            } else {
                v26 = local_110 + 1363;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 0x20;
            }
        }
    }
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(v19))) != 0) {
        if ((uint8_t)sub_140d66160(v4, v1, 0, 1) != 0) {
            sub_1446dc980(a1); return;
        }
    }
    v27 = (uint8_t)sub_1411d25d0(a1);
    v28 = v27 != 0;
    if (!v28) {
        if ((uint8_t)sub_143858280(v1->f0x9c_32, 72) == 0) {
            return;
        }
    }
    sub_141595360(v1);
    if ((int8_t)a1->f0x1c6_8 < 0) {
        v29 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141951ae0(a1) != 0), 0)) {
        v29 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    if (local_11d != 0) {
        if ((uint8_t)sub_1446dcb60(v1, v2->f0x9c_32) != 0) {
            v29 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1446d9d40(a1) != 0), 1)) {
        if (v27 == 0) {
            return;
        }
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v30 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146228520 *)((struct class_146228520 *)local_108))->ctor(v2);
            v30->vt->vf1(v30, local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57);
        return;
    }
    v31 = sub_141557d00(a1->f0x140_32, a1->f0x310_32);
    if (__builtin_expect(!!((local_11b | local_11c | (((uint8_t)v31 ^ 1) | local_11d)) == 0), 0)) {
        sub_1458a8290(v2->f0x9c_32, v1);
        v29 = 19;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    if (local_119 == 0) {
        if (__builtin_expect(!!(local_11d == 0), 0)) {
            v29 = 38;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v29 = 35;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    v32 = local_11d | local_11c;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    if (v32 == 1 && v20 != 1) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), local_11c != 0 ? (uint32_t)133 : 156, 1);
    }
    if ((uint8_t)sub_145430e70(v1->f0x9c_32, 133) != 0) {
        if (local_118 != 0x305e0bf1) {
            v29 = 1;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
        }
        v29 = 36;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    if (local_11a != 0) {
        if (local_118 == 0x305e0bf1) {
            v29 = 35;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
        }
        v29 = 1;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    if (v28) {
        v29 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v29); return;
    }
    return;
}

void sub_1446d7ed0(struct class_146663950 *a1)
{
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 154, 0); return;
}

void sub_1446d7ee0(struct class_146663950 *a1)
{
    struct s_1446d7ee0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1446d7ee0_32 *)a1->f0x10_64;
    v2 = (void *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_143c8d9a0(v2, ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))));
    }
    sub_1419bacb0(a1, 0x6abf7836);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 87, 0);
    v3 = a1->f0x310_32;
    v4 = sub_143840460(((uint64_t)(v1)), ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v3, 1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 144, (uint8_t)v4); return;
}

void sub_1446d7f70(struct class_146663950 *a1)
{
    struct s_14096f800_0 *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v6, v7, v9, v11;
    struct s_1446d7f70_33 *v5;
    struct s_1446d7f70_32 *v10;

    v1 = (struct s_14096f800_0 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!((uint8_t)sub_1411d25d0(a1) == 0), 0)) {
        return;
    }
    if ((int8_t)a1->f0x1c6_8 < 0) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((int8_t)a1->f0x1c2_8 <= -1) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, 0);
    }
    if ((uint8_t)sub_140803cf0(v1, a1->f0x310_32, 6) != 0) {
        v2 = 51;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1418f59d0)(a1, 51)   != 0) {
        v2 = 44;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141a91a00)(a1, 44)   == 0), 0)) {
        v2 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((uint64_t)(sub_1410eaa40(a1, 1)));
    v4 = a1->f0x3d8_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    } else {
        v8 = 0;
    }
    if (v8 == v3) {
        v2 = 43;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x3d8_32 = v9;
    v2 = 43;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1446d80d0(struct class_146663950 *a1)
{
    struct s_140872830_3 *v1;

    sub_1419bacb0(a1, 0xc2fd74e5);
    v1 = (struct s_140872830_3 *)sub_1411d14d0(a1->f0x140_32);
    sub_14384d0b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    a1->f0x398_8 = 0;
    return;
}

void sub_1446d8110(struct class_146663950 *a1)
{
    struct s_1446d8110_32 *v1;
    struct s_1446d8110_33 *v2;
    struct s_1418002f0_1 *v3;
    uint32_t v4, v6, v8, v9, v10, v12;
    struct s_1446d8110_34 *v5;
    uint64_t v7;
    struct s_1446d8110_35 *v11;
    uint8_t v13;

    v1 = (struct s_1446d8110_32 *)a1->f0x10_64;
    v2 = (struct s_1446d8110_33 *)sub_144dd7540(v1->f0x9c_32);
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(((char *)((void *)v2)) + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    v3 = (struct s_1418002f0_1 *)sub_1411d14d0(a1->f0x140_32);
    v4 = v1->f0x9c_32;
    v5 = (struct s_1446d8110_34 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v5->f0xe6a_8 = v5->f0xe6a_8 | 0x10;
        v6 = v1->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v6, 156) != 0), 0)) {
        v7 = 35;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    if ((uint8_t)sub_141800270(v1, v3, a1->f0x310_32) == 0) {
        v7 = 35;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    v8 = v2->f0x550_32;
    if ((int16_t)v8 < 0) {
        v7 = 37;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    if (!((v8 >> 16) & 1) && (int8_t)a1->f0x1c6_8 >= 0) {
        if ((uint8_t)sub_143840460(((uint64_t)(v1)), v3, a1->f0x310_32, 1) != 0) {
            v7 = 33;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
        if ((uint8_t)sub_141951ae0(a1) != 0) {
            v7 = 38;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
        if (a1->f0x345_8 == 0) {
            if (sub_140d23170(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf556f2b6, v3) != 0) {
                a1->f0x345_8 = 1;
            }
        }
        v9 = (uint32_t)(uint8_t)sub_1436e89e0() + 1;
        if (((uint32_t)sub_14385f4b0(v1, v9) & 0xfffffffe) == 4 && a1->f0x345_8 != 0) {
            v7 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
        v10 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_145440dc0(v10) != 0), 0)) {
            return;
        }
        v11 = (struct s_1446d8110_35 *)sub_144ef6280(v10);
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            return;
        }
        v12 = v11->f0x74_32;
        if (__builtin_expect(!!((v12 >> 17) & 1 || (v11->f0x102_8 & 2) != 0), 1)) {
            v13 = 1;
        } else {
            v13 = 0;
        }
        if ((v12 >> 18) & 1 || (v11->f0x102_8 & 4) != 0) {
            if (v13 != 0) {
                v7 = 37;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
            v7 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
        if (v13 != 0) {
            v7 = 37;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
        return;
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 175, 1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 133, 0);
    v7 = 37;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_1446d82f0(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x37956f02); return;
}

void sub_1446d8300(struct class_146663950 *a1)
{
    uint64_t v1, v3;
    bool v2;
    void *v4;
    struct s_1414a6cf0_3 *v5;

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(sub_144dd7540(*(uint32_u *)v1) + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    v2 = (int16_t)a1->f0x1cc_32 < 0;
    if (!v2 && (int8_t)a1->f0x1c6_8 < 0) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    if ((int8_t)a1->f0x1c2_8 <= -1) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 115, 0);
    }
    if (v2) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1418f59d0(a1) == 0) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = (void *)sub_144f3aef0(*(uint32_u *)v1);
    if (v4 != NULL) {
        v5 = (struct s_1414a6cf0_3 *)sub_1411d14d0(a1->f0x140_32);
        if (v5 != NULL) {
            if (((uint64_t)(sub_14525b1e0(((char *)(v4)) + 1232, 71))) != (uint64_t)v5) {
                sub_143c8d9a0(v4, v5);
            }
        }
    }
    v3 = 44;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446d8400(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0xd99e75cb);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d8430(struct class_146663950 *a1)
{
    uint32_t v1, v4, v6, v7, v9, v11, v12, v15, v16;
    uint64_t v2, v3, v8, v13;
    struct s_1446d8430_35 *v5;
    struct s_1446d8430_32 *v10;
    struct s_1446d8430_33 *v14;
    void *v17;
    struct s_1446d8430_34 *v18;

    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    if ((int8_t)a1->f0x1c6_8 < 0) {
        v1 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = a1->f0x10_64;
    if ((uint8_t)sub_1446da380(a1) != 0) {
        if ((uint8_t)sub_14167d240(a1) != 0) {
            v3 = ((uint64_t)(sub_14167d0d0(a1)));
            v4 = a1->f0x3d8_32;
            if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
                }
            } else {
                v8 = 0;
            }
            if (v8 != v3) {
                if (__builtin_expect(!!(v3 == 0), 0)) {
                    v9 = 0x1ffff;
                } else {
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = (uint32_t)((v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                }
                a1->f0x3d8_32 = v9;
            }
            v12 = a1->f0x140_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = (struct s_1446d8430_34 *)sub_1400f7490(*(uint32_u *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32 + 156));
                                if (v18 != NULL) {
                                    if ((uint8_t)sub_1451edeb0(v18->f0x8_64, a1->f0x318_32) != 0) {
                                        sub_1414955a0(((struct s_141495450_0 *)(((char *)((void *)v18)) + 64)), ((void *)(v2)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_14210dd90(a1, a1->f0x314_32);
            sub_1446dcb40(a1, 1);
            v1 = 43;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((uint8_t)sub_141bb0ef0(a1) != 0) {
        v1 = 57;
    } else {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 36, 0);
        v1 = 46;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446d8620(struct class_146663950 *a1)
{
    struct s_1446d8620_32 *v1;
    struct s_1419cba80_0 *v2;
    struct s_1446d8620_33 *v3;
    uint64_t v4, v6;
    uint32_t v5, v8, v9;
    struct s_1446d8620_34 *v7;
    uint8_t local_34[12];

    v1 = (struct s_1446d8620_32 *)a1->f0x10_64;
    v2 = (struct s_1419cba80_0 *)sub_144dd7540(v1->f0x9c_32);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 36, 1);
    if (v2 != NULL) {
        sub_1407f31c0(((struct s_1407f31c0_0 *)(local_34)));
        *(uint64_u *)local_34 = 0x100000003;
        *(uint32_u *)&local_34[8] = 1;
        sub_1419cba80(v2, ((struct s_14020a340_34 *)(local_34)));
    }
    v3 = (struct s_1446d8620_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v3 == NULL) {
        sub_1418da4d0(a1);
        return;
    }
    if (v3->f0xfa_8 == 10) {
        sub_141bbacf0(v3, 0, 1, -1.0f, 0, 1);
    }
    v4 = a1->f0x310_32;
    v5 = a1->f0x3d8_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    sub_14383c030(v3, v1, v6, v4);
    sub_142d55810(v1, v3);
    sub_141bde060(((struct class_1462e6510 *)(v1)), v3);
    sub_1418da4d0(a1);
    return;
}

void sub_1446d8750(struct class_146663950 *a1)
{
    struct s_1446d8750_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143839df0_0 *v4;
    struct s_1446d8750_37 *v5;
    uint8_t v6;
    struct s_1446d8750_38 *v7;
    int64_t v8;

    v1 = (struct s_1446d8750_33 *)a1->f0x10_64;
    v2 = a1->f0x394_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x394_32 = v2 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    if ((uint8_t)sub_1411d25d0(a1) != 0 && (int8_t)a1->f0x1c6_8 < 0) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 159) != 0), 1)) {
        if (__builtin_expect(!!((*(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v1->f0x9c_32, 159)   + 1356) & 2) != 0), 0)) {
            v3 = 49;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1458d25b0)(a1, 159)   != 0) {
            v4 = (struct s_143839df0_0 *)sub_140d761f0(a1->f0x140_32);
            if (v4 == NULL) {
                v3 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            sub_143839df0(v4);
            v3 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if ((a1->f0x1bc_8 & 0x40) != 0) {
            v3 = 15;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if ((uint8_t)sub_141a91a00(a1) == 0) {
            v3 = 44;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if (sub_140d761f0(a1->f0x140_32) != 0) {
            v3 = 44;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v5 = (struct s_1446d8750_37 *)a1->f0x28_64;
    v6 = (v5 == NULL) | (a1->f0x68_32 < 2);
    if (v6 != 0) {
        return;
    }
    if ((v5->f0xd0_32 & 0x7ff) != 159) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 132))(v5, v6)   == 0) {
        return;
    }
    v7 = (struct s_1446d8750_38 *)sub_144dd7540(v1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0x8451f94f;
    } else {
        v8 = v7->f0x4e4_32;
    }
    sub_141a8e070(a1, v8); return;
}

void sub_1446d88d0(uint32_t a1)
{
    struct s_1446d88d0_32 *v1;
    struct s_1446d88d0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1446d88d0_32 *)sub_1411d14d0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0xfa_8 != 10), 1)) {
        return;
    }
    sub_141bbacf0(v1, 0, 0, -1.0f, 0, 1);
    v2 = (struct s_1446d88d0_33 *)sub_14528a7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4c_32;
    v4 = (void *)v2->f0x50_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v3 == 0)) != 0), 0)) {
        v5 = v3;
    } else {
        sub_143d47a90(v3, v4, 0, 0);
        v5 = v2->f0x4c_32;
    }
    if ((uint32_t)v5 > 1) {
        sub_143d47a90(v5, ((void *)(v2->f0x50_64)), 1, 0); return;
    }
    return;
}

void sub_1446d8970(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0xa63bdc1); return;
}

void sub_1446d8980(struct class_146663950 *a1)
{
    sub_141595360(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)sub_1411d25d0(a1) == 0), 1)) {
        if ((uint8_t)sub_142dbcaf0(((struct s_14296a2b0_33 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156))))) != 0) {
            return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
}

void sub_1446d89d0(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x7755e70d); return;
}

void sub_1446d89e0(struct class_146663950 *a1)
{
    uint64_t v1;

    sub_141a8e070(a1, 0x7755e70d);
    if (__builtin_expect(!!((uint8_t)sub_1411d25d0(a1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1458d2670(a1) == 0), 0)) {
        if ((uint8_t)sub_1458d25b0(a1) == 0) {
            return;
        }
        v1 = 57;
    } else {
        sub_14210dd90(a1, a1->f0x314_32);
        v1 = 48;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446d8a50(struct class_146663950 *a1)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_141bd6660_1 *v4;
    struct s_1446d8a50_32 *v5;

    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 87, 0);
    v1 = a1->f0x140_32;
    v2 = a1->f0x314_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_141bd6660_1 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(v4, v2))), 0); return;
}

void sub_1446d8b00(struct class_146663950 *a1)
{
    uint64_t v1, v3, v5, v8, v9;
    int32_t v2, v4, v7;
    struct s_1446d8b00_32 *v6;
    uint8_t local_138[304];

    v1 = a1->f0x4c0_64;
    if ((int32_t)v1 >= 0) {
        v2 = a1->f0x68_32;
        if (v2 >= 1) {
            v3 = (int64_t)v2 + 1;
            v4 = 0;
            do {
                v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
                if (v5 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 40) = v5;
                    v4 = v4 + 1;
                }
                v3 = v3 - 1;
            } while (v3 > 1);
            if (v4 != 0) {
                for (;;) {
                    v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 32)));
                    if ((v6->f0xd0_32 & 0x7ff) == 159) break;
                    v7 = v6->f0x68_32;
                    v4 = v4 - 1;
                    if (v7 < 1) goto continue_b14;
                    v8 = (int64_t)v7 + 1;
                    do {
                        v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                        if (v9 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 40) = v9;
                            v4 = v4 + 1;
                        }
                        v8 = v8 - 1;
                    } while (v8 > 1);
                continue_b14:
                    if (v4 == 0) goto L_b17;
                }
                a1->f0x4c0_64 = v1 | 0x80000000;
            }
        }
    }
L_b17:
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 161) != 0), 0)) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1458d25b0)(a1, 161)   != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
        }
    }
    return;
}

void sub_1446d8bf0(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x7ab85b36); return;
}

void sub_1446d8c00(struct class_146663950 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1411d25d0(a1) != 0), 0)) {
        if ((uint8_t)sub_1458d25b0(a1) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
        }
    }
    return;
}

void sub_1446d8c40(struct class_146663950 *a1)
{
    struct s_1446d8c40_32 *v1;
    struct s_1446d8c40_34 *v2;
    uint32_t v3, v4, v6;
    uint128_t v5;
    uint64_t v7;
    float v8;
    struct s_1458092b0_0 *v9;
    struct s_140a00f00_0 *v10;
    uint32_t local_f4;
    uint8_t local_f0[33];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_1446d8c40_32 *)a1->f0x10_64;
    sub_1446dbf40(v1, a1->f0x140_32, &local_f4);
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if ((uint8_t)(v2->f0xc_8 - 3) < 254) {
        return;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, local_58);
    local_b8 = 0;
    local_78 = 0;
    local_68 = u128(0x3f80000000000000, 0x0);
    local_c8 = u128(0x3f80000000000000, 0x0);
    v3 = a1->f0x310_32;
    sub_14096d100(((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v1, &local_78, &local_c8, v3, 0);
    v4 = a1->f0x310_32;
    if ((uint8_t)sub_1409714f0(((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), &local_b8, ((uint64_t)(&local_68)), v4, 2, ((uint64_t)(local_58))) == 0) {
        return;
    }
    v5 = local_b8;
    v6 = local_f4;
    local_88 = local_c8;
    local_98 = v5;
    if ((uint8_t)sub_1446dbf90(a1, ((struct s_1400044d0_16 *)(&local_98)), &local_88, (uint16_t)v6) == 0) {
        v7 = a1->f0x4c0_64;
        if ((v7 >> 23) & 1) {
            a1->f0x4c0_64 = v7 & 0xffffffffff7fffff;
        }
    } else {
        v8 = f32_min_x86(as_f32((uint32_t)sub_1414b7960(a1, v1->f0x9c_32, a1->f0x234_32)), 1.0f);
        *(uint64_u *)local_f0 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_f0[12] = 0xffffffff00000000;
        *(uint64_u *)&local_f0[24] = 0;
        *(uint32_u *)&local_f0[20] = v6;
        *(float_u *)&local_f0[8] = v8;
        *(uint8_t *)&local_f0[32] = 1;
        v9 = (struct s_1458092b0_0 *)sub_1405295a0(v1->f0x9c_32);
        if (v9 != NULL) {
            sub_1458092b0(v9, ((struct s_1458092b0_1 *)(local_f0)));
        }
        if ((v6 >> 10) & 1) {
            v10 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v10 != NULL) {
                sub_1409c4a90(v10, 0, 0);
            }
        }
    }
    return;
}

void sub_1446d8e60(struct class_146663950 *a1)
{
    uint64_t v1, v8, v12, v20, v24, v27;
    struct s_1446d8e60_32 *v2;
    uint32_t v3, v6, v7, v10, v11, v13, v14, v15, v18, v19, v22, v23, v26;
    struct s_1446d8e60_33 *v4;
    struct s_1446d8e60_34 *v5;
    struct s_1446d8e60_36 *v9;
    struct s_1446d8e60_37 *v16;
    struct s_1446d8e60_38 *v17;
    struct s_1446d8e60_39 *v21;
    float v25;
    uint64_t local_48;

    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a951768)) {
        v1 = a1->f0x4c0_64;
        if ((v1 >> 23) & 1) {
            v2 = (struct s_1446d8e60_32 *)a1->f0x10_64;
            v3 = v2->f0x9c_32;
            v4 = (struct s_1446d8e60_33 *)sub_144dd7540(v3);
            v5 = (struct s_1446d8e60_34 *)sub_144d9f7c0(v3);
            if (v5 == NULL) {
                return;
            }
            v6 = v5->f0x1bd0_32;
            if (v6 == 0 || v6 == 6) {
                return;
            }
            if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v3) + 3648) & 4) != 0), 1)) {
                return;
            }
            v7 = a1->f0x140_32;
            v8 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
            v10 = v7 & 0x1ffff;
            v11 = v9->f0x30_32;
            v12 = (uint64_t)v10 << 2;
            v13 = *(uint32_u *)(v9->f0x28_64 + v12);
            v14 = (v13 & v11) ^ v11;
            v15 = v7 >> 22;
            v16 = (struct s_1446d8e60_37 *)((uint64_t (*)(FD_ANYARGS))sub_140803d20)(((v15 ^ ((v13 >> 17) & 0x3ff)) | v14) == 0 ? v9->f0x8_32 * v10 + v9->f0x0_64 : 0, a1->f0x310_32, (uint8_t)v14);
            if (v16 != NULL) {
                local_48 = v10;
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
                v18 = *(uint32_u *)(v17->f0x28_64 + v12);
                v19 = v17->f0x30_32;
                if ((uint8_t)sub_141557bc0(v2, ((struct s_1400016d0_33 *)((((v18 & v19) ^ v19) | (v15 ^ ((v18 >> 17) & 0x3ff))) == 0 ? v17->f0x8_32 * v10 + v17->f0x0_64 : 0)), 0xffffffff, 0xffffffff) != 0) {
                    if ((v16->f0x5c_32 & 0x8000) != 0) {
                        if (v4->f0x4e4_32 != 0xa66b67c1) {
                            sub_1419bacb0(a1, 0xa66b67c1); return;
                        }
                        if ((v4->f0x54c_8 & 4) != 0) {
                            v20 = 57;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
                        }
                        if (v4->f0x4e0_32 != 0xa66b67c1) {
                            return;
                        }
                        if ((uint8_t)sub_1411d25d0(a1) == 0) {
                            return;
                        }
                        a1->f0x4c0_64 = v1 & 0xffffffffff7fffff;
                        v4->f0x551_8 = v4->f0x551_8 & 0xf7;
                        sub_1446dbcd0(a1); return;
                    }
                }
            }
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + v12);
            if ((uint8_t)sub_14062d540(v3, ((struct s_1400016d0_33 *)(((v15 ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v10 * v21->f0x8_32 + v21->f0x0_64 : 0)), ((uint64_t)v22 & 0xffffffffffffff00) | 1, 0) == 0) {
                return;
            }
            v24 = a1->f0x4c0_64;
            if ((v24 >> 23) & 1) {
                a1->f0x4c0_64 = v24 & 0xffffffffff7fffff;
            }
            v4->f0x551_8 = v4->f0x551_8 & 0xf7;
            if ((a1->f0x1ba_8 & 0x20) != 0) {
                v20 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
            }
            v25 = *(float_u *)&g_14a9517e8 * 1000.0f;
            a1->f0x390_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x394_32 = f32_to_i32_trunc(v25);
            a1->f0x398_8 = 1;
            v20 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
        }
        if (a1->f0x31c_32 == -1) {
            a1->f0x31c_32 = a1->f0x310_32;
            if (__builtin_expect(!!(a1->f0x4f0_32 != 0), 0)) {
                a1->f0x4f0_32 = 0;
            }
            sub_141ab3970(a1, 0xffffffff);
            sub_141ab3840(a1, 0xffffffff);
            v26 = a1->f0x2fc_32;
            if (a1->f0x188_32 == v26) {
                v20 = 5;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
            }
            a1->f0x188_32 = v26;
            v20 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
        }
    } else if ((uint8_t)sub_1418f59d0(a1) != 0) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
        v20 = 51;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
    }
    if ((uint8_t)sub_1419b2370(a1) == 0) {
        v20 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
    }
    v27 = a1->f0x4c0_64;
    if (!((v27 >> 34) & 1)) {
        a1->f0x4c0_64 = v27 | 0x400000000;
    }
    v20 = 6;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v20); return;
}

void sub_1446d9220(struct class_146663950 *a1)
{
    uint8_t v1;

    a1->f0x764_8 = 0;
    a1->f0x760_32 = 0;
    v1 = (uint8_t)sub_1458a6da0(((struct class_1462e6510 *)(a1->f0x10_64)), 1, 0, 0, 0);
    a1->f0x765_8 = v1;
    if (v1 == 0) {
        a1->f0x766_8 = (uint8_t)sub_1446dbc10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    return;
}

void sub_1446d9280(struct class_146663950 *a1)
{
    struct s_1446d9280_32 *v1;
    struct s_1446d9280_33 *v2;
    uint64_t v3;
    float v4;
    uint32_t v5;

    if ((uint8_t)sub_1446d9730(a1) != 0) {
        if (a1->f0x764_8 != 1) {
            return;
        }
        v1 = (struct s_1446d9280_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1446d9bf0(a1, v1) != 0) {
            return;
        }
        v2 = (struct s_1446d9280_33 *)sub_1405295a0(v1->f0x9c_32);
        if (v2->f0x5b4_32 != 0x8451f94f || v2->f0x5b0_32 != 0x8451f94f || v2->f0x4b0_32 != -1) {
            return;
        }
        if ((uint8_t)sub_145304df0(v1, 1, 250) != 0) {
            return;
        }
        if ((a1->f0x1ba_8 & 0x20) != 0) {
            v3 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
        sub_141ab3970(a1, 0xffffffff);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 142, 0);
        if (a1->f0x4f0_32 != 0) {
            a1->f0x4f0_32 = 0;
        }
        a1->f0x390_32 = *(uint32_u *)&g_14abbef40;
        v4 = *(float_u *)&g_14a9517e8 * 1000.0f;
        a1->f0x394_32 = f32_to_i32_trunc(v4);
        a1->f0x398_8 = 1;
        return;
    }
    if (a1->f0x31c_32 != -1) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    a1->f0x31c_32 = a1->f0x310_32;
    if (a1->f0x4f0_32 != 0) {
        a1->f0x4f0_32 = 0;
    }
    sub_141ab3970(a1, 0xffffffff);
    sub_141ab3840(a1, 0xffffffff);
    v5 = a1->f0x2fc_32;
    if (a1->f0x188_32 != v5) {
        a1->f0x188_32 = v5;
    }
    v3 = 5;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446d9400(struct class_146663950 *a1)
{
    struct s_1446d9400_32 *v1;
    uint32_t v2, v4;
    struct s_1459d2c00_0 *v3;
    struct s_1446d9400_33 *v5;

    v1 = (struct s_1446d9400_32 *)a1->f0x10_64;
    if (a1->f0x765_8 == 1) {
        a1->f0x765_8 = 0;
        sub_141d0b370(v1, 1); return;
    }
    if (a1->f0x766_8 != 1) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1459d2c00_0 *)sub_140d6b730(v2, 0, 0);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1459d2c00(v3, 0);
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_1446d9400_33 *)sub_144ef6280(v4);
    if (v5 != NULL) {
        v5->f0x53_8 = v5->f0x53_8 & 0xbf;
    }
    return;
}

void sub_1446d9480(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x3bc21bfd); return;
}

void sub_1446d9490(struct class_146663950 *a1)
{
    struct s_1446d9490_32 *v1;
    struct s_1446d9490_33 *v2;
    uint32_t v3, v5, v6, v10;
    struct s_1446d9490_34 *v4;
    void *v7, *v8;
    struct s_1446d9490_35 *v9;

    v1 = (struct s_1446d9490_32 *)a1->f0x10_64;
    v2 = (struct s_1446d9490_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x660_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                        v9 = (struct s_1446d9490_35 *)sub_144dd7540(*(uint32_u *)(((char *)(v8)) + 156));
                        if (v9 != NULL) {
                            v10 = v9->f0x10_32;
                            if ((v10 >> 29) & 1) {
                                sub_142d595a0(((struct s_1400016d0_33 *)(v8)), ((struct s_140f3f560_1 *)(v1)));
                                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 42); return;
                            }
                            if ((v9->f0x554_8 & 8) != 0 || (((uint8_t)v10 & 0x20) != 0 && v9->f0x898_64 != 0) || ((v10 >> 11) & 1 && v9->f0x8e8_64 != 0)) {
                                sub_142d595a0(((struct s_1400016d0_33 *)(v8)), ((struct s_140f3f560_1 *)(v1)));
                                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 42); return;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1411d25d0(a1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57);
    }
    sub_1446d9640(a1); return;
}

void sub_1446d9590(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x415d479b); return;
}

void sub_1446d95a0(struct class_146663950 *a1)
{
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
}

void sub_1446d95d0(struct class_146663950 *a1)
{
    sub_1419bacb0(a1, 0x6e06d7b0);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446d9600(struct class_146663950 *a1)
{
    if ((uint8_t)sub_1411d2580(a1) == 0) {
        if (!(a1->f0xd4_f32 > 5.0f)) {
            return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
}

void sub_1446d9640(struct class_146663950 *a1)
{
    struct s_1446d9640_32 *v1;
    uint128_t v2;
    uint32_t v3, v4, v6, v7;
    void *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1446d9640_32 *)a1->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v2 = atan2f(v1->f0x44_32, v1->f0x54_32);
    v3 = a1->f0x1c8_32;
    v4 = a1->f0xd8_32;
    v5 = ((char *)((void *)a1)) + 1936;
    v6 = ((v3 >> 25) & 0x20) | 7;
    v7 = (uint32_t)((int32_t)(v3 << 1) >> 31) & 0x16;
    if (a1->f0x7b0_16 > 2047) {
        local_28 = local_58;
        sub_140681030(((struct s_14067fcb0_0 *)(v5)), v1, &local_28, v2, v7, v6, v4, 0);
    } else {
        local_38 = local_58;
        sub_14067fcb0(((struct s_14067fcb0_0 *)(v5)), v1, &local_38, v2, v7, v6, v4, 0);
    }
    a1->f0x7b4_32 = 500;
    return;
}

int8_t sub_1446d9730(struct class_146663950 *a1)
{
    uint8_t v1;
    uint32_t v2, v8, v9, v10, v11, v28, v46, v52, v53, v54, v55;
    uint128_t v3, v4, v5, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    struct s_1446d9730_33 *v6;
    struct s_1446d9730_34 *v7;
    uint64_t v12, v47, v48, v49, v50;
    void *v21;
    struct s_1446d9730_36 *v51;
    float v56;
    uint8_t local_129;
    uint8_t local_128[56];
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (a1->f0x764_8 != 0) {
        return 1;
    }
    if (a1->f0x760_32 > 9) {
        v1 = 0;
    } else {
        v2 = a1->f0x140_32;
        v3 = a1->f0x430_32;
        v4 = a1->f0x434_32;
        v6 = (struct s_1446d9730_33 *)a1->f0x10_64;
        v5 = a1->f0x438_32;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        v8 = v2 & 0x1ffff;
        v9 = v7->f0x30_32;
        v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        v11 = v10 >> 17;
        v12 = (((v2 >> 22) ^ (v11 & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8 * v7->f0x8_32 + v7->f0x0_64 : 0;
        v13 = *(uint128_t *)(v12 + 112);
        v14 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v12 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v12 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v12 + 64), v13)));
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_shuffle32x4(v14, v13, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v13), 0, 1, 2, 7);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = ((char *)((void *)a1)) + 1040;
        v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), *(uint128_u *)v21);
        *(uint128_t *)local_d8 = 0;
        *(uint32_u *)&local_d8[16] = 0;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v26, v_fneg32x4(v26)));
        ((void (*)(FD_ANYARGS))sub_141353ae0)(local_d8, v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), (uint8_t)v11);
        v28 = *(uint32_u *)&local_d8[16];
        local_e8 = *(uint128_t *)local_d8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v28, 1,   &v29);
        v30 = sub_1414b7960(a1, v6->f0x9c_32, a1->f0x234_32);
        v31 = (uint32_t)v29;
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v29) * 0.63661975f);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v41 = v35 & u128(0x100000001, 0x100000001);
        v42 = v_select32x4(v_eq32x4(v41, 0), v40, v39);
        v43 = v_select32x4(v_sub32x4(0, v41), v40, v39);
        v44 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_d8 = v_shuffle32x4(v_shuffle32x4(0, v45, 4, 1, 2, 3), v44, 0, 4, 1, 5);
        *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_shuffle32x4(0, v44 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v45, 0, 4, 1, 5);
        *(uint64_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_d8[48] = *(uint128_t *)v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = a1->f0x140_32;
        v47 = (uint64_t)v46 & 0x1ffff;
        if (v47 == 0x1ffff) {
            v48 = 0;
            v49 = __clobbered_r8;
            v50 = __clobbered_r9;
        } else {
            v51 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
            if (v51 == NULL) {
                v48 = 0;
                v49 = __clobbered_r8;
                v50 = __clobbered_r9;
            } else {
                v52 = v51->f0x30_32;
                v53 = *(uint32_u *)(v51->f0x28_64 + (v47 << 2));
                v54 = (v53 >> 17) & 0x3ff;
                v55 = (v53 & v52) ^ v52;
                v49 = v55;
                v48 = (((v46 >> 22) ^ v54) | v55) == 0 ? v51->f0x8_32 * (uint32_t)v47 + v51->f0x0_64 : 0;
                v50 = v54;
            }
        }
        v56 = f32_min_x86(as_f32((uint32_t)v30), 1.0f);
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = v48;
        *(uint32_u *)&local_128[24] = 0x1030010;
        *(uint16_u *)&local_128[28] = 14;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = __clobbered_r8;
            v50 = __clobbered_r9;
        }
        *(uint64_u *)&local_128[32] = 0x45f764b502000600;
        *(ptr_u *)&local_128[48] = local_d8;
        *(float_u *)&local_128[40] = v56;
        sub_140bc13f0(&local_129, v6, (v49 & 0xffffffffffffff00) | 11, (v50 & 0xffffffffffffff00) | 21, ((uint64_t)(local_128)));
        a1->f0x764_8 = local_129;
        a1->f0x760_32 = a1->f0x760_32 + 1;
        v1 = 1;
    }
    return v1;
}

int8_t sub_1446d9bf0(struct class_146663950 *a1, struct s_1446d9bf0_1 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_1458e3390(((struct s_1400016d0_33 *)(a2))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14157c390(a1->f0xd0_32, a1->f0x140_32) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d1230(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        v1 = *(uint32_u *)(sub_144dd7540(a2->f0x9c_32) + 1252);
        if ((uint32_t)sub_1411d19f0(v1) == 17) {
            sub_14573bc80(a1);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 17);
            return 1;
        }
    }
    if (*(uint8_t *)(g_14666d4d0 + (uint32_t)sub_1411d2930(a1)) != 1) {
        sub_1419b9d50(a1);
    } else {
        sub_1419ba3d0(a1);
        sub_1419ba840(a1);
    }
    return 0;
}

int32_t sub_1446d9ca0(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446d9ca0_32 *v2;

    if ((int8_t)a1->f0x4c2_8 >= 0) {
        if (__builtin_expect(!!((uint8_t)sub_141557c70(a1) == 0), 0)) {
            v1 = a1->f0x140_32;
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            v3 = v1 & 0x1ffff;
            v4 = v2->f0x30_32;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            return sub_141557bc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0)), 0xffffffff, 0xffffffff);
        }
    }
    return 0;
}

int32_t sub_1446d9d40(struct class_146663950 *a1)
{
    struct s_1438402c0_0 *v1;
    struct s_1438402c0_1 *v2;

    v1 = (struct s_1438402c0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1438402c0_1 *)sub_1411d14d0(a1->f0x140_32);
        if (v2 != NULL) {
            return sub_1438402c0(v1, v2, a1->f0x310_32);
        }
    }
    return 0;
}

int32_t sub_1446d9d90(struct class_146663950 *a1)
{
    uint32_t v1, v2, v5, v6;
    struct s_1446d9d90_32 *v3;
    struct s_1446d9d90_33 *v4;
    struct s_1446d9d90_34 *v7;

    v1 = a1->f0x314_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    v2 = a1->f0x318_32;
    if (v2 == -1 || v2 == v1) {
        return 0;
    }
    v3 = (struct s_1446d9d90_32 *)a1->f0x10_64;
    v4 = (struct s_1446d9d90_33 *)sub_1450fb340(a1->f0x140_32);
    if ((uint8_t)sub_140c8dcd0(v3, v4, 0x1021fdfc) == 0) {
        return 0;
    }
    v5 = v3->f0x9c_32;
    if ((uint8_t)sub_141987110(v5, 1) != 0 && (a1->f0x1b9_8 & 8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc52b0(v5, 2) != 0 && (a1->f0x1b9_8 & 8) == 0) {
        return 0;
    }
    v6 = a1->f0x1c8_32;
    if (v6 > 0x3fffffff || (a1->f0x1ba_8 & 0x20) != 0 || ((v6 & 0x200000) | (a1->f0x1c4_32 & 0x10000000)) != 0) {
        return 0;
    }
    if (sub_1410eaa40(a1, 0) != 0) {
        return 0;
    }
    v7 = (struct s_1446d9d90_34 *)sub_140565290(v4->f0x9c_32, a1->f0x314_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_14167d1a0(v7->f0x9c_32, 0) == 0) {
            if ((uint8_t)sub_14167d240(a1) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_141951ae0(a1) == 0) {
        if ((uint8_t)sub_1418f5950(a1, 1) == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1446d9ec0(struct class_146663950 *a1, struct s_140217560_1 *a2)
{
    uint32_t v1;
    struct s_1446d9ec0_33 *v2;
    uint64_t v3, v17, v20, v21, v23;
    uint128_t v4, v5, v12, v24, v26;
    float v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v19, v25, v27;
    struct s_1446d9ec0_35 *v18;
    struct s_1446d9ec0_34 *v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x140_32;
    v2 = (struct s_1446d9ec0_33 *)sub_1411d14d0(v1);
    if (!(v2 == NULL)) {
        if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 7) > 1 || (a1->f0x1bc_32 & 0x110) != 16), 0)) {
            return;
        }
        if ((a1->f0x1c7_8 & 0x10) != 0) {
            return;
        }
        v22 = (struct s_1446d9ec0_34 *)sub_145048680(v2->f0x9c_32);
        if (__builtin_expect(!!(v22 == NULL), 1)) {
            return;
        }
        if ((uint8_t)sub_140c8dcd0(a2, v2, 0x388cfc9a) == 0) {
            return;
        }
        v23 = v22->f0x8_64;
        local_78 = *(uint128_t *)(((char *)((void *)v22)) + 112);
        v24 = sub_14178b990(v23, &local_78);
        v25 = as_f32((uint32_t)v24) * 57.295776f;
        v26 = insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32);
        if (!(as_f32((uint32_t)v_select32x4(v26, insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v24), 57.295776f, -0.0f)), 0, 32), insert128(v24, as_u32(v25), 0, 32))) > 8.0f)) {
            return;
        }
        if ((uint32_t)sub_140ea5850(v2->f0x9c_32, a1->f0x310_32) == 2) {
            v27 = 1.0f;
        } else {
            v27 = -1.0f;
        }
        v20 = 90;
        v21 = as_f32((uint32_t)v_select32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v24, (uint32_t)-(int32_t)(v25 == 0.0f), 0, 32) & 0x3f800000)) == v27;
    } else {
        v3 = sub_140d761f0(v1);
        if (v3 == 0) {
            return;
        }
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 89, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 90, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 94, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 93, 0);
        if ((a1->f0x1c1_8 & 0x40) != 0) {
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_88, &local_58, 0);
            local_98 = *(uint128_t *)(v3 + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_98, &local_68, 0);
            v4 = v_fsub32x4(local_58, local_68);
            v5 = v_fmul32x4(v4, v4);
            if (__builtin_expect(!!(*(int32_u *)&g_149e412b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_149e412b4);
                if (*(uint32_u *)&g_149e412b4 == -1) {
                    v6 = *(float_u *)&g_14a951860;
                    *(float_u *)&g_149e412b0 = v6 * v6;
                    sub_1455db934(&g_149e412b4);
                }
            }
                if (__builtin_expect(!!(!(v13 >= v16) || !(v16 > v14)), 0)) {
                sub_1455db8cc(&g_149e412bc);
                if (__builtin_expect(!!(*(uint32_u *)&g_149e412bc == -1), 0)) {
                    v7 = *(float_u *)&g_14a951868;
                    *(float_u *)&g_149e412b8 = v7 * v7;
                    sub_1455db934(&g_149e412bc);
                }
            }
            if (__builtin_expect(!!(*(int32_u *)&g_149e412c4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_149e412c4);
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1446da970)(a1->f0x140_32, a1->f0x310_32, 0)   == 0), 0)) {
                    v8 = *(float_u *)&g_14a951870;
                    *(float_u *)&g_149e412c0 = v8 * v8;
                    sub_1455db934(&g_149e412c4);
                }
            }
            v9 = *(float_u *)&g_14a95185c;
            v10 = *(float_u *)&g_14a951864;
            v11 = *(float_u *)&g_149e412b8;
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v10 + v9, -0.5f, as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)))), (uint128_t)as_u32(v9), (uint128_t)as_u32(v10));
            v13 = *(float_u *)&g_149e412b0;
            v14 = *(float_u *)&g_149e412c0;
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            if (!(v13 >= v15) || !(v15 >= v14 + 0.01f)) {
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v11 + v14, -0.5f, v15)), (uint128_t)as_u32(v11), (uint128_t)as_u32(v14)));
            } else {
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v11 + v13, -0.5f, v15)), (uint128_t)as_u32(v13), (uint128_t)as_u32(v11)));
            }
            if (!(v10 >= as_f32((uint32_t)v12)) || !(v11 >= v16)) {
                if (!(v13 >= v16) || !(v16 > v14)) {
                    return;
                }
                v17 = 93;
            } else {
                v17 = 94;
            }
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v17, 1);
            return;
        }
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1446da970)(a1->f0x140_32, a1->f0x310_32, 0)   == 0) {
            return;
        }
        v18 = (struct s_1446d9ec0_35 *)a1->f0x6d8_64;
        if ((uint8_t)sub_1417e38a0(v18) == 0) {
            return;
        }
        if (sub_1410eaa40(a1, 1) != 0) {
            return;
        }
        v19 = *(float_u *)((v18->f0x10_32 != -1 ? (uint64_t)(v18->f0x4_32 - 1) * 288 + v18->f0x8_64 : 0) + 128);
        if (!(v19 > *(float_u *)(g_146180510 + ((uint64_t)((a1->f0x1c6_8 & 0x40) == 0) << 2)))) {
            if (!(-0.375f > v19)) {
                return;
            }
            v20 = 90;
        } else {
            v20 = 89;
        }
        v21 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v20, v21); return;
}

int32_t sub_1446da380(struct class_146663950 *a1)
{
    uint32_t v1, v4, v6, v9;
    uint64_t v2, v5, v7;
    struct s_1446da380_32 *v3;
    struct s_1446da380_33 *v8;
    struct s_1446da380_34 *v10;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_32;
    v5 = a1->f0x10_64;
    v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v7 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
    if (v5 == 0 || v7 == 0) {
        return 0;
    }
    v8 = (struct s_1446da380_33 *)sub_144eb3780(*(uint32_u *)(v7 + 156));
    if (v8 != NULL) {
        v9 = a1->f0x314_32;
        if ((uint8_t)sub_1451edeb0(v8->f0x8_64, v9) != 0) {
            v10 = (struct s_1446da380_34 *)sub_14528e870(((struct class_1465a9410 *)(((char *)((void *)v8)) + 280)), v9);
            if (v10 != NULL) {
                return sub_14020cf90(((void *)(v10->f0x10_64)), ((void *)(v5)));
            }
        }
    }
    return 0;
}

int32_t sub_1446da470(struct class_146663950 *a1, struct s_1446da470_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1446da470_32 *rsi;
    struct s_1446da470_33 *v1;
    bool v2;
    struct s_1446da470_32 *v3;
    uint32_t v4, v6, v7, v8, v10, v12, v30, v33, v34, v40, v41, v42;
    struct s_1446da470_35 *v5;
    struct s_1446da470_36 *v9;
    struct s_1446da470_34 *v11;
    struct s_1446da470_37 *v13;
    uint64_t v14, v28, v29, v31, v35, v36, v37, v43;
    uint8_t v15, v16;
    void *v17, *v27, *v38, *v39;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v44, v45, v46;
    float v25, v26;
    struct s_1446da470_38 *v32;
    uint8_t local_a9;
    uint64_t local_a8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return 0;
    }
    if ((a1->f0x4c2_8 & 0x20) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = (struct s_1446da470_33 *)sub_143854090(a2->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    } else {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    }
    v2 = a4 == 0;
    if (!v2) {
        v3 = (struct s_1446da470_32 *)sub_145226dc0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint32_t)sub_1439a6a70(v3->f0x680_32) == 0), 1)) {
                rsi = v3;
            } else {
                v4 = v3->f0x660_32;
                if (v4 == 0x1ffff) {
                    return 0;
                }
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    return 0;
                }
                if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    return 0;
                }
                v1 = (struct s_1446da470_33 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
                rsi = v3;
            }
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_1446da470_36 *)sub_144dd7540(v8);
    v10 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        return v10;
    }
    v11 = (struct s_1446da470_34 *)a1->f0x10_64;
    v12 = v11->f0x9c_32;
    local_9c = v12;
    v13 = (struct s_1446da470_37 *)sub_144dd7540(v12);
    if (v13 == NULL) {
        return 0;
    }
    if ((v9->f0x10_8 & 0x20) == 0 || v9->f0x898_64 == 0) {
        if ((v9->f0x560_8 & 0x10) != 0) {
            return 0;
        }
        if ((v9->f0x56e_8 & 8) != 0) {
            a1->f0x343_8 = 1;
            return 0;
        }
        local_a8 = (uint64_t)v13;
        local_a9 = a3;
        v14 = sub_144ef6280(v8);
        if (v14 != 0) {
            if ((*(uint8_t *)(v14 + 82) & 0x40) != 0 || (*(uint8_t *)(v14 + 222) & 0x40) != 0) {
                a1->f0x343_8 = 1;
                return 0;
            }
        }
        v15 = local_a9;
        v16 = v15;
        v17 = (void *)local_a8;
        if (v15 != 0) {
            v18 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v18), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v21, v21, 1, 3), v_fneg32x4(v20)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32))) > 20.0f) {
                return 0;
            }
            if (v2) {
                if (v9->f0x578_64 == 0) {
                    if (a5 == 0) {
                        return 0;
                    }
                    v27 = ((char *)(v17)) + 1365;
                    *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfd;
                    return 0;
                }
            } else {
                v28 = sub_144ef6280(local_9c);
                v16 = local_a9;
                v17 = (void *)local_a8;
                if (v28 != 0) {
                    if ((*(uint8_t *)(v28 + 112) & 2) != 0 || (*(uint8_t *)(v28 + 252) & 2) != 0) {
                        v29 = v9->f0x578_64;
                        if (v29 != 0) {
                            v30 = a1->f0x140_32;
                            v31 = (uint64_t)v30 & 0x1ffff;
                            if (v31 != 0x1ffff) {
                                v32 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                                if (__builtin_expect(!!(v32 != NULL), 0)) {
                                    v33 = v32->f0x30_32;
                                    v34 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                                    if (v29 == ((((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64 : 0)) goto L_b57;
                                }
                            }
                            if (a5 != 0) {
                                v35 = local_a8 + 1365;
                                *(uint8_t *)v35 = *(uint8_t *)v35 | 2;
                            }
                            v36 = a1->f0x4c0_64;
                            if ((v36 >> 21) & 1) {
                                return 0;
                            }
                            a1->f0x4c0_64 = v36 | 0x200000;
                            return 0;
                        }
                    L_b57:
                        v37 = sub_1450a0e20(v1, 0);
                        v17 = (void *)local_a8;
                        if ((uint8_t)v37 != 0) {
                            v38 = ((char *)(v17)) + 1356;
                            *(uint8_t *)v38 = *(uint8_t *)v38 | 4;
                            if (a5 == 0) {
                                return 0;
                            }
                            v13 = (struct s_1446da470_37 *)local_a8;
                            v13->f0x555_8 = v13->f0x555_8 | 2;
                            return 0;
                        }
                        v16 = local_a9;
                    }
                }
            }
        }
        if (v9->f0x4e4_32 != 0x8451f94f) {
            if (a5 == 0 || (v16 == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x980000)) {
                return 0;
            }
            v39 = ((char *)(v17)) + 1365;
            *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
            return 0;
        }
        v40 = v9->f0x5f0_32;
        if (v40 == -1) {
            return v10;
        }
        v41 = a1->f0x310_32;
        if (v41 == -1) {
            return v10;
        }
        v42 = a2->f0x9c_32;
        v43 = sub_140ea5850(v42, v40);
        if ((uint32_t)v43 == (uint32_t)sub_140ea5850(v42, v41)) {
            if (__builtin_expect(!!(a5 != 0), 0)) {
                v13 = (struct s_1446da470_37 *)local_a8;
                v13->f0x555_8 = v13->f0x555_8 | 2;
                return 0;
            }
            return 0;
        }
        if (*(uint32_u *)(local_a8 + 1252) != 0x8451f94f) {
            return v10;
        }
        local_68 = 0;
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_14383b2d0(a2, &local_68, &local_78, v40);
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v44 = v_fsub32x4(local_88, local_68);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
            return 0;
        }
        return v10;
    }
    if ((a3 & a5) != 1) {
        return 0;
    }
    v13->f0x555_8 = v13->f0x555_8 | 2;
    return 0;
}

int32_t sub_1446da970(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1446da970_32 *v2;
    struct s_1446da970_33 *v5;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (struct s_1446da970_33 *)sub_140803d20(((struct s_1400016d0_33 *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) != 0 ? 0 : v1 * v2->f0x8_32 + v2->f0x0_64)), a2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0x5b_8 & 4) == 0;
    }
    return v6;
}

void sub_1446da9f0(struct class_146663950 *a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = a1->f0x728_32;
    if (v1 - 3 < 2) {
        v2 = v1;
    } else {
        sub_1446daaf0(a1);
        v2 = a1->f0x728_32;
    }
    if (v2 != 4) {
        return;
    }
    a1->f0x3c4_32 = 1;
    if (a1->f0x726_16 != 0) {
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_1446db140(a1, v3) == 0) break;
            v4 = v3 + 1;
            if (v4 >= a1->f0x726_16) goto L_b9;
            v3 = v4;
        }
        a1->f0x3c4_32 = 0;
    }
L_b9:
    sub_144e71130(a1->f0x720_32);
    a1->f0x726_16 = 0;
    a1->f0x728_32 = 0;
    v5 = (void *)a1->f0x708_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x724_16 << 6);
        if (a1->f0x724_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x708_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x724_16);
        }
    }
    return;
}

void sub_1446daaf0(struct class_146663950 *a1)
{
    struct class_1462f7170 *v1;
    struct s_1446daaf0_32 *v2;
    v256_t v3, v29, v30, v31, v32, v33, v34;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v46;
    uint32_t v27;
    uint64_t v28, v36, v37, v38, v39, v41, v47;
    struct s_1446daaf0_35 *v35, *v42, *v44;
    uint16_t v40;
    void *v43, *v45;
    uint8_t local_e99;
    uint128_t local_e98;
    uint8_t local_e88[64];
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[32];
    uint8_t local_e08[40];
    uint8_t local_de0[1272];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a1->f0x310_32 == -1) {
        return;
    }
    v1 = (struct class_1462f7170 *)a1->f0x10_64;
    v2 = (struct s_1446daaf0_32 *)sub_1411d14d0(a1->f0x140_32);
    v3 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)&local_e88[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)local_e88 = v3;
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    *(uint128_t *)&local_e88[48] = v6;
    sub_14380b260(&local_e48, v2->f0x9c_32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_e48)) & 7) != 0) {
        v6 = *(uint128_t *)&local_e88[48];
        *(uint128_t *)&local_e88[48] = local_e48;
    }
    local_e99 = 0;
    sub_144f7ac60(&local_e98);
    local_e38 = v_fadd32x4(v6, u128(0x3f800000, 0x0));
    v7 = sub_140039840(&local_e38, &local_e99, &local_e98, 0.0, 4);
    if (local_e99 != 1) {
        return;
    }
    v8 = local_e98;
    v9 = *(uint128_t *)&local_e88[16];
    v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v10));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
    *(uint128_t *)local_e88 = v17;
    v18 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v10));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    *(uint128_t *)&local_e88[16] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22)), 0x3f80000000000000);
    *(uint128_t *)&local_e88[32] = v8;
    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_e28);
    v23 = *(uint128_t *)&local_e28[16];
    *(uint32_u *)&local_e88[56] = v7;
    v24 = local_e98;
    v25 = v_fsub32x4(v23, *(uint128_u *)local_e28);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    v26 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)), 0.5f, 0.2f));
    *(uint128_t *)&local_e88[48] = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v24, *(uint128_u *)&local_e88[48]);
    sub_14010a590(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8e8, local_e08, 1312);
    } else {
        v27 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            if (v27 >= 257) {
                *(uint32_u *)&local_8e8[32] = v27;
            }
            memcpy(local_8c0, local_de0, v28);
            *(uint32_u *)&local_8e8[36] = v27;
        }
        v29 = *(v256_u *)&local_de0[1056];
        v30 = *(v256_u *)&local_de0[1088];
        v31 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8c0[1088] = v30;
        *(v256_u *)&local_8c0[1056] = v29;
        v32 = *(v256_u *)&local_de0[1144];
        v33 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8c0[1024] = v31;
        *(v256_u *)local_448 = v32;
        *(v256_u *)&local_448[32] = v33;
        v34 = *(v256_u *)&local_de0[1240];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_448[96] = v34;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 1800;
    if (__builtin_expect(!!(a1->f0x728_32 == 3), 0)) {
        sub_144e71130(a1->f0x720_32);
        a1->f0x726_16 = 0;
        a1->f0x728_32 = 0;
        v35 = (struct s_1446daaf0_35 *)a1->f0x708_64;
        if (v35 == NULL) goto L_b23;
        memset(v35, 0, (uint32_t)a1->f0x724_16 << 6);
        if (a1->f0x724_16 != 0) {
            v36 = 0;
            v37 = 42;
            do {
                v36 = v36 + 1;
                v38 = a1->f0x708_64 + v37;
                *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                *(uint8_t *)v38 = 0;
                *(uint16_u *)(v38 - 2) = 0xffff;
                v37 = v37 + 64;
            } while (v36 < a1->f0x724_16);
        }
    }
    v39 = a1->f0x708_64;
    if (__builtin_expect(!!(v39 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v40 = a1->f0x724_16;
        v41 = (uint32_t)v40 << 6;
        v42 = (struct s_1446daaf0_35 *)sub_144f97130(v41);
        if (__builtin_expect(!!(v40 != 0 && v42 != NULL), 1)) {
            v43 = ((char *)((void *)v42)) + v41;
            v44 = v42;
            do {
                *(v256_u *)(((char *)((void *)v44)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v44 = v256(0, 0, 0, 0);
                v44->f0x20_64 = 0xffffffff00000000;
                v44->f0x28_16 = 0xffff;
                v44 = ((struct s_1400dd220_37 *)(((char *)((void *)v44)) + 64));
            } while (v44 != v43);
        }
        a1->f0x708_64 = (uint64_t)v42;
        sub_144ec6670();
        a1->f0x72c_8 = 1;
        v39 = a1->f0x708_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v39)), a1->f0x724_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 1800;
    v45 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_e08 = v_fmul32x4(v25, u128(0x3eb333333f000000, 0x3eb333333eb33333));
    ((void (*)(FD_ANYARGS))sub_14010a730)(v45, local_e88, local_e08, 0);
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    *(uint64_u *)&local_8c0[1096] = 0x2a84;
    *(uint64_u *)&local_8c0[1112] = 0x80000;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8e8, v2, 0, 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(v1)), 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(v1))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v46);
    *(uint32_u *)&local_8c0[1120] = v46;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), a1->f0x3c4_32 != -1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v47 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v47 && v47 != 0), 1)) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int32_t sub_1446db140(struct class_146663950 *a1, uint32_t a2)
{
    void *v1, *v6;
    uint64_t v2, v5, v8, v12, v15, v17;
    struct s_14062d540_1 *v3;
    uint32_t v4, v7, v13, v14;
    struct s_1446db140_32 *v9;
    float v10;
    uint8_t v11;
    struct s_1413ab740_1 *v16;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = (void *)a1->f0x10_64;
    v2 = a2;
    v3 = (struct s_14062d540_1 *)sub_1411d14d0(a1->f0x140_32);
    v4 = (v2 & 0xffffffffffffff00) | 1;
    v5 = a1->f0x708_64 + (v2 << 6);
    v6 = (void *)(v5 + 32);
    v7 = *(uint32_u *)v6;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        return (uint64_t)v4;
    }
    if (*(uint64_u *)v8 == 0) {
        return (uint64_t)v4;
    }
    v9 = (struct s_1446db140_32 *)sub_140aaaec0(v7);
    v10 = *(float_u *)(v5 + 8);
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, local_58);
    if (*(float_u *)&local_58[8] > v10) {
        return (uint64_t)v4;
    }
    if (v9 != NULL) {
        v11 = v9->f0x30_8;
        if (__builtin_expect(!!(v11 == 4), 1)) {
            if (v9->f0xc0_16 == 14) {
                return (uint64_t)v4;
            }
        } else if (v11 == 3) {
            v12 = sub_14062d540(v9->f0x9c_32, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            v4 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
            return (uint64_t)v4;
        }
        if ((v9->f0x31_8 & 2) == 0) {
            return (uint64_t)v4;
        }
        v13 = v9->f0x9c_32;
        if ((uint8_t)sub_144f011a0(v13, v3) != 0) {
            return (uint64_t)v4;
        }
        if ((uint8_t)sub_144f011a0(v13, v1) != 0) {
            return (uint64_t)v4;
        }
        v14 = *(uint32_u *)v6;
        v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) {
            v16 = NULL;
        } else {
            v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
        }
        v17 = sub_1413ab740(((struct s_1400016d0_33 *)(((uint32_t)28 >> ((uint32_t)v11 & 0x1f)) & 1 ? (uint64_t)v9 : 0)), v16, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff);
        return v17;
    }
    v4 = 0;
    return (uint64_t)v4;
}

void sub_1446db2f0(struct class_146663950 *a1, struct s_1446db2f0_1 *a2, uint64_t a3)
{
    struct s_1446db2f0_33 *v1;
    int32_t v2, v5, v7, v8, v9, v19, v23, v30, v37, v38, v39, v41, v43;
    struct s_1446db2f0_34 *v3;
    struct s_1446db2f0_35 *v4;
    struct s_1446db2f0_36 *v6;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1446db2f0_38 *v18;
    struct s_1446db2f0_39 *v20;
    uint8_t v21;
    uint64_t v22, v25, v26, v27, v28, v31, v35, v40, v42, v44;
    struct s_1446db2f0_40 *v24;
    bool v29, v45;
    void *v32, *v33;
    struct class_146216120 *v34;
    struct s_1446db2f0_42 *v36;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[16];

    if ((a1->f0x4c4_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_145464d60(a2->f0x9c_32) != 0) {
        return;
    }
    v1 = (struct s_1446db2f0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1452e3590(v1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(v1))) != 0) {
        return;
    }
    if ((uint8_t)sub_1409f52e0(a2->f0x9c_32) != 0) {
        return;
    }
    if ((uint32_t)sub_14105cf50(v1, &local_d0, 1) != 0 && local_d0 == (uint64_t)a2) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_140bd1780(v2) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0), 1)) {
        v3 = (struct s_1446db2f0_34 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            v4 = (struct s_1446db2f0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 167);
            if (v4 != NULL && (v4->f0xd0_32 & 0x1fc0000) == 0x180000) {
                return;
            }
        }
    }
    if (a3 == 0) {
        v5 = a1->f0x140_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        v7 = v5 & 0x1ffff;
        v8 = v6->f0x30_32;
        v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        sub_14096c770(local_88, ((struct s_1400016d0_33 *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0 ? 0 : v7 * v6->f0x8_32 + v6->f0x0_64)), a1->f0x310_32, 0, 0);
        a3 = (uint64_t)local_58;
    }
    v10 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_c8);
    v11 = local_98;
    v12 = v_fsub32x4(v11, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1.0f) {
        return;
    }
    v15 = v_fsub32x4(v11, local_c8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 6.25f) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1446db2f0_38 *)sub_1411d14d0(a1->f0x140_32);
    v19 = v1->f0x9c_32;
    v20 = (struct s_1446db2f0_39 *)sub_144d9f7c0(v19);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = sub_140f4fcf0(v20->f0x149c_32, v20->f0x14a0_32);
        v21 = (uint8_t)v22 ^ 1;
    }
    if (v18 == NULL) {
        v23 = 0x4002;
    } else if ((v21 | ((uint8_t)(v18->f0xfa_8 - 15) < 253)) != 0) {
        v23 = 0x4002;
    } else if ((uint8_t)sub_144e238f0(v19) == 0) {
        v23 = 0x4000;
    } else {
        v23 = 0x4002;
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v25 = v24->f0x20_64;
    for (;;) {
        if ((uint32_t)v25 == 0x1fffe) break;
        v26 = (uint64_t)(uint32_t)v25 << 2;
        v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
        v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
        v29 = v25 == v28;
        if (v25 == v28) {
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) break;
            v33 = ((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25;
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v33)), v1, v23);
            v34 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v34 != NULL), 0)) {
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_88)));
                ((struct class_146216120 *)(v34))->ctor(1, ((struct s_1400016d0_33 *)(v33)), 0, 405, ((uint64_t)(local_88)), 0, 0, 0);
                sub_140871790(a2->f0x9c_32, v34);
                v35 = a1->f0x4c0_64;
                if ((v35 & 0x200000000) != 0) {
                    return;
                }
                a1->f0x4c0_64 = v35 | 0x200000000;
                return;
            }
            sub_1416d2380(((struct class_1463fa7c0 *)(v33)));
            v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v37 = ((uint64_t)v33 - v36->f0x0_64) / v36->f0x8_32;
            v38 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
            v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
            v40 = v36->f0x20_64;
            v41 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
            v42 = v39 & 0x1ffff;
            v43 = v39 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v36->f0x28_64 + (v42 << 2)) = ((uint32_t)v40 & 0x1ffff) | v43;
                v44 = atomic_cas64((uint64_t)&v36->f0x20_64, v40, (v40 & 0xffffffff00000000) + v42 + 0x100000000);
                v45 = v40 == v44;
                if (v40 != v44) {
                    v40 = v45 ? v40 : v44;
                } else {
                    break;
                }
            }
            if (v36->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v36, v33);
            return;
        }
        v25 = v29 ? v25 : v28;
    }
    __trap("bp");
}

struct s_1446db790_16 *sub_1446db790(void *a1)
{
    struct s_1446db790_16 *v1;

    v1 = (struct s_1446db790_16 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x557_8 = v1->f0x557_8 | 4;
    }
    return v1;
}

void sub_1446db7c0(struct class_146663950 *a1, struct s_1446db7c0_1 *a2, uint8_t a3, float a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446db7c0_32 *v2;
    uint128_t v6;
    uint64_t local_50;
    uint8_t local_48[32];

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0), 1)) {
        v1 = a1->f0x140_32;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        v3 = v1 & 0x1ffff;
        v4 = v2->f0x30_32;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        ((uint128_t (*)(FD_ANYARGS))sub_1419cb9f0)(a1->f0x10_64, (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64, a1->f0x310_32, 0,   &v6);
        if (((a4 * a4 >= as_f32((uint32_t)v6)) | a3) == 0) {
            return;
        }
    } else if (a3 == 0) {
        return;
    }
    *(ptr_u *)local_48 = &local_50;
    local_50 = (uint64_t)a2;
    *(ptr_u *)&local_48[8] = (void *)sub_1446c5870;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return;
}

void sub_1446db8c0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v9, v11, v14;
    uint64_t v2;
    struct s_1446db8c0_32 *v3;
    void *v6, *v7, *v8;
    struct s_1446db8c0_33 *v10;
    struct s_1446db8c0_34 *v12;
    struct s_1446db8c0_35 *v13;
    struct s_14167d380_0 *v15;
    uint8_t v16;
    uint8_t local_78[32];
    uint8_t local_58[17];

    v1 = a1->f0x140_32;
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
    sub_141a919f0(a1);
    v8 = ((char *)((void *)a1)) + 440;
    v9 = 0;
    for (;;) {
        if ((int32_t)v9 >= (int32_t)sub_140d660f0(((struct s_1400016d0_33 *)(v7)), 0)) break;
        v10 = (struct s_1446db8c0_33 *)sub_140565290(*(uint32_u *)(((char *)(v7)) + 156), v9);
        if (v10 == NULL) goto continue_b14;
        v11 = v10->f0x9c_32;
        v12 = (struct s_1446db8c0_34 *)sub_144da10f0(v11);
        if (v12 == NULL) goto continue_b14;
        if (sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 153) == 0) goto continue_b14;
        v13 = (struct s_1446db8c0_35 *)sub_144dd7540(v11);
        if (v13 == NULL) {
            v14 = v11;
        } else {
            v13->f0x54f_8 = v13->f0x54f_8 | 2;
            v14 = v10->f0x9c_32;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v14) == 0), 0)) {
            v15 = (struct s_14167d380_0 *)a1->f0x10_64;
            *(uint64_u *)&local_78[16] = a1->f0x1c8_64;
            *(uint128_t *)local_78 = *(uint128_u *)v8;
            v16 = (uint8_t)sub_14167d290(v15, v10, ((struct s_140001830_35 *)(local_78))) ^ 1;
            *(ptr_u *)local_58 = v10;
            *(ptr_u *)&local_58[8] = v15;
            *(ptr_u *)local_78 = local_58;
            *(ptr_u *)&local_78[8] = (void *)sub_1446dba80;
            *(uint8_t *)&local_58[16] = v16;
            *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
        }
    continue_b14:
        v9 = v9 + 1;
    }
    return;
}

struct s_1446dbae0_0 *sub_1446dba80(struct s_1446dba80_0 *a1)
{
    struct s_1446dbae0_0 *v1;

    v1 = (struct s_1446dbae0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1616))), 153);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_1446dbae0_0 *)(sub_1446dbae0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), *(uint32_u *)(g_14a9517fc + ((uint64_t)a1->f0x10_8 << 2)), *(uint32_u *)&g_14a9517f8)));
}

uint64_t sub_1446dbae0(struct s_1446dbae0_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v5;
    void *v3, *v7;
    struct s_1446dbae0_33 *v6;
    uint32_t local_fc;
    uint8_t local_f8[21];
    uint8_t local_e0[32];
    uint8_t local_b8[132];

    local_fc = a3;
    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    sub_145224ba0(((struct s_1401013c0_1 *)(local_f8)), a2, 0);
    v1 = a1->f0x280_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + 624;
        sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_fc, 3, ((struct s_14048a690_39 *)(local_f8)), 0);
        v4 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_b8[104] = v4;
        *(uint32_u *)&local_b8[108] = v4;
        *(uint32_u *)&local_b8[100] = a4;
        sub_1411ca5b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(v3)), ((struct s_14007cb10_16 *)(local_b8)));
        if (*(uint16_u *)&local_b8[130] != 0) {
            v5 = *(uint64_u *)&local_b8[120];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v2 = a1->f0x280_32;
    }
    v6 = (struct s_1446dbae0_33 *)sub_140c5ad30(*(uint32_u *)(a1->f0x10_64 + 156), v2);
    if (v6 != NULL) {
        v7 = (void *)sub_1419e6220(a3);
        if (v7 == NULL) {
            v6 = (struct s_1446dbae0_33 *)v7;
        } else {
            *(uint128_t *)v6 = *(uint128_t *)local_f8;
            v6->f0xd_64 = *(uint64_u *)&local_f8[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v6)) + 24)), ((struct s_1400028d0_0 *)(local_e0)));
            v6->f0x30_64 = *(uint64_u *)&local_e0[24];
            v8 = *(uint32_u *)v7;
            v6->f0x48_32 = v8;
            v6 = (struct s_1446dbae0_33 *)(uint64_t)v8;
        }
    }
    return (uint64_t)v6;
}

int32_t sub_1446dbc10(struct s_1446dbc10_0 *a1)
{
    uint64_t rbx;
    struct s_1446dbc10_32 *v1;
    struct s_144fa4cb0_1 *v2;
    uint64_t v3;
    struct s_1446dbc10_33 *v4;
    struct s_1446dbc10_34 *v5;
    uint32_t local_1c;

    v1 = (struct s_1446dbc10_32 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
    if (v1 != NULL) {
        sub_140dcf0a0(&local_1c, sub_140a09cc0(((void *)(v1->f0x138_64)), v1->f0x140_16), a1);
        v2 = (struct s_144fa4cb0_1 *)sub_142750900(a1->f0x9c_32, local_1c);
        rbx = ((uint64_t)&local_1c & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
        if (v2 == NULL) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbx);
        }
        v4 = (struct s_1446dbc10_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
        if (v4 != NULL && (v4->f0xa3_8 & 4) != 0) {
            sub_1459d2c00(v1, 1);
            v5 = (struct s_1446dbc10_34 *)sub_144ef6280(a1->f0x9c_32);
            if (v5 != NULL) {
                v5->f0x53_8 = v5->f0x53_8 | 0x40;
                v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbx);
            }
        }
        v3 = 0;
        rbx = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbx);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbx);
}

void sub_1446dbcd0(struct class_146663950 *a1)
{
    uint64_t v1, v4, v8, v14, v19;
    float v2;
    uint32_t v3, v6, v7, v9, v10, v12, v13, v15, v17, v18, v20, v22;
    struct s_1446dbcd0_32 *v5;
    struct s_1446dbcd0_33 *v11;
    struct s_1446dbcd0_36 *v16;
    struct s_1446dbcd0_35 *v21;

    if ((a1->f0x1ba_8 & 0x20) != 0) {
        v1 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = *(float_u *)&g_14a9517e8 * 1000.0f;
    a1->f0x390_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x394_32 = f32_to_i32_trunc(v2);
    a1->f0x398_8 = 1;
    v3 = a1->f0x140_32;
    v4 = ((uint64_t)((v3 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)v4));
    v6 = v3 & 0x1ffff;
    v7 = v5->f0x30_32;
    v8 = (uint64_t)v6 << 2;
    v9 = *(uint32_u *)(v5->f0x28_64 + v8);
    v10 = v3 >> 22;
    if ((uint8_t)sub_14092e500(((struct s_1400016d0_33 *)(((v10 ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v7) ^ v7)) == 0 ? v5->f0x8_32 * v6 + v5->f0x0_64 : 0)), a1->f0x310_32, 9) != 0) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)v4));
        v12 = v11->f0x30_32;
        v13 = *(uint32_u *)(v11->f0x28_64 + v8);
        if ((uint8_t)sub_14062d540(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1400016d0_33 *)(((v10 ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v6 * v11->f0x8_32 + v11->f0x0_64 : 0)), ((uint64_t)v12 & 0xffffffffffffff00) | 1, 0) != 0) {
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
            v1 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    sub_1419ba3d0(a1);
    if ((uint8_t)sub_141722b70(a1) != 0) {
        if (__builtin_expect(!!(sub_1410eaa40(a1, 1) == 0), 0)) {
            v1 = 33;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14157c390(a1->f0xd0_32, a1->f0x140_32) != 0), 0)) {
        sub_14573bc80(a1);
        v1 = 17;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1418f59d0(a1) != 0), 0)) {
            v1 = 44;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        ((void (*)(FD_ANYARGS))sub_141a919f0)(a1, 44);
        if (__builtin_expect(!!((uint8_t)sub_141a91a00(a1) == 0), 0)) {
            v1 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v14 = ((uint64_t)(sub_1410eaa40(a1, 1)));
        v15 = a1->f0x3d8_32;
        if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
            v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) {
                v19 = 0;
            } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v19 = 0;
            } else {
                v19 = v17 * v16->f0x8_32 + v16->f0x0_64;
            }
        } else {
            v19 = 0;
        }
        if (__builtin_expect(!!(v19 == v14), 0)) {
            v1 = 43;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v20 = 0x1ffff;
        } else {
            v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v22 = (uint32_t)((v14 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        }
        a1->f0x3d8_32 = v20;
        v1 = 43;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446dbf40(struct s_140217870_1 *a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = 112;
    *(uint32_u *)a3 = ((uint32_t)(uint8_t)sub_141557bc0(a1, ((struct s_1400016d0_33 *)(sub_1411d14d0(a2))), 0xffffffff, 0xffffffff) << 10) | 0x70;
    return;
}

int8_t sub_1446dbf90(struct class_146663950 *a1, struct s_1446dbf90_1 *a2, void *a3, uint16_t a4)
{
    struct s_1446dbf90_32 *v1;
    uint32_t v2, v9, v10, v12, v18, v21, v22;
    struct s_1446dbf90_33 *v3;
    struct s_1446dbf90_34 *v4;
    struct s_1446dbf90_35 *v5;
    uint64_t v6, v19, v24;
    uint128_t v7;
    float v8, v13, v25;
    v256_t v11;
    struct s_1446dbf90_36 *v14;
    struct s_143a27d00_0 *v15;
    uint8_t v16;
    struct s_1446dbf90_37 *v17;
    struct s_1446dbf90_38 *v20;
    void *v23;
    uint64_t local_580;
    uint8_t local_578[12];
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[32];
    uint8_t local_518[100];
    uint8_t local_4b4[72];
    uint8_t local_468[64];
    uint8_t local_428[56];
    uint8_t local_3f0[898];

    v1 = (struct s_1446dbf90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446dbf90_33 *)sub_144e63d10(v2);
    v4 = (struct s_1446dbf90_34 *)sub_144fa1860(v2);
    v5 = (struct s_1446dbf90_35 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = ((uint64_t)(sub_140bc1710(v5)));
    if (((v3 == NULL) | (v6 == 0)) != 0 || v5->f0x1bd0_32 != -1) {
        return 0;
    }
    if ((v4->f0xe40_8 & 4) != 0) {
        return 0;
    }
    v5->f0x171_8 = v5->f0x171_8 | 0x20;
    local_580 = v6;
    *(v256_u *)local_468 = v256(0, 0, 0, 0);
    *(v256_u *)&local_468[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_468 = 0x3f800000;
    *(uint32_u *)&local_468[20] = 0x3f800000;
    *(uint32_u *)&local_468[40] = 0x3f800000;
    v8 = a2->f0x8_f32;
    v7 = *(uint128_t *)a2;
    v9 = v3->f0x234_32 & 0x40;
    v10 = v9 >> 6;
    local_548 = v7;
    local_558 = *(uint128_t *)a3;
    sub_1446dc3d0(local_468, &local_548, ((struct s_140006c10_32 *)(&local_558)));
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3f0))->ctor();
    v11 = *(v256_t *)&g_1461618e0;
    *(uint16_u *)&local_3f0[896] = 0;
    *(uint64_u *)local_518 = 0xffffffff;
    *(v256_u *)&local_518[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[68] = v256(0, 0, 0, 0);
    *(v256_u *)local_4b4 = v11;
    *(uint64_u *)&local_4b4[32] = 0xbf80000000000000;
    *(uint64_u *)&local_4b4[40] = 0;
    *(uint64_u *)&local_4b4[48] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_4b4[56] = 0xbf800000;
    *(uint64_u *)&local_4b4[60] = 0;
    *(uint8_t *)&local_4b4[68] = 0;
    *(uint16_u *)&local_4b4[69] = 6272;
    *(uint8_t *)&local_4b4[71] = 0;
    sub_141a2e150(v1, ((struct s_141a2d5d0_2 *)(local_518)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, (uint8_t)(v9 >> 6), 0);
    *(uint8_t *)&local_4b4[70] = *(uint8_t *)&local_4b4[70] | 1;
    *(uint8_t *)&local_4b4[69] = *(uint8_t *)&local_4b4[69] | 8;
    *(uint8_t *)&local_4b4[71] = (*(uint8_t *)&local_4b4[71] & 0xf7) | ((uint8_t)(a4 >> 7) & 8);
    sub_1446dc480(a1, local_4b4, &local_4b4[8], v8);
    local_568 = v7;
    sub_1446dc550(a1, &local_518[88], &local_4b4[44], &local_568);
    if (v10 != 0) {
        v12 = *(uint32_u *)&g_14a951920;
    } else {
        v12 = 0xff7fffff;
    }
    *(uint32_u *)&local_4b4[12] = v12;
    v13 = f32_min_x86(as_f32((uint32_t)sub_1414b7960(a1, v1->f0x9c_32, a1->f0x234_32)), 1.0f);
    v14 = (struct s_1446dbf90_36 *)local_580;
    *(uint16_u *)local_428 = 1;
    *(uint64_u *)&local_428[48] = 0;
    *(uint64_u *)&local_428[32] = 0;
    *(uint16_u *)&local_428[40] = 0;
    *(ptr_u *)&local_428[8] = local_468;
    *(ptr_u *)&local_428[16] = local_518;
    *(ptr_u *)&local_428[24] = local_3f0;
    *(float_u *)&local_4b4[20] = v13;
    sub_1415c3660(v14, ((struct s_1415c3660_1 *)(local_428)));
    v15 = (struct s_143a27d00_0 *)v14->f0x18_64;
    if ((uint8_t)sub_1440e4650(v15) == 0) {
        v16 = *(uint16_u *)&local_3f0[896];
        if (__builtin_expect(!!((v16 & 4) == 0 && ((v16 & 1) == 0 || (*(uint32_u *)&local_3f0[880] & 1) == 0)), 0)) {
            return 0;
        }
    }
    v17 = (struct s_1446dbf90_37 *)sub_140df34e0(v15);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x328_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return 0;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
    if (v20 == NULL) {
        return 0;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v18 >> 22) {
        return 0;
    }
    v22 = v20->f0x30_32;
    if ((v21 & v22) != v22) {
        return 0;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return 0;
    }
    v24 = (uint64_t)v23 + (uint32_t)v19 * v20->f0x8_32;
    if (*(uint8_t *)(v24 + 48) == 2) {
        if (v24 == ((uint64_t)(sub_1411d14d0(a1->f0x140_32)))) {
            *(uint128_t *)local_538 = *(uint128_t *)(((char *)((void *)v17)) + 96);
            sub_1417b1710(v18, v17->f0x330_64, ((struct s_140005a50_0 *)(local_578)), local_538);
            v25 = v8 - *(float_u *)&local_578[8];
            if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25) > 1.0f)) {
                *(ptr_u *)local_578 = v1;
                *(ptr_u *)local_538 = local_578;
                *(ptr_u *)&local_538[8] = (void *)sub_1446dc630;
                *(ptr_u *)&local_538[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_538[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_538)));
                return 1;
            }
        }
    }
    return 0;
}

void sub_1446dc3d0(void *a1, void *a2, struct s_1446dc3d0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a2;
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 48) = v4;
    return;
}

void sub_1446dc480(struct class_146663950 *a1, void *a2, void *a3, float a4)
{
    struct s_141b702c0_1 *v1;
    float v2, v5;
    void *v3, *v4;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[12];

    v1 = (struct s_141b702c0_1 *)a1->f0x10_64;
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_68);
    sub_141b702c0(((struct s_140014c20_0 *)(local_58)), v1, local_68);
    v2 = *(float_u *)&local_58[8];
    if (__builtin_expect(!!(a1->f0x4f0_32 == 2 || (a1->f0x1c9_8 & 0x40) != 0), 1)) {
        v3 = (void *)&g_14a95190c;
        v4 = (void *)&g_14a951910;
    } else {
        v3 = (void *)&g_14a951904;
        v4 = (void *)&g_14a951908;
    }
    v5 = a4 - v2;
    *(float_u *)a3 = f32_min_x86(*(float_u *)v3, v5 + 1.0f);
    *(float_u *)a2 = f32_max_x86(*(float_u *)v4, v5 + -1.0f);
    return;
}

void sub_1446dc550(struct class_146663950 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(v1, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(float_u *)a2 = f32_min_x86(*(float_u *)a2, f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) + -0.35f, 0.0f));
    if (a1->f0x4f0_32 == 2 || (a1->f0x1c9_8 & 0x40) != 0) {
        *(uint32_u *)a3 = *(uint32_u *)&g_14a951914;
    }
    return;
}

void sub_1446dc630(void *a1)
{
    sub_14031ebd0(((struct class_1462e6510 *)(*(uint64_u *)a1)), 22); return;
}

void sub_1446dc640(struct s_1446dc640_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9, v10, v14, v16, v17;
    uint64_t v2;
    struct s_1446dc640_32 *v3;
    void *v6, *v11, *v12, *v13, *v18;
    struct s_1446dc640_33 *v8;
    struct s_1446dc640_34 *v15;
    struct s_142d48b60_1 *v19;
    uint8_t local_38[24];

    v1 = a1->f0x8_32;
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
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
    v13 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    sub_14383bae0(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v13)), a1->f0x10_32);
    if (*(uint8_t *)(((char *)(v13)) + 48) != 2) {
        return;
    }
    v14 = a1->f0x4_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = ((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32));
                    if (v19 != v12) {
                        if ((uint8_t)sub_1452e3590(((struct s_1400016d0_33 *)(v12)), v19) == 0) {
                            v19 = (struct s_142d48b60_1 *)sub_140c8daa0(*(uint32_u *)(((char *)(v13)) + 156), ((struct s_1400016d0_33 *)(v12)));
                            if (v19 == NULL) {
                                return;
                            }
                        }
                        sub_142d48b60(((struct s_1400016d0_33 *)(v12)), v19, ((struct s_1400016d0_33 *)(v13))); return;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_38[16] = a1->f0x24_64;
    *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)a1)) + 20);
    if ((uint8_t)sub_14385f2c0(((struct s_1400016d0_33 *)(v12)), ((struct s_1400016d0_33 *)(v13)), a1->f0xc_32, a1->f0x10_32, ((uint64_t)(local_38))) != 0) {
        sub_142d51b60(((struct s_1400016d0_33 *)(v12)), ((struct s_14000a5e0_32 *)(v13))); return;
    }
    return;
}

void sub_1446dc820(struct s_1446dc820_0 *a1, struct s_1446dc820_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_u *)(((char *)((void *)a1)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 20);
        a1->f0x24_64 = a2->f0x24_64;
    }
    return;
}

int8_t sub_1446dc850(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_1446dc850_32 *v3;

    v1 = a1->f0x140_32;
    v2 = a1->f0x10_64;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = ((uint64_t)(sub_1410eabc0(*(uint32_u *)(((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64) + 156), a1->f0x314_32, 0, 1)));
    return (v7 != v2) & (v7 != 0);
}

int32_t sub_1446dc8e0(struct class_146663950 *a1)
{
    struct s_1446dc8e0_32 *v1;
    struct s_14000b830_0 *v2;
    uint32_t v3, v5;
    struct s_1446dc8e0_33 *v4;

    v1 = (struct s_1446dc8e0_32 *)a1->f0x10_64;
    v2 = (struct s_14000b830_0 *)sub_1411d14d0(a1->f0x140_32);
    v3 = a1->f0x310_32;
    v4 = (struct s_1446dc8e0_33 *)sub_14096f9f0(v2, v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v4->f0x8_64 + 24) & 1) != 0 || (v4->f0x58_32 & 0x40000) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc4670(v2, v4, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140803cf0(v2, v3, 44) != 0) {
        v5 = (*(uint8_t *)(sub_144dd7540(v1->f0x9c_32) + 1356) & 4) >> 2;
        return v5;
    }
    return 0;
}

void sub_1446dc980(struct class_146663950 *a1)
{
    sub_14498e3a0(((struct s_1403c4850_0 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 1232)));
    sub_1446dc9b0(a1); return;
}

void sub_1446dc9b0(struct class_146663950 *a1)
{
    struct s_1446dc9b0_32 *v1;
    struct s_1446dc9b0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_140d66160_0 *v6;

    if ((a1->f0x1b8_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_1446dc9b0_32 *)a1->f0x10_64;
    v2 = (struct s_1446dc9b0_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_140565290(v3, a1->f0x318_32);
    if (((v4 != 0) & (v4 != (uint64_t)v1)) != 0) {
        v5 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    v6 = (struct s_140d66160_0 *)sub_1400f7490(v3);
    if (v6 == NULL) {
        v5 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if ((uint8_t)sub_140d66160(v6, v1, 0, 1) == 0 || ((uint32_t)a1->f0x1b8_16 & 0x802) != 0 || (a1->f0x1cb_8 & 0x40) != 0) {
        v5 = 57;
    } else if ((uint8_t)sub_1413ae630(v1->f0x9c_32, v2) != 0) {
        v5 = 57;
    } else {
        sub_140fc5030(v6, 1, 0, 0);
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
        v5 = 1;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

int8_t sub_1446dcab0(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = v_fsub32x4(local_28, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (1.44f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

void sub_1446dcb40(struct class_146663950 *a1, uint32_t a2)
{
    if (a1->f0x10_64 != 0) {
        if (a1->f0x4d8_32 != a2) {
            a1->f0x4d8_32 = a2;
        }
    }
    return;
}

int32_t sub_1446dcb60(struct s_1446dcb60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1446dcb60_32 *v3;
    void *v4, *v5;
    uint64_t v6;
    uint8_t local_12;
    uint8_t local_11[1];

    if ((uint8_t)sub_14089b2f0(a1, a2, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143840140(a1, ((void *)(__noarg)), __noarg) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_1446dcb60_32 *)sub_144dd7540(v2);
        v4 = (void *)sub_144eda820(v2);
        local_12 = 0;
        if (v3 == NULL) {
            v5 = v4;
        } else {
            ((void (*)(FD_ANYARGS))sub_14498f160)(v3->f0x56c_32, local_11, &local_12,   &v5);
        }
        if (v4 == NULL) {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_141323450(v4, 20);
        }
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | ((local_12 ^ 1) & (uint8_t)v6);
    }
    return v1;
}

void sub_1446dcbf0(struct class_146663950 *a1)
{
    uint64_t v1;

    v1 = sub_1446dcc30(a1->f0x140_32, a1->f0x310_32);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_141ab3970(a1, (uint32_t)v1); return;
}

int32_t sub_1446dcc30(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_1446dcc30_32 *v2;
    struct s_1446dcc30_33 *v5;
    uint64_t v6;
    struct s_1446dcc30_34 *v8;
    struct s_1446dcc30_35 *v9;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    v5 = (struct s_1446dcc30_33 *)sub_144eb3780(*(uint32_u *)(((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    v6 = v5->f0x8_64;
    v7 = v5->f0xf40_32;
    v8 = (struct s_1446dcc30_34 *)sub_144ed5b60(v6, v7, a2);
    v9 = (struct s_1446dcc30_35 *)sub_1414e3690(v8->f0x3c_32, ((void *)(v8->f0x40_64)));
    if (v9 == NULL) {
        return 0xffffffff;
    }
    return sub_14411b180(v6, v7, v9->f0x10_64);
}

void sub_1446dcce0(struct class_146663950 *a1)
{
    struct s_1446dcce0_32 *v1;
    uint32_t v2, v5;
    struct s_1446dcce0_33 *v3;
    struct s_1446dcce0_34 *v4;
    int32_t v6;
    uint64_t v7;
    struct s_144f3ea40_0 *v8;
    struct s_140e36710_0 *v9;
    uint8_t local_e8[160];

    v1 = (struct s_1446dcce0_32 *)sub_140d761f0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446dcce0_33 *)sub_144e23bb0(v2);
    v4 = (struct s_1446dcce0_34 *)sub_144da10f0(v2);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = v3->f0x10_32;
    if (__builtin_expect(!!(((((uint8_t)v5 & 3) == 0) | (uint8_t)((v5 & 0x10) >> 4)) != 0 || (v4->f0x3c6_8 & 4) == 0), 1)) {
        return;
    }
    v6 = v4->f0x3b8_32;
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16 == 0x720000) break;
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            return;
        }
    }
    v8 = (struct s_144f3ea40_0 *)v4->f0x650_64;
    if (sub_144f3ea40(v8, 114) != 0) {
        v9 = (struct s_140e36710_0 *)sub_144eb7510(v8, 114);
        if (v9 != NULL) {
            sub_1433d17f0(v9);
            sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
            *(uint64_u *)&local_e8[152] = 0x290000000d;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), *(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    return;
}

int8_t sub_1446dcdf0(struct class_146663950 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13;
    uint64_t v3, v7, v15;
    struct s_1446dcdf0_32 *v4;
    struct s_1446dcdf0_33 *v10;
    struct s_1446dcdf0_34 *v11;
    void *v14;

    v1 = a1->f0x140_32;
    v2 = a1->f0x310_32;
    v3 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
    v5 = v1 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = (uint64_t)v5 << 2;
    v8 = *(uint32_u *)(v4->f0x28_64 + v7);
    v9 = v1 >> 22;
    v10 = (struct s_1446dcdf0_33 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(((v9 ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v6) ^ v6)) == 0 ? v4->f0x8_32 * v5 + v4->f0x0_64 : 0)), v2);
    if (v10 != NULL && v10->f0x34_32 == 4) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
        v12 = v11->f0x30_32;
        v13 = *(uint32_u *)(v11->f0x28_64 + v7);
        v14 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1450e1790)(((v9 ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v5 * v11->f0x8_32 + v11->f0x0_64 : 0, v2, (uint8_t)v12);
        v15 = sub_1402176e0(v14, a1->f0x314_32);
        if ((uint32_t)v15 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1446dcee0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 == 16 || v1 == 7) {
        return a2 > 2;
    }
    return 0;
}

void sub_1446dcf00(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v8, v16, v17, v18, v31, v37, v51, v57, v69, v75, v77, v78, v85, v93, v99, v101,
        v102, v104, v106, v107, v108, v109, v110, v125, v127, v138;
    void *v2, *v7, *v9, *v10, *v13, *v14, *v19, *v24, *v38, *v39, *v44, *v62, *v76, *v79, *v84, *v91,
        *v100, *v103, *v105, *v111, *v112, *v113, *v118, *v121, *v126, *v130, *v132, *v140;
    uint64_t v5, v6, v11;
    struct s_1446dcf00_32 *v12, *v15;
    struct s_14302f2e0_0 *v20, *v81;
    struct s_14302f2e0_0 *v21, *v40, *v59, *v80;
    struct s_1446dcf00_33 *v22;
    uint16_t v23, v27, v43, v47, v61, v65, v83, v92, v117, v129;
    struct s_1446dcf00_34 *v25;
    struct s_1446dcf00_35 *v26;
    uint8_t v28, v34, v48, v54, v66, v72, v88, v96, v122, v135;
    bool v29, v35, v49, v55, v67, v73, v89, v97, v123, v136;
    uint32_t v30, v36, v50, v56, v68, v74, v90, v98, v124, v137;
    struct s_1446dcf00_36 *v32;
    struct s_1446dcf00_37 *v33;
    struct s_14302f2e0_0 *v41;
    struct s_1446dcf00_38 *v42;
    struct s_1446dcf00_39 *v45;
    struct s_1446dcf00_40 *v46;
    struct s_1446dcf00_41 *v52;
    struct s_1446dcf00_42 *v53;
    struct s_14302f2e0_0 *v58;
    struct s_1446dcf00_43 *v60;
    struct s_1446dcf00_44 *v63;
    struct s_1446dcf00_45 *v64;
    struct s_1446dcf00_46 *v70;
    struct s_1446dcf00_47 *v71;
    struct s_1446dcf00_48 *v82;
    struct s_1446dcf00_49 *v86;
    struct s_1446dcf00_50 *v87;
    struct s_1446dcf00_51 *v94;
    struct s_1446dcf00_52 *v95;
    struct s_14302f2e0_0 *v114, *v131, *v139;
    struct s_14302f2e0_0 *v115;
    struct s_1446dcf00_56 *v116;
    struct s_1446dcf00_57 *v119;
    struct s_1446dcf00_58 *v120;
    struct s_1446dcf00_53 *v128;
    struct s_1446dcf00_54 *v133;
    struct s_1446dcf00_55 *v134;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_88 = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_70 = (uint64_t)a2;
            local_78 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = local_88;
                v4 = v1 >> 3;
                v5 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(((char *)(a1)) + (v5 << 3));
                    sub_1446de000(a1, v5, v4, local_58, v3);
                    a1 = (void *)local_78;
                    if ((uint64_t)(v5 + 1) > 1) {
                        v5 = v5 - 1;
                    } else {
                        break;
                    }
                }
                v6 = local_70 - (uint64_t)a1;
                if (v6 < 9) {
                    return;
                }
                local_70 = local_70 - 8;
                for (;;) {
                    v7 = (void *)local_70;
                    v8 = local_88;
                    v6 = v6 - 8;
                    *(uint64_u *)v7 = *(uint64_u *)a1;
                    *(uint64_u *)local_58 = *(uint64_u *)v7;
                    sub_1446de000(a1, 0, v6 >> 3, local_58, v8);
                    a1 = (void *)local_78;
                    local_70 = (uint64_t)v7 - 8;
                    if (v6 <= 8) {
                        return;
                    }
                }
            }
            *(ptr_u *)&local_58[8] = v2;
            *(uint64_u *)&local_58[16] = a3;
            v9 = ((char *)(a1)) + (v1 >> 4 << 3);
            v10 = ((char *)(a2)) - 8;
            local_80 = (uint64_t)v9;
            v11 = (int64_t)((uint64_t)v10 - (uint64_t)a1) >> 3;
            if (v11 < 41) {
                v12 = (struct s_1446dcf00_32 *)local_88;
                v13 = a1;
                v14 = v10;
                a2 = v9;
                v15 = v12;
            } else {
                v16 = v11 + 1;
                v12 = (struct s_1446dcf00_32 *)local_88;
                v17 = v16 & 0xfffffffffffffff8;
                v13 = ((char *)(a1)) + v17;
                v18 = v16 >> 3 << 4;
                sub_1446de2f0(a1, v13, ((char *)(a1)) + v18, v12);
                sub_1446de2f0(((char *)(v9)) - v17, v9, ((char *)(v9)) + v17, v12);
                v14 = ((char *)(v10)) - v17;
                sub_1446de2f0(((char *)(v10)) - v18, v14, v10, v12);
                v9 = (void *)local_80;
                a2 = (void *)local_80;
                v15 = v12;
            }
            sub_1446de2f0(v13, v9, v14, v12);
            for (;;) {
                v19 = ((char *)(a2)) - 8;
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v22 = (struct s_1446dcf00_33 *)local_88;
                    v24 = (void *)v22->f0x10_64;
                    v23 = v22->f0x18_16;
                    v25 = (struct s_1446dcf00_34 *)sub_1458e3060(v24, v23, v20);
                    v26 = (struct s_1446dcf00_35 *)sub_1458e3060(v24, v23, v21);
                    if (__builtin_expect(!!(v25 == NULL), 0)) {
                        if (v26 != NULL && (v26->f0xfc_8 & 8) != 0) {
                            v27 = v23;
                            goto L_b20;
                        }
                    } else {
                        v28 = v25->f0xfc_32;
                        if (v26 == NULL) {
                            if ((v28 & 8) != 0) {
                                v15 = (struct s_1446dcf00_32 *)local_88;
                                break;
                            }
                        } else {
                            v29 = (v28 & 8) == 0;
                            v30 = v26->f0xfc_32 & 8;
                            if ((uint8_t)v29 == (uint8_t)(v30 >> 3)) {
                                if (__builtin_expect(!!(v29), 0)) {
                                    v27 = v23;
                                    goto L_b20;
                                }
                                if (v30 == 0) {
                                    v15 = (struct s_1446dcf00_32 *)local_88;
                                    break;
                                }
                                v27 = v23;
                                goto L_b20;
                            }
                        }
                    }
                }
                v31 = sub_14302f2e0(v21);
                if ((int32_t)v31 > (int32_t)sub_14302f2e0(v20)) {
                    v15 = (struct s_1446dcf00_32 *)local_88;
                    break;
                }
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                v15 = (struct s_1446dcf00_32 *)local_88;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v24 = (void *)v15->f0x10_64;
                    v27 = v15->f0x18_16;
                L_b20:
                    v32 = (struct s_1446dcf00_36 *)sub_1458e3060(v24, v27, v21);
                    v33 = (struct s_1446dcf00_37 *)sub_1458e3060(v24, v27, v20);
                    if (__builtin_expect(!!(v32 == NULL), 0)) {
                        v15 = (struct s_1446dcf00_32 *)local_88;
                        if (v33 != NULL && (v33->f0xfc_8 & 8) != 0) goto continue_b11;
                    } else {
                        v34 = v32->f0xfc_32;
                        v15 = (struct s_1446dcf00_32 *)local_88;
                        if (__builtin_expect(!!(v33 == NULL), 0)) {
                            if ((v34 & 8) != 0) break;
                        } else {
                            v35 = (v34 & 8) == 0;
                            v36 = v33->f0xfc_32 & 8;
                            if ((uint8_t)v35 == (uint8_t)(v36 >> 3)) {
                                if (v35 || v36 != 0) goto continue_b11;
                                break;
                            }
                        }
                    }
                }
                v37 = sub_14302f2e0(v20);
                if ((int32_t)v37 > (int32_t)sub_14302f2e0(v21)) break;
            continue_b11:
                if ((uint64_t)v19 <= local_78) {
                    a2 = v19;
                    break;
                }
                a2 = v19;
            }
            v38 = (void *)local_80;
            for (;;) {
                v38 = ((char *)(v38)) + 8;
                if ((uint64_t)v38 >= local_70) {
                    local_80 = (uint64_t)v38;
                    v39 = a2;
                    break;
                }
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v42 = (struct s_1446dcf00_38 *)local_88;
                    v43 = v42->f0x18_16;
                    v44 = (void *)v42->f0x10_64;
                    v45 = (struct s_1446dcf00_39 *)sub_1458e3060(v44, v43, v41);
                    v46 = (struct s_1446dcf00_40 *)sub_1458e3060(v44, v43, v40);
                    if (__builtin_expect(!!(v45 == NULL), 1)) {
                        if (v46 != NULL && (v46->f0xfc_8 & 8) != 0) {
                            v47 = v43;
                            goto L_b50;
                        }
                    } else {
                        v48 = v45->f0xfc_32;
                        if (v46 == NULL) {
                            if ((v48 & 8) != 0) {
                                v15 = (struct s_1446dcf00_32 *)local_88;
                                local_80 = (uint64_t)v38;
                                v39 = a2;
                                break;
                            }
                        } else {
                            v50 = v46->f0xfc_32 & 8;
                            v49 = (v48 & 8) == 0;
                            if ((uint8_t)v49 == (uint8_t)(v50 >> 3)) {
                                if (v49) {
                                    v47 = v43;
                                    goto L_b50;
                                }
                                if (v50 != 0) {
                                    v47 = v43;
                                    goto L_b50;
                                }
                                v15 = (struct s_1446dcf00_32 *)local_88;
                                local_80 = (uint64_t)v38;
                                v39 = a2;
                                break;
                            }
                        }
                    }
                }
                v51 = sub_14302f2e0(v40);
                if ((int32_t)v51 > (int32_t)sub_14302f2e0(v41)) {
                    v15 = (struct s_1446dcf00_32 *)local_88;
                    local_80 = (uint64_t)v38;
                    v39 = a2;
                    break;
                }
                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                v15 = (struct s_1446dcf00_32 *)local_88;
                if (v15 != NULL) {
                    v44 = (void *)v15->f0x10_64;
                    v47 = v15->f0x18_16;
                L_b50:
                    v52 = (struct s_1446dcf00_41 *)sub_1458e3060(v44, v47, v40);
                    v53 = (struct s_1446dcf00_42 *)sub_1458e3060(v44, v47, v41);
                    if (v52 == NULL) {
                        v15 = (struct s_1446dcf00_32 *)local_88;
                        if (v53 != NULL) {
                            if ((v53->f0xfc_8 & 8) != 0) continue;
                        }
                    } else {
                        v54 = v52->f0xfc_32;
                        v15 = (struct s_1446dcf00_32 *)local_88;
                        if (v53 == NULL) {
                            if ((v54 & 8) != 0) {
                                local_80 = (uint64_t)v38;
                                v39 = a2;
                                break;
                            }
                        } else {
                            v55 = (v54 & 8) == 0;
                            v56 = v53->f0xfc_32 & 8;
                            if ((uint8_t)v55 == (uint8_t)(v56 >> 3)) {
                                if (v55 || v56 != 0) continue;
                                local_80 = (uint64_t)v38;
                                v39 = a2;
                                break;
                            }
                        }
                    }
                }
                v57 = sub_14302f2e0(v41);
                if ((int32_t)v57 <= (int32_t)sub_14302f2e0(v40)) continue;
                local_80 = (uint64_t)v38;
                v39 = a2;
                break;
            }
            for (;;) {
                if ((uint64_t)v38 < local_70) {
                    v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        v60 = (struct s_1446dcf00_43 *)local_88;
                        v61 = v60->f0x18_16;
                        v62 = (void *)v60->f0x10_64;
                        v63 = (struct s_1446dcf00_44 *)sub_1458e3060(v62, v61, v59);
                        v64 = (struct s_1446dcf00_45 *)sub_1458e3060(v62, v61, v58);
                        if (v63 == NULL) {
                            if (v64 != NULL && (v64->f0xfc_8 & 8) != 0) {
                                v65 = v61;
                                goto L_b84;
                            }
                        } else {
                            v66 = v63->f0xfc_32;
                            if (v64 == NULL) {
                                if ((v66 & 8) != 0) {
                                    v15 = (struct s_1446dcf00_32 *)local_88;
                                    v38 = ((char *)(v38)) + 8;
                                    continue;
                                }
                            } else {
                                v67 = (v66 & 8) == 0;
                                v68 = v64->f0xfc_32 & 8;
                                if ((uint8_t)v67 == (uint8_t)(v68 >> 3)) {
                                    if (v67) {
                                        v65 = v61;
                                        goto L_b84;
                                    }
                                    if (v68 != 0) {
                                        v65 = v61;
                                        goto L_b84;
                                    }
                                    v15 = (struct s_1446dcf00_32 *)local_88;
                                    v38 = ((char *)(v38)) + 8;
                                    continue;
                                }
                            }
                        }
                    }
                    v69 = sub_14302f2e0(v58);
                    if ((int32_t)v69 > (int32_t)sub_14302f2e0(v59)) {
                        v15 = (struct s_1446dcf00_32 *)local_88;
                        v38 = ((char *)(v38)) + 8;
                        continue;
                    }
                    v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                    v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                    v15 = (struct s_1446dcf00_32 *)local_88;
                    if (v15 != NULL) {
                        v62 = (void *)v15->f0x10_64;
                        v65 = v15->f0x18_16;
                    L_b84:
                        v70 = (struct s_1446dcf00_46 *)sub_1458e3060(v62, v65, v58);
                        v71 = (struct s_1446dcf00_47 *)sub_1458e3060(v62, v65, v59);
                        if (v70 == NULL) {
                            v15 = (struct s_1446dcf00_32 *)local_88;
                            if (v71 != NULL && (v71->f0xfc_8 & 8) != 0) goto L_b73;
                        } else {
                            v72 = v70->f0xfc_32;
                            v15 = (struct s_1446dcf00_32 *)local_88;
                            if (__builtin_expect(!!(v71 == NULL), 0)) {
                                if ((v72 & 8) != 0) goto L_b99;
                            } else {
                                v74 = v71->f0xfc_32 & 8;
                                v73 = (v72 & 8) == 0;
                                if ((uint8_t)v73 == (uint8_t)(v74 >> 3)) {
                                    if (v73 || v74 != 0) goto L_b73;
                                    goto L_b99;
                                }
                            }
                        }
                    }
                    v75 = sub_14302f2e0(v59);
                    if ((int32_t)v75 > (int32_t)sub_14302f2e0(v58)) goto L_b99;
                L_b73:
                    v76 = (void *)local_80;
                    if (v38 == v76) {
                        local_80 = (uint64_t)v76 + 8;
                        v38 = ((char *)(v38)) + 8;
                        continue;
                    }
                    *(uint64_u *)v76 = *(uint64_u *)v38;
                    v77 = *(uint64_u *)v76;
                    *(uint64_u *)v38 = v77;
                    local_80 = (uint64_t)v76 + 8;
                    v38 = ((char *)(v38)) + 8;
                    continue;
                }
            L_b99:
                v78 = local_78;
                if ((uint64_t)v39 <= v78) {
                    v79 = v39;
                } else {
                    do {
                        v80 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                        v79 = ((char *)(v39)) - 8;
                        v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)v79));
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            v82 = (struct s_1446dcf00_48 *)local_88;
                            v83 = v82->f0x18_16;
                            v84 = (void *)v82->f0x10_64;
                            v85 = ((uint64_t)(sub_1458e3060(v84, v83, v81)));
                            local_68 = (uint64_t)v84;
                            local_60 = v85;
                            v86 = (struct s_1446dcf00_49 *)sub_1458e3060(v84, v83, v80);
                            v87 = (struct s_1446dcf00_50 *)local_60;
                            if (v87 == NULL) {
                                if (v86 == NULL || (v86->f0xfc_8 & 8) == 0) goto L_b101;
                            } else {
                                v88 = v87->f0xfc_32;
                                if (v86 == NULL) {
                                    if ((v88 & 8) == 0) goto L_b101;
                                    v15 = (struct s_1446dcf00_32 *)local_88;
                                    goto continue_b107;
                                }
                                v90 = v86->f0xfc_32 & 8;
                                v89 = (v88 & 8) == 0;
                                if ((uint8_t)v89 != (uint8_t)(v90 >> 3)) goto L_b101;
                                if (!v89) {
                                    v91 = (void *)local_68;
                                    if (v90 == 0) {
                                        v15 = (struct s_1446dcf00_32 *)local_88;
                                        goto continue_b107;
                                    }
                                    v92 = v83;
                                    goto L_b116;
                                }
                            }
                            v91 = (void *)local_68;
                            v92 = v83;
                            goto L_b116;
                        }
                    L_b101:
                        v93 = sub_14302f2e0(v80);
                        if ((int32_t)v93 > (int32_t)sub_14302f2e0(v81)) {
                            v15 = (struct s_1446dcf00_32 *)local_88;
                            goto continue_b107;
                        }
                        v81 = ((struct s_1400016d0_33 *)(*(ptr_u *)v79));
                        v80 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                        v15 = (struct s_1446dcf00_32 *)local_88;
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            v91 = (void *)v15->f0x10_64;
                            v92 = v15->f0x18_16;
                        L_b116:
                            local_60 = ((uint64_t)(sub_1458e3060(v91, v92, v80)));
                            v94 = (struct s_1446dcf00_51 *)sub_1458e3060(v91, v92, v81);
                            v95 = (struct s_1446dcf00_52 *)local_60;
                            if (v95 == NULL) {
                                v15 = (struct s_1446dcf00_32 *)local_88;
                                if (v94 != NULL && (v94->f0xfc_8 & 8) != 0) goto L_b105;
                            } else {
                                v96 = v95->f0xfc_32;
                                v15 = (struct s_1446dcf00_32 *)local_88;
                                if (v94 == NULL) {
                                    if ((v96 & 8) != 0) {
                                        v79 = v39;
                                        v78 = local_78;
                                        goto L_b133;
                                    }
                                } else {
                                    v97 = (v96 & 8) == 0;
                                    v98 = v94->f0xfc_32 & 8;
                                    if ((uint8_t)v97 == (uint8_t)(v98 >> 3)) {
                                        if (v97 || v98 != 0) goto L_b105;
                                        v79 = v39;
                                        v78 = local_78;
                                        goto L_b133;
                                    }
                                }
                            }
                        }
                        v99 = sub_14302f2e0(v81);
                        if ((int32_t)v99 > (int32_t)sub_14302f2e0(v80)) {
                            v79 = v39;
                            v78 = local_78;
                            goto L_b133;
                        }
                    L_b105:
                        v100 = ((char *)(a2)) - 8;
                        if (__builtin_expect(!!(v39 == a2), 1)) {
                            a2 = v100;
                        } else {
                            *(uint64_u *)v100 = *(uint64_u *)v79;
                            v101 = *(uint64_u *)v100;
                            *(uint64_u *)v79 = v101;
                            a2 = v100;
                        }
                    continue_b107:
                        v78 = local_78;
                        v39 = v79;
                    } while ((uint64_t)v39 > v78);
                }
            L_b133:
                v2 = (void *)local_70;
                if (v38 == v2 && (uint64_t)v79 == v78) break;
                if ((uint64_t)v79 == v78) {
                    v102 = *(uint64_u *)a2;
                    v103 = (void *)local_80;
                    if (v103 != v38) {
                        *(uint64_u *)a2 = *(uint64_u *)v103;
                        *(uint64_u *)v103 = v102;
                        v102 = *(uint64_u *)a2;
                    }
                    v104 = *(uint64_u *)v38;
                    local_80 = (uint64_t)v103 + 8;
                    *(uint64_u *)v38 = v102;
                    *(uint64_u *)a2 = v104;
                    v38 = ((char *)(v38)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    v39 = v79;
                } else {
                    v39 = ((char *)(v79)) - 8;
                    if (v38 == v2) {
                        v105 = ((char *)(a2)) - 8;
                        v106 = *(uint64_u *)v105;
                        if (v79 != a2) {
                            v107 = *(uint64_u *)v39;
                            *(uint64_u *)v39 = v106;
                            *(uint64_u *)v105 = v107;
                            v106 = v107;
                        }
                        v108 = local_80 - 8;
                        *(uint64_u *)v105 = *(uint64_u *)v108;
                        *(uint64_u *)v108 = v106;
                        local_80 = v108;
                        a2 = v105;
                    } else {
                        v109 = *(uint64_u *)v38;
                        *(uint64_u *)v38 = *(uint64_u *)v39;
                        *(uint64_u *)v39 = v109;
                        v38 = ((char *)(v38)) + 8;
                    }
                }
            }
            v110 = *(uint64_u *)&local_58[16];
            a1 = (void *)local_80;
            a3 = (v110 >> 2) + (v110 >> 1);
            if ((int64_t)((uint64_t)a2 - v78) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_1446dcf00(a1, v2, a3, ((uint64_t)(v15)));
                a1 = (void *)local_78;
                v2 = a2;
                v111 = a1;
            } else {
                sub_1446dcf00(((void *)(v78)), a2, a3, ((uint64_t)(v15)));
                a2 = v2;
                v111 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v111;
    }
    local_70 = (uint64_t)a2;
    local_80 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v112 = (void *)(local_80 + 8);
    if ((uint64_t)v112 == local_70) {
        return;
    }
    v113 = (void *)local_80;
    do {
        v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v113)) + 8)));
        v115 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
        if (__builtin_expect(!!(local_88 != 0), 0)) {
            v116 = (struct s_1446dcf00_56 *)local_88;
            v117 = v116->f0x18_16;
            v118 = (void *)v116->f0x10_64;
            v119 = (struct s_1446dcf00_57 *)sub_1458e3060(v118, v117, v114);
            v120 = (struct s_1446dcf00_58 *)sub_1458e3060(v118, v117, v115);
            if (v119 == NULL) {
                if (v120 != NULL) {
                    if ((v120->f0xfc_8 & 8) != 0) {
                        v121 = v112;
                        goto L_b157;
                    }
                }
            } else {
                v122 = v119->f0xfc_32;
                if (v120 == NULL) {
                    if ((v122 & 8) != 0) {
                        v121 = (void *)local_80;
                        sub_140301860(v121, v112, ((char *)(v113)) + 16);
                        goto continue_b154;
                    }
                } else {
                    v123 = (v122 & 8) == 0;
                    v124 = v120->f0xfc_32 & 8;
                    if ((uint8_t)v123 == (uint8_t)(v124 >> 3)) {
                        if (v123) {
                            v121 = v112;
                            goto L_b157;
                        }
                        if (v124 == 0) {
                            v121 = (void *)local_80;
                            sub_140301860(v121, v112, ((char *)(v113)) + 16);
                            goto continue_b154;
                        }
                        v121 = v112;
                        goto L_b157;
                    }
                }
            }
        }
        v125 = sub_14302f2e0(v115);
        if (__builtin_expect(!!((int32_t)v125 > (int32_t)sub_14302f2e0(v114)), 0)) {
            v121 = (void *)local_80;
            sub_140301860(v121, v112, ((char *)(v113)) + 16);
            goto continue_b154;
        }
        if (local_88 == 0) {
            v121 = v112;
            for (;;) {
                v126 = ((char *)(v121)) - 8;
                v127 = sub_14302f2e0(((struct s_1400016d0_33 *)(*(uint64_u *)v126)));
                if ((int32_t)v127 <= (int32_t)sub_14302f2e0(v114)) goto continue_b154;
                *(uint64_u *)v121 = *(uint64_u *)v126;
                v121 = v126;
            }
        } else {
            v121 = v112;
        }
        for (;;) {
        L_b157:
            v128 = (struct s_1446dcf00_53 *)local_88;
            v129 = v128->f0x18_16;
            v130 = ((char *)(v121)) - 8;
            v131 = ((struct s_1400016d0_33 *)(*(ptr_u *)v130));
            v132 = (void *)v128->f0x10_64;
            v133 = (struct s_1446dcf00_54 *)sub_1458e3060(v132, v129, v114);
            v134 = (struct s_1446dcf00_55 *)sub_1458e3060(v132, v129, v131);
            if (v133 == NULL) {
                if (v134 != NULL && (v134->f0xfc_8 & 8) != 0) break;
            } else {
                v135 = v133->f0xfc_32;
                if (v134 == NULL) {
                    if ((v135 & 8) != 0) {
                        *(ptr_u *)v121 = v131;
                        v121 = v130;
                        continue;
                    }
                } else {
                    v137 = v134->f0xfc_32 & 8;
                    v136 = (v135 & 8) == 0;
                    if ((uint8_t)v136 == (uint8_t)(v137 >> 3)) {
                        if (v136) break;
                        if (v137 == 0) {
                            *(ptr_u *)v121 = v131;
                            v121 = v130;
                            continue;
                        }
                        break;
                    }
                }
            }
            v138 = sub_14302f2e0(v131);
            if ((int32_t)v138 <= (int32_t)sub_14302f2e0(v114)) break;
            v139 = ((struct s_1400016d0_33 *)(*(ptr_u *)v130));
            *(ptr_u *)v121 = v139;
            v121 = v130;
        }
    continue_b154:
        v140 = ((char *)(v112)) + 8;
        *(ptr_u *)v121 = v114;
        v113 = v112;
        v112 = v140;
    } while ((uint64_t)v112 != local_70);
    return;
}

void sub_1446ddb20(struct s_1446ddb20_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_1446ddb20_32 *v2;
    uint64_t v5;
    struct s_1446ddb20_33 *v6;
    void *v9;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = a1->f0x0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_141dfbe60(((struct class_1462e6510 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)), 2, 0, 0, 0);
        }
    }
    return;
}

uint64_t sub_1446ddc00(struct s_1446ddc00_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    struct s_1446ddc00_33 *v2;
    struct s_1446ddc00_32 *v3;
    void *v6, *v7;
    uint64_t v10;

    v1 = a1->f0x0_32;
    v2 = (struct s_1446ddc00_33 *)((uint64_t)v1 & 0x1ffff);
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
    v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v2 = (struct s_1446ddc00_33 *)sub_1450da490(*(uint32_u *)(((char *)(v7)) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x1269_8 != 0) {
        return (uint64_t)v2;
    }
    sub_1440c9cd0(v2, a1->f0x4_32, 0);
    if (a1->f0x8_8 != 1) {
        return (uint64_t)v2;
    }
    v2->f0x1269_8 = 1;
    sub_141fec1c0(v7, 0, 31, __noarg);
    v8 = v2->f0x10_32;
    if (!((v8 >> 27) & 1)) {
        v2->f0x10_32 = v8 | 0x8000000;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 27);
        }
    }
    v9 = v2->f0x14_32;
    if ((v9 >> 13) & 1) {
        v2->f0x14_32 = v9 & 0xffffdfff;
        v10 = v2->f0x28_64 | v2->f0x18_64;
        if (v10 != 0) {
            return ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 45);
        }
        v2 = (struct s_1446ddc00_33 *)v10;
    } else {
        v2 = (struct s_1446ddc00_33 *)(uint64_t)v9;
    }
    return (uint64_t)v2;
}

int32_t sub_1446ddd40(void *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v15, v16, v20, v22, v24;
    struct s_1446ddd40_32 *v2;
    void *v6, *v7, *v9, *v17, *v18, *v19;
    uint64_t v10, v13;
    struct s_1446ddd40_33 *v14;
    struct s_1446ddd40_34 *v21;
    struct s_1424b0c70_1 *v23;
    struct s_1446ddd40_36 *v25;
    struct s_1446ddd40_35 *v26;
    struct s_1424b0c70_1 *v27;
    struct s_1446ddd40_37 *v28;

    v1 = *(uint32_u *)(((char *)(a1)) + 20);
    if (v1 == 0x1ffff) {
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
        return v5;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = ((char *)(a1)) + 4;
    v8 = *(uint32_u *)v7;
    if (v8 == 0) {
        return v8;
    }
    v9 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v10 = 0;
    v11 = v8;
    do {
        v12 = *(uint32_u *)(((char *)(a1)) + (v10 << 2) + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_b15;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_b15;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_b15;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_b15;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b15;
        v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v18)) + 48) == 4), 0)) {
            v19 = ((char *)(v9)) + 156;
            v20 = *(uint32_u *)v19;
            v21 = (struct s_1446ddd40_34 *)sub_140558120(v20, 0);
            if (v21 != NULL) {
                if ((uint8_t)sub_1458e3040(((void *)(v21->f0x138_64)), v21->f0x140_16, v18) == 0) {
                    v22 = v20;
                } else {
                    v23 = (struct s_1424b0c70_1 *)sub_14114eb90(v20, 0);
                    sub_1424b0c70(((struct s_1400016d0_33 *)(v9)), v23, 1, 1, 1);
                    sub_14573c3b0(v23, 29);
                    v24 = *(uint32_u *)v19;
                    v25 = (struct s_1446ddd40_36 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v24, 29);
                    if (v25 == NULL) {
                        v22 = v24;
                    } else {
                        sub_141121d40(((void *)(v25->f0x658_64)), 0);
                        v22 = *(uint32_u *)v19;
                    }
                }
            } else {
                v22 = v20;
            }
            v26 = (struct s_1446ddd40_35 *)sub_140558120(v22, 1);
            if (v26 != NULL) {
                if ((uint8_t)sub_1458e3040(((void *)(v26->f0x138_64)), v26->f0x140_16, v18) != 0) {
                    v27 = (struct s_1424b0c70_1 *)sub_14114eb90(v22, 1);
                    sub_1424b0c70(((struct s_1400016d0_33 *)(v9)), v27, 1, 1, 1);
                    sub_14573c3b0(v27, 29);
                    v28 = (struct s_1446ddd40_37 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(*(uint32_u *)v19, 29);
                    if (v28 != NULL) {
                        sub_141121d40(((void *)(v28->f0x658_64)), 1);
                    }
                }
            }
        }
        sub_141dfbe60(((struct class_1462e6510 *)(v18)), 2, 0, 0, 0);
        v11 = *(uint32_u *)v7;
    continue_b15:
        v10 = v10 + 1;
    } while (v10 < v11);
    return v11;
}

void sub_1446ddfa0(struct s_1446ddfa0_0 *a1, struct s_1446ddfa0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = 3;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 4) {
            a1->f0x0_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 8, v2, v3);
        a1->f0x4_32 = v1;
    }
    a1->f0x14_32 = a2->f0x14_32;
    return;
}

void sub_1446ddff0(void *a1)
{
    *(uint64_u *)a1 = 3;
    return;
}

void sub_1446de000(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1446de000_36 *v1;
    int64_t v2, v3, v4, v5, v9, v22;
    void *v6, *v12, *v15, *v23, *v27, *v30;
    struct s_14302f2e0_0 *v7;
    uint64_t v8, v11, v21, v25, v36;
    uint16_t v10, v26;
    struct s_14302f2e0_0 *v13;
    struct s_14302f2e0_0 *v14;
    struct s_1446de000_32 *v16;
    struct s_1446de000_33 *v17;
    uint8_t v18, v19, v20, v33;
    struct s_14302f2e0_0 *v24;
    struct s_14302f2e0_0 *v28;
    struct s_14302f2e0_0 *v29;
    struct s_1446de000_34 *v31;
    struct s_1446de000_35 *v32;
    bool v34;
    uint32_t v35;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1446de000_36 *)a5;
    v2 = a3 - 1;
    local_60 = a2;
    local_68 = v2;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else if (v1 == NULL) {
        v5 = a2;
        do {
            v6 = ((char *)(a1)) + (v5 << 4);
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v6)) + 16)));
            v8 = sub_14302f2e0(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v6)) + 8))));
            if ((int32_t)v8 > (int32_t)sub_14302f2e0(v7)) {
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
            }
            *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v4 << 3));
            v5 = v4;
        } while (v5 < v3);
    } else {
        local_50 = (uint64_t)a4;
        local_58 = a3;
        v9 = a2;
        do {
            v10 = v1->f0x18_16;
            v11 = v9 << 1;
            v4 = v11 + 2;
            v12 = ((char *)(a1)) + (v9 << 4);
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v12)) + 16)));
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v12)) + 8)));
            v15 = (void *)v1->f0x10_64;
            local_48 = (uint64_t)v13;
            v16 = (struct s_1446de000_32 *)sub_1458e3060(v15, v10, v13);
            v17 = (struct s_1446de000_33 *)sub_1458e3060(v15, v10, v14);
            if (v16 == NULL) {
                if (v17 != NULL && (v17->f0xfc_8 & 8) != 0) goto continue_b14;
            } else {
                v18 = v16->f0xfc_32;
                if (v17 == NULL) {
                    if ((v18 & 8) != 0) {
                        v4 = v11 + 1;
                        goto continue_b14;
                    }
                } else {
                    v19 = (v18 & 8) == 0;
                    v20 = (uint8_t)((v17->f0xfc_32 & 8) >> 3);
                    if (v19 == v20) {
                        if ((v19 | v20) == 0) {
                            v4 = v11 + 1;
                            goto continue_b14;
                        }
                        goto continue_b14;
                    }
                }
            }
            v21 = sub_14302f2e0(v14);
            if (__builtin_expect(!!((int32_t)v21 > (int32_t)sub_14302f2e0(v13)), 0)) {
                v4 = v11 + 1;
            }
        continue_b14:
            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v4 << 3));
            v9 = v4;
        } while (v9 < v3);
    }
    if (((uint8_t)a3 & 1) == 0) {
        if (v4 == v3) {
            *(uint64_u *)(((char *)(a1)) + (v3 << 3)) = *(uint64_u *)(((char *)(a1)) + (a3 << 3) - 8);
            v4 = v2;
        }
    }
    if (v4 <= a2) {
        *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)a4;
        return;
    }
    v22 = (v4 - 1) >> 1;
    if (v1 == NULL) {
        for (;;) {
            v23 = ((char *)(a1)) + (v22 << 3);
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            v25 = sub_14302f2e0(((struct s_1400016d0_33 *)(*(uint64_u *)a4)));
            if ((int32_t)v25 <= (int32_t)sub_14302f2e0(v24)) {
                *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)a4;
                return;
            }
            *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)v23;
            if (v22 <= a2) {
                v4 = v22;
                *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)a4;
                return;
            }
            v4 = v22;
            v22 = (v22 - 1) >> 1;
        }
    }
    for (;;) {
        v26 = v1->f0x18_16;
        v27 = ((char *)(a1)) + (v22 << 3);
        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)a4));
        v30 = (void *)v1->f0x10_64;
        v31 = (struct s_1446de000_34 *)sub_1458e3060(v30, v26, v28);
        v32 = (struct s_1446de000_35 *)sub_1458e3060(v30, v26, v29);
        if (v31 == NULL) {
            if (v32 != NULL && (v32->f0xfc_8 & 8) != 0) break;
        } else {
            v33 = v31->f0xfc_32;
            if (v32 == NULL) {
                if ((v33 & 8) != 0) goto continue_b41;
            } else {
                v35 = v32->f0xfc_32 & 8;
                v34 = (v33 & 8) == 0;
                if ((uint8_t)v34 == (uint8_t)(v35 >> 3)) {
                    if (v34) break;
                    if (v35 == 0) goto continue_b41;
                    *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)a4;
                    return;
                }
            }
        }
        v36 = sub_14302f2e0(v29);
        if ((int32_t)v36 <= (int32_t)sub_14302f2e0(v28)) break;
        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
    continue_b41:
        *(ptr_u *)(((char *)(a1)) + (v4 << 3)) = v28;
        if (v22 <= a2) {
            v4 = v22;
            *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)a4;
            return;
        }
        v4 = v22;
        v22 = (v22 - 1) >> 1;
    }
    *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_1446de2f0(void *a1, void *a2, void *a3, struct s_1446de2f0_3 *a4)
{
    struct s_14302f2e0_0 *v1, *v2, *v12, *v20;
    bool v3, v9, v17, v26;
    uint16_t v4, v11, v19;
    void *v5, *v22;
    struct s_1446de2f0_32 *v6;
    struct s_1446de2f0_33 *v7;
    uint8_t v8, v16, v25;
    uint32_t v10, v18, v27;
    uint64_t v13, v21, v28;
    struct s_1446de2f0_34 *v14;
    struct s_1446de2f0_35 *v15;
    struct s_1446de2f0_36 *v23;
    struct s_1446de2f0_37 *v24;
    uint16_t local_5a;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = a4 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = a4->f0x18_16;
        v5 = (void *)a4->f0x10_64;
        v6 = (struct s_1446de2f0_32 *)sub_1458e3060(v5, v4, v2);
        local_48 = (uint64_t)v6;
        local_50 = (uint64_t)v5;
        local_5a = v4;
        local_58 = (uint64_t)v1;
        v7 = (struct s_1446de2f0_33 *)sub_1458e3060(v5, v4, v1);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            if (v7 == NULL || (v7->f0xfc_8 & 8) == 0) goto L_b1;
        } else {
            v8 = v6->f0xfc_32;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                if ((v8 & 8) == 0) goto L_b1;
                goto L_b3;
            }
            v9 = (v8 & 8) == 0;
            v10 = v7->f0xfc_32 & 8;
            if ((uint8_t)v9 != (uint8_t)(v10 >> 3)) goto L_b1;
            if (!v9 && v10 == 0) goto L_b3;
        }
        v11 = v4;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        goto L_b17;
    }
L_b1:
    v13 = sub_14302f2e0(v1);
    if ((int32_t)v13 > (int32_t)sub_14302f2e0(v2)) {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    L_b3:
        *(ptr_u *)a2 = v1;
        *(ptr_u *)a1 = v2;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v3), 0)) {
        v5 = (void *)a4->f0x10_64;
        v11 = a4->f0x18_16;
    L_b17:
        v14 = (struct s_1446de2f0_34 *)sub_1458e3060(v5, v11, v12);
        local_58 = (uint64_t)v14;
        local_5a = v11;
        v15 = (struct s_1446de2f0_35 *)sub_1458e3060(v5, v11, v2);
        if (v14 != NULL) {
            v16 = v14->f0xfc_32;
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                if ((v16 & 8) == 0) goto L_b5;
            } else {
                v18 = v15->f0xfc_32 & 8;
                v17 = (v16 & 8) == 0;
                if ((uint8_t)v17 != (uint8_t)(v18 >> 3)) goto L_b5;
                if (__builtin_expect(!!(v17 || v18 != 0), 1)) {
                    return;
                }
            }
            *(ptr_u *)a3 = v2;
            *(ptr_u *)a2 = v12;
            v19 = v11;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
            goto L_b23;
        }
        if (v15 != NULL && (v15->f0xfc_8 & 8) != 0) {
            return;
        }
    }
L_b5:
    v21 = sub_14302f2e0(v2);
    if (__builtin_expect(!!((int32_t)v21 <= (int32_t)sub_14302f2e0(v12)), 1)) {
        return;
    }
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    *(uint64_u *)a3 = *(uint64_u *)a2;
    *(ptr_u *)a2 = v12;
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v3) {
        v19 = a4->f0x18_16;
    L_b23:
        v22 = (void *)a4->f0x10_64;
        v23 = (struct s_1446de2f0_36 *)sub_1458e3060(v22, v19, v12);
        v24 = (struct s_1446de2f0_37 *)sub_1458e3060(v22, v19, v20);
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            if (v24 != NULL) {
                if ((v24->f0xfc_8 & 8) != 0) {
                    return;
                }
            }
        } else {
            v25 = v23->f0xfc_32;
            if (v24 == NULL) {
                if ((v25 & 8) != 0) goto L_b9;
            } else {
                v27 = v24->f0xfc_32 & 8;
                v26 = (v25 & 8) == 0;
                if ((uint8_t)v26 == (uint8_t)(v27 >> 3)) {
                    if (v26) {
                        return;
                    }
                    if (v27 == 0) goto L_b9;
                    return;
                }
            }
        }
    }
    v28 = sub_14302f2e0(v20);
    if ((int32_t)v28 <= (int32_t)sub_14302f2e0(v12)) {
        return;
    }
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
L_b9:
    *(ptr_u *)a2 = v20;
    *(ptr_u *)a1 = v12;
    return;
}

uint64_t sub_1446de5e0(void *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    struct s_1446de5e0_33 *v2;
    struct s_1446de5e0_32 *v3;
    void *v6, *v7;
    uint64_t v10;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_1446de5e0_33 *)((uint64_t)v1 & 0x1ffff);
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
    v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v2 = (struct s_1446de5e0_33 *)sub_1450da490(*(uint32_u *)(((char *)(v7)) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(v2->f0x1269_8 != 0), 0)) {
        return (uint64_t)v2;
    }
    v2->f0x1269_8 = 1;
    sub_141fec1c0(v7, 0, 31, __noarg);
    v8 = v2->f0x10_32;
    if (!((v8 >> 27) & 1)) {
        v2->f0x10_32 = v8 | 0x8000000;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 27);
        }
    }
    v9 = v2->f0x14_32;
    if ((v9 >> 13) & 1) {
        v2->f0x14_32 = v9 & 0xffffdfff;
        v10 = v2->f0x28_64 | v2->f0x18_64;
        if (v10 != 0) {
            return ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 45);
        }
        v2 = (struct s_1446de5e0_33 *)v10;
    } else {
        v2 = (struct s_1446de5e0_33 *)(uint64_t)v9;
    }
    return (uint64_t)v2;
}

void sub_1446de700(struct s_1446de700_0 *a1)
{
    struct s_1446de700_32 *v1;
    struct s_144e2d5a0_0 *v2;
    struct s_140be9aa0_0 *v3;
    uint64_t v4;
    uint8_t local_14[4];

    v1 = (struct s_1446de700_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        if (as_f32((uint32_t)sub_144e2d5a0(v2, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0)) > 0.0f) goto L_b4;
    }
    v3 = (struct s_140be9aa0_0 *)sub_1450718b0(a1, 1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_140be9aa0(v3, *(uint32_u *)&g_14a951750) == 0) {
        return;
    }
L_b4:
    v4 = sub_144dd7540(a1->f0x9c_32) + 1358;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    return;
}

uint64_t sub_1446de790(int32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    if (((uint32_t)a1 & 0x1fc0000) == 0x40000) {
        v1 = a1 >> 25;
        if (v1 <= 30) {
            v2 = (uint32_t)0x40005ff8 >> ((uint8_t)v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1446de7c0(struct class_146663950 *a1)
{
    uint128_t v1, v3, v4, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v2, v7, v8, v9, v20;
    struct s_1446de7c0_32 *v6;
    uint64_t v10;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)&a1->f0x410_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        local_18 = v1;
        if ((uint8_t)sub_1419b9e60(a1, &local_18, 0) != 0) {
            if (a1->f0x4f0_32 != 3) {
                a1->f0x4f0_32 = 3;
            }
            v2 = a1->f0x140_32;
            v3 = a1->f0x430_32;
            v4 = a1->f0x434_32;
            v5 = a1->f0x438_32;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            v7 = v2 & 0x1ffff;
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v10 = (((v2 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7 * v6->f0x8_32 + v6->f0x0_64 : 0;
            v11 = *(uint128_t *)(v10 + 112);
            v12 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v10 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v10 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v10 + 64), v11)));
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_shuffle32x4(v12, v11, 0, 1, 2, 7);
            v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
            v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
            v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            v20 = a1->f0x410_32;
            local_28 = a1->f0x414_64;
            sub_1446de950(a1, v20, &local_28, v19, (uint32_t)(v19 >> 32));
            return;
        }
    }
    if (a1->f0x4f0_32 == 7) {
        return;
    }
    a1->f0x4f0_32 = 7;
    return;
}

void sub_1446de950(struct class_146663950 *a1, uint128_t a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 1904) = v_shuffle32x4(v_shuffle32x4(insert128(a2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), as_u128(atan2f(as_f32((uint32_t)a2) - a4, as_f32(a5) - as_f32((uint32_t)v1))), 0, 1, 2, 4);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 8); return;
}

void sub_1446de9c0(struct class_146663950 *a1)
{
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 142, 1); return;
}

void sub_1446de9d0(struct s_1446de9d0_0 *a1)
{
    sub_1456d6e00(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_64, 1); return;
}

int32_t sub_1446de9f0(struct class_146663950 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1446de9f0_32 *v1;
    struct s_1446de9f0_33 *v2;
    uint32_t v3, v5;
    struct s_145411a60_1 *v4;
    struct s_1446de9f0_34 *v6;
    struct s_1446de9f0_35 *v7;
    struct s_1446de9f0_36 *v8;
    struct s_1446de9f0_37 *v9;
    uint8_t local_40[24];

    v1 = (struct s_1446de9f0_32 *)a1->f0x10_64;
    v2 = (struct s_1446de9f0_33 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0xc80000), 0)) {
        return 0;
    }
    if ((a1->f0x4c1_8 & 4) != 0 || (a2 != 0 && (a1->f0x1c8_8 & 4) == 0)) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140b2f3d0(v3) != 0) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_141557dc0(a1) != 0) {
            return 0;
        }
    }
    v4 = (struct s_145411a60_1 *)v2->f0x38_64;
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    sub_145411a60(((struct s_1450f0720_0 *)(local_40)), v4);
    v6 = ((struct s_1446de9f0_34 *)(*(ptr_u *)&local_40[16]));
    if (v6 == NULL) {
        sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
        return v5;
    }
    v7 = (struct s_1446de9f0_35 *)v6->f0x90_64;
    for (; v7 != NULL; v7 = ((struct s_1446de9f0_35 *)(v7->f0x98_64))) {
        v8 = (struct s_1446de9f0_36 *)v7->f0x80_64;
        v9 = (struct s_1446de9f0_37 *)v8->f0x48_64;
        if (((v9 == NULL) | ((v8->f0x154_8 & 1) == 0)) != 0) continue;
        if ((((void *)v9 == v1) | (v9->f0x30_8 != 3)) != 1) {
            sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
            return 0;
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
    return v5;
}

int32_t sub_1446deb20(struct class_146663950 *a1)
{
    struct s_1446deb20_32 *v1;
    struct s_14062d540_1 *v2;
    uint64_t v3;

    v1 = (struct s_1446deb20_32 *)a1->f0x10_64;
    v2 = (struct s_14062d540_1 *)sub_1411d14d0(a1->f0x140_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if ((a1->f0x4c1_8 & 4) != 0 || a1->f0x3c4_32 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14062d540(v1->f0x9c_32, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141557dc0(a1) == 0) {
        v3 = sub_1406e4300(v2);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return 0;
}

uint64_t sub_1446debb0(struct s_1446debb0_0 *a1)
{
    struct s_1446debb0_33 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7, *v9;
    uint8_t v8;

    v1 = (struct s_1446debb0_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v2 ^ v4) > 0x1ffff) {
        return (uint64_t)v1;
    }
    v5 = v1->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v1;
    }
    v6 = (void *)v1->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((char *)(v6)) + v3 * v1->f0x8_32;
    if (*(int8_t *)(((char *)(v7)) + 1217) < 0) {
        return (uint64_t)v1;
    }
    if ((*(uint8_t *)(((char *)(v7)) + 198) & 1) == 0) {
        v1 = (struct s_1446debb0_33 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != NULL) {
            v8 = atomic_add8((uint64_t)v1 + 3955, 1);
            v9 = ((char *)(v7)) + 1216;
            v1 = ((struct s_140001440_34 *)(*(ptr_u *)v9));
            if ((int16_t)(uint64_t)v1 >= 0) {
                v1 = (struct s_1446debb0_33 *)((uint64_t)v1 | 0x8000);
                *(ptr_u *)v9 = v1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1446dec70(struct s_1446dec70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_1446dec70_32 *v2;
    void *v6, *v11;
    struct s_1446dec70_33 *v8;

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
        return v5;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return (uint64_t)v6;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            return sub_141d55100(((struct s_140001440_32 *)(((char *)(v6)) + v3 * v2->f0x8_32)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), a1->f0x8_32, 0);
        }
    }
    return (uint64_t)v6;
}

void sub_1446ded30(struct s_1446ded30_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_1446ded30_32 *v2;
    void *v5;
    struct s_1446ded30_33 *v7;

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
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((~v8 & v7->f0x30_32) == 0) {
        if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
            sub_1418ff690(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
        }
    }
    return;
}

void sub_1446dedd0(struct class_146663950 *a1, struct s_144db62b0_0 *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    *(uint32_u *)a3 = a1->f0x318_32;
    v1 = a1->f0x314_32;
    *(uint32_u *)a4 = v1;
    if (__builtin_expect(!!(a2 == NULL || (int8_t)a1->f0x1c2_8 >= 0 || a1->f0x318_32 != v1), 1)) {
        return;
    }
    v2 = (void *)sub_1450e1790(a2, a1->f0x310_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = sub_1450e1760(v2, 0, 0xffffffff);
    }
    *(uint32_u *)a3 = v3;
    return;
}

uint64_t sub_1446dee40(struct s_1446dee40_0 *a1)
{
    struct s_1446dee40_32 *v1, *v5;
    uint8_t v2;
    uint64_t v3;
    struct s_141a6fd30_1 *v4;

    v1 = (struct s_1446dee40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1446dee40_32 *)sub_1400f7490(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x10_8 == 1) {
        v2 = atomic_add8((uint64_t)v1 + 3955, 255);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0 && a1->f0x12_8 == 0) {
        sub_1414955a0(((struct s_141495450_0 *)(((char *)((void *)v1)) + 64)), ((void *)(v3)));
    }
    if (a1->f0x11_8 == 1) {
        sub_141a6fca0(((struct s_140007210_32 *)(v1)), ((void *)(a1->f0x8_64)), a1->f0x14_32);
        sub_141a6fca0(((struct s_140007210_32 *)(v1)), ((void *)(a1->f0x8_64)), a1->f0x18_32);
        v4 = (struct s_141a6fd30_1 *)sub_14092e770(((struct class_1465a9410 *)(((char *)((void *)v1)) + 280)), a1->f0x1c_32);
        if (v4 != NULL) {
            sub_141a6fd20(((void *)(a1->f0x8_64)), v4);
        }
    }
    v5 = (struct s_1446dee40_32 *)a1->f0x0_64;
    if (v5->f0x30_8 != 3) {
        *(uint8_t *)(((char *)((void *)v1)) + 20) = *(uint8_t *)(((char *)((void *)v1)) + 20) & 0xf7;
        v1 = v5;
    } else {
        *(uint64_u *)(((char *)((void *)v1)) + 16) = *(uint64_u *)(((char *)((void *)v1)) + 16) & 0xfffffffe7fffffff;
        v1 = (struct s_1446dee40_32 *)sub_1403fe0d0(v5->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 72) = 0x1ffff;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1446def20(struct class_146663950 *a1)
{
    uint64_t rbp;
    struct s_1446def20_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_14096b6e0_1 *v4;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_1446def20_32 *)a1->f0x10_64;
    v2 = (void *)sub_144f99170(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_140d90500(v2, a1->f0x500_32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return rbp;
        }
    }
    v4 = (struct s_14096b6e0_1 *)sub_140d761f0(a1->f0x140_32);
    if (v4 == NULL) {
        rbp = 0;
        return rbp;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x11ebe8a;
    local_438 = 0;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_428)), v4, &local_438, 0);
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 44, ((struct s_14048acc0_3 *)(local_428)), 1);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    sub_1452a2530(v1, ((char *)((void *)a1)) + 1280, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return rbp;
}

void sub_1446df020(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v7;
    struct s_144db62b0_0 *v3;
    struct s_1446df020_32 *v4;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[24];
    uint8_t local_48[32];

    v1 = a1->f0x140_32;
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
            v3 = (struct s_144db62b0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x10_64;
    if ((uint8_t)sub_14210e380(v3, a1->f0x310_32) != 0) {
        local_64 = 0xffffffff;
        local_68 = 0xffffffff;
        sub_1446dedd0(a1, v3, &local_64, &local_68);
        *(ptr_u *)local_60 = v3;
        v8 = local_64;
        *(uint64_u *)&local_60[8] = v7;
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_1446df210;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint32_u *)&local_60[16] = v8;
        *(uint32_u *)&local_60[20] = local_68;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

void sub_1446df140(struct class_146663950 *a1)
{
    struct s_144db62b0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_50[20];
    uint8_t local_38[32];

    v1 = (struct s_144db62b0_0 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 != NULL) {
        v2 = a1->f0x310_32;
        if ((uint8_t)sub_14210e380(v1, v2) != 0) {
            v3 = a1->f0x10_64;
            *(ptr_u *)local_50 = v1;
            *(ptr_u *)local_38 = local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_1446df1c0;
            *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            *(uint32_u *)&local_50[16] = v2;
            *(uint64_u *)&local_50[8] = v3;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}

uint64_t sub_1446df1c0(struct s_1446df1c0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v1 = (void *)sub_14092e770(((struct class_1465a9410 *)(((char *)(v1)) + 280)), a1->f0x10_32);
        if (v1 != NULL) {
            return sub_141a6fd20(((void *)(a1->f0x8_64)), ((struct s_140708680_32 *)(v1)));
        }
    }
    return (uint64_t)v1;
}

struct s_141a6fca0_0 *sub_1446df210(struct s_1446df210_0 *a1)
{
    struct s_141a6fca0_0 *v1;

    v1 = (struct s_141a6fca0_0 *)sub_1400f7490(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    sub_141a6fca0(v1, ((void *)(a1->f0x8_64)), a1->f0x10_32);
    return ((struct s_140007210_32 *)(sub_141a6fca0(v1, ((void *)(a1->f0x8_64)), a1->f0x14_32)));
}

void sub_1446df260(struct class_146663950 *a1)
{
    struct s_14210e500_0 *v1;
    uint32_t v2;

    v1 = (struct s_14210e500_0 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 != NULL && *(uint64_u *)(a1->f0x10_64 + 224) != 0) {
        v2 = a1->f0x310_32;
        if (v2 != -1) {
            if ((uint8_t)sub_14210e500(v1, v2) != 0) {
                a1->f0x33d_8 = 1;
            }
        }
    }
    return;
}

int32_t sub_1446df2b0(struct class_146663950 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc80000) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0x1c9_8 & 0x40) != 0) {
            v2 = *(uint32_u *)(a1->f0x10_64 + 156);
            if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 0x10) != 0) {
                v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1632))), 64) == 0);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1446df320(struct class_146663950 *a1)
{
    struct s_1446df320_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v16, v21, v22, v25, v36, v38;
    struct s_1446df320_33 *v3;
    uint64_t v4, v8, v13, v26, v30, v33, v34, v37, v45;
    uint8_t v5, v24, v35, v42;
    struct s_1446df320_34 *v9;
    void *v12, *v15;
    struct s_1446df320_35 *v14;
    uint128_t v17, v18, v19, v23;
    float v20;
    struct s_1446df320_36 *v27;
    struct s_1446df320_37 *v28;
    struct s_1446df320_38 *v29;
    struct s_1446df320_39 *v31;
    struct s_1446df320_40 *v32;
    struct s_1446df320_42 *v39;
    struct s_1446df320_43 *v40;
    struct s_1446df320_44 *v41;
    struct s_1446df320_45 *v43;
    struct s_1446df320_47 *v44;
    uint8_t local_a8[16];
    uint64_t local_90;
    uint128_t local_88;

    if (__builtin_expect(!!((uint8_t)sub_141bb0e30((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1446df320_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1446df320_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v2);
    if (v4 == 0) {
        v5 = 0;
    } else if ((*(uint8_t *)(v4 + 148) & 1) != 0) {
        v5 = 1;
    } else {
        v5 = *(uint8_t *)(v4 + 288) & 1;
    }
    v6 = v3->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v6 & 0x20) != 0 && v3->f0x898_64 != 0), 1)) {
        v3->f0x54c_8 = v3->f0x54c_8 & 0xfb;
        return 0;
    }
    if ((v5 | ((v3->f0x8e8_64 != 0) & (uint8_t)(v6 >> 11))) == 1) {
        v3->f0x54c_8 = v3->f0x54c_8 & 0xfb;
        return 0;
    }
    v7 = a1->f0x140_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return 0;
    }
    v11 = v9->f0x30_32;
    if (__builtin_expect(!!((v10 & v11) != v11), 1)) {
        return 0;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return 0;
    }
    if ((a1->f0x1c1_8 & 2) != 0) {
        return 0;
    }
    v13 = (uint32_t)v8 * v9->f0x8_32;
    v14 = (struct s_1446df320_35 *)sub_1450718b0(v1, 1);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1446df2b0(a1) == 0) {
        return 0;
    }
    v15 = ((char *)(v12)) + v13;
    sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, local_a8, v14->f0x2b58_16, v14->f0x2b5a_8);
    v16 = *(uint32_u *)&g_14a9b3f50;
    v17 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8))))), v16) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_90, v14->f0x2b54_16, v14->f0x2b56_8);
    v18 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_90))))), v16);
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v19);
    v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)as_u128(atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v17)));
    v22 = v3->f0x4e4_32;
    v21 = v1->f0x9c_32;
    v23 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + 3.1415927f), insert128(v19, as_u32(v20), 0, 32), insert128(v19, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v19, as_u32(v20 + -6.2831855f), 0, 32));
    if ((uint8_t)sub_140b2f3d0(v21) == 0) {
        if ((uint8_t)sub_140638e80(v21) == 0) {
            v24 = 0;
            goto L_b38;
        }
    }
    if (((v22 != 0x15f0e3e5) & ((uint8_t)sub_141557410(v22) ^ 1)) != 0) {
        if ((a1->f0x1c8_8 & 0x20) != 0) {
            if ((uint8_t)sub_14164fee0(v1) != 0) {
                v25 = v1->f0x9c_32;
                v26 = ((uint64_t)(sub_1451cada0(v25)));
                v27 = (struct s_1446df320_36 *)sub_144da6540(v25);
                if (v27 != NULL) {
                    v28 = (struct s_1446df320_37 *)v27->f0x10a8_64;
                    if (((v28 == NULL) | (v26 == 0)) == 0) {
                        v29 = (struct s_1446df320_38 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v25, 0, 1, 1);
                        if (v29 == NULL) {
                            v30 = v25;
                        } else {
                            v31 = (struct s_1446df320_39 *)v29->f0x10_64;
                            if ((int8_t)v31->f0x351_8 < 0) {
                                v30 = v25;
                            } else {
                                v30 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                                if ((int32_t)v31->f0x360_32 > -1) {
                                    return v30;
                                }
                            }
                        }
                        if ((v28->f0xcb2_8 & 0x30) != 0) {
                            v32 = (struct s_1446df320_40 *)sub_142563470(((struct s_140212470_32 *)(v26 + 5136)), 0);
                            if (v32 != NULL) {
                                if ((*(uint8_t *)(v32->f0x10_64 + 840) & 0x10) != 0) {
                                    return (v30 & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1446dfec0(a1, v1, ((struct s_1400016d0_33 *)(v15)), v23) == 0) {
            sub_1446e05c0(a1, 0);
            return 0;
        }
        v33 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_1446e05c0(a1, v33);
        return 0;
    }
    v24 = 1;
L_b38:
    v34 = sub_144ef6280(v21);
    if (v34 == 0) {
        v35 = 0;
    } else {
        if ((*(uint8_t *)(v34 + 21) & 0x10) != 0) goto L_1446df70d;
        v35 = (*(uint8_t *)(v34 + 161) & 0x10) >> 4;
    }
    if (v35 == 0 && (a1->f0x1bc_32 & 0x400000) == 0) {
        return 0;
    }
L_1446df70d:
    v36 = a1->f0xd0_32 & 0x1fc0000;
    if (v36 == 0x780000) {
        return 0;
    }
    if (v36 == 0x380000) {
        if (*(float_u *)&g_14a951814 > a1->f0xd4_f32) {
            return 0;
        }
    }
    v37 = sub_1446dfb20(a1);
    v30 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v37 != 0) {
        return v30;
    }
    if (__builtin_expect(!!(a1->f0x33b_8 == 0), 1)) {
        v38 = v1->f0x9c_32;
        v39 = (struct s_1446df320_42 *)sub_1451cada0(v38);
        v40 = (struct s_1446df320_43 *)sub_144da6540(v38);
        if (v40 != NULL) {
            v41 = (struct s_1446df320_44 *)v40->f0x10a8_64;
            if (((v41 == NULL) | (v39 == NULL)) == 0) {
                v42 = v41->f0xcb2_8;
                if (v42 >= 64) {
                    if ((uint8_t)sub_140b808a0(v39->f0x8_64, 0) == 0) {
                        return v30;
                    }
                }
                if ((v42 & 0x20) != 0) {
                    v43 = (struct s_1446df320_45 *)sub_142563470(((struct s_140212470_32 *)(((char *)((void *)v39)) + 5136)), 0);
                    if (v43 != NULL && (*(uint8_t *)(v43->f0x10_64 + 840) & 0x10) != 0) {
                        a1->f0x344_8 = 1;
                        return v30;
                    }
                }
            }
        }
    }
    v44 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v44->f0xe94_32, ((void *)(v44->f0xe98_64)), 0x5fa5ba2) != 0) {
        return v30;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1446dfd10)(a1, local_a8, 162)   == 0) {
        local_88 = *(uint128_t *)local_a8;
        v45 = sub_1446e03b0(a1, v1, &local_88, v23);
        if ((v24 | ((uint8_t)v45 ^ 1)) != 1) {
            return v30;
        }
    } else {
        v45 = sub_1446dfec0(a1, v1, ((struct s_1400016d0_33 *)(v15)), v23);
        if ((v24 | ((uint8_t)v45 ^ 1)) == 0) {
            return v30;
        }
    }
    v33 = (uint32_t)v45;
    sub_1446e05c0(a1, v33);
    return 0;
}

int32_t sub_1446df8a0(struct class_146663950 *a1)
{
    struct s_1446df8a0_32 *v1;
    struct s_1446df8a0_33 *v2;
    uint32_t v3, v6, v8, v10, v12;
    struct s_140e0f5a0_0 *v4;
    uint64_t v5, v7, v13, v14;
    uint128_t v9;
    int32_t v11;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_1446df8a0_32 *)a1->f0x10_64;
    v2 = (struct s_1446df8a0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x140_32;
    if (sub_1411d14d0(v3) == 0) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0xc80000) {
        return 0;
    }
    v4 = (struct s_140e0f5a0_0 *)sub_1411d14d0(v3);
    v5 = sub_14210e3f0(a1);
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    if ((a1->f0x1c7_8 & 0x10) == 0 && (v2->f0x14_8 & 2) == 0) {
        if ((uint8_t)sub_14210dcd0(a1) == 0 && (v2->f0x4e4_32 != 0xe22e0892 || (int32_t)a1->f0x1c4_32 < 0)) goto L_b15;
    }
    v7 = sub_144e6ea40(v1->f0x9c_32);
    if (v7 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), 0x394622bf4) != 0) goto L_b15;
    }
    if ((uint8_t)sub_14164fee0(((struct s_1400016d0_33 *)(v1))) != 0) {
        v2->f0x3a_8 = v2->f0x3a_8 | 0x40;
    }
L_b15:
    v8 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!((int32_t)v8 >= 16 && v8 != 40 && (v2->f0x550_32 & 5) != 5 && v8 <= 45 && (v2->f0x54c_32 & 2) == 0), 0)) {
        if ((uint8_t)sub_14164fb50(v1, v4) == 0) {
            if (a1->f0x38c_8 == 0) {
                a1->f0x384_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x388_32 = 750;
                a1->f0x38c_8 = 1;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v4,   &v9);
            if (a1->f0x38c_8 == 1) {
                if (a1->f0x38d_8 == 0) {
                    v11 = *(uint32_u *)&g_14abbef40;
                    v10 = a1->f0x384_32;
                } else {
                    v12 = *(uint32_u *)&g_14abbef40;
                    a1->f0x384_32 = v12;
                    a1->f0x38d_8 = 0;
                    v10 = v12;
                    v11 = v12;
                }
                if ((int32_t)(v10 + a1->f0x388_32) <= v11) goto L_1446dfa6c;
            }
            if (!(as_f32((uint32_t)v9) > 10.0f) && !(-5.0f > as_f32((uint32_t)v9))) goto L_b33;
        L_1446dfa6c:
            v13 = a1->f0x4c0_64;
            if (((uint8_t)v13 & 0x10) == 0) {
                a1->f0x4c0_64 = v13 | 0x10;
            }
        } else {
            a1->f0x38c_8 = 0;
        }
    }
L_b33:
    if ((a1->f0x4c0_8 & 0x10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143852330(((struct s_1400016d0_33 *)(v1))) == 0) {
        return v6;
    }
    if ((a1->f0x4c2_8 & 1) == 0) {
        sub_143852a90(((struct s_1400016d0_33 *)(v1)));
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_1446bb060;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        local_50 = (uint64_t)v1;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        v14 = a1->f0x4c0_64;
        if (!((v14 >> 16) & 1)) {
            a1->f0x4c0_64 = v14 | 0x10000;
        }
    }
    return 0;
}

int8_t sub_1446dfb20(struct class_146663950 *a1)
{
    struct s_1446dfb20_32 *v1;
    uint32_t v2, v5, v9, v10, v18, v19;
    struct s_1446dfb20_33 *v3;
    uint16_t v4;
    uint64_t v6, v13, v14;
    struct s_144db62b0_0 *v7;
    struct s_1446dfb20_34 *v8;
    float v11, v12, v15, v16;
    uint8_t v17, v21;
    int32_t v20;

    v1 = (struct s_1446dfb20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1446dfb20_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    if ((a1->f0x1be_8 & 0x40) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return 0;
    }
    v5 = a1->f0x140_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_144db62b0_0 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    v11 = *(float_u *)&g_14a95180c;
    v12 = a1->f0x334_f32;
    if (v12 > v11 * v11) {
        if ((uint8_t)sub_145430cf0(v7, 23) == 0) {
            v13 = sub_145430cf0(v7, 35);
            if ((uint8_t)v13 == 0) {
                return 1;
            }
        }
    }
    v14 = sub_14210db20(v1, v5);
    if ((uint8_t)v14 == 0) {
        return 0;
    }
    v15 = *(float_u *)&g_14a951808;
    v16 = v15 * v15;
    if (!(v12 > v16) || a1->f0x374_8 != 1) {
        v17 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x375_8 == 0), 0)) {
            v14 = *(uint32_u *)&g_14abbef40;
            v18 = a1->f0x36c_32;
        } else {
            v19 = *(uint32_u *)&g_14abbef40;
            a1->f0x36c_32 = v19;
            a1->f0x375_8 = 0;
            v18 = v19;
            v14 = v19;
        }
        v20 = v18 + a1->f0x370_32;
        v17 = v20 <= (int32_t)v14;
    }
    v21 = 1;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        return v21;
    }
    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v12)) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_14a951810, (uint128_t)a1->f0xd8_32)) & 1) != 0) {
        return v21;
    }
    return 0;
}

int8_t sub_1446dfd10(struct class_146663950 *a1, void *a2)
{
    uint32_t v1, v5, v6, v8, v9, v10;
    uint64_t v2;
    struct s_14096c770_1 *v3;
    struct s_1446dfd10_32 *v4;
    bool v7;
    uint128_t v11, v12, v14, v15;
    float v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_98);
    v1 = a1->f0x140_32;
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
            v3 = (struct s_14096c770_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (a1->f0x1ba_8 & 0x20) != 0;
    v8 = a1->f0xd0_32 & 0x1fc0000;
    if (v8 != 0x200000) {
        v9 = -(int32_t)v7 | a1->f0x318_32;
        if ((uint8_t)sub_1450e1860(v3, v9) == 0) {
            v10 = a1->f0x310_32;
            if ((uint8_t)sub_14092e5d0(v3, v10) == 0) {
                local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_88, local_68);
                *(uint128_t *)a2 = *(uint128_t *)local_68;
                return 0;
            }
            sub_14096c770(local_68, v3, v10, 0, 0);
            v11 = *(uint128_t *)&local_68[48];
        } else {
            sub_1416c7c30(((struct s_14029a420_1 *)(local_68)), v3, v9);
            v11 = *(uint128_t *)&local_68[48];
        }
        *(uint128_t *)a2 = v11;
        v12 = v_fsub32x4(local_98, *(uint128_u *)a2);
        v13 = *(float_u *)&g_14a951940;
    } else {
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 1904);
        *(uint128_t *)a2 = v14;
        v12 = v_fsub32x4(local_98, v14);
        v13 = *(float_u *)&g_14a951944;
    }
    v15 = v_fmul32x4(v12, v12);
    return v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
}

int32_t sub_1446dfec0(struct class_146663950 *a1, struct s_1446dfec0_1 *a2, struct s_14096c770_1 *a3, uint128_t a4)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v50;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v49;
    struct s_1446dfec0_32 *v8;
    float v48;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5d0(a3, v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140803cf0(a3, v1, 16) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140803cf0(a3, v1, 28) != 0) {
        return 0;
    }
    if ((int8_t)a1->f0x1c2_8 < 0) {
        v2 = ((uint64_t)(sub_14167d0d0(a1)));
    } else {
        v2 = ((uint64_t)(sub_1410eaa40(a1, 1)));
    }
    if (v2 != 0 && (a1->f0x1bd_8 & 1) != 0) {
        return 0;
    }
    if (sub_144dd7540(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((a1->f0x1b8_32 >> 21) & 1) {
        v3 = 0xffffffff;
    } else {
        v3 = a1->f0x318_32;
    }
    v4 = a1->f0x310_32;
    if ((uint8_t)sub_140803cf0(a3, v4, 37) == 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x200000), 1)) {
            if ((uint8_t)sub_1450e1860(a3, v3) == 0) {
                sub_14096c770(local_f8, a3, v4, 0, 0);
                v5 = *(uint128_u *)&local_f8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                sub_14096c770(local_f8, a3, v4, 0, 0);
                sub_1416c7c30(((struct s_14029a420_1 *)(local_b8)), a3, v3);
                v6 = *(uint128_t *)local_b8;
                v7 = *(uint128_t *)&local_b8[48];
                v8 = (struct s_1446dfec0_32 *)sub_145305070(a3, v3);
                if (v8 != NULL && (v8->f0x31_8 & 0x20) != 0) {
                    local_118 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_118, &local_108);
                    v7 = local_108;
                }
                v9 = v_fsub32x4(*(uint128_t *)&local_f8[48], v7);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, v6), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = (uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v5 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v6);
            }
        } else {
            v18 = a1->f0x77c_32;
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = (uint128_t)as_u32(as_f32((uint32_t)v19) * 0.63661975f);
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
            v24 = v_sitof32x4(v23);
            v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
            v28 = v23 & u128(0x100000001, 0x100000001);
            v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
            v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
            v32 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v33 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
            v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 7), 0x3f800000);
            v35 = v_fadd32x4(v32, v34);
            v5 = v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 6, 5), v_fsub32x4(v34, v32), 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        v36 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v40, v_fneg32x4(v40)), v36);
    }
    v41 = v_shuffle32x4(v5, 0, 0, 1, 6, 3);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if (as_f32((uint32_t)v44) > 1e-6f) {
        v45 = rsqrtps(v44);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
        v47 = sub_144f7b090(v46, v_shuffle32x4(v46, v46, 1, 1, 3, 3));
        v48 = *(float_u *)&g_14a951938 * 0.017453292f;
        v49 = v_shuffle32x4((uint128_t)as_u32(v48 + as_f32((uint32_t)v47)), insert128(v47, as_u32(as_f32((uint32_t)v47) - v48), 0, 32), 0, 4, 2, 3);
        local_128 = v_select32x4(v_fcmp_ole32x4(v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49, v_fadd32x4(v49, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v49, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
        if ((uint8_t)sub_14190b540(&local_128, a4) != 0) {
            v50 = sub_14384e920(a2);
            return v50;
        }
    }
    return 0;
}

int8_t sub_1446e03b0(struct class_146663950 *a1, struct s_1450718c0_0 *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22;
    float v4, v5, v6, v12, v13, v14, v15;
    uint8_t v7;
    uint64_t v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_98);
    v3 = *(uint128_t *)local_98;
    v2 = *(uint32_u *)&local_98[8];
    v4 = *(float_u *)&g_14a951934;
    v5 = *(float_u *)&g_14a951938;
    v6 = *(float_u *)&g_14a95193c;
    if ((uint8_t)sub_14384e920(a2) == 0) {
        v7 = 0;
    } else {
        v8 = v_shuffle32x4(v1, v2, 0, 1, 4, 3);
        v9 = v_fsub32x4(v3, v8);
        v10 = v_fsub32x4(v8, v3);
        v11 = v_fmul32x4(v9, v9);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) / v6;
        v15 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v4 - v5, v5) * 0.017453292f;
        v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000))), v19, v_fneg32x4(v19)), v10);
        v21 = sub_144f7b090(v20, v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        v22 = v_shuffle32x4((uint128_t)as_u32(v15 + as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) - v15), 0, 32), 0, 4, 2, 3);
        local_b8 = v_select32x4(v_fcmp_ole32x4(v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22, v_fadd32x4(v22, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v22, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
        v23 = sub_14190b540(&local_b8, a4);
        if ((uint8_t)v23 != 0) {
            v7 = 1;
        } else {
            v7 = (a1->f0x4c1_8 & 0x40) >> 6;
        }
    }
    return v7;
}

void sub_1446e05c0(struct class_146663950 *a1, uint8_t a2)
{
    struct s_1446e05c0_33 *v1;
    float v2;
    uint32_t v3, v5;
    int32_t v4;
    struct s_1446e05c0_34 *v6;

    if (a2 == 0) {
        a1->f0x380_8 = 0;
        v1 = (struct s_1446e05c0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            v1->f0x54c_8 = v1->f0x54c_8 & 0xfb;
        }
    } else {
        if (a1->f0x380_8 == 0) {
            a1->f0x378_32 = *(uint32_u *)&g_14abbef40;
            v2 = *(float_u *)&g_14a951948 * 1000.0f;
            a1->f0x37c_32 = f32_to_i32_trunc(v2);
            a1->f0x380_8 = 1;
        }
        if (a1->f0x381_8 == 0) {
            v3 = a1->f0x378_32;
            v4 = *(uint32_u *)&g_14abbef40;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            a1->f0x378_32 = v5;
            a1->f0x381_8 = 0;
            v3 = v5;
            v4 = v5;
        }
        if ((int32_t)(v3 + a1->f0x37c_32) <= v4) {
            v6 = (struct s_1446e05c0_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v6 != NULL) {
                v6->f0x54c_8 = v6->f0x54c_8 | 4;
            }
        }
    }
    return;
}

void sub_1446e0680(struct class_146663950 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v7, v8, v9, v10, v11, v12, v23, v29, v30, v34, v35;
    struct s_1446e0680_32 *v2;
    uint64_t v3, v13, v14, v19, v20, v27, v33;
    struct s_1446e0680_34 *v4;
    struct s_1446e0680_33 *v5;
    struct class_1462b03e0 *v15;
    uint8_t v16, v17, v21;
    struct s_1414e0310_1 *v18;
    struct s_1446e0680_36 *v22;
    struct s_1446e0680_37 *v24;
    uint128_t v25, v31;
    struct s_1446e0680_38 *v26;
    struct s_14000b830_0 *v28;
    void *v32;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[24];
    uint128_t local_108;

    v1 = a1->f0x140_32;
    v2 = (struct s_1446e0680_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (!(v3 == 0x1ffff)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            a3 = (uint64_t)g_14abbe7c0;
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v8 = (v7 & v6) ^ v6;
            v4 = (struct s_1446e0680_34 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
            a3 = v8;
        }
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_14062d540(v2->f0x9c_32, v4, (a3 & 0xffffffffffffff00) | 1, 0) != 0) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 59, 1);
    }
    if (v4->f0x30_8 == 2) {
        *(uint64_u *)&local_128[16] = a1->f0x1c8_64;
        *(uint128_t *)local_128 = *(uint128_u *)&a1->f0x1b8_8;
        if ((uint8_t)sub_1414e1d40(v4, v2, local_128) != 0 || (v4->f0xb1_8 & 4) != 0) {
            if ((uint8_t)sub_14205dd70(v4->f0x9c_32) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 11, 1);
            }
        }
    }
    if (*(uint32_u *)(a1->f0x6d8_64 + 176) == 3) {
        return;
    }
    local_12c = 0xffffffff;
    local_130 = 0xffffffff;
    sub_14157c3d0(a1, &local_130, &local_12c);
    v9 = local_130;
    sub_141ab3970(a1, v9);
    v10 = local_12c;
    sub_141ab3840(a1, v10);
    if ((a1->f0x1ba_8 & 0x20) != 0) {
        v11 = 0xffffffff;
    } else {
        v12 = a1->f0x310_32;
        if ((uint8_t)sub_14092e5d0(v4, v12) == 0) {
            v11 = 0xffffffff;
        } else {
            v11 = (uint32_t)sub_1450e1760(((void *)(sub_1450e1790(v4, v12))), 0, v10);
        }
    }
    sub_14210dd90(a1, v11);
    if (__builtin_expect(!!((uint8_t)sub_141557dc0(a1) != 0), 0)) {
        if ((uint8_t)sub_145f28cb0(a1) == 0) {
            if ((a1->f0x1c7_8 & 2) != 0) {
                v13 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                return;
            }
            if ((uint8_t)sub_1413ae630(v2->f0x9c_32, v4) != 0) {
                if ((a1->f0x1c8_8 & 4) != 0 && (a1->f0x1ce_8 & 0x10) == 0) {
                    if ((uint8_t)sub_1446de9f0(a1, 1, 0) != 0) {
                        v14 = 180;
                        goto L_b54;
                    }
                }
                v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146228990 *)((struct class_146228990 *)&local_108))->ctor(v2, v4, a1->f0x318_32);
                v15->vt->vf1(v15, &local_108, 0);
                ((struct class_146209880 *)((struct class_146209880 *)&local_108))->dtor();
                v13 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                return;
            }
            if ((a1->f0x1c4_8 & 2) != 0 || v4->f0x30_8 != 3) {
                v16 = a1->f0x1b8_32;
                if ((v16 & 8) == 0) {
                    if ((uint8_t)sub_1411d23b0(a1) == 0) {
                        if ((v16 & 0x40) == 0) {
                            if (!(a1->f0x284_f32 > 0.0f)) {
                                if ((a1->f0x1bf_8 & 8) != 0) {
                                    v17 = (v4->f0xe8_32 & 0x380000) != 0x180000;
                                } else {
                                    v17 = 0;
                                }
                                v18 = (struct s_1414e0310_1 *)sub_1411d14d0(a1->f0x140_32);
                                v19 = sub_1414e0310(v2->f0x9c_32, v18);
                                v20 = sub_144da28f0(v2->f0x9c_32);
                                if ((uint8_t)v19 != 0 || v17 != 0 || (uint8_t)v20 == 0) goto L_b46;
                                if ((uint8_t)sub_14210da30(a1) != 0) {
                                    v13 = 24;
                                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                    return;
                                }
                                if ((uint8_t)sub_145430cf0(v4, 20) != 0) {
                                    v13 = 57;
                                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                    return;
                                }
                                if (*(uint32_u *)(a1->f0x6d8_64 + 220) != 0) {
                                    v21 = (uint8_t)(((uint32_t)a1->f0x4c0_64 >> 10) & 1) & *(uint8_t *)&g_149e412a8;
                                    if ((uint8_t)sub_1438405f0(v4->f0x30_8, v4->f0xfa_8) == 0 && v21 == 0) {
                                        v13 = 57;
                                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                        return;
                                    }
                                }
                                v22 = (struct s_1446e0680_36 *)sub_140d761f0(a1->f0x140_32);
                                if (v22 != NULL) {
                                    if ((a1->f0x1c1_8 & 0x40) != 0) {
                                        v13 = 57;
                                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                        return;
                                    }
                                    if ((uint8_t)sub_1419554f0(v2->f0x9c_32) != 0) {
                                        v13 = 57;
                                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                        return;
                                    }
                                    v23 = v22->f0x9c_32;
                                    v24 = (struct s_1446e0680_37 *)sub_144d9f7c0(v23);
                                    if (v24 != NULL) {
                                        v25 = cosf(v24->f0xf30_32);
                                        if (as_f32((uint32_t)v25) * v24->f0xf04_f32 >= 1.0f) {
                                            v13 = 57;
                                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                            return;
                                        }
                                    }
                                    v26 = (struct s_1446e0680_38 *)sub_144e63d10(v23);
                                    if (v26 != NULL && (v26->f0x234_8 & 0x10) != 0) {
                                        v13 = 57;
                                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                        return;
                                    }
                                }
                                if ((uint8_t)sub_1446e73a0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                                    v13 = 57;
                                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                                    return;
                                }
                            }
                        }
                        v14 = 3;
                        goto L_b54;
                    }
                }
            L_b46:
                if (__builtin_expect(!!(a1->f0x31c_32 == -1 || (a1->f0x1b8_8 & 1) == 0), 1)) {
                    v13 = 57;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                    return;
                }
                a1->f0x31c_32 = 0xffffffff;
                a1->f0x342_8 = 1;
            } else {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 97, 1);
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v27 = a1->f0x4c0_64;
        if (!((v27 >> 30) & 1)) {
            a1->f0x4c0_64 = v27 | 0x40000000;
        }
    } else {
        v28 = (struct s_14000b830_0 *)sub_1411d14d0(a1->f0x140_32);
        if ((a1->f0x1b8_8 & 2) != 0) {
            if (v28 == NULL) {
                v13 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                return;
            }
            v29 = a1->f0x310_32;
            if ((uint8_t)sub_141722c00(v28, v29, 0) == 0) {
                v13 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
                return;
            }
            v30 = v29;
        } else {
            if (v28 == NULL) goto L_1446e0919;
            v30 = a1->f0x310_32;
        }
        if ((uint8_t)sub_14123c390(v2, v28, v30) != 0) {
            if (a1->f0x4f0_32 != 0) {
                a1->f0x4f0_32 = 0;
            }
            local_108 = 0;
            if ((uint8_t)sub_1446e7410(a1, &local_108) != 0) {
                v31 = local_108;
                v32 = ((char *)((void *)a1)) + 1040;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, *(uint128_u *)v32)) & 7) != 0) {
                    *(uint128_t *)v32 = v31;
                }
                a1->f0x454_32 = (uint32_t)(v31 >> 96);
                v33 = sub_144dd7540(v2->f0x9c_32);
                if (v33 != 0) {
                    *(uint128_t *)(v33 + 2096) = *(uint128_t *)v32;
                }
            }
        }
    L_1446e0919:
        a1->f0x33d_8 = (uint8_t)sub_14210e500(v4, v9);
    }
    v13 = 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v13);
    return;
L_b54:
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), v14, 1);
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    a1->f0x31c_32 = 0xffffffff;
    a1->f0x304_32 = 0xffffffff;
    v34 = a1->f0x300_32;
    if (a1->f0x1a0_32 != v34) {
        a1->f0x1a0_32 = v34;
    }
    v35 = a1->f0x2fc_32;
    if (a1->f0x188_32 == v35) {
        return;
    }
    a1->f0x188_32 = v35;
    return;
}

void sub_1446e0c60(struct class_146663950 *a1)
{
    uint32_t v1, v6, v7, v20, v23, v38, v42, v44, v46, v49, v52, v71, v123, v124, v127, v128, v132, v133,
        v203, v206, v207, v210, v212, v214;
    struct s_1446e0c60_32 *v2, *v202;
    uint64_t v3, v36, v40, v45, v65, v67, v68, v125, v126, v129, v130, v187, v190, v192, v193, v195, v196,
        v208, v211, v215;
    struct s_1446e0c60_34 *v4;
    struct s_1446e0c60_33 *v5;
    struct s_1446e0c60_35 *v8;
    bool v9, v188, v209;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v24, v26, v28, v30, v34, v37, v39, v41,
        v50, v53, v57, v58, v59, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v95, v97, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v157, v159, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v205;
    struct s_1446e0c60_36 *v19;
    struct s_1446e0c60_37 *v22;
    float v25, v27, v29, v31, v32, v54, v55, v56, v60, v62, v94, v96, v98, v156, v158;
    struct s_1446e0c60_38 *v33;
    struct s_1446e0c60_39 *v35;
    struct s_1446e0c60_40 *v43;
    struct s_1446e0c60_41 *v47;
    struct s_1446e0c60_42 *v48;
    struct s_1446e0c60_43 *v51;
    uint8_t v61, v64, v69, v70;
    int32_t v63, v189, v191, v194, v213;
    struct s_1446e0c60_44 *v66;
    struct s_1446e0c60_47 *v131;
    struct s_1446e0c60_45 *v160;
    struct s_1446e0c60_46 *v161;
    void *v197, *v199, *v200;
    struct s_1403e5eb0_0 *v198;
    struct s_1446e0c60_48 *v201;
    struct s_1413b7360_1 *v204;
    struct class_1462b03e0 *v216;
    uint8_t local_2e8[64];
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1419ba3d0(a1);
    v1 = a1->f0x140_32;
    v2 = (struct s_1446e0c60_32 *)a1->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1446e0c60_34 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_1446e0c60_35 *)sub_144d9f7c0(v2->f0x9c_32);
    v9 = v8 == NULL;
    if (!v9) {
        if (*(uint8_t *)&g_14abbe097 == 1) {
            if ((uint8_t)sub_14527f5c0(v2, 1, 0, 1) != 0) {
                if (as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_1411d1700)(a1, 0, 0)) > 1.0f) {
                    sub_14096c770(local_1e8, v4, a1->f0x310_32, 0, 0);
                    v10 = *(uint128_t *)&local_1e8[48];
                    local_218 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_218, &local_1f8);
                    v11 = v_fsub32x4(v10, local_1f8);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = rsqrtps(v14);
                    v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
                    v17 = v_fmul32x4(v16, v11);
                    v18 = atan2f(v_fmuladd32x4(v_fneg32x4(v11), v16, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v17, v17, 1, 1, 3, 3));
                    v19 = (struct s_1446e0c60_36 *)sub_144ecfea0(v8);
                    local_228 = *(uint128_t *)v19;
                    v20 = v19->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_228, v20, 1,   &v21);
                    *(uint128_t *)local_1e8 = 0;
                    *(uint64_u *)&local_1e8[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_1e8[24] = 2;
                    sub_144e2d0f0(local_1e8, v18);
                    sub_144e2c700(v8, ((struct s_144e2c710_1 *)(local_1e8)));
                    v22 = (struct s_1446e0c60_37 *)sub_145033e90(v8);
                    local_238 = *(uint128_t *)v22;
                    v23 = v22->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v23, 1,   &v24);
                    v25 = as_f32((uint32_t)v24) - as_f32((uint32_t)v21);
                    v26 = insert128(v24, as_u32(v25), 0, 32);
                    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v28 = fmodf(v27 + v25, 6.2831855f);
                    v29 = as_f32((uint32_t)v28) - v27;
                    v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
                    v31 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v25), v26, v30), v30));
                    if (f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31) >= 0.1f) {
                        v32 = v31 / *(float_u *)&g_14abbef4c;
                        v33 = (struct s_1446e0c60_38 *)sub_144e63d10(v2->f0x9c_32);
                        if (v33 == NULL) {
                            v34 = 0;
                        } else {
                            v35 = (struct s_1446e0c60_39 *)v33->f0x860_64;
                            if (v35 == NULL) {
                                v34 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v33)) + 1584), *(uint128_u *)(((char *)((void *)v33)) + 2112));
                            } else if ((v35->f0x1d_8 & 2) == 0) {
                                v34 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v33)) + 1584), *(uint128_u *)(((char *)((void *)v33)) + 2112));
                            } else {
                                v36 = v33->f0x688_64;
                                *(uint64_u *)local_2a8 = 0xffffffff00000000;
                                *(uint64_u *)local_1e8 = v36;
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v37);
                                v38 = (uint32_t)(uint16_t)v37 | 0x10000;
                                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v33))->vf47(local_1e8, local_2a8, v38) == 0) {
                                    v34 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v33)) + 1584), *(uint128_u *)(((char *)((void *)v33)) + 2112));
                                } else {
                                    v39 = *(uint128_t *)(((char *)((void *)v33)) + 1584);
                                    sub_14551d6b0(*(uint64_u *)local_2a8, local_1e8, v38);
                                    v34 = v_fsub32x4(v39, *(uint128_u *)local_1e8);
                                }
                            }
                        }
                        v40 = sub_144e63d10(v2->f0x9c_32);
                        if (__builtin_expect(!!(v40 != 0), 1)) {
                            v41 = v_shuffle64x2(v34, v34, 1, 2);
                            *(uint128_t *)(v40 + 1584) = v_fadd32x4(v_shuffle32x4(v34, insert128(v41, as_u32(as_f32((uint32_t)v41) + v32), 0, 32), 0, 1, 4, 3), *(uint128_u *)(v40 + 2112));
                        }
                    }
                }
            }
        }
    }
    v42 = v2->f0x9c_32;
    v43 = (struct s_1446e0c60_40 *)sub_144ef6280(v42);
    if (v43 == NULL) {
        v44 = v42;
    } else {
        v45 = sub_14210e600(a1);
        v43->f0x18_32 = (v43->f0x18_32 & 0xfffffff7) + ((uint64_t)(uint8_t)v45 << 3);
        v44 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_145226d60(v44) != 0) {
        if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
            v46 = v4->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v46, v46 >> 16) != 0) goto L_b25;
        }
        v47 = (struct s_1446e0c60_41 *)sub_144fa1860(v44);
        if (v47 != NULL) {
            v47->f0xe61_8 = v47->f0xe61_8 | 4;
            v44 = v2->f0x9c_32;
        }
    }
L_b25:
    if ((uint8_t)sub_144da28f0(v44) != 0) {
        if (!v9 && *(uint8_t *)&g_14a9517f4 != 0 && v8->f0x14a0_f32 >= *(float_u *)&g_14a9517f0) {
            v48 = (struct s_1446e0c60_42 *)sub_145033e90(v8);
            local_248 = *(uint128_t *)v48;
            v49 = v48->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_248, v49, 1,   &v50);
            v51 = (struct s_1446e0c60_43 *)sub_144ecfea0(v8);
            local_258 = *(uint128_t *)v51;
            v52 = v51->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_258, v52, 1,   &v53);
            v54 = as_f32((uint32_t)v50) - as_f32((uint32_t)v53);
            v55 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v54 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54 + 3.1415927f), insert128(v50, as_u32(v54), 0, 32), insert128(v50, as_u32(v54 + 6.2831855f), 0, 32)), insert128(v50, as_u32(v54 + -6.2831855f), 0, 32)));
            if (*(float_u *)&g_14a9517ec > f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)) {
                v8->f0x171_8 = v8->f0x171_8 | 4;
            }
        }
        v56 = a1->f0x334_f32;
        sub_145071840(((struct s_1400ff690_0 *)(local_1e8)));
        sub_145430620(((struct s_145430620_0 *)(local_1e8)), v2, v4, 0xffffffff, 0);
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_1e8)), local_2a8);
        local_268 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_268, &local_208);
        v57 = v_fsub32x4(*(uint128_t *)local_2a8, local_208);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
        if (!(v60 > v56)) {
            v61 = 0;
            a1->f0x374_8 = v61;
            a1->f0x334_f32 = v60;
        } else if (a1->f0x374_8 != 0) {
            a1->f0x334_f32 = v60;
        } else {
            a1->f0x36c_32 = *(uint32_u *)&g_14abbef40;
            v62 = *(float_u *)&g_14a951804 * 1000.0f;
            v63 = f32_to_i32_trunc(v62);
            a1->f0x370_32 = v63;
            v64 = 1;
            a1->f0x374_8 = v64;
            a1->f0x334_f32 = v60;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14210e660(a1, a1->f0x318_32) == 0), 1)) {
        v65 = 57;
    } else {
        if (__builtin_expect(!!((a1->f0x1ca_8 & 0x20) != 0), 1)) {
            if ((uint8_t)sub_14164fb50(((struct class_1462e6510 *)(v2)), v4) == 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 149, 0);
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 150, 0);
                v65 = 5;
                goto L_b152;
            }
        }
        v66 = (struct s_1446e0c60_44 *)sub_144dd7540(v2->f0x9c_32);
        sub_1419cb800(a1);
        sub_1419cb690(a1);
        if (__builtin_expect(!!((uint8_t)sub_1411d1230(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
            v67 = sub_1411d19f0(v66->f0x4e4_32);
            sub_14573bc80(a1);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v67);
            if ((uint32_t)v67 != 43) {
                sub_144ecf9b0();
                return;
            }
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_1411d20e0(a1) != 0) {
            v65 = 5;
        } else {
            if ((uint8_t)sub_1419b9730(a1) == 0) {
                v68 = sub_1411d2930(a1);
                v69 = *(uint8_t *)(g_14666d4d0 + (uint32_t)v68);
                v70 = v69;
                if (v69 != 1) {
                    sub_1419b9d50(a1);
                    sub_1418da4d0(a1);
                    if ((uint8_t)sub_1411d2660(a1, (uint32_t)v68, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                } else {
                    sub_1419ba840(a1);
                }
                sub_1418da4d0(a1);
                sub_1411d1990(((struct s_1400016d0_33 *)(a1->f0x10_64)), (uint32_t)v68);
                if (__builtin_expect(!!((uint8_t)sub_14104e830(v2->f0x9c_32) != 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(v2, 0) == 0), 1)) {
                        *(uint8_t *)&local_2e8[63] = v69;
                        *(uint128_t *)local_2a8 = 0;
                        local_298 = u128(0x3f80000000000000, 0x0);
                        v71 = a1->f0x310_32;
                        if (__builtin_expect(!!((uint8_t)sub_1409714f0(((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), local_2a8, ((uint64_t)(&local_298)), v71, 2, 0) != 0), 0)) {
                            v72 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
                            v73 = v_fmul32x4(v72, v72);
                            v74 = v_shuffle32x4(v72, v72, 3, 3, 7, 7);
                            v75 = v_fmuladd32x4(v72, v74, v_fmul32x4(v_shuffle32x4(v72, v72, 1, 0, 4, 4), v_shuffle32x4(v72, v72, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                            v76 = (uint32_t)v72;
                            v77 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v75, v75)));
                            v78 = rsqrtps(v77);
                            v79 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v75, v75, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v80 = v_shuffle32x4(0, v79, 4, 1, 2, 3);
                            v81 = v_select32x4(v80, v74, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v73, v_shuffle32x4(v73, v73, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), 0, 5, 2, 3));
                            v82 = v_select32x4(v80, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v75);
                            v83 = rcpps(v81);
                            v84 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v82);
                            v86 = rcpps(v85);
                            v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
                            v89 = v_fmul32x4(v88, v88);
                            v90 = v_fmul32x4(v89, v89);
                            v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v87 & ((v85 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v88)));
                            v92 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v81, v84), v_select32x4(v_fcmp_olt32x4(0, v82), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v81, v84), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v82, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91)), ~v79 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v93 = v_shuffle64x2(v92, v92, 1, 2);
                            v94 = as_f32((uint32_t)v93) + 3.1415927f;
                            v95 = insert128(v93, as_u32(v94), 0, 32);
                            v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v94), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v97 = fmodf(v96 + v94, 6.2831855f);
                            v98 = as_f32((uint32_t)v97) - v96;
                            v99 = v_select32x4(insert128(v97, (uint32_t)-(int32_t)(v98 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v97, as_u32(v98), 0, 32));
                            v100 = *(uint128_t *)local_2a8;
                            v101 = v_shuffle32x4(v100, v_select32x4(insert128(v93, (uint32_t)-(int32_t)(v94 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93) + 6.2831855f), v95, v99), v99), -1, -1, 4, -1);
                            v102 = v_fmul32x4(v101, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v103 = (v102 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v104 = v_ftosi_rtz32x4(v_fadd32x4(v102, v103));
                            v105 = v_sitof32x4(v104);
                            v106 = v_fmuladd32x4(v105, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v105, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v101));
                            v107 = v_fmul32x4(v106, v106);
                            v108 = v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v109 = v_fmuladd32x4(v_fmul32x4(v107, v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v106);
                            v110 = v104 & u128(0x100000001, 0x100000001);
                            v111 = v_select32x4(v_eq32x4(v110, 0), v109, v108);
                            v112 = v_select32x4(v_sub32x4(0, v110), v109, v108);
                            v113 = v_select32x4(v_eq32x4(v104 & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v114 = v_select32x4(v_eq32x4(v_sub32x4(v104, v_eq32x4(v103, v103)) & u128(0x200000002, 0x200000002), 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v115 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v116 = v_shuffle32x4(v114, v113, 2, 6, 3, 7);
                            v117 = (uint32_t)v113;
                            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                            v119 = (uint32_t)v114;
                            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                            v121 = v_fmul32x4(v116, v_shuffle32x4(v113, v114, 1, 1, 5, 4));
                            v122 = v_shuffle32x4(v_shuffle32x4(v115, v114, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                            *(uint128_t *)local_1e8 = v_fmul32x4(v116, v_shuffle32x4(v114, v115, 1, 1, 5, 4));
                            *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v122, v120, v_fmul32x4(v121, v118));
                            v123 = *(uint32_u *)&g_14a951928;
                            *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v_fneg32x4(v118), v122, v_fmul32x4(v121, v120));
                            v124 = *(uint32_u *)&g_14a951924;
                            *(uint128_t *)&local_1e8[48] = v100;
                            if ((uint8_t)sub_1458e4130(v2, local_1e8, v124, v123, 0) != 0) {
                                v125 = a1->f0x4c0_64;
                                if (((uint8_t)v125 & 1) != 0) {
                                    v65 = 29;
                                    goto L_b152;
                                }
                                a1->f0x4c0_64 = v125 | 1;
                                v65 = 29;
                                goto L_b152;
                            }
                        }
                        v70 = *(uint8_t *)&local_2e8[63];
                    }
                }
                if ((uint8_t)sub_141557c70(a1) != 0) {
                    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)sub_1411d1700(a1, 0))), 1)) {
                        v126 = a1->f0x4c0_64;
                        if (!((v126 >> 12) & 1)) {
                            a1->f0x4c0_64 = v126 | 0x1000;
                        }
                        v127 = a1->f0x140_32;
                        v128 = a1->f0x310_32;
                        v129 = (uint64_t)v127 & 0x1ffff;
                        if (v129 == 0x1ffff) {
                            v130 = 0;
                        } else {
                            v131 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v127 >> 17) & 0x1f) << 3))));
                            if (v131 == NULL) {
                                v130 = 0;
                            } else {
                                v132 = v131->f0x30_32;
                                v133 = *(uint32_u *)(v131->f0x28_64 + (v129 << 2));
                                v130 = (((v127 >> 22) ^ ((v133 >> 17) & 0x3ff)) | ((v133 & v132) ^ v132)) == 0 ? v131->f0x8_32 * (uint32_t)v129 + v131->f0x0_64 : 0;
                            }
                        }
                        sub_14384e560(v130, v128);
                        *(uint128_t *)local_1e8 = 0;
                        *(uint64_u *)local_2a8 = 0;
                        *(uint64_u *)&local_2a8[8] = 0x3f80000000000000;
                        sub_1409714f0(v4, local_1e8, ((uint64_t)(local_2a8)), a1->f0x310_32, 3, 0);
                        v134 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_2a8);
                        v135 = v_fmul32x4(v134, v134);
                        v136 = v_shuffle32x4(v134, v134, 3, 3, 7, 7);
                        v137 = v_fmuladd32x4(v134, v136, v_fmul32x4(v_shuffle32x4(v134, v134, 1, 0, 4, 4), v_shuffle32x4(v134, v134, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                        v138 = (uint32_t)v134;
                        v139 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v137, v137)));
                        v140 = rsqrtps(v139);
                        v141 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v137, v137, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v142 = v_shuffle32x4(0, v141, 4, 1, 2, 3);
                        v143 = v_select32x4(v142, v136, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v135, v_shuffle32x4(v135, v135, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v139), 0, 5, 2, 3));
                        v144 = v_select32x4(v142, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v137);
                        v145 = rcpps(v143);
                        v146 = v143 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v147 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v145, v145), v144);
                        v148 = rcpps(v147);
                        v149 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v147 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v150 = v_select32x4(v149, v_fmuladd32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v148, v_fneg32x4(v148)), v147);
                        v151 = v_fmul32x4(v150, v150);
                        v152 = v_fmul32x4(v151, v151);
                        v153 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v151, v150), v_fmuladd32x4(v151, v_fmuladd32x4(v151, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v149 & ((v147 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v150)));
                        v154 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v143, v146), v_select32x4(v_fcmp_olt32x4(0, v144), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v143, v146), v_fadd32x4(v153, v_select32x4(v_fcmp_olt32x4(v144, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v153)), ~v141 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v155 = v_shuffle64x2(v154, v154, 1, 2);
                        v156 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v155)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v157 = fmodf(v156 + as_f32((uint32_t)v155), 6.2831855f);
                        v158 = as_f32((uint32_t)v157) - v156;
                        v159 = v_select32x4(insert128(v157, (uint32_t)-(int32_t)(v158 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v157, as_u32(v158), 0, 32));
                        *(uint128_t *)(((char *)((void *)a1)) + 1904) = v_shuffle32x4(*(uint128_t *)local_1e8, v_select32x4(insert128(v155, (uint32_t)-(int32_t)(as_f32((uint32_t)v155) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v155)), v155, v159), v159), 0, 1, 2, 4);
                        v65 = 8;
                        goto L_b152;
                    }
                }
                if (__builtin_expect(!!((a1->f0x4c3_8 & 0x40) != 0), 0)) {
                    v160 = (struct s_1446e0c60_45 *)sub_144dd79f0(v2->f0x9c_32);
                    if (v160 != NULL) {
                        v161 = (struct s_1446e0c60_46 *)v160->f0x11e8_64;
                        if (v161 != NULL) {
                            v162 = *(uint128_t *)(((char *)((void *)v161)) + 0x27d0);
                            if (__builtin_expect(!!(v161->f0x24a1_8 != 1), 1)) {
                                v163 = 0;
                                v164 = 0xbf800000;
                            } else {
                                ((void (*)(FD_ANYARGS))sub_1405a1440)(v161,   &v163);
                                if ((v161->f0x24a1_8 & 1) != 0) {
                                    v164 = 0x3dcccccd;
                                } else {
                                    v164 = 0xbf800000;
                                }
                            }
                            v165 = v_shuffle32x4(v163, v163, -1, -1, 4, -1);
                            v166 = v_fmul32x4(v165, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v167 = (v166 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v168 = v_ftosi_rtz32x4(v_fadd32x4(v166, v167));
                            v169 = v_sitof32x4(v168);
                            v170 = v_fmuladd32x4(v169, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v169, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v165));
                            v171 = v_fmul32x4(v170, v170);
                            v172 = v_fmuladd32x4(v_fmul32x4(v171, v170), v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v170);
                            v173 = v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v174 = v168 & u128(0x100000001, 0x100000001);
                            v175 = v_select32x4(v_eq32x4(v174, 0), v172, v173);
                            v176 = v_select32x4(v_sub32x4(0, v174), v172, v173);
                            v177 = v_select32x4(v_eq32x4(v168 & u128(0x200000002, 0x200000002), 0), v175, v175 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v178 = v_select32x4(v_eq32x4(v_sub32x4(v168, v_eq32x4(v167, v167)) & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v179 = v177 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v180 = v_shuffle32x4(v178, v177, 2, 6, 3, 7);
                            v181 = v_shuffle32x4(v_shuffle32x4(v179, v178, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                            v182 = (uint32_t)v177;
                            v183 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                            v184 = (uint32_t)v178;
                            v185 = v_shuffle32x4(v184, v184, 0, 0, 0, 0);
                            v186 = v_fmul32x4(v180, v_shuffle32x4(v177, v178, 1, 1, 5, 4));
                            *(uint128_t *)local_1e8 = v_fmul32x4(v180, v_shuffle32x4(v178, v179, 1, 1, 5, 4));
                            *(uint128_t *)&local_1e8[16] = v_fmuladd32x4(v181, v185, v_fmul32x4(v186, v183));
                            *(uint128_t *)&local_1e8[32] = v_fmuladd32x4(v_fneg32x4(v183), v181, v_fmul32x4(v186, v185));
                            *(uint128_t *)&local_1e8[48] = v162;
                            if ((uint8_t)sub_1458e4130(v2, local_1e8, 0.5f, v164, 1) != 0) {
                                v187 = a1->f0x4c0_64;
                                if (!((v187 >> 30) & 1)) goto L_b135;
                                a1->f0x4c0_64 = v187 & 0xffffffffbfffffff;
                                goto L_b135;
                            }
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 185) == 0), 1)) {
                    v188 = v66 == NULL;
                    if (v188 || (v66->f0x554_8 & 1) == 0) {
                        v189 = a1->f0x68_32;
                        if (v189 >= 1) {
                            v190 = (int64_t)v189 + 1;
                            v191 = 0;
                            do {
                                v192 = *(uint64_u *)(((char *)((void *)a1)) + (v190 << 3) + 16);
                                if (v192 != 0) {
                                    *(uint64_u *)(local_2e8 + ((int64_t)v191 << 3) + 256) = v192;
                                    v191 = v191 + 1;
                                }
                                v190 = v190 - 1;
                            } while (v190 > 1);
                            if (v191 != 0) {
                                for (;;) {
                                    v193 = *(uint64_u *)(local_2e8 + ((int64_t)v191 << 3) + 248);
                                    if ((*(uint32_u *)(v193 + 208) & 0x7ff) == 185) break;
                                    v194 = *(uint32_u *)(v193 + 104);
                                    v191 = v191 - 1;
                                    if (v194 < 1) goto continue_b74;
                                    v195 = (int64_t)v194 + 1;
                                    do {
                                        v196 = *(uint64_u *)(v193 + (v195 << 3) + 16);
                                        if (v196 != 0) {
                                            *(uint64_u *)(local_2e8 + ((int64_t)v191 << 3) + 256) = v196;
                                            v191 = v191 + 1;
                                        }
                                        v195 = v195 - 1;
                                    } while (v195 > 1);
                                continue_b74:
                                    if (v191 == 0) goto L_b97;
                                }
                                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1e8))->ctor(((struct class_1461bf888 *)(v193 + 536)));
                                v197 = ((char *)((void *)a1)) + 1288;
                                sub_140f20b70(((struct class_1461bf888 *)(v197)), ((struct class_1461bf888 *)(local_1e8)));
                                if ((a1->f0x1c8_32 & 0x600000) == 0x200000) {
                                    v198 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2->f0x9c_32);
                                    if (((v198 == NULL) | v188) == 0) {
                                        if ((uint8_t)sub_1403e5eb0(v198, ((struct class_1461bf888 *)(v197))) != 0) {
                                            if ((uint8_t)sub_1417e38a0(((struct s_14096a6c0_0 *)(((char *)((void *)v66)) + 2744))) != 0) {
                                                v199 = (void *)v66->f0xac0_64;
                                                if (((v199 == NULL) | (v66->f0xac8_32 == -1)) == 0) {
                                                    v200 = ((char *)(v199)) + (uint64_t)(v66->f0xabc_32 - 1) * 288;
                                                    if (*(uint8_t *)(((char *)(v200)) + 165) == 1 && *(uint8_t *)(((char *)(v200)) + 167) == 0) {
                                                        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 150, 1);
                                                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                                        v65 = 7;
                                                        goto L_b152;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b97:
                        if ((a1->f0x1c8_8 & 4) != 0 && (a1->f0x1ce_8 & 0x10) != 0) {
                            v201 = (struct s_1446e0c60_48 *)sub_144fdf400(v2->f0x9c_32);
                            if (v201 != NULL) {
                                if ((int32_t)sub_1406d87b0(v201->f0x6080_16) >= 21) {
                                    if (__builtin_expect(!!((uint8_t)sub_1446de9f0(a1, 1, 1) != 0), 0)) {
                                        v65 = 50;
                                        goto L_b152;
                                    }
                                }
                            }
                        }
                        if ((uint8_t)sub_14167c9e0(a1) != 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        sub_14210e7c0(a1);
                        sub_1414b72d0(a1);
                        if (a1->f0xd4_f32 > 3.0f) {
                            sub_1446e6e10(a1);
                        } else if ((uint8_t)sub_1413e6420(v2, v4, 0x47bf9de2, a1->f0x310_32) != 0) {
                            sub_1446e6e10(a1);
                        }
                        v202 = (struct s_1446e0c60_32 *)a1->f0x10_64;
                        v203 = v202->f0x9c_32;
                        if ((uint8_t)sub_144e52850(v203) != 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        if ((uint8_t)sub_1419cb4e0(a1->f0x140_32) == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        v204 = (struct s_1413b7360_1 *)sub_1402ec830();
                        if (v204 == NULL) {
                            sub_144ecf9b0();
                            return;
                        }
                        v205 = *(uint128_t *)(((char *)((void *)v202)) + 112);
                        v206 = a1->f0x32c_32;
                        v207 = a1->f0x330_32;
                        local_288 = *(uint128_t *)(((char *)((void *)v204)) + 112);
                        local_278 = v205;
                        if ((uint8_t)sub_14385fc80(&local_278, &local_288, v207, v206) != 0) {
                            *(ptr_u *)local_1e8 = local_2a8;
                            *(ptr_u *)&local_1e8[8] = (void *)sub_1433cc430;
                            *(ptr_u *)local_2a8 = v202;
                            *(ptr_u *)&local_2a8[8] = v204;
                            *(ptr_u *)&local_1e8[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1e8)));
                            a1->f0x32c_32 = a1->f0x32c_32 + 1;
                            a1->f0x330_32 = (uint32_t)sub_144fd53c0();
                            sub_144ecf9b0();
                            return;
                        }
                        if ((uint8_t)sub_1446dcee0(a1->f0xd0_32, v206) == 0) {
                            sub_144ecf9b0();
                            return;
                        }
                        sub_14385fb90(v203, v204);
                        sub_144ecf9b0();
                        return;
                    }
                }
                v208 = a1->f0x4c0_64;
                if (__builtin_expect(!!(!((v208 >> 30) & 1)), 0)) {
                    if (__builtin_expect(!!((a1->f0x1c8_8 & 4) == 0 || (a1->f0x1ce_8 & 0x10) == 0), 0)) {
                        if ((uint8_t)sub_14164fb50(((struct class_1462e6510 *)(v2)), v4) == 0) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            v65 = 7;
                            goto L_b152;
                        }
                        if ((uint8_t)sub_14195e6c0(((struct s_14096a6c0_0 *)(a1->f0x6d8_64)), v4->f0x9c_32, v2->f0x9c_32, a1->f0x310_32, ((uint64_t)(((char *)((void *)a1)) + 1288))) != 0) {
                            a1->f0x310_32 = 0xffffffff;
                            v65 = 5;
                            goto L_b152;
                        }
                        v209 = v70 == 0;
                        if (v209) {
                            if ((uint32_t)v68 == 2) {
                                v65 = 14;
                                goto L_b152;
                            }
                            v210 = (uint32_t)v68 & 0xfffffffe;
                            if ((((uint32_t)v68 != 5) & (v210 != 8)) == 0) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                v65 = 7;
                                goto L_b152;
                            }
                            if ((((uint32_t)v68 != 3) & (v210 != 6)) == 0) {
                                v65 = 10;
                                goto L_b152;
                            }
                            if ((uint32_t)v68 == 16) goto L_b148;
                            if ((uint32_t)v68 == 14) {
                                v65 = 24;
                                goto L_b152;
                            }
                            if ((uint32_t)v68 == 4) {
                                v65 = 11;
                                goto L_b152;
                            }
                            if ((uint32_t)v68 - 17 <= 2) goto L_b145;
                            if ((uint32_t)v68 == 13) {
                                sub_144ecf9b0();
                                return;
                            }
                            if ((uint32_t)v68 == 22) {
                                v65 = 57;
                                goto L_b152;
                            }
                            if ((uint32_t)v68 == 20) {
                                v65 = 12;
                                goto L_b152;
                            }
                        }
                        sub_141ab3c10(a1);
                        v211 = a1->f0x4c0_64;
                        if ((v211 >> 14) & 1) {
                            v65 = 30;
                            goto L_b152;
                        }
                        if ((uint8_t)sub_14588b7e0(a1) != 0) {
                            if (((uint8_t)v211 & 1) != 0) {
                                v65 = 29;
                                goto L_b152;
                            }
                            a1->f0x4c0_64 = v211 | 1;
                            v65 = 29;
                            goto L_b152;
                        }
                        if (!v209) {
                            if (a1->f0x3a4_8 == 0) {
                                a1->f0x39c_32 = *(uint32_u *)&g_14abbef40;
                                a1->f0x3a0_32 = 2000;
                                a1->f0x3a4_8 = 1;
                            }
                            if (a1->f0x3a5_8 == 0) {
                                v212 = a1->f0x39c_32;
                                v213 = *(uint32_u *)&g_14abbef40;
                            } else {
                                v214 = *(uint32_u *)&g_14abbef40;
                                a1->f0x39c_32 = v214;
                                a1->f0x3a5_8 = 0;
                                v212 = v214;
                                v213 = v214;
                            }
                            if ((int32_t)(v212 + a1->f0x3a0_32) > v213) {
                                sub_144ecf9b0();
                                return;
                            }
                        }
                        sub_1446dc980(a1);
                        sub_144ecf9b0();
                        return;
                    }
                L_b145:
                    if ((uint8_t)sub_1446deb20(a1) != 0) {
                        v215 = a1->f0x4c0_64;
                        if ((v215 >> 9) & 1) {
                            v65 = 50;
                            goto L_b152;
                        }
                        a1->f0x4c0_64 = v215 | 0x200;
                        v65 = 50;
                        goto L_b152;
                    }
                L_b148:
                    if (__builtin_expect(!!((uint8_t)sub_1446de9f0(a1, 1, 1) != 0), 0)) {
                        v65 = 50;
                        goto L_b152;
                    }
                    v216 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_146228990 *)((struct class_146228990 *)local_1e8))->ctor(v2, v4, a1->f0x318_32);
                    v216->vt->vf1(v216, local_1e8, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_1e8))->dtor();
                    v65 = 57;
                    goto L_b152;
                }
                a1->f0x4c0_64 = v208 & 0xffffffffbfffffff;
            L_b135:
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 1);
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
                sub_144ecf9b0();
                return;
            }
            v65 = 3;
        }
    }
L_b152:
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v65);
    sub_144ecf9b0();
    return;
}

void sub_1446e2460(struct class_146663950 *a1)
{
    uint64_t v1, v3, v10, v11, v13;
    struct s_1446e2460_32 *v2;
    uint32_t v4, v6, v7, v8, v9;
    struct s_1446e2460_34 *v5;
    struct s_1446e2460_33 *v12;

    if (a1->f0xd4_f32 > *(float_u *)&g_14a951844) {
        v1 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_1446e2460_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140aa9ab0(v2) == 0) {
        if ((uint8_t)sub_14157c310(a1) != 0) {
            return;
        }
        v3 = a1->f0x4c0_64;
        if (!((v3 >> 11) & 1)) {
            v4 = a1->f0x140_32;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            v6 = v4 & 0x1ffff;
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v9 = (v8 & v7) ^ v7;
            v10 = sub_14062d540(v2->f0x9c_32, ((struct s_1400016d0_33 *)((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | v9) == 0 ? v6 * v5->f0x8_32 + v5->f0x0_64 : 0)), ((uint64_t)v9 & 0xffffffffffffff00) | 1, 0);
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 59, (uint8_t)v10);
            v1 = 1;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v11 = v3 & 0xfffffffffffff7ff;
    } else {
        v12 = (struct s_1446e2460_33 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v12 != NULL) {
            if (!(5.0f > v12->f0x6eb4_f32)) {
                v1 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
        v13 = a1->f0x4c0_64;
        if ((v13 >> 11) & 1) {
            return;
        }
        v11 = v13 | 0x800;
    }
    a1->f0x4c0_64 = v11;
    return;
}

void sub_1446e25a0(struct class_146663950 *a1)
{
    uint64_t v1, v17;
    struct s_1446e25a0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16;
    struct s_1446e25a0_34 *v4;
    struct s_1446e25a0_35 *v12;

    if (__builtin_expect(!!(a1->f0xd4_f32 > *(float_u *)&g_14a9519ac), 1)) {
        v1 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_1446e25a0_32 *)a1->f0x10_64;
    if ((a1->f0x4c4_8 & 4) != 0) {
        v3 = a1->f0x140_32;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v5 = v3 & 0x1ffff;
        v6 = v4->f0x30_32;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v8 = (v7 & v6) ^ v6;
        if (__builtin_expect(!!((uint8_t)sub_14062d540(v2->f0x9c_32, ((struct s_1400016d0_33 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0)), ((uint64_t)v8 & 0xffffffffffffff00) | 1, 0) != 0), 1)) {
            v1 = 57;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    } else {
        v9 = v2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1411d1230)(v9, 57)   != 0), 1)) {
            v10 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v9, 57)   + 1252);
            v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411d19f0)(v10, 57);
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        if (*(uint8_t *)(g_14666d4d0 + (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1411d2930)(a1, 57)) != 1) {
            sub_1419b9d50(a1);
        } else {
            sub_1419ba3d0(a1);
        }
        if ((uint8_t)sub_1419b9cd0(a1) == 0) {
            v11 = a1->f0x140_32;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            v13 = v11 & 0x1ffff;
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            v16 = (v15 & v14) ^ v14;
            v17 = sub_14062d540(v2->f0x9c_32, ((struct s_1400016d0_33 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | v16) == 0 ? v13 * v12->f0x8_32 + v12->f0x0_64 : 0)), ((uint64_t)v16 & 0xffffffffffffff00) | 1, 0);
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 59, (uint8_t)v17);
            v1 = 1;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    return;
}

void sub_1446e2740(struct class_146663950 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4c0_64;
    if ((v1 >> 34) & 1) {
        a1->f0x4c0_64 = v1 & 0xfffffffbffffffff;
    }
    return;
}

void sub_1446e2760(struct class_146663950 *a1)
{
    struct s_1446e2760_32 *v1;
    struct s_14529f360_0 *v2;
    float v3;
    uint128_t v4, v6, v7, v32, v33;
    void *v5, *v9, *v24, *v26, *v27, *v43, *v46;
    uint64_t v8, v11, v17, v20, v28, v29, v30, v31, v34, v36, v37, v44, v45;
    uint32_t v10, v18, v19, v22, v23, v38;
    v256_t v12, v13, v14, v39, v40, v41;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1446e2760_33 *v21;
    uint16_t v25, v42;
    struct s_140a00f00_0 *v35;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint8_t local_a48[16];
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[20];
    uint8_t local_9d8[224];
    uint64_t local_8f8;
    uint8_t local_880[396];
    uint8_t local_6e8[241];
    uint64_t local_548;
    uint64_t local_540;
    uint8_t local_538[25];
    uint8_t local_468[144];
    uint8_t local_3d8[16];
    uint8_t local_360[396];
    uint8_t local_1c8[241];
    uint64_t local_c8;
    uint64_t local_c0;

    v1 = (struct s_1446e2760_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1414b72d0(a1);
    sub_141aa1a60(a1, __noarg, __noarg);
    v3 = a1->f0x234_f32;
    if ((a1->f0x1c9_8 & 0x40) == 0) {
        v4 = (uint128_t)as_u32(v3);
    } else {
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3fd9999a, as_u32(f32_min_x86(1.7f, v3)), 0, 32);
        a1->f0x234_32 = v4;
    }
    *(uint32_u *)local_a48 = v4;
    *(uint64_u *)&local_a48[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_a48)), v4);
    *(uint32_u *)&local_a48[4] = 0x3f000000;
    v5 = ((char *)((void *)a1)) + 1904;
    v6 = *(uint128_t *)v5;
    v7 = a1->f0x77c_32;
    if ((uint8_t)sub_140dcf180(v1->f0x9c_32) != 0) {
        local_a08 = v6;
        a1->f0x394_32 = (uint32_t)sub_1446e6c40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32, &local_a08, v4);
    }
    v8 = a1->f0x4c0_64;
    if ((v8 >> 25) & 1) {
        v8 = v8 & 0xfffffffffdffffff;
        a1->f0x4c0_64 = v8;
    }
    v9 = ((char *)((void *)a1)) + 1592;
    if ((v8 >> 12) & 1) {
        local_a18 = v6;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_3d8))->ctor(((struct s_140007b80_0 *)(local_a48)), &local_a18);
        memcpy(local_360, v9, 136);
        v10 = *(uint32_u *)&g_14a9518d4;
        *(uint32_u *)&local_360[136] = a1->f0x6c0_32;
        *(uint128_u *)&local_360[140] = *(uint128_u *)(((char *)((void *)a1)) + 1732);
        *(uint8_t *)&local_360[156] = a1->f0x6d4_8;
        *(uint8_t *)&local_1c8[240] = 1;
        *(uint16_u *)&local_1c8[236] = 0;
        *(uint32_u *)&local_1c8[228] = v10;
        *(ptr_u *)local_9f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_9d8)));
        *(ptr_u *)local_9f8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_9d8[176] = 0;
        *(uint32_u *)&local_9d8[180] = 0x3f800000;
        *(uint8_t *)&local_9d8[192] = 0;
        *(uint64_u *)&local_9d8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_9d8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_9f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_9d8)));
        v11 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_9d8[112] = 0;
        *(uint64_u *)&local_9d8[136] = v11;
        *(uint64_u *)&local_9d8[120] = 0;
        *(uint32_u *)&local_9d8[160] = 0xbf800000;
        *(uint32_u *)&local_9d8[152] = 0;
        *(uint8_t *)&local_9d8[176] = 0;
        *(uint8_t *)&local_9d8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_9f8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_9f8)), v7);
        *(uint32_u *)&local_360[392] = *(uint32_u *)&local_9f8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_1c8)), ((struct s_140792d60_1 *)(local_9d8)));
        v12 = *(v256_u *)&local_9d8[132];
        v13 = *(v256_u *)&local_9d8[176];
        v14 = *(v256_u *)&local_9d8[192];
        *(v256_u *)&local_1c8[112] = *(v256_u *)&local_9d8[112];
        *(v256_u *)&local_1c8[132] = v12;
        *(v256_u *)&local_1c8[176] = v13;
        *(v256_u *)&local_1c8[192] = v14;
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_8f8))->ctor_9(((struct s_1411f3b50_1 *)(local_3d8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(&local_8f8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_468)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_8f8))->dtor();
        *(ptr_u *)local_3d8 = (void *)&g_1466e5460;
        v15 = (struct s_1450cb0e0_0 *)local_c0;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, &local_c0);
        }
        local_c0 = 0;
        v16 = (struct s_1450cb0e0_0 *)local_c8;
        if (v16 == NULL) {
            return;
        }
        v17 = (uint64_t)&local_c8;
    } else {
        local_a28 = v6;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8f8))->ctor(((struct s_140007b80_0 *)(local_a48)), &local_a28);
        memcpy(local_880, v9, 136);
        v18 = *(uint32_u *)&g_14a9518d4;
        *(uint32_u *)&local_880[136] = a1->f0x6c0_32;
        *(uint128_u *)&local_880[140] = *(uint128_u *)(((char *)((void *)a1)) + 1732);
        *(uint8_t *)&local_880[156] = a1->f0x6d4_8;
        *(uint8_t *)&local_6e8[240] = 1;
        *(uint32_u *)&local_6e8[228] = v18;
        if ((a1->f0x1c9_8 & 0x40) != 0) {
            v19 = a1->f0x140_32;
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                if (v21 != NULL) {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) == v23) {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 != NULL) {
                                v25 = *(uint16_u *)&local_538[8];
                                v26 = ((char *)(v24)) + (uint32_t)v20 * v21->f0x8_32;
                                v27 = *(ptr_u *)local_538;
                                if (v25 != 0) {
                                    v28 = (uint64_t)v25 << 3;
                                    v29 = 0;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v27)) + v29) == (uint64_t)v26) goto L_b24;
                                        v29 = v29 + 8;
                                        if (v28 == v29) break;
                                    }
                                }
                                if (v25 != *(uint16_u *)&local_538[10]) {
                                    v30 = v25;
                                    v31 = v25;
                                } else {
                                    sub_141822980(((struct s_140145b90_0 *)(local_538)), (uint64_t)v25 + 16, v25);
                                    v30 = *(uint16_u *)&local_538[8];
                                    v27 = *(ptr_u *)local_538;
                                    v31 = v30;
                                }
                                *(uint16_u *)&local_538[8] = (uint32_t)v30 + 1;
                                sub_145302dc0(((char *)(v27)) + (v31 << 3), ((struct s_1400016d0_33 *)(v26)));
                            }
                        }
                    }
                }
            }
        L_b24:
            *(uint8_t *)&local_538[24] = *(uint8_t *)&local_538[24] | 2;
            local_a38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_a38, local_3d8);
            v32 = v_fsub32x4(*(uint128_t *)local_3d8, *(uint128_u *)v5);
            v33 = v_fmul32x4(v32, v32);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 2.25f)), 1)) {
                *(uint16_u *)&local_6e8[236] = 257;
                v34 = a1->f0x4c0_64;
                if (!((v34 >> 25) & 1)) {
                    a1->f0x4c0_64 = v34 | 0x2000000;
                }
            } else {
                *(uint16_u *)&local_6e8[236] = 0;
            }
            v35 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v35 != NULL) {
                sub_1409c4a90(v35, 0, 0);
            }
        } else {
            *(uint8_t *)&local_6e8[236] = 1;
            *(uint64_u *)&local_538[16] = (*(uint64_u *)&local_538[16] & 0xfeffffffffffdfff) | 0x2000;
            v36 = a1->f0x4c0_64;
            if (!((v36 >> 25) & 1)) {
                a1->f0x4c0_64 = v36 | 0x2000000;
            }
        }
        *(ptr_u *)local_9f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_9d8)));
        *(ptr_u *)local_9f8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_9d8[176] = 0;
        *(uint32_u *)&local_9d8[180] = 0x3f800000;
        *(uint8_t *)&local_9d8[192] = 0;
        *(uint64_u *)&local_9d8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_9d8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_9f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_9d8)));
        v37 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_9d8[112] = 0;
        *(uint64_u *)&local_9d8[136] = v37;
        *(uint64_u *)&local_9d8[120] = 0;
        *(uint32_u *)&local_9d8[160] = 0xbf800000;
        *(uint32_u *)&local_9d8[152] = 0;
        *(uint8_t *)&local_9d8[176] = 0;
        *(uint8_t *)&local_9d8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_9f8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_9f8)), v7);
        if ((a1->f0x1c9_8 & 0x40) != 0) {
            v38 = *(uint32_u *)&g_14a951964;
            *(uint8_t *)&local_9d8[176] = 1;
            *(uint32_u *)&local_9d8[180] = v38;
        }
        *(uint32_u *)&local_880[392] = *(uint32_u *)&local_9f8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_6e8)), ((struct s_140792d60_1 *)(local_9d8)));
        v39 = *(v256_u *)&local_9d8[132];
        v40 = *(v256_u *)&local_9d8[176];
        *(v256_u *)&local_6e8[112] = *(v256_u *)&local_9d8[112];
        *(v256_u *)&local_6e8[132] = v39;
        v41 = *(v256_u *)&local_9d8[192];
        *(v256_u *)&local_6e8[176] = v40;
        *(v256_u *)&local_6e8[192] = v41;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor(((struct s_1403f7a80_1 *)(&local_8f8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_468)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
        local_8f8 = (uint64_t)&g_1466e1680;
        v42 = *(uint16_u *)&local_538[10];
        if (v42 != 0) {
            v43 = *(ptr_u *)local_538;
            v44 = (uint32_t)v42 << 3;
            v45 = 0;
            do {
                v46 = ((char *)(v43)) + v45;
                v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)v46));
                if (v47 != NULL) {
                    sub_1450cb0e0(v47, v46);
                }
                v45 = v45 + 8;
                *(uint64_u *)v46 = 0;
            } while (v44 != v45);
            if (v43 != NULL) {
                sub_144d9c130(((uint64_t)(v43)));
            }
        }
        v48 = (struct s_1450cb0e0_0 *)local_540;
        if (v48 != NULL) {
            sub_1450cb0e0(v48, &local_540);
        }
        local_540 = 0;
        v16 = (struct s_1450cb0e0_0 *)local_548;
        if (v16 == NULL) {
            return;
        }
        v17 = (uint64_t)&local_548;
    }
    sub_1450cb0e0(v16, ((void *)(v17)));
    return;
}

void sub_1446e2f80(struct class_146663950 *a1)
{
    struct s_1446e2f80_32 *v1;
    struct s_1446e2f80_33 *v2;
    uint64_t v3, v5, v42, v44;
    void *v4, *v47;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v33, v34, v35, v45, v46, v49, v51, v52;
    uint32_t v7, v32, v48;
    float v36, v37, v38, v41;
    struct s_1446e2f80_34 *v39;
    struct s_1446e2f80_35 *v40;
    uint8_t v43;
    struct s_144e2d5a0_0 *v50;
    uint16_t v53;
    uint8_t local_f1;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint128_t local_a8;

    v1 = (struct s_1446e2f80_32 *)a1->f0x10_64;
    v2 = (struct s_1446e2f80_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x548_32, a1->f0x560_32) == 0) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = ((char *)((void *)a1)) + 1288;
    if (__builtin_expect(!!((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v4))) != 0), 1)) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    local_f1 = (uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v4)));
    v5 = sub_1458e3390(v1);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 1904);
    v7 = a1->f0x4c0_64;
    v8 = v_shuffle32x4(v6, v6, -1, -1, 7, -1);
    v9 = v_fmul32x4(v8, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v21, v20, 2, 6, 3, 7);
    v24 = v_shuffle32x4(v_shuffle32x4(v22, v21, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v25 = (uint32_t)v20;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint32_t)v21;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_fmul32x4(v23, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
    *(uint128_t *)local_e8 = v_fmul32x4(v23, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
    v30 = v_fmuladd32x4(v24, v28, v_fmul32x4(v29, v26));
    *(uint128_t *)&local_e8[16] = v30;
    *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fmul32x4(v29, v28));
    *(uint128_t *)&local_e8[48] = v6;
    v31 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v32 = v1->f0x9c_32;
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31), v6);
    v35 = v_fmul32x4(v34, v34);
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    v38 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32)));
    v39 = (struct s_1446e2f80_34 *)sub_144d9f7c0(v32);
    if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_140dcf180(v32) != 0) {
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 142, 0);
            v3 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        sub_1419cb800(a1);
        v40 = (struct s_1446e2f80_35 *)v2->f0x11e8_64;
        if (__builtin_expect(!!(v40 != NULL), 0)) {
            if ((uint8_t)sub_143541390(v40->f0x26f0_32, a1->f0x548_32, a1->f0x560_32) != 0) {
                v41 = f32_fma(v38, 2.0f, -1.0f);
                v42 = sub_1458e4130(v1, local_e8, 0.8f, v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), u128(0x3f1c61aa3f1c61aa, 0x3f1c61aa3f1c61aa), insert128(0xbdb2b8c2, as_u32(f32_fma(f32_min_x86(1.0f, v41), -0.08726646f, 0.61086524f)), 0, 32)), 1);
                v43 = a1->f0x4c3_8 & 2;
                local_f1 = v42;
                if (v43 != 0) {
                    if (__builtin_expect(!!((v40->f0x108_8 & 1) != 0 && v40->f0x276b_8 == 1), 0)) {
                        if (v40->f0x2a70_8 == 1 && ((int32_t)v40->f0x2a20_32 < 0 || v40->f0x2a28_8 == 1)) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v40)) + 0x2a30))) & 7) == 0 || (int32_t)v40->f0x2a4c_32 < 0 || (int32_t)v40->f0x2a44_32 < 0 || v40->f0x2a50_8 != 0) goto L_b40;
                        }
                        if (v39 == NULL) {
                            v44 = 0;
                        } else {
                            v44 = sub_140611b30(v39, 0.7f, 0.5f);
                        }
                        local_f1 = local_f1 & (uint8_t)v44;
                    }
                L_b40:
                    if (local_f1 == 0) {
                        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v4))) != 0) {
                            v3 = 57;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                        }
                    }
                } else if (1.5f > v38) {
                    v45 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    if (0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        return;
                    }
                }
            }
        }
    }
    if (((uint8_t)v5 | (uint8_t)((v7 >> 14) & 1)) != 0) {
        if ((uint8_t)sub_14167ccb0(a1) != 0) {
            if (v39 == NULL) {
                v47 = (void *)&g_14a95182c;
            } else {
                v48 = v39->f0x1550_32;
                local_a8 = *(uint128_t *)(((char *)((void *)v39)) + 5440);
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v48, 1,   &v49);
                v50 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v39);
                sub_141083180(v39->f0x8_64, ((struct s_140008a30_3 *)(&local_f0)), v50, v49);
                v51 = local_f0;
                v52 = v_fmul32x4(v51, v51);
                if (!(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) > 1.0f)) {
                    v47 = (void *)&g_14a95182c;
                } else {
                    v47 = (void *)&g_14a951830;
                }
            }
            if (*(float_u *)v47 >= v38) {
                v3 = 10;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
    }
    if (local_f1 == 0) {
        sub_1446e6350(a1);
        sub_1414b72d0(a1); return;
    }
    sub_141ab3c10(a1);
    v53 = a1->f0x4c0_64;
    if (!((v53 >> 12) & 1)) {
        if ((v53 >> 14) & 1) {
            v3 = 30;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v3 = 14;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v3 = 57;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446e35a0(struct class_146663950 *a1)
{
    sub_140f204e0(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))));
    if (a1->f0x548_32 != -1) {
        a1->f0x548_32 = 0xffffffff;
    }
    return;
}

void sub_1446e35e0(struct class_146663950 *a1)
{
    struct s_14096c770_1 *v1;
    struct s_1446e35e0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v4, v19;
    uint64_t v18;
    v256_t v20, v21, v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[16];
    uint128_t local_8a8;
    uint64_t local_898;
    uint8_t local_820[396];
    uint8_t local_688[241];
    uint64_t local_588;
    uint64_t local_580;
    uint8_t local_558[20];
    uint8_t local_538[224];
    uint8_t local_458[144];
    uint8_t local_3c8[64];

    v1 = (struct s_14096c770_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446e35e0_32 *)a1->f0x10_64;
    sub_14096fdb0(v1, &local_8e8, local_8b8, a1->f0x314_32);
    sub_14096c770(local_3c8, v1, a1->f0x310_32, 0, 0);
    v3 = *(uint128_t *)&local_3c8[48];
    if ((uint8_t)sub_144e72530(v2->f0x9c_32) == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        local_8d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        sub_144dc3790(&local_8d8, local_3c8);
        v11 = v_fmul32x4(v5, v_fsub32x4(*(uint128_t *)local_3c8, v3));
        v4 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    }
    v12 = v_fsub32x4(local_8e8, v3);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    local_8a8 = *(uint128_u *)&g_14a954e60;
    v16 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(rsqrtps(v15), v12);
    v17 = atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 7, 7));
    *(ptr_u *)local_558 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_538)));
    *(ptr_u *)local_558 = (void *)&g_1466e16d8;
    *(uint32_u *)&local_538[180] = 0x3f800000;
    *(uint8_t *)&local_538[176] = 0;
    *(uint8_t *)&local_538[192] = 0;
    *(uint64_u *)&local_538[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_538[216] = 0x4234000041a00000;
    *(uint32_u *)&local_558[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_538)));
    v18 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_538[112] = 0;
    *(uint64_u *)&local_538[136] = v18;
    *(uint64_u *)&local_538[120] = 0;
    *(uint32_u *)&local_538[160] = 0xbf800000;
    *(uint32_u *)&local_538[152] = 0;
    *(uint8_t *)&local_538[176] = 0;
    *(uint8_t *)&local_538[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_558)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_558)), v17);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_558)), 0.174533f);
    sub_141aa1a60(a1, __noarg, __noarg);
    local_8c8 = v_fmuladd32x4(v5, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v3);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_898))->ctor(((struct s_140007b80_0 *)(&local_8a8)), &local_8c8);
    memcpy(local_820, ((char *)((void *)a1)) + 1592, 136);
    v19 = *(uint32_u *)&local_558[16];
    *(uint32_u *)&local_820[136] = a1->f0x6c0_32;
    *(uint128_u *)&local_820[140] = *(uint128_u *)(((char *)((void *)a1)) + 1732);
    *(uint8_t *)&local_820[156] = a1->f0x6d4_8;
    *(uint8_t *)&local_688[240] = 1;
    *(uint32_u *)&local_688[228] = 0x3e19999a;
    *(uint32_u *)&local_820[392] = v19;
    sub_140792d60(((struct class_1464029b0 *)(local_688)), ((struct s_140792d60_1 *)(local_538)));
    v20 = *(v256_u *)&local_538[132];
    v21 = *(v256_u *)&local_538[176];
    v22 = *(v256_u *)&local_538[192];
    *(v256_u *)&local_688[112] = *(v256_u *)&local_538[112];
    *(v256_u *)&local_688[132] = v20;
    *(v256_u *)&local_688[176] = v21;
    *(v256_u *)&local_688[192] = v22;
    *(uint8_t *)&local_688[236] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_9(((struct s_1411f3b50_1 *)(&local_898)));
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_458)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    local_898 = (uint64_t)&g_1466e5460;
    v23 = (struct s_1450cb0e0_0 *)local_580;
    if (v23 != NULL) {
        sub_1450cb0e0(v23, &local_580);
    }
    local_580 = 0;
    v24 = (struct s_1450cb0e0_0 *)local_588;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_588);
    }
    return;
}

void sub_1446e39e0(struct class_146663950 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288))) != 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7); return;
        }
    }
    if (a1->f0xd4_f32 >= 20.0f) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 7); return;
    }
    return;
}

void sub_1446e3a40(struct class_146663950 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_1446e3a40_33 *v4;
    void *v9;
    uint64_t v10, v11, v12;
    uint128_t local_748;
    uint8_t local_738[64];
    uint8_t local_6f8[64];
    uint8_t local_6b8[20];
    uint8_t local_698[164];
    uint8_t local_5e8[144];
    uint8_t local_558[144];
    uint8_t local_4c8[64];
    uint8_t local_378[864];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_1446df020(a1);
    sub_1446df140(a1);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x318_32;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = a1->f0x140_32;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        v5 = v3 & 0x1ffff;
        v6 = v4->f0x30_32;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        v8 = (v7 & v6) ^ v6;
        v9 = (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
        ((void * (*)(FD_ANYARGS))sub_14096f920)(local_6f8, v9, v2, (uint8_t)v8);
        local_748 = *(uint128_t *)&local_6f8[48];
        sub_145430d40(((struct s_1400ff690_0 *)(local_738)), ((struct s_1400016d0_33 *)(v9)), &local_748, 1);
        *(ptr_u *)local_6b8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_698)));
        *(ptr_u *)local_6b8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_6b8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_698)));
        v10 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_698[112] = 0;
        *(uint64_u *)&local_698[136] = v10;
        *(uint64_u *)&local_698[120] = 0;
        *(uint32_u *)&local_698[160] = 0xbf800000;
        *(uint32_u *)&local_698[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_6b8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_6b8)), ((struct s_1401013c0_1 *)(local_738)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_6b8)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_4c8))->ctor(((struct s_140003340_34 *)(local_6b8)), 0xffffffff);
        *(uint32_u *)&local_4c8[60] = 2;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_19(((struct s_1412617e0_1 *)(local_4c8)));
        v11 = (uint64_t)local_378;
        v12 = (uint64_t)local_558;
    } else {
        ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_4c8))->ctor(0xffffffff, 2);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_5(((struct s_140fc4060_1 *)(local_4c8)));
        v11 = (uint64_t)local_378;
        v12 = (uint64_t)local_5e8;
    }
    sub_140f20540(v1, ((struct class_1461bf888 *)(v12)), ((struct class_14641c458 *)(v11)));
    ((struct class_14641c458 *)((struct class_14641c458 *)v11))->dtor();
    return;
}

void sub_1446e3c40(struct class_146663950 *a1)
{
    float v1, v2;
    uint64_t v3, v6;
    struct s_1446e3c40_33 *v4;
    struct s_144ca2d70_0 *v5;
    uint32_t v7, v8;

    v1 = a1->f0x2c4_f32;
    v2 = a1->f0xd4_f32;
    if ((0.0f > v1 && v2 > *(float_u *)&g_14a951828) || (v1 >= 0.0f && v2 > v1)) {
        if (a1->f0x342_8 == 0) {
            if ((uint8_t)sub_1411d20e0(a1) != 0) {
                v3 = sub_1410eaa40(a1, 1) == 0 ? (uint32_t)51 : 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v4 = (struct s_1446e3c40_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_144ca2d70_0 *)v4->f0x4c0_64;
            }
            v6 = ((uint64_t)(sub_1411d14d0(a1->f0x140_32)));
            if (__builtin_expect(!!(((v6 == 0) | (v5 == NULL)) != 0), 0)) {
                a1->f0x31c_32 = a1->f0x310_32;
                v3 = 5;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            if ((uint8_t)sub_144ca2d70(v5, ((void *)(v6))) == 0) {
                a1->f0x31c_32 = a1->f0x310_32;
                v3 = 5;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
    }
    v7 = a1->f0x700_32;
    if (v7 - 3 < 2) {
        v8 = v7;
    } else {
        if ((uint8_t)sub_141558340(a1) == 0) {
            v3 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v8 = a1->f0x700_32;
    }
    if (v8 == 4) {
        if ((uint8_t)sub_1415a4e10(a1) != 0) {
            v3 = 7;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    return;
}

void sub_1446e3d60(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446e3d60_32 *v2;
    struct s_1446e3d60_33 *v6;
    uint64_t v7;

    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a951840)) {
        v1 = a1->f0x140_32;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        v3 = v1 & 0x1ffff;
        v4 = v2->f0x30_32;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v6 = (struct s_1446e3d60_33 *)sub_1400f7490(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
        if (v6 != NULL && v6->f0xf64_32 != 0) {
            sub_144119f80(v6, ((void *)(a1->f0x10_64))); return;
        }
        v7 = 7;
    } else {
        v7 = 57;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_1446e3e20(uint32_t a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6;
    struct s_145224ba0_1 *v3;
    struct s_1446e3e20_32 *v4;
    uint64_t v7;
    uint8_t local_4d8[20];
    uint8_t local_4b8[164];
    uint8_t local_408[144];
    uint8_t local_378[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            v3 = (struct s_145224ba0_1 *)((((a2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v2 * v4->f0x8_32 + v4->f0x0_64 : 0);
        }
    }
    *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4b8)));
    *(ptr_u *)local_4d8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4b8)));
    v7 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4b8[112] = 0;
    *(uint64_u *)&local_4b8[136] = v7;
    *(uint64_u *)&local_4b8[120] = 0;
    *(uint32_u *)&local_4b8[160] = 0xbf800000;
    *(uint32_u *)&local_4b8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_4d8)), v3);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4d8)), 0);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_4d8)), 0.0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_8(((struct s_140003340_34 *)(local_4d8)), 0xffffffff);
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_408)), ((struct class_14641c458 *)(local_378)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    return;
}

void sub_1446e3f80(struct class_146663950 *a1)
{
    struct s_1446e3f80_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v16;
    struct s_1446e3f80_34 *v3;
    struct s_1446e3f80_35 *v8;
    uint128_t v9, v10, v11, v12, v17, v21, v23;
    bool v13;
    float v14, v19, v20, v22;
    struct s_1446e3f80_36 *v15;
    struct s_1446e3f80_38 *v18;
    uint8_t v24;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1446e3f80_33 *)a1->f0x10_64;
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v2 = a1->f0x140_32;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    v4 = v2 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    local_98 = *(uint128_t *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_98, &local_78);
    v7 = v1->f0x9c_32;
    v8 = (struct s_1446e3f80_35 *)sub_144d9f7c0(v7);
    v9 = local_68;
    v10 = local_78;
    v11 = v_fsub32x4(v10, v9);
    v12 = atan2f(as_f32((uint32_t)v9) - as_f32((uint32_t)v10), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v13 = v8 == NULL;
    if (v13) {
        v14 = as_f32((uint32_t)v12);
    } else {
        v15 = (struct s_1446e3f80_36 *)sub_144ecfea0(v8);
        local_a8 = *(uint128_t *)v15;
        v16 = v15->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v16, 1,   &v17);
        v14 = as_f32((uint32_t)v17);
    }
    v18 = (struct s_1446e3f80_38 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7) + 1640))), 437);
    if (v18 != NULL) {
        if (!(v18->f0x75c_f32 >= 0.125f)) {
            if (!(a1->f0xd4_f32 > 2.0f)) {
                return;
            }
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 15); return;
    }
    v19 = v14 - as_f32((uint32_t)v12);
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v21 = fmodf(v20 + v19, 6.2831855f);
    v22 = as_f32((uint32_t)v21) - v20;
    v23 = insert128(v21, as_u32(v22), 0, 32);
    if (v13) {
        v24 = 1;
    } else {
        v24 = v8->f0x1bd0_32 != 2;
    }
    if (-3.1415927f >= v22) {
        return;
    }
    if (!(0.2f > as_f32((uint32_t)(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    if (v24 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_ac = 1;
        sub_142fe87e0(v1, &local_ac);
    }
    return;
}

void sub_1446e41e0(struct class_146663950 *a1)
{
    struct s_140c8c270_0 *v1, *v3;
    struct s_1446e41e0_32 *v2;
    uint32_t v4, v5, v7;
    struct s_1440eaaf0_0 *v6;
    uint8_t local_1f8[49];
    uint8_t local_1b8[12];
    uint8_t local_118[64];
    uint8_t local_d8[169];

    if (__builtin_expect(!!(a1->f0x780_64 == 0), 0)) {
        v1 = (struct s_140c8c270_0 *)sub_144f97130(160);
        if (v1 != NULL) {
            sub_140c8c270(v1);
        }
        a1->f0x780_64 = (uint64_t)v1;
        sub_1419b2370(a1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
    }
    v2 = (struct s_1446e41e0_32 *)a1->f0x10_64;
    sub_140c8c270(((struct class_1461bf888 *)(local_1b8)));
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0xeee0a2b6;
    *(uint8_t *)&local_1f8[16] = 1;
    *(uint128_t *)&local_1f8[32] = 0;
    *(uint8_t *)&local_1f8[48] = 0;
    *(uint64_u *)local_1b8 = 0xffffffff0001ffff;
    *(uint32_u *)&local_1b8[8] = 0;
    *(float_u *)local_1f8 = f32_max_x86(as_f32((uint32_t)sub_1414b7960(a1, v2->f0x9c_32, a1->f0x234_32)), 0.0f);
    *(uint8_t *)&local_1f8[12] = 1;
    *(uint8_t *)&local_1f8[16] = 0;
    *(uint16_u *)&local_1f8[14] = 257;
    v3 = (struct s_140c8c270_0 *)a1->f0x780_64;
    memcpy(local_1b8, v3, 160);
    v4 = (uint32_t)sub_142bf6680(((struct s_140e77940_0 *)(v3)), v2, 0);
    *(uint32_u *)&local_1f8[8] = v4;
    if (v4 == 0x4c5dd09a || v4 == 0x8451f94f) {
        sub_1419b2370(a1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57);
    } else {
        *(uint128_t *)&local_1f8[32] = *(uint128_t *)(a1->f0x780_64 + 80);
        v5 = v2->f0x9c_32;
        v6 = (struct s_1440eaaf0_0 *)sub_1405295a0(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            sub_140c8c270(((struct class_1461bf888 *)(local_d8)));
            *(uint64_u *)&local_d8[160] = 0;
            *(uint8_t *)&local_d8[168] = (*(uint8_t *)&local_d8[168] & 0xfc) + 1;
            memcpy(local_118, local_1f8, 224);
            sub_1440eaaf0(v6, ((struct s_1440eaaf0_1 *)(local_118)));
            v7 = v2->f0x9c_32;
        }
        if ((uint8_t)sub_145440dc0(v7) == 0) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143a48420(local_1f8))), 0);
        }
    }
    return;
}

void sub_1446e43d0(struct class_146663950 *a1)
{
    struct s_1446e43d0_32 *v1;
    uint32_t v2;
    struct s_1446e43d0_33 *v3;
    struct s_1446e43d0_34 *v4;

    v1 = (struct s_1446e43d0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140528a10(v1) != 0), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446e43d0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL || v3->f0x1bd0_32 == 1) {
        return;
    }
    if ((uint8_t)sub_144dd11b0(v2) != 0) {
        v4 = (struct s_1446e43d0_34 *)sub_144de6230(v2);
        if (v4 != NULL && v4->f0x30_8 == 2) {
            return;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1632))), 67) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57); return;
    }
    return;
}

void sub_1446e4460(struct class_146663950 *a1)
{
    uint64_t v1;
    struct s_1446e4460_33 *v2;
    struct s_1446e4460_34 *v3;

    v1 = a1->f0x4c0_64;
    if ((v1 >> 14) & 1) {
        a1->f0x4c0_64 = v1 & 0xffffffffffffbfff;
    }
    v2 = (struct s_1446e4460_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v2->f0x557_8 = v2->f0x557_8 & 0xbf;
    }
    v3 = (struct s_1446e4460_34 *)a1->f0x780_64;
    if (v3 != NULL) {
        v3->f0x0_64 = 0xffffffff0001ffff;
        v3->f0x8_32 = 0;
    }
    return;
}

void sub_1446e44d0(struct class_146663950 *a1)
{
    struct s_1446e44d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;

    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x10_64)), 16);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x310_32;
            ((struct class_1466695c0 *)((struct class_1466695c0 *)v10))->ctor(((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v11);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446e45a0(struct class_146663950 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 166) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (a1->f0x1b8_8 & 1) != 0 ? (uint32_t)0 : 52); return;
}

void sub_1446e45e0(struct class_146663950 *a1)
{
    a1->f0x324_32 = 0;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1446e4600(struct class_146663950 *a1)
{
    uint32_t v1, v3, v5, v6, v10, v15, v16, v18, v21, v28, v29, v31, v33, v34, v36, v38;
    uint64_t v2, v12, v17, v20, v30, v35, v39;
    struct s_1446e4600_32 *v4;
    void *v7;
    struct s_1446e4600_33 *v8;
    struct s_1446e4600_34 *v9;
    struct s_1446e4600_35 *v11;
    struct s_1446e4600_36 *v13;
    struct s_1446e4600_37 *v14;
    float v19, v40;
    struct s_1446e4600_38 *v22;
    struct s_1446e4600_39 *v23;
    struct s_1446e4600_40 *v24;
    struct s_1446e4600_41 *v25;
    uint16_t v26;
    bool v27;
    struct s_1446e4600_43 *v32;
    struct s_1446e4600_42 *v37;
    uint8_t v41;
    uint128_t local_58;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v8 = (struct s_1446e4600_33 *)a1->f0x10_64;
    v9 = (struct s_1446e4600_34 *)sub_1400f7490(*(uint32_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 156));
    if (v9 == NULL) {
        v3 = 57;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_14210e240(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 > *(float_u *)(a1->f0x33d_8 != 0 ? (uint64_t)&g_14a951818 : (uint64_t)&g_14a95189c))) == 0) {
        v10 = v8->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_145464d30(v10) == 0), 1)) {
            if (sub_144e58980(v10) == 0 && ((uint32_t)a1->f0x1c8_16 & 0x4001) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_1415579f0(a1) == 0), 1)) {
                    if ((uint8_t)sub_1411d20e0(a1) == 0) {
                        if (__builtin_expect(!!(sub_140d761f0(a1->f0x140_32) == 0), 0)) {
                            if (a1->f0x1a0_32 == -1) {
                                v3 = 0;
                                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                            }
                            a1->f0x1a0_32 = 0xffffffff;
                            v3 = 0;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                        }
                    }
                }
            }
        }
        if (a1->f0x33d_8 == 1) {
            if (!(*(float_u *)&g_14a951818 > a1->f0xd4_f32)) {
                a1->f0x33d_8 = 0;
            } else {
                v11 = (struct s_1446e4600_35 *)sub_14092e770(((struct class_1465a9410 *)(((char *)((void *)v9)) + 280)), a1->f0x310_32);
                if (v11 == NULL) {
                    a1->f0x33d_8 = 0;
                } else {
                    v12 = v11->f0x10_64;
                    if ((uint8_t)sub_14020cf90(((void *)(v12)), v8) == 0) {
                        if (v12 == 0) {
                            return;
                        }
                        if ((uint8_t)sub_1451edeb0(v9->f0x8_64, a1->f0x318_32) != 0) {
                            return;
                        }
                        v13 = (struct s_1446e4600_36 *)sub_1411d14d0(a1->f0x140_32);
                        if (v13 == NULL) {
                            return;
                        }
                        if ((uint8_t)(v13->f0xfa_8 - 12) > 2) {
                            return;
                        }
                        v3 = 57;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                    }
                }
            }
        }
        v14 = (struct s_1446e4600_37 *)sub_14528e880(((struct class_1465a9410 *)(((char *)((void *)v9)) + 280)), a1->f0x318_32);
        if (v14 != NULL) {
            if ((uint8_t)sub_14020cf90(((void *)(v14->f0x10_64)), v8) == 0) {
                return;
            }
        }
        v15 = a1->f0x318_32;
        if ((uint8_t)sub_1451edeb0(v9->f0x8_64, v15) != 0) {
            v16 = a1->f0x324_32;
            if (v16 != 0) {
                v17 = v16;
            } else {
                v18 = *(uint32_u *)&g_14abbef40;
                a1->f0x324_32 = v18;
                v17 = v18;
            }
            v19 = *(float_u *)(a1->f0x33d_8 != 0 ? (uint64_t)&g_14a951818 : (uint64_t)&g_14a9517a8);
            if (!(v19 > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v17) * 0.001f)) {
                v3 = 57;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v20 = ((uint64_t)(sub_144db6390(((char *)((void *)v9)) + 64, v15)));
            v21 = v8->f0x9c_32;
            v22 = (struct s_1446e4600_38 *)sub_144dd7540(v21);
            if (v20 == 0 && (v22->f0x54c_32 & 0x400) != 0) {
                return;
            }
            v23 = (struct s_1446e4600_39 *)sub_144dd7540(v21);
            if (v20 != 0 && (v23->f0x54c_32 & 0x800) != 0) {
                return;
            }
            v24 = (struct s_1446e4600_40 *)sub_140d761f0(a1->f0x140_32);
            if (v24 != NULL) {
                v25 = (struct s_1446e4600_41 *)sub_144f03110(v24->f0x9c_32);
                if (v25 != NULL && (v25->f0x10_8 & 1) != 0) {
                    return;
                }
            }
        }
        if ((uint8_t)sub_1411d20e0(a1) == 0) {
            if ((uint8_t)sub_1411d2090(a1) != 0) {
                if ((uint8_t)sub_1446da380(a1) == 0) {
                    if (5.0f > a1->f0xd4_f32) {
                        return;
                    }
                }
            }
            v26 = a1->f0x1c8_32;
            if (__builtin_expect(!!((v26 >> 14) & 1), 0)) {
                local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1904);
                v27 = (uint8_t)sub_1419b9e60(a1, &local_58, 0) == 0;
                v28 = 57;
                v29 = 31;
            } else {
                if (((uint8_t)v26 & 1) != 0) {
                    v3 = 51;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_1446e52a0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x1c0_32) != 0), 0)) {
                    v3 = 28;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
                if ((uint8_t)sub_1415579f0(a1) != 0) {
                    v3 = 7;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_141a91a00(a1) != 0 && (a1->f0x1bc_8 & 0x20) != 0), 1)) {
                    v30 = ((uint64_t)(sub_1410eaa40(a1, 1)));
                    v31 = a1->f0x3d8_32;
                    if (__builtin_expect(!!(v31 != 0x1ffff), 0)) {
                        v32 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v32->f0x30_32) != 0) {
                            v35 = 0;
                        } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                            v35 = 0;
                        } else {
                            v35 = v33 * v32->f0x8_32 + v32->f0x0_64;
                        }
                    } else {
                        v35 = 0;
                    }
                    if (v35 == v30) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v3 = 43;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                    }
                    if (__builtin_expect(!!(v30 == 0), 0)) {
                        v36 = 0x1ffff;
                    } else {
                        v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v38 = (uint32_t)((v30 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                        v36 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
                    }
                    a1->f0x3d8_32 = v36;
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v3 = 43;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
                }
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 36, 0);
                v39 = sub_145f28c10(a1);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v27 = (uint8_t)v39 == 0;
                v28 = 44;
                v29 = 20;
            }
            v3 = v27 ? v28 : v29;
        } else if (sub_1410eaa40(a1, 1) == 0) {
            v3 = 51;
        } else {
            v40 = a1->f0xd4_f32;
            if (f32_lessgreater(v40, 0.0f)) {
                v3 = 57;
            } else {
                if (!f32_unordered(v40, 0.0f)) {
                    return;
                }
                v3 = 57;
            }
        }
    } else {
        v41 = a1->f0x1b8_32;
        if ((((v41 & 8) == 0) | (a1->f0x320_32 == a1->f0x318_32)) == 0) {
            sub_141ab3970(a1, 0xffffffff);
            sub_141ab3840(a1, 0xffffffff);
            v3 = 5;
        } else {
            v3 = (v41 & 1) == 0 ? (uint32_t)57 : 5;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1446e4b70(struct class_146663950 *a1)
{
    uint64_t v1;
    uint32_t v2;

    *(uint128_t *)(((char *)((void *)a1)) + 1840) = 0;
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 180, 0);
    v1 = a1->f0x4c0_64;
    if (!((v1 >> 10) & 1)) {
        v1 = v1 | 0x400;
        a1->f0x4c0_64 = v1;
    }
    if ((v1 >> 9) & 1) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 130, 0);
        if (*(uint8_t *)&g_149e412a8 != 1) {
            v2 = 3;
        } else {
            sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 59, 0);
            v2 = 3;
        }
    } else {
        v2 = 1;
    }
    a1->f0x740_32 = v2;
    return;
}

void sub_1446e4c00(struct class_146663950 *a1)
{
    struct s_1400d0320_1 *v1;
    struct s_1446e4c00_32 *v2;
    int32_t v3, v9;
    uint64_t v4, v11;
    uint32_t v5;
    uint128_t v6;
    struct s_140271460_0 *v7;
    void *v8;
    struct class_1462b03e0 *v10;
    struct class_1462b03e0 *v12;
    uint8_t local_118[32];
    uint8_t local_f8[48];

    v1 = (struct s_1400d0320_1 *)a1->f0x10_64;
    v2 = (struct s_1446e4c00_32 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57);
        return;
    }
    if (!(a1->f0xd4_f32 > 1.0f)) {
        v3 = a1->f0x740_32;
        if (v3 > 2) {
            if (!(v3 == 4)) {
                if (v3 != 5) {
                    if (__builtin_expect(!!(v3 != 3), 0)) {
                        return;
                    }
                    if ((a1->f0x4c1_8 & 2) != 0) {
                        *(ptr_u *)local_118 = v2;
                        *(ptr_u *)local_f8 = local_118;
                        *(ptr_u *)&local_118[8] = v1;
                        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                        *(ptr_u *)&local_f8[8] = (void *)sub_1446e51c0;
                        *(ptr_u *)&local_f8[16] = (void *)sub_1408d04c0;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                        v5 = 5;
                    } else {
                        v6 = *(uint128_t *)(((char *)((void *)a1)) + 1840);
                        *(ptr_u *)local_f8 = v2;
                        *(ptr_u *)local_118 = local_f8;
                        *(ptr_u *)&local_118[8] = (void *)sub_1446e5210;
                        *(ptr_u *)&local_118[16] = (void *)sub_1405591b0;
                        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                        *(uint128_t *)&local_f8[16] = v6;
                        *(uint32_u *)&local_f8[32] = (uint32_t)(v6 >> 96);
                        *(ptr_u *)&local_f8[40] = v1;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                        v5 = 4;
                    }
                    a1->f0x740_32 = v5;
                    sub_1458a8160(a1->f0x140_32, a1->f0x314_32, 1);
                    v7 = (struct s_140271460_0 *)sub_144da0df0(v2->f0x9c_32);
                    if (v7 == NULL) {
                        return;
                    }
                    sub_140271460(v7, 0);
                    return;
                }
                v4 = 0;
            } else {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 3, 1);
                v4 = 51;
            }
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v8 = ((char *)((void *)a1)) + 1840;
        if ((uint8_t)sub_143852ea0(v1, ((struct class_1462e6510 *)(v2)), v8, (uint32_t)v3, ((uint64_t)(((char *)((void *)a1)) + 1860))) != 0) {
            if ((v_fcmp_une32x4(0, *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                a1->f0x740_32 = 3;
                return;
            }
            v9 = a1->f0x740_32;
            if (v9 > 1) {
                return;
            }
            a1->f0x740_32 = v9 + 1;
            return;
        }
        v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146228990 *)((struct class_146228990 *)local_f8))->ctor(v1, v2, a1->f0x318_32);
        v10->vt->vf1(v10, local_f8, 0);
        v11 = (uint64_t)local_f8;
    } else {
        v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146228990 *)((struct class_146228990 *)local_f8))->ctor(v1, v2, a1->f0x318_32);
        v12->vt->vf1(v12, local_f8, 0);
        v11 = (uint64_t)local_f8;
    }
    ((struct class_146209880 *)((struct class_146209880 *)v11))->dtor();
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 57);
    return;
}

void sub_1446e4e80(struct class_146663950 *a1)
{
    a1->f0x740_32 = 0;
    return;
}

void sub_1446e4e90(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446e4e90_32 *v2;

    sub_1419bacb0(a1, 0x15f0e3e5);
    v1 = a1->f0x140_32;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    sub_141591a20(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0)), a1->f0x314_32, 8, 0);
    return;
}

void sub_1446e4f20(struct class_146663950 *a1)
{
    struct s_1446e4f20_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v15;
    void *v5, *v8, *v10, *v14, *v16;
    struct s_1446e4f20_33 *v6;
    int8_t v7, v9, v11, v13;
    float v12;

    v1 = (struct s_1446e4f20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144da28f0(v2);
    v4 = sub_144dd7540(v2);
    if ((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(v4 + 1232))) != 0) {
        sub_1446dc980(a1); return;
    }
    sub_141c28cf0(a1->f0x1c8_32, ((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)sub_14164fb50(v1, ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32)))) == 0) {
        v5 = (void *)(v4 + 1356);
        *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    }
    v6 = (struct s_1446e4f20_33 *)sub_144ef6280(v1->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        if ((v6->f0x52_8 & 0x40) != 0) {
            v7 = 1;
        } else {
            v7 = v6->f0xdc_32 >> 22;
        }
        if ((v6->f0x75_8 & 0x20) != 0 || (v6->f0x101_8 & 0x20) != 0) {
            v8 = (void *)(v4 + 1361);
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x40;
            v9 = 1;
        } else {
            v9 = 0;
        }
        if (((~v7 | (uint8_t)v3) & 1) == 0) {
            if ((uint8_t)sub_1446dcab0(((void *)(a1->f0x10_64))) != 0) {
                v10 = (void *)(v4 + 1361);
                *(uint8_t *)v10 = *(uint8_t *)v10 | 0x40;
            }
        }
        v11 = 1;
        if (v9 != 0) goto L_b22;
    }
    v12 = a1->f0xd4_f32;
    v13 = (uint8_t)v3 ^ 1;
    if (((uint8_t)sub_1446da470(a1, ((struct s_1400016d0_33 *)(sub_1411d14d0(a1->f0x140_32))), v13, v7 & 1, 0) == 0 && v12 > *(float_u *)&g_14a951950) || ((uint8_t)v3 & (v12 > *(float_u *)&g_14a951954)) == 1) {
        v14 = (void *)(v4 + 1361);
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x40;
    }
    v11 = 0;
L_b22:
    if ((uint8_t)sub_1411d25d0(a1) == 0) {
        return;
    }
    if (!((~v11 & ((a1->f0x4c2_8 & 0x20) == 0)) != 0)) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 119, 1);
        v15 = 22;
    } else {
        if ((int8_t)a1->f0x1c6_8 < 0) {
            if ((a1->f0x1b8_8 & 1) != 0) {
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 147, 0);
                sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 119, 0);
                v15 = 0;
            } else {
                v15 = 57;
            }
        } else {
            v16 = (void *)(v4 + 1361);
            *(uint8_t *)v16 = *(uint8_t *)v16 & 0xbf;
            v15 = 44;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v15); return;
}

void sub_1446e5130(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446e5130_32 *v2;

    v1 = a1->f0x140_32;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    sub_141591a20(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0)), a1->f0x314_32, 9, 0);
    return;
}

void sub_1446e51b0(struct class_146663950 *a1)
{
    sub_14210e370(a1); return;
}

struct s_1446e51c0_16 *sub_1446e51c0(struct s_1446e51c0_0 *a1)
{
    struct s_1446e51c0_16 *v1;

    sub_141cc8570(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v1 = (struct s_1446e51c0_16 *)sub_140a6dda0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL || (v1->f0x6f4_8 & 4) == 0) {
        return v1;
    }
    return ((struct s_142089ba0_34 *)(sub_14205f020(*(uint32_u *)(a1->f0x8_64 + 156))));
}

uint64_t sub_1446e5210(struct s_1446e5210_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1446e5210_32 *v1;
    struct s_1446e5210_33 *v2;
    uint128_t local_18;

    v1 = (struct s_1446e5210_32 *)a1->f0x0_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    VCALL(v1, 76)(v1, &local_18, 1, 0, 1, 0, 1, 0, 1, 1, 1);
    sub_141cc8570(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v2 = (struct s_1446e5210_33 *)sub_140a6dda0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL && (v2->f0x6f4_8 & 4) != 0) {
        v2 = (struct s_1446e5210_33 *)sub_14205f020(*(uint32_u *)(a1->f0x28_64 + 156));
    }
    return (uint64_t)v2;
}

int8_t sub_1446e52a0(uint32_t a1, uint32_t a2)
{
    struct s_144fc6390_0 *v1;
    uint8_t v2;

    v1 = (struct s_144fc6390_0 *)sub_144e63d10(a1);
    if (((uint8_t)((a2 >> 14) & 1) & (uint8_t)sub_144fc6390(v1)) == 1) {
        v2 = *(uint64_u *)(sub_144fa1860(a1) + 3648);
        if (__builtin_expect(!!((v2 & 0x18) == 0), 0)) {
            return (v2 & 4) == 0;
        }
    }
    return 0;
}

struct class_1466695c0 *class_1466695c0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466695c0_vtbl *)((void *)&g_1466695c0));
    this->f0x100_16 = 256;
    this->f0x108_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 264);
    }
    this->f0x110_32 = a3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xa6;
    if ((*(uint8_t *)&g_14a955024 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 0x4000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x4000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 0x4000000000);
    }
    return this;
}

struct class_1466695c0 *class_1466695c0::deleting_dtor(uint32_t a2)
{
    struct s_1446e5390_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1446e5b20(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1466695c0 *class_1466695c0::vf4()
{
    struct s_1446e5460_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466695c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466695c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466695c0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x108_64)), this->f0x110_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466695c0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 3) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1446e59a0(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_1446e5770(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_1466695c0::vf28()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1446e5710(((struct s_1400016d0_33 *)(this->f0x108_64)), ((struct class_1462e6510 *)(this->f0x10_64)), this->f0x110_32) ^ 1;
    return v1;
}

int8_t class_1466695c0::vf75(struct s_1411b4a70_33 *a2, struct class_1462e6510 *a3)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2;
    struct class_14641c458 *v3;
    uint32_t v4;
    uint32_t local_10c;
    uint8_t local_108[20];
    uint8_t local_e8[164];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_145224ba0_1 *)this->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    *(ptr_u *)local_108 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_e8)));
    *(ptr_u *)local_108 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_108[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_e8)));
    v2 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_e8[112] = 0;
    *(uint64_u *)&local_e8[136] = v2;
    *(uint64_u *)&local_e8[120] = 0;
    *(uint32_u *)&local_e8[160] = 0xbf800000;
    *(uint32_u *)&local_e8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
    sub_141980e20(((struct class_1466e16d8 *)(local_108)), v1);
    sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
    v3 = (struct class_14641c458 *)sub_144f97130(864);
    if (v3 != NULL) {
        ((struct class_14641c458 *)(v3))->ctor_8(((struct s_140003340_34 *)(local_108)), 0xffffffff);
    }
    sub_141bb17e0(((struct s_140096f50_46 *)(a2)), v3);
    v4 = (uint8_t)sub_141371910(a3->f0x9c_32) != 0 ? (uint32_t)0x5353c18a : 0x623aad01;
    sub_1419f2110(a2, v4, 1.0f, 0xffffffff);
    sub_14461f2e0(&local_10c, a3);
    sub_1419f2110(a2, local_10c, 1.0f, 0xffffffff);
    return 1;
}

int32_t sub_1446e5710(struct s_1446e5710_0 *a1, struct s_140332520_0 *a2, uint32_t a3)
{
    struct s_1446e5710_32 *v1;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (struct s_1446e5710_32 *)sub_144eb3780(a1->f0x9c_32);
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14092e5c0(v1->f0x8_64, a3) != 0), 0)) {
                return sub_145d3bb80(a2, 25);
            }
        }
    }
    return 0;
}

void sub_1446e5770(struct class_1466695c0 *a1)
{
    uint32_t v1, v7, v14, v25;
    struct s_1446e5770_32 *v2;
    struct s_1446e5770_33 *v3;
    struct s_1446e5770_34 *v4;
    uint64_t v5, v6, v9, v10, v11, v12, v15, v18, v20, v21, v22, v23, v26;
    struct s_1446e5770_37 *v8;
    bool v13, v24;
    void *v16, *v17, *v27, *v28;
    struct s_1446e5770_36 *v19;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x110_32;
    v2 = (struct s_1446e5770_32 *)a1->f0x108_64;
    v3 = (struct s_1446e5770_33 *)sub_1450e1790(v2, v1);
    v4 = (struct s_1446e5770_34 *)sub_144eb3780(v2->f0x9c_32);
    v5 = ((uint64_t)(sub_140ea58b0(v4->f0x8_64, v4->f0xf40_32, v1)));
    if (v3 == NULL || v5 == 0 || (int16_t)v3->f0x34_16 < 0) {
        return;
    }
    v6 = a1->f0x10_64 + 156;
    v7 = *(uint32_u *)v6;
    if ((uint8_t)sub_144e238f0(v7) == 0) {
        sub_1446313e0(v7, 100);
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v17))->ctor(3, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0); return;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    local_48 = 0;
    if ((uint8_t)sub_1446e5a40(a1, &local_48) == 0) {
        return;
    }
    a1->f0x100_8 = 1;
    v18 = sub_1446e5ae0(*(uint32_u *)(a1->f0x108_64 + 156), a1->f0x110_32);
    a1->f0x101_8 = v18;
    local_38 = local_48;
    sub_1446314d0(*(uint32_u *)v6, (uint8_t)v18, (__clobbered_r8 & 0xffffffffffffff00) | 1, &local_38);
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v20 == 0x1fffe) break;
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 == v23) {
            v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
            v26 = v19->f0x28_64 + v21;
            *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
            v27 = (void *)v19->f0x0_64;
            if (v27 == NULL) break;
            v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
            if (v19->f0x18_64 != 0) {
                sub_14004c030(v19, v28);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v28))->ctor(3, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0);
            return;
        }
        v20 = v24 ? v20 : v23;
    }
    __trap("bp");
}

void sub_1446e59a0(struct class_1466695c0 *a1)
{
    struct s_1446e59a0_32 *v1;
    uint64_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x100_8 == 1) {
        v1 = (struct s_1446e59a0_32 *)a1->f0x10_64;
        local_58 = 0;
        if ((uint8_t)sub_1446e5a40(a1, &local_58) == 0) {
            local_48 = 0;
            v2 = 0;
            v3 = (uint64_t)&local_48;
        } else {
            local_38 = local_58;
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v3 = (uint64_t)&local_38;
        }
        sub_1446314d0(v1->f0x9c_32, a1->f0x101_8, v2, ((void *)(v3)));
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 439) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int8_t sub_1446e5a40(struct class_1466695c0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1446e5a40_32 *v2, *v8;
    struct s_1446e5a40_33 *v3;
    struct s_1446e5a40_34 *v4;
    uint64_t v5;
    uint8_t v6;
    int16_t v7;
    uint8_t local_68[64];

    v1 = a1->f0x110_32;
    v2 = (struct s_1446e5a40_32 *)a1->f0x108_64;
    v3 = (struct s_1446e5a40_33 *)sub_1450e1790(v2, v1);
    v4 = (struct s_1446e5a40_34 *)sub_144eb3780(v2->f0x9c_32);
    v5 = ((uint64_t)(sub_140ea58b0(v4->f0x8_64, v4->f0xf40_32, v1)));
    *(uint128_t *)a2 = 0;
    if (v3 == NULL || v5 == 0) {
        v6 = 0;
    } else {
        v7 = v3->f0x34_16;
        if (v7 < 0) {
            v6 = 0;
        } else {
            v8 = (struct s_1446e5a40_32 *)a1->f0x108_64;
            VCALL(v8, 29)(v8, (uint32_t)v7, local_68);
            *(uint128_t *)a2 = *(uint128_t *)&local_68[48];
            v6 = 1;
        }
    }
    return v6;
}

int8_t sub_1446e5ae0(uint32_t a1, uint32_t a2)
{
    struct s_1446e5ae0_32 *v1;
    struct s_1446e5ae0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1446e5ae0_32 *)sub_144eb3780(a1);
    v2 = (struct s_1446e5ae0_33 *)sub_140ea58b0(v1->f0x8_64, v1->f0xf40_32, a2);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = v2->f0x24_32 == 2;
    }
    return v3;
}

void sub_1446e5b20(struct class_1466695c0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x108_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 264);
    }
    a1->f0x108_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

int32_t sub_1446e5b60(struct class_146663950 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6;
    struct s_1446e5b60_32 *v3;
    struct s_14096c770_1 *v4;
    void *v5;
    uint128_t v7, v8, v11;
    float v9, v10, v12, v13, v14, v15;
    struct s_1446e5b60_34 *v16;
    uint64_t v17;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = a1->f0x310_32;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return 0;
    }
    v2 = a1->f0x140_32;
    v3 = (struct s_1446e5b60_32 *)sub_1411d14d0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fc64b0(*(uint32_u *)(v3->f0x20_64 + 92)) != 0) {
            return 0;
        }
    }
    if (v1 != -1 && (a1->f0x1cb_8 & 0x40) != 0) {
        return 0;
    }
    v4 = (struct s_14096c770_1 *)sub_1450fb340(v2);
    if ((uint8_t)sub_1405d29c0(v4, a2, 12) != 0) {
        if ((uint8_t)sub_1405d29c0(v4, v1, 12) == 0) {
            return 0;
        }
    }
    v5 = (void *)a1->f0x10_64;
    sub_14096c770(local_78, v4, a2, 0, 0);
    local_98 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v7 = v_fsub32x4(local_88, *(uint128_u *)&local_78[48]);
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    if (*(float_u *)&g_14a951848 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)))) {
        return v6;
    }
    if ((uint8_t)sub_141556e50(v5, v4, a1->f0x310_32) == 0) {
        return v6;
    }
    v11 = sub_1411d1700(a1, 0);
    v12 = *(float_u *)&g_14a95184c;
    v13 = *(float_u *)&g_14a951850;
    if (v12 * v12 > as_f32((uint32_t)v11)) {
        v14 = *(float_u *)&g_14a951854;
        v15 = f32_sqrt(as_f32((uint32_t)v11)) / v12;
        v13 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v13 - v14, v14);
    }
    v16 = (struct s_1446e5b60_34 *)a1->f0x6d8_64;
    v17 = sub_14384b360(v16->f0x4_32, v16->f0x8_64, a2, a1->f0x310_32, v13);
    return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 ^ 1);
}

int32_t sub_1446e5d40(struct s_140217560_1 *a1, uint16_t a2, struct s_1446e5d40_2 *a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_1446e5d40_32 *v2;
    struct s_1446e5d40_33 *v3;
    struct s_1446e5d40_34 *v5;
    uint16_t v6, v10;
    void *v7, *v11;
    uint64_t v8, v9, v12, v13;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2 >> 9) & 1), 1)) {
        return v1;
    }
    if ((uint8_t)sub_140803cf0(a3, a4, 54) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14092e500(a3, a4, 10) != 0) {
        return v1;
    }
    v2 = (struct s_1446e5d40_32 *)sub_144ed5af0(a3, a4);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1446e5d40_33 *)v2->f0x10_64;
    v4 = v3->f0x34_32;
    if ((uint8_t)sub_142e614f0(v4) == 0) {
        return 0;
    }
    if (a3->f0x30_8 == 2) {
        if ((uint8_t)sub_14510e7b0(a3->f0x9c_32) == 0) {
            return v1;
        }
    }
    v5 = (struct s_1446e5d40_34 *)sub_141ca7960(v3->f0x2c_32);
    if (v4 != 12) {
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x20_16;
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)v5->f0x18_64;
        v8 = (uint64_t)((uint32_t)v6 << 4) * 5;
        v9 = 0;
        do {
            if (*(uint32_u *)(((char *)(v7)) + v9 + 4) == 2) {
                return v1;
            }
            v9 = v9 + 80;
        } while (v8 != v9);
    } else {
        if (v5 == NULL) {
            return 0;
        }
        v10 = v5->f0x20_16;
        if (v10 == 0) {
            return 0;
        }
        v11 = (void *)v5->f0x18_64;
        v12 = (uint64_t)((uint32_t)v10 << 4) * 5;
        v13 = 0;
        while (*(uint32_u *)(((char *)(v11)) + v13 + 4) != 9) {
            v13 = v13 + 80;
            if (v12 == v13) {
                return 0;
            }
        }
        if ((uint8_t)sub_145430cf0(a3, 36) == 0) {
            if ((uint8_t)sub_1413e6420(a1, a3, 0x3d9534c7, a4) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int32_t sub_1446e5e90(struct class_146663950 *a1, struct s_14529f360_0 *a2)
{
    struct s_1446e5e90_32 *v1;
    struct s_1446e5e90_33 *v2;
    struct s_1446e5e90_34 *v3;
    struct s_1446e5e90_35 *v4;
    uint8_t v5;
    uint32_t v6, v17;
    float v7, v16;
    struct s_144f02e30_0 *v8;
    struct s_1446e5e90_36 *v9;
    struct s_145224ba0_1 *v10;
    uint128_t v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23;
    uint64_t v24, v30, v31;
    v256_t v25, v26, v27;
    uint16_t v28;
    void *v29, *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[16];
    uint8_t local_938[64];
    uint8_t local_8f8[516];
    uint8_t local_6e8[224];
    uint64_t local_548;
    uint8_t local_540[20];
    uint8_t local_468[144];
    uint8_t local_3d8[20];
    uint8_t local_3b8[224];

    v1 = (struct s_1446e5e90_32 *)a1->f0x10_64;
    v2 = (struct s_1446e5e90_33 *)sub_1411d14d0(a1->f0x140_32);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_1446e5e90_34 *)sub_14096f9f0(v2, a1->f0x310_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1446e5e90_35 *)v3->f0x8_64;
    v5 = v4->f0x18_8;
    if ((v5 & 1) != 0) {
        return 0;
    }
    v6 = v3->f0x58_32;
    if ((v6 & 0x40000) != 0) {
        return 0;
    }
    if ((v5 & 2) == 0 || (v5 & 4) != 0 || (v6 & 0x400000) != 0) {
        v7 = v4->f0x8_f32;
        if (!(0.0f > v7)) {
            if (f32_min_x86(1.0f, v7) > 0.99f) {
                return 0;
            }
        }
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    v9 = (struct s_1446e5e90_36 *)sub_144f02e30(v8, 0);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_145224ba0_1 *)sub_144f3a220(v9->f0xe80_32);
    if (__builtin_expect(!!((((void *)v1 == v10) | (v10 == NULL)) != 0), 0)) {
        return 0;
    }
    *(v256_u *)local_938 = v256(0, 0, 0, 0);
    *(v256_u *)&local_938[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_938 = 0x3f800000;
    *(uint32_u *)&local_938[20] = 0x3f800000;
    *(uint32_u *)&local_938[40] = 0x3f800000;
    VCALL(v2, 29)(v2, v4->f0x30_32, local_938);
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_978 = v11;
    sub_144dc3790(&local_978, local_8f8);
    v12 = *(uint128_t *)&local_938[48];
    v13 = v_fsub32x4(*(uint128_t *)local_8f8, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = ((uint64_t)local_938 & 0xffffffffffffff00) | (uint8_t)(2.25f >= v16);
    if (!(2.25f >= v16)) {
        return v17;
    }
    local_988 = v11;
    sub_144dc3790(&local_988, &local_958);
    v18 = local_958;
    *(uint64_u *)&local_948[8] = 0x200000001;
    v19 = v_shuffle32x4(v_fsub32x4(v18, v12), 0, 0, 1, 6, 3);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    local_968 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmul32x4(v19, u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), v18);
    *(uint64_u *)local_948 = 0x3f00000000000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8f8))->ctor(((struct s_140007b80_0 *)(local_948)), &local_968);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8f8)), 0xacf4f163);
    *(ptr_u *)local_3d8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_3b8)));
    *(ptr_u *)local_3d8 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_3b8[176] = 0;
    *(uint32_u *)&local_3b8[180] = 0x3f800000;
    *(uint8_t *)&local_3b8[192] = 0;
    *(uint64_u *)&local_3b8[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_3b8[216] = 0x4234000041a00000;
    *(uint32_u *)&local_3d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_3b8)));
    v24 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_3b8[112] = 0;
    *(uint64_u *)&local_3b8[136] = v24;
    *(uint64_u *)&local_3b8[120] = 0;
    *(uint32_u *)&local_3b8[160] = 0xbf800000;
    *(uint32_u *)&local_3b8[152] = 0;
    *(uint8_t *)&local_3b8[176] = 0;
    *(uint8_t *)&local_3b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_3d8)), 1);
    sub_141980e20(((struct class_1466e16d8 *)(local_3d8)), v10);
    *(uint32_u *)&local_8f8[512] = *(uint32_u *)&local_3d8[16];
    sub_140792d60(((struct class_1464029b0 *)(local_6e8)), ((struct s_140792d60_1 *)(local_3b8)));
    v25 = *(v256_u *)&local_3b8[132];
    v26 = *(v256_u *)&local_3b8[176];
    v27 = *(v256_u *)&local_3b8[192];
    *(v256_u *)&local_6e8[112] = *(v256_u *)&local_3b8[112];
    *(v256_u *)&local_6e8[132] = v25;
    *(v256_u *)&local_6e8[176] = v26;
    *(v256_u *)&local_6e8[192] = v27;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor(((struct s_1403f7a80_1 *)(local_8f8)));
    sub_140f20540(a2, ((struct class_1461bf888 *)(local_468)), ((struct class_14641c458 *)(local_3d8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1432)), ((struct class_1461bf888 *)(local_468)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor();
    *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
    v28 = *(uint16_u *)&local_540[18];
    if (v28 != 0) {
        v29 = *(ptr_u *)&local_540[8];
        v30 = (uint32_t)v28 << 3;
        v31 = 0;
        do {
            v32 = ((char *)(v29)) + v31;
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, v32);
            }
            v31 = v31 + 8;
            *(uint64_u *)v32 = 0;
        } while (v30 != v31);
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
    v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
    if (v34 != NULL) {
        sub_1450cb0e0(v34, local_540);
    }
    *(uint64_u *)local_540 = 0;
    v35 = (struct s_1450cb0e0_0 *)local_548;
    if (v35 == NULL) {
        return v17;
    }
    sub_1450cb0e0(v35, &local_548);
    return v17;
}

void sub_1446e6350(struct class_146663950 *a1)
{
    struct s_1446e6350_32 *v1;
    struct s_1405bd470_0 *v2;
    uint16_t v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    float v43;
    int32_t v45, v58, v60, v61, v62;
    struct s_1446e6350_33 *v59;
    uint64_t v100;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[12];
    uint8_t local_238[32];
    uint8_t local_218[224];
    uint8_t local_138[144];

    v1 = (struct s_1446e6350_32 *)a1->f0x10_64;
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x4c0_64;
    if ((v3 >> 12) & 1) {
        return;
    }
    if ((a1->f0x1c9_8 & 0x40) != 0) {
        return;
    }
    if ((v3 >> 14) & 1) {
        v4 = (void *)a1->f0x780_64;
        if (v4 != NULL) {
            v5 = *(uint128_t *)(((char *)(v4)) + 128);
            v6 = *(uint128_t *)(((char *)(v4)) + 112);
            v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
            v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v14 = (uint32_t)v11;
            v15 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
            v21 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
            v22 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
            v23 = rcpps(v22);
            v24 = v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23));
            v25 = (uint32_t)v21;
            v26 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = rsqrtps(v26);
            v28 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v29 = v_fcmp_ugt32x4(v_fadd32x4(v28, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v28));
            v30 = v_select32x4(v29, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26), v11, 1, 3), v_shuffle64x2(v11, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v24, v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
            v31 = v_select32x4(v29, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
            v32 = rcpps(v30);
            v33 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
            v35 = rcpps(v34);
            v36 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v37 = v_select32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v34);
            v38 = v_fmul32x4(v37, v37);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v36 & ((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v37)));
            v41 = v29 & v_select32x4(v_fcmp_oeq32x4(v30, v33), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v33), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40));
            v42 = v_shuffle32x4(v41, v41, 2, 3, 4, 5);
            v43 = as_f32((uint32_t)v42) + 3.1415927f;
            v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42) + 6.2831855f), insert128(v42, as_u32(v43), 0, 32), insert128(v42, as_u32(as_f32((uint32_t)v42) + 9.424778f), 0, 32)), insert128(v42, as_u32(as_f32((uint32_t)v42) + -3.1415927f), 0, 32));
            local_268 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_268, local_248);
            v45 = *(uint32_u *)&local_248[8];
            v46 = *(uint128_t *)(((char *)(v4)) + 80);
            local_288 = *(uint128_t *)(((char *)(v4)) + 144);
            local_278 = v46;
            sub_140e78780(&local_278, &local_288, local_238, v45);
            v47 = *(uint128_t *)(a1->f0x780_64 + 112);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), *(uint128_u *)local_238);
            goto L_b7;
        }
    }
    v58 = a1->f0x140_32;
    v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3))));
    v60 = v58 & 0x1ffff;
    v61 = v59->f0x30_32;
    v62 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
    sub_14096c770(local_238, ((struct s_1400016d0_33 *)((((v58 >> 22) ^ ((v62 >> 17) & 0x3ff)) | ((v62 & v61) ^ v61)) != 0 ? 0 : v60 * v59->f0x8_32 + v59->f0x0_64)), a1->f0x310_32, 0, 0);
    v63 = *(uint128_t *)local_218;
    v64 = *(uint128_t *)&local_238[16];
    v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v63);
    v70 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v71 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v72 = (uint32_t)v69;
    v73 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v70, v_shuffle32x4(v64, v64, 1, 2, 4, 7)));
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
    v79 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v71));
    v80 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
    v81 = rcpps(v80);
    v82 = v_fmuladd32x4(v_fmuladd32x4(v80, v81, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81));
    v83 = (uint32_t)v79;
    v84 = v_fmuladd32x4(v_fneg32x4(v78), v78, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v85 = rsqrtps(v84);
    v86 = v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v87 = v_fcmp_ugt32x4(v_fadd32x4(v86, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v86, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v88 = v_select32x4(v87, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84), v69, 1, 3), v_shuffle64x2(v69, v78, 1, 2), 2, 0, 6, 4), v_fmul32x4(v82, v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
    v89 = v_select32x4(v87, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v79, v78, 1, 3), v78, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v82));
    v90 = rcpps(v88);
    v91 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
    v92 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v89);
    v93 = rcpps(v92);
    v94 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v95 = v_select32x4(v94, v_fmuladd32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v92);
    v96 = v_fmul32x4(v95, v95);
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v96, v95), v_fmuladd32x4(v96, v_fmuladd32x4(v96, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v94 & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v95)));
    v99 = v87 & v_select32x4(v_fcmp_oeq32x4(v88, v91), v_select32x4(v_fcmp_olt32x4(0, v89), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v88, v91), v_fadd32x4(v98, v_select32x4(v_fcmp_olt32x4(v89, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v98));
    v44 = v_shuffle32x4(v99, v99, 2, 3, 4, 5);
    v57 = *(uint128_t *)&local_218[16];
L_b7:
    *(ptr_u *)local_238 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_218)));
    *(ptr_u *)local_238 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_218[176] = 0;
    *(uint32_u *)&local_218[180] = 0x3f800000;
    *(uint8_t *)&local_218[192] = 0;
    *(uint64_u *)&local_218[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_218[216] = 0x4234000041a00000;
    *(uint32_u *)&local_238[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_218)));
    v100 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_218[112] = 0;
    *(uint64_u *)&local_218[136] = v100;
    *(uint64_u *)&local_218[120] = 0;
    *(uint32_u *)&local_218[160] = 0xbf800000;
    *(uint32_u *)&local_218[152] = 0;
    *(uint8_t *)&local_218[176] = 0;
    *(uint8_t *)&local_218[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_238)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_238)), v44);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
    sub_1405bd7f0(v2, ((struct s_140003340_34 *)(local_238)), ((struct class_1461bf888 *)(local_138)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
    local_258 = v57;
    sub_1405bd470(v2, &local_258, 0, ((struct class_1461bf888 *)(local_138)));
    return;
}

uint64_t sub_1446e6c40(struct s_144e2d5a0_1 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    float v1, v15, v16;
    uint32_t v2, v4, v5;
    struct s_1446e6c40_32 *v3;
    uint64_t v6;
    void *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    int32_t v17, v18;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = f32_max_x86(as_f32((uint32_t)a4), 1.0f);
    v2 = a2 & 0x1ffff;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v6 = v2 * v3->f0x8_32 + v3->f0x0_64;
    *(float_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = 0x500000000;
    v7 = (void *)((((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v6 : 0);
    sub_1409c7a60(((struct s_140341340_1 *)(local_88)), insert128(a4, as_u32(v1), 0, 32));
    *(uint32_u *)&local_88[4] = 0x3f000000;
    class_1462e6510__vf70((struct class_1462e6510 *)v7, local_78);
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)local_78;
    v10 = *(uint128_t *)&local_78[16];
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v11 = v_fsub32x4(local_98, v8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = sub_144e2d5a0(((struct s_140341340_1 *)(local_88)), a1, local_ac, 2, 0);
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = f32_to_i32_trunc((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(v15 * f32_fma(f32_fma(v15 * (v16 * v16), -0.5f, 0.5f), v16, v16)))) * 1000.0f / as_f32((uint32_t)v14));
    v18 = f32_to_i32_trunc((*(float_u *)&g_14a95194c + *(float_u *)&g_14a9517e8) * 1000.0f);
    return (uint32_t)(v17 > v18 ? v17 : v18);
}

void sub_1446e6e10(struct class_146663950 *a1)
{
    struct s_1446e6e10_32 *v1;
    struct s_1446e6e10_33 *v2;
    struct s_1446e6e10_34 *v3;
    uint128_t v4, v5, v6, v7, v8, v11, v15, v16, v17;
    float v9, v10, v14;
    struct s_1446e6e10_35 *v12;
    uint8_t v13;
    struct s_1446e6e10_36 *v18;
    struct s_140d498f0_0 *v19;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    if (__builtin_expect(!!((a1->f0x1c7_8 & 0x10) == 0 || (a1->f0x1bb_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = (struct s_1446e6e10_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1446e6e10_33 *)a1->f0x10_64;
    v3 = (struct s_1446e6e10_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = v3->f0xf08_32;
        v5 = v3->f0xf04_32;
    }
    sub_144e409c0(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_e8);
    v6 = local_e8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    v12 = (struct s_1446e6e10_35 *)sub_144dd7540(v2->f0x9c_32);
    if (v12 == NULL || v12->f0x4e0_32 != 0x2a297b9) {
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_1413e6420(v2, v1, 0x47bf9de2, a1->f0x310_32);
    }
    if (((uint8_t)(v_fcmp_olt32x4(v5, v11) & v_fcmp_olt32x4(v4, v11)) & 1) == 0 && v13 == 0) {
        return;
    }
    local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_128, &local_108);
    local_138 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_138, &local_118);
    v14 = *(float_u *)&g_14a9517e0;
    v15 = v_fsub32x4(local_108, local_118);
    v16 = v_fmul32x4(v15, v15);
    if ((~v13 & !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v14 * v14)) != 0) {
        return;
    }
    v17 = sub_1414b7960(a1, v2->f0x9c_32, 2.0f);
    v18 = (struct s_1446e6e10_36 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v18 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v18->f0xd0_32 & 0x7ff) != 185), 1)) {
        v19 = (struct s_140d498f0_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v19 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_e8))->ctor_5();
            *(uint32_u *)local_f8 = v17;
            *(uint64_u *)&local_f8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_f8)), v17);
            *(uint32_u *)&local_f8[4] = 0x3f000000;
            sub_140d498f0(v19, ((struct s_14040bfb0_1 *)(local_f8)), ((struct class_1461bf888 *)(&local_e8)));
        }
    } else {
        sub_145764740(((struct s_145764740_0 *)(v18)), v17);
    }
    a1->f0x234_32 = v17;
    return;
}

struct class_146665ff0 *class_146665ff0::vf4()
{
    struct s_1446e70a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146665ff0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146665ff0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146665ff0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)), this->f0x150_32, this->f0x160_32, ((uint64_t)(((char *)((void *)this)) + 272)), ((uint64_t)(((char *)((void *)this)) + 360)), this->f0x154_32, this->f0x158_32, this->f0x15c_32, this->f0x210_8, this->f0x211_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446e71b0(uint32_t a1)
{
    struct s_1458092b0_0 *v1;
    uint8_t local_28[33];

    *(uint64_u *)local_28 = 0x7f7fffff3f800000;
    *(uint64_u *)&local_28[8] = 0xbf800000;
    *(uint64_u *)&local_28[16] = 0x70ffffffff;
    *(uint64_u *)&local_28[24] = 0;
    *(uint8_t *)&local_28[32] = 0;
    v1 = (struct s_1458092b0_0 *)sub_1405295a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458092b0(v1, ((struct s_1458092b0_1 *)(local_28)));
    }
    return;
}

void sub_1446e7200(struct class_146665ff0 *a1, struct s_1446e7200_1 *a2)
{
    float v1;
    bool v2;
    struct s_1446e7200_32 *v3;
    uint32_t v4, v5;

    v1 = a1->f0xd4_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return;
    }
    v3 = (struct s_1446e7200_32 *)sub_1405295a0(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x5b0_32;
        v5 = v3->f0x5b4_32;
        if (__builtin_expect(!!(((v5 == v4) | (v4 == 0x8451f94f)) != 1), 1)) {
            return;
        }
        if (((v5 ^ 0x8451f94f) | ~v3->f0x4b0_32) != 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

int8_t sub_1446e7280(uint32_t a1, void *a2)
{
    struct s_1446e7280_34 *v1;
    uint32_t v2;

    v1 = ((struct s_14050c850_32 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1632) + 32)));
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0) {
            v2 = v1->f0xd0_32 & 0x7ff;
            if (v2 == 186) {
                *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 496);
                return 1;
            }
        }
    }
    return 0;
}

void *sub_1446e72e0(uint32_t a1)
{
    struct s_1446e72e0_32 *v1;
    void *v2;
    struct s_1446e72e0_35 *v3;
    uint8_t local_b0[92];

    v1 = (struct s_1446e72e0_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if ((v1->f0x114_32 & 0xfffffffd) != 4) {
        return NULL;
    }
    v2 = ((char *)((void *)v1)) + 128;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v2)));
    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) != 0 && v1->f0x110_32 == 4) {
        v3 = ((struct s_1402cac40_0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1632) + 32)));
        if (v3 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v2)));
            if ((uint8_t)sub_1406d3bd0(v3->f0x178_32, *(uint32_u *)&local_b0[64]) != 0) {
                return (void *)v3;
            }
        }
    }
    return NULL;
}

int32_t sub_1446e73a0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_144f474a0(a1, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = sub_144f3aef0(a1);
        if (v3 != 0) {
            v4 = sub_1450e52e0(((void *)(v3 + 16)), 93);
            if (5.0f > (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 93)   * 0.001f) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_1446e7410(struct class_146663950 *a1, void *a2)
{
    struct s_1417e38a0_0 *v1;
    uint128_t v2, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1446e7410_33 *v3;
    uint32_t v4;
    void *v5;
    float v8;
    uint128_t local_98;

    v1 = (struct s_1417e38a0_0 *)a1->f0x6d8_64;
    if ((uint8_t)sub_1417e38a0(v1) == 0) {
        return 0;
    }
    sub_14384a920(v1, &local_98);
    v2 = local_98;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    v3 = (struct s_1446e7410_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        v4 = 0x3e800000;
    } else {
        v5 = (void *)v3->f0x928_64;
        if (v5 == NULL) {
            v4 = 0x3e800000;
        } else {
            v6 = VCALL(v5, 8)(v5, &local_98,   &v3);
            v4 = v6;
        }
    }
    v7 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32)));
    v9 = (uint128_t)as_u32(v8 * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v12 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
    v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v23 = v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 7), 0x3f800000);
    v24 = (uint32_t)v_fadd32x4(v22, v23);
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v23, v22), 5, 1, -1, -1)), v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v2), v2, 0, 1, 2, 7);
    return 1;
}
