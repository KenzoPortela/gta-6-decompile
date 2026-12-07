#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140345e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77920.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/system/system_140f23980.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410453a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/scene/scene_1410bca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500470.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a1d0.h"
#include "americas/src/sub_story/game/system/system_14193b1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/audio/audio_1419ec290.h"
#include "americas/src/sub_story/game/renderer/renderer_141a205c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd010.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/stats/stats_141f72350.h"
#include "americas/src/sub_story/game/renderer/renderer_141f72460.h"
#include "americas/src/sub_story/game/script/script_141fbf810.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fcb30.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fcdb0.h"
#include "americas/src/sub_story/game/script/script_1422d3360.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b30.h"
#include "americas/src/sub_story/game/audio/audio_14241fed0.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/camera/camera_142437670.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/audio/audio_1425ace60.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab1510.h"
#include "americas/src/sub_story/game/scene/scene_14413aa70.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_14484d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7690.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144e98470.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145211b40.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145211e10.h"
#include "americas/src/sub_story/game/audio/audio_145211f80.h"
#include "americas/src/sub_story/game/script/script_145211fd0.h"
#include "americas/src/sub_story/game/audio/audio_1452125e0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/audio/audio_145213da0.h"
#include "americas/src/sub_story/game/scene/scene_145213e10.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145320670.h"
#include "americas/src/sub_story/game/peds/peds_145320be0.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3140.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b3880.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b4580.h"
#include "americas/src/sub_story/game/peds/PtfxFire.h"
#include "americas/src/sub_story/game/script/script_1456b4ee0.h"
#include "americas/src/sub_story/game/task/ai_14572bff0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/script/script_14581f9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"
#include "americas/src/sub_story/game/network/network_145894210.h"
#include "americas/src/sub_story/game/task/ai_1459176a0.h"
#include "americas/src/sub_story/game/system/system_145eb1480.h"
#include "americas/src/sub_story/game/system/system_145eb1a70.h"
#include "americas/src/sub_story/game/script/script_145ec0f90.h"

void sub_140358c00(void)
{
    uint32_t v1, v2, v7;
    void *v3;
    uint8_t v4, v6;
    uint64_t v5;
    uint8_t local_28[16];

    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    sub_140359060();
    sub_140359120();
    sub_140361fd0(__noarg, __noarg);
    v1 = *(uint32_u *)&g_14aab8510;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0), 0)) {
        *(uint128_t *)local_28 = 0;
        sub_14035e7f0(v1, ((struct s_140003fc0_0 *)(local_28)));
        v2 = *(uint32_u *)&local_28[4];
        v3 = *(ptr_u *)&local_28[8];
        if (__builtin_expect(!!(v2 == 0), 0)) {
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v4 = 0;
                sub_144d9c130(((uint64_t)(v3)));
            }
        } else {
            v6 = 1;
            v5 = 1;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + (v5 << 2) - 4);
                if (v7 == 0x82e47e85 || v7 == 0xb6748b83) break;
                v6 = v5 < v2;
                if (v5 != v2) {
                    v5 = v5 + 1;
                } else {
                    break;
                }
            }
            v4 = v6 & 1;
            sub_144d9c130(((uint64_t)(v3)));
        }
    } else {
        v4 = 0;
    }
    *(uint8_t *)&g_147593e90 = v4;
    sub_140358e10();
    sub_140358ec0();
    sub_14035a200();
    sub_140358d80();
    sub_140358d90();
    sub_1403598a0();
    sub_140358da0();
    sub_145211c60();
    sub_145212d60(*(uint32_u *)&g_149f13f40, __noarg, __noarg, __noarg);
    sub_14035a0a0();
    sub_14035b500();
    sub_14035a3b0();
    sub_14035af40();
    sub_140359cc0();
    sub_140358db0();
    sub_140358e60();
    sub_14035ad10(((struct s_14002cd70_36 *)(*(uint64_u *)&g_147bc7fe0)));
    sub_145211fd0(((struct s_14035f310_0 *)(*(uint64_u *)&g_14ab7eca0)));
    if (*(uint8_t *)&g_149d275c8 == 1) {
        sub_140359240();
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0), 1)) {
            sub_14035b910();
            sub_145211b40();
            sub_140358dd0(); return;
        }
    }
    return;
}

void sub_140358d80(void)
{
    sub_14527c020(); return;
}

uint64_t sub_140358d90(void)
{
    return sub_14035a750();
}

void sub_140358da0(void)
{
    sub_14035c660(); return;
}

void sub_140358db0(void)
{
    sub_1452125e0();
    sub_14035d060();
    sub_14035f520(); return;
}

void sub_140358dd0(void)
{
    uint128_t v1;

    sub_140358f20();
    sub_140359350();
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147599dc0 < 1000) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    sub_145213d30(0xf048b032, v1, 0); return;
}

void sub_140358e10(void)
{
    float v1;

    v1 = *(float_u *)&g_149e26078;
    sub_145213d30(0xb49f8979, (uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & (uint128_t)as_u32(*(float_u *)&g_146d32290 / v1), 0);
    *(uint32_u *)&g_146d32290 = 0;
    *(uint32_u *)&g_149e26078 = 0;
    return;
}

void sub_140358e60(void)
{
    int32_t v1, v5;
    uint32_t v2;
    void *v3;
    int64_t v4, v6;

    v1 = *(uint32_u *)&g_1475935c4 - 1;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = ((char *)((void *)&g_1475935f8)) + ((uint64_t)(uint32_t)v1 << 6);
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = *(uint32_u *)v3;
        if (v5 >= 0) {
            if (v5 + *(uint32_u *)(((char *)(v3)) - 4) < v2) {
                sub_14241fed0(((struct s_14005bce0_43 *)(((char *)(v3)) - 40)));
            }
        }
        v3 = ((char *)(v3)) - 64;
        v6 = v4 - 1;
        if (v4 < 2) break;
        v4 = v6;
    }
    return;
}

void sub_140358ec0(void)
{
    struct s_140358ec0_33 *v1;
    uint128_t v2, v4;
    struct s_140358ec0_34 *v3;

    v1 = (struct s_140358ec0_33 *)sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c32));
    if (v1 == NULL) {
        v2 = 0xc2c80000;
    } else {
        v3 = (struct s_140358ec0_34 *)v1->f0x7b0_64;
        if (v3 == NULL) {
            v2 = 0xc2c80000;
        } else {
            v2 = v3->f0xa3a4_32;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144e63650)(&g_1475a0148, v2, *(uint32_u *)&g_14abbef4c,   &v4);
    *(uint32_u *)&g_1475a0144 = v4;
    return;
}

void sub_140358f20(void)
{
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa43fb0)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa44530)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa44ab0)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa45030)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa455b0)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa45b30)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa460b0)));
    sub_140358f90(((struct s_140358f90_0 *)(&g_14aa46630))); return;
}

void sub_140358f90(struct s_140358f90_0 *a1)
{
    struct s_140358f90_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_141f72350(a1) == 0) {
        if (a1->f0x563_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_142435b20(a1->f0x518_32) != 0), 0)) {
                sub_145894210(a1);
            }
            sub_142402b30(a1);
            sub_142435b30(a1);
            a1->f0x562_16 = 0;
        }
    } else {
        sub_142434c60(a1);
        sub_142434cf0(a1);
        sub_142434da0(a1);
        sub_1424350f0(a1);
        sub_142435220(a1);
        sub_142435570(a1);
        sub_142435a40(((struct s_142435a40_0 *)(a1)));
        v1 = (struct s_140358f90_32 *)a1->f0x490_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0;
        } else if (!(v1->f0x40_f32 > 0.0001f)) {
            v2 = 0;
        } else {
            v2 = sub_142435b00(v1, a1->f0x4d0_32);
        }
        a1->f0x562_8 = v2;
        a1->f0x563_8 = 1;
    }
    return;
}

void sub_140359060(void)
{
    uint128_t v1;
    float v2;
    struct s_145320c60_0 *v3;

    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_147593dd0, 1.0f,   &v1);
    v2 = 1.0f - as_f32((uint32_t)v1);
    sub_1403590f0(v2);
    sub_145213d30(0x49047a27, v1, 0);
    v3 = ((struct s_140bf0090_32 *)(*(ptr_u *)&g_149e25dc0));
    if (v3 == NULL) {
        return;
    }
    sub_145320c60(v3, 0x4d73f743, v2); return;
}

void sub_1403590f0(float a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1475919b0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)&g_1475918b0;
    v3 = v1;
    do {
        if (*(uint32_u *)v2 == 0x4d73f743) {
            *(float_u *)(((char *)(v2)) + 4) = a1;
            return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_140359120(void)
{
    struct s_140359120_32 *v1;
    uint128_t v2, v4, v5;
    void *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_1451585e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_145158630(v3, 10, 0);
        }
    }
    v4 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147593e28)), v2);
    *(uint32_u *)&g_149e58140 = v4;
    sub_145213d30(0x8c80518a, v4, 0);
    v5 = sub_1403591b0();
    sub_145213d30(0x6ea20a1, v5, 0); return;
}

float sub_1403591b0(void)
{
    struct s_1403591b0_32 *v1;
    uint32_t v2;
    struct s_1403591b0_33 *v3;
    struct s_1403591b0_34 *v4;
    struct s_1403591b0_35 *v5;

    v1 = ((struct s_1403591b0_32 *)(*(ptr_u *)&g_14aac1a08));
    if (v1 == NULL || (v1->f0x64_8 == 0 && v1->f0x4c_32 != 1)) {
        v2 = 0;
    } else {
        v2 = as_u32(f32_max_x86(0.0f, v1->f0x54_f32));
    }
    v3 = ((struct s_1403591b0_32 *)(*(ptr_u *)&g_14aac1a10));
    if (v3 != NULL && (v3->f0x64_8 != 0 || v3->f0x4c_32 == 1)) {
        v2 = as_u32(f32_max_x86(as_f32(v2), v3->f0x54_f32));
    }
    v4 = ((struct s_1403591b0_32 *)(*(ptr_u *)&g_14aac1a18));
    if (v4 != NULL && (v4->f0x64_8 != 0 || v4->f0x4c_32 == 1)) {
        v2 = as_u32(f32_max_x86(as_f32(v2), v4->f0x54_f32));
    }
    v5 = ((struct s_1403591b0_32 *)(*(ptr_u *)&g_14aac1a20));
    if (v5 != NULL && (v5->f0x64_8 != 0 || v5->f0x4c_32 == 1)) {
        v2 = as_u32(f32_max_x86(as_f32(v2), v5->f0x54_f32));
    }
    return as_f32(v2);
}

void sub_140359240(void)
{
    uint64_t v1, v3, v5, v6, v11;
    void *v2;
    struct s_140359240_32 *v4;
    struct s_140359240_34 *v7;
    uint32_t v8, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_140359240_33 *v9;

    if (__builtin_expect(!!(*(uint8_t *)&g_149ce48c9 != 1 || *(uint8_t *)&g_149ce48c8 != 1), 1)) {
        return;
    }
    v1 = (int64_t)*(int32_u *)&g_149ce48b0 * 56;
    v2 = ((char *)((void *)&g_149ce4840)) + v1;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
        return;
    }
    v3 = v1 + (uint64_t)g_149ce4848;
    v4 = ((struct s_140359240_32 *)(*(ptr_u *)v3));
    v5 = v1 + (uint64_t)g_149ce4870;
    v6 = v1 + (uint64_t)g_149ce4868;
    if (*(uint32_u *)v5 >= *(uint32_u *)v6) {
        v7 = (struct s_140359240_34 *)sub_144d9fb90(v4->f0x34_32, ((void *)(v4->f0x38_64)), 0);
        if (v7 != NULL) {
            if (v7->f0x8_32 != 0) {
                if (*(uint8_t *)&g_149dbbd70 != 0) {
                    return;
                }
                sub_14242fbf0(0); return;
            }
        }
        sub_1443d7c70();
    } else {
        v8 = v4->f0xc_32;
        v9 = (struct s_140359240_33 *)sub_144d9fb90(v4->f0x34_32, ((void *)(v4->f0x38_64)), 0);
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x8_32;
        }
        v11 = v1 + (uint64_t)g_149ce486c;
        v12 = *(uint32_u *)v11;
        v13 = v8 - v10;
        if (v13 > v12 << 8) {
            v14 = *(uint32_u *)v6;
            v15 = *(uint32_u *)v5;
            v17 = (v14 - v15) * v12;
            v16 = v14 * v12;
            v18 = v16 >= v13 ? v13 : v16;
            v19 = v17 < v18 ? v17 : v18;
            sub_144e64f00(((struct s_14016be00_32 *)(*(uint64_u *)v3)), ((void *)(v15 * v12 + *(uint64_u *)(g_149ce4858 + v1))), v19, 0, 1);
            *(uint32_u *)v5 = *(uint32_u *)v5 + v19 / *(uint32_u *)v11;
            ((void (*)(FD_ANYARGS))sub_1443dfe90)(v2, __noarg);
        }
    }
    if (*(uint8_t *)&g_149dbbd70 == 0) {
        sub_14242fbf0(0); return;
    }
    return;
}

void sub_140359350(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15;
    float v2, v4, v6, v8, v10, v12, v14, v16;
    struct s_1414ea9b0_0 *v17;
    uint64_t v18;
    uint8_t local_38[16];

    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa43fb0,   &v1);
    v2 = f32_max_x86(0.0f, as_f32((uint32_t)v1));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa44530,   &v3);
    v4 = f32_max_x86(v2, as_f32((uint32_t)v3));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa44ab0,   &v5);
    v6 = f32_max_x86(v4, as_f32((uint32_t)v5));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa45030,   &v7);
    v8 = f32_max_x86(v6, as_f32((uint32_t)v7));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa455b0,   &v9);
    v10 = f32_max_x86(v8, as_f32((uint32_t)v9));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa45b30,   &v11);
    v12 = f32_max_x86(v10, as_f32((uint32_t)v11));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa460b0,   &v13);
    v14 = f32_max_x86(v12, as_f32((uint32_t)v13));
    ((__regs_t (*)(FD_ANYARGS))sub_140359490)(&g_14aa46630,   &v15);
    v16 = f32_max_x86(v14, as_f32((uint32_t)v15));
    v17 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147599dc8));
    if (v16 > 0.0f) {
        if (v17 != NULL) {
            sub_145320c60(((struct s_140bf0090_32 *)(v17)), 0x50a7a41f, v16);
            return;
        }
        *(uint128_t *)local_38 = 0;
        sub_1405dc890(0xe3b8a7ed, &g_147599dc8, ((struct s_1400095e0_32 *)(local_38)), 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
        v18 = *(uint64_u *)&local_38[8];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v17 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)&g_147599dc8));
        if (v17 == NULL) {
            return;
        }
        sub_145320c60(((struct s_140bf0090_32 *)(v17)), 0x50a7a41f, v16);
    } else if (v17 != NULL) {
        sub_1414ea9b0(v17, 0); return;
    }
    return;
}

__regs_t sub_140359490(struct s_140359490_0 *a1)
{
    struct s_140359490_33 *rax;
    struct s_140359490_32 *v1;
    uint32_t v2;
    uint128_t v3, v6;
    uint8_t v4;
    float v5;
    uint128_t local_38;

    v1 = (struct s_140359490_32 *)a1->f0x490_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  (uint64_t)rax,   0);
    }
    v2 = v1->f0x4_32 & 0x30000;
    if (v2 != 0x10000) {
        rax = (struct s_140359490_33 *)(uint64_t)v2;
        return __regs(  (uint64_t)rax,   0);
    }
    rax = (struct s_140359490_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1176)));
    if (rax == NULL) {
        v3 = 0;
    } else {
        v4 = rax->f0xfe_8 & 3;
        if (v4 != 2) {
            rax = (struct s_140359490_33 *)(((uint64_t)rax & 0xffffffffffffff00) | v4);
            v3 = 0;
        } else {
            v5 = v1->f0x40_f32;
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1152);
            rax = (struct s_140359490_33 *)((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_38,   &v6);
            v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & insert128(0x3f800000, as_u32(1.0f - f32_sqrt(as_f32((uint32_t)v6)) / v5), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v3);
}

void sub_140359540(struct s_140359540_0 *a1)
{
    uint32_t v1, v2, v6, v34, v36, v38;
    bool v3, v35, v40, v44;
    struct s_140359540_32 *v4;
    float v5, v8, v19, v22, v24, v28, v31, v32;
    uint128_t v7, v10, v16, v17, v18, v25, v27, v29, v30;
    uint8_t v9, v12;
    uint64_t v11, v13, v20, v33;
    struct s_140359540_33 *v14;
    struct s_140359540_34 *v15;
    int32_t v21;
    struct s_140359540_37 *v23;
    struct s_1450c4da0_0 *v26;
    int64_t v37, v39, v41, v42, v43;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        sub_14413aa70(((struct s_140224240_32 *)(a1))); return;
    }
    v1 = *(uint32_u *)&g_1499fc650;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1499fc650, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_144ec37c0(local_b8);
            v4 = (struct s_140359540_32 *)a1->f0x8_64;
            v5 = v4->f0x8_f32;
            a1->f0x14_f32 = v5 * v5;
            a1->f0x18_32 = 5;
            v6 = a1->f0x6c_32;
            v7 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fc5d0)), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v6), 0, 32));
            a1->f0x1c_32 = 0;
            if (v6 == 0) {
                v8 = as_f32((uint32_t)v7);
                v9 = 0;
            } else {
                v10 = *(uint128_t *)local_b8;
                v11 = 0;
                v9 = 0;
                v12 = 0;
                do {
                    v13 = v11 << 3;
                    v14 = ((struct s_140359540_33 *)(*(ptr_u *)(a1->f0x70_64 + v13)));
                    if (v14 == NULL) goto continue_b26;
                    v15 = (struct s_140359540_34 *)sub_140007d70(((struct class_1465fb480 *)(v14->f0x40_64)));
                    if (v15 == NULL) goto continue_b26;
                    local_a8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                    sub_144dc3790(&local_a8, &local_98);
                    v16 = v_fsub32x4(local_98, v10);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    a1->f0x14_f32 = f32_min_x86(v19, a1->f0x14_f32);
                    v20 = sub_1404cced0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x70_64 + v13) + 64))));
                    v21 = a1->f0x18_32;
                    a1->f0x18_32 = (int32_t)v20 < v21 ? (uint32_t)v20 : (uint32_t)v21;
                    v22 = *(float_u *)(a1->f0x8_64 + 24);
                    if (v22 * v22 > v19) {
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                    }
                    v9 = v9 | *(uint8_t *)(*(uint64_u *)(a1->f0x70_64 + v13) + 778);
                    v23 = (struct s_140359540_37 *)sub_144fa1860(v15->f0x9c_32);
                    if (v23 != NULL) {
                        v12 = v12 | (v23->f0xe42_8 >> 7);
                    }
                continue_b26:
                    v11 = v11 + 1;
                } while (v11 < a1->f0x6c_32);
                if ((v12 & 1) == 0) {
                    v8 = as_f32((uint32_t)v7);
                } else {
                    v8 = 1.0f;
                }
                v4 = (struct s_140359540_32 *)a1->f0x8_64;
            }
            if (v4->f0x20_32 != 0) {
                v24 = (float)(int64_t)(uint64_t)a1->f0x1c_32;
                v25 = insert128(__clobbered_xmm2, as_u32(v24), 0, 32);
                if (a1->f0x50_64 == 0) {
                    v26 = ((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 32));
                } else {
                    v26 = ((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 32));
                    v25 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 48)), insert128(__clobbered_xmm2, as_u32(v24 * v4->f0x30_f32), 0, 32));
                }
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v26, v25,   &v27);
                sub_145213d30(*(uint32_u *)(a1->f0x8_64 + 32), v27, 0);
                v4 = (struct s_140359540_32 *)a1->f0x8_64;
            }
            v28 = a1->f0x14_f32;
            v29 = ~(uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f) & (uint128_t)rcpss(rsqrtss(as_u32(v28)));
            v30 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fc608)), insert128(v29, as_u32(as_f32((uint32_t)v29) / v4->f0x8_f32), 0, 32));
            v31 = as_f32((uint32_t)v30) * (v8 * (float)(int32_t)v4->f0x4_32);
            if ((v9 & 1) == 0) {
                v32 = 0.0f;
            } else {
                v32 = *(float_u *)(g_1499fc640 + ((uint64_t)*(uint8_t *)&g_1499fc64c << 2));
            }
            a1->f0x10_f32 = v32 + v31;
            sub_140323580(((struct s_14002cd70_36 *)(&g_1499fc650)));
            break;
        }
        v33 = v1;
        v34 = atomic_cas32((uint64_t)&g_1499fc650, v1, v1 + 256);
        v35 = v1 == v34;
        if (v1 != v34) {
            v1 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_1499fc658 >> 7) & 0xffffff;
        if (v36 != 0) {
            v37 = *(uint64_u *)&g_1499fc658;
            v38 = v36;
            for (;;) {
                if (__builtin_expect(!!(v37 < 4294967296), 0)) {
                    pause();
                    v37 = *(uint64_u *)&g_1499fc658;
                } else {
                    v39 = atomic_cas64((uint64_t)&g_1499fc658, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                    v40 = v37 == v39;
                    v41 = v40 ? v37 : v39;
                    if (v37 == v41) goto L_b18;
                    v37 = v41;
                }
                if (v38 == 1) break;
                v38 = v38 - 1;
            }
        }
        v42 = *(uint64_u *)&g_1499fc658;
        do {
            *(uint64_u *)local_b8 = v42;
            for (; v42 <= 4294967295; v42 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_1499fc658, 1, local_b8) != 0) goto L_b18;
            }
            v43 = atomic_cas64((uint64_t)&g_1499fc658, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
            v44 = v42 == v43;
            v42 = v44 ? v42 : v43;
        } while (*(uint64_u *)local_b8 != (uint64_t)v42);
    L_b18:
        v1 = v33;
    }
    sub_14413aa70(((struct s_140224240_32 *)(a1))); return;
}

void sub_1403598a0(void)
{
    uint32_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aa31c34;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f40)));
    sub_140359aa0();
    sub_140359b30();
    sub_1403599e0(v1);
    if ((float)(int64_t)(uint64_t)v1 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e8d7b8 + *(float_u *)(g_149ce1ff8 + ((uint64_t)*(uint8_t *)&g_149ce2004 << 2))) {
        v2 = *(ptr_u *)&g_149e8c708;
        v3 = *(uint32_u *)&g_149e8c704;
        sub_140360920(v2, ((char *)(v2)) + (v3 << 3), v3);
        v4 = *(ptr_u *)&g_149e8c718;
        v5 = *(uint32_u *)&g_149e8c714;
        sub_14035fb90(v4, ((char *)(v4)) + (v5 << 3), v5);
        *(uint32_u *)&g_149e8d7b8 = v1;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f80)));
    *(uint32_u *)&g_149e8cf44 = 0;
    sub_14035a920();
    sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f80)));
    sub_140359a30();
    sub_14035dcc0();
    if (__builtin_expect(!!(*(uint32_u *)&g_149e8c714 != 0), 0)) {
        v6 = 0;
        for (;;) {
            v7 = v6 << 3;
            v8 = *(ptr_u *)(*(uint64_u *)&g_149e8c718 + v7);
            VCALL(v8, 50)(v8);
            sub_140363b30(((struct s_140363b30_0 *)(*(uint64_u *)(*(uint64_u *)&g_149e8c718 + v7))));
            v6 = v6 + 1;
            if (v6 >= *(uint32_u *)&g_149e8c714) break;
        }
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f40)));
    sub_140359bc0(); return;
}

void sub_1403599e0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_149e8d7b4 >= a1), 1)) {
        return;
    }
    *(uint32_u *)&g_149e8d7b4 = a1;
    if (*(uint32_u *)&g_149e8c714 != 0) {
        v1 = 0;
        for (;;) {
            sub_14035b870(((struct s_14035b870_0 *)(*(uint64_u *)(*(uint64_u *)&g_149e8c718 + (v1 << 3)))));
            v1 = v1 + 1;
            if (v1 >= *(uint32_u *)&g_149e8c714) break;
        }
    }
    return;
}

void sub_140359a30(void)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_140359a30_32 *v6;

    v1 = *(uint32_u *)&g_149e8c714;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e8c718;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140359a30_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (__builtin_expect(!!((uint32_t)(v4 + v5) < 5), 0)) {
            v7 = v6->f0x2bc_32;
            if (__builtin_expect(!!(v7 != 1), 0)) {
                if (v7 == 0) {
                    v6->f0x2bc_32 = 2;
                    v5 = (uint32_t)v5 + 1;
                }
            } else {
                v4 = (uint32_t)v4 + 1;
            }
        } else {
            v6->f0x2bc_32 = 0;
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return;
}

void sub_140359aa0(void)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5;
    struct s_140359aa0_32 *v6;

    v1 = *(uint32_u *)&g_149e8c704;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e8c708;
    v3 = v1;
    v4 = -((uint64_t)v1 << 3);
    do {
        v5 = v3 << 3;
        v6 = ((struct s_140359aa0_32 *)(*(ptr_u *)(((char *)(v2)) + v5 - 8)));
        if (__builtin_expect(!!(v6 != NULL && v6->f0x150_32 == 3), 0)) {
            VCALL(v6, 0)(v6, 1);
            v7 = (void *)(*(uint64_u *)&g_149e8c708 + v5);
            memmove(((char *)(v7)) - 8, v7, v4 + ((uint64_t)*(uint32_u *)&g_149e8c704 << 3));
            *(uint32_u *)&g_149e8c704 = *(uint32_u *)&g_149e8c704 - 1;
            v2 = *(ptr_u *)&g_149e8c708;
        }
        v3 = v3 - 1;
        v4 = v4 + 8;
    } while (v3 != 0);
    return;
}

void sub_140359b30(void)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8;
    struct s_140359b30_32 *v6;

    v1 = *(uint32_u *)&g_149e8c714;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e8c718;
    v3 = v1;
    v4 = -((uint64_t)v1 << 3);
    for (;;) {
        v5 = v3 << 3;
        v6 = ((struct s_140359b30_32 *)(*(ptr_u *)(((char *)(v2)) + v5 - 8)));
        if (__builtin_expect(!!(v6 != NULL && v6->f0x2c0_32 == 3), 0)) {
            VCALL(v6, 0)(v6, 1);
            v7 = (void *)(*(uint64_u *)&g_149e8c718 + v5);
            memmove(((char *)(v7)) - 8, v7, v4 + ((uint64_t)*(uint32_u *)&g_149e8c714 << 3));
            *(uint32_u *)&g_149e8c714 = *(uint32_u *)&g_149e8c714 - 1;
            v2 = *(ptr_u *)&g_149e8c718;
        }
        v8 = v3 - 1;
        v4 = v4 + 8;
        if (v3 == 1) break;
        v3 = v8;
    }
    return;
}

void sub_140359bc0(void)
{
    uint32_t v1, v3, v5, v7;
    void *v2;
    uint64_t v4, v8, v9;
    struct s_140359bc0_32 *v6;
    float v10;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f80)));
    v1 = *(uint32_u *)&g_149e8c714;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f80))); return;
    }
    v2 = *(ptr_u *)&g_149e8c718;
    v3 = *(uint32_u *)&g_149e8cf40;
    v4 = 0;
    v5 = *(uint32_u *)&g_149e8cf44;
    for (;;) {
        v6 = ((struct s_140359bc0_32 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        if (v6 != NULL && v6->f0x2c0_32 == 2) {
            if (v6->f0x2bc_32 == 1) {
                if (v5 != v3) {
                    v7 = v5 + 1;
                    *(uint32_u *)&g_149e8cf44 = v7;
                    v8 = (uint64_t)v5 << 5;
                    v9 = v8 + (uint64_t)g_149e8cf60;
                    *(uint64_u *)v9 = 0xffffffff00000000;
                    *(uint128_t *)(g_149e8cf50 + v8) = *(uint128_t *)(((char *)((void *)v6)) + 368);
                    v10 = v6->f0x180_f32;
                    *(uint32_u *)v9 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32), (uint128_t)as_u32(f32_fma(v10, v10, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint32_u *)(g_149e8cf64 + v8) = v6->f0xa8_32;
                    v5 = v7;
                }
            }
        }
        v4 = v4 + 1;
        if (v1 == v4) break;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f80))); return;
}

void sub_140359cc0(void)
{
    int32_t v1;
    void *v2, *v4, *v9, *v10, *v11;
    int64_t v3;
    uint32_t v5, v7, v8, v13, v14;
    struct s_140359cc0_32 *v6;
    struct s_1450dc4c0_0 *v12;
    uint64_t v15;

    v1 = *(uint32_u *)&g_1475a1b94 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = ((char *)((void *)g_1475a1ba0)) + (uint64_t)(uint32_t)v1 * 12;
        v3 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v4 = ((char *)(v2)) - 8;
            v5 = *(uint32_u *)v4;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = ((char *)(v2)) - 4;
                            v11 = ((char *)(v9)) + v7 * v6->f0x8_32;
                            v12 = (struct s_1450dc4c0_0 *)sub_140359ec0(((struct s_140001440_32 *)(v11)), *(uint32_u *)v2, *(uint32_u *)v10);
                            if (v12 == NULL) goto continue_b12;
                            sub_1450dc4c0(v12);
                            if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v11)) + 156)) != 0) {
                                sub_140368560(*(uint32_u *)v10, *(uint32_u *)v2, ((struct s_14588a9f0_2 *)(v12)));
                            }
                        }
                    }
                }
            }
            v13 = *(uint32_u *)&g_1475a1b94;
            v14 = v13 - 1;
            if ((uint32_t)v3 != v13) {
                v15 = (uint64_t)v14 * 12;
                *(uint32_u *)v2 = *(uint32_u *)(g_1475a1ba0 + v15);
                *(uint64_u *)v4 = *(uint64_u *)(g_1475a1b98 + v15);
            }
            *(uint32_u *)&g_1475a1b94 = v14;
        continue_b12:
            if (v3 > 1) {
                v2 = ((char *)(v2)) - 12;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_14035b180();
            sub_140359e70();
        }
    }
    sub_140359e40();
    sub_14035ab10();
    sub_14035d460();
    sub_140359e00();
    sub_140359e10(); return;
}

uint64_t sub_140359e00(void)
{
    return sub_140359f80();
}

void sub_140359e10(void)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_1475a1d20;
    v2 = (*(uint8_t *)&g_14ab75da8 >> 6) & 1;
    *(uint8_t *)&g_1475a1d20 = v2;
    *(uint8_t *)&g_1475a1d24 = v1 != v2;
    return;
}

void sub_140359e40(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_14035ea10(); return;
        }
    }
    return;
}

void sub_140359e70(void)
{
    struct s_14243ae90_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_1475a3b44 != 0), 0)) {
        v1 = (struct s_14243ae90_0 *)&g_1475a3b50;
        v2 = 0;
        for (;;) {
            sub_14243ae90(v1);
            v2 = v2 + 1;
            v1 = ((struct s_14243ae90_0 *)(((char *)((void *)v1)) + 48));
            if (v2 >= *(uint32_u *)&g_1475a3b44) break;
        }
    }
    *(uint32_u *)&g_1475a3b44 = 0;
    return;
}

void *sub_140359ec0(struct s_140359ec0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_140359ec0_32 *v6;
    uint8_t local_88[32];
    uint8_t local_68[8];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (void *)sub_1450e1520(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (void *)sub_14243c330(v2, a2, a3);
            if (v1 == NULL) {
                v1 = (void *)sub_14243c3f0(v2, a2, a3);
            }
        }
        *(uint64_u *)local_68 = 7;
        sub_141f72460(a1, ((uint64_t)(local_68)));
        v3 = *(uint32_u *)&local_68[4];
        if (v3 == 0) {
            return v1;
        }
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140359ec0_32 *)(*(ptr_u *)(local_88 + v5 + 40)));
            if (v6 != NULL && v6->f0x6b8_32 == a3) {
                return ((char *)((void *)v6)) + 848;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v1;
}

uint64_t sub_140359f80(void)
{
    uint32_t v1, v5, v7;
    struct s_140359f80_32 *v2;
    struct s_140359f80_33 *v3;
    uint64_t v4;
    uint128_t v6;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = ((struct s_140359f80_32 *)(*(ptr_u *)&g_14aab7e28));
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_144efb370(v3->f0x9c_32);
    }
    if ((uint8_t)v4 != 0 || v1 - *(uint32_u *)&g_14a9b33e0 < 500 || (v2 != NULL && v2->f0xcca0_32 != 0)) {
        v5 = v1;
    } else {
        if ((uint8_t)sub_14035a050() != 0) goto L_b7;
        v5 = *(uint32_u *)&g_14abbef40;
    }
    *(uint32_u *)&g_14a9b33dc = v5;
L_b7:
    if (__builtin_expect(!!(v1 - *(uint32_u *)&g_14a9b33e4 - 101 >= 499), 0)) {
        v6 = 0;
        return sub_145213d30(0x4c2da8a4, v6, 0);
    }
    v7 = *(uint32_u *)&g_14a9b33dc;
    if (v1 - v7 > *(uint32_u *)&g_149dbe588) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v6 = 0x3f800000;
    }
    return sub_145213d30(0x4c2da8a4, v6, 0);
}

int32_t sub_14035a050(void)
{
    return sub_14035a070(sub_1452cd2d0(0x3a5504c2));
}

int32_t sub_14035a070(uint64_t a1)
{
    struct s_14035a070_32 *v1;
    bool v2;
    uint32_t v3;

    v1 = (struct s_14035a070_32 *)sub_1452cd260(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x14_32;
        v1 = (struct s_14035a070_32 *)sub_140688e20(v3);
        a1 = v3;
    }
    return (a1 & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

void sub_14035a0a0(void)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_30;

    if (*(uint64_u *)&g_149e2a8e0 == 0) {
        return;
    }
    v1 = *(uint8_t *)&g_149e2abd1;
    if (*(uint64_u *)&g_14ab760c8 == 0) {
        if (v1 != 0) {
            v2 = 0;
            *(uint8_t *)&g_149e2abd1 = v2;
        }
    } else if (v1 == 0) {
        v3 = 1;
        *(uint8_t *)&g_149e2abd1 = v3;
    }
    v4 = *(uint32_u *)&g_149e2cfd8;
    for (;;) {
    continue_b8:
        if (__builtin_expect(!!((v4 & 0x10000ff) == 0), 1)) {
            v5 = atomic_cas32((uint64_t)&g_149e2cfd8, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 == v5) {
                sub_1420fcb30();
                sub_14037ec40();
                sub_1410453a0();
                sub_140f23980();
                sub_1420fcdb0();
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e2cfd8))); return;
            }
            v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
        } else {
            v7 = v4;
            v8 = atomic_cas32((uint64_t)&g_149e2cfd8, v4, v4 + 0x10000);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_149e2cfe8 >> 7) & 0xffffff;
            v11 = *(uint64_u *)&g_149e2cfe8;
            v12 = v10;
            while (v12 != 0) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = *(uint64_u *)&g_149e2cfe8;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_149e2cfe8, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) {
                        v4 = v7;
                        goto continue_b8;
                    }
                    v11 = v15;
                }
                v12 = v12 - 1;
            }
            v16 = *(uint64_u *)&g_149e2cfe8;
            do {
                local_30 = v16;
                for (; v16 <= 4294967295; v16 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149e2cfe8, 1, &local_30) != 0) {
                        v4 = v7;
                        goto continue_b8;
                    }
                }
                v17 = atomic_cas64((uint64_t)&g_149e2cfe8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_30 != (uint64_t)v16);
            v4 = v7;
        }
    }
}

void sub_14035a200(void)
{
    struct s_1451c5ee0_0 *v1;
    struct s_14035a200_32 *v2;
    uint64_t v3, v4;
    uint8_t local_60[8];
    uint8_t local_58[48];
    uint8_t local_28[24];

    v1 = ((struct s_140221bf0_33 *)(*(ptr_u *)&g_149e52278));
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_60 = 0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    sub_144ec37c0(local_28);
    sub_1451c5ee0(v1, local_28);
    v2 = ((struct s_14035a200_32 *)(*(ptr_u *)&g_149e52278));
    if ((int8_t)v2->f0xbd7_8 <= -1) {
        *(uint32_u *)local_58 = v2->f0x178_32;
        *(uint32_u *)&local_58[4] = v2->f0x180_32;
        *(uint32_u *)&local_58[8] = v2->f0x188_32;
        *(uint32_u *)&local_58[12] = v2->f0x190_32;
        *(uint32_u *)&local_58[16] = v2->f0x198_32;
        *(uint32_u *)&local_58[20] = v2->f0x1a0_32;
        *(uint32_u *)&local_58[24] = v2->f0x1a8_32;
        *(uint32_u *)&local_58[28] = v2->f0x1b0_32;
        *(uint32_u *)&local_58[32] = v2->f0x1b8_32;
        *(uint32_u *)&local_58[36] = v2->f0x1c0_32;
        *(uint32_u *)&local_58[40] = v2->f0x1c8_32;
        *(uint32_u *)&local_58[44] = v2->f0x1d0_32;
        *(uint32_u *)local_60 = v2->f0x168_32;
        *(uint32_u *)&local_60[4] = v2->f0x170_32;
    }
    v3 = ((uint64_t)(sub_144ea6020(0)));
    if (v3 != 0) {
        sub_14035a380(((struct s_14035a380_0 *)(v3 + 672)), local_58, local_60);
    }
    v4 = ((uint64_t)(sub_144ea6020(1)));
    if (v4 != 0) {
        sub_14035a380(((struct s_14035a380_0 *)(v4 + 672)), local_58, local_60);
    }
    return;
}

void sub_14035a380(struct s_14035a380_0 *a1, void *a2, void *a3)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 764) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 748) = v1;
    a1->f0x2e4_64 = *(uint64_u *)a3;
    return;
}

void sub_14035a3b0(void)
{
    uint128_t v1, v4, v6, v8;
    uint32_t v2;
    uint16_t v3, v5, v7, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_14520bce0(local_58);
    v1 = *(uint128_t *)local_58;
    local_78 = 0x3f800000;
    local_68 = v1;
    v2 = (uint32_t)sub_14035a6c0(((struct s_140001550_33 *)(&local_68)), &local_78);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v3 = v2 - (uint32_t)(((uint64_t)(v2 >> 3) * 0x16c16c17) >> 34) * 360;
    *(uint16_u *)&g_14aab7e80 = v3;
    sub_14035a540((float)(int32_t)v3, 3, ((struct s_140001830_35 *)(local_58)));
    v4 = *(uint128_t *)local_58;
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_14aab7e90 = v4;
    v5 = v2 + (uint64_t)((uint32_t)(((uint64_t)((v2 + 90) >> 3) * 0x16c16c17) >> 34) * 0xfffffe98) + 90;
    *(uint16_u *)&g_14aab7e82 = v5;
    sub_14035a540((float)(int32_t)v5, 3, ((struct s_140001830_35 *)(local_58)));
    v6 = *(uint128_t *)local_58;
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_14aab7ea0 = v6;
    v7 = v2 + (uint64_t)((uint32_t)(((uint64_t)((v2 + 180) >> 3) * 0x16c16c17) >> 34) * 0xfffffe98) + 180;
    *(uint16_u *)&g_14aab7e84 = v7;
    sub_14035a540((float)(int32_t)v7, 3, ((struct s_140001830_35 *)(local_58)));
    v8 = *(uint128_t *)local_58;
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_14aab7eb0 = v8;
    v9 = v2 + (uint64_t)((uint32_t)(((uint64_t)((v2 + 270) >> 3) * 0x16c16c17) >> 34) * 0xfffffe98) + 270;
    *(uint16_u *)&g_14aab7e86 = v9;
    sub_14035a540((float)(int32_t)v9, 3, ((struct s_140001830_35 *)(local_58)));
    *(uint128_t *)&g_14aab7ec0 = *(uint128_t *)local_58;
    return;
}

void sub_14035a540(uint128_t a1, uint8_t a2, struct s_14035a540_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    uint64_t v14;
    uint128_t local_48;

    sub_14035a660(&local_48, a1);
    v1 = local_48;
    v2 = v_shuffle32x4(v_fmul32x4(v1, 0x3f350481bf350481), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, 0xbf350481bf350481), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v7 = v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v8 = v_shuffle32x4(v_fmul32x4(v1, 0x3f3504813f350481), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v1, 0xbf3504813f350481), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v13 = v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (__builtin_expect(!!(a2 == 1 || *(uint8_t *)&g_14aa3fcc8 == 0), 1)) {
        v14 = v7;
    } else {
        v15 = *(uint32_u *)&g_14aa3fca0;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = (uint128_t)as_u32(1.0f - *(float_u *)&g_14aa3fca0);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v14 = v_fmuladd32x4(v13, v16, v_fmul32x4(v7, v18));
        v13 = v_fmuladd32x4(v13, v18, v_fmul32x4(v7, v16));
        v19 = v_fmuladd32x4(v18, v6, v_fmul32x4(v16, v12));
        v12 = v_fmuladd32x4(v18, v12, v_fmul32x4(v16, v6));
        v6 = v19;
    }
    a3->f0x10_64 = 0;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v6, v12, 0, 4, 1, 5), insert128(v13, v14, 64, 64), 0, 1, 6, 4);
    return;
}

void sub_14035a660(void *a1, float a2)
{
    float v1;
    uint128_t v2;

    v1 = a2 * 0.017453292f;
    v2 = sinf(v1);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v2, as_u128(cosf(v1)), 0, 4, -1, -1), v2, 0, 1, -1, 4);
    return;
}

uint64_t sub_14035a6c0(struct s_14035a6c0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5;
    float v3, v6;

    v1 = *(uint128_t *)a2;
    v2 = acosf(a1->f0x4_32);
    v3 = as_f32((uint32_t)v2) * 57.295776f;
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = 450.0f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), insert128(v2, as_u32(v3), 0, 32), insert128(0x43b40000, as_u32(360.0f - v3), 0, 32)));
    return f32_to_i32_trunc(f32_fma(-360.0f, f32_round_trunc(v6 * 0.0027777778f), v6));
}

uint64_t sub_14035a750(void)
{
    uint64_t v1, v2, v3, v15, v16, v17;
    uint32_t v4, v6, v7, v14;
    struct s_14035a750_32 *v5;
    void *v8, *v9;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13;
    struct s_1404f0ed0_0 *v18;
    uint8_t local_b8[32];
    uint8_t local_98[76];

    *(uint32_u *)&local_98[72] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2fcd8)));
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + (uint64_t)g_149e2fcf8;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) goto continue_b2;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(g_149e2fcfc + v1) > 500) goto continue_b2;
                    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                    v10 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v9)) + 156));
                    if (v10 == NULL) goto continue_b2;
                    sub_144e40a00(v10, local_98);
                    v11 = *(uint128_t *)local_98;
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 2.5f)) goto continue_b2;
                    v14 = v2 + 1;
                    *(uint32_u *)&local_98[72] = v14;
                    *(ptr_u *)(local_b8 + ((int64_t)(int32_t)v2 << 3) + 56) = v9;
                    v2 = v14;
                }
            }
        }
        *(uint32_u *)v3 = 0x1ffff;
    continue_b2:
        v1 = v1 + 8;
    } while (v1 != 48);
    v15 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fcd8)))));
    if ((uint32_t)v2 == 0) {
        return v15;
    }
    v16 = (int64_t)(int32_t)v2 << 3;
    v15 = *(uint64_u *)&g_14ab7ef38;
    v17 = 0;
    for (;;) {
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + v17 + 56)));
        v15 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v15;
        if (__builtin_expect(!!(0.5f > (float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f), 0)) {
            sub_1404f0ed0(v18, 0xd2389192, 0, 0);
            v15 = *(uint64_u *)&g_14ab7ef38;
        }
        v17 = v17 + 8;
        if (v16 == v17) break;
    }
    return v15;
}

void sub_14035a920(void)
{
    void *v1, *v8;
    uint64_t v2, v4, v7, v11, v12;
    int32_t v3, v6, v10;
    struct s_14035a920_32 *v5;
    struct s_14035a920_33 *v9;
    struct s_14035a920_34 *v13;
    uint128_t v14;
    uint128_t local_78;

    if (*(uint32_u *)&g_149e8c704 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e8c708;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 << 3;
        v5 = ((struct s_14035a920_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
        if (!(*(float_u *)(g_149e2fed0 + ((uint64_t)*(uint8_t *)&g_149e2fedc << 2)) > v5->f0x15c_f32)) {
            v5->f0x14c_32 = 0;
        } else if (!(*(float_u *)(g_149ce1fe8 + ((uint64_t)*(uint8_t *)&g_149ce1ff4 << 2)) > (float)(int64_t)(uint64_t)v3)) {
            v5->f0x14c_32 = 0;
        } else {
            v6 = v5->f0xa8_32;
            local_78 = *(uint128_t *)(((char *)((void *)v5)) + 240);
            v7 = sub_14035b3d0(&local_78, v6);
            v5 = ((struct s_14035a920_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e8c708 + v4)));
            if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
                if (v5->f0x14c_32 == 0) {
                    v5->f0x14c_32 = 3 - (uint32_t)(v5->f0x16c_32 == 0);
                }
            } else {
                v5->f0x14c_32 = 0;
            }
        }
        sub_14035ca10(((struct class_1465fb480 *)(v5)));
        v1 = *(ptr_u *)&g_149e8c708;
        v8 = ((char *)(v1)) + v4;
        v9 = ((struct s_14035a920_33 *)(*(ptr_u *)v8));
        if (v9->f0x150_32 != 2) goto continue_b8;
        if (v9->f0x14c_32 != 1) goto continue_b8;
        v10 = *(uint32_u *)&g_149e8cf44;
        v3 = v3 + 1;
        if (v10 != *(uint32_u *)&g_149e8cf40) {
            *(uint32_u *)&g_149e8cf44 = v10 + 1;
            v11 = (uint64_t)v10 << 5;
            v12 = v11 + (uint64_t)g_149e8cf60;
            *(uint64_u *)v12 = 0xffffffff00000000;
            *(uint128_t *)(g_149e8cf50 + v11) = *(uint128_t *)(((char *)((void *)v9)) + 240);
            v13 = ((struct s_14035a920_34 *)(*(ptr_u *)v8));
            v14 = sub_14035e9b0(((struct s_14035e9b0_0 *)(v13->f0x110_64)));
            *(uint32_u *)v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v14)), 0, 32), insert128(v14, as_u32(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v14), 1.0f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint32_u *)(g_149e8cf64 + v11) = v13->f0xa8_32;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)&g_149e8c704);
    return;
}

void sub_14035ab10(void)
{
    int32_t v1;
    struct s_14035ab10_32 *v2;
    uint64_t v3, v17, v18;
    uint32_t v4, v6, v7, v9;
    struct s_14035ab10_33 *v5;
    void *v8;
    struct s_14035ab10_34 *v10;
    struct s_144e40a00_0 *v11;
    uint128_t v12, v13, v14, v15;
    float v16;
    v256_t v19, v20;
    uint128_t local_78;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149254908)));
    v1 = *(uint32_u *)&g_149254900;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149254908)));
        return;
    }
    v2 = ((struct s_14035ab10_32 *)(((char *)((void *)&g_149251ca8)) + (int64_t)v1 * 88));
    v3 = (int64_t)v1 + 1;
    for (;;) {
        v4 = v2->f0x8_32;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL && v2->f0x52_8 == 0) {
                        v9 = *(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156);
                        v10 = (struct s_14035ab10_34 *)sub_14536abf0(v9);
                        if (v10 != NULL && (v10->f0x20_32 & 0x20008) == 0) {
                            v11 = (struct s_144e40a00_0 *)sub_1450bb780(v9);
                            if (v11 != NULL) {
                                sub_144e40a00(v11, &local_78);
                                v12 = local_78;
                                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                                v16 = as_f32(rsqrtss((uint32_t)v15));
                                if (!(*(float_u *)(g_149254928 + ((uint64_t)*(uint8_t *)&g_149254934 << 2)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32))))) {
                                    sub_140367450(v2);
                                    goto L_b14;
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_1403663e0(((struct s_1403663e0_0 *)(v2)));
        v17 = (int64_t)*(int32_u *)&g_149254900 - 1;
        *(uint32_u *)&g_149254900 = v17;
        v18 = v17 * 88;
        v19 = *(v256_u *)(g_149251d00 + v18);
        v20 = *(v256_u *)(g_149251d20 + v18);
        *(v256_u *)(((char *)((void *)v2)) + 56) = *(v256_u *)(g_149251d38 + v18);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v20;
        *(v256_u *)v2 = v19;
    L_b14:
        v3 = v3 - 1;
        v2 = ((struct s_14035ab10_32 *)(((char *)((void *)v2)) - 88));
        if (v3 < 2) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149254908)));
    return;
}

void sub_14035ad10(struct s_14035ad10_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v16, v19, v21, v23;
    bool v3, v17, v20, v25, v29;
    void *v5;
    uint64_t v9, v10, v12, v13, v14, v15, v18;
    float v11;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint8_t *)&g_14abbe2e0 != 0) {
                sub_140465670(a1); return;
            }
            if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
                sub_140465670(a1); return;
            }
            v4 = *(uint32_u *)&g_147bc7fd0;
            v6 = v4 << 4;
            v5 = *(ptr_u *)&g_147bc7fd8;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                sub_140465670(a1); return;
            }
            v11 = *(float_u *)&g_14abbef4c;
            v12 = *(uint8_t *)&g_147bc8014;
            v13 = v9 + 16;
            v14 = v10 + 16;
            do {
                v15 = (uint64_t)v5 + v14 + 8;
                *(float_u *)v15 = f32_max_x86(f32_fma(-v11, *(float_u *)(g_147bc8008 + (v12 << 2)), *(float_u *)v15), 0.0f);
                if (v7 == v6) {
                    v16 = v6;
                    goto continue_b36;
                }
                v16 = v7 + 1;
                for (;;) {
                    v17 = v16 == v6;
                    if (v16 >= v6) {
                        if (v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b36;
                    v16 = v16 + 1;
                }
                v16 = v6;
            continue_b36:
                v14 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
                v7 = v16;
            } while (v14 != v13);
            sub_140465670(a1); return;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = a1->f0x10_64;
            v23 = v21;
            for (;;) {
                if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                    pause();
                    v22 = a1->f0x10_64;
                } else {
                    v24 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = a1->f0x10_64;
        do {
            local_38 = v27;
            for (; v27 <= 4294967295; v27 = local_38) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_38 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

void sub_14035af40(void)
{
    struct s_14035af40_32 *v1;
    uint64_t v2, v9, v13, v15;
    struct s_14035af40_33 *v3;
    uint32_t v4, v5, v7, v11, v16, v18, v20;
    bool v6, v17, v22, v26;
    struct s_14035af40_34 *v8;
    void *v10;
    struct s_14035af40_35 *v12;
    struct s_14035af40_36 *v14;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];
    uint128_t local_58;

    sub_14484ee50();
    *(uint32_u *)local_68 = 2;
    v1 = (struct s_14035af40_32 *)sub_1450c39a0(0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_145211da0(v1->f0x24cc0_32) == 0) {
        v2 = 0;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 0x24ca0);
        v2 = 1;
    }
    v3 = (struct s_14035af40_33 *)sub_1450c39a0(1);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145211da0(v3->f0x24cc0_32) != 0), 0)) {
            *(uint128_t *)(((char *)((void *)&local_58)) + ((uint32_t)v2 << 4)) = *(uint128_t *)(((char *)((void *)v3)) + 0x24ca0);
            v2 = (uint32_t)(v2 + 1);
        }
    }
    *(uint32_u *)&local_68[4] = v2;
    v4 = *(uint32_u *)&g_149e540c0;
    for (;;) {
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)&g_149e540c0, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = *(uint32_u *)&g_149e537c4;
            if (v7 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e540c0))); return;
            }
            v8 = (struct s_14035af40_34 *)(*(uint64_u *)&g_149e537c8 + 120);
            v9 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
            do {
                if (v8->f0x8_64 == 0) goto continue_b30;
                v10 = ((char *)((void *)v8)) - 120;
                sub_144ec37c0(&local_78);
                local_88 = local_78;
                sub_144e984d0(((struct s_1404f0530_0 *)(v10)), local_98, &local_88);
                v11 = *(uint32_u *)&local_98[8];
                v12 = (struct s_14035af40_35 *)v8->f0x8_64;
                v13 = *(uint128_t *)local_98;
                v12->f0x10_64 = v13;
                v12->f0x18_32 = v11;
                v14 = (struct s_14035af40_36 *)v8->f0x10_64;
                if (v14 != NULL && *(uint8_t *)(((char *)((void *)v8)) - 84) <= 63) {
                    v14->f0x0_64 = v13;
                    v14->f0x8_32 = v11;
                }
                sub_1454b3140(v8, ((struct s_140001550_33 *)(local_68)));
            continue_b30:
                v8 = ((struct s_14035af40_34 *)(((char *)((void *)v8)) + 160));
                v9 = v9 - 160;
            } while (v9 != 0);
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e540c0))); return;
        }
        v15 = v4;
        v16 = atomic_cas32((uint64_t)&g_149e540c0, v4, v4 + 256);
        v17 = v4 == v16;
        if (v4 != v16) {
            v4 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_149e540c8 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_149e540c8;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = *(uint64_u *)&g_149e540c8;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_149e540c8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b23;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_149e540c8;
        do {
            local_a0 = v24;
            for (; v24 <= 4294967295; v24 = local_a0) {
                if ((uint8_t)sub_140006180(&g_149e540c8, 1, &local_a0) != 0) goto L_b23;
            }
            v25 = atomic_cas64((uint64_t)&g_149e540c8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_a0 != (uint64_t)v24);
    L_b23:
        v4 = v15;
    }
}

void sub_14035b180(void)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v13, v16, v19, v24, v26, v28;
    bool v3, v25, v30, v34;
    int32_t v5;
    struct s_140a77e30_0 *v7;
    int64_t v8, v27, v29, v31, v32, v33;
    uint64_t v11, v14, v15, v17, v21, v22, v23;
    void *v18, *v20;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1475a4160;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475a4160, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1475a1d34;
            if (v4 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1475a4160))); return;
            }
            v5 = v4 - 1;
            if (v5 < 0) {
                v6 = v4;
            } else {
                v7 = ((struct s_140447ab0_1 *)(((char *)((void *)g_1475a1d40)) + (uint64_t)(uint32_t)v5 * 240));
                v8 = (uint64_t)(uint32_t)v5 + 1;
                for (;;) {
                    if ((uint8_t)sub_140a77e30(v7) != 0) {
                        sub_1410bca70(v7);
                        if ((uint8_t)sub_140a77e60(v7) != 0) goto continue_b25;
                    }
                    v9 = *(uint32_u *)&g_1475a1d34;
                    if ((uint32_t)v8 == v9) {
                        v10 = v8;
                    } else {
                        sub_140a77b00(v7, ((struct s_140a77b30_0 *)(g_1475a1d40 + (uint64_t)(v9 - 1) * 240)));
                        v10 = *(uint32_u *)&g_1475a1d34;
                    }
                    *(uint32_u *)&g_1475a1d34 = v10 - 1;
                continue_b25:
                    if (v8 > 1) {
                        v7 = ((struct s_140447ab0_1 *)(((char *)((void *)v7)) - 240));
                        v8 = v8 - 1;
                    } else {
                        break;
                    }
                }
                v6 = *(uint32_u *)&g_1475a1d34;
            }
            v11 = v6;
            sub_140a77920(((struct s_140a77b30_0 *)(g_1475a1d40)), g_1475a1d40 + v11 * 240, v11);
            v12 = *(uint32_u *)&g_1475a1d34;
            if (v12 == 0) {
                *(uint64_u *)&g_1475a1d30 = 32;
                sub_140465670(((struct s_14002cd70_36 *)(&g_1475a4160))); return;
            }
            v13 = *(uint32_u *)&g_149dbe58c;
            v14 = v12 < v13 ? v12 : v13;
            v15 = 0;
            v16 = v12;
            do {
                v17 = v15 * 240;
                v18 = ((char *)((void *)g_1475a1d40)) + v17;
                if (__builtin_expect(!!(v15 >= v14), 1)) {
                    if ((uint8_t)sub_14243b4c0(*(uint32_u *)(g_1475a1dcc + v17), *(uint32_u *)(g_1475a1dd0 + v17)) == 0) goto continue_b35;
                }
                v19 = *(uint32_u *)&g_1475a4154;
                if (v19 != 0) {
                    v20 = *(ptr_u *)&g_1475a4158;
                    v21 = (uint64_t)v19 << 3;
                    v22 = 0;
                    do {
                        ((fn_t)*(uint64_u *)(((char *)(v20)) + v22))(v18);
                        v22 = v22 + 8;
                    } while (v21 != v22);
                }
                sub_141500470(((struct s_140447ab0_1 *)(v18)));
                v16 = *(uint32_u *)&g_1475a1d34;
            continue_b35:
                v15 = v15 + 1;
            } while (v15 < v16);
            *(uint64_u *)&g_1475a1d30 = 32;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1475a4160))); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_1475a4160, v1, v1 + 0x10000);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_1475a4170 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_1475a4170;
            v28 = v26;
            for (;;) {
                if (__builtin_expect(!!(v27 < 4294967296), 0)) {
                    pause();
                    v27 = *(uint64_u *)&g_1475a4170;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_1475a4170;
        do {
            local_48 = v32;
            for (; v32 <= 4294967295; v32 = local_48) {
                if ((uint8_t)sub_140006180(&g_1475a4170, 1, &local_48) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&g_1475a4170, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (local_48 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}

int32_t sub_14035b3d0(void *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v7, v8, v14;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v15, v16, v17;
    void *v9, *v13;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_149ce1f80)));
    v1 = *(uint32_u *)&g_149e8cf44;
    if (v1 == 0) {
        v2 = 0;
    } else if (a2 == -1) {
        v3 = *(uint128_t *)a1;
        v4 = v_fsub32x4(v3, *(uint128_u *)&g_149e8cf50);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (*(float_u *)&g_149e8cf60 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v7 = v1 - 1;
            v8 = 0;
            v9 = (void *)&g_149e8cf80;
            for (;;) {
                if (v7 == v8) {
                    v8 = v1;
                    break;
                }
                v10 = v_fsub32x4(v3, *(uint128_u *)(((char *)(v9)) - 16));
                v8 = v8 + 1;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (!(*(float_u *)v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
                    v9 = ((char *)(v9)) + 32;
                } else {
                    break;
                }
            }
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v8 < v1);
        }
    } else {
        v13 = (void *)&g_149e8cf64;
        v14 = 1;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            if (*(uint32_u *)v13 != a2 && (v15 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)(v13)) - 20)), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), *(float_u *)(((char *)(v13)) - 4) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v14 < v1);
            if (v14 != v1) {
                v13 = ((char *)(v13)) + 32;
                v14 = v14 + 1;
            } else {
                break;
            }
        }
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14035b500(void)
{
    struct s_145211e10_0 *v1;
    uint8_t v2;
    struct s_14035b500_32 *v3;
    struct s_145211e10_0 *v4;
    struct s_14035b500_33 *v5;
    struct s_145211e10_0 *v6;
    struct s_14035b500_34 *v7;
    struct s_145211e10_0 *v8;
    struct s_14035b500_35 *v9;
    struct s_145211e10_0 *v10;
    struct s_14035b500_36 *v11;
    struct s_145211e10_0 *v12;
    struct s_14035b500_37 *v13;
    struct s_145211e10_0 *v14;
    struct s_14035b500_38 *v15;
    struct s_145211e10_0 *v16;
    struct s_14035b500_39 *v17;
    struct s_145211e10_0 *v18;
    struct s_14035b500_40 *v19;
    struct s_145211e10_0 *v20;
    struct s_14035b500_41 *v21;
    struct s_145211e10_0 *v22;
    struct s_14035b500_42 *v23;

    v1 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac19d0));
    v2 = 1;
    if (v1 != NULL) {
        sub_145211e10(v1);
        v3 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac19d0));
        if (__builtin_expect(!!(v3->f0x64_8 != 0 || v3->f0x4c_32 == 1), 0)) {
            v2 = (v3->f0x8_32 & 0xfffffffe) != 2;
        }
    }
    v4 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac19d8));
    if (v4 != NULL) {
        sub_145211e10(v4);
        v5 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac19d8));
        if (__builtin_expect(!!(v5->f0x64_8 != 0 || v5->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v5->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v6 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac19e0));
    if (v6 != NULL) {
        sub_145211e10(v6);
        v7 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac19e0));
        if (__builtin_expect(!!(v7->f0x64_8 != 0 || v7->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v7->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v8 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac19e8));
    if (v8 != NULL) {
        sub_145211e10(v8);
        v9 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac19e8));
        if (__builtin_expect(!!(v9->f0x64_8 != 0 || v9->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v9->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v10 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac19f0));
    if (v10 != NULL) {
        sub_145211e10(v10);
        v11 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac19f0));
        if (__builtin_expect(!!(v11->f0x64_8 != 0 || v11->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v11->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v12 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac19f8));
    if (v12 != NULL) {
        sub_145211e10(v12);
        v13 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac19f8));
        if (__builtin_expect(!!(v13->f0x64_8 != 0 || v13->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v13->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v14 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac1a00));
    if (v14 != NULL) {
        sub_145211e10(v14);
        v15 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac1a00));
        if (__builtin_expect(!!(v15->f0x64_8 != 0 || v15->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v15->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v16 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac1a08));
    if (v16 != NULL) {
        sub_145211e10(v16);
        v17 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac1a08));
        if (__builtin_expect(!!(v17->f0x64_8 != 0 || v17->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v17->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v18 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac1a10));
    if (v18 != NULL) {
        sub_145211e10(v18);
        v19 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac1a10));
        if (__builtin_expect(!!(v19->f0x64_8 != 0 || v19->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v19->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v20 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac1a18));
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_145211e10(v20);
        v21 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac1a18));
        if (v21->f0x64_8 != 0 || v21->f0x4c_32 == 1) {
            v2 = v2 & ((v21->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    v22 = ((struct class_1461dde10 *)(*(ptr_u *)&g_14aac1a20));
    if (v22 != NULL) {
        sub_145211e10(v22);
        v23 = ((struct s_14035b500_32 *)(*(ptr_u *)&g_14aac1a20));
        if (__builtin_expect(!!(v23->f0x64_8 != 0 || v23->f0x4c_32 == 1), 0)) {
            v2 = v2 & ((v23->f0x8_32 & 0xfffffffe) != 2);
        }
    }
    sub_14035b7d0(v2);
    sub_14035c1a0(); return;
}

void sub_14035b7d0(uint8_t a1)
{
    uint128_t v1;

    if (a1 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(&g_14ab43450)), 0x7e6039a8, v1); return;
}

void class_1461dde60::vf6()
{
    uint8_t v1;
    uint32_t v2;
    struct s_141998d00_0 *v3;

    if (__builtin_expect(!!(this->f0x64_8 != 1), 1)) {
        return;
    }
    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (uint8_t)sub_1427ff400();
    if (this->f0x78_8 != v1) {
        v2 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 112);
        v3 = (struct s_141998d00_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), v2, 3);
        if (v3 != NULL) {
            sub_141bafcc0(((struct s_1404cd4d0_32 *)(this->f0x10_64)), v3, 1);
        }
        this->f0x78_8 = v1;
    }
    return;
}

void sub_14035b870(struct s_14035b870_0 *a1)
{
    void *v1, *v3;
    float v2, v4;

    v1 = ((char *)((void *)a1)) + 424;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_14035c500(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 304)), ((struct s_140364a20_1 *)(((char *)((void *)a1)) + 368)));
    v2 = f32_max_x86(a1->f0x18c_f32, 0.0f);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v3 = ((char *)((void *)a1)) + 632;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    sub_14035c500(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 512)), ((struct s_140364a20_1 *)(((char *)((void *)a1)) + 576)));
    v4 = f32_max_x86(a1->f0x25c_f32 * 0.1f, v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    a1->f0x2b0_f32 = v4;
    return;
}

void sub_14035b910(void)
{
    int16_t v1, v21;
    uint64_t v2, v3, v5, v6, v11, v12, v18, v20, v23, v28, v29;
    int32_t v4, v10, v24, v27;
    int64_t v7, v9;
    void *v8, *v15, *v16, *v17, *v22;
    uint32_t v13, v14;
    struct s_1401272f0_0 *v19;
    struct s_14035b910_32 *v25, *v26;
    uint8_t local_2b[2];
    uint8_t local_29;
    uint64_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    sub_14035bc60();
    v1 = *(uint16_u *)&g_14a9fbd78;
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        for (;;) {
            if (__builtin_expect(!!((uint8_t)sub_14035bf40(((struct class_146627d10 *)(*(uint64_u *)(*(uint64_u *)&g_14a9fbd70 + (v2 << 3))))) == 0), 0)) {
                sub_1403658c0(((struct class_1465fb480 *)(&g_14a9f69e0)), (uint32_t)v2);
            }
            v3 = v2 - 1;
            if (v2 + 1 < 2) break;
            v2 = v3;
        }
    }
    v4 = *(uint32_u *)&g_14a9fbd84 - 1;
    if (v4 > -1) {
        v5 = *(uint64_u *)&g_14a9fbd88;
        v6 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
        v7 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v8 = (void *)(v5 + v6);
            if (__builtin_expect(!!(sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)v8))) == 0), 0)) {
                sub_14068ade0(((struct s_140322280_0 *)(v8)));
                sub_1456b3960(((struct s_1403c72a0_45 *)(*(uint64_u *)&g_14a9fbd88 + v6)));
                v5 = *(uint64_u *)&g_14a9fbd88;
            }
            v9 = v7 - 1;
            v6 = v6 - 24;
            if (v7 < 2) break;
            v7 = v9;
        }
    }
    v10 = *(uint32_u *)&g_14a9fbd94;
    if (__builtin_expect(!!(v10 > 0), 1)) {
        v11 = ((int64_t)v10 << 2) + ((int64_t)v10 << 3);
        v12 = v10;
        for (;;) {
            if (__builtin_expect(!!(sub_142aa6c00(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), ((void *)(*(uint64_u *)&g_14a9fbd98 + v11 - 8))) == 0), 0)) {
                v13 = *(uint32_u *)&g_14a9fbd94;
                if (v12 == v13) {
                    v14 = v13;
                } else {
                    v15 = *(ptr_u *)&g_14a9fbd98;
                    v16 = ((char *)(v15)) + (uint64_t)(v13 - 1) * 12;
                    v17 = ((char *)(v15)) + v11;
                    *(uint32_u *)(((char *)(v17)) - 4) = *(uint32_u *)(((char *)(v16)) + 8);
                    *(uint64_u *)(((char *)(v17)) - 12) = *(uint64_u *)v16;
                    v14 = *(uint32_u *)&g_14a9fbd94;
                }
                *(uint32_u *)&g_14a9fbd94 = v14 - 1;
            }
            v11 = v11 - 12;
            v18 = v12 - 1;
            if (v12 < 2) break;
            v12 = v18;
        }
    }
    sub_14035bc90();
    v19 = (struct s_1401272f0_0 *)sub_140ad65a0();
    local_28 = 0;
    *(uint8_t *)local_2b = 0;
    local_29 = 0;
    v20 = sub_14035bf90(((struct s_14035bf90_0 *)(v19)), &local_28, local_2b, &local_29);
    if (local_29 != 0) {
        sub_142437670(((void *)(local_28)), v19, 0);
        v20 = (uint32_t)v20;
    }
    if (v19 != NULL) {
        if ((uint8_t)v20 == 1) {
            *(uint8_t *)&local_2b[1] = *(uint8_t *)local_2b ^ 1;
            sub_1401272f0(v19);
        }
    }
    if (*(uint8_t *)&g_14a9fbdd0 == 1) {
        v21 = *(uint16_u *)&g_14a9fbd78;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_14a9fbd70;
            v23 = 0;
            v24 = 0;
            v25 = NULL;
            for (;;) {
                v26 = ((struct class_146627d10 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3))));
                v27 = v26->f0xbc_32;
                if ((v27 > v24 || v25->f0xb4_32 == 2) && v26->f0x54_32 != 6) {
                    if (v26->f0xb4_32 == 2) break;
                    v24 = v27;
                    v25 = v26;
                }
                v23 = v23 + 1;
                if (v21 == v23) {
                    if (v25 == NULL) goto L_b8;
                    v26 = v25;
                    break;
                }
            }
            if ((uint8_t)sub_14035bc80() != 0) {
                if ((uint8_t)sub_14035bd90() == 0) goto L_b8;
                sub_142437800();
            }
            if (*(uint32_u *)&g_14a9fbd94 != 0) {
                v28 = 8;
                v29 = 0;
                for (;;) {
                    if ((uint8_t)sub_140c5e160(((struct s_140c5e160_0 *)(*(uint64_u *)&g_14ab739c0)), *(uint32_u *)(*(uint64_u *)&g_14a9fbd98 + v28), 0) != 0) goto L_b8;
                    v29 = v29 + 1;
                    v28 = v28 + 12;
                    if (v29 >= *(uint32_u *)&g_14a9fbd94) break;
                }
            }
            if (v19 == NULL && v26 != NULL) {
                if (v26->f0xc0_32 == 0) {
                    if ((uint8_t)sub_1456b3880(((struct s_14002dec0_2 *)(v26->f0xa8_64))) != 0) {
                        sub_142437860(0, 0, 0xffffffff);
                    }
                }
                sub_140364880(v26);
            }
        }
    L_b8:
        sub_14035e1c0();
    }
    sub_14035bdc0();
    if (*(uint8_t *)&g_14a9fbdd2 == 1) {
        sub_1424378e0();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    return;
}

void sub_14035bc60(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14a9fbdb4;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        *(uint32_u *)&g_14a9fbdb4 = v1 - *(uint32_u *)&g_14abbef50;
    }
    return;
}

int8_t sub_14035bc80(void)
{
    return *(uint32_u *)&g_14a9fbd84 != 0;
}

void sub_14035bc90(void)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    uint16_t v4;
    void *v5;
    struct s_14035bc90_32 *v7;
    uint32_t v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    if (*(int32_u *)&g_14a9fbdb4 > 0) {
        v1 = 0;
        *(uint8_t *)&g_14a9fbdd3 = v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
    }
    if ((uint8_t)class_14660ec30__vf4() != 0) {
        v1 = 0;
        *(uint8_t *)&g_14a9fbdd3 = v1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14a9fbd94 != 0), 0)) {
        v2 = 8;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_140c5e160(((struct s_140c5e160_0 *)(*(uint64_u *)&g_14ab739c0)), *(uint32_u *)(*(uint64_u *)&g_14a9fbd98 + v2), 0) != 0) {
                v1 = 0;
                *(uint8_t *)&g_14a9fbdd3 = v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
            }
            v3 = v3 + 1;
            v2 = v2 + 12;
            if (v3 >= *(uint32_u *)&g_14a9fbd94) break;
        }
    }
    v4 = *(uint16_u *)&g_14a9fbd78;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14a9fbd70;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_14035bc90_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            v8 = v7->f0xc0_32;
            if (((v7->f0x54_32 != 6) & (v8 == 0)) != 0) {
                v1 = 0;
                *(uint8_t *)&g_14a9fbdd3 = v1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
            }
            if ((uint8_t)sub_140e6b180((uint8_t)*(uint32_u *)(v7->f0xa8_64 + 32), v8) != 0 && v7->f0xb4_32 == 2) {
                *(uint8_t *)&g_14a9fbdd3 = 0;
            }
            v6 = v6 + 1;
            if (v4 == v6) break;
        }
    }
    v1 = (uint8_t)sub_14035bd90();
    *(uint8_t *)&g_14a9fbdd3 = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
}

uint64_t sub_14035bd90(void)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = *(uint32_u *)&g_14a9fbd84;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = *(ptr_u *)&g_14a9fbd88;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v5 = 0;
        for (;;) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & *(uint8_t *)(((char *)(v3)) + v5 + 20));
            v5 = v5 + 24;
            if (v4 == v5) break;
        }
    }
    return v2;
}

void sub_14035bdc0(void)
{
    struct s_14035bdc0_32 *v1;
    uint32_t v2, v4, v10, v15;
    uint8_t v3, v9, v13;
    struct s_14035bdc0_35 *v5;
    uint64_t v6, v7, v16;
    void *v8;
    struct s_14035bdc0_36 *v11;
    struct s_14035bdc0_37 *v12;
    struct s_14035bdc0_33 *v14;

    v1 = (struct s_14035bdc0_32 *)sub_140ad65a0();
    if (v1 != NULL && v1->f0xc0_32 == 0) {
        v2 = (uint8_t)sub_140e6b180((uint8_t)*(uint32_u *)(v1->f0xa8_64 + 32), 0) != 0 ? (uint32_t)0xed42f68e : 0x2a7453a6;
        v3 = 1;
    } else {
        v3 = 0;
        v2 = 0x2a7453a6;
    }
    v4 = *(uint32_u *)&g_14a9fbd84;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9fbd88));
        if (__builtin_expect(!!(v5->f0x10_32 != 0), 0)) {
            v6 = (uint64_t)v4 - 1;
            v7 = 0;
            v8 = ((char *)((void *)v5)) + 40;
            while (v6 != v7) {
                v7 = v7 + 1;
                if (*(uint32_u *)v8 == 0) {
                    v9 = v7 < v4;
                    goto L_b17;
                }
                v8 = ((char *)(v8)) + 24;
            }
            v9 = 0;
            v10 = 0xde40b872;
            goto L_b4;
        }
        v9 = 1;
    L_b17:
        v11 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v11 == NULL) {
            v10 = 0xde40b872;
        } else {
            v12 = (struct s_14035bdc0_37 *)sub_144dd7510(v11->f0x9c_32);
            if (v12 == NULL) {
                v10 = 0xde40b872;
            } else {
                v13 = v12->f0xfa_8;
                v10 = ((v13 == 1) | ((uint8_t)((((uint64_t)v12 & 0xffffffffffffff00) | v13) - 5) < 2)) != 0 ? (uint32_t)0x2a7453a6 : 0xde40b872;
            }
        }
    } else {
        v9 = 0;
        v10 = 0xde40b872;
    }
L_b4:
    v14 = ((struct s_14035bdc0_33 *)(*(ptr_u *)&g_14a9fbda0));
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        if (__builtin_expect(!!((v3 | v9) == 0), 0)) {
            sub_140365980(((struct class_1465fb480 *)(&g_14a9f69e0))); return;
        }
        v15 = v14->f0x3a4_32;
        if (__builtin_expect(!!((v3 & (v15 == v10)) == 1), 0)) {
            sub_140365980(((struct class_1465fb480 *)(&g_14a9f69e0)));
            v16 = v2;
            sub_140365c10(v16); return;
        }
        if ((v9 & (v15 == 0x2a7453a6)) != 1) {
            return;
        }
        sub_140365980(((struct class_1465fb480 *)(&g_14a9f69e0)));
    } else {
        if (v3 != 0) {
            v16 = v2;
            sub_140365c10(v16); return;
        }
        if (v9 == 0) {
            return;
        }
    }
    v16 = v10;
    sub_140365c10(v16); return;
}

int8_t sub_14035bf40(struct s_14035bf40_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    if ((uint8_t)sub_14035c130(a1) == 0) {
        v1 = 0;
    } else {
        sub_144fd4020(a1);
        if (a1->f0x54_32 == 6) {
            v2 = a1->f0x2c0_32;
            v3 = *(uint32_u *)&g_14abbef40;
            if (v2 != 0) {
                v4 = v2;
            } else {
                a1->f0x2c0_32 = v3;
                v4 = v3;
            }
            v1 = v3 <= v4 + a1->f0x2c4_32;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int8_t sub_14035bf90(struct s_14035bf90_0 *a1, void *a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v5, v8, v10, v11;
    struct s_14035bf90_0 *v4, *v9;
    uint32_t v6;

    v1 = *(uint16_u *)&g_14a9fbd78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        if (*(uint32_u *)&g_14a9fbd84 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14a9fbd70;
        v3 = 0;
        do {
            v4 = ((struct s_14035bf90_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4->f0xb4_32 != 2) goto continue_14035c086;
            v5 = sub_140e6b180((uint8_t)*(uint32_u *)(v4->f0xa8_64 + 32), v4->f0xc0_32);
            if ((uint8_t)v5 != 0) {
                *(uint8_t *)a3 = 1;
                *(uint8_t *)a4 = 1;
                *(ptr_u *)a2 = v4;
                return 1;
            }
        continue_14035c086:
            v3 = v3 + 1;
        } while (v1 != v3);
        return 0;
    }
    v6 = a1->f0xc0_32;
    if (__builtin_expect(!!((uint8_t)sub_140e6b180((uint8_t)*(uint32_u *)(a1->f0xa8_64 + 32), v6) == 0), 0)) {
        v7 = *(ptr_u *)&g_14a9fbd70;
        v8 = 0;
        for (;;) {
            v9 = ((struct s_14035bf90_0 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
            if (v9 == a1) goto continue_14035c00a;
            if (v9->f0xb4_32 == 2) {
                v10 = sub_140e6b180((uint8_t)*(uint32_u *)(v9->f0xa8_64 + 32), v9->f0xc0_32);
                if ((uint8_t)v10 != 0) {
                    *(uint8_t *)a3 = 1;
                    *(uint8_t *)a4 = 1;
                    *(ptr_u *)a2 = v9;
                    return 1;
                }
            }
            if (a1->f0xbc_32 != 5 && v9->f0xbc_32 == 5) {
                *(uint8_t *)a3 = v6 == 1;
                break;
            }
        continue_14035c00a:
            v8 = v8 + 1;
            if (v1 == v8) {
                if (v6 != 1) {
                    return 0;
                }
                v11 = 0;
                while (*(uint32_u *)(*(uint64_u *)(((char *)(v7)) + (v11 << 3)) + 192) != 0) {
                    v11 = v11 + 1;
                    if (v1 == v11) {
                        return 0;
                    }
                }
                *(uint8_t *)a3 = 1;
                break;
            }
        }
        return 1;
    }
    *(ptr_u *)a2 = a1;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 1;
    return 0;
}

uint64_t sub_14035c130(struct s_14035c130_0 *a1)
{
    uint32_t v1, v3, v4;
    uint16_t v2;

    v1 = a1->f0x54_32;
    if (v1 == 5) {
        return VCALL(a1, 15)(a1);
    }
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = a1->f0x50_16;
        if ((uint8_t)sub_1451cca70(v2) != 0) {
            return VCALL(a1, 15)(a1);
        }
        v3 = a1->f0x54_32;
    } else {
        v3 = v1;
    }
    if (v3 - 2 >= 4 || a1->f0x62_8 == 0) {
        v4 = a1->f0x2c8_32;
        if (__builtin_expect(!!(v4 != 0 && *(uint32_u *)&g_14abbef40 > v4 + a1->f0x2cc_32), 1)) {
            return 0;
        }
    }
    return VCALL(a1, 15)(a1);
}

void sub_14035c1a0(void)
{
    uint32_t v1, v2, v15, v22, v26, v28, v30;
    bool v3, v20, v27, v32, v36;
    int32_t v4;
    void *v5, *v7, *v8, *v9, *v10, *v16, *v18;
    uint64_t v6, v12, v21, v23, v24, v25;
    struct s_1414ea9b0_0 *v11, *v19;
    struct s_144e7e0f0_0 *v13;
    struct s_14035c1a0_32 *v14;
    struct s_1409519a0_0 *v17;
    int64_t v29, v31, v33, v34, v35;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_7e[38];

    v1 = *(uint32_u *)&g_1475a1a30;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475a1a30, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14aac1a88;
            if (v4 < 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30)));
                return;
            }
            local_400 = (uint64_t)local_7e;
            v5 = ((char *)((void *)&g_14aac1a24)) + ((int64_t)v4 << 5);
            v6 = (int64_t)v4 + 1;
            do {
                v7 = ((char *)(v5)) - 28;
                if (*(uint8_t *)v5 != 1) {
                    v8 = ((char *)(v5)) - 20;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v8))) != 0 || *(uint64_u *)(((char *)(v5)) - 12) != 0) {
                        v9 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                        if (v9 != NULL) {
                            v10 = *(ptr_u *)v9;
                            VTCALL(v10, 3)(v9, 0xefcd993d, v10);
                        }
                        v11 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)(((char *)(v5)) - 12)));
                        if (v11 != NULL) {
                            sub_145320c60(((struct s_140bf0090_32 *)(v11)), 0x94dca87e, *(uint32_u *)(((char *)(v5)) - 4));
                        }
                    } else {
                        v12 = (int64_t)*(int32_u *)&g_14aac1a88 - 1;
                        *(uint32_u *)&g_14aac1a88 = v12;
                        *(v256_u *)v7 = *(v256_u *)(g_14aac1a28 + (v12 << 5));
                    }
                } else {
                    v13 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
                    v14 = (struct s_14035c1a0_32 *)sub_144e7e0f0(v13, *(uint32_u *)v7, 309);
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(((char *)(v5)) - 24);
                        if (v15 != 1) {
                            v16 = ((char *)(v5)) - 20;
                            v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
                            if (v17 != NULL) {
                                sub_1409519a0(v17, 1, 0x7585d45d);
                            }
                            v18 = ((char *)(v5)) - 12;
                            v19 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)v18));
                            if (v19 != NULL) {
                                sub_1414ea9b0(v19, 0);
                                *(uint64_u *)v18 = 0;
                            }
                            v20 = v15 != 0;
                            v21 = *(uint64_u *)(((char *)((void *)v14)) + ((uint64_t)v20 << 3) + 4);
                            v22 = (uint32_t)sub_144e66270((uint32_t)v21);
                            if (v22 != 0xe38fcf16 && v22 != 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xefcd993d, *(uint32_u *)(((char *)(v5)) - 4), 1);
                                sub_140203990(((struct class_1465fb480 *)(&g_14ab43450)), v21, ((struct s_1409d8bb0_32 *)(v16)), 0);
                                sub_144de1380(((void *)(local_400)));
                            }
                            v23 = sub_144e66270(v14->f0x14_32);
                            if (!v20 && (uint32_t)v23 != 0) {
                                *(uint128_t *)local_3f8 = 0;
                                sub_1414a5530(v14->f0x14_32, v18, ((uint64_t)(local_3f8)), 0xffffffff);
                                sub_1407b0760(((struct s_1404cd4d0_32 *)(local_3f8)));
                                v24 = *(uint64_u *)&local_3f8[8];
                                if (v24 != 0) {
                                    sub_144d9c130(v24);
                                }
                            }
                        } else {
                            sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xefcd993d, *(uint32_u *)(((char *)(v5)) - 4), 1);
                            sub_140203990(((struct class_1465fb480 *)(&g_14ab43450)), v14->f0x18_64, 0, 0);
                            sub_144de1380(((void *)(local_400)));
                        }
                    }
                    *(uint8_t *)v5 = 0;
                }
                v6 = v6 - 1;
                v5 = ((char *)(v5)) - 32;
            } while (v6 > 1);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a30)));
            return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&g_1475a1a30, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_1475a1a40 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = *(uint64_u *)&g_1475a1a40;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = *(uint64_u *)&g_1475a1a40;
                } else {
                    v31 = atomic_cas64((uint64_t)&g_1475a1a40, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = *(uint64_u *)&g_1475a1a40;
        do {
            *(uint64_u *)local_3f8 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_3f8) {
                if ((uint8_t)sub_140006180(&g_1475a1a40, 1, local_3f8) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&g_1475a1a40, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_3f8 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

void sub_14035c500(struct s_14035c500_0 *a1, struct s_140364a20_1 *a2)
{
    uint32_t v1, v12, v16;
    uint64_t v2, v5, v6, v8, v10, v13, v14, v15, v19;
    float v3, v9;
    void *v4, *v7, *v11, *v17;
    v256_t v18;
    uint8_t local_b8[8];
    uint8_t local_a8[46];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint8_t *)&g_149ce1fc4;
    *(uint64_u *)local_b8 = 3;
    v3 = *(float_u *)(g_149ce1fb8 + (v2 << 2));
    v4 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(!(v3 > 0.0f)), 0)) {
        v5 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)(v7)) + 28) = *(uint32_u *)(((char *)(v7)) + 24);
            v6 = v6 + 48;
        } while (v5 != v6);
    } else {
        v9 = 1.0f / v3;
        v8 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v10 = 0;
        do {
            v11 = ((char *)(v4)) + v10;
            *(float_u *)(((char *)(v11)) + 28) = (1.0f - f32_min_x86(1.0f, v9 * *(float_u *)(((char *)(v11)) + 20))) * *(float_u *)(((char *)(v11)) + 24);
            v10 = v10 + 48;
        } while (v8 != v10);
    }
    sub_140364150(v4, ((char *)(v4)) + (uint64_t)v1 * 48, v1);
    v12 = a1->f0x4_32;
    if (v12 == 0) {
        sub_140364a20(((struct s_140364a20_0 *)(local_b8)), a2);
        return;
    }
    v14 = a1->f0x8_64 + 46;
    v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
    v15 = 0;
    v16 = 0;
    do {
        v17 = (void *)(v14 + v15);
        if (*(uint8_t *)v17 != 1) goto continue_b13;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            if (v16 == 3) break;
            if (*(uint8_t *)(((char *)(v17)) - 1) != *(uint8_t *)&local_a8[45] || *(uint32_u *)(((char *)(v17)) - 10) != *(uint32_u *)&local_a8[36]) goto continue_b13;
        }
        v18 = *(v256_u *)(((char *)(v17)) - 46);
        v19 = (uint64_t)local_a8 + (uint64_t)v16 * 48;
        *(v256_u *)(v19 + 16) = *(v256_u *)(((char *)(v17)) - 30);
        *(v256_u *)v19 = v18;
        v16 = v16 + 1;
    continue_b13:
        v15 = v15 + 48;
    } while (v13 != v15);
    *(uint32_u *)&local_b8[4] = v16;
    sub_140364a20(((struct s_140364a20_0 *)(local_b8)), a2);
    return;
}

void sub_14035c660(void)
{
    uint32_t v1, v3, v4, v6, v7, v8, v12, v14, v16, v17, v19, v20, v22, v23, v26, v27, v28, v29, v30,
        v33, v34, v35, v36, v38, v39, v42, v45, v46, v47, v49, v51;
    struct s_14035c660_32 *v2;
    struct s_14035c660_33 *v5;
    uint64_t v9, v11, v18, v21, v24, v25, v40, v48;
    void *v10, *v15;
    struct s_14035c660_38 *v13;
    struct s_1414176e0_0 *v31;
    struct s_14035c660_35 *v32;
    struct s_14035c660_34 *v37;
    struct s_14035c660_36 *v41;
    struct s_1414176e0_0 *v43;
    struct s_14035c660_37 *v44;
    uint8_t v50;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_149e719f0;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v3 ^ v1) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    v5 = (struct s_14035c660_33 *)sub_14182a1d0(v1);
                    if (v5 == NULL) {
                        v6 = v1;
                        goto L_b10;
                    }
                    if (v5->f0x18_32 == 7) {
                        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5);
                        if (v7 != 2) {
                            if (v7 == 3) {
                                v8 = *(uint32_u *)&g_149f13f40;
                                v9 = (int64_t)(int32_t)v5->f0x50_32 * 40;
                                v10 = ((char *)((void *)&g_149e71a00)) + v9;
                                *(uint32_u *)(g_149e71a14 + v9) = v8;
                                *(uint32_u *)(g_149e71a10 + v9) = v8 + 1500;
                                *(uint8_t *)(g_149e71a20 + v9) = *(uint8_t *)&g_149e719f8;
                                v11 = v9 + (uint64_t)g_149e71a08;
                                v12 = *(uint32_u *)v11;
                                if (v12 != 0x1ffff) {
                                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                                    v14 = v12 & 0x1ffff;
                                    v15 = (void *)v13->f0x28_64;
                                    v16 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2));
                                    v17 = v13->f0x30_32;
                                    if ((v16 ^ v12) > 0x1ffff || (v16 & v17) != v17) {
                                        v18 = v14;
                                        v19 = v12;
                                        v20 = v17;
                                    } else {
                                        v21 = v13->f0x0_64;
                                        if (v21 == 0) {
                                            v18 = v14;
                                            v19 = v12;
                                            v20 = v17;
                                        } else {
                                            v22 = v13->f0x8_32;
                                            v23 = *(uint32_u *)&g_149e719f0;
                                            v24 = v22 * v14 + v21;
                                            if (v23 == 0x1ffff) {
                                                v25 = 0;
                                            } else {
                                                v26 = v23 & 0x1ffff;
                                                v27 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v26 << 2));
                                                if ((v23 ^ v27) > 0x1ffff || (v27 & v17) != v17) {
                                                    v25 = 0;
                                                } else {
                                                    v25 = v21 + v22 * v26;
                                                }
                                            }
                                            if (v24 == v25) {
                                                v18 = v14;
                                                v19 = v12;
                                                v20 = v17;
                                            } else {
                                                ((struct class_14631ec50 *)((struct class_14631ec50 *)v10))->vf1();
                                                v28 = *(uint32_u *)v11;
                                                if (v28 == 0x1ffff) goto L_b16;
                                                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                                                v15 = (void *)v13->f0x28_64;
                                                v18 = v28 & 0x1ffff;
                                                v19 = v28;
                                                v20 = v13->f0x30_32;
                                            }
                                        }
                                    }
                                    v29 = *(uint32_u *)(((char *)(v15)) + (v18 << 2));
                                    if ((v19 ^ v29) <= 0x1ffff) {
                                        if ((v29 & v20) == v20) {
                                            if (v13->f0x0_64 != 0) goto L_b21;
                                        }
                                    }
                                }
                            L_b16:
                                v30 = v5->f0x8_32;
                                if (v30 == 0x1ffff) {
                                    v31 = NULL;
                                } else {
                                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
                                    v33 = v30 & 0x1ffff;
                                    v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                                    if (__builtin_expect(!!((v30 ^ v34) > 0x1ffff), 1)) {
                                        v31 = NULL;
                                    } else {
                                        v35 = v32->f0x30_32;
                                        if ((v34 & v35) != v35) {
                                            v31 = NULL;
                                        } else {
                                            v31 = (struct s_1414176e0_0 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                                        }
                                    }
                                }
                                sub_141417630(((struct s_1402249b0_0 *)(v10)), v31);
                            }
                        L_b21:
                            ((struct class_14631ec50 *)((struct class_14631ec50 *)&g_149e719e8))->vf1();
                        }
                    }
                }
            }
        }
        v36 = *(uint32_u *)&g_149e719f0;
        if (v36 == 0x1ffff) goto L_b1;
        v6 = v36;
    L_b10:
        v37 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v38 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v6 ^ v38) <= 0x1ffff) {
            v39 = v37->f0x30_32;
            if ((v38 & v39) == v39) {
                if (v37->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
L_b1:
    v40 = sub_14035d880();
    if ((int32_t)v40 >= 13) {
        return;
    }
    v41 = (struct s_14035c660_36 *)sub_140368e50((uint32_t)v40);
    if (v41 == NULL) {
        return;
    }
    if ((uint8_t)sub_141417580(v41) != 0) {
        sub_1403678a0(((struct s_1403678a0_0 *)(v41)), (uint32_t)v40);
    }
    v42 = v41->f0x8_32;
    if (v42 == 0x1ffff) {
        v43 = NULL;
    } else {
        v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v45 = v42 & 0x1ffff;
        v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
        if ((v42 ^ v46) > 0x1ffff) {
            v43 = NULL;
        } else {
            v47 = v44->f0x30_32;
            if ((v46 & v47) != v47) {
                v43 = NULL;
            } else {
                v43 = (struct s_1414176e0_0 *)(v45 * v44->f0x8_32 + v44->f0x0_64);
            }
        }
    }
    sub_141417630(((struct s_1402249b0_0 *)(&g_149e719e8)), v43);
    sub_144e65ca0(&local_3c, 0xffffffff);
    local_40 = 0;
    v48 = (int64_t)(int32_t)v40 * 40;
    v49 = *(uint32_u *)(g_149e71a1c + v48);
    if (__builtin_expect(!!(v49 == 0), 0)) {
        v50 = 1;
    } else {
        v50 = (uint8_t)(*(uint8_t *)(g_149e71a20 + v48) % (uint64_t)v49) + 1;
    }
    sub_140367930((uint32_t)v40, v50, &local_3c, &local_40);
    v51 = local_3c;
    if (v51 <= 0xfffffffd) {
        sub_140365a30(((struct s_140365a30_0 *)(v41)), v51, &local_40);
    }
    *(uint8_t *)&g_149e719f8 = v50;
    return;
}

void sub_14035ca10(struct s_14035ca10_0 *a1)
{
    struct s_14035ca10_32 *v1;
    uint32_t v2, v4;
    struct s_14035ca10_33 *v3;
    struct s_144e40a00_0 *v5;
    float v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    uint128_t local_78;
    uint8_t local_68[16];

    if (a1->f0x110_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x180_8 == 0), 0)) {
        sub_140364630(a1);
    }
    if (a1->f0x150_32 != 2) {
        return;
    }
    v1 = (struct s_14035ca10_32 *)a1->f0x110_64;
    v2 = v1->f0x90_32;
    v3 = (struct s_14035ca10_33 *)sub_144de7c70(v2);
    if (__builtin_expect(!!(v3 != NULL && v3->f0x30_8 == 3), 0)) {
        v4 = *(uint32_u *)(sub_144de7c70(v2) + 156);
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4);
        if (v5 != NULL) {
            sub_144e40a00(v5, local_68);
            v1 = (struct s_14035ca10_32 *)a1->f0x110_64;
        }
    }
    v6 = v1->f0xd0_f32;
    v7 = v1->f0x1dc_f32;
    a1->f0x154_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v6 / v7), (uint128_t)as_u32(v6));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)v1)) + 32);
    sub_14035cd20(v1, &local_78);
    v8 = local_78;
    v9 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = (uint32_t)v20;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
    v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
    v26 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v20, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v26));
    a1->f0x100_64 = (f32_to_i32_trunc(as_f32((uint32_t)v29)) & 0xffff) | ((f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))) << 16) | (((uint64_t)(f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7))) << 48)));
    sub_14035ce50(a1);
    a1->f0x168_32 = *(uint32_u *)&g_14aa31c34;
    return;
}

void sub_14035cd20(struct s_14035cd20_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    uint32_t v12;
    int32_t v13;
    uint8_t local_98[48];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = a1->f0x8c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_shuffle32x4(v11, v_shuffle32x4(v10, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = a1->f0x90_32;
    if (__builtin_expect(!!(sub_144de7c70(v12) == 0), 1)) {
        return;
    }
    v13 = a1->f0xc0_32;
    if (__builtin_expect(!!(v13 < 1), 0)) {
        sub_1410cf0b0(v12, a1->f0x114_32, ((struct s_140118050_0 *)(local_98)));
    } else {
        sub_145025b00(local_98, ((struct s_1400016d0_33 *)(sub_144de7c70(v12))), (uint32_t)v13, 1, 0, 1);
    }
    v14 = (uint32_t)v10;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)local_98)));
    return;
}

void sub_14035ce50(struct s_14035ce50_0 *a1)
{
    uint32_t v1, v2, v3, v7;
    float v4;
    void *v5, *v8, *v9, *v12;
    struct s_14035ce50_33 *v6;
    struct s_14035ce50_34 *v10;
    uint8_t v11;
    struct s_14035ce50_35 *v13;
    uint64_t v14, v15;
    struct s_1409519a0_0 *v16;
    uint128_t local_48;

    v1 = *(uint32_u *)(a1->f0x110_64 + 196);
    v2 = a1->f0x14c_32;
    if (__builtin_expect(!!((v2 & 0xfffffffe) == 2 && a1->f0x164_f32 >= a1->f0x15c_f32), 0)) {
        if (a1->f0x154_f32 > *(float_u *)(g_149ce1f28 + ((uint64_t)*(uint8_t *)&g_149ce1f34 << 2)) || v1 == 0 || v1 == 11) {
            sub_1456b47e0(a1);
            v3 = a1->f0x14c_32;
        } else {
            v3 = v2;
        }
    } else {
        v3 = v2;
    }
    if (v1 == 0) {
        v4 = 1.0f;
    } else {
        v4 = a1->f0x154_f32;
    }
    if (__builtin_expect(!!(v1 == 11), 0)) {
        v4 = 1.0f;
    }
    if (__builtin_expect(!!(!(*(float_u *)(g_149ce1f28 + ((uint64_t)*(uint8_t *)&g_149ce1f34 << 2)) >= v4) && v3 != 0), 0)) {
        if (!(a1->f0x15c_f32 > a1->f0x164_f32)) {
            v5 = ((char *)((void *)a1)) + 324;
            v6 = (struct s_14035ce50_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            if (v6 == NULL) {
                return;
            }
            v7 = *(uint32_u *)&g_14ab73a8c;
            v8 = *(ptr_u *)&g_14ab73aa0;
            v9 = (void *)(v6->f0xd4_16 * v7 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 240);
            sub_145020110(((struct s_14501fd90_1 *)(v9)), &local_48, 1);
            v10 = (struct s_14035ce50_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_1450200e0(((struct s_14501fd90_1 *)(v10->f0xd4_16 * v7 + *(uint64_u *)(((char *)(v8)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x100_64, 1);
            v11 = a1->f0x181_8;
            v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            if (v11 != 0) {
                v13 = ((struct s_140014c60_34 *)(*(ptr_u *)v12));
                v14 = 0xefcd993d;
            } else {
                v13 = ((struct s_140014c60_34 *)(*(ptr_u *)v12));
                v14 = 0xefcd993d;
            }
            v15 = v13->f0x18_64;
            ((fn_t)v15)(v12, v14, v15); return;
        }
    }
    v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 324)));
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return;
    }
    sub_1409519a0(v16, 1, 0x7585d45d);
    if (a1->f0x14c_32 == 0) {
        return;
    }
    a1->f0x14c_32 = 3;
    return;
}

void sub_14035d060(void)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v14, v16, v18, v25, v32, v34, v36, v39, v42, v43, v44,
        v51, v52;
    uint64_t v7, v13, v27, v29, v30, v31, v33, v35, v37, v40, v41, v45, v50;
    void *v8, *v28, *v47, *v48;
    float v9;
    bool v12, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23;
    struct s_14035d060_32 *v26;
    struct s_1451fcd90_0 *v38;
    struct s_14035d060_33 *v46;
    uint8_t v49;
    uint8_t local_458[48];
    uint8_t local_428[12];
    uint8_t local_41c[28];
    uint32_t local_3fc;
    uint8_t local_3f8[890];
    uint8_t local_7e[38];

    v1 = *(uint32_u *)&g_14aa31a7c;
    local_3fc = 0;
    *(uint32_u *)local_41c = 0;
    sub_144fc44c0(&local_3fc, local_41c, 64);
    v2 = local_3fc;
    v3 = *(uint32_u *)local_41c;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        return;
    }
    *(uint32_u *)&local_458[36] = v1;
    v4 = v2;
    v5 = v1;
    v6 = v3;
    do {
        v7 = (int64_t)(int32_t)v4 * 656;
        if (*(uint64_u *)(g_14aac42e0 + v7) == 0) goto continue_b49;
        v8 = ((char *)((void *)&g_14aac40b0)) + v7;
        v9 = (float)(int64_t)(uint64_t)(v5 - *(uint32_u *)(g_14aac40b8 + v7));
        if (!(v9 > *(float_u *)(g_1475916f0 + ((uint64_t)*(uint8_t *)&g_1475916fc << 2)))) {
            if (!(v9 >= *(float_u *)(g_1475916e0 + ((uint64_t)*(uint8_t *)&g_1475916ec << 2)))) goto continue_b49;
            *(ptr_u *)&local_458[40] = v8;
            v10 = *(uint32_u *)&g_147591698;
            for (;;) {
                if ((v10 & 0x10000ff) == 0) {
                    v11 = atomic_cas32((uint64_t)&g_147591698, v10, v10 | 0x1000000);
                    v12 = v10 == v11;
                    if (v10 == v11) break;
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                } else {
                    v13 = v10;
                    v14 = atomic_cas32((uint64_t)&g_147591698, v10, v10 + 0x10000);
                    v15 = v10 == v14;
                    if (v10 != v14) {
                        v10 = v15 ? v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = ((uint32_t)*(uint64_u *)&g_1475916a8 >> 7) & 0xffffff;
                    if (v16 != 0) {
                        v17 = *(uint64_u *)&g_1475916a8;
                        v18 = v16;
                        for (;;) {
                            if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                                pause();
                                v17 = *(uint64_u *)&g_1475916a8;
                            } else {
                                v19 = atomic_cas64((uint64_t)&g_1475916a8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                                v20 = v17 == v19;
                                v21 = v20 ? v17 : v19;
                                if (v17 == v21) goto L_b23;
                                v17 = v21;
                            }
                            if (v18 == 1) break;
                            v18 = v18 - 1;
                        }
                    }
                    v22 = *(uint64_u *)&g_1475916a8;
                    do {
                        *(uint64_u *)local_3f8 = v22;
                        for (; v22 <= 4294967295; v22 = *(uint64_u *)local_3f8) {
                            if ((uint8_t)sub_140006180(&g_1475916a8, 1, local_3f8) != 0) goto L_b23;
                        }
                        v23 = atomic_cas64((uint64_t)&g_1475916a8, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                        v24 = v22 == v23;
                        v22 = v24 ? v22 : v23;
                    } while (*(uint64_u *)local_3f8 != (uint64_t)v22);
                L_b23:
                    v10 = v13;
                }
            }
            v25 = *(uint32_u *)&g_14aad24b4;
            v26 = ((struct s_140096f50_158 *)(*(ptr_u *)&local_458[40]));
            *(uint128_t *)&local_41c[4] = v_eq32x4(xmm6, xmm6);
            if (v25 != 0) {
                v27 = v26->f0x270_64;
                v28 = (void *)&g_14aad24e0;
                v29 = 0;
                do {
                    if (*(uint64_u *)v28 != v27) goto continue_b30;
                    v30 = (uint64_t)*(uint32_u *)(((char *)(v28)) - 16) << 2;
                    if (*(uint32_u *)(((char *)((void *)v26)) + v30 + 640) != 0) goto continue_b30;
                    v31 = (uint64_t)local_458 + v30 + 64;
                    v32 = *(uint32_u *)v31;
                    if (__builtin_expect(!!(v32 == -1 || *(uint32_u *)(g_14aad24d8 + (uint64_t)v32 * 48) > *(uint32_u *)(((char *)(v28)) - 8)), 0)) {
                        *(uint32_u *)v31 = v29;
                    }
                continue_b30:
                    v29 = v29 + 1;
                    v28 = ((char *)(v28)) + 48;
                } while (v25 != v29);
            }
            v33 = 0;
            do {
                v34 = *(uint32_u *)(local_458 + (v33 << 2) + 64);
                if (v34 == -1) goto continue_b33;
                v35 = (uint64_t)v34 * 48;
                v36 = *(uint32_u *)(g_14aad24d0 + v35);
                *(uint64_u *)&local_41c[20] = v35;
                v37 = sub_145eb1480(v36);
                v38 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_147591670));
                *(uint32_u *)&local_428[8] = v37;
                v39 = (uint32_t)sub_1451fcdb0(v38);
                if (__builtin_expect(!!(v39 != 0 && v38 != NULL), 1)) {
                    v40 = 0;
                    v41 = v39 - 1;
                    do {
                        v42 = (uint32_t)(v40 + v41) >> 1;
                        v43 = (uint32_t)sub_1451fcd90(v38, v42);
                        v44 = *(uint32_u *)&local_428[8];
                        if (v43 < v44) {
                            v40 = v42 + 1;
                        } else {
                            if (v43 <= v44) {
                                sub_145213f90(((struct s_140196350_32 *)(local_428)), v38, -((uint32_t)*(uint8_t *)&g_147591678 & 1), v42);
                                v45 = (uint64_t)local_428;
                                goto L_b45;
                            }
                            v41 = v42 - 1;
                        }
                    } while ((int32_t)v40 <= (int32_t)v41);
                }
                *(uint64_u *)local_428 = 0xffffffffffffffff;
                v45 = (uint64_t)local_428;
            L_b45:
                sub_145213ee0(((struct s_140196350_32 *)(v45)), ((struct s_140196350_32 *)(local_3f8)));
                v46 = ((struct s_14035d060_33 *)(*(ptr_u *)&local_458[40]));
                if (*(uint32_u *)local_3f8 - 1 > 0xfffffffc) goto continue_b33;
                v47 = *(ptr_u *)&local_41c[20];
                v48 = ((char *)((void *)g_14aad24c0)) + (uint64_t)v47;
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                v49 = v46->f0x264_8;
                v50 = v46->f0x0_64;
                *(uint128_t *)local_3f8 = *(uint128_t *)v48;
                *(uint8_t *)&local_3f8[889] = 6;
                *(uint64_u *)&local_3f8[744] = v50;
                if (v49 == 1) {
                    *(uint32_u *)&local_3f8[780] = f32_to_i64_trunc(*(float_u *)(g_1475916c0 + ((uint64_t)*(uint8_t *)&g_1475916cc << 2)));
                }
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xf3d067cf, (float)(int64_t)(uint64_t)*(uint32_u *)(g_14aad24d8 + (uint64_t)v47), 1);
                sub_1404a75b0(((struct class_1465fb480 *)(&g_149ce1e20)), *(uint64_u *)local_428, 0, ((uint64_t)(local_3f8)));
                v51 = *(uint32_u *)&local_458[36];
                *(uint32_u *)(*(uint64_u *)&local_458[40] + ((uint64_t)*(uint32_u *)(g_14aad24d0 + (uint64_t)v47) << 2) + 640) = v51;
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_7e, (uint8_t)v51);
            continue_b33:
                v33 = v33 + 1;
            } while (v33 != 4);
            sub_140465670(((struct s_14002cd70_36 *)(&g_147591698)));
            v6 = *(uint32_u *)local_41c;
            v5 = *(uint32_u *)&local_458[36];
        } else {
            sub_142425110(((struct s_142425110_0 *)(v8)));
        }
    continue_b49:
        v52 = v4 + 1;
        v4 = v52;
    } while (v4 < v6);
    return;
}

void sub_14035d460(void)
{
    struct s_14035d460_32 *v1;
    uint128_t v2, v4, v7;
    float v3, v6, v9;
    uint64_t v5, v8, v11;
    struct s_14035d460_33 *v10;
    struct s_1451fcd90_0 *v12;
    uint32_t v13;
    struct s_1404a7680_0 *v14;
    struct s_14035d460_34 *v15;
    void *v16;
    struct s_1409519a0_0 *v17;
    struct s_1409519a0_0 *v18;
    struct s_1409519a0_0 *v19;
    struct s_1409519a0_0 *v20;
    struct s_1409519a0_0 *v21;
    struct s_1409519a0_0 *v22;
    struct s_1409519a0_0 *v23;
    struct s_1409519a0_0 *v24;
    uint64_t local_410;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_7e[38];

    v1 = ((struct s_14035d460_32 *)(*(ptr_u *)&g_14aab7e28));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xbea4_32;
    }
    v3 = *(float_u *)(g_1475a1a98 + ((uint64_t)*(uint8_t *)&g_1475a1aa4 << 2));
    v4 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475a1ac8)), v2);
    v5 = *(uint8_t *)&g_1475a1ab4;
    *(float_u *)&g_148759af0 = as_f32((uint32_t)v4) * v3;
    v6 = *(float_u *)(g_1475a1aa8 + (v5 << 2));
    v7 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475a1b00)), v2);
    v8 = *(uint8_t *)&g_1475a1ac4;
    *(float_u *)&g_148759af4 = as_f32((uint32_t)v7) * v6;
    v9 = *(float_u *)(g_1475a1ab8 + (v8 << 2));
    *(float_u *)&g_148759af8 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1475a1b38)), v2)) * v9;
    if (__builtin_expect(!!((uint8_t)sub_145254c50(0) != 0), 0)) {
        v10 = (struct s_14035d460_33 *)&g_148759b50;
        v11 = 8;
        do {
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0 && (v10->f0x20_8 & 1) != 0), 0)) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3f8)));
                v12 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_148759b38));
                v13 = *(uint32_u *)&g_148759b44;
                v14 = ((struct class_1465fb480 *)(*(ptr_u *)&g_1475a1d18));
                local_3f8 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                sub_1451fcd00(v12, v13, ((struct s_140196350_32 *)(&local_410)), 0x518e99a0);
                sub_1404a75b0(v14, local_410, ((struct s_1409d8bb0_32 *)(v10)), ((uint64_t)(&local_3f8)));
                sub_144de1380(local_7e);
            } else {
                v15 = (struct s_14035d460_34 *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
                if (v15 != NULL) {
                    v16 = (void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_408 = *(uint128_t *)(((char *)((void *)v10)) + 16);
                    sub_145020110(((struct s_14501fd90_1 *)(v16)), &local_408, 1);
                }
            }
            v10 = ((struct s_14002dec0_2 *)(((char *)((void *)v10)) + 48));
            v11 = v11 - 1;
        } while (v11 != 0);
    } else {
        *(uint8_t *)&g_148759b70 = *(uint8_t *)&g_148759b70 & 0xfe;
        *(uint128_t *)&g_148759b60 = 0;
        v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759b50)));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            sub_1409519a0(v17, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759b78 = 0;
        *(uint8_t *)&g_148759ba0 = *(uint8_t *)&g_148759ba0 & 0xfe;
        *(uint128_t *)&g_148759b90 = 0;
        v18 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759b80)));
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_1409519a0(v18, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759ba8 = 0;
        *(uint8_t *)&g_148759bd0 = *(uint8_t *)&g_148759bd0 & 0xfe;
        *(uint128_t *)&g_148759bc0 = 0;
        v19 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759bb0)));
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            sub_1409519a0(v19, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759bd8 = 0;
        *(uint8_t *)&g_148759c00 = *(uint8_t *)&g_148759c00 & 0xfe;
        *(uint128_t *)&g_148759bf0 = 0;
        v20 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759be0)));
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            sub_1409519a0(v20, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759c08 = 0;
        *(uint8_t *)&g_148759c30 = *(uint8_t *)&g_148759c30 & 0xfe;
        *(uint128_t *)&g_148759c20 = 0;
        v21 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759c10)));
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_1409519a0(v21, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759c38 = 0;
        *(uint8_t *)&g_148759c60 = *(uint8_t *)&g_148759c60 & 0xfe;
        *(uint128_t *)&g_148759c50 = 0;
        v22 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759c40)));
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            sub_1409519a0(v22, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759c68 = 0;
        *(uint8_t *)&g_148759c90 = *(uint8_t *)&g_148759c90 & 0xfe;
        *(uint128_t *)&g_148759c80 = 0;
        v23 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759c70)));
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            sub_1409519a0(v23, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759c98 = 0;
        *(uint8_t *)&g_148759cc0 = *(uint8_t *)&g_148759cc0 & 0xfe;
        *(uint128_t *)&g_148759cb0 = 0;
        v24 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&g_148759ca0)));
        if (__builtin_expect(!!(v24 != NULL), 0)) {
            sub_1409519a0(v24, 1, 0x7585d45d);
        }
        *(uint64_u *)&g_148759cc8 = 0;
    }
    return;
}

int32_t sub_14035d880(void)
{
    uint32_t v1;
    struct s_14035d880_32 *v2;
    struct s_14035d880_33 *v3;
    struct s_14035d880_34 *v4;
    struct s_14035d880_35 *v5;
    struct s_14035d880_36 *v6;
    struct s_14035d880_37 *v7;
    struct s_14035d880_38 *v8;
    struct s_14035d880_39 *v9;
    struct s_14035d880_40 *v10;
    struct s_14035d880_41 *v11;
    struct s_14035d880_42 *v12;
    struct s_14035d880_43 *v13;
    struct s_14035d880_44 *v14;

    if (*(uint32_u *)&g_149e71a1c == 0) {
        v1 = 13;
    } else {
        v2 = (struct s_14035d880_32 *)sub_145211f80(*(uint32_u *)&g_149e71a08);
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x18_32 != 7 || v2->f0x30_8 != 1) {
            v1 = 13;
        } else {
            v1 = *(uint32_u *)&g_149e71a10 < *(uint32_u *)&g_149f13f40 ? (uint32_t)0 : 13;
        }
    }
    if (*(uint32_u *)&g_149e71a44 != 0) {
        v3 = (struct s_14035d880_33 *)sub_145211f80(*(uint32_u *)&g_149e71a30);
        if (v3 == NULL) {
            return 1;
        }
        if (__builtin_expect(!!(v3->f0x18_32 == 7 && v3->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71a38 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 1) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71a6c != 0) {
        v4 = (struct s_14035d880_34 *)sub_145211f80(*(uint32_u *)&g_149e71a58);
        if (v4 == NULL) {
            return 2;
        }
        if (__builtin_expect(!!(v4->f0x18_32 == 7 && v4->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71a60 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 2) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71a94 != 0) {
        v5 = (struct s_14035d880_35 *)sub_145211f80(*(uint32_u *)&g_149e71a80);
        if (v5 == NULL) {
            return 3;
        }
        if (__builtin_expect(!!(v5->f0x18_32 == 7 && v5->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71a88 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 3) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71abc != 0) {
        v6 = (struct s_14035d880_36 *)sub_145211f80(*(uint32_u *)&g_149e71aa8);
        if (v6 == NULL) {
            return 4;
        }
        if (__builtin_expect(!!(v6->f0x18_32 == 7 && v6->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71ab0 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 4) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71ae4 != 0) {
        v7 = (struct s_14035d880_37 *)sub_145211f80(*(uint32_u *)&g_149e71ad0);
        if (v7 == NULL) {
            return 5;
        }
        if (__builtin_expect(!!(v7->f0x18_32 == 7 && v7->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71ad8 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 5) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71b0c != 0) {
        v8 = (struct s_14035d880_38 *)sub_145211f80(*(uint32_u *)&g_149e71af8);
        if (v8 == NULL) {
            return 6;
        }
        if (__builtin_expect(!!(v8->f0x18_32 == 7 && v8->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71b00 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 6) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71b34 != 0) {
        v9 = (struct s_14035d880_39 *)sub_145211f80(*(uint32_u *)&g_149e71b20);
        if (v9 == NULL) {
            return 7;
        }
        if (__builtin_expect(!!(v9->f0x18_32 == 7 && v9->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71b28 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 7) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71b5c != 0) {
        v10 = (struct s_14035d880_40 *)sub_145211f80(*(uint32_u *)&g_149e71b48);
        if (v10 == NULL) {
            return 8;
        }
        if (__builtin_expect(!!(v10->f0x18_32 == 7 && v10->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71b50 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 8) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71b84 != 0) {
        v11 = (struct s_14035d880_41 *)sub_145211f80(*(uint32_u *)&g_149e71b70);
        if (v11 == NULL) {
            return 9;
        }
        if (__builtin_expect(!!(v11->f0x18_32 == 7 && v11->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71b78 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 9) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71bac != 0) {
        v12 = (struct s_14035d880_42 *)sub_145211f80(*(uint32_u *)&g_149e71b98);
        if (v12 == NULL) {
            return 10;
        }
        if (__builtin_expect(!!(v12->f0x18_32 == 7 && v12->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71ba0 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 10) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71bd4 != 0) {
        v13 = (struct s_14035d880_43 *)sub_145211f80(*(uint32_u *)&g_149e71bc0);
        if (v13 == NULL) {
            return 11;
        }
        if (__builtin_expect(!!(v13->f0x18_32 == 7 && v13->f0x30_8 == 1), 0)) {
            v1 = *(uint32_u *)&g_149e71bc8 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 11) : v1;
        }
    }
    if (*(uint32_u *)&g_149e71bfc == 0) {
        return v1;
    }
    v14 = (struct s_14035d880_44 *)sub_145211f80(*(uint32_u *)&g_149e71be8);
    if (v14 == NULL) {
        return 12;
    }
    if (v14->f0x18_32 != 7 || v14->f0x30_8 != 1) {
        return v1;
    }
    return *(uint32_u *)&g_149e71bf0 < *(uint32_u *)&g_149f13f40 ? (v1 != 13 ? v1 : 12) : v1;
}

void sub_14035dcc0(void)
{
    uint32_t v1, v2, v38, v45, v47, v49;
    bool v3, v46, v51, v55;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v42, v43;
    void *v8;
    uint64_t v9, v44;
    float v41;
    uint64_t v48, v50, v52, v53, v54;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;

    v1 = *(uint32_u *)&g_149ce1f68;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149ce1f68, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            *(uint128_t *)&g_149e8d750 = 0;
            if (__builtin_expect(!!(*(uint32_u *)&g_149e8c734 == 0), 0)) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
                v7 = 0;
            } else {
                v8 = (void *)&g_149e8c750;
                v6 = 0;
                v7 = 0;
                v5 = 0;
                v4 = 0;
                v9 = 0;
                do {
                    v10 = *(uint128_t *)(((char *)(v8)) - 16);
                    sub_144ec37c0(&local_e8);
                    v11 = v_shuffle32x4(v_fsub32x4(v10, local_e8), 0, 0, 1, 6, 3);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = rsqrtps(v14);
                    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v14, v_fmul32x4(v15, v15)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
                    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v16, as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)), 0, 32);
                    v18 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce2038)), v17);
                    v19 = (uint128_t)as_u32(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce2070)), *(uint32_u *)v8)) * as_f32((uint32_t)v18));
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149ce20a8)), v17)));
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    if (__builtin_expect(!!((v_fcmp_une32x4(0, v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v23 = v20;
                        v24 = v20;
                        v25 = v20;
                    } else {
                        v26 = v_fadd32x4(v22, v22);
                        v27 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v16, v11), 0x3f800000);
                        sub_14510d440(local_108, 0);
                        v28 = rcpps(v26);
                        v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
                        *(uint128_t *)&local_108[16] = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v31, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                        sub_14510d440(local_108, 1);
                        v32 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        sub_14510d440(local_108, 2);
                        v34 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        sub_14510d440(local_108, 3);
                        v36 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v23 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v31, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                        v24 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v31, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                        v25 = *(uint128_t *)&local_108[16];
                        v20 = v_fmul32x4(v_fmin_x86_32x4(v_fmul32x4(v31, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                    }
                    v6 = v_fadd32x4(v6, v20);
                    v7 = v_fadd32x4(v7, v23);
                    v5 = v_fadd32x4(v5, v24);
                    v4 = v_fadd32x4(v4, v25);
                    v9 = v9 + 1;
                    v8 = ((char *)(v8)) + 32;
                } while (v9 < *(uint32_u *)&g_149e8c734);
            }
            v38 = *(uint32_u *)&g_14abbef40;
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_149e8d760, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), 1.0f)), 0, 32), v38,   &v39);
            *(uint32_u *)&g_149e8d750 = v39;
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_149e8d774, insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), 1.0f)), 0, 32), v38,   &v40);
            *(uint32_u *)&g_149e8d754 = v40;
            v41 = as_f32((uint32_t)v40) + as_f32((uint32_t)v39);
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_149e8d788, insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), 1.0f)), 0, 32), v38,   &v42);
            *(uint32_u *)&g_149e8d758 = v42;
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_149e8d79c, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), 1.0f)), 0, 32), v38,   &v43);
            *(uint32_u *)&g_149e8d75c = v43;
            *(float_u *)&g_149e8d7b0 = (v41 + (as_f32((uint32_t)v43) + as_f32((uint32_t)v42))) * 0.25f;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149ce1f68))); return;
        }
        v44 = v1;
        v45 = atomic_cas32((uint64_t)&g_149ce1f68, v1, v1 + 256);
        v46 = v1 == v45;
        if (v1 != v45) {
            v1 = v46 ? v44 : (uint64_t)v45;
            continue;
        }
        v47 = ((uint32_t)*(uint64_u *)&g_149ce1f70 >> 7) & 0xffffff;
        if (v47 != 0) {
            v48 = *(uint64_u *)&g_149ce1f70;
            v49 = v47;
            for (;;) {
                if (__builtin_expect(!!(v48 < 4294967296), 0)) {
                    pause();
                    v48 = *(uint64_u *)&g_149ce1f70;
                } else {
                    v50 = atomic_cas64((uint64_t)&g_149ce1f70, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v51 = v48 == v50;
                    v52 = v51 ? v48 : v50;
                    if (v48 == v52) goto L_b17;
                    v48 = v52;
                }
                if (v49 == 1) break;
                v49 = v49 - 1;
            }
        }
        v53 = *(uint64_u *)&g_149ce1f70;
        do {
            local_110 = v53;
            for (; v53 <= 4294967295; v53 = local_110) {
                if ((uint8_t)sub_140006180(&g_149ce1f70, 1, &local_110) != 0) goto L_b17;
            }
            v54 = atomic_cas64((uint64_t)&g_149ce1f70, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
            v55 = v53 == v54;
            v53 = v55 ? v53 : v54;
        } while (local_110 != (uint64_t)v53);
    L_b17:
        v1 = v44;
    }
}

void sub_14035e180(struct s_14035e180_0 *a1)
{
    if ((uint8_t)sub_140361bd0(a1->f0x8_32) != 0) {
        if (a1->f0x10_64 != 0) {
            sub_1408925f0(((char *)((void *)a1)) + 16); return;
        }
    }
    return;
}

void sub_14035e1c0(void)
{
    uint64_t v1, v2, v17, v18, v19, v21, v22, v32, v33, v37;
    uint8_t v3, v9;
    v256_t v4, v5, v6, v8, v10, v11, v15, v16, v20, v24, v25, v26, v27, v28, v30, v34;
    uint32_t v7;
    int32_t v12;
    uint16_t v13;
    void *v14, *v23, *v31;
    uint128_t v29;
    int8_t v35;
    struct s_140e81040_0 *v36;
    uint32_t local_4bc;
    uint64_t local_4b8;
    uint8_t local_4a8[196];
    uint8_t local_3e4[92];
    uint128_t local_388;
    uint8_t local_378[160];
    uint8_t local_2d8[196];
    uint8_t local_214[92];
    uint8_t local_1b8[16];
    uint8_t local_1a8[274];

    if (__builtin_expect(!!((uint8_t)class_14660ec30__vf4() != 0 || *(uint8_t *)&g_149e2fec8 != 0), 0)) {
        return;
    }
    v1 = sub_14035e6e0();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return;
    }
    if (*(uint16_u *)&g_14a9fbd78 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_14035e700();
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9fbdd3 == 0), 1)) {
        v3 = (uint8_t)sub_14035bc80();
        v2 = (uint32_t)v2;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        return;
    }
    if (((uint8_t)v2 | (*(uint8_t *)&g_14a9fbdd4 ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_14035e780() == 0) {
        return;
    }
    local_4bc = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_1403659b0(&local_4bc) != 0), 0)) {
        sub_142437df0(((struct class_1466e56c0 *)(local_2d8)), local_4bc);
        sub_140438820(&local_4b8);
        v4 = *(v256_u *)&local_2d8[32];
        v5 = *(v256_u *)local_2d8;
        v6 = *(v256_u *)&local_2d8[80];
        *(uint64_u *)&local_4a8[64] = *(uint64_u *)&local_2d8[64];
        v7 = *(uint32_u *)&local_2d8[72];
        *(v256_u *)&local_4a8[32] = v4;
        v8 = *(v256_u *)&local_2d8[96];
        *(v256_u *)local_4a8 = v5;
        *(uint32_u *)&local_4a8[72] = v7;
        *(v256_u *)&local_4a8[80] = v6;
        *(v256_u *)&local_4a8[96] = v8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)&local_4a8[128] = *(uint8_t *)&local_2d8[128];
            if (v9 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint8_t *)&local_4a8[128] = *(uint8_t *)&local_2d8[128];
        }
        v10 = *(v256_u *)&local_2d8[136];
        v11 = *(v256_u *)&local_2d8[164];
        v12 = *(uint32_u *)&local_214[16];
        *(uint32_u *)&local_4a8[132] = *(uint32_u *)&local_2d8[132];
        *(v256_u *)&local_4a8[136] = v10;
        *(v256_u *)&local_4a8[164] = v11;
        *(uint32_u *)&local_3e4[16] = v12;
        if (v12 != 0) {
            memcpy(local_3e4, local_214, (int64_t)v12 << 2);
        }
        v13 = *(uint16_u *)&local_214[28];
        *(uint64_u *)&local_3e4[20] = 0;
        *(uint32_u *)&local_3e4[28] = 0;
        if (v13 != 0) {
            *(uint16_u *)&local_3e4[28] = v13;
            *(uint16_u *)&local_3e4[30] = v13;
            v14 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v16 = v_eq32x8(v15, v15);
            v17 = (uint64_t)v13 + 0x3fffffffffffffff;
            v18 = v17 & 0x3fffffffffffffff;
            v19 = v18 - ((uint32_t)v17 & 7) + 8;
            v20 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            v22 = 0;
            do {
                v23 = ((char *)(v14)) + v21;
                v21 = v21 + 32;
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v16);
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v16);
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v22,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
                v22 = v22 + 8;
            } while (v19 != v22);
            v31 = *(ptr_u *)&local_214[20];
            v32 = (uint32_t)v13 << 2;
            *(ptr_u *)&local_3e4[20] = v14;
            v33 = 0;
            do {
                *(uint32_u *)(((char *)(v14)) + v33) = *(uint32_u *)(((char *)(v31)) + v33);
                v33 = v33 + 4;
            } while (v32 != v33);
        }
        v34 = *(v256_u *)&local_214[36];
        v35 = *(uint8_t *)&local_1b8[15];
        *(v256_u *)&local_3e4[60] = *(v256_u *)&local_214[60];
        *(v256_u *)&local_3e4[36] = v34;
        if (v35 < 0) {
            local_388 = *(uint128_t *)local_1b8;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_388)), ((void *)(*(uint64_u *)local_1b8)), *(uint16_u *)&local_1b8[8]);
        }
        memcpy(local_378, local_1a8, 157);
        sub_142437ec0(((struct s_140322280_0 *)(&local_4b8)), ((struct class_14631d910 *)(&g_14a9fbfa0)), ((struct s_141799f00_1 *)(local_4a8)), 1);
        v36 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(local_4b8)));
        if (v36 != NULL) {
            sub_140e81040(v36);
        }
        sub_14068ade0(((struct s_140322280_0 *)(&local_4b8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
        if (*(uint16_u *)&local_214[30] != 0) {
            v37 = *(uint64_u *)&local_214[20];
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        }
    } else {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_2d8))->ctor();
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2d8))) != 0) {
            *(uint8_t *)&local_1a8[273] = 1;
            sub_140365c60(((struct s_14019a870_32 *)(local_2d8)));
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2d8))->dtor();
    }
    return;
}

int32_t sub_14035e6e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a9fbdc8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_144f98300(v1, *(uint32_u *)&g_14abbef40);
    }
    return 0;
}

int32_t sub_14035e700(void)
{
    struct s_1402eb370_0 *v1;
    struct s_14035e700_32 *v2;
    uint32_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14035e700_32 *)sub_1402eb370(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2b50_32;
    if (v3 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402eb220(v3, 0, 0) == 0), 0)) {
            if ((uint8_t)sub_1402eb220(v3, 4, 0) == 0) {
                return 0;
            }
        }
    }
    return (uint32_t)((int32_t)v2->f0xb224_32 > 0);
}

int8_t sub_14035e780(void)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t v3;
    uint64_t v4;

    if (*(uint64_u *)&g_14a9f7350 == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_14a9fbd60 == 0) {
        v1 = 1;
    } else {
        v2 = *(uint32_u *)&g_14a9fbd5c;
        v3 = v2 + 1;
        v4 = (int64_t)(int32_t)(v2 + (uint64_t)-((v3 > -1 ? (uint32_t)v3 : v2 + 32) & 0xffffffe0) + 1) * 592;
        v1 = (*(uint8_t *)(g_14a9f739c + v4) ^ 1) | (*(uint32_u *)(g_14a9f73a0 + v4) < *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9fbd68);
    }
    return v1;
}

void sub_14035e7f0(uint32_t a1, struct s_14035e7f0_1 *a2)
{
    struct s_14035e970_0 *v1;
    uint64_t v2, v3, v9, v10, v14;
    uint32_t v4, v5, v6, v8, v11, v12, v15, v16;
    void *v7, *v13, *v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0;
    local_48 = 0;
    sub_145404970(a1, &local_40, &local_48);
    v1 = (struct s_14035e970_0 *)local_48;
    if (v1 == NULL) {
        return;
    }
    local_4c = 0;
    v2 = ((uint64_t)(sub_14035e970(v1, &local_4c)));
    local_50 = 0;
    v3 = ((uint64_t)(sub_14035e920(a1, &local_50)));
    v4 = local_4c;
    v5 = local_50;
    v6 = v5 + v4;
    if (a2->f0x0_32 < v6) {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = a2->f0x4_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v7, ((void *)(a2->f0x8_64)), (uint64_t)v8 << 2);
        }
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a2->f0x8_64 = (uint64_t)v7;
        a2->f0x0_32 = v6;
    }
    if (__builtin_expect(!!(v2 != 0 && v4 != 0), 1)) {
        v10 = 0;
        do {
            v11 = a2->f0x4_32;
            v12 = *(uint32_u *)(v2 + (v10 << 2));
            v13 = (void *)a2->f0x8_64;
            v10 = v10 + 1;
            a2->f0x4_32 = v11 + 1;
            *(uint32_u *)(((char *)(v13)) + ((uint64_t)v11 << 2)) = v12;
        } while (v4 != v10);
    }
    if (v3 != 0 && v5 != 0) {
        v14 = 0;
        do {
            v15 = a2->f0x4_32;
            v16 = *(uint32_u *)(v3 + (v14 << 2));
            v17 = (void *)a2->f0x8_64;
            v14 = v14 + 1;
            a2->f0x4_32 = v15 + 1;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)v15 << 2)) = v16;
        } while (v5 != v14);
    }
    return;
}

void *sub_14035e920(uint32_t a1, void *a2)
{
    struct s_14035e920_32 *v1;
    void *v2;

    v1 = (struct s_14035e920_32 *)sub_145115a20(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_14035e960(v1->f0xec_32, a2);
        if (v2 != NULL) {
            return v2;
        }
    }
    *(uint32_u *)a2 = 0;
    return NULL;
}

uint64_t sub_14035e960(uint32_t a1, void *a2)
{
    if (a1 != -1) {
        return sub_145232b40(a1, a2);
    }
    return 0;
}

void *sub_14035e970(struct s_14035e970_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145232b40(a1->f0xa8_32, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_145232b40(a1->f0xa4_32, a2);
        if (v1 == 0) {
            *(uint32_u *)a2 = 0;
            v1 = 0;
        }
    }
    return (void *)v1;
}

float sub_14035e9b0(struct s_14035e9b0_0 *a1)
{
    uint32_t v1, v2;
    float v3;
    uint128_t v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0xc4_32;
        if (__builtin_expect(!!(v2 - 6 < 5), 0)) {
            v1 = a1->f0xd8_32;
        } else {
            v3 = a1->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, a1->f0xd4_32,   &v4);
            v1 = as_u32(as_f32((uint32_t)v4) * v3);
        }
    }
    return as_f32(v1);
}

void sub_14035ea10(void)
{
    uint32_t v1, v2, v4, v8, v12, v13, v15, v20, v21, v23, v25, v27, v35, v37, v39;
    bool v3, v14, v24, v29, v33, v36, v41, v45;
    uint64_t v5, v6, v16, v17, v18, v22, v34;
    struct s_14035ea10_32 *v7;
    void *v9;
    struct s_14035ea10_33 *v10;
    uint128_t v11;
    struct s_14243ae10_0 *v19;
    uint64_t v26, v28, v30, v31, v32, v38, v40, v42, v43, v44;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1475a1a58;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475a1a58, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149dbdbb4;
            if (v4 != 0) {
                v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
                v6 = 0;
                do {
                    v7 = (struct s_14035ea10_32 *)sub_140447d00(*(uint16_u *)(g_149dbdbe8 + v6), *(uint8_t *)(g_149dbdbea + v6), 0);
                    if (v7 == NULL) goto continue_b23;
                    *(uint128_t *)(((char *)((void *)v7)) + 32) = *(uint128_t *)(g_149dbdbc0 + v6);
                    v7->f0xd8_32 = (uint32_t)sub_140abca90();
                    v8 = v7->f0x30_32;
                    if ((uint8_t)sub_140a77d80(v8) == 0) goto continue_b23;
                    v9 = (void *)sub_1408815c0(v8);
                    v10 = (struct s_14035ea10_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v9, 44)(v9))), 0x439a2ae5);
                    if (v10 != NULL) {
                        v11 = *(uint128_u *)(g_149dbdbd0 + v6);
                        v10->f0x1bc_64 = *(uint64_u *)(g_149dbdbe0 + v6);
                        *(uint128_u *)(((char *)((void *)v10)) + 428) = v11;
                    }
                continue_b23:
                    v6 = v6 + 48;
                } while (v5 != v6);
            }
            *(uint32_u *)&g_149dbdbb4 = 0;
            v12 = *(uint32_u *)&g_1475a1a70;
            for (;;) {
                if ((v12 & 0x10000ff) == 0) {
                    v13 = atomic_cas32((uint64_t)&g_1475a1a70, v12, v12 | 0x1000000);
                    v14 = v12 == v13;
                    if (v12 != v13) {
                        v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                        continue;
                    }
                    v15 = *(uint32_u *)g_149dbe1c4;
                    if (v15 != 0) {
                        v16 = v15;
                        do {
                            v17 = v16 << 2;
                            v18 = v17 + (uint64_t)g_149dbe1c4;
                            v19 = (struct s_14243ae10_0 *)sub_140447d00(*(uint16_u *)v18, *(uint8_t *)(g_149dbe1c6 + v17), 0);
                            if (v19 != NULL) {
                                sub_14243ae10(v19);
                            }
                            v20 = *(uint32_u *)g_149dbe1c4;
                            v21 = v20 - 1;
                            if (v16 != v20) {
                                *(uint32_u *)v18 = *(uint32_u *)(g_149dbe1c8 + ((uint64_t)v21 << 2));
                            }
                            *(uint32_u *)g_149dbe1c4 = v21;
                            v16 = v16 - 1;
                        } while (v16 != 0);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a70)));
                    if (*(uint16_u *)&g_149dbbe98 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbbdb0)));
                    }
                    if (*(uint16_u *)&g_149dbbf88 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbbea0)));
                    }
                    if (*(uint16_u *)&g_149dbc078 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbbf90)));
                    }
                    if (*(uint16_u *)&g_149dbc168 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc080)));
                    }
                    if (*(uint16_u *)&g_149dbc258 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc170)));
                    }
                    if (*(uint16_u *)&g_149dbc348 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc260)));
                    }
                    if (*(uint16_u *)&g_149dbc438 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc350)));
                    }
                    if (*(uint16_u *)&g_149dbc528 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc440)));
                    }
                    if (*(uint16_u *)&g_149dbc618 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc530)));
                    }
                    if (*(uint16_u *)&g_149dbc708 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc620)));
                    }
                    if (*(uint16_u *)&g_149dbc7f8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc710)));
                    }
                    if (*(uint16_u *)&g_149dbc8e8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc800)));
                    }
                    if (*(uint16_u *)&g_149dbc9d8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc8f0)));
                    }
                    if (*(uint16_u *)&g_149dbcac8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbc9e0)));
                    }
                    if (*(uint16_u *)&g_149dbcbb8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbcad0)));
                    }
                    if (*(uint16_u *)&g_149dbcca8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbcbc0)));
                    }
                    if (*(uint16_u *)&g_149dbcd98 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbccb0)));
                    }
                    if (*(uint16_u *)&g_149dbce88 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbcda0)));
                    }
                    if (*(uint16_u *)&g_149dbcf78 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbce90)));
                    }
                    if (*(uint16_u *)&g_149dbd068 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbcf80)));
                    }
                    if (*(uint16_u *)&g_149dbd158 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd070)));
                    }
                    if (*(uint16_u *)&g_149dbd248 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd160)));
                    }
                    if (*(uint16_u *)&g_149dbd338 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd250)));
                    }
                    if (*(uint16_u *)&g_149dbd428 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd340)));
                    }
                    if (*(uint16_u *)&g_149dbd518 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd430)));
                    }
                    if (*(uint16_u *)&g_149dbd608 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd520)));
                    }
                    if (*(uint16_u *)&g_149dbd6f8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd610)));
                    }
                    if (*(uint16_u *)&g_149dbd7e8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd700)));
                    }
                    if (*(uint16_u *)&g_149dbd8d8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd7f0)));
                    }
                    if (*(uint16_u *)&g_149dbd9c8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd8e0)));
                    }
                    if (*(uint16_u *)&g_149dbdab8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbd9d0)));
                    }
                    if (*(uint16_u *)&g_149dbdba8 != 0) {
                        sub_1410da240(((struct s_140447ab0_1 *)(&g_149dbdac0)));
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_1475a1a58))); return;
                }
                v22 = v12;
                v23 = atomic_cas32((uint64_t)&g_1475a1a70, v12, v12 + 0x10000);
                v24 = v12 == v23;
                if (v12 != v23) {
                    v12 = v24 ? v22 : (uint64_t)v23;
                    continue;
                }
                v25 = ((uint32_t)*(uint64_u *)&g_1475a1a80 >> 7) & 0xffffff;
                if (v25 != 0) {
                    v26 = *(uint64_u *)&g_1475a1a80;
                    v27 = v25;
                    for (;;) {
                        if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                            pause();
                            v26 = *(uint64_u *)&g_1475a1a80;
                        } else {
                            v28 = atomic_cas64((uint64_t)&g_1475a1a80, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                            v29 = v26 == v28;
                            v30 = v29 ? v26 : v28;
                            if (v26 == v30) goto L_b41;
                            v26 = v30;
                        }
                        if (v27 == 1) break;
                        v27 = v27 - 1;
                    }
                }
                v31 = *(uint64_u *)&g_1475a1a80;
                do {
                    local_38 = v31;
                    for (; v31 <= 4294967295; v31 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1475a1a80, 1, &local_38) != 0) goto L_b41;
                    }
                    v32 = atomic_cas64((uint64_t)&g_1475a1a80, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v33 = v31 == v32;
                    v31 = v33 ? v31 : v32;
                } while (local_38 != (uint64_t)v31);
            L_b41:
                v12 = v22;
            }
        } else {
            v34 = v1;
            v35 = atomic_cas32((uint64_t)&g_1475a1a58, v1, v1 + 0x10000);
            v36 = v1 == v35;
            if (v1 != v35) {
                v1 = v36 ? v34 : (uint64_t)v35;
                continue;
            }
            v37 = ((uint32_t)*(uint64_u *)&g_1475a1a68 >> 7) & 0xffffff;
            if (v37 != 0) {
                v38 = *(uint64_u *)&g_1475a1a68;
                v39 = v37;
                for (;;) {
                    if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                        pause();
                        v38 = *(uint64_u *)&g_1475a1a68;
                    } else {
                        v40 = atomic_cas64((uint64_t)&g_1475a1a68, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                        v41 = v38 == v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) goto L_b17;
                        v38 = v42;
                    }
                    if (v39 == 1) break;
                    v39 = v39 - 1;
                }
            }
            v43 = *(uint64_u *)&g_1475a1a68;
            do {
                local_38 = v43;
                for (; v43 <= 4294967295; v43 = local_38) {
                    if ((uint8_t)sub_140006180(&g_1475a1a68, 1, &local_38) != 0) goto L_b17;
                }
                v44 = atomic_cas64((uint64_t)&g_1475a1a68, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v45 = v43 == v44;
                v43 = v45 ? v43 : v44;
            } while (local_38 != (uint64_t)v43);
        L_b17:
            v1 = v34;
        }
    }
}

int32_t sub_14035efe0(struct s_14035efe0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v11;
    uint32_t v2, v3, v4, v5, v7, v8, v12, v13, v14;
    struct s_14035efe0_33 *v6;
    void *v9, *v10;

    if (__builtin_expect(!!(a1->f0xa8_64 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a1->f0xd3_8 != 0), 1)) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = a1->f0x54_32;
        if (v2 == 5) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (__builtin_expect(!!(v2 == 4), 0)) {
            if ((uint8_t)sub_1451cca70(a1->f0x50_16) != 0) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v3 = a1->f0x54_32;
        } else {
            v3 = v2;
        }
        if (v3 - 2 < 4 && a1->f0x62_8 != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = *(uint32_u *)(a1->f0xa8_64 + 36);
        if (v4 == 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v5 = a1->f0x2d0_32;
        if (v5 == 0x1ffff) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        v11 = 0;
        v12 = clz32(v4);
        v13 = v4;
        do {
            if (__builtin_expect(!!(((uint8_t)v11 & 1) == 0), 0)) {
                v11 = (uint8_t)sub_1459176a0(v12 ^ 0x1f, ((struct s_1400016d0_33 *)(v10))) == 0 ? 1 : (uint32_t)(uint8_t)v11;
            }
            v14 = ~((uint32_t)0x80000000 >> ((uint8_t)v12 & 0x1f)) & v13;
            v12 = clz32(v14);
            v13 = v14;
        } while (v13 != 0);
        v1 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_14035f120(uint32_t a1)
{
    return sub_1404e36f0(a1, 1024);
}

int8_t sub_14035f130(void)
{
    bool v1;

    v1 = (uint32_t)sub_14035f150() == 3;
    return v1;
}

int32_t sub_14035f150(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 864);
    return v2 != 2 ? v2 : 3;
}

int8_t sub_14035f180(struct s_14035f180_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v2 = 0;
    } else {
        v3 = v1 + a1->f0x54_32;
        if (__builtin_expect(!!(v3 < *(uint32_u *)&g_14abbef40), 0)) {
            v2 = 1;
        } else {
            v2 = a1->f0x40_32 == 0;
        }
    }
    return v2;
}

int8_t sub_14035f1b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_1404e36f0(a1, 512);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40 - a2;
        v2 = v3 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14ab45d40 + ((uint64_t)*(uint8_t *)&g_14ab45d4c << 2)));
    }
    return v2;
}

int8_t sub_14035f200(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_14035f200_32 *v2;
    void *v5, *v11;
    struct s_14035f200_33 *v6;
    struct s_14035f200_34 *v8;
    struct s_14035f200_35 *v12;
    uint8_t v13;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = (struct s_14035f200_33 *)sub_140a31fe0(*(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156));
                        if (__builtin_expect(!!(v6 != NULL && (v6->f0x10_8 & 0x40) != 0), 0)) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v7 = a2 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
    if (((v9 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return 0;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_14035f200_35 *)sub_140a31fe0(*(uint32_u *)(((char *)(v11)) + v7 * v8->f0x8_32 + 156));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = 1;
        if (__builtin_expect(!!((v12->f0x10_8 & 0x40) != 0), 0)) {
            return v13;
        }
    }
    return 0;
}

void sub_14035f310(struct s_14035f310_0 *a1)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v22, v23, v24, v27, v28, v29;
    void *v2, *v4, *v13, *v17, *v20;
    uint64_t v3, v5, v25, v26, v31, v32;
    uint32_t v6;
    uint128_t v14, v18;
    struct s_1403c9020_0 *v30;
    uint8_t local_58[17];

    v1 = a1->f0x114_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 288;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3 * 112;
            v5 = (uint64_t)a1->f0x6c_32 + 1;
            for (;;) {
                v6 = v5 - 2;
                if (v6 > -1) goto continue_14035f4a5;
                v7 = a1->f0x58_32;
                if (v7 != 0) {
                    v8 = *(uint32_u *)v4;
                    v9 = v7 - 1;
                    v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                    v13 = (void *)a1->f0x60_64;
                    v12 = (v11 >> 16) ^ v11;
                    v14 = (uint8_t)v12 & 0x7f;
                    v15 = v12 >> 7;
                    for (;;) {
                        v16 = v15 & v9;
                        v17 = ((char *)(v13)) + (uint64_t)v16 * 1808;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = ((char *)(v17)) + 16;
                            v21 = (uint16_t)v19;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 112) == v8) {
                                    if ((v22 | (v16 << 4)) != -1) goto L_b15;
                                    goto break_b12;
                                }
                                v23 = (v21 - 1) & v21;
                                v21 = v23;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                        v15 = v16 + 1;
                    }
                }
            break_b12:
                sub_140364650(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_1400155c0_1 *)(local_58)), v4);
                if (*(uint8_t *)&local_58[16] == 1) {
                    v24 = *(uint32_u *)&local_58[12];
                    v25 = (uint64_t)(v24 & 0xf) * 112 + ((uint64_t)(v24 >> 4) * 1808 + *(uint64_u *)local_58);
                    *(uint32_u *)(v25 + 16) = *(uint32_u *)v4;
                    sub_141419580(((struct s_141419580_0 *)(v25 + 32)), ((struct s_141419580_1 *)(((char *)(v4)) + 16)));
                }
            L_b15:
                v3 = v3 + 1;
                if (v3 == v1) goto break_b1;
                break;
            continue_14035f4a5:
                v5 = v5 - 1;
                v26 = (uint64_t)a1 + ((uint64_t)((uint32_t)v6 & 0x7fffffff) << 3) + 112;
                if (*(uint32_u *)v4 == *(uint32_u *)v26) {
                    v27 = a1->f0x6c_32;
                    if (v27 != (uint32_t)v5) {
                        *(uint64_u *)v26 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(v27 - 1) << 3) + 112);
                    }
                    v28 = atomic_add32((uint64_t)&a1->f0x6c_32, 0xffffffff);
                    goto L_b15;
                }
            }
        }
    }
break_b1:
    v29 = a1->f0x114_32;
    if (v29 != 0) {
        v30 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 320));
        v31 = (uint64_t)v29 * 112;
        for (;;) {
            sub_1403c9020(v30);
            v30 = ((struct s_140008d40_0 *)(((char *)((void *)v30)) + 112));
            v32 = v31 - 112;
            if (v31 == 112) break;
            v31 = v32;
        }
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x114_32, 0));
    return;
}

int8_t sub_14035f500(void)
{
    bool v1;

    v1 = (uint32_t)sub_14035f150() != 0;
    return v1;
}

void sub_14035f520(void)
{
    uint32_t v1, v3, v5, v8, v14, v18, v22, v28, v30, v32, v33, v34, v35, v36, v37, v43, v45, v46, v51,
        v56, v58, v60;
    uint64_t v2, v11, v17, v19, v25, v26, v27, v31, v38, v39, v47, v49, v52, v53, v54;
    bool v4, v57, v62, v66;
    struct s_14035f520_32 *v6;
    struct s_14035f520_33 *v7;
    struct s_14035f520_34 *v9, *v10;
    struct s_14035f520_35 *v12;
    uint8_t v13, v23;
    struct s_14035f520_36 *v15;
    uint16_t v16;
    struct s_14035f520_37 *v20;
    void *v21, *v48;
    uint128_t v24;
    struct s_14035f520_39 *v29;
    int64_t v40, v41, v42, v59, v61, v63, v64, v65;
    struct s_14035f520_40 *v44;
    struct s_142424cb0_0 *v50;
    struct s_1452e2b10_0 *v55;
    uint32_t local_cc;
    uint8_t local_c8[24];
    uint8_t local_b0[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)&local_c8[20] = *(uint32_u *)&g_14aa31a7c;
    v1 = *(uint32_u *)&g_147591680;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147591680, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14aac1aa4;
            if (v5 == 0) {
                *(uint32_u *)&g_14aac1aa4 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147591680))); return;
            }
            *(ptr_u *)&local_b0[8] = ((char *)((void *)g_14aac1ab0)) + (uint64_t)v5 * 608;
            v6 = (struct s_14035f520_32 *)g_14aac1ab0;
            do {
                v7 = (struct s_14035f520_33 *)sub_142424700();
                if (v7 == NULL) {
                    sub_140465670(((struct s_14002cd70_36 *)(&g_147591680))); return;
                }
                v7->f0x8_32 = *(uint32_u *)&local_c8[20];
                v7->f0xc_32 = *(uint32_u *)&g_147591880;
                if ((void *)v6 == &v7->f0x20_32) {
                    *(uint128_t *)&v7->f0x230_64 = *(uint128_t *)(((char *)((void *)v6)) + 528);
                } else {
                    v7->f0x24_32 = 0;
                    v8 = v6->f0x4_32;
                    if (v8 != 0) {
                        if (v7->f0x20_32 < v8) {
                            v7->f0x20_32 = v8;
                        }
                        memcpy(((char *)((void *)v7)) + 48, ((char *)((void *)v6)) + 16, (uint64_t)v8 << 5);
                        v7->f0x24_32 = v8;
                    }
                    *(uint128_t *)&v7->f0x230_64 = *(uint128_t *)(((char *)((void *)v6)) + 528);
                    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v7)) + 576)), ((struct s_1400016d0_33 *)(v6->f0x228_64)));
                }
                v7->f0x270_64 = v6->f0x250_64;
                *(v256_u *)&v7->f0x250_32 = *(v256_u *)(((char *)((void *)v6)) + 560);
                v7->f0x10_32 = 0;
                *(uint128_u *)(((char *)((void *)v7)) + 640) = 0;
                v9 = (struct s_14035f520_34 *)sub_140221da0();
                v7->f0x0_64 = (uint64_t)v9;
                if (v9 != NULL) {
                    sub_140222100(v9, 0, 20.0f, 0, 500);
                    v10 = (struct s_14035f520_34 *)v7->f0x0_64;
                    local_78 = *(uint128_t *)&v7->f0x250_32;
                    sub_1451c5ee0(v10, &local_78);
                    sub_140221e90(((struct s_140221bf0_33 *)(v7->f0x0_64)), v7->f0x26c_32);
                    v11 = v7->f0x0_64 + 3030;
                    *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfd) | (v7->f0x268_8 << 1);
                    sub_140319800(((struct s_140221bf0_33 *)(v7->f0x0_64)), 0);
                    sub_1404a7ee0(((struct s_140221bf0_33 *)(v7->f0x0_64)));
                }
                v12 = (struct s_14035f520_35 *)v7->f0x230_64;
                if (v12 != NULL) {
                    if (v7->f0x264_8 == 0 && (v12->f0x4_8 & 0xc) == 0) {
                        local_88 = *(uint128_t *)&v7->f0x250_32;
                        sub_140345e70(v12->f0x24_32, &local_88);
                    }
                }
                v13 = v7->f0x265_8;
                *(uint64_u *)&local_c8[8] = 0;
                *(ptr_u *)&local_b0[16] = v6;
                if (v13 == 1 && *(uint8_t *)&g_149e2ff10 == 0) {
                    v14 = *(uint32_u *)(v7->f0x230_64 + 68);
                    *(uint64_u *)&local_c8[8] = v14;
                    if (v14 == -1) {
                        *(uint64_u *)&local_c8[8] = f32_to_i64_trunc(*(float_u *)(g_1475916b0 + ((uint64_t)*(uint8_t *)&g_1475916bc << 2)));
                    }
                }
                v15 = (struct s_14035f520_36 *)v7->f0x238_64;
                v16 = v15->f0xc_16;
                local_cc = *(uint32_u *)&g_14aa31a7c;
                if (v16 != 0) {
                    v17 = 16;
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = (struct s_14035f520_37 *)sub_142424c80();
                        if (v20 == NULL) goto continue_b53;
                        v21 = ((char *)((void *)v15)) + v17;
                        v22 = (uint32_t)sub_144e66270(*(uint32_u *)(((char *)(v21)) + 12));
                        if (v22 == 0xe38fcf16 || v22 == 0) goto continue_b53;
                        v23 = *(uint8_t *)v21;
                        if (__builtin_expect(!!(v23 == 2), 1)) {
                            ((void (*)(FD_ANYARGS))sub_144de4b40)(v7->f0x250_32, v7->f0x254_32, __noarg, __noarg,   &v24);
                            if (v7->f0x258_f32 - as_f32((uint32_t)v24) > *(float_u *)(g_147591750 + ((uint64_t)*(uint8_t *)&g_14759175c << 2))) goto continue_b53;
                        }
                        v7->f0x10_32 = v7->f0x10_32 + 1;
                        v25 = v23 + (uint64_t)g_14aad3cc0;
                        *(uint8_t *)v25 = *(uint8_t *)v25 + 1;
                        v20->f0x0_64 = (uint64_t)v21;
                        v20->f0x8_64 = (uint64_t)v7;
                        v20->f0x30_32 = *(uint32_u *)&g_147591880;
                        v26 = *(uint64_u *)(((char *)(v21)) + 20);
                        v27 = sub_144e66270((uint32_t)v26);
                        v28 = v20->f0x20_32;
                        if (__builtin_expect(!!(v28 != 0 && v28 == (uint32_t)v27), 0)) {
                            v29 = (struct s_14035f520_39 *)sub_144ddb100(1);
                            if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v29->f0xac_32 << 2)) == v20->f0x28_32) goto L_b48;
                            v20->f0x18_64 = 0;
                            v20->f0x24_64 = 0xffffffff;
                        }
                        v20->f0x20_32 = v27;
                        sub_145213fe0((uint8_t)v26, v26 >> 32, ((struct s_140196350_32 *)(local_c8)));
                        sub_145213ee0(((struct s_140196350_32 *)(local_c8)), ((struct s_140196350_32 *)(local_b0)));
                        v20->f0x24_32 = *(uint32_u *)local_b0;
                        v30 = *(uint32_u *)local_b0;
                        v31 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v30, 49)));
                        v20->f0x18_64 = 0;
                        if (v31 != 0) {
                            v20->f0x18_64 = v31;
                            v20->f0x28_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
                        }
                    L_b48:
                        v32 = *(uint32_u *)(((char *)(v21)) + 4);
                        v33 = *(uint32_u *)(((char *)(v21)) + 8);
                        v34 = (*(uint8_t *)(((char *)(v21)) + 32) & 1) == 0 ? 0 : ((*(uint8_t *)&g_149e2ff10 & 1) != 0 ? 0 : v18);
                        if (v33 == 0) {
                            v35 = v32;
                            v36 = local_cc;
                        } else {
                            v36 = local_cc;
                            v37 = v33 - v32;
                            if (v33 <= v32) {
                                v35 = v32;
                            } else {
                                v38 = *(uint64_u *)&g_14ab7ef38;
                                v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                                *(uint64_u *)&g_14ab7ef38 = v39;
                                v40 = (uint32_t)v39 & 0x7fffffff;
                                v41 = (int32_t)(v37 + 1);
                                v42 = v40 / v41;
                                if ((int32_t)v42 != v42) __trap("de");
                                v35 = v32 + (uint32_t)(v40 % v41);
                            }
                        }
                        v43 = v34 + *(uint32_u *)&local_c8[8] + v35;
                        v20->f0x34_32 = v35 + v36 + v43;
                        v18 = v43;
                    continue_b53:
                        v15 = (struct s_14035f520_36 *)v7->f0x238_64;
                        v19 = v19 + 1;
                        v17 = v17 + 36;
                    } while (v19 < v15->f0xc_16);
                }
                v44 = ((struct s_14035f520_40 *)(*(ptr_u *)&local_b0[16]));
                v45 = local_cc;
                v46 = v44->f0x4_32;
                if (v46 == 0) goto continue_b60;
                v47 = (uint64_t)v44 + ((uint64_t)v46 << 5) + 16;
                v48 = ((char *)((void *)v44)) + 16;
                do {
                    v49 = v44->f0x250_64;
                    v50 = ((struct s_142424cb0_0 *)(*(ptr_u *)(((char *)(v48)) + 16)));
                    local_98 = *(uint128_t *)v48;
                    sub_142424cb0(v50, &local_98, v45, v49, ((uint64_t)(v7)));
                    v48 = ((char *)(v48)) + 32;
                } while ((uint64_t)v48 != v47);
            continue_b60:
                *(uint32_u *)&g_147591880 = *(uint32_u *)&g_147591880 + 1;
                v44->f0x4_32 = 0;
                v6 = ((struct s_14035f520_32 *)(((char *)((void *)v44)) + 608));
            } while ((uint64_t)v6 != *(uint64_u *)&local_b0[8]);
            v51 = *(uint32_u *)&g_14aac1aa4;
            if (v51 == 0) {
                *(uint32_u *)&g_14aac1aa4 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_147591680))); return;
            }
            v52 = (uint64_t)v51 * 608;
            v53 = 0;
            do {
                v54 = v53 + (uint64_t)g_14aac1cd8;
                v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)v54));
                if (v55 != NULL) {
                    sub_1452e2b10(v55, *(uint16_u *)(g_14aac1cd0 + v53));
                }
                *(uint64_u *)v54 = 0;
                *(uint64_u *)(g_14aac1ab0 + v53) = 16;
                v53 = v53 + 608;
            } while (v52 != v53);
            *(uint32_u *)&g_14aac1aa4 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147591680))); return;
        }
        v56 = atomic_cas32((uint64_t)&g_147591680, v1, v1 + 0x10000);
        v57 = v1 == v56;
        if (v1 != v56) {
            v1 = v57 ? v2 : (uint64_t)v56;
            continue;
        }
        v58 = ((uint32_t)*(uint64_u *)&g_147591690 >> 7) & 0xffffff;
        if (v58 != 0) {
            v59 = *(uint64_u *)&g_147591690;
            v60 = v58;
            for (;;) {
                if (__builtin_expect(!!(v59 < 4294967296), 0)) {
                    pause();
                    v59 = *(uint64_u *)&g_147591690;
                } else {
                    v61 = atomic_cas64((uint64_t)&g_147591690, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                    v62 = v59 == v61;
                    v63 = v62 ? v59 : v61;
                    if (v59 == v63) goto L_b17;
                    v59 = v63;
                }
                if (v60 == 1) break;
                v60 = v60 - 1;
            }
        }
        v64 = *(uint64_u *)&g_147591690;
        do {
            *(uint64_u *)local_c8 = v64;
            for (; v64 <= 4294967295; v64 = *(uint64_u *)local_c8) {
                if ((uint8_t)sub_140006180(&g_147591690, 1, local_c8) != 0) goto L_b17;
            }
            v65 = atomic_cas64((uint64_t)&g_147591690, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
            v66 = v64 == v65;
            v64 = v66 ? v64 : v65;
        } while (*(uint64_u *)local_c8 != (uint64_t)v64);
    L_b17:
        v1 = v2;
    }
}

void sub_14035fb90(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v98, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14035fb90_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v80, v81, v85, v86, v97;
    struct s_14035fb90_46 *v13;
    struct s_14035fb90_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v79, *v84,
        *v96, *v99;
    struct s_14035fb90_49 *v25;
    struct s_14035fb90_33 *v51;
    struct s_14035fb90_34 *v52, *v55;
    struct s_14035fb90_35 *v58;
    struct s_14035fb90_36 *v60;
    struct s_14035fb90_37 *v67;
    struct s_14035fb90_38 *v68;
    struct s_14035fb90_39 *v69;
    struct s_14035fb90_40 *v72;
    struct s_14035fb90_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 688) > *(float_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 688)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v11 = v7->f0x2b0_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (!(v13->f0x2b0_f32 > v11)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b91;
                            }
                            v8 = v12;
                        }
                    }
                continue_b91:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_14035fb90_32 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 688) > *(float_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 688)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b112;
                    v22 = v14->f0x2b0_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (!(v25->f0x2b0_f32 > v22)) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b112:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_14035fb90_32 *)(*(ptr_u *)v27));
                v30 = ((struct s_14035fb90_32 *)(*(ptr_u *)a1));
                v31 = v29->f0x2b0_f32;
                if (!(v31 > v30->f0x2b0_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_14035fb90_32 *)(*(ptr_u *)v27));
                    v32 = v29->f0x2b0_f32;
                }
                v33 = ((struct s_14035fb90_32 *)(*(ptr_u *)v26));
                v34 = v33->f0x2b0_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_14035fb90_32 *)(*(ptr_u *)a1));
                    if (v34 > v36->f0x2b0_f32) {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    } else {
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_14035fb90_32 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_14035fb90_32 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x2b0_f32;
                if (v43 > v38->f0x2b0_f32) {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_14035fb90_32 *)(*(ptr_u *)v40));
                    v43 = v41->f0x2b0_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_14035fb90_32 *)(*(ptr_u *)v46));
                v48 = v47->f0x2b0_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_14035fb90_32 *)(*(ptr_u *)a1));
                    if (__builtin_expect(!!(v48 > v49->f0x2b0_f32), 0)) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_14035fb90_32 *)(*(ptr_u *)v27));
                v53 = v52->f0x2b0_f32;
                if (v53 > v51->f0x2b0_f32) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_14035fb90_32 *)(*(ptr_u *)v27));
                    v53 = v52->f0x2b0_f32;
                }
                v54 = ((char *)(v27)) + v39;
                v55 = ((struct s_14035fb90_32 *)(*(ptr_u *)v54));
                v56 = v55->f0x2b0_f32;
                if (v56 > v53) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = ((char *)(v27)) + (v50 << 3);
                    v58 = ((struct s_14035fb90_32 *)(*(ptr_u *)v57));
                    if (v56 > v58->f0x2b0_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v61 = ((char *)(v26)) + (v50 << 3);
                v62 = ((struct s_14035fb90_32 *)(*(ptr_u *)v61));
                v63 = v62->f0x2b0_f32;
                if (v63 > v60->f0x2b0_f32) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(((char *)(v26)) + (v59 << 3)) = v62;
                    v62 = ((struct s_14035fb90_32 *)(*(ptr_u *)v61));
                    v63 = v62->f0x2b0_f32;
                }
                v64 = ((struct s_14035fb90_32 *)(*(ptr_u *)v26));
                v65 = v64->f0x2b0_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = ((char *)(v26)) + (v59 << 3);
                    v67 = ((struct s_14035fb90_32 *)(*(ptr_u *)v66));
                    if (v65 > v67->f0x2b0_f32) {
                        *(ptr_u *)v61 = v67;
                        *(ptr_u *)v66 = v64;
                    }
                }
                v68 = ((struct s_14035fb90_32 *)(*(ptr_u *)v27));
                v69 = ((struct s_14035fb90_32 *)(*(ptr_u *)v40));
                v70 = v68->f0x2b0_f32;
                if (!(v70 > v69->f0x2b0_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = ((struct s_14035fb90_32 *)(*(ptr_u *)v27));
                    v71 = v68->f0x2b0_f32;
                }
                v72 = ((struct s_14035fb90_32 *)(*(ptr_u *)v61));
                v73 = v72->f0x2b0_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = ((struct s_14035fb90_32 *)(*(ptr_u *)v40));
                    if (__builtin_expect(!!(!(v73 > v74->f0x2b0_f32)), 1)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = ((char *)(v35)) - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 688), *(float_u *)(*(uint64_u *)v35 + 688))) break;
                v35 = v75;
            }
            v76 = ((char *)(v27)) + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 688), *(float_u *)(*(uint64_u *)v35 + 688))) break;
                v76 = ((char *)(v76)) + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = ((struct s_14035fb90_32 *)(*(ptr_u *)v76));
                    v80 = *(float_u *)(*(uint64_u *)v35 + 688);
                    v81 = v79->f0x2b0_f32;
                    if (!(v80 > v81)) {
                        if (v81 > v80) goto L_b49;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v79;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = ((char *)(v77)) + 8;
                    }
                    v76 = ((char *)(v76)) + 8;
                    continue;
                }
            L_b49:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = ((char *)(v78)) - 8;
                        v84 = ((struct s_14035fb90_32 *)(*(ptr_u *)v83));
                        v85 = *(float_u *)(*(uint64_u *)v35 + 688);
                        v86 = v84->f0x2b0_f32;
                        if (__builtin_expect(!!(!(v86 > v85)), 0)) {
                            if (v85 > v86) {
                                v83 = v78;
                                goto L_b58;
                            }
                            v87 = ((char *)(v35)) - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                *(ptr_u *)v87 = v84;
                                v88 = *(uint64_u *)v87;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b58:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = ((char *)(v76)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v77 = ((char *)(v77)) + 8;
                    v78 = v83;
                } else {
                    v78 = ((char *)(v83)) - 8;
                    if (v76 == a2) {
                        v90 = ((char *)(v35)) - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = ((char *)(v77)) - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = ((char *)(v76)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77)) {
                sub_14035fb90(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            } else {
                sub_14035fb90(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v77;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v94 = ((char *)(a1)) + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(v95)) + 8)));
        v97 = v96->f0x2b0_f32;
        if (__builtin_expect(!!(v97 > *(float_u *)(*(uint64_u *)a1 + 688)), 1)) {
            sub_145744e50(a1, v94, ((char *)(v95)) + 16);
            v98 = a1;
        } else {
            v99 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(v94)) - 8)));
            if (!(v97 > v99->f0x2b0_f32)) {
                v98 = v94;
                goto continue_b7;
            }
            v98 = v94;
            for (;;) {
                *(ptr_u *)v98 = v99;
                v99 = ((struct s_14035fb90_32 *)(*(ptr_u *)(((char *)(v98)) - 16)));
                v98 = ((char *)(v98)) - 8;
                if (!(v97 > v99->f0x2b0_f32)) break;
            }
        }
    continue_b7:
        *(ptr_u *)v98 = v96;
        v100 = ((char *)(v94)) + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}

int32_t sub_140360250(struct s_140360250_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v27, v28, v33, v41, v42, v43,
        v44, v46, v47, v50, v51, v54, v56, v57, v58, v64, v65, v67, v68, v71, v73, v74, v75, v76, v77,
        v78, v84, v85, v88, v89, v90, v91, v99, v100, v106, v109, v110;
    uint64_t v2, v23, v24, v25, v26, v30, v35, v36, v60, v61, v62, v79, v80, v81, v87, v92, v93, v95,
        v101, v107, v108;
    struct s_140360250_32 *v3;
    void *v4, *v11, *v15, *v18, *v22, *v29, *v31, *v32, *v34, *v38, *v39, *v45, *v52, *v55, *v59, *v66,
        *v69, *v72, *v82, *v86, *v94, *v102, *v103;
    uint128_t v12, v16, v48, v49, v53, v70, v83, v98;
    int32_t v37;
    int64_t v40;
    struct s_1427f7d40_0 *v63;
    v256_t v96, v104;
    struct s_140360250_34 *v97;
    struct s_140360250_33 *v105;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_84[12];
    uint8_t local_78[32];

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return atomic_xchg32((uint64_t)&a1->f0x6c_32, 0);
    }
    local_98 = (uint64_t)a1;
    v2 = 0;
    v3 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88));
    for (;;) {
        v4 = ((char *)((void *)a1)) + (v2 << 3);
        v5 = *(uint32_u *)(((char *)(v4)) + 112);
        *(uint32_u *)local_84 = v5;
        if (*(uint32_u *)(((char *)(v4)) + 116) == 1) {
            v6 = v3->f0x0_32;
            if (v6 != 0) {
                v7 = v6 - 1;
                v11 = (void *)a1->f0x60_64;
                v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v7;
                    v15 = ((char *)(v11)) + (uint64_t)v14 * 1808;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 112) != v5) goto continue_140360644;
                            if ((v20 | (v14 << 4)) == -1) goto break_b12;
                            sub_140364650(v3, ((struct s_1400155c0_1 *)(local_78)), local_84);
                            v21 = *(uint32_u *)&local_78[12];
                            v22 = *(ptr_u *)local_78;
                            v23 = v21 & 0xf;
                            v24 = v21 >> 4;
                            if (__builtin_expect(!!(*(uint8_t *)&local_78[16] == 1), 0)) {
                                v25 = v23 * 112 + (v24 * 1808 + (uint64_t)v22);
                                *(uint32_u *)(v25 + 16) = v5;
                                sub_141fbf810(((struct s_141fbf810_0 *)(v25 + 32)));
                            }
                            v26 = sub_14035f180(((struct s_14035f180_0 *)(((char *)(v22)) + v24 * 1808 + v23 * 112 + 32)));
                            a1 = (struct s_140360250_0 *)local_98;
                            if ((uint8_t)v26 == 0) goto L_b40;
                            goto break_b12;
                        continue_140360644:
                            v27 = (v19 - 1) & v19;
                            v19 = v27;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        }
    break_b12:
        *(ptr_u *)&local_84[4] = v3;
        v28 = a1->f0x4_32;
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = ((char *)((void *)a1)) + 8;
            v30 = 0;
            do {
                v31 = ((char *)(v29)) + (v30 << 4);
                v32 = ((char *)(v31)) + 4;
                v33 = *(uint32_u *)v32;
                if (v33 == 0) goto continue_b15;
                *(uint64_u *)local_90 = 0;
                for (;;) {
                    if ((uint32_t)sub_14581f9f0(a1->f0x58_32, ((void *)(a1->f0x60_64)), v5) != -1) {
                        v34 = *(ptr_u *)(((char *)(v31)) + 8);
                        if (*(uint32_u *)(((char *)(v34)) + (*(uint64_u *)local_90 << 2)) == v5) {
                            v35 = v33 - 1;
                            if (*(uint64_u *)local_90 != v35) {
                                *(uint32_u *)(((char *)(v34)) + (*(uint64_u *)local_90 << 2)) = *(uint32_u *)(((char *)(v34)) + (v35 << 2));
                                v35 = *(uint32_u *)v32 - 1;
                            }
                            a1 = (struct s_140360250_0 *)local_98;
                            *(uint32_u *)v32 = v35;
                            goto break_b16;
                        }
                    }
                    v36 = *(uint64_u *)local_90 + 1;
                    *(uint64_u *)local_90 = v36;
                    a1 = (struct s_140360250_0 *)local_98;
                    if (v33 == v36) break;
                }
            continue_b15:
                v30 = v30 + 1;
            } while (v30 != v28);
        }
    break_b16:
        if (__builtin_expect(!!(a1->f0x9e0_8 != 0), 0)) {
            v37 = a1->f0x114_32 - 1;
            if (v37 >= 0) {
                v38 = ((char *)((void *)a1)) + 272;
                v39 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v37 * 112 + 288;
                v40 = (uint64_t)(uint32_t)v37 + 1;
                for (;;) {
                    if (*(uint32_u *)v39 == v5) {
                        sub_142ab1510(((struct s_140001550_33 *)(v38)), v39);
                    }
                    a1 = (struct s_140360250_0 *)local_98;
                    if (v40 > 1) {
                        v39 = ((char *)(v39)) - 112;
                        v40 = v40 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
        v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_84[4]));
        v41 = v3->f0x0_32;
        if (__builtin_expect(!!(v41 != 0), 1)) {
            v42 = v41 - 1;
            v45 = (void *)a1->f0x60_64;
            v43 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
            v46 = (v44 >> 16) ^ v44;
            v47 = v46 >> 7;
            v48 = (uint8_t)v46 & 0x7f;
            v49 = v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v50 = v47;
            for (;;) {
                v51 = v50 & v42;
                v52 = ((char *)(v45)) + (uint64_t)v51 * 1808;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v49));
                if (v54 != 0) {
                    v55 = ((char *)(v52)) + 16;
                    v56 = (uint16_t)v54;
                    do {
                        v57 = ctz32(v56);
                        if (*(uint32_u *)(((char *)(v55)) + (uint64_t)v57 * 112) != v5) goto continue_140360624;
                        if ((v57 | (v51 << 4)) == -1) goto L_b40;
                        sub_140364650(v3, ((struct s_1400155c0_1 *)(local_78)), local_84);
                        v58 = *(uint32_u *)&local_78[12];
                        v59 = *(ptr_u *)local_78;
                        v60 = v58 & 0xf;
                        v61 = v58 >> 4;
                        if (__builtin_expect(!!(*(uint8_t *)&local_78[16] == 1), 0)) {
                            v62 = v60 * 112 + (v61 * 1808 + (uint64_t)v59);
                            *(uint32_u *)(v62 + 16) = v5;
                            sub_141fbf810(((struct s_141fbf810_0 *)(v62 + 32)));
                        }
                        if (__builtin_expect(!!(*(uint32_u *)sub_140d052f0(((char *)(v59)) + v61 * 1808 + v60 * 112 + 32) != 0), 0)) {
                            sub_144ec8b40();
                            v63 = (struct s_1427f7d40_0 *)sub_1422d3360();
                            sub_145ec0f90(((struct s_140003fc0_0 *)(*(uint64_u *)&local_84[4])), ((struct s_1400155c0_1 *)(local_78)), local_84);
                            v64 = *(uint32_u *)&local_78[12];
                            v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_84[4]));
                            sub_1427f7d40(v63, sub_140d052f0(((void *)((uint64_t)(v64 & 0xf) * 112 + ((uint64_t)(v64 >> 4) * 1808 + *(uint64_u *)local_78) + 32))));
                        }
                        v65 = v3->f0x0_32;
                        a1 = (struct s_140360250_0 *)local_98;
                        if (v65 == 0) goto L_b40;
                        v66 = (void *)a1->f0x60_64;
                        v67 = v65 - 1;
                        for (;;) {
                            v68 = v47 & v67;
                            v69 = ((char *)(v66)) + (uint64_t)v68 * 1808;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_eq8x16(v70, v49));
                            if (v71 != 0) {
                                v72 = ((char *)(v69)) + 16;
                                v73 = (uint16_t)v71;
                                do {
                                    v74 = ctz32(v73);
                                    if (*(uint32_u *)(((char *)(v72)) + (uint64_t)v74 * 112) != v5) goto continue_140360668;
                                    v75 = (v68 << 4) | v74;
                                    if (v75 == -1) goto L_b40;
                                    v76 = v75 >> 4;
                                    v77 = v76;
                                    v78 = v74 & 0xf;
                                    v79 = v65;
                                    for (;;) {
                                        v80 = v76;
                                        v81 = v80 * 1808;
                                        v82 = ((char *)(v66)) + v81;
                                        v83 = *(uint128_t *)v82;
                                        v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                                        v85 = v84 == 0 ? 16 : ctz32(v84);
                                        if (__builtin_expect(!!(v76 != v77), 1)) {
                                            if (v85 == 0) {
                                                v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_84[4]));
                                                break;
                                            }
                                            *(uint32_u *)local_90 = v79 - 1;
                                            *(uint64_u *)&local_78[24] = v85;
                                            v86 = ((char *)(v82)) + 16;
                                            v87 = 0;
                                            while ((v88 = *(uint32_u *)v86, v89 = ((v88 >> 16) ^ v88) * 0x85ebca6b, v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35, v91 = ((v90 >> 7) ^ (v90 >> 23)) & *(uint32_u *)local_90, (v77 < v91 ? (uint32_t)v79 : 0) + (v77 - v91) > (v76 < v91 ? (uint32_t)v79 : 0) + (v76 - v91))) {
                                                v87 = v87 + 1;
                                                if (*(uint64_u *)&local_78[24] == v87) {
                                                    v92 = v85;
                                                    goto L_b36;
                                                }
                                                v86 = ((char *)(v86)) + 112;
                                            }
                                            v93 = v78;
                                            v94 = ((char *)(v66)) + (uint64_t)v77 * 1808;
                                            *(uint8_t *)(((char *)(v94)) + v93) = *(uint8_t *)(((char *)(v82)) + v87);
                                            v95 = v93 * 112 + (uint64_t)v94;
                                            *(uint32_u *)(v95 + 16) = *(uint32_u *)v86;
                                            *(uint128_t *)(v95 + 32) = *(uint128_t *)(((char *)(v86)) + 16);
                                            sub_14047eb00(((struct s_140008d40_0 *)(v95 + 48)), ((struct s_140008d40_0 *)(((char *)(v86)) + 32)));
                                            v96 = *(v256_u *)(((char *)(v86)) + 48);
                                            v97 = (struct s_140360250_34 *)local_98;
                                            *(v256_u *)(v95 + 93) = *(v256_u *)(((char *)(v86)) + 77);
                                            *(v256_u *)(v95 + 64) = v96;
                                            v66 = (void *)v97->f0x60_64;
                                            v82 = ((char *)(v66)) + v81;
                                            v98 = *(uint128_t *)v82;
                                            v99 = movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0));
                                            v92 = v99 != 0 ? ctz32(v99) : 16;
                                        } else {
                                            v92 = v85;
                                            v87 = v78;
                                        }
                                        v100 = v92 - 1;
                                        if (v100 != (uint32_t)v87) {
                                            v101 = (uint32_t)v87;
                                            *(uint8_t *)(((char *)(v82)) + v101) = *(uint8_t *)(((char *)(v82)) + v100);
                                            v102 = ((char *)(v82)) + (uint64_t)v100 * 112;
                                            v103 = ((char *)(v82)) + v101 * 112;
                                            *(uint32_u *)(((char *)(v103)) + 16) = *(uint32_u *)(((char *)(v102)) + 16);
                                            *(uint128_t *)(((char *)(v103)) + 32) = *(uint128_t *)(((char *)(v102)) + 32);
                                            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v103)) + 48)), ((struct s_140008d40_0 *)(((char *)(v102)) + 48)));
                                            v104 = *(v256_u *)(((char *)(v102)) + 64);
                                            v105 = (struct s_140360250_33 *)local_98;
                                            *(v256_u *)(((char *)(v103)) + 93) = *(v256_u *)(((char *)(v102)) + 93);
                                            *(v256_u *)(((char *)(v103)) + 64) = v104;
                                            v66 = (void *)v105->f0x60_64;
                                            v77 = v80;
                                            v78 = v100;
                                        } else {
                                            v77 = v80;
                                            v78 = v87;
                                        }
                                    L_b36:
                                        v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_84[4]));
                                        if ((uint32_t)v92 != 16) break;
                                        v106 = v3->f0x0_32;
                                        v76 = (v76 + 1) & (v106 - 1);
                                        v79 = v106;
                                    }
                                    v107 = (uint64_t)v77 * 1808 + (uint64_t)v66;
                                    v108 = v78;
                                    *(uint8_t *)(v108 + v107) = 128;
                                    sub_1403c9020(((struct s_140008d40_0 *)(v108 * 112 + v107 + 48)));
                                    a1 = (struct s_140360250_0 *)local_98;
                                    a1->f0x5c_32 = a1->f0x5c_32 - 1;
                                    goto L_b40;
                                continue_140360668:
                                    v109 = (v73 - 1) & v73;
                                    v73 = v109;
                                } while (v73 != 0);
                            }
                            if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) goto L_b40;
                            v47 = v68 + 1;
                        }
                    continue_140360624:
                        v110 = (v56 - 1) & v56;
                        v56 = v110;
                    } while (v56 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
        }
    L_b40:
        v2 = v2 + 1;
        if (v2 == v1) break;
    }
    return atomic_xchg32((uint64_t)&a1->f0x6c_32, 0);
}

void sub_140360920(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v29, v31, v34, v36, v37, v42, v51, v82, v89, v91, v92, v93, v94;
    void *v2, *v10, *v21, *v26, *v27, *v32, *v38, *v46, *v49, *v53, *v58, *v67, *v75, *v76, *v77, *v78,
        *v83, *v84, *v88, *v95, *v96, *v99, *v101;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_140360920_43 *v7;
    float v11, v22, v35, v40, v45, v48, v55, v57, v62, v63, v65, v70, v71, v73, v80, v81, v86, v87, v98;
    struct s_140360920_46 *v13;
    struct s_140360920_32 *v14, *v30, *v33, *v39, *v41, *v54, *v56, *v68, *v69, *v72, *v74, *v79, *v85,
        *v97, *v100;
    struct s_140360920_49 *v25;
    struct s_140360920_33 *v43;
    struct s_140360920_34 *v44;
    struct s_140360920_35 *v47;
    struct s_140360920_41 *v50;
    struct s_140360920_36 *v52;
    struct s_140360920_42 *v59;
    struct s_140360920_37 *v60;
    struct s_140360920_38 *v61;
    struct s_140360920_39 *v64;
    struct s_140360920_50 *v66;
    bool v90;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 352) > *(float_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 352)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v11 = v7->f0x160_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (!(v13->f0x160_f32 > v11)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b81;
                            }
                            v8 = v12;
                        }
                    }
                continue_b81:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140166af0_45 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 352) > *(float_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 352)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b102;
                    v22 = v14->f0x160_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (!(v25->f0x160_f32 > v22)) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b102:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 > 40) {
                v29 = v28 + 1;
                v30 = ((struct s_140166af0_45 *)(*(ptr_u *)a1));
                v31 = v29 & 0xfffffffffffffff8;
                v32 = ((char *)(a1)) + v31;
                v33 = ((struct s_140166af0_45 *)(*(ptr_u *)v32));
                v34 = v29 >> 3;
                v35 = v33->f0x160_f32;
                if (v35 > v30->f0x160_f32) {
                    *(ptr_u *)v32 = v30;
                    *(ptr_u *)a1 = v33;
                    v33 = ((struct s_140166af0_45 *)(*(ptr_u *)v32));
                    v35 = v33->f0x160_f32;
                }
                v36 = v34 << 1;
                v37 = v34 << 4;
                v38 = ((char *)(a1)) + v37;
                v39 = ((struct s_140166af0_45 *)(*(ptr_u *)v38));
                v40 = v39->f0x160_f32;
                if (v40 > v35) {
                    *(ptr_u *)v38 = v33;
                    *(ptr_u *)v32 = v39;
                    v41 = ((struct s_140166af0_45 *)(*(ptr_u *)a1));
                    if (v40 > v41->f0x160_f32) {
                        *(ptr_u *)v32 = v41;
                        *(ptr_u *)a1 = v39;
                    }
                }
                v42 = -v34;
                v43 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(v27)) - v31)));
                v44 = ((struct s_140166af0_45 *)(*(ptr_u *)v27));
                v45 = v44->f0x160_f32;
                if (v45 > v43->f0x160_f32) {
                    *(ptr_u *)v27 = v43;
                    *(ptr_u *)(((char *)(v27)) + (v42 << 3)) = v44;
                    v44 = ((struct s_140166af0_45 *)(*(ptr_u *)v27));
                    v45 = v44->f0x160_f32;
                }
                v46 = ((char *)(v27)) + v31;
                v47 = ((struct s_140166af0_45 *)(*(ptr_u *)v46));
                v48 = v47->f0x160_f32;
                if (__builtin_expect(!!(v48 > v45), 0)) {
                    *(ptr_u *)v46 = v44;
                    *(ptr_u *)v27 = v47;
                    v49 = ((char *)(v27)) + (v42 << 3);
                    v50 = ((struct s_140166af0_45 *)(*(ptr_u *)v49));
                    if (v48 > v50->f0x160_f32) {
                        *(ptr_u *)v27 = v50;
                        *(ptr_u *)v49 = v47;
                    }
                }
                v51 = -v36;
                v52 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(v26)) - v37)));
                v53 = ((char *)(v26)) + (v42 << 3);
                v54 = ((struct s_140166af0_45 *)(*(ptr_u *)v53));
                v55 = v54->f0x160_f32;
                if (v55 > v52->f0x160_f32) {
                    *(ptr_u *)v53 = v52;
                    *(ptr_u *)(((char *)(v26)) + (v51 << 3)) = v54;
                    v54 = ((struct s_140166af0_45 *)(*(ptr_u *)v53));
                    v55 = v54->f0x160_f32;
                }
                v56 = ((struct s_140166af0_45 *)(*(ptr_u *)v26));
                v57 = v56->f0x160_f32;
                if (v57 > v55) {
                    *(ptr_u *)v26 = v54;
                    *(ptr_u *)v53 = v56;
                    v58 = ((char *)(v26)) + (v51 << 3);
                    v59 = ((struct s_140166af0_45 *)(*(ptr_u *)v58));
                    if (v57 > v59->f0x160_f32) {
                        *(ptr_u *)v58 = v56;
                        *(ptr_u *)v53 = v59;
                    }
                }
                v60 = ((struct s_140166af0_45 *)(*(ptr_u *)v27));
                v61 = ((struct s_140166af0_45 *)(*(ptr_u *)v32));
                v62 = v60->f0x160_f32;
                if (v62 > v61->f0x160_f32) {
                    *(ptr_u *)v27 = v61;
                    *(ptr_u *)v32 = v60;
                    v60 = ((struct s_140166af0_45 *)(*(ptr_u *)v27));
                    v63 = v60->f0x160_f32;
                } else {
                    v63 = v62;
                }
                v64 = ((struct s_140166af0_45 *)(*(ptr_u *)v53));
                v65 = v64->f0x160_f32;
                if (v65 > v63) {
                    *(ptr_u *)v53 = v60;
                    *(ptr_u *)v27 = v64;
                    v66 = ((struct s_140166af0_45 *)(*(ptr_u *)v32));
                    if (!(v65 > v66->f0x160_f32)) {
                        v67 = v27;
                    } else {
                        *(ptr_u *)v27 = v66;
                        *(ptr_u *)v32 = v64;
                        v67 = v27;
                    }
                } else {
                    v67 = v27;
                }
            } else {
                v68 = ((struct s_140166af0_45 *)(*(ptr_u *)v27));
                v69 = ((struct s_140166af0_45 *)(*(ptr_u *)a1));
                v70 = v68->f0x160_f32;
                if (v70 > v69->f0x160_f32) {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)a1 = v68;
                    v68 = ((struct s_140166af0_45 *)(*(ptr_u *)v27));
                    v71 = v68->f0x160_f32;
                } else {
                    v71 = v70;
                }
                v72 = ((struct s_140166af0_45 *)(*(ptr_u *)v26));
                v73 = v72->f0x160_f32;
                if (!(v73 > v71)) {
                    v67 = v27;
                } else {
                    *(ptr_u *)v26 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = ((struct s_140166af0_45 *)(*(ptr_u *)a1));
                    if (!(v73 > v74->f0x160_f32)) {
                        v67 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)a1 = v72;
                        v67 = v27;
                    }
                }
            }
            while ((uint64_t)v67 > (uint64_t)a1) {
                v75 = ((char *)(v67)) - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 352), *(float_u *)(*(uint64_u *)v67 + 352))) break;
                v67 = v75;
            }
            v76 = ((char *)(v27)) + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 352), *(float_u *)(*(uint64_u *)v67 + 352))) break;
                v76 = ((char *)(v76)) + 8;
            }
            v77 = v76;
            v78 = v67;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = ((struct s_140166af0_45 *)(*(ptr_u *)v76));
                    v80 = *(float_u *)(*(uint64_u *)v67 + 352);
                    v81 = v79->f0x160_f32;
                    if (__builtin_expect(!!(!(v80 > v81)), 0)) {
                        if (v81 > v80) goto L_b34;
                        if (v76 != v77) {
                            *(ptr_u *)v77 = v79;
                            v82 = *(uint64_u *)v77;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = ((char *)(v77)) + 8;
                    }
                    v76 = ((char *)(v76)) + 8;
                    continue;
                }
            L_b34:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                    v84 = v67;
                } else {
                    for (;;) {
                        v83 = ((char *)(v78)) - 8;
                        v85 = ((struct s_140166af0_45 *)(*(ptr_u *)v83));
                        v86 = *(float_u *)(*(uint64_u *)v67 + 352);
                        v87 = v85->f0x160_f32;
                        if (!(v87 > v86)) {
                            if (v86 > v87) {
                                v83 = v78;
                                v84 = v67;
                                break;
                            }
                            v88 = ((char *)(v67)) - 8;
                            if (v78 == v67) {
                                v67 = v88;
                            } else {
                                *(ptr_u *)v88 = v85;
                                v89 = *(uint64_u *)v88;
                                *(uint64_u *)v83 = v89;
                                v67 = v88;
                            }
                        }
                        if ((uint64_t)v83 <= (uint64_t)a1) {
                            v84 = v67;
                            break;
                        }
                        v78 = v83;
                    }
                }
                v90 = v76 != a2;
                if (!v90 && v83 == a1) break;
                if (!(v83 == a1)) {
                    v78 = ((char *)(v83)) - 8;
                    if (v90) {
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        v92 = *(uint64_u *)v76;
                        *(uint64_u *)v78 = v92;
                        v76 = ((char *)(v76)) + 8;
                        v67 = v84;
                    } else {
                        v67 = ((char *)(v84)) - 8;
                        v93 = *(uint64_u *)v67;
                        if (v83 != v84) {
                            v94 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v93;
                            *(uint64_u *)v67 = v94;
                            v93 = v94;
                        }
                        v77 = ((char *)(v77)) - 8;
                        *(uint64_u *)v67 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v93;
                    }
                } else {
                    v91 = *(uint64_u *)v84;
                    if (v77 != v76) {
                        *(uint64_u *)v77 = v91;
                        *(uint64_u *)v84 = *(uint64_u *)v77;
                        v91 = *(uint64_u *)v84;
                    }
                    *(uint64_u *)v76 = v91;
                    *(uint64_u *)v84 = *(uint64_u *)v76;
                    v76 = ((char *)(v76)) + 8;
                    v67 = ((char *)(v84)) + 8;
                    v77 = ((char *)(v77)) + 8;
                    v78 = v83;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v84 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v77))) {
                sub_140360920(v77, a2, a3);
                v2 = v84;
                a2 = v84;
                v77 = a1;
            } else {
                sub_140360920(a1, v84, a3);
                v2 = a2;
                a1 = v77;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v77;
                break;
            }
        }
    }
    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    v95 = ((char *)(a1)) + 8;
    if (v95 == a2) {
        return;
    }
    v96 = a1;
    do {
        v97 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(v96)) + 8)));
        v98 = v97->f0x160_f32;
        if (v98 > *(float_u *)(*(uint64_u *)a1 + 352)) {
            sub_145744e50(a1, v95, ((char *)(v96)) + 16);
            v99 = a1;
        } else {
            v100 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(v95)) - 8)));
            if (!(v98 > v100->f0x160_f32)) {
                v99 = v95;
                goto continue_b7;
            }
            v99 = v95;
            for (;;) {
                *(ptr_u *)v99 = v100;
                v100 = ((struct s_140166af0_45 *)(*(ptr_u *)(((char *)(v99)) - 16)));
                v99 = ((char *)(v99)) - 8;
                if (!(v98 > v100->f0x160_f32)) break;
            }
        }
    continue_b7:
        *(ptr_u *)v99 = v97;
        v101 = ((char *)(v95)) + 8;
        v96 = v95;
        v95 = v101;
    } while (v95 != a2);
    return;
}

void sub_140361050(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v18, v25, v36, v41, v43, v44, v48, v49, v50, v55, v59, v65, v70, v79, v109;
    void *v2, *v4, *v11, *v15, *v23, *v28, *v29, *v33, *v39, *v45, *v51, *v60, *v63, *v67, *v73, *v83,
        *v84, *v85, *v86, *v91, *v95, *v99, *v104, *v105, *v106, *v110, *v111;
    uint64_t v3, v6, v9, v10, v13, v17, v19, v20, v21, v22, v26, v30;
    uint32_t v8, v14, v16, v27, v31, v32, v37, v40, v42, v46, v52, v54, v56, v57, v61, v64, v66, v68,
        v71, v74, v75, v76, v80, v82, v87, v90, v92, v96, v97, v98, v100, v101, v102, v103, v107;
    float v12, v24, v34, v35, v38, v47, v53, v58, v62, v69, v72, v77, v78, v81, v88, v89, v93, v94, v108;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_149edde10;
                v5 = (v1 >> 2) - 1;
                v6 = v5 >> 1;
                for (;;) {
                    v7 = v3 - 1;
                    v8 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            if (*(float_u *)(((char *)(v4)) + (uint64_t)*(uint32_u *)(((char *)(v11)) + 8) * 872 + 16) > *(float_u *)(((char *)(v4)) + (uint64_t)*(uint32_u *)(((char *)(v11)) + 4) * 872 + 16)) {
                                v9 = (v10 << 1) + 1;
                            } else {
                                v9 = (v10 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v9 << 2));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v9 == v6) {
                        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v9 = v5;
                    }
                    if (v9 >= v3) {
                        v12 = *(float_u *)(((char *)(v4)) + (uint64_t)v8 * 872 + 16);
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = *(uint32_u *)(((char *)(a1)) + (v13 << 2));
                            if (!(*(float_u *)(((char *)(v4)) + (uint64_t)v14 * 872 + 16) > v12)) break;
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = v14;
                            if (v13 < v3) {
                                v9 = v13;
                                break;
                            }
                            v9 = v13;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = v8;
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                v15 = *(ptr_u *)&g_149edde10;
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v16 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = v17 >> 2;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = ((char *)(a1)) + (v22 << 3);
                            if (*(float_u *)(((char *)(v15)) + (uint64_t)*(uint32_u *)(((char *)(v23)) + 8) * 872 + 16) > *(float_u *)(((char *)(v15)) + (uint64_t)*(uint32_u *)(((char *)(v23)) + 4) * 872 + 16)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v22 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 4) == 0 && v21 == v20) {
                        *(uint32_u *)(((char *)(a1)) + (v20 << 2)) = *(uint32_u *)(((char *)(a1)) + (v18 << 2) - 4);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b110;
                    v24 = *(float_u *)(((char *)(v15)) + (uint64_t)v16 * 872 + 16);
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = *(uint32_u *)(((char *)(a1)) + (v26 << 2));
                        if (!(*(float_u *)(((char *)(v15)) + (uint64_t)v27 * 872 + 16) > v24)) break;
                        *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b110:
                    *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = v16;
                    if (v17 <= 4) {
                        return;
                    }
                }
            }
            v28 = ((char *)(a2)) - 4;
            v29 = ((char *)(a1)) + (v3 << 2);
            v30 = (int64_t)((uint64_t)v28 - (uint64_t)a1) >> 2;
            if (v30 < 41) {
                v31 = *(uint32_u *)v29;
                v32 = *(uint32_u *)a1;
                v33 = *(ptr_u *)&g_149edde10;
                v34 = *(float_u *)(((char *)(v33)) + (uint64_t)v31 * 872 + 16);
                if (!(v34 > *(float_u *)(((char *)(v33)) + (uint64_t)v32 * 872 + 16))) {
                    v35 = v34;
                    v36 = v31;
                } else {
                    *(uint32_u *)v29 = v32;
                    *(uint32_u *)a1 = v31;
                    v36 = *(uint32_u *)v29;
                    v35 = *(float_u *)(((char *)(v33)) + v36 * 872 + 16);
                }
                v37 = *(uint32_u *)v28;
                v38 = *(float_u *)(((char *)(v33)) + (uint64_t)v37 * 872 + 16);
                if (!(v38 > v35)) {
                    v39 = v29;
                } else {
                    *(uint32_u *)v28 = v36;
                    *(uint32_u *)v29 = v37;
                    v40 = *(uint32_u *)a1;
                    if (!(v38 > *(float_u *)(((char *)(v33)) + (uint64_t)v40 * 872 + 16))) {
                        v39 = v29;
                    } else {
                        *(uint32_u *)v29 = v40;
                        *(uint32_u *)a1 = v37;
                        v39 = v29;
                    }
                }
            } else {
                v41 = v30 + 1;
                v42 = *(uint32_u *)a1;
                v33 = *(ptr_u *)&g_149edde10;
                v43 = v41 >> 3;
                v44 = v43 << 2;
                v45 = ((char *)(a1)) + v44;
                v46 = *(uint32_u *)v45;
                v47 = *(float_u *)(((char *)(v33)) + (uint64_t)v46 * 872 + 16);
                if (!(v47 > *(float_u *)(((char *)(v33)) + (uint64_t)v42 * 872 + 16))) {
                    v48 = v46;
                } else {
                    *(uint32_u *)v45 = v42;
                    *(uint32_u *)a1 = v46;
                    v48 = *(uint32_u *)v45;
                    v47 = *(float_u *)(((char *)(v33)) + v48 * 872 + 16);
                }
                v49 = v43 << 1;
                v50 = v41 & 0xfffffffffffffff8;
                v51 = ((char *)(a1)) + v50;
                v52 = *(uint32_u *)v51;
                v53 = *(float_u *)(((char *)(v33)) + (uint64_t)v52 * 872 + 16);
                if (v53 > v47) {
                    *(uint32_u *)v51 = v48;
                    *(uint32_u *)v45 = v52;
                    v54 = *(uint32_u *)a1;
                    if (v53 > *(float_u *)(((char *)(v33)) + (uint64_t)v54 * 872 + 16)) {
                        *(uint32_u *)v45 = v54;
                        *(uint32_u *)a1 = v52;
                    }
                }
                v55 = -v43;
                v56 = *(uint32_u *)(((char *)(v29)) - v44);
                v57 = *(uint32_u *)v29;
                v58 = *(float_u *)(((char *)(v33)) + (uint64_t)v57 * 872 + 16);
                if (!(v58 > *(float_u *)(((char *)(v33)) + (uint64_t)v56 * 872 + 16))) {
                    v59 = v57;
                } else {
                    *(uint32_u *)v29 = v56;
                    *(uint32_u *)(((char *)(v29)) + (v55 << 2)) = v57;
                    v59 = *(uint32_u *)v29;
                    v58 = *(float_u *)(((char *)(v33)) + v59 * 872 + 16);
                }
                v60 = ((char *)(v29)) + v44;
                v61 = *(uint32_u *)v60;
                v62 = *(float_u *)(((char *)(v33)) + (uint64_t)v61 * 872 + 16);
                if (__builtin_expect(!!(v62 > v58), 1)) {
                    *(uint32_u *)v60 = v59;
                    *(uint32_u *)v29 = v61;
                    v63 = ((char *)(v29)) + (v55 << 2);
                    v64 = *(uint32_u *)v63;
                    if (v62 > *(float_u *)(((char *)(v33)) + (uint64_t)v64 * 872 + 16)) {
                        *(uint32_u *)v29 = v64;
                        *(uint32_u *)v63 = v61;
                    }
                }
                v65 = -v49;
                v66 = *(uint32_u *)(((char *)(v28)) - v50);
                v67 = ((char *)(v28)) + (v55 << 2);
                v68 = *(uint32_u *)v67;
                v69 = *(float_u *)(((char *)(v33)) + (uint64_t)v68 * 872 + 16);
                if (!(v69 > *(float_u *)(((char *)(v33)) + (uint64_t)v66 * 872 + 16))) {
                    v70 = v68;
                } else {
                    *(uint32_u *)v67 = v66;
                    *(uint32_u *)(((char *)(v28)) + (v65 << 2)) = v68;
                    v70 = *(uint32_u *)v67;
                    v69 = *(float_u *)(((char *)(v33)) + v70 * 872 + 16);
                }
                v71 = *(uint32_u *)v28;
                v72 = *(float_u *)(((char *)(v33)) + (uint64_t)v71 * 872 + 16);
                if (v72 > v69) {
                    *(uint32_u *)v28 = v70;
                    *(uint32_u *)v67 = v71;
                    v73 = ((char *)(v28)) + (v65 << 2);
                    v74 = *(uint32_u *)v73;
                    if (v72 > *(float_u *)(((char *)(v33)) + (uint64_t)v74 * 872 + 16)) {
                        *(uint32_u *)v67 = v74;
                        *(uint32_u *)v73 = v71;
                    }
                }
                v75 = *(uint32_u *)v29;
                v76 = *(uint32_u *)v45;
                v77 = *(float_u *)(((char *)(v33)) + (uint64_t)v75 * 872 + 16);
                if (!(v77 > *(float_u *)(((char *)(v33)) + (uint64_t)v76 * 872 + 16))) {
                    v78 = v77;
                    v79 = v75;
                } else {
                    *(uint32_u *)v29 = v76;
                    *(uint32_u *)v45 = v75;
                    v79 = *(uint32_u *)v29;
                    v78 = *(float_u *)(((char *)(v33)) + v79 * 872 + 16);
                }
                v80 = *(uint32_u *)v67;
                v81 = *(float_u *)(((char *)(v33)) + (uint64_t)v80 * 872 + 16);
                if (!(v81 > v78)) {
                    v39 = v29;
                } else {
                    *(uint32_u *)v67 = v79;
                    *(uint32_u *)v29 = v80;
                    v82 = *(uint32_u *)v45;
                    if (!(v81 > *(float_u *)(((char *)(v33)) + (uint64_t)v82 * 872 + 16))) {
                        v39 = v29;
                    } else {
                        *(uint32_u *)v29 = v82;
                        *(uint32_u *)v45 = v80;
                        v39 = v29;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                v83 = ((char *)(v39)) - 4;
                if (f32_lessgreater(*(float_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)v83 * 872 + 16), *(float_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)v39 * 872 + 16))) break;
                v39 = v83;
            }
            v84 = ((char *)(v29)) + 4;
            while ((uint64_t)v84 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)v84 * 872 + 16), *(float_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)v39 * 872 + 16))) break;
                v84 = ((char *)(v84)) + 4;
            }
            v85 = v84;
            v86 = v39;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v87 = *(uint32_u *)v84;
                    v88 = *(float_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)v39 * 872 + 16);
                    v89 = *(float_u *)(((char *)(v33)) + (uint64_t)v87 * 872 + 16);
                    if (!(v88 > v89)) {
                        if (v89 > v88) goto L_b42;
                        if (v84 != v85) {
                            v90 = *(uint32_u *)v85;
                            *(uint32_u *)v85 = v87;
                            *(uint32_u *)v84 = v90;
                        }
                        v85 = ((char *)(v85)) + 4;
                    }
                    v84 = ((char *)(v84)) + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v86 <= (uint64_t)a1) {
                    v91 = v86;
                } else {
                    do {
                        v91 = ((char *)(v86)) - 4;
                        v92 = *(uint32_u *)v91;
                        v93 = *(float_u *)(((char *)(v33)) + (uint64_t)*(uint32_u *)v39 * 872 + 16);
                        v94 = *(float_u *)(((char *)(v33)) + (uint64_t)v92 * 872 + 16);
                        if (!(v94 > v93)) {
                            if (v93 > v94) {
                                v91 = v86;
                                goto L_b52;
                            }
                            v95 = ((char *)(v39)) - 4;
                            if (v86 == v39) {
                                v39 = v95;
                            } else {
                                v96 = *(uint32_u *)v95;
                                *(uint32_u *)v95 = v92;
                                *(uint32_u *)v91 = v96;
                                v39 = v95;
                            }
                        }
                        v86 = v91;
                    } while ((uint64_t)v86 > (uint64_t)a1);
                }
            L_b52:
                if (v84 == a2 && v91 == a1) break;
                if (v91 == a1) {
                    v97 = *(uint32_u *)v39;
                    if (v85 == v84) {
                        v98 = v97;
                    } else {
                        *(uint32_u *)v39 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v97;
                        v98 = *(uint32_u *)v39;
                    }
                    *(uint32_u *)v39 = *(uint32_u *)v84;
                    *(uint32_u *)v84 = v98;
                    v84 = ((char *)(v84)) + 4;
                    v39 = ((char *)(v39)) + 4;
                    v85 = ((char *)(v85)) + 4;
                    v86 = v91;
                } else {
                    v86 = ((char *)(v91)) - 4;
                    if (v84 == a2) {
                        v99 = ((char *)(v39)) - 4;
                        v100 = *(uint32_u *)v99;
                        if (v91 == v39) {
                            v101 = v100;
                        } else {
                            v102 = *(uint32_u *)v86;
                            *(uint32_u *)v86 = v100;
                            *(uint32_u *)v99 = v102;
                            v101 = v102;
                        }
                        v85 = ((char *)(v85)) - 4;
                        *(uint32_u *)v99 = *(uint32_u *)v85;
                        *(uint32_u *)v85 = v101;
                        v39 = v99;
                    } else {
                        v103 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = v103;
                        v84 = ((char *)(v84)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v85))) {
                sub_140361050(a1, v39, a3);
                v2 = a2;
                a1 = v85;
            } else {
                sub_140361050(v85, a2, a3);
                v2 = v39;
                a2 = v39;
                v85 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v85;
    }
    if (a1 == a2) {
        return;
    }
    v104 = ((char *)(a1)) + 4;
    if (v104 == a2) {
        return;
    }
    v105 = a1;
    do {
        v106 = *(ptr_u *)&g_149edde10;
        v107 = *(uint32_u *)(((char *)(v105)) + 4);
        v108 = *(float_u *)(((char *)(v106)) + (uint64_t)v107 * 872 + 16);
        if (!(v108 > *(float_u *)(((char *)(v106)) + (uint64_t)*(uint32_u *)a1 * 872 + 16))) {
            v109 = *(uint32_u *)(((char *)(v104)) - 4);
            v110 = v104;
            while (v108 > *(float_u *)(((char *)(v106)) + v109 * 872 + 16)) {
                *(uint32_u *)v110 = v109;
                v109 = *(uint32_u *)(((char *)(v110)) - 8);
                v110 = ((char *)(v110)) - 4;
            }
        } else {
            sub_14503ae80(a1, v104, ((char *)(v105)) + 8);
            v110 = a1;
        }
        v111 = ((char *)(v104)) + 4;
        *(uint32_u *)v110 = v107;
        v105 = v104;
        v104 = v111;
    } while (v104 != a2);
    return;
}

int32_t sub_1403617d0(struct s_145213ab0_0 *a1)
{
    struct s_1403617d0_32 *v1;

    v1 = (struct s_1403617d0_32 *)sub_145213ab0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e52850(v1->f0x9c_32);
}

uint64_t sub_140361800(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_140361800_32 *v2;
    uint64_t v5;

    if (__builtin_expect(!!(*(uint32_u *)&g_147bd17b8 != 0), 0)) {
        v1 = *(uint32_u *)&g_146cee320;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
                return (v5 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
            }
        }
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
    }
    return 0;
}

int32_t sub_140361870(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140361870_32 *v1;
    uint64_t v2;
    struct s_140361870_33 *v3;
    struct s_140361870_34 *v4;
    struct s_140361870_35 *v5;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = sub_140e80d30();
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v3 = (struct s_140361870_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140361870_34 *)v3->f0x1080_64;
        if (v4 != NULL) {
            if (v4->f0xc4_32 != 0) {
                return 0;
            }
            if ((uint8_t)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 0, (a4 & 0xffffffffffffff00) | 1) != 0) {
                return 0;
            }
            if ((v4->f0x10_8 & 8) == 0) goto L_b6;
            return 0;
        }
    }
    if ((uint8_t)sub_1450e52f0(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), v1, 0, (a4 & 0xffffffffffffff00) | 1) != 0) {
        return 0;
    }
L_b6:
    v5 = (struct s_140361870_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v5 == NULL || v5->f0x1d14_8 != 1) {
        return 0;
    }
    v2 = sub_140e80d30();
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

float sub_140361920(struct s_140361920_0 *a1, uint8_t a2)
{
    void *v1, *v5;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v3;
    uint64_t v4;
    float v13;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (void *)a1->f0x1c8_64;
    if (v1 == NULL) {
        v2 = a1->f0x278_32;
        v3 = 0;
    } else {
        v4 = VCALL(v1, 23)(v1, 0);
        v3 = 1;
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = 0;
        } else {
            v5 = (void *)a1->f0x1c8_64;
            if (v5 == NULL) {
                v2 = a1->f0x278_32;
                v3 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 23))(v5, 3)   != 0) {
                v2 = 0;
            } else {
                v2 = a1->f0x278_32;
                v3 = 0;
            }
        }
    }
    v6 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0a10)), v2);
    v7 = *(uint128_t *)a1;
    local_88 = v7;
    sub_145044fb0(local_78, &local_88);
    v8 = v_fsub32x4(v7, *(uint128_u *)&local_78[48]);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11));
    v14 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    v15 = rcpps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v8)), *(uint128_u *)&local_78[16]), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v18) > -1.0f)) {
        v19 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v18))) {
        v19 = 0;
    } else {
        v20 = acosf(v18);
        v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 57.295776f), 0, 32);
    }
    if (v3 != 0) {
        v21 = 0x3f800000;
    } else if ((!(*(float_u *)(g_147bd09b8 + ((uint64_t)*(uint8_t *)&g_147bd09c4 << 2)) > v13) & (a2 ^ 1)) != 0) {
        v21 = 0x3f800000;
    } else {
        v21 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147bd0a48)), v19);
    }
    return as_f32((uint32_t)v21) * as_f32((uint32_t)v6);
}

void sub_140361af0(struct s_140361af0_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    if (a1->f0x2cc_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x2d0_64 + v1);
        v4 = *(uint64_u *)(((char *)(v3)) + 16);
        if (__builtin_expect(!!(*(int32_u *)(((char *)(v3)) + 4) < (int32_t)a1->f0x18_32), 0)) {
            if (v4 != 0) {
                sub_14035e180(((struct s_14035e180_0 *)(v3)));
            }
        } else if (v4 == 0) {
            v5 = sub_140361b60(((struct s_140026270_2 *)(v3)));
            *(uint64_u *)(a1->f0x2d0_64 + v1 + 16) = v5;
        }
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (v2 < a1->f0x2cc_32);
    return;
}

uint64_t sub_140361b60(struct s_140361b60_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x8_32;
    if ((uint8_t)sub_140361bd0((uint32_t)v1) != 0) {
        if ((uint8_t)sub_140361be0(((struct s_140361be0_0 *)(((char *)((void *)&g_149edde30)) + (int64_t)v1 * 72))) != 0) {
            v2 = (int64_t)(int32_t)a1->f0x8_32 * 72;
            v3 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(((char *)((void *)&g_149edde30)) + v2)), a1->f0x0_32, *(uint32_u *)(g_149edde28 + v2), 0, 0)));
            return v3;
        }
    }
    return 0;
}

int8_t sub_140361bd0(uint32_t a1)
{
    return a1 < 3;
}

int32_t sub_140361be0(struct s_140361be0_0 *a1)
{
    void *v1, *v7;
    uint16_t v2;
    uint32_t v3;
    struct s_140361be0_32 *v4;
    uint64_t v5, v6;

    v1 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x10_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
    } else {
        v4 = (struct s_140361be0_32 *)a1->f0x8_64;
        if (v4->f0x34_32 == 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
        v5 = (uint64_t)v2 - 1;
        v6 = 0;
        v7 = ((char *)((void *)v4)) + 116;
        for (;;) {
            if (__builtin_expect(!!(v5 == v6), 1)) {
                v6 = v2;
                break;
            }
            v6 = v6 + 1;
            if (*(uint32_u *)v7 != 0) {
                v7 = ((char *)(v7)) + 64;
            } else {
                break;
            }
        }
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v6 < v2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t sub_140361c50(struct s_140361c50_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6;
    struct s_140361c50_32 *v7;

    v1 = a1->f0x2cc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = 16;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0x2d0_64 + v3;
        if (*(int32_u *)(v6 - 12) < (int32_t)a1->f0x18_32) goto continue_b8;
        v7 = ((struct s_14018d860_45 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            if ((uint8_t)sub_1443b1110(((struct class_1465f4550 *)(v7->f0x10_64)), v7->f0x1c_32) != 0) {
                v5 = a1->f0x2cc_32;
                goto continue_b8;
            }
        }
        return 0;
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 < v5);
    return v2;
}

void class_1465fa9f0::vf50()
{
    uint8_t v1, v9, v15;
    uint32_t v2, v5, v6, v11, v20, v23, v24;
    uint64_t v3, v16, v17, v18, v19, v21;
    struct s_140361cd0_33 *v4;
    void *v7, *v10, *v12, *v25;
    struct s_1403692a0_0 *v8;
    struct s_140361cd0_34 *v13;
    float v14;
    struct s_140361cd0_32 *v22;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(this->f0x2bc_32 != 0), 0)) {
        v1 = this->f0x19c_8;
        if (__builtin_expect(!!((uint8_t)sub_1406f2e40(v1) == 0), 1)) {
            return;
        }
        v2 = this->f0x2d0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
        if (*(uint8_t *)(((char *)((void *)v8)) + 48) != 2) {
            return;
        }
        v9 = this->f0x2b8_8;
        if (__builtin_expect(!!(this->f0x19e_8 == 1), 1)) {
            v10 = ((char *)((void *)this)) + 368;
            if (v9 != 0) {
                v11 = this->f0x188_32;
                local_68 = *(uint128_t *)v10;
                sub_1410cd0f0(v8, v1, this->f0x2a8_64, &local_68, v11);
                return;
            }
            v12 = (void *)sub_14506c3d0(*(uint32_u *)(((char *)((void *)v8)) + 156));
            if (v12 == NULL) {
                return;
            }
            v13 = (struct s_140361cd0_34 *)sub_1403649f0(v12);
            if (v13 == NULL) {
                return;
            }
            v14 = this->f0x188_f32;
            if (!(v14 > v13->f0xc_f32)) {
                return;
            }
            v15 = this->f0x19c_8;
            if (__builtin_expect(!!(v15 != 8), 0)) {
                if (v15 != 1) {
                    if (__builtin_expect(!!(v15 != 3), 0)) {
                        if (v15 != 4) {
                            return;
                        }
                        local_48 = *(uint128_t *)v10;
                        v16 = this->f0x2a8_64;
                        local_78 = 1;
                        v17 = (uint64_t)&local_48;
                    } else {
                        local_38 = *(uint128_t *)v10;
                        v16 = this->f0x2a8_64;
                        local_78 = 2;
                        v17 = (uint64_t)&local_38;
                    }
                } else {
                    v16 = this->f0x2a8_64;
                    local_28 = *(uint128_t *)v10;
                    local_78 = 4;
                    v17 = (uint64_t)&local_28;
                }
            } else {
                v16 = this->f0x2a8_64;
                local_58 = *(uint128_t *)v10;
                local_78 = 3;
                v17 = (uint64_t)&local_58;
            }
            sub_1456b4580(v8, v16, ((void *)(v17)), v14, local_78);
            return;
        }
        if (v9 == 0) {
            return;
        }
        this->f0x2b8_8 = 0;
        v18 = v1;
        v19 = this->f0x2a8_64;
    } else {
        if (this->f0x2b8_8 != 1) {
            return;
        }
        v20 = this->f0x2d0_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            return;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            return;
        }
        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
        if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
            return;
        }
        v24 = v22->f0x30_32;
        if ((v23 & v24) != v24) {
            return;
        }
        v25 = (void *)v22->f0x0_64;
        if (v25 == NULL) {
            return;
        }
        v8 = ((struct s_1400016d0_33 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32));
        if (*(uint8_t *)(((char *)((void *)v8)) + 48) != 2) {
            return;
        }
        v18 = this->f0x19c_8;
        this->f0x2b8_8 = 0;
        v19 = this->f0x2a8_64;
    }
    sub_1403692a0(v8, v18, v19); return;
}

void sub_140361f70(struct s_140361f70_0 *a1)
{
    struct s_140369160_0 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0x5c_8 == 1), 0)) {
        v1 = ((struct s_140369160_0 *)(*(ptr_u *)&g_149e24dc8));
        v2 = *(uint32_u *)sub_1409672d0(a1);
        v3 = *(uint32_u *)sub_1403744e0(a1);
        sub_140369160(v1, sub_141419560(a1), v3, v2);
        a1->f0x5c_8 = 0;
    }
    return;
}

void sub_140361fd0(uint64_t a1, uint128_t a2)
{
    struct class_1462e68f0 *v1;
    bool v2;
    uint64_t v3, v4, v220, v222, v223, v226;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v112, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v213, v214, v215,
        v216, v217, v218;
    float v6, v15, v16, v59, v61, v62, v84, v86, v87, v110, v111, v113, v116, v139, v140, v163, v164,
        v165, v187, v210;
    struct s_140493a30_0 *v212;
    struct s_140361fd0_32 *v219;
    uint32_t v221;
    int32_t v224;
    struct s_140361fd0_33 *v225;
    struct s_140361fd0_35 *v227;
    uint8_t local_198[48];
    uint8_t local_15c[84];
    uint8_t local_108[12];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((struct class_1462e68f0 *)(*(ptr_u *)&g_14ab56e38));
    v2 = v1 == NULL;
    if (!v2) {
        v3 = ((uint64_t)(sub_144ea6020(0)));
        if (v3 != 0) {
            class_1462e68f0__vf65(v1, &local_e8);
            *(uint128_t *)(v3 + 688) = local_e8;
            a2 = __clobbered_xmm1;
        }
        v4 = ((uint64_t)(sub_144ea6020(1)));
        if (v4 != 0) {
            class_1462e68f0__vf65(v1, &local_e8);
            *(uint128_t *)(v4 + 688) = local_e8;
            a2 = __clobbered_xmm1;
        }
    }
    sub_145213d30(0x357a17e4, insert128(a2, as_u32((float)*(int32_u *)&g_14ab5cdc0), 0, 32), 0);
    sub_145213d30(0x98263e3e, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&g_14ab5cdd0), 0, 32), 0);
    sub_145213d30(0xf1150725, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&g_14ab5cdd4), 0, 32), 0);
    sub_145213d30(0x70d769da, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&g_14ab5cdd8), 0, 32), 0);
    sub_145213d30(0x147d8eb9, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&g_14ab5cdc4), 0, 32), 0);
    sub_145213d30(0x67f650ac, insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&g_14ab5cdc8), 0, 32), 0);
    sub_145213d30(0x266005a7, insert128(__clobbered_xmm2, as_u32((float)(int32_t)sub_1403639b0() * 0.001f), 0, 32), 0);
    v5 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&g_14ab5cdd4), 0x3991a2b43c888889);
    v6 = as_f32((uint32_t)v5) + (float)*(int32_u *)&g_14ab5cdd0 + as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    *(float_u *)&g_147593e80 = v6;
    sub_145213d30(0x59664070, insert128(v5, as_u32(v6), 0, 32), 0);
    v7 = sub_144ebb9a0(*(float_u *)&g_147593e80 * 0.041666668f, 1);
    sub_145213d30(0x17dde122, insert128(v7, as_u32(as_f32((uint32_t)v7) * 24.0f), 0, 32), 0);
    v8 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_147593df0)), *(uint32_u *)&g_147593e80);
    sub_145213d30(0xfc2d38de, v8, 0);
    sub_145213d30(0xd528500b, insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970)), 0, 32), 0);
    if (!v2) {
        local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_d8, local_f8);
        v10 = *(uint32_u *)&local_f8[4];
        v9 = *(uint128_t *)local_f8;
        v11 = *(uint32_u *)&local_f8[8];
        sub_145213d30(0xa39016e6, v9, 0);
        sub_145213d30(0x91297215, v10, 0);
        sub_145213d30(0x7ee44d8b, v11, 0);
        if (*(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                v12 = v_fsub32x4(*(uint128_t *)&g_147591a90, v9);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
                sub_145213d30(0x8ce50515, insert128(v17, as_u32(as_f32((uint32_t)v17) / *(float_u *)&g_14abbef4c), 0, 32), 0);
            }
        }
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v18);
        sub_145213d30(0x5cf478f, v18, 0);
        ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v19);
        sub_145213d30(0x23b3e65d, v19, 0);
        *(uint32_u *)local_108 = 0;
        if (__builtin_expect(!!((uint8_t)sub_145362690(local_f8, local_108) != 0), 0)) {
            v20 = *(uint32_u *)local_108;
        } else {
            v20 = 0;
        }
        sub_145213d30(0x1bc689ee, v20, 0);
        *(uint128_t *)&g_147591a90 = *(uint128_t *)local_f8;
    }
    sub_144ec37c0(local_108);
    v21 = *(uint32_u *)&local_108[4];
    v22 = *(uint32_u *)&local_108[8];
    sub_145213d30(0x4deae97f, *(uint32_u *)local_108, 0);
    sub_145213d30(0x1f300c0a, v21, 0);
    sub_145213d30(0xcb5c646c, v22, 0);
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v23);
    sub_145213d30(0xd38cc888, v23, 0);
    sub_145213d30(0x92982e07, *(uint32_u *)&g_14a9f3c5c, 0);
    sub_145213d30(0x84becbe3, *(uint32_u *)&g_14a9f3c60, 0);
    sub_145213d30(0xabf88193, insert128(__clobbered_xmm4, as_u32((float)(int32_t)*(int8_t *)&g_149e2fe84), 0, 32), 0);
    sub_145213d30(0x5ec0d39a, 0.0, 0);
    *(uint32_u *)local_15c = 0;
    sub_1450c5b80(0, local_15c);
    sub_145213d30(0x8be286cd, *(uint32_u *)local_15c, 0);
    sub_145213d30(0x88250d1d, *(uint32_u *)&g_147890b44, 0);
    v24 = sub_1450c39c0(0, 4);
    sub_145213d30(0x606c9ad2, v24, 0);
    v25 = sub_1450c39c0(1, 4);
    sub_145213d30(0x360af3e8, v25, 0);
    v26 = sub_1450c39c0(2, 4);
    sub_145213d30(0x489fd648, v26, 0);
    v27 = sub_1450c39c0(8, 4);
    sub_145213d30(0x62dbb3aa, v27, 0);
    v28 = sub_1450c39c0(9, 4);
    sub_145213d30(0xf19d3c72, v28, 0);
    v29 = sub_1450c39c0(3, 4);
    sub_145213d30(0x5a4c4b0d, v29, 0);
    v30 = sub_1403639c0();
    sub_145213d30(0xb16ed1b2, v30, 0);
    v31 = sub_1450c39c0(10, 4);
    sub_145213d30(0x49ace121, v31, 0);
    v32 = sub_145213da0(0, 4);
    sub_145213d30(0x7e4ab724, v32, 0);
    v33 = sub_145213da0(1, 4);
    sub_145213d30(0xf8217b7c, v33, 0);
    v34 = sub_145213da0(2, 4);
    sub_145213d30(0xb499484b, v34, 0);
    v35 = sub_145213da0(3, 4);
    sub_145213d30(0xf559d2c8, v35, 0);
    v36 = sub_145213da0(4, 4);
    sub_145213d30(0xdebb787d, v36, 0);
    v37 = sub_145213da0(5, 4);
    sub_145213d30(0xb0b9aa60, v37, 0);
    v38 = sub_145213da0(6, 4);
    sub_145213d30(0x2dacc3eb, v38, 0);
    v39 = sub_145213da0(7, 4);
    sub_145213d30(0x10f4c1cd, v39, 0);
    v40 = sub_145213da0(8, 4);
    sub_145213d30(0x9221441f, v40, 0);
    v41 = sub_145213da0(9, 4);
    sub_145213d30(0x70b6f8d4, v41, 0);
    v42 = sub_145213da0(10, 4);
    sub_145213d30(0xf81f70ad, v42, 0);
    v43 = sub_145213da0(11, 4);
    sub_145213d30(0xcb8aaaf, v43, 0);
    v44 = sub_145213da0(12, 4);
    sub_145213d30(0xc73d3fb1, v44, 0);
    v45 = sub_145213da0(13, 4);
    sub_145213d30(0x68e0e42, v45, 0);
    v46 = sub_145213da0(14, 4);
    sub_145213d30(0x49a16294, v46, 0);
    v47 = sub_145213da0(15, 4);
    sub_145213d30(0xda62c0e8, v47, 0);
    v48 = sub_145213e10(0, 4);
    sub_145213d30(0x87fbda9a, v48, 0);
    v49 = sub_145213e10(1, 4);
    sub_145213d30(0x7ae2195e, v49, 0);
    v50 = sub_145213e10(2, 4);
    sub_145213d30(0xebcd52bb, v50, 0);
    v51 = sub_145213e10(3, 4);
    sub_145213d30(0x5720e6ff, v51, 0);
    v52 = sub_145213e10(4, 4);
    sub_145213d30(0x9033bb1c, v52, 0);
    v53 = sub_145213e10(5, 4);
    sub_145213d30(0x6166de9, v53, 0);
    v54 = sub_145213e10(6, 4);
    sub_145213d30(0xc41a0722, v54, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 0, 4);
    sub_145213d30(0xee88e9a7, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 1, 4);
    sub_145213d30(0xbfe8ae86, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 2, 4);
    sub_145213d30(0x338f18c6, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 3, 4);
    sub_145213d30(0x57093710, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 4, 4);
    sub_145213d30(0xc0bf70cc, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 5, 4);
    sub_145213d30(0xcaee6c73, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 6, 4);
    sub_145213d30(0x9e26fc57, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 7, 4);
    sub_145213d30(0x706691f9, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 8, 4);
    sub_145213d30(0xbfe1cf0c, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 9, 4);
    sub_145213d30(0x838a05e7, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 10, 4);
    sub_145213d30(0x684487f3, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 11, 4);
    sub_145213d30(0x8f433707, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 12, 4);
    sub_145213d30(0x5a79eb50, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 13, 4);
    sub_145213d30(0x8a234354, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 14, 4);
    sub_145213d30(0x1dc673aa, *(uint32_u *)local_198, 0);
    sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_198)), 15, 4);
    sub_145213d30(0x618e480f, *(uint32_u *)local_198, 0);
    v55 = sub_1453d3cd0();
    sub_145213d30(0xd5108040, v55, 0);
    sub_145213d30(0x988e7f2, insert128(0x42652ee0, as_u32(57.295776f * *(float_u *)&g_14a951450), 0, 32), 0);
    sub_145213d30(0x8a819464, insert128(0x42652ee0, as_u32(57.295776f * *(float_u *)&g_14a02cff8), 0, 32), 0);
    sub_145213d30(0x40cbed97, insert128(0x42652ee0, as_u32(57.295776f * *(float_u *)&g_1498c14e0), 0, 32), 0);
    sub_145213d30(0xd4fc17f6, (uint128_t)*(uint32_u *)&g_1499aac18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0);
    v56 = *(uint32_u *)&g_1499aac1c;
    *(uint64_u *)&local_198[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_198[40] = 0x7fffffff7fffffff;
    sub_145213d30(0xc3dadba1, v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0);
    v57 = *(uint32_u *)&local_108[4];
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = *(float_u *)local_108;
    v60 = *(uint128_u *)&g_14aa31cc8;
    *(float_u *)&local_198[12] = v59;
    v61 = as_f32((uint32_t)v60) * v59;
    *(uint128_t *)&local_198[16] = v58;
    v62 = as_f32((uint32_t)v_fmul32x4(v58, v60));
    v63 = (uint128_t)as_u32(v61 * 0.62f);
    v64 = (uint128_t)as_u32(v62 * 0.35f);
    v65 = v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 0, 0, 0, 0), 0, 4, 1, 5);
    v66 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v65));
    v67 = v_fmuladd32x4(v66, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v65);
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_15c[4] = 0x100000001;
    *(uint64_u *)&local_15c[12] = 0x100000001;
    v70 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v66) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v69, v67), v_fmuladd32x4(v_fneg32x4(v67), v69, u128(0x8000000080000000, 0x8000000080000000)));
    v71 = v_fmul32x4(v70, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v72 = (uint128_t)as_u32(f32_fma(1.65f, as_f32((uint32_t)v70), v61));
    v73 = v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v71, v71, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)), 0, 4, 1, 5);
    v74 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v73));
    v75 = v_fmuladd32x4(v74, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v73);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v74) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v77, v75), v_fmuladd32x4(v_fneg32x4(v75), v77, u128(0x8000000080000000, 0x8000000080000000)));
    v79 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    *(uint64_u *)&local_15c[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_15c[60] = 0x3f8000003f800000;
    v80 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v79, v79, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)&local_15c[20] = 0xffffff81ffffff81;
    *(uint64_u *)&local_15c[28] = 0xffffff81ffffff81;
    *(uint64_u *)&local_15c[68] = 0x7fffff007fffff;
    *(uint64_u *)&local_15c[76] = 0x7fffff007fffff;
    v81 = (v80 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v82 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v80), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v81), v_sitof32x4(v_add32x4(v_lshr32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v83 = v_ftosi_rne32x4(v_fadd32x4(v82, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v84 = as_f32((uint32_t)v82) - as_f32((uint32_t)v_sitof32x4(v83));
    *(uint64_u *)&local_15c[36] = 0x3f800000;
    *(uint64_u *)&local_15c[44] = 0;
    sub_145213d30(0x873f53e8, insert128(0x3c5dbe69, as_u32(f32_fma(v84, f32_fma(v84, f32_fma(v84, f32_fma(v84, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v83, 23), 0x3f800000))), 0, 32), 0);
    v85 = *(uint128_u *)&g_14aa31ccc;
    v86 = as_f32((uint32_t)v85) * *(float_u *)&local_198[12];
    v87 = as_f32((uint32_t)v_fmul32x4(v85, *(uint128_u *)&local_198[16]));
    v88 = (uint128_t)as_u32(v86 * 0.62f);
    v89 = (uint128_t)as_u32(v87 * 0.35f);
    v90 = v_shuffle32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 0, 0, 0, 0), 0, 4, 1, 5);
    v91 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v90));
    v92 = v_fmuladd32x4(v91, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v90);
    v93 = v_fmul32x4(v92, v92);
    v94 = v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v95 = *(uint128_t *)&local_15c[4];
    v96 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v91) & v95, 0), v_fmul32x4(v94, v92), v_fmuladd32x4(v_fneg32x4(v92), v94, u128(0x8000000080000000, 0x8000000080000000)));
    v97 = v_fmul32x4(v96, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v98 = (uint128_t)as_u32(f32_fma(1.65f, as_f32((uint32_t)v96), v86));
    v99 = v_shuffle32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v97, v97, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0)), 0, 4, 1, 5);
    v100 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v99));
    v101 = v_fmuladd32x4(v100, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v99);
    v102 = v_fmul32x4(v101, v101);
    v103 = v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v104 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v100) & v95, 0), v_fmul32x4(v103, v101), v_fmuladd32x4(v_fneg32x4(v101), v103, u128(0x8000000080000000, 0x8000000080000000)));
    v105 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v105, v105, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v107 = (v106 & *(uint128_u *)&local_15c[68]) | *(uint128_u *)&local_15c[52];
    v108 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v106, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v107), v_sitof32x4(v_add32x4(v_lshr32x4(v106 & *(uint128_u *)&local_198[32], 23), *(uint128_u *)&local_15c[20]))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v109 = v_ftosi_rne32x4(v_fadd32x4(v108, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v110 = as_f32((uint32_t)v108) - as_f32((uint32_t)v_sitof32x4(v109));
    sub_145213d30(0x83bf8e72, insert128(0x3c5dbe69, as_u32(f32_fma(v110, f32_fma(v110, f32_fma(v110, f32_fma(v110, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v109, 23), *(uint128_u *)&local_15c[36]))), 0, 32), 0);
    v111 = *(float_u *)local_108;
    v112 = *(uint128_t *)&g_14aa31cd0;
    v113 = as_f32((uint32_t)v112) * v111;
    *(float_u *)&local_198[12] = v111;
    v114 = *(uint32_u *)&local_108[4];
    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    v116 = as_f32((uint32_t)v_fmul32x4(v115, v112));
    *(uint128_t *)&local_198[16] = v115;
    v117 = (uint128_t)as_u32(v113 * 0.62f);
    v118 = (uint128_t)as_u32(v116 * 0.35f);
    v119 = v_shuffle32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 0, 0, 0, 0), 0, 4, 1, 5);
    v120 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v119));
    v121 = v_fmuladd32x4(v120, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v119);
    v122 = v_fmul32x4(v121, v121);
    v123 = v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v124 = *(uint128_t *)&local_15c[4];
    v125 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v120) & v124, 0), v_fmul32x4(v123, v121), v_fmuladd32x4(v_fneg32x4(v121), v123, u128(0x8000000080000000, 0x8000000080000000)));
    v126 = v_fmul32x4(v125, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v127 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v125), 1.65f, v113));
    v128 = v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v126, v126, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v116), (uint128_t)as_u32(v116), 0, 0, 0, 0)), 0, 4, 1, 5);
    v129 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v128));
    v130 = v_fmuladd32x4(v129, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v128);
    v131 = v_fmul32x4(v130, v130);
    v132 = v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, v_fmuladd32x4(v131, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v133 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v129) & v124, 0), v_fmul32x4(v132, v130), v_fmuladd32x4(v_fneg32x4(v130), v132, u128(0x8000000080000000, 0x8000000080000000)));
    v134 = (uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v134, v134, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v136 = (v135 & *(uint128_u *)&local_15c[68]) | *(uint128_u *)&local_15c[52];
    v137 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v135), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v136, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v135 & *(uint128_u *)&local_198[32], 23), *(uint128_u *)&local_15c[20]))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v138 = v_ftosi_rne32x4(v_fadd32x4(v137, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v139 = as_f32((uint32_t)v137) - as_f32((uint32_t)v_sitof32x4(v138));
    sub_145213d30(0xbe3d0aa0, insert128(0x3c5dbe69, as_u32(f32_fma(v139, f32_fma(v139, f32_fma(v139, f32_fma(v139, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v138, 23), *(uint128_u *)&local_15c[36]))), 0, 32), 0);
    v140 = *(float_u *)&g_14aa31cc8;
    v141 = (uint128_t)as_u32(v140 * *(float_u *)&local_198[16]);
    v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
    v143 = (uint128_t)as_u32(v140 * *(float_u *)&local_198[12]);
    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
    v145 = v_shuffle32x4(v144, v142, 0, 4, 1, 5);
    v146 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v145));
    v147 = v_fmuladd32x4(v146, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v145);
    v148 = v_fmul32x4(v147, v147);
    v149 = v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, v_fmuladd32x4(v148, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v150 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v146) & v124, 0), v_fmul32x4(v149, v147), v_fmuladd32x4(v_fneg32x4(v147), v149, u128(0x8000000080000000, 0x8000000080000000)));
    v151 = (uint128_t)as_u32(as_f32((uint32_t)v144) * 0.5f);
    v152 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v142), as_f32((uint32_t)v150) * 0.35f));
    v153 = v_fmul32x4(v150, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v154 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v153, v153, 1, 1, 3, 3), v_shuffle32x4(v151, v151, 0, 0, 0, 0)), v_shuffle32x4(v152, v152, 0, 0, 0, 0), 0, 4, 1, 5));
    v155 = (uint32_t)v154;
    v156 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_shuffle32x4(v155, v155, 0, 0, 0, 0));
    v157 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v156));
    v158 = v_fmuladd32x4(v157, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v156);
    v159 = v_fmul32x4(v158, v158);
    v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v161 = *(uint128_t *)&local_198[32];
    v162 = v161 & v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v157) & v124, 0), v_fmul32x4(v160, v158), v_fmuladd32x4(v_fneg32x4(v158), v160, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000));
    sub_145213d30(0xa02d9408, insert128(v162, as_u32(as_f32((uint32_t)v162) - as_f32((uint32_t)v_fround_rdn32x4(v162))), 0, 32), 0);
    v163 = *(float_u *)&local_108[4];
    v164 = *(float_u *)&g_14aa31ccc;
    v165 = *(float_u *)local_108;
    v166 = (uint128_t)as_u32(v163 * v164);
    v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
    v168 = (uint128_t)as_u32(v165 * v164);
    v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
    v170 = v_shuffle32x4(v169, v167, 0, 4, 1, 5);
    v171 = v_fround_rne32x4(v_fmul32x4(v170, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v172 = v_fmuladd32x4(v171, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v170);
    v173 = v_fmul32x4(v172, v172);
    v174 = v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, v_fmuladd32x4(v173, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v175 = v_select32x4(v_eq32x4(v124 & v_ftosi_rtz32x4(v171), 0), v_fmul32x4(v174, v172), v_fmuladd32x4(v_fneg32x4(v172), v174, u128(0x8000000080000000, 0x8000000080000000)));
    v176 = (uint128_t)as_u32(as_f32((uint32_t)v169) * 0.5f);
    v177 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v167), 0.35f * as_f32((uint32_t)v175)));
    v178 = v_fmul32x4(v175, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v179 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v178, v178, 1, 1, 3, 3), v_shuffle32x4(v176, v176, 0, 0, 0, 0)), v_shuffle32x4(v177, v177, 0, 0, 0, 0), 0, 4, 1, 5));
    v180 = (uint32_t)v179;
    v181 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v179, v179, 1, 1, 5, 5), v_shuffle32x4(v180, v180, 0, 0, 0, 0));
    v182 = v_fround_rne32x4(v_fmul32x4(v181, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v183 = v_fmuladd32x4(v182, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v181);
    v184 = v_fmul32x4(v183, v183);
    v185 = v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v186 = v161 & v_fmul32x4(v_select32x4(v_eq32x4(v124 & v_ftosi_rtz32x4(v182), 0), v_fmul32x4(v185, v183), v_fmuladd32x4(v_fneg32x4(v183), v185, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000));
    sub_145213d30(0x37bded77, insert128(v186, as_u32(as_f32((uint32_t)v186) - as_f32((uint32_t)v_fround_rdn32x4(v186))), 0, 32), 0);
    v187 = *(float_u *)&g_14aa31cd0;
    v188 = (uint128_t)as_u32(v163 * v187);
    v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
    v190 = (uint128_t)as_u32(v165 * v187);
    v191 = v_shuffle32x4(v190, v190, 0, 0, 0, 0);
    v192 = v_shuffle32x4(v191, v189, 0, 4, 1, 5);
    v193 = v_fround_rne32x4(v_fmul32x4(v192, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v194 = v_fmuladd32x4(v193, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v192);
    v195 = v_fmul32x4(v194, v194);
    v196 = v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v197 = v_select32x4(v_eq32x4(v124 & v_ftosi_rtz32x4(v193), 0), v_fmul32x4(v196, v194), v_fmuladd32x4(v_fneg32x4(v194), v196, u128(0x8000000080000000, 0x8000000080000000)));
    v198 = (uint128_t)as_u32(as_f32((uint32_t)v191) * 0.5f);
    v199 = v_fmul32x4(v197, u128(0x3eb333333eb33333, 0x3eb333333eb33333));
    v200 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)v189), as_f32((uint32_t)v197) * 0.35f));
    v201 = v_fround_rdn32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v199, v199, 1, 1, 3, 3), v_shuffle32x4(v198, v198, 0, 0, 0, 0)), v_shuffle32x4(v200, v200, 0, 0, 0, 0), 0, 4, 1, 5));
    v202 = (uint32_t)v201;
    v203 = v_fmuladd32x4(u128(0x439d8000439d8000, 0x439d8000439d8000), v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_shuffle32x4(v202, v202, 0, 0, 0, 0));
    v204 = v_fround_rne32x4(v_fmul32x4(v203, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v205 = v_fmuladd32x4(v204, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v203);
    v206 = v_fmul32x4(v205, v205);
    v207 = v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v208 = v161 & v_fmul32x4(v_select32x4(v_eq32x4(v124 & v_ftosi_rtz32x4(v204), 0), v_fmul32x4(v207, v205), v_fmuladd32x4(v_fneg32x4(v205), v207, u128(0x8000000080000000, 0x8000000080000000))), u128(0x42c2000042c20000, 0x42c2000042c20000));
    sub_145213d30(0x775cf611, insert128(v208, as_u32(as_f32((uint32_t)v208) - as_f32((uint32_t)v_fround_rdn32x4(v208))), 0, 32), 0);
    sub_145213d30(0x77f6948e, 0.0, 0);
    if (*(uint8_t *)&g_149e40e38 != 0) {
        v209 = 0x3f800000;
    } else {
        v209 = 0;
    }
    sub_145213d30(0x610c8469, v209, 0);
    sub_145213d30(0x50cc7c48, insert128(v124, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa31a7c * 0.001f), 0, 32), 0);
    sub_145213d30(0xd5f23ed6, insert128(v124, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa31a9c * 0.001f), 0, 32), 0);
    v210 = *(float_u *)&g_14688bb88;
    if (v210 >= 0.0f) {
        v211 = (uint128_t)as_u32(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40, 0.001f, -v210), 0.0f));
    } else {
        v211 = 0x4cbebc20;
    }
    sub_145213d30(0x9bb3728b, v211, 0);
    v212 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v212 == NULL), 0)) {
        v213 = 0;
        v214 = 0;
        v215 = 0;
        v216 = 0;
        v217 = 0;
        v218 = 0;
    } else {
        v219 = (struct s_140361fd0_32 *)sub_140493a30(v212, 0, 0);
        if (__builtin_expect(!!(v219 != NULL), 0)) {
            v220 = sub_1452dd4c0(v219->f0xb1b4_32, v219->f0xb1b8_32);
            v221 = v219->f0xb25c_32;
            v222 = sub_140363a50(((struct s_140363a50_0 *)(v219)));
            v223 = sub_140363a10(((struct class_146399310 *)(v219)));
            if ((uint8_t)v220 != 0) {
                v214 = 0x3f800000;
            } else {
                v214 = 0;
            }
            if (__builtin_expect(!!((uint8_t)v223 != 0), 1)) {
                v215 = 0x3f800000;
            } else {
                v215 = 0;
            }
            v224 = v221 + 1;
            if ((uint8_t)v222 != 0) {
                v216 = 0x3f800000;
            } else {
                v216 = 0;
            }
            v213 = insert128(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), as_u32((float)v224), 0, 32);
        } else {
            v213 = 0;
            v214 = 0;
            v215 = 0;
            v216 = 0;
        }
        v225 = ((struct s_140083200_32 *)(*(ptr_u *)&g_14ab769a0));
        if (v225 != NULL) {
            v226 = sub_140083270(v225->f0x18c_32);
            v227 = (struct s_140361fd0_35 *)sub_1408e7d50(v225->f0x184_32);
            if (v227 == NULL || (int32_t)v227->f0x204_32 < 1) {
                v218 = 0;
            } else {
                v218 = 0x3f800000;
            }
            if ((uint8_t)v226 == 0) {
                v217 = 0;
            } else {
                v217 = 0x3f800000;
            }
        } else {
            v217 = 0;
            v218 = 0;
        }
    }
    sub_145213d30(0xb6ee37cf, v213, 0);
    sub_145213d30(0x33c9bd47, v214, 0);
    sub_145213d30(0xc0eb47bf, v215, 0);
    sub_145213d30(0xa8d43070, v216, 0);
    sub_145213d30(0xafcac1cc, (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x3128), 0);
    sub_145213d30(0x635e30f8, v217, 0);
    sub_145213d30(0xb2596eb3, v218, 0);
    return;
}

int32_t sub_1403639b0(void)
{
    return *(uint32_u *)&g_147f028e4;
}

float sub_1403639c0(void)
{
    float v1;
    int8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = *(float_u *)(g_149eb2ed4 + (int64_t)*(int8_t *)&g_149ed8878 * 150736);
    v2 = *(uint8_t *)&g_149ed8879;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = (int64_t)v2 * 150736;
        v4 = as_u32(f32_fma(*(float_u *)(g_149eb2ed4 + v3) - v1, *(float_u *)(g_149eb2ed0 + v3), v1));
    } else {
        v4 = as_u32(v1);
    }
    return as_f32(v4);
}

int8_t sub_140363a10(struct s_140363a10_0 *a1)
{
    return (a1->f0x2c8b_8 != 0) | (a1->f0x2c8a_8 != 0) | ((a1->f0x2c86_32 != 0) | (a1->f0x2c7e_64 != 0));
}

int8_t sub_140363a50(struct s_140363a50_0 *a1)
{
    uint64_t v1, v2;
    uint128_t v3, v6, v7, v8;
    float v4;
    struct s_140363a50_32 *v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = VCALL(a1, 39)(a1);
    if (v2 != 0 && *(uint8_t *)(v2 + 5176) == 1 && (*(uint8_t *)(v2 + 5552) & 4) == 0) {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_58);
        v3 = *(uint128_t *)(v2 + 5040);
        v4 = *(float_u *)&g_149e440b0;
        v5 = (struct s_140363a50_32 *)VCALL(a1, 43)(a1, &local_58);
        if (v5 != NULL) {
            v4 = v5->f0x1dec_f32;
        }
        v6 = v_fsub32x4(local_58, v3);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v4 * v4);
    }
    return 0;
}

void sub_140363b30(struct s_140363b30_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v7, *v13, *v20, *v21, *v22, *v23, *v25, *v26;
    uint64_t v3, v9, v10, v11, v27, v28;
    uint8_t v4, v8;
    int32_t v12, v30;
    struct s_140363b30_33 *v14;
    uint128_t v15, v16, v17, v18;
    float v19;
    struct s_140363b30_32 *v24;
    struct s_1451c5ee0_0 *v29;
    uint8_t local_138[8];
    uint8_t local_130[24];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)a1)) + 272;
    *(uint32_u *)local_130 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&local_130[4] = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x2bc_32 == 0), 1)) {
        VCALL(a1, 48)(a1, v1, ((char *)((void *)a1)) + 280);
        VCALL(a1, 48)(a1, ((char *)((void *)a1)) + 480, ((char *)((void *)a1)) + 488); return;
    }
    v2 = ((char *)((void *)a1)) + 256;
    *(ptr_u *)&local_130[16] = v1;
    v3 = 0;
    v4 = 1;
    for (;;) {
        v5 = ((char *)(v2)) + v3 * 208;
        v6 = ((char *)(v5)) + 112;
        v7 = ((char *)(v5)) + 16;
        v8 = *(uint8_t *)(((char *)(v5)) + 158);
        v9 = sub_144da31b0(((struct s_140837590_37 *)(v7)));
        if (v8 == 1) {
            if (__builtin_expect(!!(v9 == 0), 0)) {
                if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(*(uint64_u *)&local_130[16]))) == 0) {
                        local_b8 = *(uint128_t *)v6;
                        VCALL(a1, 46)(a1, local_138, &g_149ce1f10, v6, &local_b8);
                        v10 = *(uint64_u *)local_138;
                        *(uint64_u *)local_130 = v10;
                    }
                } else {
                    local_e8 = *(uint128_t *)v6;
                    VCALL(a1, 45)(a1, local_138, &g_149ce1f10, v6, &local_e8);
                    v11 = *(uint64_u *)local_138;
                    *(uint64_u *)local_130 = v11;
                }
                v12 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(((struct s_140196350_32 *)(local_130)), ((struct s_140196350_32 *)(local_138)));
                if (*(uint32_u *)local_138 != v12) {
                    VCALL(a1, 47)(a1, local_130, v6, v7, ((char *)(v5)) + 24);
                    *(uint128_t *)v5 = *(uint128_t *)v6;
                }
            } else {
                v13 = ((char *)(v5)) + 24;
                VCALL(a1, 49)(a1, *(uint64_u *)v13);
                v14 = ((struct s_140219d90_35 *)(*(ptr_u *)v13));
                if (v14 == NULL || v14->f0xaf4_32 == *(uint32_u *)(((char *)(v5)) + 148)) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0) goto L_b5;
                    v15 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)v6);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = as_f32(rsqrtss((uint32_t)v18));
                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32))) > 1.0f)) goto L_b5;
                    *(uint128_t *)v5 = *(uint128_t *)v6;
                    v20 = ((char *)(v5)) + 160;
                    *(uint32_u *)&local_130[12] = *(uint32_u *)v20;
                    if (((uint8_t)v3 & 1) != 0) {
                        local_c8 = *(uint128_t *)v6;
                        VCALL(a1, 46)(a1, local_138, &g_149ce1f10, v6, &local_c8);
                    } else {
                        local_f8 = *(uint128_t *)v6;
                        VCALL(a1, 45)(a1, local_138, &g_149ce1f10, v6, &local_f8);
                    }
                    if (*(uint32_u *)v20 == *(uint32_u *)&local_130[12]) goto L_b5;
                }
                v21 = (void *)a1->f0x0_64;
                ((fn_t)*(uint64_u *)(((char *)(v21)) + 384))(a1, v7, v13);
            }
        } else if (v9 != 0) {
            v22 = (void *)a1->f0x0_64;
            v23 = ((char *)(v5)) + 24;
            ((fn_t)*(uint64_u *)(((char *)(v22)) + 384))(a1, v7, v23);
        }
    L_b5:
        v24 = (struct s_140363b30_32 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        if (v24 == NULL) goto continue_b6;
        v25 = (void *)(v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_118 = *(uint128_t *)v6;
        sub_145020110(((struct s_14501fd90_1 *)(v25)), &local_118, 1);
        v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        v27 = *(uint64_u *)(*(uint64_u *)v26 + 24);
        if (((uint8_t)v3 & 1) != 0) {
            v28 = 0x4fbb9cf3;
        } else {
            v28 = 0xefcd993d;
        }
        ((fn_t)v27)(v26, v28, v27);
        v29 = ((struct s_140221bf0_33 *)(*(ptr_u *)(((char *)(v5)) + 24)));
        if (v29 != NULL) {
            local_108 = *(uint128_t *)v6;
            sub_1451c5ee0(v29, &local_108);
        }
        if (!(*(float_u *)(((char *)(v5)) + 128) > 0.8f)) goto continue_b6;
        v30 = *(uint32_u *)&g_14abbef40;
        if (v30 - a1->f0x2b4_32 >= 1001) {
            local_d8 = *(uint128_t *)v6;
            sub_141472120(&local_d8, 0.0, 0x52aaada9, v30, 0, 0);
            a1->f0x2b4_32 = 1000;
        }
    continue_b6:
        if ((v4 & 1) != 0) {
            v3 = 1;
            v4 = 0;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_140364050(uint64_t a1, struct s_144da31b0_0 *a2, void *a3)
{
    struct s_1409519a0_0 *v1;
    struct s_1404a7ed0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = ((struct s_140221bf0_33 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1404a7ed0(v2);
        *(uint64_u *)a3 = 0;
    }
    return (uint64_t)v1;
}

void class_1465fa9f0__vf49(uint64_t a1, struct s_1403640a0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint64_t local_40;
    uint32_t local_34;
    uint64_t local_30;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0xaf4_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return;
    }
    if (((v1 > 0xfffbffff) | !((v1 >> 16) & 1)) != 0) {
        return;
    }
    local_30 = 0;
    local_40 = 0;
    sub_145110740(v1, ((struct s_1401decb0_0 *)(&local_34)));
    sub_145404970(local_34, &local_30, &local_40);
    v2 = sub_14484ba00(a2);
    if (__builtin_expect(!!(v2 == local_30), 0)) {
        v3 = sub_1450dae70(a2);
        if (__builtin_expect(!!(v3 == local_40), 0)) {
            return;
        }
    }
    sub_140319800(a2, 0);
    return;
}

void sub_140364150(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v8, v9, v11, v16, v30, v35, v42;
    void *v2, *v3, *v4, *v12, *v17, *v19, *v22, *v24, *v25, *v26, *v36, *v38, *v39, *v41, *v44, *v46,
        *v47, *v48, *v49, *v51, *v52, *v54;
    int64_t v7, v10, v14, v15, v21, v29, v31, v32, v33, v34, v43;
    float v13, v27, v50;
    v256_t v18, v20, v23, v28, v37, v40, v45, v53;
    uint8_t local_78[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1443dbd00(((struct s_140095400_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140364150(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140364150(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)(a1)) + v11 * 48;
            *(uint128_t *)local_78 = *(uint128_t *)v12;
            *(uint128_u *)&local_78[12] = *(uint128_u *)(((char *)(v12)) + 12);
            v13 = *(float_u *)(((char *)(v12)) + 28);
            *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(v12)) + 32);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v15 * 96 + 124) > *(float_u *)(((char *)(a1)) + v14 * 48 + 28))) {
                        v14 = v16 + 2;
                    }
                    v17 = ((char *)(a1)) + v14 * 48;
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + v15 * 48;
                    *(v256_u *)(((char *)(v19)) + 16) = *(v256_u *)(((char *)(v17)) + 16);
                    *(v256_u *)v19 = v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v20 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v20;
                v14 = v6;
            }
            if (__builtin_expect(!!(v14 >= v10), 0)) {
                for (;;) {
                    v21 = (v14 - 1) >> 1;
                    v22 = ((char *)(a1)) + v21 * 48;
                    if (!(*(float_u *)(((char *)(v22)) + 28) > v13)) break;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)(a1)) + v14 * 48;
                    *(v256_u *)(((char *)(v24)) + 16) = *(v256_u *)(((char *)(v22)) + 16);
                    *(v256_u *)v24 = v23;
                    if (v21 < v10) {
                        v14 = v21;
                        goto continue_b29;
                    }
                    v14 = v21;
                }
            }
        continue_b29:
            v25 = ((char *)(a1)) + v14 * 48;
            *(uint128_u *)(((char *)(v25)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)v25 = *(uint128_t *)local_78;
            *(float_u *)(((char *)(v25)) + 28) = v13;
            *(uint128_t *)(((char *)(v25)) + 32) = *(uint128_t *)&local_78[32];
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        do {
            v26 = ((char *)(a2)) - 48;
            *(uint128_t *)local_78 = *(uint128_t *)v26;
            *(uint128_u *)&local_78[12] = *(uint128_u *)(((char *)(a2)) - 36);
            v27 = *(float_u *)(((char *)(a2)) - 20);
            *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(a2)) - 16);
            v28 = *(v256_u *)(((char *)(a1)) + 16);
            *(v256_u *)v26 = *(v256_u *)a1;
            *(v256_u *)(((char *)(a2)) - 32) = v28;
            v29 = (uint64_t)v26 - (uint64_t)a1;
            v30 = (v29 >> 4) * -6148914691236517205;
            v31 = v30 - 1;
            v32 = v31 >> 1;
            if (__builtin_expect(!!(v32 < 1), 0)) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v33 = v35 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v34 * 96 + 124) > *(float_u *)(((char *)(a1)) + v33 * 48 + 28))) {
                        v33 = v35 + 2;
                    }
                    v36 = ((char *)(a1)) + v33 * 48;
                    v37 = *(v256_u *)v36;
                    v38 = ((char *)(a1)) + v34 * 48;
                    *(v256_u *)(((char *)(v38)) + 16) = *(v256_u *)(((char *)(v36)) + 16);
                    *(v256_u *)v38 = v37;
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 1) == 0 && v33 == v32) {
                v39 = ((char *)(a1)) + v31 * 48;
                v40 = *(v256_u *)v39;
                v41 = ((char *)(a1)) + v32 * 48;
                *(v256_u *)(((char *)(v41)) + 16) = *(v256_u *)(((char *)(v39)) + 16);
                *(v256_u *)v41 = v40;
                v33 = v31;
            }
            if (v33 < 1) goto continue_b46;
            for (;;) {
                v42 = v33 - 1;
                v43 = v42 >> 1;
                v44 = ((char *)(a1)) + ((v43 + (v42 & 0xfffffffffffffffe)) << 4);
                if (!(*(float_u *)(((char *)(v44)) + 28) > v27)) break;
                v45 = *(v256_u *)v44;
                v46 = ((char *)(a1)) + v33 * 48;
                *(v256_u *)(((char *)(v46)) + 16) = *(v256_u *)(((char *)(v44)) + 16);
                *(v256_u *)v46 = v45;
                if (v42 <= 1) {
                    v33 = 0;
                    break;
                }
                v33 = v43;
            }
        continue_b46:
            v47 = ((char *)(a1)) + v33 * 48;
            *(uint128_u *)(((char *)(v47)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)v47 = *(uint128_t *)local_78;
            *(float_u *)(((char *)(v47)) + 28) = v27;
            *(uint128_t *)(((char *)(v47)) + 32) = *(uint128_t *)&local_78[32];
            a2 = v26;
        } while (v29 > 48);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v48 = ((char *)(a1)) + 48;
    if (v48 == a2) {
        return;
    }
    v49 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_t *)v48;
        *(uint128_u *)&local_78[12] = *(uint128_u *)(((char *)(v48)) + 12);
        v50 = *(float_u *)(((char *)(v49)) + 76);
        *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(v49)) + 80);
        if (__builtin_expect(!!(v50 > *(float_u *)(((char *)(a1)) + 28)), 0)) {
            sub_140301860(a1, v48, ((char *)(v49)) + 96);
            *(uint128_u *)(((char *)(a1)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)a1 = *(uint128_t *)local_78;
            v51 = a1;
        } else {
            if (!(v50 > *(float_u *)(((char *)(v48)) - 20))) {
                v51 = v48;
            } else {
                v52 = v48;
                for (;;) {
                    v51 = ((char *)(v52)) - 48;
                    v53 = *(v256_u *)v51;
                    *(v256_u *)(((char *)(v52)) + 16) = *(v256_u *)(((char *)(v52)) - 32);
                    *(v256_u *)v52 = v53;
                    if (v50 > *(float_u *)(((char *)(v52)) - 68)) {
                        v52 = v51;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)(((char *)(v51)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)v51 = *(uint128_t *)local_78;
        }
        *(float_u *)(((char *)(v51)) + 28) = v50;
        *(uint128_t *)(((char *)(v51)) + 32) = *(uint128_t *)&local_78[32];
        v54 = ((char *)(v48)) + 48;
        v49 = v48;
        v48 = v54;
    } while (v48 != a2);
    return;
}

void sub_140364630(struct s_140364630_0 *a1)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)a1))->vf2();
    a1->f0x180_8 = 1;
    return;
}

void sub_140364650(struct s_140364650_0 *a1, struct s_140364650_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 1808;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 112) != v2) goto continue_140364742;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 1808 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x0_64 = (uint64_t)v7;
                        a2->f0x10_8 = 0;
                        return;
                    continue_140364742:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b20;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1808 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b20:
        sub_1456b4ee0(a1, v24 << 1);
    }
    return;
}

int8_t sub_140364820(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 << 4;
    return 0.0f != *(float_u *)(g_1475916b0 + v1 + ((uint64_t)*(uint8_t *)(g_14759180c + v1) << 2) + 336);
}

struct class_1465fa6f0 *class_1465fa6f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t sub_140364880(struct s_1401276e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    sub_140127760(a1);
    sub_1403648d0(a1);
    v1 = (uint32_t)sub_1401276e0(a1);
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return sub_140364940(a1);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_1403648d0(struct s_1403648d0_0 *a1)
{
    sub_140127760(a1);
    if (a1->f0x62_8 != 0) {
        return;
    }
    a1->f0x62_8 = 1;
    a1->f0x10_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
    a1->f0x28_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0x5c_32 << 5));
    a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
    VCALL(a1, 4)(a1, &g_14aa282e0); return;
}

uint64_t sub_140364940(struct s_140364940_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    sub_1403648d0(a1);
    v1 = a1->f0x54_32 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        sub_140127320(a1, 4);
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        v2 = sub_140364880(a1);
        break;
    case 2:
        sub_1411b0bc0(a1, 5);
        a1->f0x14_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
        a1->f0x2c_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0x5c_32 << 5));
        a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
        v2 = VCALL(a1, 10)(a1, 5);
        break;
    case 3:
        sub_140127320(a1, 4);
        return 0;
    case 4:
        return 2;
    default:
        __unreachable();
    }
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    sub_140127320(a1, 4);
    return 0;
}

void *sub_1403649f0(void *a1)
{
    struct s_1403649f0_32 *v1;
    void *v2;

    v1 = (struct s_1403649f0_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0xd30a036b);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_140364a20(struct s_140364a20_0 *a1, struct s_140364a20_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v36, v37, v38, v43, v44, v45, v46, v47, v48, v50, v51, v54, v55, v56, v57, v58, v59,
        v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v79, v80, v81,
        v82, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104,
        v105, v106, v107, v110, v113, v115, v116, v117, v118, v119, v120, v127, v129, v130, v132, v152;
    void *v2, *v3, *v42;
    uint64_t v4, v6, v9, v27, v39, v52, v62, v72, v83, v93, v103, v108, v109, v111, v112, v114, v121,
        v122, v123, v125, v126, v128, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171;
    v256_t v5, v7, v8, v12, v13, v14, v15, v17, v20, v21, v22, v26, v28, v29, v30, v32, v35, v172;
    uint128_t v10, v11, v16, v18, v19, v23, v24, v31, v33, v34, v40, v41, v53, v84, v131;
    float v25;
    uint8_t v49, v78, v124;
    uint8_t local_208[40];
    uint8_t local_1d8[152];
    uint8_t local_138[164];
    uint8_t local_94[12];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
        v2 = ((char *)((void *)a1)) + 16;
        *(uint64_u *)&local_208[32] = 1;
        *(uint64_u *)&local_1d8[144] = 1;
        *(uint64_u *)&local_138[156] = 3;
        *(uint64_u *)local_1d8 = 0x8080808080808080;
        *(uint64_u *)&local_1d8[8] = 0x8080808080808080;
        *(uint64_u *)local_138 = 0x8080808080808080;
        *(uint64_u *)&local_138[8] = 0x8080808080808080;
        v3 = ((char *)((void *)a1)) + 44;
        v4 = 0;
        do {
            *(uint32_u *)(local_208 + (v4 << 2) + 372) = *(uint32_u *)v3;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 48;
        } while (v1 != v4);
        v5 = concat256_128(ymm5h, xmm5);
        v6 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v7 = zext256_64((uint64_t)v1 - 1);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
            v15 = xor256(v14, v_eq32x8(v5, v5));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   local_208,   v9,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
            v9 = v9 + 8;
            v20 = concat256_128(v11, v10);
            v21 = v_fadd32x8(concat256_128(v18, v19), v20);
            v10 = trunc128_256(v21);
            v11 = extract128_256(v21, 128);
        } while (v6 != v9);
        v22 = v_select32x8(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v20, v21);
        v23 = v_fadd32x4(v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (v25 > 0.0f) {
            v26 = zext256_32(as_u32(1.0f / v25));
            v27 = 0;
            do {
                v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                v30 = not256(v_shuffle64x4(v29, v29, 0, 2, 1, 3));
                v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   local_94,   v27,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
                v35 = v_fmul32x8(concat256_128(v33, v34), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   local_94,   v27,   trunc128_256(v32),   trunc128_256(v35),   extract128_256(v32, 128),   extract128_256(v35, 128));
                v27 = v27 + 8;
            } while (v6 != v27);
        }
        a2->f0x2d_8 = a1->f0x3d_8;
        a2->f0x24_32 = a1->f0x34_32;
        if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
            v36 = 16;
            v37 = 1;
            v38 = 1;
        } else {
            v39 = 0;
            do {
                v40 = *(uint32_u *)(local_208 + (v39 << 2) + 372);
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = ((char *)(v2)) + v39 * 48;
                *(uint128_t *)a2 = v_fmuladd32x4(v41, *(uint128_t *)v42, *(uint128_u *)a2);
                a2->f0x18_f32 = f32_fma(as_f32((uint32_t)v41), *(float_u *)(((char *)(v42)) + 24), a2->f0x18_f32);
                a2->f0x10_f32 = f32_fma(as_f32((uint32_t)v41), *(float_u *)(((char *)(v42)) + 16), a2->f0x10_f32);
                v43 = *(uint32_u *)&local_208[32];
                if (v43 == 0) {
                    __trap("bp");
                }
                v44 = *(uint32_u *)(((char *)(v42)) + 32);
                v45 = v43 - 1;
                v46 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
                v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
                v48 = (v47 >> 16) ^ v47;
                v49 = (uint8_t)v48 & 0x7f;
                v50 = v48 >> 7;
                for (;;) {
                    v51 = v50 & v45;
                    v52 = (uint64_t)local_1d8 + (uint64_t)v51 * 144;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v54 != 0), 0)) {
                        v55 = (uint16_t)v54;
                        do {
                            v56 = ctz32(v55);
                            if (*(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) != v44) goto continue_1403654e0;
                            v57 = v43 << 4;
                            v58 = v56 | (v51 << 4);
                            if (v58 == v57) {
                                v59 = v57;
                            } else {
                                v60 = v58;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_1d8 + (uint64_t)(v60 >> 4) * 144 + (v60 & 0xf)))) {
                                        v59 = v60;
                                        goto L_b21;
                                    }
                                    v61 = v60 + 1;
                                    v60 = v61;
                                } while (v57 != v60);
                                v59 = v57;
                            }
                        L_b21:
                            v62 = (uint64_t)(v59 >> 4) * 144 + (uint64_t)local_1d8 + ((uint64_t)(v59 & 0xf) << 3) + 20;
                            *(uint32_u *)v62 = *(uint32_u *)v62 + 1;
                            goto break_140364d7d;
                        continue_1403654e0:
                            v63 = (v55 - 1) & v55;
                            v55 = v63;
                        } while (v55 != 0);
                    }
                    v64 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                    if (v64 == 0) goto continue_14036560d;
                    v65 = *(uint32_u *)&local_208[36];
                    if (v65 == v43 * 1392 / 100) {
                        __trap("bp");
                    }
                    v66 = ctz32(v64);
                    v67 = v43 << 4;
                    v68 = (v51 << 4) | v66;
                    *(uint8_t *)(v52 + v66) = v49;
                    *(uint32_u *)&local_208[36] = v65 + 1;
                    if (v68 == v67) {
                        v69 = v67;
                    } else {
                        v70 = v68;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_1d8 + (uint64_t)(v70 >> 4) * 144 + (v70 & 0xf)))) {
                                v69 = v70;
                                goto L_b152;
                            }
                            v71 = v70 + 1;
                            v70 = v71;
                        } while (v67 != v70);
                        v69 = v67;
                    }
                L_b152:
                    v72 = (uint64_t)(v69 >> 4) * 144 + (uint64_t)local_1d8 + ((uint64_t)(v69 & 0xf) << 3);
                    *(uint32_u *)(v72 + 16) = v44;
                    *(uint32_u *)(v72 + 20) = 1;
                    break;
                continue_14036560d:
                    v50 = v51 + 1;
                }
            break_140364d7d:
                v73 = *(uint8_t *)(((char *)(v42)) + 44);
                v74 = v73 * 0x85ebca6b;
                v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                v76 = (v75 >> 16) ^ v75;
                v77 = v76 >> 7;
                v78 = (uint8_t)v76 & 0x7f;
                v79 = *(uint32_u *)&local_1d8[144];
                if (v79 == 0) {
                    __trap("bp");
                }
                v80 = v79 - 1;
                v81 = v77;
                for (;;) {
                    v82 = v81 & v80;
                    v83 = (uint64_t)local_138 + (uint64_t)v82 * 144;
                    v84 = *(uint128_t *)v83;
                    v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v85 != 0) {
                        v86 = (uint16_t)v85;
                        do {
                            v87 = ctz32(v86);
                            if (*(uint32_u *)(v83 + ((uint64_t)v87 << 3) + 16) != v73) goto continue_1403653d3;
                            v89 = v87 | (v82 << 4);
                            v88 = v79 << 4;
                            if (v89 == v88) {
                                v90 = v88;
                            } else {
                                v91 = v89;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(local_138 + (uint64_t)(v91 >> 4) * 144 + (v91 & 0xf)))) {
                                        v90 = v91;
                                        goto L_b30;
                                    }
                                    v92 = v91 + 1;
                                    v91 = v92;
                                } while (v88 != v91);
                                v90 = v88;
                            }
                        L_b30:
                            v93 = (uint64_t)(v90 >> 4) * 144 + (uint64_t)local_138 + ((uint64_t)(v90 & 0xf) << 3) + 20;
                            *(uint32_u *)v93 = *(uint32_u *)v93 + 1;
                            goto continue_140364e60;
                        continue_1403653d3:
                            v94 = (v86 - 1) & v86;
                            v86 = v94;
                        } while (v86 != 0);
                    }
                    v95 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                    if (v95 == 0) goto continue_140365626;
                    v96 = *(uint32_u *)&local_1d8[148];
                    if (v96 == v79 * 1392 / 100) break;
                    v97 = ctz32(v95);
                    v98 = v79 << 4;
                    v99 = (v82 << 4) | v97;
                    *(uint8_t *)(v83 + v97) = v78;
                    *(uint32_u *)&local_1d8[148] = v96 + 1;
                    if (v99 == v98) {
                        v100 = v98;
                    } else {
                        v101 = v99;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_138 + (uint64_t)(v101 >> 4) * 144 + (v101 & 0xf)))) {
                                v100 = v101;
                                goto L_b142;
                            }
                            v102 = v101 + 1;
                            v101 = v102;
                        } while (v98 != v101);
                        v100 = v98;
                    }
                L_b142:
                    v103 = (uint64_t)(v100 >> 4) * 144 + (uint64_t)local_138 + ((uint64_t)(v100 & 0xf) << 3);
                    *(uint32_u *)(v103 + 16) = v73;
                    *(uint32_u *)(v103 + 20) = 1;
                    goto continue_140364e60;
                continue_140365626:
                    v81 = v82 + 1;
                }
                __trap("bp");
            continue_140364e60:
                v39 = v39 + 1;
            } while (v39 < a1->f0x4_32);
            v104 = *(uint32_u *)&local_208[32];
            v105 = v104 << 4;
            if (v105 == 0) {
                v106 = 0;
                v37 = v104;
                v36 = 0;
                v38 = v79;
                goto L_b35;
            }
            v36 = v105;
            v37 = v104;
            v38 = v79;
        }
        v106 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_1d8 + (uint64_t)(v106 >> 4) * 144 + (v106 & 0xf)))) break;
            v107 = v106 + 1;
            if (v36 == v107) {
                v106 = v36;
                break;
            }
            v106 = v107;
        }
    L_b35:
        v108 = (uint64_t)(v37 << 4) * 9;
        v109 = (uint64_t)(v106 >> 4) * 144 + ((uint64_t)(v106 & 0xf) << 3);
        if (v109 == v108) {
            v110 = 1;
        } else {
            v111 = v108 + 16;
            v112 = v109 + 16;
            v113 = 0;
            v110 = 1;
            do {
                v114 = (uint64_t)local_208 + v112;
                v115 = *(uint32_u *)(v114 + 52);
                if (v115 > v113) {
                    v113 = v115;
                    v110 = *(uint32_u *)(v114 + 48);
                }
                v116 = v36;
                if (v106 == v36) goto continue_b46;
                v117 = v106 + 1;
                for (;;) {
                    if (v117 >= v36) {
                        if (v117 == v36) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_1d8 + (uint64_t)(v117 >> 4) * 144 + (v117 & 0xf)))) {
                        v116 = v117;
                        break;
                    }
                    v117 = v117 + 1;
                }
            continue_b46:
                v112 = (uint64_t)(v116 >> 4) * 144 + ((uint64_t)(v116 & 0xf) << 3) + 16;
                v106 = v116;
            } while (v112 != v111);
        }
        v118 = v38 << 4;
        if (__builtin_expect(!!(v118 == 0), 1)) {
            v119 = 0;
        } else {
            v119 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(local_138 + (uint64_t)(v119 >> 4) * 144 + (v119 & 0xf)))) break;
                v120 = v119 + 1;
                if (v118 == v120) {
                    v119 = v118;
                    break;
                }
                v119 = v120;
            }
        }
        v121 = (uint64_t)v118 * 9;
        v122 = (uint64_t)(v119 >> 4) * 144;
        v123 = v122 + ((uint64_t)(v119 & 0xf) << 3);
        if (v123 == v121) {
            v124 = 6;
        } else {
            v125 = v121 + 16;
            v126 = v123 + 16;
            v127 = 0;
            v124 = 6;
            do {
                v128 = (uint64_t)local_208 + v126;
                v129 = *(uint32_u *)(v128 + 212);
                if (v129 > v127) {
                    v127 = v129;
                    v124 = *(uint32_u *)(v128 + 208);
                }
                if (v119 == v118) {
                    v130 = v118;
                    goto continue_b61;
                }
                v130 = v119 + 1;
                for (;;) {
                    if (v130 >= v118) {
                        if (__builtin_expect(!!(v130 == v118), 1)) {
                            v130 = v118;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(local_138 + (uint64_t)(v130 >> 4) * 144 + (v130 & 0xf)))) break;
                    v130 = v130 + 1;
                }
            continue_b61:
                v126 = (uint64_t)(v130 >> 4) * 144 + ((uint64_t)(v130 & 0xf) << 3) + 16;
                v119 = v130;
            } while (v126 != v125);
        }
        a2->f0x20_32 = v110;
        a2->f0x2c_8 = v124;
        local_88 = *(uint128_t *)a2;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_88,   &v131);
        a2->f0x14_32 = v131;
        a2->f0x2e_8 = 1;
        v132 = *(uint32_u *)&local_1d8[144];
        if (v132 != 0) {
            v133 = ((uint64_t)v132 << 4) + ((uint64_t)v132 << 7);
            v134 = 0;
            do {
                v135 = (uint64_t)local_208 + v134;
                v136 = v135 + 208;
                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                    *(uint8_t *)v136 = 128;
                }
                v137 = v135 + 209;
                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                    *(uint8_t *)v137 = 128;
                }
                v138 = v135 + 210;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = v135 + 211;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = v135 + 212;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = v135 + 213;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = v135 + 214;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = v135 + 215;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = v135 + 216;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = v135 + 217;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = v135 + 218;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = v135 + 219;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = v135 + 220;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = v135 + 221;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = v135 + 222;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = v135 + 223;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v134 = v134 + 144;
            } while (v133 != v134);
        }
        v152 = *(uint32_u *)&local_208[32];
        if (v152 == 0) {
            return;
        }
        v153 = ((uint64_t)v152 << 4) + ((uint64_t)v152 << 7);
        v154 = 0;
        for (;;) {
            v155 = (uint64_t)local_208 + v154;
            v156 = v155 + 48;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v155 + 49;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v155 + 50;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v155 + 51;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v155 + 52;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v155 + 53;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v161)), 0)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v155 + 54;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v155 + 55;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v155 + 56;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v155 + 57;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v155 + 58;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v155 + 59;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v155 + 60;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v155 + 61;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v155 + 62;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v155 + 63;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v154 = v154 + 144;
            if (v153 == v154) break;
        }
    } else {
        v172 = *(v256_u *)(((char *)((void *)a1)) + 16);
        *(v256_u *)&a2->f0x10_32 = *(v256_u *)(((char *)((void *)a1)) + 32);
        *(v256_u *)a2 = v172;
    }
    return;
}

struct s_140196350_32 *class_1465fa9f0::vf45(struct s_140196350_32 *a2, struct s_140365640_2 *a3, struct s_140365640_3 *a4)
{
    uint32_t v1, v5, v7, v10, v11, v13, v16, v17;
    uint8_t v2;
    struct s_140365640_33 *v3;
    uint64_t v4, v8, v9, v12, v14, v19;
    struct s_1451fcd90_0 *v6;
    struct s_140365640_32 *v15;
    void *v18;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14ab4344c;
    a2->f0x0_32 = v1;
    a2->f0x4_32 = 0xffffffff;
    v2 = a4->f0x2c_8;
    if (__builtin_expect(!!(v2 != 7), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1406f2e40(v2) == 0), 0)) {
            v3 = (struct s_140365640_33 *)sub_144dd7690(a4->f0x20_32);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                this->f0x1a0_32 = 0x848f2bc2;
                v4 = 0x848f2bc2;
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a3->f0x0_64)), a3->f0xc_32, a2, v4);
                return a2;
            }
            v5 = v3->f0x8_32;
            this->f0x1a0_32 = v5;
            v6 = (struct s_1451fcd90_0 *)a3->f0x0_64;
            v7 = (uint32_t)sub_1451fcdb0(v6);
            if (__builtin_expect(!!(v7 != 0 && v6 != NULL), 1)) {
                v8 = 0;
                v9 = v7 - 1;
                do {
                    v10 = (uint32_t)(v8 + v9) >> 1;
                    v11 = (uint32_t)sub_1451fcd90(v6, v10);
                    if (v11 < v5) {
                        v8 = v10 + 1;
                    } else {
                        if (v11 <= v5) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_40)), v6, a3->f0xc_32, v10);
                            v12 = local_40;
                            a2->f0x0_64 = v12;
                            return a2;
                        }
                        v9 = v10 - 1;
                    }
                } while ((int32_t)v8 <= (int32_t)v9);
            }
            local_40 = 0xffffffffffffffff;
            v12 = local_40;
            a2->f0x0_64 = v12;
            return a2;
        }
        v13 = this->f0x2d0_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 != NULL) {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) == v17) {
                        v18 = (void *)v15->f0x0_64;
                        if (v18 != NULL && *(uint8_t *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32 + 48) == 2) {
                            return a2;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145213e80(a2, (uint64_t)v1 | 0xffffffff00000000) != 0), 1)) {
            return a2;
        }
        v19 = sub_1443dc7f0(a4->f0x2c_8);
        this->f0x1a0_32 = v19;
        sub_1451fcd00(((struct s_1407e85d0_32 *)(a3->f0x0_64)), a3->f0xc_32, ((struct s_140196350_32 *)(&local_40)), (uint32_t)v19);
        v12 = local_40;
        a2->f0x0_64 = v12;
        return a2;
    }
    this->f0x1a0_32 = 0x814a7e2d;
    v4 = 0x814a7e2d;
    sub_1451fcd00(((struct s_1407e85d0_32 *)(a3->f0x0_64)), a3->f0xc_32, a2, v4);
    return a2;
}

void sub_140365830(struct s_140365830_0 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1409519a0(v2, 1, 0x7585d45d);
            v1 = (void *)a1->f0x0_64;
        }
        v3 = a1->f0x8_64 + 16;
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        v4 = *(uint8_t *)v1 + (uint64_t)g_14aad3cc0;
        *(uint8_t *)v4 = *(uint8_t *)v4 - 1;
        *(uint128_u *)a1 = 0;
        a1->f0x10_32 = 0;
        a1->f0x14_16 = 0xffff;
        a1->f0x16_8 = 15;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0xffffffff00000000;
        a1->f0x28_32 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_32 = 0;
    }
    return;
}

void sub_1403658c0(struct s_1403658c0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint16_t v5;

    v1 = ((char *)((void *)a1)) + 0x5408;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x5398_16 > a2) {
        v2 = (uint64_t)a2 << 3;
        sub_140365a60(((struct s_140365a60_0 *)(*(uint64_u *)(a1->f0x5390_64 + v2))));
        v3 = (void *)a1->f0x5390_64;
        v4 = *(ptr_u *)(((char *)(v3)) + v2);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = (void *)a1->f0x5390_64;
        }
        v5 = a1->f0x5398_32 - 1;
        a1->f0x5398_16 = v5;
        *(uint64_u *)(((char *)(v3)) + v2) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v5 << 3));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1461da3a0 *sub_140365950(struct class_1461da3a0 *a1, uint32_t a2)
{
    ((struct class_1461da3a0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 216);
    }
    return a1;
}

void sub_140365980(struct s_140365980_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x53c0_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        a1->f0x53c0_64 = 0;
    }
    return;
}

int8_t sub_1403659b0(void *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    bool v5;
    uint32_t local_14;

    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    if (__builtin_expect(!!(*(float_u *)(g_1475a0ed0 + ((uint64_t)*(uint8_t *)&g_1475a0edc << 2)) > (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f), 0)) {
        sub_140367810(&local_14);
        v3 = local_14;
        *(uint32_u *)a1 = v3;
        v4 = v3;
    } else {
        v4 = *(uint32_u *)a1;
    }
    v5 = (uint32_t)sub_144e66270(v4) != 0;
    return v5;
}

void sub_140365a30(struct s_140365a30_0 *a1, uint64_t a2, void *a3)
{
    VCALL(a1, 5)(a1);
    a1->f0x28_32 = *(uint32_u *)a3;
    a1->f0x2c_32 = 0;
    a1->f0x30_8 = 0;
    return;
}

void sub_140365a60(struct s_140365a60_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;

    v1 = (void *)a1->f0x70_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(((char *)(v1)) + 16, 0);
    }
    v2 = a1->f0xa0_64;
    if (v2 != 0) {
        sub_1456b3e80(v2);
        a1->f0xa0_64 = 0;
    }
    v3 = ((char *)((void *)a1)) + 216;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    if (__builtin_expect(!!(a1->f0xf8_8 == 1), 0)) {
        v4 = (void *)(((uint64_t)a1 + 271) & 0xfffffffffffffff0);
        ((fn_t)a1->f0x2a0_64)(v4);
        if (a1->f0xf8_8 == 1) {
            v5 = a1->f0x2b0_64;
            if (v5 != 0) {
                ((fn_t)v5)(v4);
            }
        }
        a1->f0xf8_8 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    a1->f0xa8_64 = 0;
    sub_14154ef30(((struct class_146627d10 *)(a1))); return;
}

void class_1461da3a0::dtor()
{
    struct s_1452e2b10_0 *v1, *v5;
    uint64_t v2, v3;
    struct s_1452e2b10_0 *v4;

    this->vt = ((struct class_1461da3a0_vtbl *)((void *)&g_1461da3a0));
    v1 = (struct s_1452e2b10_0 *)this->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(((char *)((void *)v1)) + 16, 0);
    }
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)this)) + 120)), 0);
    this->f0xb8_64 = 0x100000000;
    v2 = this->f0xa0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1456b3e80(v2);
        this->f0xa0_64 = 0;
    }
    this->f0xa8_64 = 0;
    if (__builtin_expect(!!(this->f0xf8_8 == 1), 0)) {
        v3 = this->f0x2b0_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)this + 271) & 0xfffffffffffffff0);
        }
    }
    v4 = (struct s_1452e2b10_0 *)this->f0x80_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452e2b10(v4, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x70_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1452e2b10(v5, this->f0x68_16);
    }
    this->f0x70_64 = 0;
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}

void sub_140365c10(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (*(uint64_u *)&g_14a9fbda0 == 0) {
        *(uint128_t *)local_18 = 0;
        sub_1405dc890(a1, &g_14a9fbda0, ((struct s_1400095e0_32 *)(local_18)), 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_18)));
        v1 = *(uint64_u *)&local_18[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

int32_t sub_140365c60(struct s_140365c60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    struct s_140365c60_32 *v3;
    uint16_t v4;
    void *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    if (*(uint8_t *)&g_14a9fbdd0 != 1) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
        return v1;
    }
    if ((uint8_t)sub_140365f80(((struct class_1466e56c0 *)(a1))) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
        return v1;
    }
    v2 = sub_1410a9ae0(((struct class_1466e56c0 *)(a1)));
    v3 = (struct s_140365c60_32 *)sub_140365d90((uint32_t)v2);
    if (v3 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
        return v1;
    }
    if ((uint8_t)sub_1403664d0(v3, ((struct class_1466e56c0 *)(a1))) != 0) {
        if (v3->f0xd2_8 == 1) {
            sub_1456b3bb0();
        }
        v4 = *(uint16_u *)&g_14a9fbd78;
        if (v4 == *(uint16_u *)&g_14a9fbd7a) {
            sub_1456b44c0((uint64_t)v4 + 16, v4);
            v5 = *(uint16_u *)&g_14a9fbd78;
        } else {
            v5 = v4;
        }
        v6 = *(ptr_u *)&g_14a9fbd70;
        *(uint16_u *)&g_14a9fbd78 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v3;
        if (v3->f0xc0_32 == 0) {
            *(uint8_t *)&g_14a9fbdd3 = 0;
        }
        v7 = sub_1410a9ae0(((struct class_1466e56c0 *)(a1)));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v7 != 5) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
            return v1;
        }
        if ((uint32_t)sub_140366350(a1->f0x58_32, ((void *)(a1->f0x60_64)), 0x35c9ef28) == -1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
            return v1;
        }
        ((struct s_14106a4a0_0 * (*)(FD_ANYARGS))sub_14106a4a0)(&g_14a9fbdd8, ((char *)((void *)a1)) + 88, 0x35c9ef28);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
        return v1;
    }
    VCALL(v3, 0)(v3, 1);
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    return v1;
}

void *sub_140365d90(uint32_t a1)
{
    struct class_1461da3a0 *v1;

    if (__builtin_expect(!!(a1 == 268), 0)) {
        v1 = (struct class_1461da3a0 *)sub_144f97130(728);
        if (v1 != NULL) {
            memset(v1, 0, 728);
            ((struct class_1461da3a0 *)(v1))->ctor();
            *(uint32_u *)(((char *)((void *)v1)) + 720) = 0x1ffff;
            v1->vt = ((struct class_1461da3a0_vtbl *)((void *)&g_1461ddd10));
            return (void *)v1;
        }
    } else if (a1 == 2) {
        v1 = (struct class_1461da3a0 *)sub_144f97130(720);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_1461da4a0 *)((struct class_1461da4a0 *)v1))->ctor();
            return (void *)v1;
        }
    } else if (a1 == 1) {
        v1 = (struct class_1461da3a0 *)sub_144f97130(720);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_1461da420 *)((struct class_1461da420 *)v1))->ctor();
            return (void *)v1;
        }
    } else if (a1 - 3 <= 505) {
        v1 = (struct class_1461da3a0 *)sub_144f97130(728);
        if (v1 != NULL) {
            memset(v1, 0, 728);
            ((struct class_1461da3a0 *)(v1))->ctor();
            v1->vt = ((struct class_1461da3a0_vtbl *)((void *)&g_1461ddd90));
            *(uint32_u *)(((char *)((void *)v1)) + 720) = 0x1ffff;
            return (void *)v1;
        }
    }
    return NULL;
}

struct class_1461da3a0 *class_1461da3a0::ctor()
{
    uint8_t v1;

    ((struct class_146307460 *)((struct class_146307460 *)this))->ctor();
    this->vt = ((struct class_1461da3a0_vtbl *)((void *)&g_1461da3a0));
    this->f0x70_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0x1ffff;
    this->f0x90_16 = this->f0x90_16 | 0x7ff;
    v1 = (this->f0x9a_8 & 0xe0) | 0xf;
    this->f0x92_8 = (this->f0x92_8 & 0xe0) | 0xf;
    this->f0x94_32 = 0;
    this->f0x98_16 = this->f0x98_16 | 0x7ff;
    this->f0x9a_8 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x500000002;
    this->f0xd0_32 = 0;
    this->f0xe0_64 = 127;
    this->f0xd8_64 = 0xffffffff00000000;
    this->f0xe8_32 = 0;
    this->f0xf4_32 = 1000;
    this->f0xf8_8 = 0;
    this->f0x100_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0xfa000000000;
    return this;
}

int8_t sub_140365f80(struct s_140365f80_0 *a1)
{
    uint64_t v1, v5, v7, v8;
    bool v2;
    uint16_t v3;
    void *v4;
    struct s_140365f80_32 *v6;
    uint8_t v9;

    if (__builtin_expect(!!(*(int32_u *)&g_14a9fbdb4 > 0), 0)) {
        return 0;
    }
    if ((uint32_t)sub_1410a9ae0(a1) == 0) {
        return 0;
    }
    if ((uint8_t)class_14660ec30__vf4() != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14a9fbdd2 == 1) {
        if ((uint32_t)sub_140366170(a1) != 2) {
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
            return 0;
        }
    } else if (a1->f0x50_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9fbdd5 == 0), 1)) {
        if ((uint8_t)sub_14243a980(a1) != 0) {
            return 0;
        }
    }
    v1 = sub_1410a9ae0(a1);
    v2 = (int32_t)v1 < 3;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = *(uint16_u *)&g_14a9fbd78;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14a9fbd70;
            v5 = 0;
            for (;;) {
                v6 = ((struct s_140365f80_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v6->f0xb8_32 == (uint32_t)v1 && v6->f0xc0_32 == 0) {
                    return 0;
                }
                if (v6->f0xb4_32 == 2) {
                    if ((uint8_t)sub_140e6b180((uint8_t)*(uint32_u *)(v6->f0xa8_64 + 32), v6->f0xc0_32) != 0) {
                        return 0;
                    }
                }
                v5 = v5 + 1;
                if (v3 == v5) break;
            }
        }
    }
    v7 = sub_140366170(a1);
    if ((uint32_t)v7 == 3) {
        if ((uint8_t)sub_14243a9b0() != 0) {
            if ((*(uint8_t *)sub_140366250(a1) & 8) == 0) {
                return 0;
            }
        }
    }
    if (v2) {
        v8 = sub_1403661b0(a1);
        return (uint8_t)v8 ^ 1;
    }
    v9 = *(uint32_u *)sub_140366140(a1);
    if ((v9 & 2) != 0) {
        if ((uint8_t)sub_14243aa10((uint32_t)v7) != 0) {
            return 0;
        }
    }
    if ((v9 & 1) != 0) {
        if ((uint8_t)sub_14243aa80((uint32_t)v1) != 0) {
            return 0;
        }
    }
    if ((v9 & 0x20) != 0) {
        if ((uint8_t)sub_1456b3b80(((struct s_14473df00_38 *)(a1->f0x10_64))) != 0) {
            return 0;
        }
    }
    v8 = sub_1403661b0(a1);
    return (uint8_t)v8 ^ 1;
}

void *sub_140366140(struct s_140366140_0 *a1)
{
    struct s_140366140_0 *v1;

    if (__builtin_expect(!!(a1->f0x240_8 == 1 && a1->f0x234_32 != 0), 0)) {
        v1 = (struct s_140366140_0 *)a1->f0x238_64;
        a1 = v1->f0x50_64 != 0 ? v1 : a1;
    }
    return (void *)(a1->f0x50_64 + 28);
}

int32_t sub_140366170(struct s_140366170_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x24_8 == 1) {
        v1 = ((char *)((void *)a1)) + 40;
    } else {
        if (__builtin_expect(!!(a1->f0x240_8 != 1 || a1->f0x234_32 == 0), 1)) {
            v2 = (void *)a1->f0x50_64;
        } else {
            v2 = *(ptr_u *)(a1->f0x238_64 + 80);
        }
        if (v2 == NULL) {
            return 0;
        }
        v1 = ((char *)(v2)) + 12;
    }
    return *(uint32_u *)v1;
}

int32_t sub_1403661b0(struct s_1403661b0_0 *a1)
{
    uint64_t rdi;
    struct s_1403661b0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v8;
    uint8_t v7;
    uint32_t local_24;

    v1 = (struct s_1403661b0_32 *)a1->f0x50_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((*(uint8_t *)sub_140366250(a1) & 0x20) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = sub_1403662c0();
    if (v1->f0x14_32 == 0 && v3 - (uint32_t)v4 < 2000) {
        return v2;
    }
    local_24 = 0;
    v5 = sub_1410a9ae0(a1);
    v6 = sub_140366280((uint32_t)v5, &local_24);
    if (__builtin_expect(!!((*(uint8_t *)sub_140366140(a1) & 4) != 0), 0)) {
        v7 = (uint8_t)v6 | (uint8_t)sub_14243aae0(&local_24);
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = sub_140366300(a1);
        if (v3 < (uint32_t)v8 + local_24) {
            return ((uint64_t)&local_24 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void *sub_140366250(struct s_140366250_0 *a1)
{
    struct s_140366250_0 *v1;

    if (__builtin_expect(!!(a1->f0x240_8 == 1 && a1->f0x234_32 != 0), 0)) {
        v1 = (struct s_140366250_0 *)a1->f0x238_64;
        a1 = v1->f0x50_64 != 0 ? v1 : a1;
    }
    return (void *)(a1->f0x50_64 + 32);
}

int8_t sub_140366280(uint32_t a1, void *a2)
{
    struct s_140366280_32 *v1;
    uint8_t v2;
    struct s_140366280_33 *v3;
    uint32_t v4;

    *(uint32_u *)a2 = 0;
    v1 = ((struct s_140366280_32 *)(*(ptr_u *)&g_14a9f72c8));
    for (;;) {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v2 = 0;
            break;
        }
        v3 = (struct s_140366280_33 *)v1->f0x0_64;
        if (v3 != NULL && v3->f0x0_32 == a1) {
            v4 = v3->f0x14_32;
            *(uint32_u *)a2 = v4;
            v2 = 1;
            break;
        }
        v1 = (struct s_140366280_32 *)v1->f0x8_64;
    }
    return v2;
}

int32_t sub_1403662c0(void)
{
    struct s_1403662c0_32 *v1;
    uint32_t v2, v5;
    struct s_1403662c0_33 *v3;
    struct s_1403662c0_34 *v4;

    v1 = ((struct s_1403662c0_32 *)(*(ptr_u *)&g_14a9f72c8));
    v2 = 0;
    for (; v1 != NULL; v1 = ((struct s_1403662c0_32 *)(v1->f0x8_64))) {
        v3 = (struct s_1403662c0_33 *)v1->f0x0_64;
        if (v3 == NULL) continue;
        v4 = (struct s_1403662c0_34 *)v3->f0x8_64;
        if (v4 == NULL) continue;
        if (__builtin_expect(!!(v4->f0x14_32 == 0), 0)) {
            v5 = v3->f0x14_32;
            v2 = v5 > v2 ? v5 : v2;
        }
    }
    return v2;
}

int32_t sub_140366300(struct s_140366300_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x44_8 != 1) {
        if (a1->f0x240_8 == 1 && a1->f0x234_32 != 0) {
            v1 = *(ptr_u *)(a1->f0x238_64 + 80);
            if (v1 != NULL) {
                return *(uint32_u *)(((char *)(v1)) + 8);
            }
        }
        v2 = (void *)(a1->f0x50_64 + 8);
    } else {
        v2 = ((char *)((void *)a1)) + 72;
    }
    return *(uint32_u *)v2;
}

int32_t sub_140366350(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 528;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (v10 << 5)) == a3) {
                    return v10 | (v4 << 4);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v12 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v12;
}

void sub_1403663e0(struct s_1403663e0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1404a7ed0_0 *v2;

    sub_140366450(a1);
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 44)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1404a7ed0_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_1404a7ed0(v2);
    }
    a1->f0x8_64 = 0x1ffff0001ffff;
    a1->f0x10_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 65) = 0;
    *(uint128_u *)&a1->f0x38_64 = 0;
    a1->f0x51_8 = 1;
    a1->f0x53_8 = 1;
    return;
}

void sub_140366450(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 20)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 28)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 36)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d); return;
    }
    return;
}

uint64_t sub_1403664d0(struct s_1403664d0_0 *a1, struct s_1403664d0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v11, v12;
    struct s_1403664d0_32 *v4;
    uint32_t v5, v6, v9;
    struct s_1403664d0_1 *v7, *v8;
    struct s_14073da00_1 *v10;

    sub_1411b0b30(((struct class_146627d10 *)(a1)), 0);
    v1 = (void *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(int32_u *)&g_14aaf2fbc > 0 && a2->f0x3c_8 != 1) {
        return 0;
    }
    v2 = a2->f0x240_8;
    a1->f0xd2_8 = v2;
    if (__builtin_expect(!!(v2 == 1 && a2->f0x234_32 != 0), 0)) {
        v1 = *(ptr_u *)(a2->f0x238_64 + 80);
    }
    a1->f0xa8_64 = (uint64_t)v1;
    sub_140366760(a1, a2->f0x40_32, *(uint32_u *)(a2->f0x2c_8 == 0 ? (uint64_t)v1 + 20 : (uint64_t)a2 + 48));
    sub_140366b10(((struct s_140366b10_0 *)(((char *)((void *)a1)) + 104)), ((struct s_140032130_34 *)(VCALL(a1, 14)(a1, a2))));
    if (__builtin_expect(!!(a1->f0x70_64 == 0), 0)) {
        return 0;
    }
    a1->f0xb4_32 = *(uint32_u *)(a2->f0x24_8 != 0 ? (uint64_t)a2 + 40 : a1->f0xa8_64 + 12);
    sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 120)), ((struct s_140032130_34 *)(a2->f0x8_64)));
    v3 = a2->f0x10_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    } else {
        v6 = 0x1ffff;
    }
    a1->f0x88_32 = v6;
    a1->f0xb8_32 = (uint32_t)sub_1410a9ae0(a2);
    if (a2->f0x234_32 == 0) {
        v7 = a2;
    } else {
        v7 = (struct s_1403664d0_1 *)a2->f0x238_64;
    }
    v8 = a2->f0x240_8 == 0 ? a2 : v7;
    a1->f0xbc_32 = *(uint32_u *)(v8->f0x1c_8 != 0 ? (uint64_t)v8 + 32 : a1->f0xa8_64 + 16);
    if (a2->f0x34_8 == 0) {
        v9 = 5;
    } else {
        v9 = a2->f0x38_32;
    }
    a1->f0xc4_32 = v9;
    if (a2->f0x40_32 == 0) {
        v10 = (struct s_14073da00_1 *)a1->f0x80_64;
        v11 = sub_1410a9ae0(a2);
        v12 = sub_1456b38f0((uint32_t)v11, v10);
        a1->f0xa0_64 = v12;
        if (__builtin_expect(!!(v12 == 0), 1)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a2->f0x68_8 == 1), 0)) {
        sub_14106a360(((struct s_14106a360_0 *)(((char *)((void *)a1)) + 248)), ((struct s_14106a360_0 *)(((char *)((void *)a2)) + 104)));
    }
    a1->f0xc0_32 = a2->f0x40_32;
    a1->f0xd3_8 = a2->f0x241_8;
    return VCALL(a1, 13)(a1, &g_14a9f69e0, a2);
}

uint64_t sub_1403666e0(struct s_1403666e0_0 *a1, struct s_1403666e0_1 *a2)
{
    struct s_1403666e0_32 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (struct s_1403666e0_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x835cddd7;
    } else {
        sub_140366730(&local_14, v1->f0x14_32, a2->f0x40_32);
        v2 = local_14;
    }
    return sub_1403667f0(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)), v2, *(uint32_u *)(a1->f0xc8_64 + 4));
}

void sub_140366730(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_140366730_32 *v1;
    uint32_t v2;

    if (!(a2 == 1)) {
        if (a2 != 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v1 = (struct s_140366730_32 *)sub_1424380a0(a3);
    } else {
        v1 = (struct s_140366730_32 *)sub_1403667b0(a3);
    }
    v2 = v1->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_140366760(struct s_140366760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0xc0_32 == a2) {
        return;
    }
    a1->f0xc0_32 = a2;
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 != 0) {
            if (a3 != 2) {
                return;
            }
            v1 = sub_142438060(a2);
        } else {
            v1 = sub_1424380a0(a2);
        }
    } else {
        v1 = sub_1403667b0(a2);
    }
    a1->f0xc8_64 = v1;
    return;
}

uint64_t sub_1403667b0(uint32_t a1)
{
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1 == 1 ? (uint32_t)0x41214ebb : 0xa0644bcd, 290)));
}

uint64_t sub_1403667f0(struct s_1403667f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_14631d4e0 *v1;
    int32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc8390)));
    if (a1->f0xc00_32 != 16) {
        v1 = (struct class_14631d4e0 *)sub_144f97130(936);
        if (v1 != NULL) {
            ((struct class_14631d4e0 *)(v1))->ctor();
            ((struct class_14631d4e0 *)(v1))->sub_142aa5540(a2, a3);
            v2 = a1->f0xc00_32;
            a1->f0xc00_32 = v2 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 2944) = v1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390)));
            return (uint64_t)v1;
        }
    }
    v1 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc8390)));
    return (uint64_t)v1;
}

int32_t class_1461ddd90::vf13(uint64_t a2, struct s_140366870_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_1c = a3->f0x18_32;
    v1 = sub_140366900(this, ((struct class_1466e56c0 *)(a3)), &local_1c);
    if ((uint8_t)v1 != 0) {
        sub_140366a00(this, ((struct s_140366a00_1 *)(a3)));
    }
    if (a3->f0x240_8 == 1 && *(uint16_u *)(this->f0x70_64 + 128) <= 1) {
        v2 = 0;
    } else {
        this->f0x2d0_32 = a3->f0x248_32;
        v2 = v1;
    }
    return v2;
}

int32_t sub_140366900(struct class_1461ddd90 *a1, struct s_140366900_1 *a2, void *a3)
{
    struct s_140366900_32 *v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4;
    struct s_140366900_33 *v6;
    uint64_t local_80;
    uint8_t local_78[28];
    uint8_t local_58[16];
    uint8_t local_48[32];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    v1 = (struct s_140366900_32 *)a2->f0x50_64;
    *(uint64_u *)local_78 = v1->f0x0_64;
    *(ptr_u *)&local_78[8] = ((char *)((void *)a2)) + 88;
    *(ptr_u *)&local_78[16] = a3;
    *(uint32_u *)&local_78[24] = 0xffffffff;
    v2 = (void *)sub_141d64cf0(v1->f0x14_32);
    v3 = sub_1410a9ae0(a2);
    sub_14193b1a0((uint32_t)v3, a3);
    if (*(uint32_u *)a2->f0x50_64 == 0) {
        v4 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
        return v4;
    }
    if ((uint8_t)sub_142438570(v2, &local_80, ((struct s_140008d40_0 *)(local_58)), ((struct s_142438570_3 *)(local_78))) == 0) {
        v4 = 0;
    } else {
        sub_141acd010(a1, ((struct s_140008d40_0 *)(local_48)), a2, v2);
        sub_141a205c0(((struct class_1461da3a0 *)(a1)), local_80, ((struct s_140008d40_0 *)(local_48)), a2->f0x4c_32);
        v5 = (void *)a1->f0xa0_64;
        if (v5 != NULL) {
            v6 = ((struct s_140003730_35 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v6->f0x18_32 = *(uint32_u *)&local_78[24];
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
        v4 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    return v4;
}

void sub_140366a00(struct class_1461ddd90 *a1, struct s_140366a00_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint32_t local_3c;

    if (__builtin_expect(!!(a2->f0x234_32 == 0), 1)) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (void *)a2->f0x238_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)v1 == 0) {
            local_3c = 0;
        }
        local_3c = *(uint32_u *)(((char *)(v4)) + v2 + 24);
        if (__builtin_expect(!!((uint8_t)sub_140366900(a1, ((struct class_1466e56c0 *)(a2->f0x238_64 + v2)), &local_3c) != 0), 0)) {
            v5 = (void *)(a2->f0x238_64 + v2);
            if (*(uint32_u *)(((char *)(v5)) + 564) != 0) {
                sub_140366a00(a1, ((struct s_140366a00_1 *)(v5)));
            }
        }
        v3 = v3 + 1;
        v2 = v2 + 584;
        if (v3 >= a2->f0x234_32) break;
    }
    return;
}

void sub_140366b10(struct s_140366b10_0 *a1, struct s_140366b10_1 *a2)
{
    struct s_140366b10_1 *v1;
    struct s_140366b10_34 *v2;
    uint32_t v3, v4, v10, v12, v18, v25;
    void *v5, *v6, *v7, *v21, *v22;
    uint16_t v8, v9, v11, v26, v27;
    struct s_140366b10_32 *v13;
    uint64_t v14, v15, v16, v19, v24;
    bool v17;
    uint8_t v20;
    struct s_140366b10_33 *v23;

    if (__builtin_expect(!!(a1->f0x8_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140366b10_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = (void *)v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + (uint64_t)v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 == 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? (uint64_t)v6 + v4 * v8 : 0) + 10) = v11;
            v10 = v11;
        }
        if (__builtin_expect(!!((uint16_t)v10 != 0xffff), 0)) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        sub_145515410(v2, v7);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == -2) break;
        v15 = *(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * (uint32_t)v14) | (v14 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v15);
        v17 = v14 == v16;
        if (v14 == v16) {
            v18 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v19 = v13->f0x28_64 + ((uint32_t)v14 >> 3);
            v20 = atomic_or8(v19, (uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7)));
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v13, v22, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v22)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v23 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v24 = v23->f0x0_64;
            v25 = v23->f0x8_32;
            v26 = ((uint64_t)v22 - v24) / v25;
            v27 = a2->f0x8_16;
            if (__builtin_expect(!!(v27 != 0xffff), 0)) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v23->f0x28_64 + ((uint32_t)v27 >> 3)) >> ((uint32_t)v27 & 7)) & 1 ? v24 + v25 * v27 : 0) + 8) = v26;
            }
            a2->f0x8_16 = v26;
            a1->f0x0_16 = v26;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v14 = v17 ? v14 : v16;
    }
    __trap("bp");
}

void sub_140366d50(struct s_140368160_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    uint8_t local_ee8[8];
    uint8_t local_b5e[38];
    uint8_t local_b38[2848];

    *(uint64_u *)local_ee8 = 4;
    sub_140368160(a1, ((struct s_140001550_33 *)(local_ee8)));
    if (*(uint32_u *)&local_ee8[4] == 0) {
        return;
    }
    v1 = (uint64_t)local_b38;
    v2 = 0;
    do {
        sub_140203990(((struct class_1465fb480 *)(&g_149ce1e20)), *(uint64_u *)v1, 0, ((void *)(v1 - 928)));
        v3 = *(uint32_u *)&local_ee8[4];
        v2 = v2 + 1;
        v1 = v1 + 944;
    } while (v2 < v3);
    if (v3 != 0) {
        v4 = (uint64_t)local_b5e;
        v5 = (uint64_t)v3 * 944;
        do {
            sub_144de1380(((void *)(v4)));
            *(uint64_u *)(v4 - 826) = 32;
            v4 = v4 + 944;
            v5 = v5 - 944;
        } while (v5 != 0);
    }
    return;
}

void class_1466e56c0::ctor()
{
    struct class_1466e56c0 *self = this;
    uint32_t v1, v2, v12, v14;
    uint32_t v3;
    uint64_t v4, v10, v11, v13;
    uint128_t v5;
    v256_t v6, v7;
    void *v8;
    uint8_t v9;

    v1 = *(uint32_u *)&g_14a9fbd60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        self->ctor_2(1, 0, 0); return;
    }
    *(uint32_u *)&g_14a9fbd60 = v1 - 1;
    v2 = *(uint32_u *)&g_14a9fbd5c;
    v3 = v2 != 31 ? v2 + 1 : 0;
    *(uint32_u *)&g_14a9fbd5c = v3;
    v4 = (int64_t)v3 * 592;
    v5 = *(uint128_u *)(g_14a9f7360 + v4);
    self->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56b8));
    *(uint128_u *)(((char *)((void *)self)) + 8) = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(v256_u *)(g_14a9f7374 + v4);
    v7 = *(v256_u *)(g_14a9f7390 + v4);
    v8 = ((char *)((void *)self)) + 88;
    self->f0x18_32 = *(uint32_u *)(g_14a9f7370 + v4);
    *(v256_u *)&self->f0x1c_64 = v6;
    *(v256_u *)(((char *)((void *)self)) + 56) = v7;
    *(uint128_u *)v8 = 0;
    sub_140367250(((struct s_140003fc0_0 *)(v8)), ((struct s_1400095e0_32 *)(((char *)((void *)&g_14a9f73b0)) + v4)));
    v9 = *(uint8_t *)(g_14a9f73c0 + v4);
    self->f0x68_8 = v9;
    self->f0x70_8 = 0;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        v10 = *(uint64_u *)(g_14a9f7570 + v4);
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)self + 127) & 0xfffffffffffffff0, (v4 + (uint64_t)&g_14a9f73d7) & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)(g_14a9f7578 + v4);
        v12 = *(uint32_u *)(g_14a9f7580 + v4);
        self->f0x210_64 = *(uint64_u *)(g_14a9f7568 + v4);
        self->f0x218_64 = v10;
        self->f0x220_64 = v11;
        self->f0x228_32 = v12;
    }
    sub_140367060(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 560)), ((struct s_1400095e0_32 *)(((char *)((void *)&g_14a9f7588)) + v4)));
    v13 = *(uint64_u *)(g_14a9f7598 + v4);
    v14 = *(uint32_u *)(g_14a9f75a0 + v4);
    *(uint32_u *)&g_14a9fbd68 = *(uint32_u *)&g_14abbef40;
    self->f0x240_64 = v13;
    self->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    self->f0x1c_64 = 0x100000001;
    self->f0x248_32 = v14;
    if (*(uint32_u *)&g_14a9fbd60 != 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140368590)(&g_14a9f7350, 1); return;
}

void sub_140366fb0(struct s_1412f1d80_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    uint8_t local_ee8[8];
    uint8_t local_b5e[38];
    uint8_t local_b38[2848];

    *(uint64_u *)local_ee8 = 4;
    sub_1412f1d80(a1, ((uint64_t)(local_ee8)), 0xffffffff);
    if (*(uint32_u *)&local_ee8[4] == 0) {
        return;
    }
    v1 = (uint64_t)local_b38;
    v2 = 0;
    do {
        sub_140203990(((struct class_1465fb480 *)(&g_149ce1e20)), *(uint64_u *)v1, 0, ((void *)(v1 - 928)));
        v3 = *(uint32_u *)&local_ee8[4];
        v2 = v2 + 1;
        v1 = v1 + 944;
    } while (v2 < v3);
    if (v3 != 0) {
        v4 = (uint64_t)local_b5e;
        v5 = (uint64_t)v3 * 944;
        do {
            sub_144de1380(((void *)(v4)));
            *(uint64_u *)(v4 - 826) = 32;
            v4 = v4 + 944;
            v5 = v5 - 944;
        } while (v5 != 0);
    }
    return;
}

struct s_140367060_0 *sub_140367060(struct s_140367060_0 *a1, struct s_140367060_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6, *v9, *v10, *v11;
    uint64_t v4, v7, v8, v14;
    v256_t v12;
    uint8_t v13;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14572bff0(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 * 584;
    v5 = ((char *)(v2)) + 127;
    v6 = ((char *)(v3)) + 127;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = 0;
    do {
        v9 = ((char *)(v3)) + v8;
        if (v9 == NULL) goto continue_b9;
        *(ptr_u *)v9 = (void *)&g_1466e56b8;
        v10 = ((char *)(v2)) + v8;
        *(uint128_u *)(((char *)(v9)) + 8) = *(uint128_u *)(((char *)(v10)) + 8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint32_u *)(((char *)(v9)) + 24) = 0;
        }
        v11 = ((char *)(v9)) + 88;
        *(uint32_u *)(((char *)(v9)) + 24) = *(uint32_u *)(((char *)(v10)) + 24);
        v12 = *(v256_u *)(((char *)(v10)) + 56);
        *(v256_u *)(((char *)(v9)) + 28) = *(v256_u *)(((char *)(v10)) + 28);
        *(v256_u *)(((char *)(v9)) + 56) = v12;
        *(uint128_u *)v11 = 0;
        sub_140367250(((struct s_140003fc0_0 *)(v11)), ((struct s_1400095e0_32 *)(((char *)(v10)) + 88)));
        v13 = *(uint8_t *)(((char *)(v10)) + 104);
        *(uint8_t *)(((char *)(v9)) + 104) = v13;
        *(uint8_t *)(((char *)(v9)) + 112) = 0;
        if (__builtin_expect(!!(v13 == 1), 0)) {
            v14 = *(uint64_u *)(((char *)(v10)) + 536);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v6 + v8) & 0xfffffffffffffff0, ((uint64_t)v5 + v8) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v9)) + 528) = *(uint64_u *)(((char *)(v10)) + 528);
            *(uint64_u *)(((char *)(v9)) + 536) = v14;
            *(uint64_u *)(((char *)(v9)) + 544) = *(uint64_u *)(((char *)(v10)) + 544);
            *(uint32_u *)(((char *)(v9)) + 552) = *(uint32_u *)(((char *)(v10)) + 552);
        }
        sub_140367060(((struct s_140003fc0_0 *)(((char *)(v9)) + 560)), ((struct s_1400095e0_32 *)(((char *)(v10)) + 560)));
        *(uint64_u *)(((char *)(v9)) + 576) = *(uint64_u *)(((char *)(v10)) + 576);
    continue_b9:
        v8 = v8 + 584;
    } while (v4 != v8);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_140367250(struct s_140367250_0 *a1, struct s_140367250_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30, *v31;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 528);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 528;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 528;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b22;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + (v20 << 5);
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 528;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                v30 = ((char *)(v26)) + (v29 << 5);
                v31 = ((char *)(v30)) + 24;
                *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v22;
                if (*(int8_t *)(((char *)(v22)) + 23) < 0) {
                    *(uint128_u *)v31 = *(uint128_u *)(((char *)(v22)) + 8);
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(v31)), ((void *)(*(uint64_u *)(((char *)(v22)) + 8))), *(uint16_u *)(((char *)(v22)) + 16));
                }
                *(uint32_u *)(((char *)(v30)) + 40) = *(uint32_u *)(((char *)(v22)) + 24);
                v3 = v3 - 1;
            continue_b22:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 528;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void sub_140367450(struct s_140367450_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v8;
    struct s_140367450_32 *v2;
    void *v5, *v6;
    struct s_140367450_33 *v7;
    uint8_t v9, v10, v11;
    uint128_t v12, v13, v14, v15;
    float v16, v17;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_32;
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_140367450_33 *)sub_144dd1230(*(uint32_u *)(((char *)(v6)) + 156));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = v7->f0x10_8;
        v8 = (rdi & 0xffffffffffffff00) | v10;
        v9 = (v10 & 2) >> 1;
    }
    if (__builtin_expect(!!(a1->f0x38_64 == 0), 0)) {
        sub_1456b3ff0(a1);
    }
    v11 = (uint8_t)v8 & 1;
    sub_1403676c0(a1, v11, v9);
    local_78 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_78, &local_c8);
    sub_144ec37c0(&local_48);
    v12 = local_c8;
    v13 = v_fsub32x4(v12, local_48);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    a1->f0x44_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16);
    if (__builtin_expect(!!(a1->f0x51_8 == 1), 0)) {
        local_58 = local_c8;
        sub_1456b4220(a1, v11, &local_58);
    }
    if (__builtin_expect(!!(a1->f0x50_8 == 1), 0)) {
        local_68 = local_c8;
        sub_14243ac00(a1, v11, &local_68);
    }
    local_88 = v12;
    sub_140367660(((struct s_140837590_37 *)(((char *)((void *)a1)) + 20)), &local_88);
    local_98 = v12;
    sub_140367660(((struct s_140837590_37 *)(((char *)((void *)a1)) + 28)), &local_98);
    local_a8 = v12;
    sub_140367660(((struct s_140837590_37 *)(((char *)((void *)a1)) + 36)), &local_a8);
    local_b8 = v12;
    sub_140367660(((struct s_140837590_37 *)(((char *)((void *)a1)) + 44)), &local_b8);
    return;
}

void sub_140367660(struct s_144da31b0_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_140367660_32 *v2;
    void *v3;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140367660_32 *)sub_144da31b0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_28 = v1;
        sub_145020110(((struct s_14501fd90_1 *)(v3)), &local_28, 1);
    }
    return;
}

void sub_1403676c0(struct s_1403676c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v4;
    void *v2, *v8, *v9, *v10, *v11;
    bool v3;
    struct s_1409519a0_0 *v5;
    struct s_1404a7680_0 *v6;
    uint64_t v7;
    uint64_t local_3d0;
    uint8_t local_3c8[752];
    uint8_t local_4e[38];

    if (__builtin_expect(!!(a1->f0x53_8 != 1), 1)) {
        return;
    }
    v1 = (uint8_t)sub_144e6bf20();
    v2 = ((char *)((void *)a1)) + 20;
    v3 = a2 == 0;
    v4 = v3 ? (uint32_t)a3 : (uint32_t)((a3 ^ 1) & v1);
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v5 != NULL && v4 != 0) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0), 0)) {
        sub_1456b43e0(((struct s_140196350_32 *)(&local_3d0)), a1->f0x0_64, v1 == 0 ? 0x4c633d07 : (v3 ? (uint32_t)0x4c633d07 : 0xabf5bcb8));
        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_3d0)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
            v6 = ((struct class_1465fb480 *)(*(ptr_u *)&g_1475a1d18));
            v7 = local_3d0;
            *(uint64_u *)&local_3c8[744] = a1->f0x38_64;
            sub_1404a75b0(v6, v7, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3c8)));
            sub_144de1380(local_4e);
        }
    }
    v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v8 != NULL) {
        v9 = *(ptr_u *)v8;
        VTCALL(v9, 3)(v8, 0xd6ff9582, v9);
        v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        v11 = *(ptr_u *)v10;
        VTCALL(v11, 3)(v10, 0xf997622b, v11);
    }
    return;
}

void sub_140367810(void *a1)
{
    struct s_140367810_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    void *v5;
    uint64_t v6;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1475a0ee0)), &local_20);
    v1 = (struct s_140367810_32 *)sub_145086440(local_20, local_1c, 325);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
    } else {
        sub_140367f60(&local_24);
        v2 = local_24;
        if (v2 == 0) {
            v3 = 0xffffffff;
            *(uint32_u *)a1 = v3;
            return;
        }
        v4 = v1->f0x4_8;
        if (v4 == 0) {
            v3 = 0xffffffff;
            *(uint32_u *)a1 = v3;
            return;
        }
        v5 = ((char *)((void *)v1)) + 8;
        v6 = v4;
        while (*(uint32_u *)(((char *)(v5)) + 4) != v2) {
            if (v6 == 1) {
                v3 = 0xffffffff;
                *(uint32_u *)a1 = v3;
                return;
            }
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 1;
        }
        v3 = *(uint32_u *)v5;
        *(uint32_u *)a1 = v3;
    }
    return;
}

void sub_1403678a0(struct s_1403678a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1403678a0_32 *v7, *v8;

    a1->f0x50_32 = a2;
    v1 = a1->f0x40_32;
    v2 = a1->f0x48_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x48_32 = 0;
        sub_140fdde70(((struct s_140014c20_0 *)(a1))); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x38_64;
        v6 = v3 << 3;
        v7 = ((struct s_1403678a0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_1403678a0_32 *)v7->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)a1->f0x38_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    a1->f0x48_32 = 0;
    sub_140fdde70(((struct s_140014c20_0 *)(a1))); return;
}

void sub_140367930(int32_t a1, uint8_t a2, void *a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[72];

    *(uint32_u *)a4 = 0;
    sub_145534890(local_68, ((void *)("_%02d")), a2);
    v1 = sub_144fc21d0(local_68, *(uint32_u *)(g_149e71a18 + (int64_t)a1 * 40));
    *(uint32_u *)a4 = v1;
    if (a1 > 7) {
        v2 = (void *)&g_1465aa854;
    } else {
        local_70 = v1;
        sub_1425ace60(&local_6c, &local_70, ((void *)(&g_14631fb58)));
        v3 = local_6c;
        *(uint32_u *)a3 = v3;
        if (v3 < 0xfffffffe) {
            return;
        }
        v1 = *(uint32_u *)a4;
        v2 = (void *)&g_14631fb5c;
    }
    local_70 = v1;
    sub_1425ace60(&local_6c, &local_70, v2);
    *(uint32_u *)a3 = local_6c;
    return;
}

void sub_1403679e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v5, v8, v15, v16, v18, v19, v20;
    uint32_t v3, v7, v17;
    uint128_t v4, v10, v11, v12, v13;
    struct s_1403679e0_32 *v6;
    void *v9;
    float v14;
    int32_t v21;
    uint8_t local_4c8[48];
    uint32_t local_498;
    uint8_t local_494[1020];

    v1 = a1;
    v2 = v1 << 4;
    v3 = f32_to_i64_trunc(*(float_u *)(g_1475916b0 + v2 + ((uint64_t)*(uint8_t *)(g_14759178c + v2) << 2) + 208));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(v3 >= *(uint8_t *)(g_14aad3cc0 + v1)), 1)) {
        return;
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint8_t *)&g_14759173c;
    *(uint32_u *)&local_4c8[40] = 256;
    v6 = (struct s_1403679e0_32 *)g_14aace4b0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b5;
        if (*(uint8_t *)v9 != a1) goto continue_b5;
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v6)) + 16))) == 0 || v6->f0x38_32 == 0) goto continue_b5;
        v10 = v_fsub32x4(*(uint128_t *)(v6->f0x8_64 + 592), v4);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32))) > *(float_u *)(g_147591730 + (v5 << 2)))) {
            *(uint32_u *)(local_4c8 + ((uint64_t)v7 << 2) + 48) = v8;
            v7 = v7 + 1;
        }
    continue_b5:
        v6 = ((struct s_1403679e0_32 *)(((char *)((void *)v6)) + 64));
        v8 = v8 + 1;
    } while (v8 != 256);
    *(uint32_u *)&local_4c8[44] = v7;
    if (__builtin_expect(!!(v7 != 1), 0)) {
        if (v7 == 0) {
            return;
        }
        v15 = (uint64_t)v7 << 2;
        v16 = (uint64_t)local_494;
        v17 = local_498;
        v18 = (uint64_t)&local_498;
        v19 = v15 - 4;
        do {
            v20 = *(int32_u *)v16;
            if (*(uint32_u *)(g_14aace4e8 + (v20 << 6)) < *(uint32_u *)(g_14aace4e8 + ((int64_t)(int32_t)v17 << 6))) {
                v18 = v16;
            } else {
                v20 = v17;
            }
            v16 = v16 + 4;
            v17 = v20;
            v19 = v19 - 4;
        } while (v19 != 0);
        if (v18 == (uint64_t)&local_498 + v15) {
            return;
        }
    } else {
        v18 = (uint64_t)&local_498;
    }
    v21 = *(uint32_u *)v18;
    if (v21 != -1) {
        sub_140365830(((struct s_140365830_0 *)(g_14aace4b0 + ((int64_t)v21 << 6))));
    }
    return;
}

void class_1465fa850::dtor()
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465fa850_vtbl *)((void *)&g_1465fa850));
    sub_140367d00(this);
    this->f0x204_32 = 0;
    v1 = this->f0x208_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x200_32 = 0;
    this->f0x208_64 = 0;
    this->f0x1f4_32 = 0;
    v2 = this->f0x1f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x134_32 = 0;
    v3 = this->f0x138_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x124_32 = 0;
    v4 = this->f0x128_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

int32_t sub_140367d00(struct class_1465fa850 *a1)
{
    sub_140367d50(((struct class_1465fa9f0 *)(a1)));
    a1->vt->vf48(a1, ((char *)((void *)a1)) + 272, ((char *)((void *)a1)) + 280);
    a1->vt->vf48(a1, ((char *)((void *)a1)) + 480, ((char *)((void *)a1)) + 488);
    return ((struct class_146650250 *)((struct class_146650250 *)a1))->vf3();
}

void sub_140367d50(struct s_140367d50_0 *a1)
{
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149ce1f40)));
    if (a1 != NULL) {
        a1->f0x2c0_32 = 3;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_149ce1f40))); return;
}

int8_t sub_140367d90(struct s_140367d90_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    uint32_t v4, v6, v7, v10;
    void *v8, *v9;
    uint128_t v11, v12, v13;
    float v14, v15, v16, v17;

    v1 = *(uint8_t *)a1->f0x0_64;
    v2 = *(uint8_t *)(g_14aad3cc0 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = f32_to_i64_trunc(*(float_u *)(g_1475916b0 + v3 + ((uint64_t)*(uint8_t *)(g_14759178c + v3) << 2) + 208));
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = ((char *)((void *)g_14aace4b0)) + v5;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            if (*(uint8_t *)v9 != v1) goto continue_b4;
            v6 = v6 + 1;
            if (v8 == a1) goto continue_b4;
            v10 = *(uint32_u *)(g_14aace4e8 + v5);
            if (v10 == 0 || *(uint32_u *)&g_14aa31a7c - v10 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147591740 + ((uint64_t)*(uint8_t *)&g_14759174c << 2)))) goto continue_b4;
            v11 = v_fsub32x4(*(uint128_t *)(a1->f0x8_64 + 592), *(uint128_u *)(*(uint64_u *)(g_14aace4b8 + v5) + 592));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v16 = *(float_u *)(g_147591730 + ((uint64_t)*(uint8_t *)&g_14759173c << 2));
            v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14));
            v7 = v7 + !(v17 > v16);
            if (v17 > v16) goto continue_b4;
        }
        if (v6 >= v2 || v7 >= v4) break;
    continue_b4:
        if (v5 == 0x3fc0) break;
        v5 = v5 + 64;
    }
    return v7 >= v4;
}

void sub_140367f10(void *a1)
{
    struct s_140367f10_32 *v1;
    struct s_1452e2b10_0 *v2;

    v1 = ((struct s_140367f10_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1452e2b10_0 *)v1->f0x28_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452e2b10(v2, v1->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_140367f60(void *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v8, v9, v10, v11;
    struct s_140367f60_34 *v4;
    struct s_140367f60_35 *v5;
    uint32_t v7;
    uint128_t local_348;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    local_348 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_348, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_228[56] = 109;
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint64_u *)&local_330[8] = 0;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint8_t *)&local_330[16] = 0;
    *(ptr_u *)&local_309[65] = (void *)sub_14243ab30;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[44] = 0x20000;
    *(uint32_u *)&local_228[60] = 2;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    v3 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_228[64] = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = local_330;
    }
    *(ptr_u *)&local_2a1[65] = (void *)sub_14243ab70;
    *(ptr_u *)&local_2a1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_2a1[81] = (void *)sub_140004380;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v4 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_330[8]));
    if (v4 != NULL) {
        v5 = (struct s_140367f60_35 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 145);
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_1413be430(v5->f0xc_32)));
            if (v6 != 0) {
                v7 = *(uint32_u *)v6;
                *(ptr_u *)local_330 = (void *)&g_1466d3e00;
                *(uint32_u *)a1 = v7;
                v8 = *(uint64_u *)&local_2a1[81];
                if (v8 != 0) {
                    ((fn_t)v8)(v3);
                }
                v9 = *(uint64_u *)&local_309[81];
                if (v9 == 0) {
                    return;
                }
                ((fn_t)v9)((uint64_t)local_309 & 0xfffffffffffffff0);
                return;
            }
        }
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    v10 = *(uint64_u *)&local_2a1[81];
    if (v10 != 0) {
        ((fn_t)v10)(v3);
    }
    v11 = *(uint64_u *)&local_309[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_140368160(struct s_140368160_0 *a1, struct s_140368160_1 *a2)
{
    uint32_t v1, v10, v12, v15, v17, v19;
    uint128_t v2, v4, v5, v8;
    struct s_140368160_32 *v3;
    float v6, v7, v11;
    uint64_t v9, v18, v22;
    void *v13, *v14, *v20, *v21;
    struct s_140368160_33 *v16;
    uint32_t local_458;
    uint8_t local_454[12];
    uint8_t local_448[32];
    uint8_t local_428[756];
    uint8_t local_ae[50];

    if (__builtin_expect(!!(!(*(float_u *)(g_149e531bc + ((uint64_t)*(uint8_t *)&g_149e531c8 << 2)) > 0.0f)), 0)) {
        return;
    }
    *(uint128_t *)local_448 = 0;
    if ((uint8_t)sub_1413c2030(((struct s_1413c2030_0 *)(a1)), ((struct s_1413c2030_1 *)(local_448)), 0xffffffff) != 0) {
        local_458 = 0;
        v1 = *(uint32_u *)&local_448[4];
        v2 = v_fsub32x4(*(uint128_t *)&g_149e533f0, *(uint128_u *)a1);
        *(uint32_u *)local_454 = 0x3f800000;
        if (v1 != 0) {
            v3 = ((struct s_140368160_32 *)(*(ptr_u *)&local_448[8]));
            *(uint32_u *)local_428 = 0x3f800000;
            *(ptr_u *)&local_454[4] = ((char *)((void *)a2)) + 16;
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
            v9 = sub_144e66270(v3->f0xc_32);
            sub_1413c1af0(((void *)(a1->f0x28_64)), (uint32_t)v9, local_428, local_454);
            v10 = *(uint32_u *)local_454;
            v11 = *(float_u *)local_428 * a1->f0x30_f32;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
            *(uint64_u *)&local_ae[38] = 0xffffffffffffffff;
            *(uint32_u *)&local_ae[46] = 0;
            sub_1413c1840(((struct s_1413c1840_0 *)(local_428)), v3, v8, v11, v10);
            sub_1412f2660(((struct s_1412f2660_0 *)(a1->f0x28_64)), ((struct s_1402340c0_33 *)(local_428)));
            *(uint32_u *)&local_428[752] = (uint32_t)sub_1403684c0(v8, v3->f0x8_32);
            if (__builtin_expect(!!((uint8_t)sub_1413c17a0(((struct s_1408bffc0_41 *)(v3)), 0, &local_458, 0, 0, ((uint64_t)(local_428))) != 0), 0)) {
                v12 = a2->f0x4_32;
                v13 = *(ptr_u *)&local_454[4];
                a2->f0x4_32 = v12 + 1;
                v14 = ((char *)(v13)) + (uint64_t)v12 * 944;
                sub_14544bea0(((struct s_14544bea0_0 *)(v14)), ((struct s_14544bea0_1 *)(local_428)));
                *(uint64_u *)(((char *)(v14)) + 928) = *(uint64_u *)&local_ae[38];
                *(uint32_u *)(((char *)(v14)) + 936) = *(uint32_u *)&local_ae[46];
                v15 = 1;
            } else {
                v15 = 0;
            }
            sub_144de1380(local_ae);
            if (v1 != 1) {
                v16 = ((struct s_140368160_32 *)(((char *)((void *)v3)) + 24));
                v17 = v15;
                v18 = (uint64_t)v1 - 1;
                do {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    *(uint64_u *)&local_ae[38] = 0xffffffffffffffff;
                    *(uint32_u *)&local_ae[46] = 0;
                    sub_1413c1840(((struct s_1413c1840_0 *)(local_428)), v16, v8, v11, v10);
                    sub_1412f2660(((struct s_1412f2660_0 *)(a1->f0x28_64)), ((struct s_1402340c0_33 *)(local_428)));
                    *(uint32_u *)&local_428[752] = (uint32_t)sub_1403684c0(v8, v16->f0x8_32);
                    if ((uint8_t)sub_1413c17a0(((struct s_1408bffc0_41 *)(v16)), 0, &local_458, v15, v17, ((uint64_t)(local_428))) != 0) {
                        v19 = a2->f0x4_32;
                        *(ptr_u *)&local_448[24] = a2;
                        a2->f0x4_32 = v19 + 1;
                        v20 = *(ptr_u *)&local_454[4];
                        v21 = ((char *)(v20)) + (uint64_t)v19 * 944;
                        sub_14544bea0(((struct s_14544bea0_0 *)(v21)), ((struct s_14544bea0_1 *)(local_428)));
                        *(uint64_u *)(((char *)(v21)) + 928) = *(uint64_u *)&local_ae[38];
                        *(uint32_u *)(((char *)(v21)) + 936) = *(uint32_u *)&local_ae[46];
                        v15 = v15 + 1;
                        v17 = v17 + 1;
                        a2 = ((struct s_140001550_33 *)(*(ptr_u *)&local_448[24]));
                    }
                    sub_144de1380(local_ae);
                    v16 = ((struct s_140368160_32 *)(((char *)((void *)v16)) + 24));
                    v18 = v18 - 1;
                } while (v18 != 0);
            }
        }
    }
    v22 = *(uint64_u *)&local_448[8];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    return;
}

int32_t sub_1403684c0(float a1, uint128_t a2)
{
    uint128_t v1, v5;
    float v2, v3, v4;
    int32_t v6;

    v1 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e53308)), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) - a1, 0.0f)), 0, 32));
    v2 = *(float_u *)(g_149e5319c + ((uint64_t)*(uint8_t *)&g_149e531a8 << 2));
    v3 = *(float_u *)(g_149e5318c + ((uint64_t)*(uint8_t *)&g_149e53198 << 2));
    v4 = f32_fma(v2 - v3, as_f32((uint32_t)v1), v3);
    ((void (*)(FD_ANYARGS))sub_1413c1a70)(  &v5);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)sub_1413c1a90(v4, v3, v2, v5)));
    return v6;
}

void sub_140368560(uint32_t a1, uint32_t a2, struct s_14588a9f0_2 *a3)
{
    uint64_t v1;

    v1 = sub_145eb1a70(a2);
    sub_14243be60(a1, (uint32_t)v1, a3); return;
}

void sub_140368590(struct s_140368590_0 *a1)
{
    struct s_140368da0_0 *v1;
    struct s_140368c30_0 *v2;
    uint32_t v3, v7, v24, v47;
    void *v4, *v6, *v8, *v28, *v42, *v45;
    uint64_t v5, v10, v12, v13, v18, v19, v22, v26, v30, v31, v32, v33, v34, v36, v39, v40, v41, v44,
        v46, v50;
    struct s_144dd33e0_1 *v9;
    int32_t v11, v23, v25;
    int64_t v14, v15;
    struct s_140368590_32 *v16;
    uint8_t v17;
    float v20, v21;
    v256_t v27;
    uint8_t v29, v38;
    struct s_140368590_33 *v35;
    struct s_140368590_34 *v37;
    struct s_144dd33e0_1 *v43;
    struct s_144dd3550_0 *v48;
    struct s_140368590_35 *v49;
    uint8_t local_368[48];
    uint8_t local_338[56];
    uint32_t local_2fc;
    uint8_t local_2f8[28];
    uint8_t local_2c8[88];
    uint8_t local_270[17];
    uint8_t local_249[429];
    uint8_t local_98[28];

    if (__builtin_expect(!!(a1->f0x4a10_32 != 0), 0)) {
        return;
    }
    v1 = (struct s_140368da0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    sub_140368da0(v1, &local_2fc);
    v2 = (struct s_140368c30_0 *)sub_145086440(local_2fc, local_2c8, 315);
    if (v2 == NULL) {
        return;
    }
    *(ptr_u *)&local_338[40] = v2;
    *(uint64_u *)local_2f8 = 0;
    *(uint64_u *)&local_2f8[16] = 0;
    *(uint32_u *)&local_2f8[24] = 0;
    sub_140368c30(v2, ((struct s_140198950_1 *)(local_2f8)));
    v3 = *(uint32_u *)&local_2f8[24];
    *(uint64_u *)&local_368[40] = v3;
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_2f8[16];
        *(ptr_u *)&local_338[48] = ((char *)((void *)a1)) + 8;
        *(uint64_u *)&local_338[32] = (uint64_t)local_249 & 0xfffffffffffffff0;
        v5 = 0;
        for (;;) {
            *(uint128_t *)local_338 = 0;
            v6 = ((char *)(v4)) + (v5 << 3);
            if (__builtin_expect(!!((uint8_t)sub_144e59620(*(uint32_u *)v6, ((struct s_140194450_2 *)(local_338))) == 0), 1)) {
                v7 = 0xffffffff;
            } else {
                v8 = *(ptr_u *)local_338;
                v9 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_338[8]));
                if ((uint8_t)sub_144dd33e0(v8, v9, 174, 0) != 0) {
                    v10 = ((uint64_t)(sub_145086440(*(uint32_u *)v6, local_2c8, 174)));
                    if (v10 == 0) {
                        v7 = 0xffffffff;
                    } else {
                        v11 = *(uint32_u *)(v10 + 4);
                        if (v11 == 0) goto L_b16;
                        v12 = *(uint64_u *)&g_14ab7ef38;
                        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v13;
                        v14 = (uint32_t)v13 & 0x7fffffff;
                        v15 = v14 / v11;
                        if ((int32_t)v15 != v15) __trap("de");
                        v7 = *(uint32_u *)(v10 + ((uint64_t)(uint32_t)(v14 % v11) << 2) + 8);
                    }
                } else if ((uint8_t)sub_144dd33e0(v8, v9, 312, 0) == 0) {
                    v7 = 0xffffffff;
                } else {
                    v7 = *(uint32_u *)v6;
                }
            }
            v16 = (struct s_140368590_32 *)sub_145086440(v7, local_2c8, 312);
            if (v16 != NULL) {
                sub_140368c90(((struct class_1466e56c0 *)(local_2c8)), v16->f0x4_32);
                v17 = v16->f0x8_8;
                if (v17 != -1) {
                    v18 = (uint64_t)local_368 + ((uint32_t)v17 >> 3) + 184;
                    *(uint8_t *)v18 = *(uint8_t *)v18 | (1 << (v17 & 7));
                    *(uint32_u *)&local_2c8[24] = ~*(uint32_u *)&local_2c8[24];
                }
                v19 = *(uint64_u *)&g_14ab7ef38;
                v20 = v16->f0xc_f32;
                v21 = v16->f0x10_f32 - v20;
                v22 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v22;
                *(uint64_u *)&local_2c8[68] = (f32_to_i64_trunc(1000.0f * f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fffff), v21 * 1.1920929e-7f, v20)) << 32) + 1;
                v23 = a1->f0x4a10_32;
                if (v23 > 31) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2c8))->dtor();
                } else {
                    v24 = a1->f0x4a08_32;
                    v25 = v24 == 31 ? 0 : v24 + 1;
                    v26 = *(uint64_u *)&local_338[48] + (int64_t)v25 * 592;
                    *(uint128_u *)(v26 + 8) = *(uint128_u *)&local_2c8[8];
                    *(uint32_u *)(v26 + 24) = *(uint32_u *)&local_2c8[24];
                    v27 = *(v256_u *)&local_2c8[56];
                    *(v256_u *)(v26 + 28) = *(v256_u *)&local_2c8[28];
                    *(v256_u *)(v26 + 56) = v27;
                    sub_14106a4a0(((struct s_140003fc0_0 *)(v26 + 88)), ((struct s_1400095e0_32 *)(local_270)));
                    v28 = (void *)(v26 + 104);
                    v29 = *(uint8_t *)&local_270[16];
                    if (*(uint8_t *)v28 == 1) {
                        if (v29 == 0) {
                            v30 = *(uint64_u *)(v26 + 544);
                            if (v30 != 0) {
                                ((fn_t)v30)((v26 + 127) & 0xfffffffffffffff0);
                            }
                        } else if ((uint64_t)local_2c8 == v26) {
                            *(uint32_u *)(v26 + 552) = *(uint32_u *)&local_249[425];
                        } else {
                            v31 = *(uint64_u *)(v26 + 544);
                            if (v31 != 0) {
                                ((fn_t)v31)((v26 + 127) & 0xfffffffffffffff0);
                            }
                            v32 = *(uint64_u *)&local_249[409];
                            *(uint64_u *)&local_338[24] = v32;
                            if (v32 != 0) {
                                ((fn_t)*(uint64_u *)&local_338[24])((v26 + 127) & 0xfffffffffffffff0, *(uint64_u *)&local_338[32]);
                            }
                            v33 = *(uint64_u *)&local_338[24];
                            *(uint64_u *)(v26 + 528) = *(uint64_u *)&local_249[401];
                            *(uint64_u *)(v26 + 536) = v33;
                            *(uint64_u *)(v26 + 544) = *(uint64_u *)&local_249[417];
                            *(uint32_u *)(v26 + 552) = *(uint32_u *)&local_249[425];
                        }
                    } else if (v29 != 0) {
                        v34 = *(uint64_u *)&local_249[409];
                        if (v34 != 0) {
                            ((fn_t)v34)((v26 + 127) & 0xfffffffffffffff0, *(uint64_u *)&local_338[32]);
                        }
                        *(uint64_u *)(v26 + 528) = *(uint64_u *)&local_249[401];
                        *(uint64_u *)(v26 + 536) = v34;
                        *(uint64_u *)(v26 + 544) = *(uint64_u *)&local_249[417];
                        *(uint32_u *)(v26 + 552) = *(uint32_u *)&local_249[425];
                    }
                    *(uint8_t *)v28 = *(uint8_t *)&local_270[16];
                    sub_14106a6b0(((struct s_140003fc0_0 *)(v26 + 560)), ((struct s_1400095e0_32 *)(local_98)));
                    *(uint64_u *)(v26 + 576) = *(uint64_u *)&local_98[16];
                    *(uint32_u *)(v26 + 584) = *(uint32_u *)&local_98[24];
                    a1->f0x4a08_32 = v25;
                    a1->f0x4a10_32 = v23 + 1;
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2c8))->dtor();
                }
            }
        L_b16:
            v5 = v5 + 1;
            if (*(uint64_u *)&local_368[40] == v5) break;
        }
    }
    v35 = ((struct s_140088f00_0 *)(*(ptr_u *)&local_338[40]));
    if (v35->f0x4_8 == 0) {
        return;
    }
    *(uint64_u *)&local_368[40] = *(uint64_u *)local_2f8;
    v36 = 0;
    do {
        v37 = (struct s_140368590_34 *)sub_145086440(*(uint32_u *)(*(uint64_u *)&local_368[40] + (v36 << 3)), local_2c8, 314);
        if (v37 == NULL) goto continue_b29;
        v38 = v37->f0x4_8;
        if (v38 == 0) goto continue_b29;
        v39 = *(uint64_u *)&g_14ab7ef38;
        v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v40;
        v41 = ((uint32_t)v40 & 0x7fffffff) % v38;
        *(uint128_t *)local_2c8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144e59620(*(uint32_u *)(((char *)((void *)v37)) + (v41 << 3) + 8), ((struct s_140194450_2 *)(local_2c8))) != 0), 1)) {
            v42 = *(ptr_u *)local_2c8;
            v43 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_2c8[8]));
            if ((uint8_t)sub_144dd33e0(v42, v43, 313, 0) == 0) {
                if ((uint8_t)sub_144dd33e0(v42, v43, 174, 0) != 0) {
                    v44 = (uint8_t)sub_144dd33e0(v42, v43, 174, 0) == 0 ? 0 : (uint64_t)v42;
                    v45 = (void *)(v44 + 4);
                    if (*(uint32_u *)v45 != 0) {
                        v46 = 0;
                        do {
                            v47 = *(uint32_u *)(v44 + (v46 << 2) + 8);
                            v48 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                            sub_144dd3330(((void *)(v47)), local_338);
                            v49 = (struct s_140368590_35 *)sub_144dd3550(v48, *(uint32_u *)local_338, 313);
                            if (v49 != NULL) {
                                sub_140368ba0(a1, v49->f0x4_32, v49->f0x8_32);
                            }
                            v46 = v46 + 1;
                        } while (v46 < *(uint32_u *)v45);
                    }
                }
            } else {
                v50 = (uint8_t)sub_144dd33e0(v42, v43, 313, 0) == 0 ? 0 : (uint64_t)v42;
                sub_140368ba0(a1, *(uint32_u *)(v50 + 4), *(uint32_u *)(v50 + 8));
            }
        }
        v35 = ((struct s_140088f00_0 *)(*(ptr_u *)&local_338[40]));
    continue_b29:
        v36 = v36 + 1;
    } while (v36 < v35->f0x4_8);
    return;
}

void sub_140368ba0(struct s_140368ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v8;
    void *v2, *v7;
    uint64_t v3, v5;
    int32_t v6;

    v1 = a1->f0x4a10_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v3 + a1->f0x4a0c_32;
        v6 = v5 + 1;
        v7 = ((char *)(v2)) + (int64_t)(int32_t)(v6 - ((v6 > -1 ? (uint32_t)v6 : (uint32_t)(v5 + 32)) & 0xffffffe0)) * 592;
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(v7))) != 0) {
            sub_141b5dee0(((struct class_1466e56c0 *)(v7)), a2, a3);
            v4 = a1->f0x4a10_32;
        }
        v8 = (uint32_t)v3 + 1;
        v3 = v8;
    } while (v8 < v4);
    return;
}

void sub_140368c30(struct s_140368c30_0 *a1, struct s_140368c30_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5;

    a2->f0x20_64 = 4;
    v1 = a1->f0x4_8;
    v2 = v1 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    v3 = *(uint8_t *)v2;
    a2->f0x8_32 = v1;
    v4 = (v2 + 4) & 0xfffffffffffffffc;
    v5 = *(uint8_t *)v2;
    a2->f0x10_64 = v4;
    a2->f0x18_32 = v5;
    a2->f0x28_64 = (v3 == 0 ? v2 + 1 : v4 + ((uint64_t)v3 << 3)) - (uint64_t)a1;
    return;
}

void sub_140368c90(struct class_1466e56c0 *a1, uint32_t a2)
{
    struct s_140368c90_32 *v1;
    uint32_t v2, v4, v5, v6, v13;
    void *v3, *v12;
    uint64_t v7, v8, v9, v10, v11;
    bool v14;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1475a1620));
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1040 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1040;
    v8 = (uint64_t)(v5 >> 4) * 1040 + ((v5 & 0xf) << 6);
    if (v8 == v7) {
        v9 = 0;
        ((struct class_1466e56c0 *)(a1))->ctor_2(1, v9, 0); return;
    }
    v10 = v7 + 16;
    v11 = v8 + 16;
    for (;;) {
        v12 = ((char *)(v3)) + v11;
        if (*(uint32_u *)(((char *)(v12)) + 8) == a2) break;
        if (v5 == v4) {
            v13 = v4;
            goto continue_b16;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 1040 + (v13 & 0xf)))) goto continue_b16;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b16:
        v11 = (uint64_t)(v13 >> 4) * 1040 + ((v13 & 0xf) << 6) + 16;
        if (v11 == v10) {
            v9 = 0;
            ((struct class_1466e56c0 *)(a1))->ctor_2(1, v9, 0); return;
        }
        v5 = v13;
    }
    v9 = *(uint32_u *)v12;
    ((struct class_1466e56c0 *)(a1))->ctor_2(1, v9, 0); return;
}

void sub_140368da0(struct s_140368da0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v6, v8, v9, v11;
    void *v4;
    float v5, v7, v10, v12;

    if (a1 == NULL) {
        v1 = 0xffffffff;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = a1->f0x4_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = *(uint64_u *)&g_14ab7ef38;
        *(uint64_u *)&g_14ab7ef38 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v1 = 0xffffffff;
    } else {
        v4 = ((char *)((void *)a1)) + 8;
        v5 = 0.0f;
        v6 = 0;
        for (;;) {
            v7 = v5 + *(float_u *)(((char *)((void *)a1)) + (v6 << 3) + 12);
            v6 = v6 + 1;
            if (v2 != v6) {
                v5 = v7;
            } else {
                break;
            }
        }
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v9;
        v10 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v9 & 0x7fffff);
        v11 = v2;
        for (;;) {
            v12 = v10 - *(float_u *)(((char *)(v4)) + 4);
            v10 = v12;
            if (0.0f >= v12) break;
            if (v11 == 1) {
                v1 = 0xffffffff;
                *(uint32_u *)a2 = v1;
                return;
            }
            v4 = ((char *)(v4)) + 8;
            v11 = v11 - 1;
        }
        v1 = *(uint32_u *)v4;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void *sub_140368e50(uint32_t a1)
{
    void *v1, *v7, *v13, *v19, *v25, *v32;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v12, v14, v16, v17, v18, v20, v22, v23, v24, v27, v29, v30,
        v31;
    struct s_140368e50_33 *v3;
    struct s_140368e50_35 *v9;
    struct s_140368e50_36 *v15;
    struct s_140368e50_32 *v21;
    uint64_t v26;
    struct s_140368e50_34 *v28;

    if (__builtin_expect(!!(a1 > 9), 0)) {
        return NULL;
    }
    switch ((uint64_t)a1) {
    case 0: case 1: case 2: case 3:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141417580)(&g_149e71620, 4)   != 0) {
            return (void *)&g_149e71620;
        }
        if ((uint8_t)sub_141417580(((struct class_14631ebf0 *)(&g_149e71678))) != 0) {
            return (void *)&g_149e71678;
        }
        if ((uint8_t)sub_141417580(((struct class_14631ebf0 *)(&g_149e716d0))) != 0) {
            return (void *)&g_149e716d0;
        }
        if ((uint8_t)sub_141417580(((struct class_14631ebf0 *)(&g_149e71728))) != 0) {
            return (void *)&g_149e71728;
        }
        v1 = (uint8_t)sub_141417580(((struct class_14631ebf0 *)(&g_149e71780))) != 0 ? (void *)&g_149e71780 : NULL;
        return v1;
    case 4:
        v2 = *(uint32_u *)&g_149e717e0;
        if (v2 == 0x1ffff) {
            return (void *)&g_149e717d8;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            return (void *)&g_149e717d8;
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                if ((uint32_t)sub_1453209c0(((struct s_14068af00_0 *)(((char *)(v7)) + v4 * v3->f0x8_32))) > 1) break;
                if ((uint32_t)sub_145320be0(((struct s_141ad7ee0_0 *)(*(uint64_u *)&g_149e717e8))) != 0) break;
            }
        }
        return (void *)&g_149e717d8;
    case 5:
        v8 = *(uint32_u *)&g_149e71838;
        if (v8 == 0x1ffff) {
            return (void *)&g_149e71830;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) > 0x1ffff) {
            return (void *)&g_149e71830;
        }
        v12 = v9->f0x30_32;
        if ((v11 & v12) != v12) {
            return (void *)&g_149e71830;
        }
        v13 = (void *)v9->f0x0_64;
        if (v13 != NULL) {
            if ((uint32_t)sub_1453209c0(((struct s_14068af00_0 *)(((char *)(v13)) + v10 * v9->f0x8_32))) > 1) break;
            if ((uint32_t)sub_145320be0(((struct s_141ad7ee0_0 *)(*(uint64_u *)&g_149e71840))) != 0) break;
        }
        return (void *)&g_149e71830;
    case 6:
        v14 = *(uint32_u *)&g_149e71890;
        if (v14 == 0x1ffff) {
            return (void *)&g_149e71888;
        }
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((v14 ^ v17) > 0x1ffff) {
            return (void *)&g_149e71888;
        }
        v18 = v15->f0x30_32;
        if ((v17 & v18) == v18) {
            v19 = (void *)v15->f0x0_64;
            if (v19 != NULL) {
                if ((uint32_t)sub_1453209c0(((struct s_14068af00_0 *)(((char *)(v19)) + v16 * v15->f0x8_32))) > 1) break;
                if ((uint32_t)sub_145320be0(((struct s_141ad7ee0_0 *)(*(uint64_u *)&g_149e71898))) != 0) break;
            }
        }
        return (void *)&g_149e71888;
    case 7:
        v20 = *(uint32_u *)&g_149e718e8;
        if (v20 == 0x1ffff) {
            return (void *)&g_149e718e0;
        }
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((v20 ^ v23) > 0x1ffff) {
            return (void *)&g_149e718e0;
        }
        v24 = v21->f0x30_32;
        if ((v23 & v24) == v24) {
            v25 = (void *)v21->f0x0_64;
            if (v25 != NULL) {
                if ((uint32_t)sub_1453209c0(((struct s_14068af00_0 *)(((char *)(v25)) + v22 * v21->f0x8_32))) > 1) break;
                if ((uint32_t)sub_145320be0(((struct s_141ad7ee0_0 *)(*(uint64_u *)&g_149e718f0))) != 0) break;
            }
        }
        return (void *)&g_149e718e0;
    case 8: case 9:
        v26 = (uint64_t)(a1 - 8) * 88;
        v1 = ((char *)((void *)&g_149e71938)) + v26;
        v27 = *(uint32_u *)(g_149e71940 + v26);
        if (v27 == 0x1ffff) {
            return v1;
        }
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
        v29 = v27 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((v27 ^ v30) > 0x1ffff) {
            return v1;
        }
        v31 = v28->f0x30_32;
        if ((v30 & v31) != v31) {
            return v1;
        }
        v32 = (void *)v28->f0x0_64;
        if (v32 == NULL) {
            return v1;
        }
        if ((uint32_t)sub_1453209c0(((struct s_14068af00_0 *)(((char *)(v32)) + v29 * v28->f0x8_32))) <= 1) {
            if ((uint32_t)sub_145320be0(((struct s_141ad7ee0_0 *)(*(uint64_u *)(g_149e71948 + v26)))) == 0) {
                return v1;
            }
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
}

void sub_140369160(struct s_140369160_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;
    int64_t v3;
    int32_t v4, v6;
    uint32_t v5, v8;
    struct class_1462b03e0 *v7;
    uint8_t local_e0[176];

    if (a1->f0x0_8 != 1) {
        return;
    }
    if ((int32_t)a1->f0xa8_32 > 7) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 176;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        v2 = (uint64_t)local_e0;
        a2 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(a2);
        v2 = (uint64_t)local_e0;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), a2, v3);
    v4 = a1->f0xa8_32;
    if (v4 <= 7) {
        v5 = a1->f0xa0_32;
        v6 = v5 != 7 ? v5 + 1 : 0;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32 + ((int64_t)v6 << 4))), ((struct s_140008d40_0 *)(local_e0)));
        a1->f0xa0_32 = v6;
        a1->f0xa8_32 = v4 + 1;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e0)));
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v8 = a3 == 0x3adb3357 ? 0 : a3;
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->ctor();
    *(uint64_u *)&local_e0[160] = 0;
    *(uint32_u *)&local_e0[16] = 618;
    *(ptr_u *)local_e0 = (void *)&g_1463a85e0;
    *(uint32_u *)&local_e0[172] = a4;
    *(uint32_u *)&local_e0[168] = v8;
    v7->vt->vf1(v7, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

uint64_t sub_1403692a0(struct s_1403692a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_1403692a0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_58[24];
    uint8_t local_40[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_40 = local_58;
        *(uint32_u *)local_58 = a2;
        *(uint64_u *)&local_58[8] = a3;
        *(ptr_u *)&local_40[8] = (void *)sub_141b4b8a0;
        *(uint32_u *)&local_58[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_58[20] = 0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v2 = (struct s_1407e3090_0 *)sub_1407e3090(v2, a1, 0xd30a036b, local_40);
    }
    return (uint64_t)v2;
}
