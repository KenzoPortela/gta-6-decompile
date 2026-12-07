#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/script/script_140748620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/network/network_140d37880.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/network/network_1411c7180.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412069f0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141276510.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/animation/animation_14142d8f0.h"
#include "americas/src/sub_story/game/system/system_141470940.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/audio/audio_1416eeb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/network/network_14172d120.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/script/script_141792e80.h"
#include "americas/src/sub_story/game/animation/animation_141792f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac560.h"
#include "americas/src/sub_story/game/animation/animation_141828460.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/text/text_141895280.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/animation/animation_1418de370.h"
#include "americas/src/sub_story/game/animation/animation_1418e3ea0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_14190dd60.h"
#include "americas/src/sub_story/game/network/network_14190df50.h"
#include "americas/src/sub_story/game/streaming/streaming_141947310.h"
#include "americas/src/sub_story/game/streaming/streaming_141947cc0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8340.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/network/network_141a28700.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeee80.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fc00.h"
#include "americas/src/sub_story/game/frontend/frontend_141b22880.h"
#include "americas/src/sub_story/game/animation/animation_141b228b0.h"
#include "americas/src/sub_story/game/network/network_141b2c5f0.h"
#include "americas/src/sub_story/game/network/network_141b82cb0.h"
#include "americas/src/sub_story/game/animation/animation_141b83210.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5240.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff0b0.h"
#include "americas/src/sub_story/game/peds/peds_14213f990.h"
#include "americas/src/sub_story/game/animation/animation_14213fb00.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/animation/animation_142b8faf0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/scene/scene_142e47b10.h"
#include "americas/src/sub_story/game/scene/scene_142e47c20.h"
#include "americas/src/sub_story/game/physics/physics_1430a5720.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da370.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da430.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_14315af50.h"
#include "americas/src/sub_story/game/animation/animation_14315bb40.h"
#include "americas/src/sub_story/game/animation/animation_14315c310.h"
#include "americas/src/sub_story/game/animation/animation_14315ca30.h"
#include "americas/src/sub_story/game/stats/stats_14315cc30.h"
#include "americas/src/sub_story/game/animation/animation_14315d0c0.h"
#include "americas/src/sub_story/game/animation/animation_14315de90.h"
#include "americas/src/sub_story/game/animation/animation_14315f670.h"
#include "americas/src/sub_story/game/animation/animation_14315f800.h"
#include "americas/src/sub_story/game/physics/physics_14315f9c0.h"
#include "americas/src/sub_story/game/animation/animation_14315fda0.h"
#include "americas/src/sub_story/game/animation/animation_143160860.h"
#include "americas/src/sub_story/game/animation/animation_143160910.h"
#include "americas/src/sub_story/game/animation/animation_143160fe0.h"
#include "americas/src/sub_story/game/animation/animation_1431610d0.h"
#include "americas/src/sub_story/game/animation/animation_1431617c0.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/scene/scene_143401490.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/peds/peds_143d676b0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/camera/camera_144a52d40.h"
#include "americas/src/sub_story/game/camera/camera_144a54010.h"
#include "americas/src/sub_story/game/camera/camera_144a54220.h"
#include "americas/src/sub_story/game/camera/camera_144a54230.h"
#include "americas/src/sub_story/game/camera/camera_144a54240.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/animation/animation_144b844f0.h"
#include "americas/src/sub_story/game/animation/animation_144b85110.h"
#include "americas/src/sub_story/game/physics/physics_144b854d0.h"
#include "americas/src/sub_story/game/physics/physics_144b85630.h"
#include "americas/src/sub_story/game/animation/animation_144b85880.h"
#include "americas/src/sub_story/game/physics/physics_144b85ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145883b50.h"
#include "americas/src/sub_story/game/audio/audio_1459c29e0.h"
#include "americas/src/sub_story/game/peds/peds_1459e8700.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"
#include "americas/src/sub_story/game/animation/animation_145e8d8b0.h"
#include "americas/src/sub_story/game/animation/animation_145f35700.h"
#include "americas/src/sub_story/game/animation/animation_145f35890.h"

struct class_1466dd400 *class_1466dd400::ctor(uint64_t a2, uint32_t a3, struct s_140007b80_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144b5e520_32 *v3;
    void *v4;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = a7;
    v2 = a6;
    v3 = (struct s_144b5e520_32 *)a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466dd400_vtbl *)((void *)&g_1466dd400));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = a2;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 360);
    this->f0x170_32 = 0;
    this->f0x174_64 = a4->f0x0_64;
    this->f0x17c_64 = a4->f0x8_64;
    this->f0x184_64 = v3->f0x0_64;
    this->f0x18c_64 = v3->f0x8_64;
    *(uint128_u *)(((char *)((void *)this)) + 421) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 453) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 480) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 544) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 552) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    this->f0x260_32 = v2;
    this->f0x278_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x27c_64 = 0xbf800000;
    this->f0x284_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x29c_64 = 0xbf800000;
    this->f0x298_32 = 0;
    this->f0x2a4_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_32 = 0xffffffff;
    this->f0x2c4_16 = 256;
    ((struct class_14671ce60 *)((struct class_14671ce60 *)((uint64_t)this + 712)))->ctor();
    sub_140e2db90(((struct s_140e2db90_0 *)(((char *)((void *)this)) + 1056)));
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_32 = 0;
    this->f0x494_8 = this->f0x494_8 & 0xf8;
    sub_140d379e0(((struct s_140249010_0 *)(((char *)((void *)this)) + 1176)));
    this->f0x560_64 = 0;
    this->f0x570_64 = 0;
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)this)) + 1408)));
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)this)) + 1464)));
    this->f0x5f0_64 = 0;
    this->f0x5f8_32 = 0;
    this->f0x600_32 = 0;
    this->f0x648_32 = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)this)) + 1544)));
    this->f0x6b8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1704) = 0;
    this->f0x6c0_32 = 0x1ffff;
    this->f0x6c4_64 = 0x3f00000000000000;
    this->f0x6cc_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1760) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x720_64 = 0xbf800000;
    this->f0x728_64 = 0xbf800000ffffffff;
    if (v1 == 0) {
        sub_140ee7860(((struct s_1400f8e20_33 *)(local_c8)));
        local_a8 = *(uint128_t *)local_c8;
        sub_145335670(&local_a8, &local_b0);
        v1 = local_b0;
    }
    if (this->f0x2b8_64 != v1) {
        this->f0x2b8_64 = v1;
    }
    v4 = (void *)(uint64_t)this->vt;
    this->f0x168_64 = this->f0x118_64;
    ((struct class_1466dd400_vtbl *)v4)->vf135(this, 2);
    sub_140073530(((struct class_14670d520 *)(local_c8)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) != 0) {
        sub_14315f9c0(((struct s_140014c20_0 *)(local_c8)), v1, this->f0x148_32);
    }
    return this;
}

uint64_t class_1465304f0::class_1466dcaa0__deleting_dtor_2_thunk(uint64_t a2)
{
    return ((uint64_t)(((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)((uint64_t)this - 1848)))->deleting_dtor_2(a2)));
}

int32_t class_1465304f0::class_1466dcaa0__vf1_off1848(struct s_144b41590_1 *a2)
{
    uint32_t v1;
    void *v2;

    if (a2->f0x10_32 != 79 || (*(uint32_u *)(((char *)((void *)this)) - 1744) >= 3 && *(uint64_u *)(((char *)((void *)this)) - 1800) != 0) || (*(uint32_u *)(((char *)((void *)this)) - 1640) & 0x1fc0000) != 0x100000) {
        v1 = 7;
    } else if ((a2->f0xb8_8 & 0x10) == 0) {
        v1 = 7;
    } else {
        v2 = ((char *)((void *)this)) + 496;
        sub_14106b6a0(v2, ((struct s_1400016d0_33 *)(a2->f0xa8_64)));
        this->f0x1e8_32 = a2->f0xb8_32;
        this->f0x1ec_32 = a2->f0xbc_32;
        this->f0x1b8_8 = 1;
        v1 = 1;
    }
    return v1;
}

struct class_1466dd400 *class_1466dd400::deleting_dtor(uint32_t a2)
{
    struct s_144b5e960_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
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

struct s_1400705e0_33 *class_1466dd400::vf134()
{
    struct s_144b5ea30_16 *v1;
    uint8_t local_18[16];

    this->f0x728_32 = *(uint32_u *)&g_14abbef44;
    sub_140073530(((struct class_14670d520 *)(local_18)), this->f0x118_32, this->f0x11c_32);
    this->vt->vf135(this, 0);
    this->f0x494_8 = this->f0x494_8 | 4;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf143)(this)   != 0) {
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_18[8]) != 0) {
            if ((uint8_t)sub_141fff0b0(((struct class_1463cdd30 *)(local_18))) == 0) {
                this->vt->vf136(this);
            }
        }
    }
    v1 = (struct s_144b5ea30_16 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x62_8 = 1;
    }
    return v1;
}

void *class_1466dd400::vf139(void *a2)
{
    *(uint32_u *)a2 = this->f0x148_32;
    return a2;
}

float class_1466dd400::vf145()
{
    return as_f32(this->f0x2f8_32);
}

uint64_t sub_144b5eaf0(uint64_t a1, struct s_144b5eaf0_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 17)(a2);
    if ((uint8_t)v1 != 0) {
        a2->f0x398_16 = 257;
    }
    return v1;
}

void *sub_144b5eb20(struct class_1466dd400 *a1)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    void *v5;
    uint8_t local_90[17];
    uint8_t local_78[93];

    v1 = a1->f0x314_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((struct class_14671ca00 *)((struct class_14671ca00 *)local_90))->ctor();
        v2 = a1->f0x318_8;
        v3 = a1->f0x328_32;
        *(uint8_t *)&local_90[16] = v2;
        v4 = a1->f0x310_32;
        *(uint32_u *)&local_90[8] = v2 == 0 ? v4 : (v3 == 0 ? v4 : v3);
        *(uint32_u *)&local_90[12] = v1;
        ((struct class_146712d60 *)((struct class_146712d60 *)local_78))->ctor(((uint64_t)(local_90)));
        *(ptr_u *)local_78 = (void *)&g_146712d10;
        *(uint64_u *)&local_78[80] = 0;
        *(uint32_u *)&local_78[88] = 0;
        *(uint8_t *)&local_78[92] = 0;
        v5 = (void *)sub_145229410(((struct s_140188290_32 *)(*(uint64_u *)&local_78[8])), __noarg, __noarg, ((void *)(__noarg)));
        ((struct class_146712d10 *)((struct class_146712d10 *)local_78))->dtor();
    } else {
        v5 = NULL;
    }
    return v5;
}

void sub_144b5ebc0(void *a1)
{
    sub_1418de370(((struct class_1466dcaa0 *)(((char *)(a1)) - 1840))); return;
}

struct class_1466dcaa0 *class_1466dcaa0::vf4()
{
    struct s_144b5ebd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v19;
    bool v6;
    uint32_t v7, v17, v18;
    void *v9;
    struct class_1466dcaa0 *v10;
    uint128_t v11, v12, v13, v14;
    uint8_t v15;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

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
            v10 = ((struct class_1466dcaa0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x174_64;
            v12 = this->f0x184_64;
            v13 = this->f0x17c_64;
            v14 = this->f0x18c_64;
            v15 = this->f0x8e9_8;
            v16 = this->f0x2b8_64;
            v17 = this->f0x260_32;
            local_70 = this->f0x778_64;
            v18 = this->f0x148_32;
            v19 = this->f0x118_64;
            local_38 = v11;
            local_58 = v12;
            local_48 = v13;
            local_68 = v14;
            ((struct class_1466dcaa0 *)(v10))->deleting_dtor(v19, v18, &local_70, ((uint64_t)(&local_38)), ((uint64_t)(&local_48)), ((uint64_t)(&local_58)), ((uint64_t)(&local_68)), v17, v16, (v15 & 4) >> 2);
            *(uint32_u *)(((char *)((void *)v10)) + 2284) = this->f0x8ec_32;
            sub_144b6ab30(((struct class_1466dd400 *)(v10)), ((struct class_1466dd400 *)(this)));
            *(uint64_u *)(((char *)((void *)v10)) + 2272) = this->f0x8e0_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466dcaa0::vf21()
{
    struct s_144b5ed40_32 *v1;
    uint32_t v2, v3, v5, v7, v11;
    struct s_144b5ed40_33 *v4;
    uint64_t v6, v13, v14, v18, v19, v20, v29;
    uint8_t v8, v27;
    uint128_t v9, v10, v16, v17, v23;
    struct s_144b5ed40_36 *v12;
    struct s_144b844f0_0 *v15;
    struct s_144b5ed40_34 *v21, *v24;
    void *v22;
    float v25;
    bool v26;
    struct s_144b5ed40_35 *v28;
    uint8_t local_68[32];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x2c5_8 = 0;
    v1 = (struct s_144b5ed40_32 *)this->f0x10_64;
    v2 = this->f0xd0_32;
    v3 = (int32_t)(v2 << 7) >> 25;
    v4 = (struct s_144b5ed40_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x174_8 = v4->f0x174_8 | 0x80;
    }
    if (__builtin_expect(!!(v3 != 8), 0)) {
        v5 = this->f0x758_32;
        if (__builtin_expect(!!(v5 == 2), 0)) {
            v1 = (struct s_144b5ed40_32 *)sub_145883b50(((struct s_140003340_34 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1640))));
            if ((uint8_t)sub_144b663a0(this) == 0 || v1 == NULL) {
                *(uint32_u *)local_68 = 0x7f7fffff;
                if (v1 == NULL) goto L_b15;
                v6 = (uint64_t)local_68;
            } else {
                if ((v1->f0xd0_32 & 0x7ff) == 280) {
                    v7 = v1->f0x774_32;
                    if (v7 == -1) {
                        v8 = 0;
                    } else {
                        if (v7 < *(uint32_u *)&g_14abbef44) {
                            v9 = *(uint32_u *)&g_14abbef4c;
                            v1->f0x77c_64 = v_fsub32x4((uint128_t)v1->f0x77c_64, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
                        }
                        v10 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)((this->f0x8e9_8 & 2) == 0) << 2) + 1916);
                        v8 = (uint32_t)v_fcmp_olt32x4(0xbf800000, v10) & (uint32_t)v_fcmp_olt32x4(v10, 0x3ca3d70a);
                    }
                    if (v1->f0x8fb_8 != 0 || (v1->f0x8fa_8 & 1) != 0) {
                        v1->f0x724_32 = (uint32_t)f32_to_i64_trunc(this->f0x7a8_f32 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                    }
                    *(uint32_u *)local_68 = 0x7f7fffff;
                    if ((uint8_t)sub_1430a5720(((struct s_1430a5720_0 *)(v1)), local_68) == 0) goto L_b60;
                    goto L_b59;
                }
                *(uint32_u *)local_68 = 0x7f7fffff;
                v6 = (uint64_t)local_68;
            }
            if ((uint8_t)sub_1430a5720(((struct s_1430a5720_0 *)(v1)), ((void *)(v6))) == 0) goto L_b15;
            v8 = 0;
        L_b59:
            if (this->f0x7a8_f32 >= *(float_u *)local_68) {
                sub_144b66c30(this);
                this->f0x2c5_8 = 1;
                v11 = 0;
                sub_144ecf9b0();
                return v11;
            }
        L_b60:
            if ((v8 & 1) == 0) goto L_b15;
            sub_144b66c30(this);
            this->f0x2c5_8 = 1;
            v11 = 0;
            sub_144ecf9b0();
            return v11;
        }
        if (v3 == 10) {
            if ((this->f0x8e8_8 & 2) == 0) {
                sub_144b61f60(this, 0);
                sub_1418dca10(this, 11, 1, 0);
                goto L_b15;
            }
            sub_144b66c30(this);
            goto L_b15;
        }
        if ((v2 & 0x1f80000) != 0x100000) {
            if (((v5 ^ 3) | (v3 ^ 9)) != 0) {
                if (v3 != 7) goto L_b15;
                if ((uint8_t)sub_1418dc910(this) != 0) goto L_b27;
                if ((uint8_t)sub_144b6a7f0(this) == 0) goto L_b15;
                v12 = (struct s_144b5ed40_36 *)sub_144e371c0(v1->f0x9c_32);
                if (v12 == NULL) {
                    v13 = 8;
                    sub_1418dca10(this, v13, 1, 0);
                    v11 = 0;
                    goto L_b16;
                }
                v12->f0x62_8 = 1;
                v14 = 8;
                sub_1418dca10(this, v14, 1, 0);
                v11 = 0;
                goto L_b16;
            }
        } else if (((v5 ^ 6) | (v3 ^ 4)) == 0 && this->f0x9e0_8 == 0) {
            if ((uint8_t)sub_144b62600(this, local_68) != 0) {
                v15 = (struct s_144b844f0_0 *)this->f0x9c8_64;
                if (v15 != NULL) {
                    v16 = *(uint128_t *)&local_68[16];
                    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_38 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                    sub_144b844f0(v15, v1, &local_38);
                }
            }
        }
        if ((uint8_t)sub_1418dc910(this) == 0) {
            if ((this->f0x8e8_8 & 0xa) == 0) {
                v18 = this->vf144();
                if (v3 != 5 && (uint8_t)v18 == 0 && this->f0x758_32 != 3) goto L_b15;
                v19 = sub_144b68160(this);
            } else {
                v19 = sub_144b66c30(this);
            }
            if ((uint8_t)v19 == 0) goto L_b15;
            this->f0x2c5_8 = 1;
            v11 = 0;
            sub_144ecf9b0();
            return v11;
        }
    L_b27:
        if ((uint8_t)sub_144b68660(this) == 0) goto L_b15;
        v20 = 8;
        sub_1418dca10(this, v20, 1, 0);
        v11 = 0;
    } else {
        v21 = (struct s_144b5ed40_34 *)this->f0x9a0_64;
        if (v21 != NULL) {
            v22 = (void *)v21->f0x780_64;
            if (v22 != NULL) {
                v23 = VCALL(v22, 17)(v22);
                v24 = (struct s_144b5ed40_34 *)this->f0x9a0_64;
                v25 = *(float_u *)&g_14abbef4c;
                v26 = v24->f0x10_16 == 4;
                v27 = (v24->f0x804_8 & 0x40) == 0;
                if (!(v25 + v25 >= as_f32((uint32_t)v23)) && (v26 & v27) == 0) goto L_b15;
            }
        }
        v28 = (struct s_144b5ed40_35 *)sub_144e371c0(v1->f0x9c_32);
        if (v28 == NULL) {
            sub_144b61f60(this, 0);
            v29 = 11;
        } else {
            v28->f0x62_8 = 1;
            sub_144b61f60(this, 0);
            v29 = 11;
        }
        sub_1418dca10(this, v29, 1, 0);
        v11 = 0;
    }
L_b16:
    this->f0x2c5_8 = 1;
    sub_144ecf9b0();
    return v11;
L_b15:
    v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    this->f0x2c5_8 = 1;
    sub_144ecf9b0();
    return v11;
}

uint64_t class_1466dcaa0::vf31()
{
    struct s_144b5f110_33 *v1;
    void *v2, *v3;
    struct s_144b5f110_34 *v4;
    struct class_1463cbb20 *v5, *v6, *v10, *v15, *v21, *v22;
    struct s_144b5f110_35 *v7, *v11;
    struct s_140b9dd00_0 *v8;
    uint128_t v9;
    struct s_144b5f110_36 *v12;
    struct s_14529f360_0 *v13;
    struct s_1412f1610_0 *v14;
    struct s_144b5f110_37 *v16;
    struct s_144b5f110_38 *v17, *v18;
    uint32_t v19, v20;
    struct s_144b5f110_39 *v23;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[28];

    sub_140073530(((struct class_14670d520 *)(local_58)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144eda480(((struct class_14670d520 *)(local_58))) == 0) {
        sub_144b5fa90(this);
    } else if ((uint8_t)sub_14315f670(((struct s_140014c20_0 *)(local_58)), this->f0x148_32) != 0) {
        sub_144b5fa90(this);
    }
    sub_1418de370(this);
    sub_1418dcde0(*(uint32_u *)(this->f0x10_64 + 156), 0);
    v1 = (struct s_144b5f110_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        if (this->f0x758_32 == 2) {
            sub_140998750(((struct s_140998340_0 *)(v1->f0x63c0_64)), 1.0f);
        }
        v2 = ((char *)((void *)v1)) + 8144;
        if (this->f0x788_64 != 0) {
            v3 = ((char *)((void *)this)) + 1920;
            local_48 = *(uint128_u *)v3;
            sub_1409983c0(((struct s_1409983c0_0 *)(v2)), &local_48);
            *(uint128_t *)v3 = 0;
        }
        v4 = (struct s_144b5f110_34 *)this->f0x9c8_64;
        if (v4 != NULL) {
            v4->f0x10_32 = 0;
            sub_144b84750(((struct s_144b844f0_0 *)(v4)), 0.5f);
            sub_144b85ab0(((struct s_1401f7500_107 *)(this->f0x9c8_64)), ((struct s_1409983c0_0 *)(v2)));
        }
    }
    v5 = (struct class_1463cbb20 *)this->f0x9a0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf3)(v5)   != 0) {
            v6 = (struct class_1463cbb20 *)this->f0x9a0_64;
            v7 = (struct s_144b5f110_35 *)v6->f0x7c0_64;
            if (*(uint64_u *)((v7 != NULL ? (uint64_t)v7 : (uint64_t)v6 + 1520) + 80) != 0) {
                v8 = (struct s_140b9dd00_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156)))) + 48))), 0);
                v9 = this->vf145();
                v10 = (struct class_1463cbb20 *)this->f0x9a0_64;
                v11 = (struct s_144b5f110_35 *)v10->f0x7c0_64;
                sub_140b9dd00(v8, ((void *)(*(uint64_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)v10 + 1520) + 80))), v9);
            }
        }
    }
    v12 = (struct s_144b5f110_36 *)this->f0x790_64;
    if (v12 != NULL && v12->f0x830_32 == 1) {
        sub_1430d5d40(v12);
    }
    if (sub_14315ca30(((struct s_140014c20_0 *)(local_58)), this->f0x148_32) != 0 && (this->f0x494_8 & 2) != 0 && (this->f0x8e8_8 & 0x10) != 0 && (this->f0xd0_32 & 0x1fc0000) != 0x2c0000) {
        *(uint64_u *)&local_38[16] = 0x200000000;
        *(uint64_u *)&local_38[8] = 0;
        *(uint32_u *)&local_38[24] = 0;
        *(uint32_u *)local_38 = this->f0x148_32;
        sub_14197b5b0(((struct s_140014c20_0 *)(local_58)), ((struct s_14197b5b0_1 *)(local_38)));
    }
    sub_140e26410(((struct s_140014c20_0 *)(local_58)), this->f0x148_32, 0);
    v13 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((uint8_t)sub_1451565c0(this->f0x888_32, this->f0x8a0_32) != 0 && v13 != NULL) {
        sub_1419f18e0(v13, ((struct class_1461bf888 *)(((char *)((void *)this)) + 2120)));
    }
    if (this->f0x944_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 2352)));
    }
    if (this->f0x95c_32 == 1) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 2376)));
    }
    v14 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v14 != NULL) {
        sub_1412f1610(v14, 0x89861fa1);
    }
    v15 = (struct class_1463cbb20 *)this->f0x9a0_64;
    if (v15 != NULL) {
        v16 = (struct s_144b5f110_37 *)sub_1451b7e20(*(uint32_u *)(this->f0x10_64 + 156));
        if (v16 == NULL) {
            v15->vt->vf0_deleting_dtor(v15, 1);
            this->f0x9a0_64 = 0;
        } else {
            v17 = (struct s_144b5f110_38 *)v15->vt->vf20(v15);
            v18 = (struct s_144b5f110_38 *)v16->f0x80_64;
            if (v18 != v17) {
                if (v17 != NULL) {
                    v19 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v18 = (struct s_144b5f110_38 *)v16->f0x80_64;
                }
                if (v18 != NULL) {
                    v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 0)(v18, 1);
                    }
                }
                v16->f0x80_64 = (uint64_t)v17;
            }
            v21 = (struct class_1463cbb20 *)this->f0x9a0_64;
            v21->vt->vf21(v21, 0);
            v22 = (struct class_1463cbb20 *)this->f0x9a0_64;
            if (v22 != NULL) {
                v22->vt->vf0_deleting_dtor(v22, 1);
            }
            this->f0x9a0_64 = 0;
        }
    }
    if ((this->f0x375_8 & 1) != 0) {
        v23 = (struct s_144b5f110_39 *)sub_1451b7e20(*(uint32_u *)(this->f0x10_64 + 156));
        if (v23 != NULL) {
            v23->f0x88_8 = v23->f0x88_8 & 0xfe;
        }
    }
    return ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf31();
}

int8_t class_1466dcaa0::vf32(uint64_t a2, struct s_140003340_34 *a3)
{
    struct s_144b5f4a0_33 *v1;

    v1 = (struct s_144b5f4a0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (a3 != NULL) {
        v1 = (struct s_144b5f4a0_33 *)v1->f0x660_64;
        if (v1->f0x20_64 != 0 && a3->f0x10_32 == 265) {
            return 0;
        }
    }
    return 1;
}

void class_1466dcaa0::vf33(uint64_t a2, struct s_144b5f4e0_2 *a3)
{
    uint8_t v1;
    struct s_144b5f4e0_33 *v2;
    uint32_t v3, v6, v7;
    int32_t v4;
    uint64_t v5, v8, v10;
    struct s_144b5f4e0_32 *v9;

    v1 = this->f0x8e8_8;
    this->f0x8e8_8 = v1 | 0x10;
    if (a3 != NULL && a3->f0x10_32 == 72) {
        v2 = (struct s_144b5f4e0_33 *)a3->f0xe0_64;
        if (v2 != NULL) {
            v3 = v2->f0xd0_32;
            if ((v3 & 0x7ff) != 1) {
                if ((int32_t)(v3 << 21) >> 21 != 141) {
                    do {
                        v4 = v2->f0x68_32;
                        if (v4 <= 0) break;
                        v5 = 0;
                        for (;;) {
                            if (*(uint64_u *)(((char *)((void *)v2)) + (v5 << 3) + 32) != 0) break;
                            v5 = v5 + 1;
                            if ((uint64_t)v4 == v5) goto break_b7;
                        }
                        v2 = (struct s_144b5f4e0_33 *)v2->f0x20_64;
                        v6 = v2->f0xd0_32;
                    } while ((v6 & 0x7ff) != 141 && (int32_t)(v6 << 21) >> 21 != 1);
                }
            }
        break_b7:
            v7 = v2->f0xd0_32;
            if (__builtin_expect(!!((v7 & 0x7ff) == 141), 1)) {
                v8 = v2->f0x190_64;
            } else {
                if ((int32_t)(v7 << 21) >> 21 != 1) goto L_b1;
                v8 = v2->f0xa70_64;
            }
            if (__builtin_expect(!!(v8 == this->f0x118_64), 0)) {
                this->f0x8e8_8 = v1 & 0xef;
            }
        }
    }
L_b1:
    v9 = (struct s_144b5f4e0_32 *)this->f0x9c8_64;
    if (v9 != NULL) {
        v9->f0x10_32 = 0;
        sub_144b84750(((struct s_144b844f0_0 *)(v9)), 0.5f);
        v10 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156))));
        if (v10 != 0) {
            sub_144b85ab0(((struct s_1401f7500_107 *)(this->f0x9c8_64)), ((struct s_1409983c0_0 *)(v10 + 8144))); return;
        }
    }
    return;
}

int32_t class_1466dcaa0::vf35()
{
    uint32_t v1;
    int8_t v2;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v1 = 0;
    } else {
        v2 = (uint8_t)sub_14315fda0(((struct s_140014c20_0 *)(local_20)), this->f0x148_32, this->f0x2b8_64);
        if (v2 > 3) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(g_1466e02dc + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}

void class_1466dcaa0::vf132(uint8_t a2, uint8_t a3, uint64_t a4)
{
    struct s_144b5f6c0_32 *v1, *v2, *v3, *v14;
    uint32_t v4, v5, v7, v9, v10, v11, v13, v16, v17;
    struct s_144b5f6c0_33 *v6, *v8, *v12, *v15;

    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf132(a2, a3, a4);
    v1 = (struct s_144b5f6c0_32 *)this->f0x488_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v3 = (struct s_144b5f6c0_32 *)this->f0x798_64;
        v2 = (struct s_144b5f6c0_32 *)this->f0x480_64;
        if (__builtin_expect(!!(v3 == v2), 1)) {
            v4 = this->f0x490_32;
            this->f0x7a4_32 = v4;
            return;
        }
        if (v2 != NULL) {
            v5 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v6 = (struct s_144b5f6c0_33 *)v2->f0x18_64;
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            }
            v3 = (struct s_144b5f6c0_32 *)this->f0x798_64;
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v8 = (struct s_144b5f6c0_33 *)v3->f0x18_64;
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v8 != NULL) {
                v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
        }
        v4 = this->f0x490_32;
        this->f0x798_64 = (uint64_t)v2;
    } else {
        if (__builtin_expect(!!(this->f0x798_64 == (uint64_t)v1), 1)) {
            v4 = 0;
            this->f0x7a4_32 = v4;
            return;
        }
        v11 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v12 = (struct s_144b5f6c0_33 *)v1->f0x18_64;
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        }
        v14 = (struct s_144b5f6c0_32 *)this->f0x798_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v15 = (struct s_144b5f6c0_33 *)v14->f0x18_64;
            v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v16 == 1), 0)) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v15 != NULL) {
                v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
        }
        this->f0x798_64 = (uint64_t)v1;
        v4 = 0;
    }
    this->f0x7a4_32 = v4;
    return;
}

void class_1466dcaa0::vf133(struct s_141828460_1 *a2, float a3)
{
    uint32_t v1, v7, v9, v11, v12, v15, v17, v19, v20;
    v256_t v2, v3, v4;
    struct s_144b5f7e0_32 *v5, *v6, *v13, *v14;
    struct s_144b5f7e0_33 *v8, *v10, *v16, *v18;
    uint64_t v21, v22, v23, v25;
    void *v24;
    uint8_t local_90[15];
    uint8_t local_81[89];

    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf133(a2);
    v1 = this->f0x758_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = *(v256_u *)a2;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v4 = *(v256_u *)(((char *)((void *)a2)) + 52);
        *(v256_u *)(((char *)((void *)this)) + 2036) = v4;
        *(v256_u *)(((char *)((void *)this)) + 2016) = v3;
        *(v256_u *)(((char *)((void *)this)) + 1984) = v2;
        v5 = (struct s_144b5f7e0_32 *)a2->f0x58_64;
        v6 = (struct s_144b5f7e0_32 *)this->f0x818_64;
        if (__builtin_expect(!!(v6 == v5), 1)) {
            sub_144b5fa30(this, 0); return;
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v8 = (struct s_144b5f7e0_33 *)v5->f0x18_64;
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            }
            v6 = (struct s_144b5f7e0_32 *)this->f0x818_64;
        }
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            this->f0x818_64 = (uint64_t)v5;
            sub_144b5fa30(this, 0); return;
        }
        v10 = (struct s_144b5f7e0_33 *)v6->f0x18_64;
        v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v11 == 1), 0)) {
            VCALL(v6, 0)(v6, 1, trunc128_256(v4));
        }
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        this->f0x818_64 = (uint64_t)v5;
        sub_144b5fa30(this, 0); return;
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        return;
    }
    v13 = (struct s_144b5f7e0_32 *)a2->f0x58_64;
    v14 = (struct s_144b5f7e0_32 *)this->f0x798_64;
    if (v14 != v13) {
        if (v13 != NULL) {
            v15 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v16 = (struct s_144b5f7e0_33 *)v13->f0x18_64;
            if (v16 != NULL) {
                v17 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            }
            v14 = (struct s_144b5f7e0_32 *)this->f0x798_64;
        }
        if (v14 != NULL) {
            v18 = (struct s_144b5f7e0_33 *)v14->f0x18_64;
            v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v18 != NULL) {
                v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v18, 0)(v18, 1);
                }
            }
        }
        this->f0x798_64 = (uint64_t)v13;
    }
    this->f0x7a4_32 = as_u32(a3);
    v21 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v21 != 0) {
        *(ptr_u *)v21 = v13;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_144b5fa20;
    *(ptr_u *)&local_81[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    if ((uint64_t)this + 1624 == (uint64_t)local_90) {
        v22 = (uint64_t)sub_140004380;
        ((fn_t)v22)(v21);
        return;
    }
    v23 = this->f0x6b8_64;
    v24 = (void *)(((uint64_t)this + 1639) & 0xfffffffffffffff0);
    if (v23 != 0) {
        ((fn_t)v23)(v24, local_90);
        v25 = *(uint64_u *)&local_81[73];
        if (v25 != 0) {
            ((fn_t)v25)(v24, v21);
        }
    } else {
        v25 = (uint64_t)sub_1401167b0;
        ((fn_t)v25)(v24, v21);
    }
    this->f0x6a8_64 = *(uint64_u *)&local_81[65];
    this->f0x6b0_64 = v25;
    v22 = *(uint64_u *)&local_81[81];
    this->f0x6b8_64 = v22;
    if (v22 == 0) {
        return;
    }
    ((fn_t)v22)(v21);
    return;
}

int8_t class_1466dcaa0::vf142()
{
    return sub_1406618e0(this->f0x778_32, 12);
}

int8_t sub_144b5fa20(void *a1, struct s_144b5fa20_1 *a2)
{
    return a2->f0x58_64 == *(uint64_u *)a1;
}

void sub_144b5fa30(struct class_1466dcaa0 *a1, struct class_1466cbc60 *a2)
{
    struct class_1466cbc60 *v1, *v2;
    uint32_t v3;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct class_1466cbc60 *)a1->f0x20_64;
    }
    v2 = a2 != NULL ? a2 : v1;
    if (v2 != NULL && a1->f0x6a8_64 == 0) {
        v3 = a1->f0x7c0_32;
        if (v3 != 0 && v3 != v2->f0x260_32) {
            sub_144a54230(v2, v3);
            sub_144a52d40(v2); return;
        }
    }
    return;
}

void sub_144b5fa90(struct class_1466dcaa0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if ((a1->f0x8e9_8 & 0x10) != 0) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_144b5fae0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_144b5fae0(void *a1)
{
    struct s_144b5fae0_32 *v1;
    uint8_t local_20[16];

    v1 = ((struct s_144b5fae0_32 *)(*(ptr_u *)a1));
    sub_140073530(((struct class_14670d520 *)(local_20)), v1->f0x118_32, v1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        v1->f0x8e9_8 = v1->f0x8e9_8 & 0xef;
        sub_1431610d0(*(uint64_u *)&local_20[8], v1->f0x148_32);
    }
    return;
}

int8_t sub_144b5fb30(struct class_1466dcaa0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144b692f0(a1) ^ 1;
    return v1;
}

void sub_144b5fb50(struct class_1466dcaa0 *a1)
{
    uint8_t v1;
    struct s_144b5fb50_33 *v2;

    if (a1->f0xd4_f32 >= 3.0f) {
        sub_1418dca10(a1, 4, 1, 0);
    }
    if (a1->f0x840_32 == 4) {
        v1 = (uint8_t)sub_144b69150(a1);
        a1->f0x8e8_8 = (a1->f0x8e8_8 & 0xfe) | v1;
        if (v1 != 0) {
            if ((uint8_t)sub_1406618e0(a1->f0x778_32, 22) != 0) {
                sub_1418dca10(a1, 11, 0, 0); return;
            }
        }
        sub_1418dca10(a1, 4, 1, 0);
    }
    v2 = (struct s_144b5fb50_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v2->f0x16e_8 = v2->f0x16e_8 | 0x20;
    }
    return;
}

int32_t sub_144b5fc10(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v16, v20, v21, v34, v35, v49, v62, v66, v67, v85, v102, v117, v120, v122, v128, v129;
    uint64_t v2, v6, v9, v10, v11, v17, v39, v41, v42, v44, v45, v46, v47, v50, v63, v81, v90, v91, v95,
        v96, v101, v118, v123, v171, v175, v177;
    struct s_140264ac0_0 *v3;
    void *v4, *v5, *v14, *v22, *v25, *v51, *v52, *v68, *v71, *v89, *v92, *v97, *v130, *v137, *v176;
    struct s_144b5fc10_33 *v7;
    int16_t v8, v13, v88, v94;
    struct s_14542dfb0_0 *v12;
    struct s_144b5fc10_32 *v15;
    struct s_144b5fc10_39 *v18;
    uint128_t v19, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v55, v56, v57, v59, v65, v69, v70,
        v72, v73, v74, v75, v76, v77, v78, v83, v84, v86, v87, v109, v110, v111, v112, v113, v114, v115,
        v116, v121, v125, v126, v127, v131, v132, v133, v134, v135, v136, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v168, v170;
    struct s_144b5fc10_34 *v36;
    int32_t v37;
    uint8_t v38, v40, v103;
    struct s_144b5fc10_35 *v43;
    bool v48;
    v256_t v53, v104, v105, v106, v172;
    struct s_1450caf90_0 *v54;
    struct s_1450caf90_0 *v58;
    struct s_1450cb0e0_0 *v60;
    struct s_1450cb0e0_0 *v61;
    struct s_144b5fc10_38 *v64;
    float v79, v80, v166, v167, v169;
    struct s_14529f360_0 *v82;
    struct s_1450cb0e0_0 *v93;
    struct s_1450cb0e0_0 *v98;
    struct s_1450cb0e0_0 *v99;
    struct s_1450cb0e0_0 *v100, *v174;
    struct s_144b5fc10_36 *v107;
    struct s_145302dc0_1 *v108;
    struct s_144b5fc10_37 *v119;
    struct s_144b5fc10_40 *v124;
    struct s_1450cb0e0_0 *v173;
    uint128_t local_bd8;
    uint8_t local_bc8[40];
    uint8_t local_ba0[78];
    uint64_t local_b50;
    uint128_t local_b48;
    uint128_t local_b38;
    uint8_t local_b28[16];
    uint128_t local_b18;
    uint128_t local_b08;
    uint128_t local_af8;
    uint128_t local_ae8;
    uint8_t local_ad8[48];
    uint8_t local_aa8[70];
    uint8_t local_a60[188];
    uint8_t local_998[196];
    uint8_t local_8c8[238];
    uint64_t local_7c8;
    uint64_t local_7c0;
    uint64_t local_728;
    uint8_t local_720[281];
    uint8_t local_5f8[20];
    uint8_t local_5d8[164];
    uint8_t local_528[20];
    uint8_t local_508[224];
    uint8_t local_428[864];

    a1->f0x7b8_32 = a1->f0x7b8_32 + 1;
    a1->f0x72c_32 = 0xbf800000;
    if ((a1->f0x494_8 & 1) == 0) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_144b67550((uint16_t)a1->f0x374_32, a1->f0x778_32) != 0) {
            v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v2 != 0) {
                v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
                *(uint8_t *)local_ad8 = 1;
                sub_140264ac0(v3, 0x5b9eea14, local_ad8, 0x8000);
            }
        }
        a1->f0x8f0_8 = 0;
        v4 = ((char *)((void *)a1)) + 2296;
        v5 = ((char *)((void *)a1)) + 1848;
        v6 = a1->f0x10_64;
        if (a1->f0x910_64 != 0) {
            v7 = (struct s_144b5fc10_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
            if (v7 != NULL) {
                v8 = a1->f0x908_16;
                if (v8 != 0) {
                    v9 = 0;
                    do {
                        sub_1453b5fd0(v7->f0x1790_32, ((void *)(v7->f0x1798_64)), *(uint32_u *)(a1->f0x900_64 + (v9 << 2)), a1->f0x910_64);
                        v9 = v9 + 1;
                    } while (v8 != v9);
                }
            }
        }
        a1->f0x908_16 = 0;
        a1->f0x918_64 = v6;
        a1->f0x910_64 = (uint64_t)v5;
        if (a1->f0x90a_16 == 0) {
            v10 = a1->f0x900_64;
            v11 = sub_144d9c140(4, 4);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x90a_16 = 1;
            a1->f0x900_64 = v11;
            if (a1->f0x910_64 == 0) goto L_b15;
        }
        v12 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
        if (v12 != NULL) {
            v14 = (void *)a1->f0x900_64;
            v13 = a1->f0x908_16;
            a1->f0x908_16 = v13 + 1;
            *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2)) = 79;
            sub_1453b9a10(v12, 79, a1->f0x910_64);
        }
    L_b15:
        sub_1418dce40(a1);
        a1->f0x7a0_32 = 0;
        if (__builtin_expect(!!(a1->f0x758_32 == 0), 0)) {
            if ((uint8_t)((struct class_1466dcaa0 *)(a1))->vf144() != 0) {
                if ((uint8_t)sub_1418dc910(a1) == 0) {
                    v15 = (struct s_144b5fc10_32 *)a1->f0x10_64;
                    if (v15 != NULL) {
                        v16 = a1->f0x6c0_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                            if (v18 == NULL) {
                                v19 = *(uint128_t *)&a1->f0x710_32;
                            } else {
                                v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                if (((v20 >> 17) & 0x3ff) != v16 >> 22) {
                                    v19 = *(uint128_t *)&a1->f0x710_32;
                                } else {
                                    v21 = v18->f0x30_32;
                                    if (__builtin_expect(!!((v20 & v21) != v21), 1)) {
                                        v19 = *(uint128_t *)&a1->f0x710_32;
                                    } else {
                                        v22 = (void *)v18->f0x0_64;
                                        if (v22 == NULL) {
                                            v19 = *(uint128_t *)&a1->f0x710_32;
                                        } else {
                                            v23 = a1->f0x714_32;
                                            v24 = a1->f0x718_32;
                                            v25 = ((char *)(v22)) + (uint32_t)v17 * v18->f0x8_32;
                                            v26 = *(uint128_t *)(((char *)(v25)) + 112);
                                            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            v28 = a1->f0x710_32;
                                            v19 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(v25)) + 96), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v25)) + 80), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)(v25)) + 64), v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26))));
                                        }
                                    }
                                }
                            }
                        } else {
                            v19 = *(uint128_t *)&a1->f0x710_32;
                        }
                        v29 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v31 = v_fadd32x4(v19, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)));
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                            *(v256_u *)local_ad8 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_ad8[12] = 0x3f800000;
                            *(uint64_u *)&local_ad8[32] = 0x3f8000003f800000;
                            *(uint64_u *)&local_ad8[40] = 0x3f8000003f800000;
                            if ((uint8_t)sub_144b62600(a1, local_ad8) != 0) {
                                local_b38 = *(uint128_t *)&local_ad8[16];
                                if ((uint8_t)sub_144b68b90(a1, &local_b38) != 0) {
                                    sub_1418dca10(a1, 7, 1, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1418dd6d0(a1) == 0), 0)) {
            v34 = a1->f0x758_32;
            if (v34 != 1) {
                v35 = v34;
            } else {
                if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) goto L_b34;
                sub_1418dcda0(a1);
                v35 = a1->f0x758_32;
            }
            if (v35 == 6) {
                v36 = (struct s_144b5fc10_34 *)a1->f0x9c8_64;
                if (v36 != NULL) {
                    v36->f0x10_32 = 1;
                    sub_144b85880(((struct s_144b85880_0 *)(v36)), *(uint32_u *)(a1->f0x10_64 + 156));
                }
            }
        L_b34:
            v37 = a1->f0x7b8_32;
            if (v37 < 3) {
                v38 = 0;
            } else {
                v39 = sub_1406618e0(a1->f0x778_32, 18);
                if (v37 >= 5) {
                    v40 = a1->f0x2c5_8;
                    a1->f0x2c5_8 = 0;
                    sub_144b61f60(a1, 2);
                    sub_1418dca10(a1, 11, 0, 0);
                    a1->f0x2c5_8 = v40;
                    return 0;
                }
                v38 = v39;
            }
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            v41 = ((struct class_1466dd400 *)(a1))->sub_144b68e20();
            if (v41 != 0) {
                sub_144a9a410(((struct s_144a9a410_0 *)(local_ad8)));
                *(uint64_u *)local_ad8 = v41;
                *(uint32_u *)&local_ad8[12] = 0;
                *(uint32_u *)&local_ad8[20] = 0x8001;
                v42 = sub_1406618e0(a1->f0x778_32, 12);
                v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                *(uint32_u *)&local_ad8[20] = ((uint32_t)((uint8_t)v42 ^ 1) << 1) | 0x8001;
                v44 = v43->f0x20_64;
                for (;;) {
                    if ((uint32_t)v44 == 0x1fffe) break;
                    v45 = (uint64_t)(uint32_t)v44 << 2;
                    v46 = (*(uint32_u *)(v43->f0x28_64 + v45) & 0x1ffff) | (v44 & 0xffffffff00000000);
                    v47 = atomic_cas64((uint64_t)&v43->f0x20_64, v44, v46);
                    v48 = v44 == v47;
                    if (v44 == v47) {
                        v49 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
                        v50 = v43->f0x28_64 + v45;
                        *(uint32_u *)v50 = *(uint32_u *)v50 | v43->f0x30_32;
                        v51 = (void *)v43->f0x0_64;
                        if (v51 == NULL) break;
                        v52 = ((char *)(v51)) + v43->f0x8_32 * (uint32_t)v44;
                        if (v43->f0x18_64 != 0) {
                            sub_14004c030(v43, v52);
                        }
                        v53 = *(v256_u *)local_ad8;
                        v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ad8[40]));
                        *(uint64_u *)&local_bc8[32] = *(uint64_u *)&local_ad8[32];
                        *(v256_u *)local_bc8 = v53;
                        *(ptr_u *)local_ba0 = v54;
                        if (v54 != NULL) {
                            sub_1450caf90(v54, local_ba0);
                        }
                        v55 = *(uint128_t *)local_aa8;
                        v56 = *(uint128_u *)&local_aa8[24];
                        v57 = *(uint128_u *)&local_aa8[40];
                        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a60));
                        *(uint64_u *)&local_ba0[24] = *(uint64_u *)&local_aa8[16];
                        *(uint128_t *)&local_ba0[8] = v55;
                        *(uint128_u *)&local_ba0[32] = v56;
                        v59 = *(uint128_u *)&local_aa8[54];
                        *(uint128_u *)&local_ba0[62] = v59;
                        *(uint128_u *)&local_ba0[48] = v57;
                        local_b50 = (uint64_t)v58;
                        if (v58 != NULL) {
                            sub_1450caf90(v58, &local_b50);
                        }
                        ((struct class_1466d8e00 *)((struct class_1466d8e00 *)v52))->ctor(((struct s_144b40130_1 *)(local_bc8)));
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v52)), 2);
                        v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a60));
                        if (v60 != NULL) {
                            sub_1450cb0e0(v60, local_a60);
                        }
                        *(uint64_u *)local_a60 = 0;
                        v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ad8[40]));
                        if (v61 == NULL) {
                            return 0;
                        }
                        sub_1450cb0e0(v61, &local_ad8[40]);
                        return 0;
                    }
                    v44 = v48 ? v44 : v47;
                }
                __trap("bp");
            }
            v62 = a1->f0x6c0_32;
            v63 = (uint64_t)v62 & 0x1ffff;
            if (__builtin_expect(!!(v63 != 0x1ffff), 0)) {
                v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                if (v64 == NULL) {
                    v65 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v66 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                    if (((v66 >> 17) & 0x3ff) != v62 >> 22) {
                        v65 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v67 = v64->f0x30_32;
                        if ((v66 & v67) != v67) {
                            v65 = *(uint128_t *)&a1->f0x710_32;
                        } else {
                            v68 = (void *)v64->f0x0_64;
                            if (v68 == NULL) {
                                v65 = *(uint128_t *)&a1->f0x710_32;
                            } else {
                                v69 = a1->f0x714_32;
                                v70 = a1->f0x718_32;
                                v71 = ((char *)(v68)) + (uint32_t)v63 * v64->f0x8_32;
                                v72 = *(uint128_t *)(((char *)(v71)) + 112);
                                v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v74 = a1->f0x710_32;
                                v65 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)(((char *)(v71)) + 96), v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)(((char *)(v71)) + 80), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)(((char *)(v71)) + 64), v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72))));
                            }
                        }
                    }
                }
            } else {
                v65 = *(uint128_t *)&a1->f0x710_32;
            }
            v75 = *(uint128_t *)(a1->f0x10_64 + 112);
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = v_fadd32x4(v65, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v76, v76, 1, 3)), 0x4200000042000000, v_fneg32x4(v75)));
            v78 = v_fmul32x4(v77, v77);
            v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
            v80 = as_f32(rsqrtss(as_u32(v79)));
            a1->f0x7b0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79);
            v81 = ((struct class_1466dcaa0 *)(a1))->vf144();
            v82 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v82 != NULL) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->ctor_3();
                sub_144b67800(a1, ((struct class_1466e16d8 *)(local_528)), *(uint32_u *)(a1->f0x10_64 + 156));
                v83 = sub_14151a750(a1->f0x3fc_32);
                *(uint8_t *)&local_508[176] = (uint8_t)sub_144b67e60(a1);
                *(uint32_u *)&local_508[180] = v83;
                sub_144b676c0(a1, &local_bd8);
                ((void (*)(FD_ANYARGS))sub_144b68f80)(a1->f0x3f4_32, *(uint32_u *)(a1->f0x10_64 + 156),   &v84);
                if (v38 == 0) {
                    v85 = a1->f0x778_32;
                    if ((uint8_t)sub_1406618e0(v85, 7) == 0) {
                        if ((uint8_t)sub_1406618e0(v85, 17) == 0) {
                            v86 = ((uint128_t (*)(FD_ANYARGS))sub_144b67e70)(a1, 17);
                            v87 = local_bd8;
                            *(uint32_u *)local_5f8 = v86;
                            *(uint32_u *)&local_5f8[12] = 5;
                            *(uint64_u *)&local_5f8[4] = 0x23f000000;
                            local_b18 = v87;
                            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_ad8))->ctor(((struct s_140007b80_0 *)(local_5f8)), &local_b18);
                            sub_144b68fb0(a1, ((struct s_144b68fb0_1 *)(local_ad8)), v84, ((struct s_140003340_34 *)(local_528)), (uint8_t)v81);
                            sub_1419e18f0(((struct class_14641c458 *)(local_428)), 5, ((struct s_1403f7a80_1 *)(local_ad8)));
                            *(ptr_u *)local_ad8 = (void *)&g_1466e1680;
                            v88 = *(uint16_u *)&local_720[18];
                            if (v88 == 0) goto L_b75;
                            v89 = *(ptr_u *)&local_720[8];
                            v90 = (uint32_t)v88 << 3;
                            v91 = 0;
                            do {
                                v92 = ((char *)(v89)) + v91;
                                v93 = ((struct s_1400016d0_33 *)(*(ptr_u *)v92));
                                if (v93 != NULL) {
                                    sub_1450cb0e0(v93, v92);
                                }
                                v91 = v91 + 8;
                                *(uint64_u *)v92 = 0;
                            } while (v90 != v91);
                        } else {
                            local_b08 = local_bd8;
                            *(uint32_u *)local_5f8 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144b67e70)(a1, 17);
                            *(uint32_u *)&local_5f8[12] = 5;
                            *(uint64_u *)&local_5f8[4] = 0x23f000000;
                            ((struct class_1466e0190 *)((struct class_1466e0190 *)local_ad8))->ctor(((struct s_140007b80_0 *)(local_5f8)), &local_b08);
                            *(uint8_t *)&local_720[280] = 1;
                            sub_144b68fb0(a1, ((struct s_144b68fb0_1 *)(local_ad8)), v84, ((struct s_140003340_34 *)(local_528)), (uint8_t)v81);
                            sub_1418bdee0(((struct class_14641c458 *)(local_428)), 7, ((struct s_1418bdee0_2 *)(local_ad8)));
                            *(ptr_u *)local_ad8 = (void *)&g_1466e1680;
                            v94 = *(uint16_u *)&local_720[18];
                            if (v94 == 0) goto L_b75;
                            v89 = *(ptr_u *)&local_720[8];
                            v95 = (uint32_t)v94 << 3;
                            v96 = 0;
                            do {
                                v97 = ((char *)(v89)) + v96;
                                v98 = ((struct s_1400016d0_33 *)(*(ptr_u *)v97));
                                if (v98 != NULL) {
                                    sub_1450cb0e0(v98, v97);
                                }
                                v96 = v96 + 8;
                                *(uint64_u *)v97 = 0;
                            } while (v95 != v96);
                        }
                        if (v89 != NULL) {
                            sub_144d9c130(((uint64_t)(v89)));
                        }
                    L_b75:
                        v99 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_720));
                        if (v99 != NULL) {
                            sub_1450cb0e0(v99, local_720);
                        }
                        *(uint64_u *)local_720 = 0;
                        v100 = (struct s_1450cb0e0_0 *)local_728;
                        if (v100 == NULL) goto L_144b6054f;
                        v101 = (uint64_t)&local_728;
                        sub_1450cb0e0(v100, ((void *)(v101)));
                        goto L_144b6054f;
                    }
                }
                local_ae8 = local_bd8;
                *(uint32_u *)local_5f8 = (uint32_t)sub_144b67e70(a1);
                *(uint32_u *)&local_5f8[12] = 5;
                *(uint64_u *)&local_5f8[4] = 0x23f000000;
                ((struct class_1466e5460 *)((struct class_1466e5460 *)local_ad8))->ctor(((struct s_140007b80_0 *)(local_5f8)), &local_ae8);
                v102 = *(uint32_u *)&local_528[16];
                v103 = (uint8_t)v81 ^ 1;
                *(uint8_t *)&local_8c8[237] = v103;
                *(uint8_t *)&local_8c8[236] = v103;
                *(uint32_u *)&local_8c8[228] = v84;
                *(uint32_u *)&local_998[192] = v102;
                sub_140792d60(((struct class_1464029b0 *)(local_8c8)), ((struct s_140792d60_1 *)(local_508)));
                v104 = *(v256_u *)&local_508[112];
                v105 = *(v256_u *)&local_508[176];
                *(v256_u *)&local_8c8[132] = *(v256_u *)&local_508[132];
                v106 = *(v256_u *)&local_508[192];
                *(v256_u *)&local_8c8[112] = v104;
                *(v256_u *)&local_8c8[176] = v105;
                *(v256_u *)&local_8c8[192] = v106;
                v107 = (struct s_144b5fc10_36 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v107 != NULL) {
                    v108 = (struct s_145302dc0_1 *)sub_1450021b0(v107->f0x688_64);
                    if (v108 != NULL) {
                        sub_145302dc0(&local_7c0, v108);
                        v109 = *(uint128_t *)(((char *)((void *)v108)) + 112);
                        v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v111 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v110, v110, 1, 3)), 0x4200000042000000, v_fneg32x4(v109)), local_bd8);
                        v112 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)(((char *)((void *)v108)) + 64)), 0, 0, 1, 2, 7);
                        v113 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)(((char *)((void *)v108)) + 80)), 0, 0, 1, 2, 7);
                        v114 = v_shuffle32x4(v_fmul32x4(v111, *(uint128_u *)(((char *)((void *)v108)) + 96)), 0, 0, 1, 2, 7);
                        v115 = v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7));
                        v116 = v_fadd32x4(v_shuffle32x4(v112, v113, 0, 2, 4, 6), v_shuffle32x4(v112, v113, 1, 3, 5, 7));
                        local_af8 = v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7));
                        sub_1451b9ca0(local_aa8, &local_af8);
                        sub_145302dc0(((char *)((void *)a1)) + 2264, v108);
                    }
                }
                v117 = a1->f0x8ec_32;
                if (v117 != 0) {
                    sub_140401e00(((struct s_140401e00_0 *)(local_ad8)), v117);
                }
                if (4.0f >= a1->f0x7b0_f32) {
                    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0) != 0) {
                        v118 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
                        if (v118 != 0) {
                            v119 = (struct s_144b5fc10_37 *)sub_144ecfea0(((void *)(v118)));
                            local_b48 = *(uint128_t *)v119;
                            v120 = v119->f0x10_32;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b48, v120, 1,   &v121);
                            v122 = a1->f0x6c0_32;
                            v123 = (uint64_t)v122 & 0x1ffff;
                            if (__builtin_expect(!!(v123 != 0x1ffff), 0)) {
                                v124 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v122 >> 17) & 0x1f) << 3))));
                                if (v124 == NULL) {
                                    v125 = *(uint128_t *)&a1->f0x6e0_32;
                                    v126 = *(uint128_t *)&a1->f0x700_32;
                                    v127 = *(uint128_t *)&a1->f0x6f0_32;
                                } else {
                                    v128 = *(uint32_u *)(v124->f0x28_64 + (v123 << 2));
                                    if (((v128 >> 17) & 0x3ff) != v122 >> 22) {
                                        v125 = *(uint128_t *)&a1->f0x6e0_32;
                                        v126 = *(uint128_t *)&a1->f0x700_32;
                                        v127 = *(uint128_t *)&a1->f0x6f0_32;
                                    } else {
                                        v129 = v124->f0x30_32;
                                        if ((v128 & v129) != v129) {
                                            v125 = *(uint128_t *)&a1->f0x6e0_32;
                                            v126 = *(uint128_t *)&a1->f0x700_32;
                                            v127 = *(uint128_t *)&a1->f0x6f0_32;
                                        } else {
                                            v130 = (void *)v124->f0x0_64;
                                            if (v130 == NULL) {
                                                v125 = *(uint128_t *)&a1->f0x6e0_32;
                                                v126 = *(uint128_t *)&a1->f0x700_32;
                                                v127 = *(uint128_t *)&a1->f0x6f0_32;
                                            } else {
                                                v131 = a1->f0x6e0_32;
                                                v132 = a1->f0x6e4_32;
                                                v133 = a1->f0x6e8_32;
                                                v134 = a1->f0x704_32;
                                                v135 = a1->f0x6f8_32;
                                                v136 = a1->f0x708_32;
                                                v137 = ((char *)(v130)) + (uint32_t)v123 * v124->f0x8_32;
                                                v138 = *(uint128_t *)(((char *)(v137)) + 64);
                                                v139 = *(uint128_t *)(((char *)(v137)) + 80);
                                                v140 = *(uint128_t *)(((char *)(v137)) + 96);
                                                v141 = a1->f0x6f0_32;
                                                v142 = a1->f0x6f4_32;
                                                v143 = a1->f0x700_32;
                                                v125 = v_fmuladd32x4(v140, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v138)));
                                                v126 = v_fmuladd32x4(v140, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v138)));
                                                v127 = v_fmuladd32x4(v140, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v138)));
                                            }
                                        }
                                    }
                                }
                            } else {
                                v125 = *(uint128_t *)&a1->f0x6e0_32;
                                v126 = *(uint128_t *)&a1->f0x700_32;
                                v127 = *(uint128_t *)&a1->f0x6f0_32;
                            }
                            v144 = v_shuffle32x4(v125, v125, 2, 2, 6, 6);
                            v145 = (uint32_t)v126;
                            v146 = rcpps(v144);
                            v147 = v_fmuladd32x4(v_fmuladd32x4(v144, v146, u128(0xbf800000bf800000, 0xbf800000bf800000)), v146, v_fneg32x4(v146));
                            v148 = (uint32_t)v127;
                            v149 = v_fmuladd32x4(v_fneg32x4(v125), v125, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v150 = rsqrtps(v149);
                            v151 = v144 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v152 = v_fcmp_ugt32x4(v_fadd32x4(v151, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v151));
                            v153 = v_select32x4(v152, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), v149) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v149), v126, 1, 3), v_shuffle64x2(v126, v125, 1, 2), 2, 0, 6, 4), v_fmul32x4(v147, v_shuffle32x4(v145, v145, 0, 0, 0, 0)));
                            v154 = v_select32x4(v152, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v127, v125, 1, 3), v125, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v147, v_shuffle32x4(v148, v148, 0, 0, 0, 0)));
                            v155 = rcpps(v153);
                            v156 = v153 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v157 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v155, u128(0xbf800000bf800000, 0xbf800000bf800000))), v155, v155), v154);
                            v158 = rcpps(v157);
                            v159 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v157 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                            v160 = v_select32x4(v159, v_fmuladd32x4(v_fmuladd32x4(v157, v158, u128(0xbf800000bf800000, 0xbf800000bf800000)), v158, v_fneg32x4(v158)), v157);
                            v161 = v_fmul32x4(v160, v160);
                            v162 = v_fmul32x4(v161, v161);
                            v163 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v162, v162), v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v159 & ((v157 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v160)));
                            v164 = v152 & v_select32x4(v_fcmp_oeq32x4(v153, v156), v_select32x4(v_fcmp_olt32x4(0, v154), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v153, v156), v_fadd32x4(v163, v_select32x4(v_fcmp_olt32x4(v154, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v163));
                            v165 = v_shuffle32x4(v164, v164, 2, 3, 4, 5);
                            v166 = as_f32((uint32_t)v121) - as_f32((uint32_t)v165);
                            v167 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v166), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v168 = fmodf(v167 + v166, 6.2831855f);
                            v169 = as_f32((uint32_t)v168) - v167;
                            v170 = v_select32x4(insert128(v168, (uint32_t)-(int32_t)(v169 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v168, as_u32(v169), 0, 32));
                            if (1.5707964f > f32_max_x86(as_f32((uint32_t)(v170 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v170))) {
                                *(ptr_u *)local_5f8 = (void *)&g_1466e16e8;
                                sub_14087ac50(((struct class_1464029b0 *)(local_5d8)));
                                *(ptr_u *)local_5f8 = (void *)&g_1466e16e8;
                                *(uint32_u *)&local_5f8[16] = 0x471c4000;
                                sub_1411f2c10(((struct class_1464029b0 *)(local_5d8)));
                                v171 = *(uint64_u *)&g_14a955128;
                                *(uint8_t *)&local_5d8[112] = 0;
                                *(uint64_u *)&local_5d8[136] = v171;
                                *(uint64_u *)&local_5d8[120] = 0;
                                *(uint32_u *)&local_5d8[160] = 0xbf800000;
                                *(uint32_u *)&local_5d8[152] = 0;
                                sub_14087ac80(((struct class_1466e16d8 *)(local_5f8)), 0);
                                sub_1411f2b40(((struct class_1466e16d8 *)(local_5f8)), v165);
                                sub_14087ac80(((struct class_1466e16d8 *)(local_5f8)), 1);
                                *(uint32_u *)&local_a60[184] = *(uint32_u *)&local_5f8[16];
                                sub_140792d60(((struct class_1464029b0 *)(local_998)), ((struct s_140792d60_1 *)(local_5d8)));
                                v172 = *(v256_u *)&local_5d8[132];
                                *(v256_u *)&local_998[112] = *(v256_u *)&local_5d8[112];
                                *(v256_u *)&local_998[132] = v172;
                            }
                        }
                    }
                }
                sub_145d257f0(((struct class_14641c458 *)(local_428)), 4, ((struct s_1411f3b50_1 *)(local_ad8)));
                *(ptr_u *)local_ad8 = (void *)&g_1466e5460;
                v173 = (struct s_1450cb0e0_0 *)local_7c0;
                if (v173 != NULL) {
                    sub_1450cb0e0(v173, &local_7c0);
                }
                local_7c0 = 0;
                v174 = (struct s_1450cb0e0_0 *)local_7c8;
                if (v174 != NULL) {
                    v175 = (uint64_t)&local_7c8;
                    sub_1450cb0e0(v174, ((void *)(v175)));
                }
            L_144b6054f:
                sub_140f20540(v82, ((struct class_1461bf888 *)(local_ad8)), ((struct class_14641c458 *)(local_428)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2120)), ((struct class_1461bf888 *)(local_ad8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->dtor();
            }
            if ((uint8_t)sub_1406618e0(a1->f0x778_32, 14) != 0) {
                if (a1->f0x788_64 == 0) {
                    v176 = (void *)(((char *)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(a1->f0x10_64 + 156), 14)))   + 8144);
                    *(uint128_t *)&a1->f0x780_64 = 0;
                    a1->f0x780_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144b66270)), 0, ((char *)((void *)a1)) + 1928)));
                    v177 = a1->f0x780_64;
                    *(uint64_u *)&local_b28[8] = a1->f0x788_64;
                    *(uint64_u *)local_b28 = v177;
                    sub_140d6b1e0(v176, local_b28);
                }
            }
            sub_1418dcde0(*(uint32_u *)(a1->f0x10_64 + 156), 1);
        } else {
            a1->f0x2c5_8 = 0;
            sub_144b66c30(a1);
            a1->f0x2c5_8 = 1;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_144b60ed0(struct class_1466dcaa0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v24, v27, v31, v41, v46, v63;
    struct s_144b60ed0_32 *v2, *v9, *v18, *v32;
    bool v7, v42;
    struct s_140264ac0_0 *v8;
    uint128_t v10, v11, v12, v13, v20, v21, v22, v25, v26, v35, v36, v37, v38, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v62, v64;
    float v14, v15, v28, v61;
    void *v16, *v17, *v19, *v34, *v47;
    uint32_t v23, v39, v40, v43, v44, v45, v66, v69;
    struct s_140264ac0_0 *v29;
    uint8_t v30, v65, v68;
    struct s_1403e5eb0_0 *v33;
    struct s_144b60ed0_34 *v67;
    struct s_144b60ed0_35 *v70;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[216];

    if ((uint8_t)((struct class_1466dd400 *)(a1))->sub_144b67580() == 0) {
        return 1;
    }
    if ((a1->f0x494_8 & 1) == 0) {
        return 1;
    }
    if ((uint8_t)sub_144b675f0(a1) != 0) {
        v1 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        return 0;
    }
    v2 = (struct s_144b60ed0_32 *)a1->f0x10_64;
    if (sub_144e58980(v2->f0x9c_32) != 0) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf135(3);
        v3 = __clobbered_r8;
        v4 = 11;
        v5 = (v3 & 0xffffffffffffff00) | 1;
        sub_1418dca10(a1, v4, v5, 0);
        return 0;
    }
    if ((uint8_t)sub_144b67620(a1, v2) != 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        return 0;
    }
    if (a1->f0x758_32 == 2) {
        if ((uint8_t)sub_144b62b80(a1) != 0) {
            sub_144b62cd0(a1);
        }
    }
    v6 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = v6 == 0;
    if (!v7) {
        v8 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
        *(uint8_t *)local_178 = 1;
        sub_140264ac0(v8, 0xeddee86b, local_178, 1);
    }
    if ((uint8_t)sub_1418dc900((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) != 0) {
        sub_1418dca50(a1);
        if (a1->f0x3bc_8 == 1) {
            sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_178);
            v9 = (struct s_144b60ed0_32 *)a1->f0x10_64;
            v10 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), *(uint128_u *)&local_178[48]);
            v13 = v_fmul32x4(v12, v12);
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            if (a1->f0x3c0_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)))) {
                v16 = ((char *)((void *)a1)) + 2352;
                if (a1->f0x944_32 != 1) {
                    sub_1412069f0(((struct class_146400d50 *)(v16)), 0xfbf2c2c5, v9);
                }
                v17 = ((char *)((void *)a1)) + 2376;
                if (a1->f0x95c_32 != 1) {
                    sub_1412069f0(((struct class_146400d50 *)(v17)), 0x69c64599, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                }
                *(uint8_t *)local_178 = a1->f0x3b8_8;
                sub_140d83e20(((struct class_146400d50 *)(v16)), ((uint64_t)(local_178)));
                *(uint8_t *)local_178 = a1->f0x3b8_8;
                sub_140d83e20(((struct class_146400d50 *)(v17)), ((uint64_t)(local_178)));
            }
        }
    }
    v18 = (struct s_144b60ed0_32 *)a1->f0x10_64;
    v19 = ((char *)((void *)a1)) + 1728;
    v20 = *(uint128_t *)(((char *)((void *)v18)) + 112);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_145f35700(((struct s_145f35700_0 *)(v19)), local_178);
    v22 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), *(uint128_u *)&local_178[48]);
    v23 = v18->f0x9c_32;
    v24 = sub_144e63d10(v23);
    v25 = v_fmul32x4(v22, v22);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (v24 != 0 && 4.0f >= as_f32((uint32_t)v26)) {
        v27 = sub_144e63d10(v23) + 545;
        *(uint8_t *)v27 = *(uint8_t *)v27 | 1;
    }
    v28 = a1->f0x3f0_f32;
    if (v28 * v28 >= as_f32((uint32_t)v26)) {
        sub_1418dda50(a1);
        if (!v7) {
            v29 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
            *(uint8_t *)local_178 = 1;
            sub_140264ac0(v29, 0xc1663f52, local_178, 1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1418dc980(a1) != 0), 1)) {
        if (a1->f0x758_32 != 3) {
            sub_144b61f60(a1, 1);
            v1 = 11;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            return 0;
        }
        v1 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        return 0;
    }
    if (a1->f0x554_32 == 0) {
        v30 = 0;
    } else {
        if (a1->f0x68_32 >= 3 && a1->f0x30_64 != 0) {
            if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
                v30 = 0;
                goto L_b42;
            }
        }
        v31 = sub_144b66c30(a1);
        v30 = 1;
        if ((uint8_t)v31 != 0) {
            return 0;
        }
    }
L_b42:
    v32 = (struct s_144b60ed0_32 *)a1->f0x10_64;
    v33 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v32->f0x9c_32);
    v34 = ((char *)((void *)a1)) + 2120;
    if ((uint8_t)sub_1451565c0(a1->f0x888_32, a1->f0x8a0_32) != 0) {
        if (v33 != NULL) {
            if ((uint8_t)sub_1407fb410(v33, ((struct class_1461bf888 *)(v34))) != 0) {
                if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                    v3 = __clobbered_r8;
                    v4 = 5;
                    v5 = (v3 & 0xffffffffffffff00) | 1;
                    sub_1418dca10(a1, v4, v5, 0);
                    return 0;
                }
                if (__builtin_expect(!!((a1->f0x758_32 & 0xfffffffe) != 2), 0)) {
                    v30 = 1;
                    goto L_b58;
                }
                if ((uint8_t)sub_140c24af0(v32) == 0) goto L_b58;
                v30 = 1;
                goto L_b58;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1406618e0(a1->f0x778_32, 11) == 0), 0)) {
            if ((a1->f0x758_32 & 0xfffffffe) != 2) {
                if (a1->f0xd4_f32 >= 0.5f) {
                    if ((uint8_t)sub_14173aab0(v32, 1, 0.15f, 0.2f) != 0) {
                        sub_145f35700(((struct s_145f35700_0 *)(v19)), local_178);
                        v35 = *(uint128_t *)(a1->f0x10_64 + 112);
                        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v37 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v36, v36, 1, 3)), 0x4200000042000000, v_fneg32x4(v35)), *(uint128_u *)&local_178[48]);
                        v38 = v_fmul32x4(v37, v37);
                        if (0.16000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                            v30 = 1;
                        }
                    }
                }
            }
        }
    }
L_b58:
    v39 = a1->f0x888_32;
    v40 = a1->f0x8a0_32;
    v41 = sub_1451565c0(v39, v40);
    v42 = v33 == NULL;
    if (v42 || (uint8_t)v41 == 0) {
        v43 = v39;
        v44 = v40;
    } else {
        v45 = a1->f0x758_32;
        if (v45 == 3 || v45 == 0) {
            v46 = sub_1418dc940(a1);
            sub_144b676c0(a1, &local_1b8);
            v47 = (void *)a1->f0x8d8_64;
            if (v47 != NULL) {
                sub_145f35700(((struct s_145f35700_0 *)(v19)), local_178);
                v48 = *(uint128_t *)(((char *)(v47)) + 112);
                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v50 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v48)), *(uint128_u *)&local_178[48]);
                v51 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)(v47)) + 64)), 0, 0, 1, 2, 7);
                v52 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)(v47)) + 80)), 0, 0, 1, 2, 7);
                v53 = v_shuffle32x4(v_fmul32x4(v50, *(uint128_u *)(((char *)(v47)) + 96)), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
                local_1b8 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
            }
            if ((uint8_t)v46 == 0) {
                if ((uint8_t)sub_1406618e0(a1->f0x778_32, 9) == 0) goto L_b69;
                sub_140e5d2f0(v33, &local_198, ((struct class_1461bf888 *)(v34)));
                v56 = v_fsub32x4(local_1b8, local_198);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                sub_144f7ac60(local_178);
                v59 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)local_178), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                if (!(f32_fma(-v61, v61, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))) >= 0.010000001f)) goto L_b69;
                v62 = local_1b8;
                v63 = (uint64_t)local_1a8;
            } else {
                v62 = local_1b8;
                v63 = (uint64_t)local_188;
            }
            *(uint128_t *)v63 = v62;
            sub_1405bd470(v33, ((void *)(v63)), 0, ((struct class_1461bf888 *)(v34)));
            sub_144b67800(a1, ((struct class_1466e16d8 *)(local_178)), *(uint32_u *)(a1->f0x10_64 + 156));
            v64 = sub_14151a750(a1->f0x3fc_32);
            *(uint8_t *)&local_178[208] = (uint8_t)sub_144b67e60(a1);
            *(uint32_u *)&local_178[212] = v64;
            sub_1405bd7f0(v33, ((struct s_140003340_34 *)(local_178)), ((struct class_1461bf888 *)(v34)));
        }
    L_b69:
        *(uint32_u *)local_178 = (uint32_t)sub_144b67e70(a1);
        *(uint32_u *)&local_178[12] = 5;
        *(uint64_u *)&local_178[4] = 0x23f000000;
        sub_140d498f0(v33, ((struct s_14040bfb0_1 *)(local_178)), ((struct class_1461bf888 *)(v34)));
        v43 = a1->f0x888_32;
        v44 = a1->f0x8a0_32;
    }
    if ((uint8_t)sub_1451565c0(v43, v44) == 0 || v42) {
        v65 = 0;
    } else if (!(a1->f0xd4_f32 > 1.0f)) {
        v65 = 0;
    } else {
        v65 = (uint8_t)sub_1403e5eb0(v33, ((struct class_1461bf888 *)(v34)));
    }
    v66 = a1->f0x68_32;
    v67 = (struct s_144b60ed0_34 *)a1->f0x20_64;
    v68 = (v67 == NULL) | (v66 == 0);
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | v68;
    if (v68 != 0 || (v67->f0xc5_8 & 4) == 0) {
        v69 = v66;
    } else {
        if ((uint8_t)sub_144b68160(a1) != 0) {
            return 0;
        }
        v69 = a1->f0x68_32;
        v3 = __clobbered_r8;
    }
    v70 = (struct s_144b60ed0_35 *)a1->f0x28_64;
    if (__builtin_expect(!!(((v70 == NULL) | (v69 < 2)) == 0), 1)) {
        if (__builtin_expect(!!((v30 | v65 | (uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)(v70->f0xd0_32 << 21) >> 21))) == 0), 1)) {
            return 0;
        }
        if ((uint8_t)sub_1418dc910(a1) != 0) {
            if (v65 == 0) {
                v3 = __clobbered_r8;
                v4 = 8;
                v5 = (v3 & 0xffffffffffffff00) | 1;
                sub_1418dca10(a1, v4, v5, 0);
                return 0;
            }
            v3 = __clobbered_r8;
            v4 = 1;
            v5 = (v3 & 0xffffffffffffff00) | 1;
            sub_1418dca10(a1, v4, v5, 0);
            return 0;
        }
    } else if (v65 == 0) {
        if (v30 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1418dc910(a1) != 0) {
            v4 = 8;
            v5 = (v3 & 0xffffffffffffff00) | 1;
            sub_1418dca10(a1, v4, v5, 0);
            return 0;
        }
    } else if ((uint8_t)sub_1418dc910(a1) != 0) {
        v4 = 1;
        v5 = (v3 & 0xffffffffffffff00) | 1;
        sub_1418dca10(a1, v4, v5, 0);
        return 0;
    }
    if ((a1->f0x8e8_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1406618e0(a1->f0x778_32, 11) != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140c24af0)(a1->f0x10_64, 11)   == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144b68160(a1) != 0) {
        return 0;
    }
    if (a1->f0x758_32 != 3) {
        v4 = 1;
        v5 = 0;
        sub_1418dca10(a1, v4, v5, 0);
        return 0;
    }
    v3 = __clobbered_r8;
    v4 = 8;
    v5 = (v3 & 0xffffffffffffff00) | 1;
    sub_1418dca10(a1, v4, v5, 0);
    return 0;
}

void sub_144b61700(struct class_1466dcaa0 *a1)
{
    uint64_t v1, v4, v7;
    struct s_140264ac0_0 *v2;
    struct s_144b61700_33 *v3;
    struct s_144b61700_34 *v5;
    int16_t v6;
    uint8_t local_21;

    if ((uint8_t)sub_144b67550((uint16_t)a1->f0x374_32, a1->f0x778_32) != 0) {
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_21 = 0;
            sub_140264ac0(v2, 0x5b9eea14, &local_21, 0x8000);
        }
    }
    if (a1->f0x758_32 == 6) {
        v3 = (struct s_144b61700_33 *)a1->f0x9c8_64;
        if (v3 != NULL) {
            v3->f0x10_32 = 0;
            sub_144b84750(((struct s_144b844f0_0 *)(v3)), 0.5f);
            v4 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v4 != 0) {
                sub_144b85ab0(((struct s_1401f7500_107 *)(a1->f0x9c8_64)), ((struct s_1409983c0_0 *)(v4 + 8144)));
            }
        }
    }
    if (a1->f0x910_64 != 0) {
        v5 = (struct s_144b61700_34 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2296)));
        if (v5 != NULL) {
            v6 = a1->f0x908_16;
            if (v6 != 0) {
                v7 = 0;
                do {
                    sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(a1->f0x900_64 + (v7 << 2)), a1->f0x910_64);
                    v7 = v7 + 1;
                } while (v6 != v7);
            }
        }
    }
    a1->f0x908_16 = 0;
    a1->f0x918_64 = 0;
    return;
}

void sub_144b61830(struct class_1466dcaa0 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x888_32, a1->f0x8a0_32) != 0) {
        v2 = ((char *)((void *)a1)) + 2120;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) == 0) {
            sub_1419f18e0(v1, ((struct class_1461bf888 *)(v2)));
        }
    }
    sub_144b673f0(a1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_144b618b0(struct class_1466dcaa0 *a1)
{
    struct s_14529f360_0 *v1;

    if (a1->f0xd4_f32 >= 5.0f) {
        sub_1418dca10(a1, 8, 1, 0);
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_1451565c0(a1->f0x888_32, a1->f0x8a0_32) != 0) {
        if (v1 != NULL) {
            if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2120))) != 0) {
                sub_144b673f0(a1); return;
            }
        }
        return;
    }
    sub_144b673f0(a1); return;
}

int32_t sub_144b61940(struct class_1466dcaa0 *a1)
{
    struct s_1430d5e70_0 *v1;
    struct s_144b61940_32 *v2;
    uint8_t v3;
    int32_t v4, v5;
    uint8_t local_68[72];

    v1 = (struct s_1430d5e70_0 *)sub_144b66fe0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x758_32 == 1 && (a1->f0x68_32 == 0 || a1->f0x20_64 == 0)) {
        v2 = (struct s_144b61940_32 *)sub_1418dcda0(a1);
        if (v2 != NULL) {
            v2->f0x40a_8 = v2->f0x40a_8 | 2;
            sub_144a54220(((struct s_1403d5a90_0 *)(v2)), 1);
        }
    }
    if ((uint8_t)sub_144b62520(a1->f0x2e4_32, a1->f0x494_8) == 0) {
        v3 = 0;
    } else {
        sub_144b67090(a1);
        v3 = 5;
    }
    v4 = (uint8_t)sub_1406618e0(a1->f0x778_32, 8) == 0 ? (uint32_t)v3 : (uint32_t)(v3 | 8);
    v5 = a1->f0x758_32 != 1 ? v4 : (uint32_t)(uint8_t)(v4 + 32);
    sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_68);
    if (__builtin_expect(!!((uint8_t)sub_1430d5e70(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_68, v5, ((uint64_t)(&g_14a955158))) == 0), 1)) {
        return 1;
    }
    sub_140073530(((struct class_14670d520 *)(local_68)), a1->f0x118_32, a1->f0x11c_32);
    sub_1418dd9f0(((struct class_14670d520 *)(local_68)), ((struct s_140463520_32 *)(((char *)((void *)v1)) + 16)), a1->f0x148_32);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
}

void sub_144b61a70(struct class_1466dcaa0 *a1)
{
    struct s_1410da630_0 *v1;
    bool v2;
    int8_t v3, v6, v7;
    uint64_t v4, v10, v11;
    struct s_1430d5e10_0 *v5;
    struct s_140e23c50_0 *v8;
    uint32_t v9;
    uint8_t local_40[16];

    if (__builtin_expect(!!(a1->f0xd4_f32 >= 10.0f), 1)) {
        sub_144b61f60(a1, 1);
        sub_1418dca10(a1, 11, 1, 0); return;
    }
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1410da630_0 *)a1->f0x20_64;
    }
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v3 = 0;
    } else {
        v4 = sub_1410da630(v1);
        v3 = (uint8_t)v4 ^ 1;
    }
    v5 = (struct s_1430d5e10_0 *)a1->f0x790_64;
    if (v5 == NULL) {
        sub_1430d5e10(0);
    } else {
        v6 = (uint8_t)sub_1430d6ad0(v5);
        v7 = v6 ^ 1;
        if (((uint8_t)sub_1430d5e10(v5) | v7) != 1) {
            return;
        }
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v1 = (struct s_1410da630_0 *)__clobbered_rcx;
            goto L_b17;
        }
    }
    v8 = (struct s_140e23c50_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 != NULL) {
        *(uint64_u *)&local_40[8] = 2;
        *(uint64_u *)local_40 = 0x3f000000bf800000;
        sub_140e232d0(v8, 0x9072a713, 3, 0.25f, 0, 0, ((uint64_t)(local_40)));
    }
    if (v2) {
        v1 = (struct s_1410da630_0 *)__clobbered_rcx;
    } else {
        sub_144a54220(((struct s_1403d5a90_0 *)(v1)), 0);
    }
L_b17:
    if (v3 != 0) {
        return;
    }
    v9 = a1->f0x758_32;
    if (v9 == 2) {
        return;
    }
    if ((uint8_t)sub_1418dc900(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) == 0) {
        if (v9 == 3) {
            v10 = 8;
            v11 = 0;
            sub_1418dca10(a1, v10, v11, 0);
            return;
        }
    } else if (v9 != 1) {
        if (v9 == 3) {
            v10 = 8;
            v11 = 0;
            sub_1418dca10(a1, v10, v11, 0);
            return;
        }
        v10 = 1;
        v11 = 0;
        sub_1418dca10(a1, v10, v11, 0);
        return;
    }
    sub_144b61f60(a1, 0);
    v10 = 11;
    v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1418dca10(a1, v10, v11, 0);
    return;
}

void sub_144b61c10(struct class_1466dcaa0 *a1)
{
    struct s_1430d5d40_0 *v1;
    uint8_t local_28[16];

    v1 = (struct s_1430d5d40_0 *)a1->f0x790_64;
    if (v1 == NULL) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x118_32, a1->f0x11c_32);
    if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0), 1)) {
        if ((uint8_t)sub_144b62520(a1->f0x2e4_32, a1->f0x494_8) != 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
                return;
            }
        }
        sub_1430d5d40(v1);
    }
    return;
}

void sub_144b61c90(struct class_1466dcaa0 *a1)
{
    struct s_144b61c90_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;
    struct s_144b61c90_33 *v12;
    uint32_t local_24;

    if (a1->f0x10_64 == 0) {
        return;
    }
    if (a1->f0x928_64 == 0) {
        return;
    }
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
            v11 = a1->f0x924_32;
            local_24 = a1->f0x920_32;
            v12 = (struct s_144b61c90_33 *)a1->f0x928_64;
            v13 = VCALL(v12, 1)(v12);
            ((struct class_1463c9130 *)((struct class_1463c9130 *)v10))->ctor(((struct s_1400016d0_33 *)(a1->f0x928_64)), ((void *)(v13)), &local_24, v11);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 4); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b61d90(struct class_1466dcaa0 *a1)
{
    if (a1->f0x68_32 >= 5 && a1->f0x40_64 != 0) {
        if (((uint32_t)a1->f0xca_16 & 0x1000) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_144b61dc0(struct class_1466dcaa0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x7b8_32 = a1->f0x7b8_32 - 1;
    a1->f0x920_64 = 0;
    if (a1->f0x928_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x928_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 2344);
    }
    a1->f0x928_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_144b61e30(struct class_1466dcaa0 *a1)
{
    struct s_144b61e30_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint8_t local_94[12];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if ((a1->f0x8e8_8 & 2) != 0) {
        sub_144b61f60(a1, 0);
        sub_1418dca10(a1, 11, 0, 0); return;
    }
    *(uint32_u *)local_94 = 0;
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x538_64)), local_94);
    *(uint64_u *)&local_94[4] = 0;
    v1 = (struct s_144b61e30_32 *)sub_1418dcf00(a1, ((struct s_14001b020_1 *)(local_94)));
    v1->f0x15e_8 = v1->f0x15e_8 | 8;
    v1->f0x40a_8 = v1->f0x40a_8 | 0x10;
    v2 = ((char *)((void *)v1)) + 880;
    *(uint64_u *)&local_79[81] = 0;
    *(uint128_u *)&local_79[65] = 0;
    if ((void *)v2 == local_88) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        return;
    }
    v3 = v1->f0x3d0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)v3)(v2);
        v4 = *(uint64_u *)&local_79[73];
        if (v4 != 0) {
            ((fn_t)v4)(v2, (uint64_t)local_79 & 0xfffffffffffffff0);
        }
    } else {
        v4 = 0;
    }
    v1->f0x3c0_64 = *(uint64_u *)&local_79[65];
    v1->f0x3c8_64 = v4;
    v5 = *(uint64_u *)&local_79[81];
    v1->f0x3d0_64 = v5;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

void sub_144b61f60(struct s_144b61f60_0 *a1, uint32_t a2)
{
    uint8_t local_20[16];

    if (a2 - 1 <= 1) {
        if ((uint8_t)sub_1406618e0(a1->f0x778_32, 23) != 0) {
            return;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x118_32, a1->f0x11c_32);
    if (sub_14315ca30(((struct s_140014c20_0 *)(local_20)), a1->f0x148_32) == 0) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf134();
        return;
    }
    sub_140e26410(((struct s_140014c20_0 *)(local_20)), a1->f0x148_32, 0);
    sub_140522830(((struct s_140014c20_0 *)(local_20)), a1->f0x148_32);
    if (a1->f0x758_32 != 2) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf134();
        return;
    }
    if ((uint8_t)sub_1406618e0(a1->f0x778_32, 13) != 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x200000 && a1->f0x798_64 == a1->f0x480_64) {
        sub_141b2c6f0(((struct s_140014c20_0 *)(local_20)), a1->f0x148_32, a1->f0x7a8_32);
    }
    ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf134();
    return;
}

void *sub_144b62040(struct class_1466dcaa0 *a1, struct s_144a50430_1 *a2)
{
    uint32_t v1, v3, v4, v13, v23, v25, v35;
    uint64_t v2, v5, v8, v9, v10, v11, v14, v18, v26, v27, v29, v31;
    struct s_144b62040_32 *v6;
    uint16_t v7;
    bool v12;
    void *v15, *v16, *v17, *v19, *v20, *v28, *v30;
    float v21;
    v256_t v22, v24;
    struct class_1462e6510 *v32;
    struct s_144b62040_33 *v33;
    struct class_14655f2f0 *v34;
    uint8_t local_160[15];
    uint8_t local_151[89];
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint8_t local_b8[31];
    uint8_t local_98[48];
    uint8_t local_68[31];

    if (__builtin_expect(!!((a1->f0x494_8 & 1) != 0), 1)) {
        v1 = a1->f0x778_32;
        v2 = (uint8_t)sub_1406618e0(v1, 25);
        v3 = ((uint32_t)(uint8_t)sub_1406618e0(v1, 8) << 10) + (v2 << 3);
        sub_140073530(((struct class_14670d520 *)(local_f8)), a1->f0x118_32, a1->f0x11c_32);
        v4 = ((uint32_t)(uint8_t)sub_1431617c0(((struct s_140014c20_0 *)(local_f8)), a1->f0x148_32, 10) << 14) | v3;
        v5 = sub_1431617c0(((struct s_140014c20_0 *)(local_f8)), a1->f0x148_32, 19);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = (((uint32_t)(uint8_t)~(uint8_t)v5 << 15) | v4) - 0x7fdf;
        v8 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v14 = v6->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
                v15 = (void *)v6->f0x0_64;
                if (v15 == NULL) break;
                v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v16);
                }
                ((struct class_1466cbc60 *)((struct class_1466cbc60 *)v16))->ctor(a2, 0x430a5618, v7);
                *(uint64_u *)(((char *)(v16)) + 668) = a1->f0x8e0_64;
                v17 = ((char *)(v16)) + 197;
                *(uint8_t *)v17 = *(uint8_t *)v17 | 8;
                v18 = sub_144b62520(a1->f0x2e4_32, a1->f0x494_8);
                v19 = ((char *)(v16)) + 1033;
                v20 = ((char *)(v16)) + 688;
                *(uint8_t *)v19 = (*(uint8_t *)v19 & 0x7f) | ((uint8_t)v18 << 7);
                if ((void *)v20 != &a1->f0x174_64) {
                    *(uint64_u *)v20 = a1->f0x174_64;
                    *(uint64_u *)(((char *)(v16)) + 696) = a1->f0x17c_64;
                }
                v21 = a1->f0x7b4_f32;
                if (!(v21 >= 0.0f)) {
                    v21 = a1->f0x3e4_f32;
                    if (!(v21 > 0.0f)) goto L_144b6221f;
                }
                *(float_u *)(((char *)(v16)) + 1000) = v21;
                *(float_u *)(((char *)(v16)) + 1004) = v21;
            L_144b6221f:
                *(uint128_t *)local_68 = 0;
                *(uint32_u *)&local_68[16] = 0x1ffff;
                *(uint64_u *)&local_68[20] = 0;
                *(uint16_u *)&local_68[28] = 255;
                *(uint8_t *)&local_68[30] = 0;
                sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_e8)));
                v22 = *(v256_u *)local_e8;
                *(v256_u *)&local_98[16] = *(v256_u *)&local_e8[16];
                *(v256_u *)local_98 = v22;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_68)), ((struct s_142b7ddb0_1 *)(local_b8)));
                v23 = *(uint32_u *)&local_b8[27];
                *(uint32_u *)&local_68[24] = *(uint32_u *)&local_b8[24];
                *(uint32_u *)&local_68[27] = v23;
                sub_144fde390(((struct s_140380920_0 *)(local_98)), local_e8, 0);
                *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
                sub_140382c60(((struct s_140380920_0 *)(local_98)), local_e8);
                v24 = *(v256_u *)local_98;
                *(v256_u *)(((char *)(v16)) + 416) = *(v256_u *)&local_98[16];
                *(v256_u *)(((char *)(v16)) + 400) = v24;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)(v16)) + 448)), ((struct s_142b7ddb0_1 *)(local_68)));
                v25 = *(uint32_u *)&local_68[27];
                *(uint32_u *)(((char *)(v16)) + 472) = *(uint32_u *)&local_68[24];
                *(uint32_u *)(((char *)(v16)) + 475) = v25;
                *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xf3) | 8;
                v26 = a1->f0x6a8_64;
                if (v26 == 0) {
                    sub_144b5fa30(a1, ((struct class_1466cbc60 *)(v16)));
                } else {
                    v27 = a1->f0x6b0_64;
                    if (v27 != 0) {
                        ((fn_t)v27)((uint64_t)local_151 & 0xfffffffffffffff0, ((uint64_t)a1 + 1639) & 0xfffffffffffffff0);
                        v26 = a1->f0x6a8_64;
                    }
                    v28 = ((char *)(v16)) + 880;
                    *(uint64_u *)&local_151[65] = v26;
                    *(uint64_u *)&local_151[73] = v27;
                    v29 = a1->f0x6b8_64;
                    *(uint64_u *)&local_151[81] = v29;
                    if ((void *)v28 != local_160) {
                        v30 = ((char *)(v16)) + 976;
                        v31 = *(uint64_u *)v30;
                        if (__builtin_expect(!!(v31 != 0), 0)) {
                            ((fn_t)v31)(v28, local_160);
                            v27 = *(uint64_u *)&local_151[73];
                        }
                        if (v27 != 0) {
                            ((fn_t)v27)(v28, (uint64_t)local_151 & 0xfffffffffffffff0);
                        }
                        *(uint64_u *)(((char *)(v16)) + 960) = *(uint64_u *)&local_151[65];
                        *(uint64_u *)(((char *)(v16)) + 968) = v27;
                        v29 = *(uint64_u *)&local_151[81];
                        *(uint64_u *)v30 = v29;
                    }
                    if (v29 != 0) {
                        ((fn_t)v29)((uint64_t)local_151 & 0xfffffffffffffff0);
                    }
                }
                if (a1->f0x480_64 == 0) {
                    return v16;
                }
                v32 = (struct class_1462e6510 *)a1->f0x10_64;
                v33 = (struct s_144b62040_33 *)sub_144f97130(64);
                if (v33 != NULL) {
                    sub_14521d3d0(v33, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(v32))) + 136))), 0, 0, 1);
                }
                ((void (*)(FD_ANYARGS))sub_1453de6c0)(v33, class_1462e6510__vf22(v32), 0, &g_14abbebc8);
                v34 = (struct class_14655f2f0 *)a1->f0x480_64;
                v34->vt->vf4__purecall(v34);
                sub_14521d490(v34, v33, __noarg);
                sub_144a54010(((struct class_1466cbc60 *)(v16)), v33);
                v35 = atomic_add32((uint64_t)&v33->f0x30_32, 0xffffffff);
                if (v35 != 1) {
                    return v16;
                }
                sub_144e3f350(v33);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 64);
                return v16;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_144b624d0(void *a1)
{
    struct s_144b624d0_32 *v1;
    uint8_t local_20[16];

    v1 = ((struct s_144b5fae0_32 *)(*(ptr_u *)a1));
    sub_140073530(((struct class_14670d520 *)(local_20)), v1->f0x118_32, v1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        sub_143160fe0(*(uint64_u *)&local_20[8], v1->f0x148_32);
        v1->f0x8e9_8 = v1->f0x8e9_8 | 0x10;
    }
    return;
}

uint64_t sub_144b62520(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1 >> 8) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & a2);
}

uint64_t sub_144b62530(struct s_144b62530_0 *a1, struct s_144b62530_1 *a2)
{
    uint64_t v1;
    v256_t v2;
    uint8_t local_88[48];
    uint8_t local_58[48];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[12] = 0x3f800000;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    v1 = sub_144b62600(((struct class_1466dcaa0 *)(a1)), local_88);
    if ((uint8_t)v1 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f8000003f800000;
        *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
        a2->f0x40_32 = 0x1ffff;
        a2->f0x44_64 = 0;
        a2->f0x4c_16 = 255;
        a2->f0x4e_8 = 0;
    } else {
        v2 = *(v256_u *)local_88;
        *(v256_u *)&local_58[16] = *(v256_u *)&local_88[16];
        *(v256_u *)local_58 = v2;
        v1 = sub_141792e80(a1->f0x118_32, a1->f0x11c_32, ((struct s_140380920_0 *)(a2)), local_58);
    }
    return v1;
}

int8_t sub_144b62600(struct s_144b62600_0 *a1, void *a2)
{
    void *v1, *v2;
    struct class_14655f2f0 *v3;
    uint32_t v4;
    float v5;
    uint8_t v6, v7;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v72;
    struct s_144b62600_32 *v10;
    uint64_t v71;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    if (a1->f0x404_8 != 1) {
        sub_140073530(((struct class_14670d520 *)(local_e8)), a1->f0x118_32, a1->f0x11c_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) == 0) {
            return 0;
        }
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        v1 = ((char *)(a2)) + 16;
        *(uint128_t *)v1 = 0;
        v2 = ((char *)(a2)) + 32;
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
        if ((uint8_t)sub_140e2dad0(a1->f0x428_32, a1->f0x438_32) == 0) {
            if (__builtin_expect(!!((a1->f0x494_8 & 1) == 0), 0)) {
                return 0;
            }
            v3 = (struct class_14655f2f0 *)a1->f0x480_64;
            if (v3 != NULL) {
                v4 = a1->f0x2e4_32;
                v5 = a1->f0x490_f32;
                v6 = (v4 >> 11) & 1;
                v7 = (v4 & 0x10) >> 4;
                v8 = v3->vt->vf4__purecall(v3);
                sub_142b53c00(v3, insert128(v8, as_u32(as_f32((uint32_t)v8) * v5), 0, 32), v7, v6, ((uint64_t)(a2)));
            }
        } else {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 1056);
            local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 1088);
            local_c8 = v9;
            sub_14315af50(a2, &local_c8, &local_d8);
        }
        sub_14315bb40(((struct s_140014c20_0 *)(local_e8)), ((struct s_140006c10_32 *)(local_118)), a1->f0x160_32);
        v10 = (struct s_144b62600_32 *)a1->f0x10_64;
        v11 = *(uint128_t *)local_118;
        v12 = *(uint128_t *)&local_118[16];
        v13 = (uint128_t)as_u32(1.0f + v10->f0x5c_f32);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        if (__builtin_expect(!!((a1->f0x2e8_8 & 1) == 0), 0)) {
            v15 = *(uint128_t *)&local_118[32];
        } else {
            v15 = v_shuffle32x4(v14, 0x3f800000, 0, 1, 4, 3);
        }
        v16 = *(uint128_t *)v1;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v19 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16), v15);
        v20 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v18));
        v22 = v_fadd32x4(v21, v21);
        v23 = *(uint32_u *)&local_118[12];
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        local_128 = v12;
        v25 = *(uint32_u *)&local_118[8];
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = *(uint32_u *)&local_118[4];
        v28 = *(uint32_u *)local_118;
        v29 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v24, v22, v_fadd32x4(v19, v12)), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v18))), local_128, 0, 1, 2, 7);
        v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v29));
        v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), 0, 1, 2, 7);
        v32 = *(uint128_t *)a2;
        v33 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v34 = v_shuffle32x4(v33, v32, 0, 5, 2, 7);
        v35 = v_shuffle32x4(v33, v32, 4, 1, 2, 7);
        v36 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle64x2(v32, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 3, 2, 5, 4), v_fmul32x4(v32, v24))));
        *(uint128_t *)a2 = v36;
        *(uint64_u *)v2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
        if ((a1->f0x374_8 & 2) == 0) {
            *(uint128_t *)v2 = v_shuffle32x4(v14, 0x3f800000, 0, 1, 4, 3);
        }
        v37 = v_fmul32x4(v36, v36);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
        return 1;
    }
    v10 = (struct s_144b62600_32 *)a1->f0x10_64;
    v41 = *(uint128_t *)(((char *)((void *)v10)) + 96);
    v42 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    v43 = *(uint128_t *)&v10->f0x40_32;
    v44 = *(uint128_t *)(((char *)((void *)v10)) + 80);
    v45 = v10->f0x68_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v41, 0, 5, 2, 3);
    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v49 = v_shuffle32x4(v47, v47, 1, 2, 0, 0);
    v50 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v42);
    v51 = v_shuffle32x4(v41, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 1, 2), v_shuffle32x4(v51, v51, 1, 2, 0, 1));
    v53 = v_fadd32x4(v52, v_shuffle32x4(v51, v51, 0, 1, 2, 0));
    v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v55 = rsqrtps(v54);
    v56 = v_shuffle32x4(v_shuffle32x4(v44, v41, 4, 5, 2, 3), v43, 2, 0, 5, 4);
    v57 = v_fadd32x4(v56, v49);
    v58 = v_fsub32x4(v56, v49);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v60 = v_shuffle32x4(v57, v58, 4, 1, 2, 3);
    v61 = v_shuffle32x4(v57, v58, 0, 5, 2, 3);
    v62 = (uint32_t)v59;
    v63 = v_fmuladd32x4(v41, v41, v_fmuladd32x4(v44, v44, v_fmul32x4(v43, v43)));
    v64 = v10->f0x40_32;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v10->f0x54_32;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = (uint32_t)v_fcmp_olt32x4(0, v53);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v_shuffle32x4(v58, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v65, v46) & v_fcmp_olt32x4(v67, v46), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v57, v58, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v65, v67), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v61, v61, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 2, 5, 4), v54, 4, 1, 2, 3)))));
    v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v70 = v_fround_rtz32x4(v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69)));
    v71 = v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    v72 = rsqrtps(v63);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v71 << 64) | v71, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v63);
    return 1;
}

int8_t sub_144b62b80(struct class_1466dcaa0 *a1)
{
    struct s_144b62b80_32 *v1;
    struct s_144b62b80_33 *v2;
    uint128_t v3, v6, v8, v12, v13, v15, v16, v17, v18, v19;
    uint32_t v4, v9, v10;
    uint64_t v5;
    struct s_144b62b80_34 *v7;
    void *v11, *v14;

    if (0.0f > a1->f0xd4_f32) {
        return 0;
    }
    v1 = (struct s_144b62b80_32 *)a1->f0x10_64;
    v2 = (struct s_144b62b80_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_1431fdf10(((struct s_1418e4a30_0 *)(v2->f0x63c0_64))) != 0) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = a1->f0x6c0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                v8 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    v8 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v11 = (void *)v7->f0x0_64;
                    if (v11 == NULL) {
                        v8 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v5 = (uint32_t)v5 * v7->f0x8_32;
                        v12 = a1->f0x714_32;
                        v13 = a1->f0x718_32;
                        v14 = ((char *)(v11)) + v5;
                        v15 = *(uint128_t *)(((char *)(v14)) + 112);
                        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = a1->f0x710_32;
                        v8 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 96), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 64), v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15))));
                    }
                }
            }
        }
    } else {
        v8 = *(uint128_t *)&a1->f0x710_32;
    }
    v18 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3), v8);
    v19 = v_fmul32x4(v18, v18);
    return 100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
}

void sub_144b62cd0(struct class_1466dcaa0 *a1)
{
    struct s_144b62cd0_33 *v1;
    struct class_14655f2f0 *v2, *v13;
    struct s_144b62cd0_34 *v3;
    int32_t v4, v5;
    uint64_t v6, v12, v16, v28;
    int64_t v7, v8;
    struct s_144b62cd0_35 *v9;
    void *v10, *v21, *v24;
    struct class_1463d3560 *v11;
    uint32_t v14, v15, v19, v20;
    struct s_144b62cd0_36 *v17;
    uint128_t v18, v22, v23, v25, v26, v27;
    uint8_t local_e8[112];
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_144b62cd0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14655f2f0 *)a1->f0x798_64;
    if (v2 != NULL) {
        *(uint64_u *)local_e8 = v2->f0x40_64;
        *(uint64_u *)&local_e8[8] = 0xffffffff;
        *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_e8[40] = 0xfcd1c1be;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_e8)));
        v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
        v4 = *(uint32_u *)&local_e8[8];
        v5 = v3->f0x1c_32 & 0x7fffffff;
        if (((v4 >= v5) | (v4 < *(int32_u *)&local_e8[16])) == 0) {
            v6 = v3->f0x20_64;
            if (((v6 == 0xffffffffffffffe0 - (uint64_t)v3) | (v6 == 1)) == 0) {
                v7 = (int32_t)(v4 + *(uint32_u *)&local_e8[12]);
                v8 = v7 / (uint32_t)v5;
                if ((int32_t)v8 != v8) __trap("de");
                v9 = (struct s_144b62cd0_35 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 32 + v6 + (uint64_t)(uint32_t)(v7 % (uint32_t)v5) * 80)), 0xe6e17f14);
                if (v9 != NULL) {
                    a1->f0x8e9_8 = (a1->f0x8e9_8 & 0xfd) | ((v9->f0x8_32 == 0x49f11bde) << 1);
                }
            }
        }
        a1->f0x7a8_32 = 0x3e19999a;
    }
    *(uint32_u *)local_e8 = 1;
    v10 = ((char *)((void *)v1)) + 8144;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[20] = 0x1bf800000;
    *(uint64_u *)&local_e8[32] = 0;
    local_60 = 0xa8a64f7e;
    *(uint64_u *)&local_e8[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e8[56] = 0x7f7fffff7f7fffff;
    *(uint32_u *)&local_e8[72] = 0xbf800000;
    *(uint64_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[92] = 0;
    *(uint128_u *)&local_e8[76] = 0;
    v11 = (struct class_1463d3560 *)sub_144f97130(24);
    ((struct class_1463d3560 *)(v11))->ctor();
    v11->f0x10_32 = 0;
    v11->f0x8_64 = 0xa8a64f7e;
    v12 = sub_1409e7ee0(v10, ((struct s_1409e7f00_1 *)(&local_60)), 0, 0, 0);
    v13 = (struct class_14655f2f0 *)a1->f0x798_64;
    if (((v12 == 0) | (v13 == NULL)) == 0) {
        v13->vt->vf4__purecall(v13);
        sub_14521d490(v13, ((void *)(v12)), __noarg);
    }
    *(ptr_u *)&local_e8[8] = v11;
    v14 = a1->f0x378_32;
    *(uint32_u *)&local_e8[16] = v14 != 0 ? v14 : 0xe0f24dbc;
    *(uint32_u *)&local_e8[64] = 0x3686d241;
    *(uint32_u *)&local_e8[68] = (a1->f0x8e9_8 & 2) == 0 ? (uint32_t)0x48dd4900 : 0xf3c7c9c4;
    *(uint32_u *)local_e8 = 1;
    v15 = a1->f0x6c0_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v18 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
                v18 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v20 = v17->f0x30_32;
                if ((v19 & v20) != v20) {
                    v18 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v21 = (void *)v17->f0x0_64;
                    if (v21 == NULL) {
                        v18 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v22 = a1->f0x714_32;
                        v23 = a1->f0x718_32;
                        v24 = ((char *)(v21)) + (uint32_t)v16 * v17->f0x8_32;
                        v25 = *(uint128_t *)(((char *)(v24)) + 112);
                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v27 = a1->f0x710_32;
                        v18 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 80), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 64), v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25))));
                    }
                }
            }
        }
    } else {
        v18 = *(uint128_t *)&a1->f0x710_32;
    }
    *(uint128_t *)&local_e8[48] = v18;
    sub_1431fdd70(((struct s_1409e7dd0_0 *)(v1->f0x63c0_64)), ((struct s_1431fdd70_1 *)(local_e8)));
    if (a1->f0x788_64 == 0) {
        *(uint128_t *)&a1->f0x780_64 = 0;
        a1->f0x780_64 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144b66270)), 0, ((char *)((void *)a1)) + 1928)));
        v28 = a1->f0x780_64;
        *(uint64_u *)&local_58[8] = a1->f0x788_64;
        *(uint64_u *)local_58 = v28;
        sub_140d6b1e0(v10, local_58);
    }
    return;
}

int32_t sub_144b63070(struct s_144b63070_0 *a1, uint32_t a2)
{
    struct class_14655f2f0 *v1, *v70, *v71, *v90;
    uint64_t v2, v37, v50, v72, v88;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v91, v94, v95, v96;
    struct s_141a28700_2 *v73;
    uint32_t v89;
    float v92, v93, v97, v98;
    uint8_t local_148[48];
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[64];

    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[12] = 0x3f800000;
    *(uint64_u *)&local_148[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_148[40] = 0x3f8000003f800000;
    sub_140073530(((struct class_14670d520 *)(local_108)), a1->f0x118_32, a1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_108[8]) == 0) {
        return 0;
    }
    if ((a1->f0x494_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144b62600(a1, local_148) == 0) {
        return 0;
    }
    v1 = (struct class_14655f2f0 *)a1->f0x488_64;
    if (v1 == NULL) {
        v2 = (uint64_t)local_108;
    } else {
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint32_u *)&local_e8[20] = 0x3f800000;
        *(uint32_u *)&local_e8[40] = 0x3f800000;
        sub_140e569f0(v1, 0.0, 1.0f, local_e8, 1);
        v3 = *(uint128_t *)local_e8;
        v4 = *(uint128_t *)&local_e8[16];
        v5 = *(uint128_t *)&local_e8[32];
        v6 = *(uint32_u *)&local_e8[40];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)&local_e8[48];
        v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v13 = v_fadd32x4(v12, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v17 = v_fadd32x4(v16, v11);
        v18 = v_fsub32x4(v16, v11);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v22 = (uint32_t)v19;
        v23 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v4, v4, v_fmul32x4(v3, v3)));
        v24 = *(uint32_u *)local_e8;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint32_u *)&local_e8[20];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v23);
        v29 = (uint32_t)v_fcmp_olt32x4(0, v13);
        v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v27, v7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
        v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
        v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23);
        v34 = rcpps(v33);
        v35 = v_fround_rtz32x4(v_fmul32x4(v32, v8));
        v36 = v_shuffle32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 1, 2, 7);
        v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        v38 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38);
        v41 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v42 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
        v43 = v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v41));
        v44 = v_fadd32x4(v43, v43);
        v45 = *(uint128_t *)&local_148[16];
        v46 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v30, v30, 3, 3, 7, 7), v40), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
        v47 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
        v48 = v_fround_rtz32x4(v_fmul32x4(v47, v32));
        v49 = *(uint128_t *)local_148;
        v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
        v51 = v_shuffle32x4(v_shuffle32x4(v47, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v46)), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
        v52 = *(uint128_t *)&local_148[32];
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v55 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v51), v52);
        v56 = v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7));
        v57 = v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v54));
        v58 = v_fadd32x4(v57, v57);
        v59 = *(uint32_u *)&local_148[12];
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        *(uint128_t *)&local_108[16] = v45;
        v61 = *(uint32_u *)local_148;
        v62 = *(uint32_u *)&local_148[4];
        v63 = *(uint32_u *)&local_148[8];
        v64 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v54)), v_fmuladd32x4(v60, v58, v_fadd32x4(v45, v55))), *(uint128_u *)&local_108[16], 0, 1, 2, 7);
        v65 = v_fround_rtz32x4(v_fmul32x4(v64, v32));
        v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
        *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64), 0, 1, 2, 7);
        v67 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v68 = v_shuffle32x4(v67, v36, 0, 5, 2, 7);
        v69 = v_shuffle32x4(v67, v36, 4, 1, 2, 7);
        *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle64x2(v36, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v60, v36))));
        *(uint128_t *)&local_148[32] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34)), v52);
        v2 = (uint64_t)local_e8;
    }
    if ((uint8_t)a2 != 0) {
        v71 = (struct class_14655f2f0 *)a1->f0x488_64;
        v70 = (struct class_14655f2f0 *)a1->f0x480_64;
        if (((uint64_t)v70 | (uint64_t)v71) != 0) {
            v2 = *(uint64_u *)((v71 != NULL ? (uint64_t)v71 : (uint64_t)v70) + 64);
            VCALL(a1, 139)(a1, &local_10c);
            v72 = ((uint64_t)(sub_143160910(((struct class_14670d520 *)(local_108)), local_10c)));
            sub_141947310(((struct s_140006c10_32 *)(local_148)), ((struct class_1462e6510 *)(a1->f0x10_64)), v2, v72);
        }
    }
    v73 = (struct s_141a28700_2 *)sub_1406dd790(((struct s_140014c20_0 *)(local_108)));
    v74 = *(uint128_t *)local_148;
    v75 = *(uint32_u *)&local_148[12];
    v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
    v77 = *(uint128_t *)&local_148[32];
    v78 = *(uint128_t *)&local_148[16];
    v79 = v_fadd32x4(v74, v74);
    v80 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
    v81 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
    v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v83 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
    v84 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v76));
    v85 = v_fmuladd32x4(v_fneg32x4(v76), v83, v_fmul32x4(v80, v79));
    v86 = v_fmuladd32x4(v_fneg32x4(v83), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_fmul32x4(v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3), v77);
    *(uint128_t *)&local_e8[16] = v_fmul32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3), v77);
    *(uint128_t *)&local_e8[32] = v_fmul32x4(v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3), v77);
    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v78);
    sub_141a28700(a1, ((struct s_140103c40_33 *)(local_e8)), v73);
    sub_1417ac560(a1, 1.5f);
    v88 = sub_1417ac5c0(a1);
    v89 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v88 != 0) {
        return v89;
    }
    v90 = (struct class_14655f2f0 *)a1->f0x480_64;
    if (v90 == NULL) {
        return v89;
    }
    v91 = v90->vt->vf4__purecall(v90);
    v92 = a1->f0x490_f32;
    v93 = v92 + as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v91)) & as_u32(0.3f / as_f32((uint32_t)v91)));
    sub_1412310e0(local_e8, ((struct class_14655f2f0 *)(a1->f0x480_64)), v92, ~(uint128_t)(uint32_t)-(int32_t)(v93 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v93)), 0, 32), 1);
    v94 = *(uint128_t *)local_e8;
    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
    v98 = as_f32(rsqrtss(as_u32(v97)));
    sub_1417ac560(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v97), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v98 * v98 * v97, -0.5f, 0.5f), v98, v98) * v97), 0, 32));
    return v89;
}

uint64_t sub_144b637a0(struct s_144b637a0_0 *a1, struct s_144b637a0_1 *a2)
{
    uint64_t v1, v10;
    int32_t v2, v4, v6, v7, v8, v9;
    uint8_t v3, v5;
    uint8_t local_28[16];

    a2->f0xc_64 = 0;
    v1 = *(uint64_t __seg_gs *)0x58;
    a2->f0x0_64 = 0;
    a2->f0x8_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = __clobbered_rcx;
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v2 = a2->f0x14_32 | 2;
    } else {
        a2->f0x18_64 = 0;
        v2 = 2;
    }
    a2->f0x14_32 = v2;
    v3 = a1->f0x494_8;
    if ((v3 & 1) != 0) {
        if ((uint8_t)sub_1418dc900((v1 & 0xffffffffffffff00) | a1->f0x407_8, v3) != 0) {
            v4 = a1->f0x314_32;
            v5 = a1->f0x318_8;
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v6 = a1->f0x328_32;
                v7 = a1->f0x310_32;
                if (((~v5 | (v6 == 0)) & (v7 == 0)) != 0) {
                    a2->f0xc_64 = a1->f0x350_64;
                    goto L_b10;
                }
                v8 = v6;
                v9 = v7;
            } else {
                v8 = a1->f0x328_32;
                v9 = a1->f0x310_32;
            }
            a2->f0x0_32 = (v5 & 1) == 0 ? v9 : (v8 == 0 ? v9 : v8);
            a2->f0x4_32 = v4;
            a2->f0x8_8 = v5;
        }
    L_b10:
        if ((a1->f0x2e5_8 & 8) != 0) {
            a2->f0x14_32 = v2 | 0x10000;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x118_32, a1->f0x11c_32);
    if (a1->f0x408_8 != 0) {
        a2->f0x19_8 = a2->f0x19_8 | 0x80;
    } else if ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_28)), 6) != 0) {
        a2->f0x19_8 = a2->f0x19_8 | 0x80;
    }
    if ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_28)), 41) != 0) {
        a2->f0x1e_8 = a2->f0x1e_8 | 1;
    }
    v10 = sub_144b62520(a1->f0x2e4_32, a1->f0x494_8);
    if ((uint8_t)v10 != 0) {
        a2->f0x1a_8 = a2->f0x1a_8 | 1;
    }
    return v10;
}

int32_t sub_144b63930(struct s_144b63930_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_141a28700_2 *v3;
    struct s_144b64c00_3 *v5;
    uint128_t v6, v7;
    uint8_t local_10c[4];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[77];
    uint8_t local_58[32];

    if (__builtin_expect(!!((a1->f0x494_8 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_1418dc910(a1) == 0) {
            if ((uint8_t)sub_144b65280(a1, ((struct s_140c7e5c0_0 *)(((char *)((void *)a1)) + 2400)), local_10c, ((struct s_140118050_0 *)(local_e8)), 0x3e99999a) == 0) {
                v2 = sub_1406618e0(a1->f0x778_32, 19);
                v1 = sub_144b63070(a1, (uint32_t)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1)));
                return v1;
            }
            sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_a8)));
            v3 = (struct s_141a28700_2 *)sub_144fde790(*(uint32_u *)&local_a8[64], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_a8[76]);
            v4 = (uint64_t)local_e8;
        } else {
            sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_a8)));
            v5 = (struct s_144b64c00_3 *)a1->f0x340_64;
            sub_144fde390(((struct s_140380920_0 *)(local_a8)), local_58, 0);
            v6 = *(uint128_t *)local_58;
            local_108 = *(uint128_t *)&local_58[16];
            local_f8 = v6;
            sub_144b64c00(local_e8, &local_f8, &local_108, ((struct class_14671cde0 *)(v5)));
            v3 = (struct s_141a28700_2 *)sub_144fde790(*(uint32_u *)&local_a8[64], ((uint64_t)&local_f8 & 0xffffffffffffff00) | *(uint8_t *)&local_a8[76]);
            v4 = (uint64_t)local_e8;
        }
        sub_141a28700(a1, ((struct s_140103c40_33 *)(v4)), v3);
        ((uint128_t (*)(FD_ANYARGS))sub_144b64f90)(a1,   &v7);
        v1 = (sub_1417ac560(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), v7, (uint128_t)a1->f0x174_32)) & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int32_t sub_144b63a80(struct s_144b63a80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v12, v18, v20, v25, v29, v48, v50, v52, v53, v56, v58, v59, v60, v69, v104,
        v111, v122;
    struct s_141947310_1 *v3;
    uint128_t v6, v26, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v51, v55,
        v61, v62, v63, v64, v65, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v106, v107, v108,
        v109, v110, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    uint64_t v7, v14, v15, v23, v30, v66, v67, v71, v100, v105, v112, v123;
    v256_t v8, v10, v24, v28;
    void *v9, *v13, *v19, *v21, *v49, *v54, *v57;
    uint16_t v11;
    struct s_144b63a80_32 *v16;
    struct s_144b63a80_33 *v17;
    int32_t v22;
    struct s_144b63a80_34 *v27;
    struct s_141a28700_2 *v31;
    struct s_144b63a80_35 *v46;
    struct s_144b63a80_36 *v47;
    struct s_1408172e0_0 *v68;
    uint8_t v70;
    struct s_144b63a80_37 *v102;
    bool v103;
    uint8_t local_6b9;
    uint64_t local_6b8;
    uint64_t local_6b0;
    uint64_t local_6a8;
    uint32_t local_6a0;
    uint32_t local_69c;
    uint8_t local_698[32];
    uint8_t local_678[64];
    uint8_t local_638[48];
    uint8_t local_608[48];
    uint8_t local_5d8[31];
    uint8_t local_5b8[170];
    uint128_t local_508;
    uint8_t local_4f8[12];
    uint8_t local_4e8[48];
    uint8_t local_4b8[32];
    uint8_t local_498[132];
    uint8_t local_410[92];
    uint8_t local_3a8[597];
    uint8_t local_148[48];
    uint8_t local_118[64];

    if ((a1->f0x494_8 & 1) == 0) {
        v1 = 0;
    } else {
        sub_144b637a0(a1, ((struct s_144b637a0_1 *)(local_698)));
        v2 = *(uint32_u *)local_698;
        if ((*(uint32_u *)&local_698[4] | v2) != 0) {
            v3 = (struct s_141947310_1 *)a1->f0x10_64;
            v4 = *(uint32_u *)&local_698[28];
            v5 = *(uint32_u *)&local_698[20] | 0x10;
            *(uint32_u *)&local_698[20] = v5;
            v6 = *(uint128_u *)local_698;
            v7 = *(uint64_u *)&local_698[20];
            *(uint32_u *)&local_4b8[16] = *(uint32_u *)&local_698[16];
            *(uint128_t *)local_4b8 = v6;
            *(uint64_u *)&local_4b8[20] = v7;
            *(uint32_u *)&local_4b8[28] = v4;
            ((void (*)(FD_ANYARGS))sub_141a1f610)(local_498, local_4b8, (uint8_t)v4);
            v8 = *(v256_u *)local_498;
            v9 = ((char *)((void *)a1)) + 1408;
            *(v256_u *)(((char *)((void *)a1)) + 1432) = *(v256_u *)&local_498[24];
            *(v256_u *)v9 = v8;
            v10 = *(v256_u *)&local_498[80];
            *(v256_u *)(((char *)((void *)a1)) + 1464) = *(v256_u *)&local_498[56];
            *(v256_u *)(((char *)((void *)a1)) + 1488) = v10;
            v11 = a1->f0x5fa_16;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v12 = a2;
            } else {
                v13 = (void *)a1->f0x5f0_64;
                local_6b0 = (uint64_t)v9;
                local_6b9 = a2;
                v14 = (uint64_t)((uint32_t)v11 << 5) * 3;
                v15 = 0;
                do {
                    v16 = ((struct s_144b63a80_32 *)(*(ptr_u *)(((char *)(v13)) + v15 + 88)));
                    if (v16 == NULL) goto continue_b6;
                    v17 = (struct s_144b63a80_33 *)v16->f0x18_64;
                    v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                    if (v18 == 1) {
                        v19 = (void *)v16->f0x0_64;
                        local_6b8 = (uint64_t)v13;
                        local_6a8 = (uint64_t)v17;
                        VTCALL(v19, 0)(v16, 1);
                        v17 = (struct s_144b63a80_33 *)local_6a8;
                        v13 = (void *)local_6b8;
                    }
                    if (v17 == NULL) goto continue_b6;
                    v20 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                    if (v20 == 1) {
                        v21 = (void *)v17->f0x0_64;
                        local_6b8 = (uint64_t)v13;
                        VTCALL(v21, 0)(v17, 1);
                        v13 = (void *)local_6b8;
                    }
                continue_b6:
                    v15 = v15 + 96;
                } while (v14 != v15);
                v12 = (v15 & 0xffffffffffffff00) | local_6b9;
                v9 = (void *)local_6b0;
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
            }
            a1->f0x5f0_64 = *(uint64_u *)&local_498[112];
            a1->f0x5f8_32 = *(uint32_u *)&local_498[120];
            *(uint64_u *)&local_498[112] = 0;
            *(uint32_u *)&local_498[120] = 0;
            a1->f0x600_32 = *(uint32_u *)&local_498[128];
            if ((void *)v9 != local_498) {
                v22 = *(uint32_u *)&local_410[64];
                a1->f0x648_32 = v22;
                if (v22 != 0) {
                    memcpy(((char *)((void *)a1)) + 1544, local_410, (int64_t)v22 << 3);
                }
            }
            v23 = sub_1416da220(v5);
            *(uint64_u *)local_608 = 0;
            *(uint64_u *)&local_608[8] = 0x3f80000000000000;
            *(uint128_t *)&local_608[16] = 0;
            *(uint64_u *)&local_608[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_608[40] = 0x3f8000003f800000;
            *(uint128_t *)local_5d8 = 0;
            *(uint32_u *)&local_5d8[16] = 0x1ffff;
            *(uint64_u *)&local_5d8[20] = 0;
            *(uint16_u *)&local_5d8[28] = 255;
            *(uint128_t *)&local_5b8[80] = 0;
            *(uint8_t *)&local_5d8[30] = 0;
            *(uint64_u *)&local_5b8[96] = 0;
            *(v256_u *)&local_5b8[112] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_5b8[148] = 0;
            *(uint64_u *)&local_5b8[152] = 0xbf800000bf800000;
            *(uint32_u *)&local_5b8[160] = 0xbf800000;
            *(uint8_t *)&local_5b8[164] = 1;
            *(uint32_u *)&local_5b8[165] = 0;
            *(uint8_t *)&local_5b8[169] = a3;
            *(uint32_u *)&local_5b8[144] = 0x3c23d70a;
            sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_498)));
            v24 = *(v256_u *)local_498;
            *(v256_u *)&local_608[16] = *(v256_u *)&local_498[16];
            *(v256_u *)local_608 = v24;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_5d8)), ((struct s_142b7ddb0_1 *)(&local_498[48])));
            v25 = *(uint32_u *)&local_498[75];
            *(uint32_u *)&local_5d8[24] = *(uint32_u *)&local_498[72];
            *(uint32_u *)&local_5d8[27] = v25;
            sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_498)));
            sub_144fde390(((struct s_140380920_0 *)(local_498)), local_4e8, 0);
            v26 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1)   != 0) {
                if ((a1->f0x374_8 & 4) == 0) {
                    v27 = (struct s_144b63a80_34 *)sub_144b646f0(a1, ((uint64_t)(local_608)), (uint32_t)v23);
                    if (v27 != NULL) {
                        a1->f0x72c_f32 = f32_max_x86(v27->f0x8_f32, a1->f0x72c_f32);
                        sub_14081b300(((struct class_14655f2f0 *)(v27->f0x58_64)), ((struct s_140380920_0 *)(local_608)), (uint32_t)v23, ((void *)(__noarg)), ((uint64_t)(local_678)));
                        if ((a1->f0x374_8 & 8) == 0) {
                            v28 = *(v256_u *)local_678;
                            *(v256_u *)&local_148[16] = *(v256_u *)&local_678[16];
                            *(v256_u *)local_148 = v28;
                            local_508 = v26;
                            sub_1430ce860(local_678, ((struct s_14007c4d0_32 *)(local_4e8)), &local_508, local_148);
                        }
                        if ((uint8_t)v12 != 0 && v27->f0x58_64 != 0) {
                            v29 = a1->f0x11c_32;
                            sub_140073530(((struct class_14670d520 *)(local_498)), a1->f0x118_32, v29);
                            VCALL(a1, 139)(a1, &local_69c, v29);
                            v30 = ((uint64_t)(sub_143160910(((struct class_14670d520 *)(local_498)), local_69c)));
                            sub_141947310(((struct s_140006c10_32 *)(local_678)), v3, *(uint64_u *)(v27->f0x58_64 + 64), v30);
                        }
                        v31 = (struct s_141a28700_2 *)sub_144fde790(*(uint32_u *)&local_5d8[16], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_5d8[28]);
                        v32 = *(uint128_t *)local_678;
                        v33 = *(uint32_u *)&local_678[12];
                        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                        v35 = *(uint128_t *)&local_678[32];
                        v36 = *(uint128_t *)&local_678[16];
                        v37 = v_fadd32x4(v32, v32);
                        v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                        v39 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                        v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                        v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                        v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v34));
                        v43 = v_fmuladd32x4(v_fneg32x4(v34), v41, v_fmul32x4(v38, v37));
                        v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_498 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v35);
                        *(uint128_t *)&local_498[16] = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v35);
                        *(uint128_t *)&local_498[32] = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v35);
                        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_498[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v36);
                        sub_141a28700(a1, ((struct s_140103c40_33 *)(local_498)), v31);
                        sub_1417ac560(a1, v27->f0x4c_32);
                        a1->f0x720_32 = v27->f0x50_32;
                        if (v27->f0x58_64 != 0) {
                            VCALL(a1, 133)(a1, v27, v27->f0x8_32);
                        }
                        v1 = ((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | 1;
                        goto L_b55;
                    }
                }
            }
            v46 = (struct s_144b63a80_35 *)VCALL(a1, 140)(a1);
            *(ptr_u *)&local_5b8[128] = v46;
            if (__builtin_expect(!!(v2 == 0), 0)) {
                *(uint64_u *)&local_5b8[136] = 0;
                v1 = 0;
            } else {
                v47 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v48 = v47->f0x20_32;
                if (v48 == 0) {
                    *(uint64_u *)&local_5b8[136] = 0;
                    v1 = 0;
                } else {
                    v49 = (void *)v47->f0x28_64;
                    v50 = v48 - 1;
                    local_6b0 = (uint64_t)v9;
                    v51 = (uint8_t)v2 & 0x7f;
                    v52 = v2 >> 7;
                    for (;;) {
                        v53 = v52 & v50;
                        v54 = ((char *)(v49)) + (uint64_t)v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v56 != 0) {
                            v57 = ((char *)(v54)) + 16;
                            v58 = (uint16_t)v56;
                            do {
                                v59 = ctz32(v58);
                                if (*(uint32_u *)(((char *)(v57)) + (v59 << 4)) != v2) goto continue_144b640ed;
                                v60 = (v53 << 4) | v59;
                                if (v60 == -1) {
                                    *(uint64_u *)&local_5b8[136] = 0;
                                    v1 = 0;
                                    goto L_b55;
                                }
                                *(ptr_u *)&local_5b8[136] = ((char *)(v49)) + (uint64_t)(v60 >> 4) * 272 + ((v59 & 0xf) << 4) + 20;
                                sub_145404590(v46->f0x9c_32, local_4f8);
                                v61 = *(uint32_u *)local_4f8;
                                v62 = *(uint32_u *)&local_4f8[4];
                                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                                v64 = *(uint32_u *)&local_4f8[8];
                                v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                                *(uint128_t *)&local_5b8[112] = v_fmuladd32x4(v65, *(uint128_u *)(((char *)((void *)v46)) + 96), v_fmuladd32x4(v63, *(uint128_u *)(((char *)((void *)v46)) + 80), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v46)) + 64))));
                                if ((uint64_t)a1 + 1624 != (uint64_t)local_5b8) {
                                    v66 = *(uint64_u *)&local_5b8[96];
                                    if (v66 != 0) {
                                        ((fn_t)v66)(local_5b8, v63, v65);
                                    }
                                    v67 = a1->f0x6b0_64;
                                    if (v67 != 0) {
                                        ((fn_t)v67)(local_5b8, ((uint64_t)a1 + 1639) & 0xfffffffffffffff0);
                                    }
                                    *(uint64_u *)&local_5b8[80] = a1->f0x6a8_64;
                                    *(uint64_u *)&local_5b8[88] = v67;
                                    *(uint64_u *)&local_5b8[96] = a1->f0x6b8_64;
                                }
                                ((struct class_1463cbeb0 *)((struct class_1463cbeb0 *)local_498))->ctor();
                                *(ptr_u *)local_498 = (void *)&g_1466dfd90;
                                sub_140c34ef0(((struct s_140c34ef0_0 *)(local_3a8)));
                                *(uint8_t *)&local_3a8[596] = 0;
                                *(uint128_t *)&local_3a8[544] = 0;
                                *(uint128_u *)&local_3a8[556] = 0;
                                VCALL(local_498, 1)(local_498);
                                v68 = (struct s_1408172e0_0 *)local_6b0;
                                *(uint32_u *)&local_498[92] = v23;
                                sub_1408172e0(v68, ((struct s_1408172e0_1 *)(local_608)), ((struct s_140463520_32 *)(local_498)));
                                v69 = *(uint32_u *)&local_410[88];
                                if (__builtin_expect(!!(v69 != 3 && v69 != 1), 0)) {
                                    if (__builtin_expect(!!(v69 != 2), 0)) {
                                        v1 = 0;
                                        ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_498))->ctor();
                                        goto L_b55;
                                    }
                                    v70 = v12;
                                    if (sub_14528f110(local_498, 0) != 0) {
                                        v71 = 0;
                                        goto L_b47;
                                    }
                                    v71 = 1;
                                } else {
                                    v71 = 0;
                                    v70 = v12;
                                }
                                if (sub_14528f110(local_498, (uint32_t)v71) == 0) {
                                    v1 = 0;
                                    ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_498))->ctor();
                                    goto L_b55;
                                }
                            L_b47:
                                ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_498))->vf3(local_118);
                                v72 = *(uint128_t *)local_118;
                                v73 = *(uint128_t *)&local_118[16];
                                v74 = *(uint128_t *)&local_118[32];
                                v75 = *(uint32_u *)&local_118[40];
                                v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                                v77 = *(uint128_t *)&local_118[48];
                                v78 = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
                                v79 = v_shuffle32x4(v_shuffle32x4(v72, v73, 4, 5, 2, 3), v74, 0, 5, 2, 3);
                                v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 4);
                                v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 6), v_shuffle32x4(v78, v78, 1, 2, 4, 5));
                                v82 = v_fadd32x4(v81, v_shuffle32x4(v78, v78, 0, 1, 6, 4));
                                v83 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v78, v81), v82, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v84 = rsqrtps(v83);
                                v85 = v_shuffle32x4(v_shuffle32x4(v73, v74, 4, 5, 2, 3), v72, 2, 0, 5, 4);
                                v86 = v_fadd32x4(v85, v80);
                                v87 = v_fsub32x4(v85, v80);
                                v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v89 = v_shuffle32x4(v86, v87, 4, 1, 2, 3);
                                v90 = v_shuffle32x4(v86, v87, 0, 5, 2, 3);
                                v91 = (uint32_t)v88;
                                v92 = v_fmuladd32x4(v72, v72, v_fmuladd32x4(v73, v73, v_fmul32x4(v74, v74)));
                                v93 = *(uint32_u *)local_118;
                                v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                                v95 = *(uint32_u *)&local_118[20];
                                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                                v97 = (uint32_t)v_fcmp_olt32x4(0, v82);
                                *(uint128_t *)local_678 = v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7), v_shuffle32x4(v87, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v94, v76) & v_fcmp_olt32x4(v96, v76), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v86, v87, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v94, v96), v_fmul32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v90, v90, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v89, v89, 0, 2, 5, 4), v83, 4, 1, 2, 3)))));
                                v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v99 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98), v77));
                                v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                                v101 = rsqrtps(v92);
                                *(uint128_t *)&local_678[16] = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
                                *(uint128_t *)&local_678[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v92);
                                sub_140cf6220(((struct s_140380920_0 *)(local_608)), ((struct s_14007c4d0_32 *)(local_638)), local_678, 0);
                                v102 = (struct s_144b63a80_37 *)a1->f0x608_64;
                                v103 = v102 == NULL;
                                if (((v70 ^ 1) | v103) == 0) {
                                    if (v102->f0x58_64 != 0) {
                                        v104 = a1->f0x11c_32;
                                        sub_140073530(((struct class_14670d520 *)(local_678)), a1->f0x118_32, v104);
                                        VCALL(a1, 139)(a1, &local_6a0, v104);
                                        v105 = ((uint64_t)(sub_143160910(((struct class_14670d520 *)(local_678)), local_6a0)));
                                        sub_141947310(((struct s_140006c10_32 *)(local_638)), v3, *(uint64_u *)(v102->f0x58_64 + 64), v105);
                                    }
                                }
                                v106 = *(uint128_t *)local_638;
                                v107 = *(uint32_u *)&local_638[12];
                                v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                                v109 = *(uint128_t *)&local_638[32];
                                v110 = *(uint128_t *)&local_638[16];
                                v111 = *(uint32_u *)&local_5d8[16];
                                v112 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_5d8[28];
                                v113 = v_fadd32x4(v106, v106);
                                v114 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
                                v115 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
                                v116 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
                                v117 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
                                v118 = v_fmuladd32x4(v115, v113, v_fmul32x4(v116, v108));
                                v119 = v_fmuladd32x4(v_fneg32x4(v108), v117, v_fmul32x4(v114, v113));
                                v120 = v_fmuladd32x4(v_fneg32x4(v117), v115, v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                *(uint128_t *)local_678 = v_fmul32x4(v_shuffle32x4(v119, v_shuffle32x4(v120, v118, 0, 5, 2, 3), 4, 5, 2, 3), v109);
                                *(uint128_t *)&local_678[16] = v_fmul32x4(v_shuffle32x4(v118, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3), v109);
                                *(uint128_t *)&local_678[32] = v_fmul32x4(v_shuffle32x4(v120, v_shuffle32x4(v118, v119, 0, 5, 2, 3), 4, 5, 2, 3), v109);
                                v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_678[48] = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v110);
                                sub_141a28700(a1, ((struct s_140103c40_33 *)(local_678)), ((struct s_14003d350_38 *)(sub_144fde790(v111, v112))));
                                if (v103) {
                                    v1 = (v71 & 0xffffffffffffff00) | 1;
                                } else {
                                    sub_1417ac560(a1, v102->f0x4c_32);
                                    a1->f0x720_32 = v102->f0x50_32;
                                    if (v102->f0x58_64 == 0) {
                                        v1 = (v71 & 0xffffffffffffff00) | 1;
                                    } else {
                                        VCALL(a1, 133)(a1, v102, *(uint32_u *)&local_3a8[580]);
                                        v1 = (v71 & 0xffffffffffffff00) | 1;
                                    }
                                }
                                ((struct class_1466dfd90 *)((struct class_1466dfd90 *)local_498))->ctor();
                                goto L_b55;
                            continue_144b640ed:
                                v122 = (v58 - 1) & v58;
                                v58 = v122;
                            } while (v58 != 0);
                        }
                        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                        v52 = v53 + 1;
                    }
                    *(uint64_u *)&local_5b8[136] = 0;
                    v1 = 0;
                }
            }
        L_b55:
            v123 = *(uint64_u *)&local_5b8[96];
            if (v123 != 0) {
                ((fn_t)v123)(local_5b8);
            }
        } else {
            v1 = (uint32_t)sub_144b63070(a1, (a1->f0x374_32 >> 8) & 1);
        }
    }
    return v1;
}

void *sub_144b646f0(struct s_144b646f0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1, v37, v40;
    struct s_144b646f0_32 *v2;
    uint128_t v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v5, v7, v8, v33, v34, v38, v39, v41;
    float v9, v51;
    v256_t v18, v35, v36, v42;
    uint32_t v32;
    uint8_t local_ce8[48];
    uint32_t local_cb8;
    uint8_t local_cb4[12];
    uint8_t local_ca8[48];
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint8_t local_c28[48];
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint8_t local_bb8[48];
    uint8_t local_b88[80];
    uint8_t local_b38[48];
    uint8_t local_b08[8];

    *(uint64_u *)&local_cb4[4] = a2;
    *(uint32_u *)&local_ce8[44] = a3;
    sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_b08)));
    sub_144fde390(((struct s_140380920_0 *)(local_b08)), local_bb8, 0);
    v1 = a1->f0x5f8_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = (struct s_144b646f0_32 *)a1->f0x10_64;
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v5 = a1->f0x5f0_64;
    v6 = 0xbf800000;
    v7 = 0;
    v8 = v1;
    do {
        v9 = *(float_u *)(v5 + 8);
        v7 = v9 >= as_f32((uint32_t)v6) ? v5 : v7;
        v5 = v5 + 96;
        v6 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) <= v9), 0, 32), v6, (uint128_t)as_u32(v9));
        v8 = v8 - 1;
    } while (v8 != 0);
    if (v7 != 0) {
        sub_140e1a120(((struct s_140513ef0_32 *)(local_b08)));
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_b88)));
        *(uint8_t *)&local_b88[72] = 4;
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v4);
        local_bc8 = v11;
        sub_140514800(((struct s_1402b1050_0 *)(local_b88)), &local_bc8);
        sub_145404590(v2->f0x9c_32, local_ca8);
        v12 = *(uint128_t *)local_ca8;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        local_bd8 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3, v11);
        sub_1405147d0(((struct s_1402b1050_0 *)(local_b88)), &local_bd8);
        sub_14081b300(((struct class_14655f2f0 *)(*(uint64_u *)(v7 + 88))), ((struct s_140380920_0 *)(*(uint64_u *)&local_cb4[4])), *(uint32_u *)&local_ce8[44], ((void *)(__noarg)), ((uint64_t)(local_ca8)));
        if (__builtin_expect(!!((a1->f0x374_8 & 8) == 0), 1)) {
            v18 = *(v256_u *)local_ca8;
            *(v256_u *)&local_b38[16] = *(v256_u *)&local_ca8[16];
            *(v256_u *)local_b38 = v18;
            local_c38 = v4;
            sub_1430ce860(local_ca8, ((struct s_14007c4d0_32 *)(local_bb8)), &local_c38, local_b38);
        }
        v19 = *(uint128_t *)local_ca8;
        v20 = *(uint32_u *)&local_ca8[12];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint128_t *)&local_ca8[16];
        v23 = v_fadd32x4(v19, v19);
        v24 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v22);
        v30 = v_fmul32x4(v_fmul32x4(u128(0xbf19999abf19999a, 0xbf19999abf19999a), *(uint128_u *)&local_ca8[32]), v_shuffle32x4(v_fmuladd32x4(v25, v23, v_fmul32x4(v26, v21)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v21), v27, v_fmul32x4(v24, v23)), v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3));
        local_be8 = v29;
        sub_1411c77b0(((struct s_1402b1050_0 *)(local_b88)), &local_be8);
        v31 = *(uint32_u *)(v7 + 76);
        local_bf8 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29);
        sub_1411c7780(((struct s_1402b1050_0 *)(local_b88)), &local_bf8);
        v32 = *(uint32_u *)&local_b08[4];
        *(uint32_u *)&local_b08[4] = v32 + 1;
        v33 = (uint64_t)local_ce8 + (uint64_t)v32 * 80;
        v34 = v33 + 496;
        sub_144e2cc80(((struct s_1402b1050_0 *)(v34)));
        v35 = *(v256_u *)local_b88;
        v36 = *(v256_u *)&local_b88[32];
        *(v256_u *)(v33 + 544) = *(v256_u *)&local_b88[48];
        *(v256_u *)(v33 + 528) = v36;
        *(v256_u *)v34 = v35;
        v37 = a1->f0x5f8_16;
        if (v37 == 0) {
            return (void *)v7;
        }
        v38 = 88;
        v39 = 0;
        v40 = v37;
        do {
            v41 = a1->f0x5f0_64 + v38;
            if (a1->f0x72c_f32 > *(float_u *)(v41 - 80)) goto continue_b14;
            sub_14081b300(((struct class_14655f2f0 *)(*(uint64_u *)v41)), ((struct s_140380920_0 *)(*(uint64_u *)&local_cb4[4])), *(uint32_u *)&local_ce8[44], ((void *)(__noarg)), ((uint64_t)(local_ca8)));
            if (__builtin_expect(!!((a1->f0x374_8 & 8) == 0), 1)) {
                v42 = *(v256_u *)local_ca8;
                *(v256_u *)&local_c28[16] = *(v256_u *)&local_ca8[16];
                *(v256_u *)local_c28 = v42;
                local_c78 = v4;
                sub_1430ce860(local_ca8, ((struct s_14007c4d0_32 *)(local_bb8)), &local_c78, local_c28);
            }
            v43 = *(uint128_t *)&local_ca8[16];
            *(uint32_u *)local_cb4 = 0;
            local_cb8 = 0;
            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
            local_c68 = v45;
            if (__builtin_expect(!!((uint8_t)sub_144e2e750(((struct s_140513ef0_32 *)(local_b08)), &local_c68, &local_c58, local_cb4, ((uint64_t)(&local_cb8))) != 0), 1)) {
                v46 = v_fsub32x4(v45, local_c58);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                sub_144f7ac60(&local_c48);
                v49 = v_shuffle32x4(v_fmul32x4(v46, local_c48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                if (0.010000001f >= f32_fma(-v51, v51, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))))) {
                    return (void *)(v39 * 96 + a1->f0x5f0_64);
                }
            }
            v40 = a1->f0x5f8_16;
        continue_b14:
            v39 = v39 + 1;
            v38 = v38 + 96;
        } while (v39 < v40);
    }
    return (void *)v7;
}

void sub_144b64c00(void *a1, void *a2, void *a3, struct class_14671cde0 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    if (a4 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v4 = (uint128_t)as_u32(a4->f0x20_f32 * 0.017453292f);
    }
    v5 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v4, -1, -1, 4, -1);
    v7 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = v_fmul32x4(v6, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v11 = v_ftosi_rtz32x4(v_fadd32x4((v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v10));
    v12 = v_sitof32x4(v11);
    v13 = v11 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v13, 0), v16, v17);
    v19 = v_select32x4(v_sub32x4(0, v13), v16, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = (uint32_t)v20;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
    v25 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
    v26 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    v27 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v21, 1, 1, 5, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v20, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v28 = (uint32_t)v2;
    v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v27, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v27, 4, 1, 2, 7);
    v32 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v27, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v26, v27))));
    v33 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
    v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v35 = v_fadd32x4(v32, v32);
    v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v9, v26, v_fadd32x4(v3, v1)), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v5))), v1, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_fmuladd32x4(v36, v35, v_fmul32x4(v38, v33));
    v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v33), v40, v_fmul32x4(v34, v35));
    v42 = v_fmuladd32x4(v_fneg32x4(v40), v36, v_fneg32x4(v_fmuladd32x4(v34, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v44 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43), v37));
    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v46 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
    *(uint128_t *)a1 = v_shuffle32x4(v41, v_shuffle32x4(v42, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v39, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v42, v_shuffle32x4(v39, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    return;
}

uint128_t sub_144b64f90(struct s_144b65ab0_0 *a1)
{
    struct s_144b64f90_32 *v1;
    struct s_144b64f90_33 *v2;
    uint32_t v3, v4, v10, v21, v22;
    uint64_t v5, v6, v7, v8, v23, v24, v25, v26;
    void *v9, *v11;
    uint128_t v12, v14, v15, v16;
    struct class_14655f2f0 *v13;
    float v17, v18;
    struct s_144b64f90_34 *v19;
    struct s_144b64f90_35 *v20;
    uint8_t local_3c8[176];
    uint8_t local_308[176];
    uint8_t local_238[200];

    sub_144b66140(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b66140_1 *)(local_3c8)));
    sub_14190dd60(((struct s_14190a140_48 *)(local_308)), ((struct s_14190dd60_1 *)(local_3c8)));
    v1 = ((struct s_144b64f90_32 *)(*(ptr_u *)&local_3c8[168]));
    if (v1 != NULL) {
        v2 = (struct s_144b64f90_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    *(uint32_u *)&local_3c8[156] = 0;
    v5 = *(uint64_u *)&local_3c8[160];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_3c8[152] = 0;
    *(uint64_u *)&local_3c8[160] = 0;
    *(uint32_u *)&local_3c8[140] = 0;
    v6 = *(uint64_u *)&local_3c8[144];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_3c8[136] = 0;
    *(uint64_u *)&local_3c8[144] = 0;
    *(uint32_u *)&local_3c8[124] = 0;
    v7 = *(uint64_u *)&local_3c8[128];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_3c8[120] = 0;
    *(uint64_u *)&local_3c8[128] = 0;
    *(uint32_u *)&local_3c8[108] = 0;
    v8 = *(uint64_u *)&local_3c8[112];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(ptr_u *)&local_238[24];
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, *(uint64_u *)&local_238[192]);
    }
    v11 = (void *)sub_144b65ab0(a1);
    if (v11 == NULL) {
        v12 = 0xbf800000;
    } else {
        v13 = (struct class_14655f2f0 *)VCALL(v11, 37)(v11, v10);
        if (v13 == NULL) {
            v12 = 0xbf800000;
        } else if (!(as_f32(((uint32_t (*)(FD_ANYARGS))v13->vt->vf4__purecall)(v13)) > 0.0f)) {
            v12 = 0xbf800000;
        } else {
            sub_1412310e0(local_3c8, v13, 0.0, 1.0f, 1);
            v14 = *(uint128_t *)local_3c8;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_238))->ctor_6();
    v19 = ((struct s_144b64f90_34 *)(*(ptr_u *)&local_308[168]));
    if (v19 != NULL) {
        v20 = (struct s_144b64f90_35 *)v19->f0x18_64;
        v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
        if (v20 != NULL) {
            v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v20, 0)(v20, 1);
            }
        }
    }
    *(uint32_u *)&local_308[156] = 0;
    v23 = *(uint64_u *)&local_308[160];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_308[152] = 0;
    *(uint64_u *)&local_308[160] = 0;
    *(uint32_u *)&local_308[140] = 0;
    v24 = *(uint64_u *)&local_308[144];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_308[136] = 0;
    *(uint64_u *)&local_308[144] = 0;
    *(uint32_u *)&local_308[124] = 0;
    v25 = *(uint64_u *)&local_308[128];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_308[120] = 0;
    *(uint64_u *)&local_308[128] = 0;
    *(uint32_u *)&local_308[108] = 0;
    v26 = *(uint64_u *)&local_308[112];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    return v12;
}

int8_t sub_144b65280(struct s_144b65280_0 *a1, struct s_14190df50_1 *a2, void *a3, struct s_144b65280_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v19, v21, v22, v25, v26, v27, v80, v81, v88, v89;
    struct s_144b65280_33 *v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v31, v33, v34, v35, v36,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_144b65280_35 *v20, *v23, *v24;
    v256_t v28;
    void *v29, *v32, *v37;
    uint64_t v30, v61, v63, v82, v83, v84, v85, v90, v91, v92, v93;
    struct s_144b65280_36 *v78;
    struct s_144b65280_37 *v79;
    struct s_144b65280_38 *v86;
    struct s_144b65280_39 *v87;
    uint64_t local_578;
    uint8_t local_568[84];
    uint8_t local_510[76];
    uint8_t local_4b8[64];
    uint8_t local_478[16];
    uint8_t local_468[64];
    uint8_t local_428[24];
    uint8_t local_408[196];
    uint8_t local_338[200];
    uint8_t local_128[80];

    sub_144b637a0(a1, ((struct s_144b637a0_1 *)(local_428)));
    v1 = *(uint32_u *)&local_428[20] | 0x10;
    *(uint32_u *)&local_428[20] = v1;
    v2 = (struct s_144b65280_33 *)sub_144b65ab0(((struct s_143401490_0 *)(a1)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = a5;
    sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_128)));
    v4 = (uint32_t)sub_1416da220(v1);
    sub_144fde390(((struct s_140380920_0 *)(local_128)), local_408, 0);
    v5 = *(uint128_t *)local_408;
    v6 = *(uint32_u *)&local_408[12];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)&local_408[32];
    v9 = *(uint128_t *)&local_408[16];
    v10 = v_fadd32x4(v5, v5);
    v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_4b8 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    *(uint128_t *)&local_4b8[16] = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    *(uint128_t *)&local_4b8[32] = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_4b8[48] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1430d8cd0(a2);
    sub_144b65b20(((struct s_1416eedc0_32 *)(v2)), ((struct class_1462e6510 *)(a1->f0x10_64)), local_4b8, a2, v3, a1->f0x118_64, ((uint64_t)(((char *)((void *)a1)) + 712)));
    v19 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    v20 = (struct s_144b65280_35 *)v2->f0x18_64;
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
    }
    local_578 = a1->f0x10_64;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_568)), ((struct s_141302cd0_1 *)(local_128)));
    *(uint32_u *)&local_568[80] = v4;
    sub_14190df50(((struct s_14190bee0_0 *)(local_510)), a2);
    *(ptr_u *)&local_510[64] = v2;
    v22 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    v23 = (struct s_144b65280_35 *)v2->f0x18_64;
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v25 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v24 = (struct s_144b65280_35 *)v2->f0x18_64;
    }
    *(uint32_u *)&local_510[72] = 0;
    v26 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v26 == 1), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        v27 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v24, 0)(v24, 1);
        }
    }
    sub_14190dd60(((struct s_14190a140_48 *)(local_408)), ((struct s_14190dd60_1 *)(&local_578)));
    sub_1430da440(((struct s_1430da440_0 *)(local_408)), local_468, *(uint32_u *)&local_408[192]);
    v28 = *(v256_u *)local_468;
    v29 = ((char *)((void *)a4)) + 32;
    *(v256_u *)v29 = *(v256_u *)&local_468[32];
    *(v256_u *)a4 = v28;
    *(uint32_u *)a3 = *(uint32_u *)&local_408[192];
    if ((uint8_t)sub_1406618e0(a1->f0x778_32, 19) == 0) {
        v30 = ((uint64_t (*)(FD_ANYARGS))sub_1430da430)(*(uint64_u *)&local_338[24], *(uint64_u *)&local_338[192]);
        if (v30 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_478)), a1->f0x118_32, a1->f0x11c_32);
            v31 = *(uint128_t *)a4;
            v32 = ((char *)((void *)a4)) + 16;
            v33 = *(uint128_t *)v32;
            v34 = *(uint128_t *)v29;
            v35 = a4->f0x28_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = ((char *)((void *)a4)) + 48;
            v38 = *(uint128_t *)v37;
            v39 = v_shuffle32x4(v34, v_shuffle32x4(v31, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            v40 = v_shuffle32x4(v_shuffle32x4(v31, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
            v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
            v43 = v_fadd32x4(v42, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
            v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v45 = rsqrtps(v44);
            v46 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v31, 2, 0, 5, 4);
            v47 = v_fadd32x4(v46, v41);
            v48 = v_fsub32x4(v46, v41);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
            v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
            v52 = (uint32_t)v49;
            v53 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v33, v33, v_fmul32x4(v31, v31)));
            v54 = a4->f0x0_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = a4->f0x14_32;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = (uint32_t)v_fcmp_olt32x4(0, v43);
            *(uint128_t *)local_468 = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v55, v36) & v_fcmp_olt32x4(v57, v36), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v55, v57), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
            v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v38));
            v61 = v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
            v62 = rsqrtps(v53);
            *(uint128_t *)&local_468[16] = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v61 << 64) | v61, 0, 1, 2, 4);
            *(uint128_t *)&local_468[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v53);
            v63 = ((uint64_t)(sub_143160910(((struct class_14670d520 *)(local_478)), a1->f0x148_32)));
            sub_141947310(((struct s_140006c10_32 *)(local_468)), ((struct class_1462e6510 *)(a1->f0x10_64)), v30, v63);
            v64 = *(uint128_t *)local_468;
            v65 = *(uint32_u *)&local_468[12];
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = *(uint128_t *)&local_468[32];
            v68 = *(uint128_t *)&local_468[16];
            v69 = v_fadd32x4(v64, v64);
            v70 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            v71 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
            v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v73 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            v74 = v_fmuladd32x4(v71, v69, v_fmul32x4(v72, v66));
            v75 = v_fmuladd32x4(v_fneg32x4(v66), v73, v_fmul32x4(v70, v69));
            v76 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fneg32x4(v_fmuladd32x4(v70, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v75, v_shuffle32x4(v76, v74, 0, 5, 2, 3), 4, 5, 2, 3), v67);
            *(uint128_t *)v32 = v_fmul32x4(v_shuffle32x4(v74, v_shuffle32x4(v75, v76, 0, 5, 2, 3), 4, 5, 2, 3), v67);
            *(uint128_t *)v29 = v_fmul32x4(v_shuffle32x4(v76, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3), v67);
            v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v37 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v68);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_338))->ctor_6();
    v78 = ((struct s_144b65280_36 *)(*(ptr_u *)&local_408[168]));
    if (v78 != NULL) {
        v79 = (struct s_144b65280_37 *)v78->f0x18_64;
        v80 = atomic_add32((uint64_t)&v78->f0x10_32, 0xffffffff);
        if (v80 == 1) {
            VCALL(v78, 0)(v78, 1);
        }
        if (v79 != NULL) {
            v81 = atomic_add32((uint64_t)&v79->f0x10_32, 0xffffffff);
            if (v81 == 1) {
                VCALL(v79, 0)(v79, 1);
            }
        }
    }
    *(uint32_u *)&local_408[156] = 0;
    v82 = *(uint64_u *)&local_408[160];
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    *(uint32_u *)&local_408[152] = 0;
    *(uint64_u *)&local_408[160] = 0;
    *(uint32_u *)&local_408[140] = 0;
    v83 = *(uint64_u *)&local_408[144];
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&local_408[136] = 0;
    *(uint64_u *)&local_408[144] = 0;
    *(uint32_u *)&local_408[124] = 0;
    v84 = *(uint64_u *)&local_408[128];
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    *(uint32_u *)&local_408[120] = 0;
    *(uint64_u *)&local_408[128] = 0;
    *(uint32_u *)&local_408[108] = 0;
    v85 = *(uint64_u *)&local_408[112];
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    v86 = ((struct s_144b65280_38 *)(*(ptr_u *)&local_510[64]));
    if (v86 != NULL) {
        v87 = (struct s_144b65280_39 *)v86->f0x18_64;
        v88 = atomic_add32((uint64_t)&v86->f0x10_32, 0xffffffff);
        if (v88 == 1) {
            VCALL(v86, 0)(v86, 1);
        }
        if (v87 != NULL) {
            v89 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
            if (v89 == 1) {
                VCALL(v87, 0)(v87, 1);
            }
        }
    }
    *(uint32_u *)&local_510[52] = 0;
    v90 = *(uint64_u *)&local_510[56];
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    *(uint32_u *)&local_510[48] = 0;
    *(uint64_u *)&local_510[56] = 0;
    *(uint32_u *)&local_510[36] = 0;
    v91 = *(uint64_u *)&local_510[40];
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    *(uint32_u *)&local_510[32] = 0;
    *(uint64_u *)&local_510[40] = 0;
    *(uint32_u *)&local_510[20] = 0;
    v92 = *(uint64_u *)&local_510[24];
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    *(uint32_u *)&local_510[16] = 0;
    *(uint64_u *)&local_510[24] = 0;
    *(uint32_u *)&local_510[4] = 0;
    v93 = *(uint64_u *)&local_510[8];
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    return v2 != NULL;
}

void *sub_144b65ab0(struct s_144b65ab0_0 *a1)
{
    struct s_140c05810_0 *v1;
    void *v2;
    uint8_t local_38[20];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x4d0_64, 2))(((char *)((void *)a1)) + 1232)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x4d0_64, 3))(((char *)((void *)a1)) + 1232)   != 0) {
            v1 = (struct s_140c05810_0 *)sub_142b8faf0(((char *)((void *)a1)) + 1256);
            if (v1 != NULL) {
                sub_144b637a0(((struct class_1466dcaa0 *)(a1)), ((struct s_144b637a0_1 *)(local_38)));
                v2 = (void *)sub_140c05810(v1, *(uint32_u *)&local_38[16], 0);
                return v2;
            }
        }
    }
    return NULL;
}

void sub_144b65b20(struct s_144b65b20_0 *a1, struct s_144b65b20_1 *a2, void *a3, struct s_144b65b20_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6, v20, v24, v29, v33, v42, v49, v54, v57, v61, v66;
    v256_t v2, v3, v7;
    uint128_t v4, v5, v8, v10, v12, v15, v16, v19, v27, v55;
    float v9, v11, v13, v17;
    struct s_144b65b20_32 *v14;
    uint32_t v18, v22, v23, v28, v31, v32, v36, v38, v39, v41, v44, v45, v46, v47, v48, v51, v53, v56,
        v59, v60, v63;
    void *v21, *v25, *v30, *v34, *v37, *v50, *v58, *v62;
    struct s_144b65b20_34 *v26;
    struct s_144b65b20_35 *v35;
    struct s_144b65b20_36 *v40;
    struct s_144b65b20_37 *v43;
    struct s_144b65b20_38 *v52;
    bool v64;
    struct s_144b65b20_39 *v65;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_124;
    uint8_t local_120[4];
    uint8_t local_11c[4];
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = a6;
    sub_14190b2c0(a2, a3, a4, a1, a5, 1);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 80);
    local_130 = (uint64_t)a1;
    *(v256_u *)&local_d8[16] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v6 = sub_144f99480(((struct s_140a310b0_32 *)(a1->f0x20_64)), 0x772452c5, local_120, 1);
    local_138 = (uint64_t)a4;
    if ((uint8_t)v6 != 0) {
        v7 = *(v256_u *)a3;
        *(v256_u *)&local_118[32] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)local_118 = v7;
        v8 = sub_1430cff70(((struct s_140118050_0 *)(local_d8)), local_118, 0);
        v9 = as_f32((uint32_t)v8) + 3.1415f;
        v10 = insert128(v8, as_u32(v9), 0, 32);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v9, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = (struct s_144b65b20_32 *)a7;
        v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
        v16 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 6.2830925f), v10, v15), v15);
        v17 = 0.017453292f * v14->f0x80_f32;
        v18 = a4->f0x4_32;
        v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v17), 0, 32), insert128(0x3c8efa35, as_u32(v17), 0, 32), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v14->f0x84_f32, as_f32((uint32_t)v16))), 0, 32));
        if (v18 != a4->f0x0_32) {
            v20 = v18;
            v21 = (void *)a4->f0x8_64;
        } else {
            v22 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 3);
            v23 = a4->f0x4_32;
            if (v23 != 0) {
                memcpy(v21, ((void *)(a4->f0x8_64)), (uint64_t)v23 << 3);
            }
            v24 = a4->f0x8_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            a4 = (struct s_144b65b20_3 *)local_138;
            a4->f0x8_64 = (uint64_t)v21;
            a4->f0x0_32 = v22;
            v20 = a4->f0x4_32;
        }
        a4->f0x4_32 = v20 + 1;
        v25 = ((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3);
        *(uint32_u *)v25 = 0x772452c5;
        *(uint32_u *)(((char *)(v25)) + 4) = v19;
    }
    if ((uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(*(uint64_u *)(local_130 + 32))), 0xaf65ca97, local_120, 1) != 0) {
        v26 = (struct s_144b65b20_34 *)sub_144fa1050(a2->f0x9c_32);
        if (v26 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1451ce040)(v26->f0x8_64,   &v27);
            v28 = a4->f0x4_32;
            if (v28 != a4->f0x0_32) {
                v29 = v28;
                v30 = (void *)a4->f0x8_64;
            } else {
                v31 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                v30 = (void *)sub_144d9c140(4, (uint64_t)v31 << 3);
                v32 = a4->f0x4_32;
                if (v32 != 0) {
                    memcpy(v30, ((void *)(a4->f0x8_64)), (uint64_t)v32 << 3);
                }
                v33 = a4->f0x8_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a4 = (struct s_144b65b20_3 *)local_138;
                a4->f0x8_64 = (uint64_t)v30;
                a4->f0x0_32 = v31;
                v29 = a4->f0x4_32;
            }
            a4->f0x4_32 = v29 + 1;
            v34 = ((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3);
            *(uint32_u *)v34 = 0xaf65ca97;
            *(uint32_u *)(((char *)(v34)) + 4) = v27;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_118)), (uint32_t)v1, (uint32_t)(v1 >> 32));
    v35 = (struct s_144b65b20_35 *)a7;
    v36 = v35->f0x108_32;
    v38 = v36 << 4;
    v37 = (void *)v35->f0x110_64;
    if (v38 == 0) {
        v39 = 0;
        v40 = (struct s_144b65b20_36 *)local_130;
    } else {
        v40 = (struct s_144b65b20_36 *)local_130;
        v39 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) break;
            v41 = v39 + 1;
            if (v38 == v41) {
                v39 = v38;
                break;
            }
            v39 = v41;
        }
    }
    v42 = (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf) * 24;
    if (__builtin_expect(!!(v42 == (uint64_t)(v36 & 0xfffffff) * 400), 0)) {
        return;
    }
    v43 = ((struct s_140242ce0_33 *)(((char *)(v37)) + (v42 + 16)));
    do {
        v44 = v43->f0x0_32;
        v45 = v43->f0x10_32;
        if (((v45 != 0) & (uint8_t)sub_144f99480(((struct s_140a310b0_32 *)(v40->f0x20_64)), v44, local_11c, 0)) == 1) {
            if ((uint8_t)sub_143156b40(((struct class_14670d520 *)(local_118)), v45) != 0) {
                v46 = (uint32_t)sub_14315f800(((struct s_140014c20_0 *)(local_118)), v45);
                if (v46 == 15) {
                    sub_140e3f280(((struct s_140014c20_0 *)(local_118)), &local_124, v45);
                    v47 = local_124;
                    v48 = a4->f0x14_32;
                    if (v48 != a4->f0x10_32) {
                        v49 = v48;
                        v50 = (void *)a4->f0x18_64;
                    } else {
                        v51 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                        v50 = (void *)sub_144d9c140(4, (uint64_t)v51 << 3);
                        v52 = (struct s_144b65b20_38 *)local_138;
                        v53 = v52->f0x14_32;
                        if (v53 != 0) {
                            memcpy(v50, ((void *)(v52->f0x18_64)), (uint64_t)v53 << 3);
                            v52 = (struct s_144b65b20_38 *)local_138;
                        }
                        v54 = v52->f0x18_64;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                        a4 = (struct s_144b65b20_3 *)local_138;
                        a4->f0x18_64 = (uint64_t)v50;
                        a4->f0x10_32 = v51;
                        v49 = a4->f0x14_32;
                    }
                    a4->f0x14_32 = v49 + 1;
                    *(uint32_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 3)) = v44;
                    *(uint32_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 3) + 4) = v47;
                    v40 = (struct s_144b65b20_36 *)local_130;
                } else if (v46 == 9) {
                    v55 = sub_14315de90(((struct s_140014c20_0 *)(local_118)), v45);
                    v56 = a4->f0x4_32;
                    if (__builtin_expect(!!(v56 != a4->f0x0_32), 0)) {
                        v57 = v56;
                        v58 = (void *)a4->f0x8_64;
                    } else {
                        v59 = (v56 < 2 ? 1 : v56 >> 1) + v56;
                        v58 = (void *)sub_144d9c140(4, (uint64_t)v59 << 3);
                        v60 = a4->f0x4_32;
                        if (v60 != 0) {
                            memcpy(v58, ((void *)(a4->f0x8_64)), (uint64_t)v60 << 3);
                        }
                        v61 = a4->f0x8_64;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        a4 = (struct s_144b65b20_3 *)local_138;
                        a4->f0x8_64 = (uint64_t)v58;
                        a4->f0x0_32 = v59;
                        v57 = a4->f0x4_32;
                    }
                    a4->f0x4_32 = v57 + 1;
                    v62 = ((char *)(v58)) + ((uint64_t)(uint32_t)v57 << 3);
                    *(uint32_u *)v62 = v44;
                    *(uint32_u *)(((char *)(v62)) + 4) = v55;
                    v40 = (struct s_144b65b20_36 *)local_130;
                }
            }
        }
        if (v39 == v38) {
            v63 = v38;
            goto continue_b56;
        }
        v63 = v39 + 1;
        for (;;) {
            v64 = v63 == v38;
            if (v63 >= v38) {
                if (v64) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf)))) goto continue_b56;
            v63 = v63 + 1;
        }
        v63 = v38;
    continue_b56:
        v65 = (struct s_144b65b20_39 *)a7;
        v66 = (uint64_t)(v63 >> 4) * 400 + (uint64_t)v37 + (uint64_t)(v63 & 0xf) * 24;
        v43 = (struct s_144b65b20_37 *)(v66 + 16);
        v39 = v63;
    } while (v66 != (uint64_t)(v65->f0x108_32 & 0xfffffff) * 400 + v65->f0x110_64);
    return;
}

void sub_144b66140(struct s_144b66140_0 *a1, struct s_144b66140_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9, v12, v13, v14;
    struct s_144b66140_34 *v3;
    bool v4;
    struct s_144b66140_35 *v6, *v10, *v11;
    void *v8;
    uint8_t local_98[24];
    uint8_t local_78[88];

    sub_144b637a0(((struct class_1466dcaa0 *)(a1)), ((struct s_144b637a0_1 *)(local_98)));
    v1 = *(uint32_u *)&local_98[20] | 0x10;
    sub_144b62530(a1, ((struct s_144b62530_1 *)(local_78)));
    v2 = (uint32_t)sub_1416da220(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_144b66140_34 *)sub_144b65ab0(((struct s_143401490_0 *)(a1)));
    v4 = v3 == NULL;
    if (!v4) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v6 = (struct s_144b66140_35 *)v3->f0x18_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        }
    }
    v8 = ((char *)((void *)a1)) + 2400;
    a2->f0x0_64 = a1->f0x10_64;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)a2)) + 16)), ((struct s_141302cd0_1 *)(local_78)));
    a2->f0x60_32 = v2;
    sub_14190df50(((struct s_14190bee0_0 *)(((char *)((void *)a2)) + 104)), ((struct s_140c7e5c0_0 *)(v8)));
    a2->f0xa8_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v4), 1)) {
        a2->f0xb0_32 = 0;
    } else {
        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v10 = (struct s_144b66140_35 *)v3->f0x18_64;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v11 = (struct s_144b66140_35 *)v3->f0x18_64;
        }
        a2->f0xb0_32 = 0;
        v13 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v11 != NULL) {
            v14 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        }
    }
    return;
}

void sub_144b66270(struct s_144b66270_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_144b66270_34 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    uint128_t local_28;

    if (a3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x3cb118)   == 0) {
        return;
    }
    if ((uint8_t)sub_144b663a0(a1) != 0) {
        if (a4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4, 0xf9d00e13)   != 0) goto L_b5;
        }
        if ((uint8_t)sub_1406618e0(a1->f0x778_32, 14) != 0) {
            ((void (*)(FD_ANYARGS))sub_144b664f0)(a1, 14);
            v1 = (struct s_144b66270_34 *)sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v1 != NULL) {
                v1->f0x62_8 = 1;
            }
        }
        a1->f0x2c5_8 = 0;
        sub_144b66c30(a1);
        a1->f0x2c5_8 = 1;
        if (a1->f0x788_64 == 0) {
            return;
        }
        v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v2 == 0) {
            return;
        }
        v3 = ((char *)((void *)a1)) + 1920;
        local_28 = *(uint128_u *)v3;
        sub_1409983c0(((struct s_1409983c0_0 *)(v2 + 8144)), &local_28);
        *(uint128_t *)v3 = 0;
        return;
    }
L_b5:
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (sub_144d9f7c0(v4) != 0 && a1->f0x758_32 == 2) {
        sub_140998750(((struct s_140998340_0 *)(*(uint64_u *)(((char *)(sub_144d9f7c0(v4))) + 0x63c0))), 0.25f); return;
    }
    return;
}

int8_t sub_144b663a0(struct s_144b663a0_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144b663a0_32 *v3;
    uint128_t v4, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    void *v7, *v10;
    float v18, v19;

    v1 = a1->f0x6c0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v8 = a1->f0x714_32;
                        v9 = a1->f0x718_32;
                        v10 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                        v11 = *(uint128_t *)(((char *)(v10)) + 112);
                        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v13 = a1->f0x710_32;
                        v4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
                    }
                }
            }
        }
    } else {
        v4 = *(uint128_t *)&a1->f0x710_32;
    }
    v14 = *(uint128_t *)(a1->f0x10_64 + 112);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)));
    v17 = v_fmul32x4(v16, v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    return 0.4f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
}

void sub_144b664f0(struct s_144b664f0_0 *a1)
{
    struct s_144b664f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v115;
    uint64_t v73;
    uint32_t v111, v113;
    struct s_144b664f0_33 *v112;
    void *v114, *v116;
    uint8_t local_188[80];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[64];

    sub_140073530(((struct class_14670d520 *)(local_138)), a1->f0x118_32, a1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_138[8]) != 0) {
        *(v256_u *)local_188 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_188[12] = 0x3f800000;
        *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
        if ((uint8_t)sub_144b62600(a1, local_188) != 0) {
            v1 = (struct s_144b664f0_32 *)a1->f0x10_64;
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
            v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
            v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), u128(0x3f800000, 0x0));
            v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v13 = v_fmuladd32x4(v_fneg32x4(v12), v9, v_fmul32x4(v4, v11));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v17 = rsqrtps(v16);
                v18 = v_fmul32x4(v16, v_fmul32x4(v17, v17));
                v19 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            } else {
                v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v11));
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v24 = rsqrtps(v23);
                    v25 = v_fmul32x4(v23, v_fmul32x4(v24, v24));
                    v19 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
                } else {
                    v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v9, v_fmul32x4(v4, 0x3f800000));
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
                }
            }
            v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
            v32 = v_shuffle32x4(v10, v_shuffle32x4(v19, v31, 0, 5, 2, 3), 4, 5, 2, 3);
            v33 = v_shuffle32x4(v_shuffle32x4(v19, v31, 4, 5, 2, 3), v10, 0, 5, 2, 3);
            v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
            v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
            v36 = v_fadd32x4(v35, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
            v37 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v35), v36, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
            v40 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
            v41 = v_shuffle32x4(v_shuffle32x4(v31, v10, 4, 5, 2, 3), v19, 2, 0, 5, 4);
            v42 = (uint32_t)v19;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = v_fadd32x4(v34, v41);
            v45 = v_fsub32x4(v41, v34);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
            v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
            v49 = (uint32_t)v46;
            v50 = *(uint128_t *)&local_188[16];
            v51 = (uint32_t)v_fcmp_olt32x4(0, v36);
            v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v37, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v40) & v_fcmp_olt32x4(v43, v40), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v37, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v39), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v37, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v37, 4, 1, 2, 3), v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
            v53 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            *(uint128_t *)&local_188[64] = v_sub16x8(v53, v50);
            v54 = v_shuffle32x4(v_fsub32x4(v53, v50), *(uint128_u *)&local_188[64], 0, 1, 2, 7);
            v55 = *(uint128_t *)&local_188[32];
            v56 = *(uint32_u *)local_188;
            v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v54);
            v59 = *(uint128_t *)local_188;
            v60 = v_shuffle32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
            v62 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
            v63 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v61));
            v64 = v_fadd32x4(v63, v63);
            v65 = *(uint32_u *)&local_188[12];
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = *(uint32_u *)&local_188[8];
            v68 = rcpps(v55);
            v69 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61))), v_fmuladd32x4(v_fneg32x4(v66), v64, v_fneg32x4(v58))), v_fmuladd32x4(v_fmuladd32x4(v68, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)));
            v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
            v72 = v_fround_rtz32x4(v_fmul32x4(v71, v69));
            v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
            v74 = *(uint32_u *)&local_188[4];
            v75 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), ((uint128_t)v73 << 64) | v73, 0, 1, 2, 4);
            v76 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
            v77 = v_shuffle32x4(v76, v52, 0, 5, 2, 7);
            v78 = v_shuffle32x4(v76, v52, 4, 1, 2, 7);
            v79 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0)), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle64x2(v52, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v52, v66))))));
            sub_1406dd980(((struct class_14670d520 *)(local_138)), ((struct s_140006c10_32 *)(local_108)));
            v80 = *(uint128_t *)local_108;
            v81 = *(uint128_t *)&local_108[16];
            v82 = v_shuffle32x4(v80, v80, 1, 2, 0, 3);
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v84 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v83, v83, 1, 3), v75), *(uint128_u *)&local_108[32]);
            v85 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 1, 3));
            v86 = v_fmuladd32x4(v85, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v82));
            v87 = v_fadd32x4(v86, v86);
            v88 = *(uint32_u *)&local_108[12];
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            *(uint128_t *)&local_188[48] = v81;
            v90 = *(uint32_u *)local_108;
            v91 = *(uint32_u *)&local_108[4];
            v92 = *(uint32_u *)&local_108[8];
            v93 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v89, v87, v_fadd32x4(v84, v81)), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v82))), *(uint128_u *)&local_188[48], 0, 1, 2, 7);
            v94 = v_fround_rtz32x4(v_fmul32x4(v71, v93));
            v95 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
            v96 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
            v97 = v_shuffle32x4(v96, v79, 0, 5, 2, 7);
            v98 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v93), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v93), 0, 1, 2, 7);
            v99 = v_shuffle32x4(v96, v79, 4, 1, 2, 7);
            v100 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle64x2(v79, v96, 1, 2), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 3, 2, 5, 4), v_fmul32x4(v79, v89))));
            v101 = v_fadd32x4(v100, v100);
            v102 = v_shuffle32x4(v100, v100, 3, 3, 7, 7);
            v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
            v104 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
            v105 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
            v106 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
            v107 = v_fmuladd32x4(v104, v101, v_fmul32x4(v105, v102));
            v108 = v_fmuladd32x4(v_fneg32x4(v102), v106, v_fmul32x4(v103, v101));
            v109 = v_fmuladd32x4(v_fneg32x4(v106), v104, v_fneg32x4(v_fmuladd32x4(v103, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_d8 = v_shuffle32x4(v108, v_shuffle32x4(v109, v107, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_d8[16] = v_shuffle32x4(v107, v_shuffle32x4(v108, v109, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_d8[32] = v_shuffle32x4(v109, v_shuffle32x4(v107, v108, 0, 5, 2, 3), 4, 5, 2, 3);
            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v98);
            sub_140e2c600(((struct class_14670d520 *)(local_138)), ((struct s_140118050_0 *)(local_d8)));
        }
    }
    sub_1418dce40(a1);
    v111 = *(uint32_u *)(a1->f0x10_64 + 156);
    v112 = (struct s_144b664f0_33 *)sub_144d9f7c0(v111);
    if (v112 == NULL) {
        v113 = v111;
    } else {
        v114 = ((char *)((void *)v112)) + 5264;
        if ((uint64_t)v112 != 0x14aaf2b08) {
            *(uint64_u *)v114 = *(uint64_u *)&g_14aaf3f98;
            v112->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v112->f0x14a0_32 = 0;
        v112->f0x1280_32 = 0;
        sub_1406bd840(((struct s_14002fc40_0 *)(v112)), 8);
        v115 = *(uint64_u *)&g_14aaf3f98;
        local_128 = *(uint64_u *)&g_14aaf3fa0;
        local_118 = v115;
        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v112)) + 5296)), &local_118, &local_128);
        v113 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    v116 = (void *)sub_144dd79f0(v113);
    if (v116 != NULL) {
        sub_140a2b1c0(v116);
    }
    return;
}

int32_t sub_144b66c30(struct s_144b66c30_0 *a1)
{
    struct s_144b66c30_32 *rdi;
    uint64_t r8;
    uint32_t v1, v5;
    uint8_t v2;
    struct s_1410da630_0 *v3;
    uint64_t v4, v6, v7, v8;

    if ((uint8_t)sub_1418dc900(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) != 0) {
        v1 = a1->f0x758_32;
        if (v1 == 1 || (a1->f0xd0_32 & 0x1fc0000) == 0x280000) {
            v2 = a1->f0x8e8_8;
            if ((v2 & 2) != 0) {
                if (a1->f0x68_32 == 0) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_1410da630_0 *)a1->f0x20_64;
                }
                if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
                    sub_144b61f60(a1, 0);
                    r8 = __clobbered_r8;
                    v4 = 11;
                    v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                    v6 = (r8 & 0xffffffffffffff00) | 1;
                    sub_1418dca10(a1, v4, v6, 0);
                    return v5;
                }
                if (__builtin_expect(!!(v3 == NULL), 1)) {
                    return 0;
                }
                v7 = sub_1410da630(v3);
                goto L_b17;
            }
        }
        if (v1 > 6) {
            return 0;
        }
        switch ((uint64_t)v1) {
        case 0:
            if (__builtin_expect(!!((uint8_t)sub_1418dc910(a1) != 0), 1)) {
                v4 = 8;
                v5 = 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                sub_1418dca10(a1, v4, v6, 0);
                return v5;
            }
            if (__builtin_expect(!!(((a1->f0x318_8 ^ 1) | (a1->f0x328_32 == 0)) == 1 && a1->f0x310_32 == 0 && a1->f0x350_32 == 0 && a1->f0x354_32 == 0), 1)) {
                rdi = NULL;
                goto L_b31;
            }
            if ((uint8_t)((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)a1))->vf144() != 0) {
                if ((uint8_t)((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)a1))->vf144() == 0) {
                    return 0;
                }
                r8 = __clobbered_r8;
                v4 = 7;
                v5 = 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                sub_1418dca10(a1, v4, v6, 0);
                return v5;
            }
            v8 = sub_141b913c0(a1);
            if ((uint8_t)sub_1406618e0(a1->f0x778_32, 11) == 0) {
                if ((uint8_t)v8 != 0) {
                    r8 = __clobbered_r8;
                    v4 = 8;
                    v5 = 1;
                    v6 = (r8 & 0xffffffffffffff00) | 1;
                    sub_1418dca10(a1, v4, v6, 0);
                    return v5;
                }
                return 0;
            }
            if (((uint8_t)v8 & (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140c24af0)(a1->f0x10_64, 11)) != 0) {
                r8 = __clobbered_r8;
                v4 = 8;
                v5 = 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                sub_1418dca10(a1, v4, v6, 0);
                return v5;
            }
            return 0;
        case 1: case 3: case 5:
            return 0;
        case 2:
            if (((a1->f0x318_8 ^ 1) | (a1->f0x328_32 == 0)) == 1 && a1->f0x310_32 == 0 && a1->f0x350_32 == 0 && a1->f0x354_32 == 0) {
                rdi = NULL;
                goto L_b31;
            }
            sub_1418dca10(a1, 8, 1, 0);
            *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
            return 1;
        case 4:
            rdi = (struct s_144b66c30_32 *)a1->f0x38_64;
            if (__builtin_expect(!!(((rdi == NULL) | (a1->f0x68_32 < 4)) != 0), 0)) {
                sub_144b61f60(a1, 0);
                r8 = __clobbered_r8;
                v4 = 11;
                v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                sub_1418dca10(a1, v4, v6, 0);
                return v5;
            }
            if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 3) != 0), 0)) {
                sub_144b61f60(a1, 0);
                r8 = __clobbered_r8;
                v4 = 11;
                v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                v6 = (r8 & 0xffffffffffffff00) | 1;
                sub_1418dca10(a1, v4, v6, 0);
                return v5;
            }
            v7 = sub_142b8e2e0(rdi->f0xd0_32, ((struct s_142b8b1b0_0 *)(rdi->f0x350_64)));
            break;
        case 6:
            sub_144b61f60(a1, 0);
            v4 = 11;
            v6 = 0;
            v5 = 0;
            sub_1418dca10(a1, v4, v6, 0);
            return v5;
        default:
            __unreachable();
        }
    L_b17:
        if ((uint8_t)v7 == 0) {
            return 0;
        }
        sub_144b61f60(a1, 0);
        r8 = __clobbered_r8;
        v4 = 11;
        v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        v6 = (r8 & 0xffffffffffffff00) | 1;
        sub_1418dca10(a1, v4, v6, 0);
        return v5;
    }
L_b31:
    sub_144b61f60(a1, 0);
    sub_1418dca10(a1, 11, 0, 0);
    return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
}

void sub_144b66e80(struct class_1466dcaa0 *a1)
{
    struct s_144b66e80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v10;
    v256_t v11, v12;
    uint8_t local_b8[48];
    uint8_t local_88[31];
    uint8_t local_68[64];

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
            ((struct class_1463376d0 *)((struct class_1463376d0 *)v10))->ctor();
            *(uint32_u *)(((char *)(v10)) + 784) = 0;
            sub_1418dce40(a1);
            sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_b8)));
            sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_68);
            v11 = *(v256_u *)local_68;
            *(v256_u *)(((char *)(v10)) + 656) = *(v256_u *)&local_68[32];
            *(v256_u *)(((char *)(v10)) + 624) = v11;
            v12 = *(v256_u *)&local_b8[16];
            *(v256_u *)(((char *)(v10)) + 688) = *(v256_u *)local_b8;
            *(v256_u *)(((char *)(v10)) + 704) = v12;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)(v10)) + 736)), ((struct s_142b7ddb0_1 *)(local_88)));
            v13 = *(uint32_u *)&local_88[27];
            *(uint32_u *)(((char *)(v10)) + 760) = *(uint32_u *)&local_88[24];
            *(uint32_u *)(((char *)(v10)) + 763) = v13;
            sub_142b8e2d0(((struct class_1463376d0 *)(v10)), a1->f0x118_64, a1->f0x148_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 3);
            a1->f0x8e8_8 = a1->f0x8e8_8 | 8;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_144b66fe0(struct class_1466dcaa0 *a1)
{
    void *v1, *v10;
    struct s_144b66fe0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x790_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952368));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            sub_1430d5cd0(((struct s_1430d5cd0_0 *)(v1)));
            a1->f0x790_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_144b67090(struct class_1466dcaa0 *a1)
{
    struct s_1413b7360_0 *v1;
    struct s_1413b7360_1 *v2;
    uint8_t local_24[4];
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x118_32, a1->f0x11c_32);
    v1 = (struct s_1413b7360_0 *)sub_144da3550(*(uint64_u *)&local_20[8]);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        v2 = (struct s_1413b7360_1 *)sub_141792f50(((struct class_14670d520 *)(local_20)), local_24);
        v1 = (struct s_1413b7360_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL && v1 != NULL) {
            v1 = (struct s_1413b7360_0 *)sub_1413b7360(v1, v2, 0, 0x89861fa1);
        }
    }
    return (uint64_t)v1;
}

void sub_144b67110(struct class_1466dcaa0 *a1)
{
    struct s_144b67110_33 *v1;
    struct s_14363f2b0_0 *v2;
    struct s_144b67110_34 *v3, *v7;
    uint32_t v4, v5, v9, v10, v11;
    uint64_t v6;
    struct class_1467137a0 *v8;
    uint8_t local_38[16];
    uint64_t local_28;

    if ((a1->f0x8e9_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_144b67110_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363f2b0_0 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    local_28 = (uint64_t)a1;
    sub_1459e8700(((struct s_1405f0ff0_0 *)(local_38)), &local_28, ((struct s_1459e8730_2 *)(((char *)((void *)a1)) + 2488)));
    v3 = (struct s_144b67110_34 *)a1->f0x9b0_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = *(uint64_u *)local_38;
    a1->f0x9a8_64 = v6;
    v7 = ((struct s_1418de370_34 *)(*(ptr_u *)&local_38[8]));
    a1->f0x9b0_64 = (uint64_t)v7;
    v8 = (struct class_1467137a0 *)sub_144f97130(24);
    if (v8 != NULL) {
        if (v7 == NULL) {
            v8->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
            }
        } else {
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            v8->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
                v8->f0x10_64 = (uint64_t)v7;
                v10 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            }
            v11 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    sub_140315750(v2, 0xbaaf8734, v8);
    a1->f0x8e9_8 = a1->f0x8e9_8 | 1;
    return;
}

void *sub_144b67250(struct class_1462e6510 *a1, struct s_140878bb0_1 *a2, struct s_14190bc80_2 *a3)
{
    struct s_14521d3d0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_291[1];
    uint8_t local_290[40];
    uint8_t local_268[88];
    uint8_t local_208[456];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_14521d3d0_0 *)sub_144f97130(64);
        if (v1 != NULL) {
            sub_14521d3d0(v1, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(a1))) + 136))), 0, 0, 1);
        }
        ((void (*)(FD_ANYARGS))sub_1453de6c0)(v1, class_1462e6510__vf22(a1), 0, &g_14abbebc8);
        ((struct class_14667eea0 *)((struct class_14667eea0 *)local_208))->ctor();
        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        sub_140878bb0(((struct class_14667eea0 *)(local_208)), a2, local_268);
        sub_14190bc80(((struct s_1400016d0_33 *)(a1)), ((struct class_14667eea0 *)(local_208)), a3);
        *(uint64_u *)local_268 = 0;
        *(uint64_u *)&local_268[16] = 0;
        *(uint64_u *)&local_268[32] = 0;
        *(uint64_u *)&local_268[48] = 0;
        *(uint64_u *)&local_268[64] = 0;
        *(uint64_u *)&local_268[80] = 0;
        sub_14061ae30(((struct class_14667eea0 *)(local_208)), 0.0, local_268, local_291);
        sub_1402a3840(((struct class_14667eea0 *)(local_208)), 1.0f, 1, 0);
        sub_14516e4e0(((struct class_14667eea0 *)(local_208)), 0.0f);
        sub_14061ae30(((struct class_14667eea0 *)(local_208)), 0.0, local_268, local_291);
        v2 = *(uint32_u *)(class_1462e6510__vf21(a1) + 20);
        v3 = class_1462e6510__vf21(a1) + 24;
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_290))->ctor(v1, 0);
        sub_145250f70(((struct class_14667eea0 *)(local_208)), ((struct class_14668b450 *)(local_290)), ((void *)(v3)), v2);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_290))->dtor();
        ((struct class_146209118 *)((struct class_146209118 *)local_208))->ctor_6();
    }
    return (void *)v1;
}

void sub_144b673f0(struct class_1466dcaa0 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint128_t local_798;
    uint8_t local_788[48];
    uint8_t local_758[144];
    uint8_t local_6c8[766];
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_788 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_788[12] = 0x3f800000;
    *(uint64_u *)&local_788[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_788[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_144b62600(a1, local_788) == 0) {
        return;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    v2 = *(uint128_t *)&local_788[16];
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_798 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6c8))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 1732)), &local_798);
    *(uint8_t *)&local_6c8[765] = 0;
    *(uint32_u *)&local_6c8[756] = 0;
    sub_145d257f0(((struct class_14641c458 *)(local_388)), 4, ((struct s_1411f3b50_1 *)(local_6c8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_758)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2120)), ((struct class_1461bf888 *)(local_758)));
    *(ptr_u *)local_6c8 = (void *)&g_1466e5460;
    v4 = (struct s_1450cb0e0_0 *)local_3b0;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_3b0);
    }
    local_3b0 = 0;
    v5 = (struct s_1450cb0e0_0 *)local_3b8;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_3b8);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    return;
}

int8_t sub_144b67550(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1406618e0(a2, 24) | (uint8_t)(((uint32_t)a1 & 0x40) >> 6);
    return v1;
}

int8_t class_1466dd400::sub_144b67580()
{
    struct s_144b67580_32 *v1;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_20))) != 0) {
            v1 = (struct s_144b67580_32 *)this->vt->vf141(this);
            if (v1 != NULL) {
                return v1->f0x30_8 != 4;
            }
        }
    }
    return 0;
}

int8_t sub_144b675f0(struct class_1466dcaa0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x160_32;
    ((struct class_1466dd400 *)(a1))->sub_144b68990();
    return a1->f0x160_32 != v1;
}

int8_t sub_144b67620(struct class_1466dcaa0 *a1, struct s_144b67620_1 *a2)
{
    uint32_t v1;
    struct s_14106b6a0_1 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406618e0(a1->f0x778_32, 26) != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x758_32;
    if (__builtin_expect(!!((v1 != 6 && v1 != 0) || (int8_t)a1->f0x374_8 > -1 || (a1->f0x68_32 >= 3 && a1->f0x30_64 != 0)), 1)) {
        return 0;
    }
    if (a1->f0x8f0_8 != 1) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2->f0x9c_32, 26)   == 0) {
            return 0;
        }
        v2 = (struct s_14106b6a0_1 *)((void * (*)(FD_ANYARGS))sub_140f1c100)(((char *)((void *)a1)) + 2336, 26);
        if (v2 == NULL) {
            return 0;
        }
        sub_14106b6a0(((char *)((void *)a1)) + 2344, v2);
        a1->f0x925_8 = a1->f0x925_8 | 0x90;
    } else {
        a1->f0x8f0_8 = 0;
    }
    return 1;
}

uint64_t sub_144b676c0(struct class_1466dcaa0 *a1, void *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144b676c0_35 *v3;
    uint128_t v4, v8, v9, v11, v12, v13, v15;
    void *v7, *v10;
    struct s_144b676c0_33 *v14;

    v1 = a1->f0x6c0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v8 = a1->f0x710_32;
                        v9 = a1->f0x718_32;
                        v10 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                        v11 = *(uint128_t *)(((char *)(v10)) + 112);
                        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v13 = a1->f0x714_32;
                        v4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
                    }
                }
            }
        }
    } else {
        v4 = *(uint128_t *)&a1->f0x710_32;
    }
    *(uint128_t *)a2 = v4;
    v14 = (struct s_144b676c0_33 *)sub_1406618e0(a1->f0x778_32, 29);
    if ((uint8_t)(uint64_t)v14 != 0) {
        v14 = (struct s_144b676c0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(*(uint32_u *)(a1->f0x10_64 + 156), 29);
        if (v14 != NULL) {
            v14 = (struct s_144b676c0_33 *)v14->f0x928_64;
            v15 = (uint128_t)as_u32(*(float_u *)(((char *)((void *)v14)) + 40) * 0.9f);
            *(uint128_t *)a2 = v_fsub32x4(v4, v_shuffle32x4(v15, v15, -1, -1, 4, -1));
        }
    }
    return (uint64_t)v14;
}

void sub_144b67800(struct class_1466dcaa0 *a1, struct class_1466e16d8 *a2, uint32_t a3)
{
    uint64_t v1, v46, v66;
    uint32_t v2, v3, v8, v9, v50, v51;
    struct s_144b67800_33 *v4;
    uint128_t v5, v6, v7, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49,
        v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64;
    void *v10, *v17, *v26, *v52, *v56, *v65;
    struct s_144b67800_32 *v47;
    uint128_t local_88;

    v1 = sub_140dcf180(a3);
    v2 = a1->f0x6c0_32;
    v3 = v2 & 0x1ffff;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = *(uint128_t *)&a1->f0x6e0_32;
                v6 = *(uint128_t *)&a1->f0x700_32;
                v7 = *(uint128_t *)&a1->f0x6f0_32;
            } else {
                v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                if (((v8 >> 17) & 0x3ff) != v2 >> 22) {
                    v5 = *(uint128_t *)&a1->f0x6e0_32;
                    v6 = *(uint128_t *)&a1->f0x700_32;
                    v7 = *(uint128_t *)&a1->f0x6f0_32;
                } else {
                    v9 = v4->f0x30_32;
                    if ((v8 & v9) != v9) {
                        v5 = *(uint128_t *)&a1->f0x6e0_32;
                        v6 = *(uint128_t *)&a1->f0x700_32;
                        v7 = *(uint128_t *)&a1->f0x6f0_32;
                    } else {
                        v10 = (void *)v4->f0x0_64;
                        if (v10 == NULL) {
                            v5 = *(uint128_t *)&a1->f0x6e0_32;
                            v6 = *(uint128_t *)&a1->f0x700_32;
                            v7 = *(uint128_t *)&a1->f0x6f0_32;
                        } else {
                            v11 = a1->f0x6e0_32;
                            v12 = a1->f0x6e4_32;
                            v13 = a1->f0x6e8_32;
                            v14 = a1->f0x704_32;
                            v15 = a1->f0x6f8_32;
                            v16 = a1->f0x708_32;
                            v17 = ((char *)(v10)) + v4->f0x8_32 * v3;
                            v18 = *(uint128_t *)(((char *)(v17)) + 64);
                            v19 = *(uint128_t *)(((char *)(v17)) + 80);
                            v20 = *(uint128_t *)(((char *)(v17)) + 96);
                            v21 = a1->f0x6f0_32;
                            v22 = a1->f0x6f4_32;
                            v23 = a1->f0x700_32;
                            v5 = v_fmuladd32x4(v20, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v18)));
                            v6 = v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v18)));
                            v7 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v18)));
                        }
                    }
                }
            }
        } else {
            v5 = *(uint128_t *)&a1->f0x6e0_32;
            v6 = *(uint128_t *)&a1->f0x700_32;
            v7 = *(uint128_t *)&a1->f0x6f0_32;
        }
        v24 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        v25 = (uint32_t)v6;
        v26 = ((char *)((void *)a2)) + 32;
        v27 = rcpps(v24);
        a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v24, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
        v29 = (uint32_t)v7;
        v30 = v_fmuladd32x4(v_fneg32x4(v5), v5, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = rsqrtps(v30);
        v32 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v33 = v_fcmp_ugt32x4(v_fadd32x4(v32, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v32));
        v34 = v_select32x4(v33, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30), v6, 1, 3), v_shuffle64x2(v6, v5, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v28));
        v35 = v_select32x4(v33, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v7, v5, 1, 3), v5, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
        v36 = rcpps(v34);
        v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v35);
        v39 = rcpps(v38);
        v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v41 = v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v40 & ((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v41)));
        v45 = v33 & v_select32x4(v_fcmp_oeq32x4(v34, v37), v_select32x4(v_fcmp_olt32x4(0, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v34, v37), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v35, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44));
        sub_14087ac50(((struct class_1464029b0 *)(v26)));
        a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
        a2->f0xd0_8 = 0;
        a2->f0xd4_32 = 0x3f800000;
        a2->f0xe0_8 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 240) = 0x3f3333333ecccccd;
        *(uint64_u *)(((char *)((void *)a2)) + 248) = 0x4234000041a00000;
        a2->f0x10_32 = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(v26)));
        v46 = *(uint64_u *)&g_14a955128;
        a2->f0x90_8 = 0;
        a2->f0xa8_64 = v46;
        a2->f0x98_64 = 0;
        a2->f0xc0_32 = 0xbf800000;
        a2->f0xb8_32 = 0;
        a2->f0xd0_8 = 0;
        a2->f0xe0_8 = 0;
        sub_14087ac80(a2, 1);
        sub_1411f2b40(a2, v_shuffle32x4(v45, v45, 2, 3, 4, 5)); return;
    }
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v47 == NULL) {
            v48 = *(uint128_t *)&a1->f0x6f0_32;
            v49 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v50 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v3 << 2));
            if (((v50 >> 17) & 0x3ff) != v2 >> 22) {
                v48 = *(uint128_t *)&a1->f0x6f0_32;
                v49 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v51 = v47->f0x30_32;
                if ((v50 & v51) != v51) {
                    v48 = *(uint128_t *)&a1->f0x6f0_32;
                    v49 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v52 = (void *)v47->f0x0_64;
                    if (v52 == NULL) {
                        v48 = *(uint128_t *)&a1->f0x6f0_32;
                        v49 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v53 = a1->f0x714_32;
                        v54 = a1->f0x718_32;
                        v55 = a1->f0x6f4_32;
                        v56 = ((char *)(v52)) + v47->f0x8_32 * v3;
                        v57 = *(uint128_t *)(((char *)(v56)) + 112);
                        v58 = *(uint128_t *)(((char *)(v56)) + 64);
                        v59 = *(uint128_t *)(((char *)(v56)) + 80);
                        v60 = *(uint128_t *)(((char *)(v56)) + 96);
                        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v62 = a1->f0x710_32;
                        v63 = a1->f0x6f0_32;
                        v64 = a1->f0x6f8_32;
                        v48 = v_fmuladd32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v58)));
                        v49 = v_fmuladd32x4(v60, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v57))));
                    }
                }
            }
        }
    } else {
        v48 = *(uint128_t *)&a1->f0x6f0_32;
        v49 = *(uint128_t *)&a1->f0x710_32;
    }
    v65 = ((char *)((void *)a2)) + 32;
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v65)));
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    a2->f0xd0_8 = 0;
    a2->f0xd4_32 = 0x3f800000;
    a2->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)a2)) + 248) = 0x4234000041a00000;
    a2->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v65)));
    v66 = *(uint64_u *)&g_14a955128;
    a2->f0x90_8 = 0;
    a2->f0xa8_64 = v66;
    a2->f0x98_64 = 0;
    a2->f0xc0_32 = 0xbf800000;
    a2->f0xb8_32 = 0;
    a2->f0xd0_8 = 0;
    a2->f0xe0_8 = 0;
    sub_14087ac80(a2, 1);
    local_88 = v_fadd32x4(v48, v49);
    sub_14125bef0(a2, &local_88);
    return;
}

int32_t sub_144b67e60(struct class_1466dcaa0 *a1)
{
    if (a1->f0x3f8_8 == 0) {
        return ((struct class_1466dcaa0 *)(a1))->vf144();
    }
    return 0;
}

uint128_t sub_144b67e70(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144b67e70_32 *v3;
    uint128_t v4, v8, v9, v11, v12, v13, v15, v16, v17, v18, v23;
    void *v7, *v10;
    struct s_144e2d5a0_1 *v14;
    float v19, v20, v21, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v22;
    uint8_t local_50[4];
    uint8_t local_4c[4];

    v1 = a1->f0x6c0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v8 = a1->f0x714_32;
                        v9 = a1->f0x718_32;
                        v10 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                        v11 = *(uint128_t *)(((char *)(v10)) + 112);
                        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v13 = a1->f0x710_32;
                        v4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
                    }
                }
            }
        }
    } else {
        v4 = *(uint128_t *)&a1->f0x710_32;
    }
    v14 = (struct s_144e2d5a0_1 *)a1->f0x10_64;
    v15 = *(uint128_t *)(((char *)((void *)v14)) + 112);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fadd32x4(v4, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)));
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32)));
    v22 = (uint8_t)sub_1406618e0(a1->f0x778_32, 10);
    if (__builtin_expect(!!(v22 == 0 && a1->f0x758_32 == 6), 1)) {
        a1->f0x9e0_8 = v21 >= 8.0f;
        if (!(v21 >= 8.0f)) {
            return a1->f0x6c4_32;
        }
    }
    v23 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 372)), v14, local_50, 2, 0);
    if ((uint8_t)sub_1418dc900((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x407_8, a1->f0x494_8) != 0 && a1->f0x3a0_8 == 1) {
        v24 = f32_min_x86(a1->f0x7b0_f32, a1->f0x3a8_f32);
        v25 = v24 - f32_min_x86(v24, a1->f0x3ac_f32);
        if (!(v25 > 1.1920929e-7f)) {
            v26 = as_f32((uint32_t)-(int32_t)(v21 < v24) & 0x3f800000);
        } else {
            v27 = (v24 - v21) / v25;
            v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
        }
        v23 = insert128(v23, as_u32(f32_fma(v26, a1->f0x3a4_f32 - as_f32((uint32_t)v23), as_f32((uint32_t)v23))), 0, 32);
    }
    if (v22 == 0) {
        return v23;
    }
    v28 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1732)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_4c, 2, 0));
    if (0.5f > v28) {
        return v23;
    }
    if ((uint8_t)((struct class_1466dcaa0 *)(a1))->vf144() == 0) {
        return v23;
    }
    v29 = v21 * 0.33333334f;
    v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
    return insert128(v23, as_u32(f32_fma(f32_fma(v30, v30, -1.0f), as_f32((uint32_t)v23) - v28, as_f32((uint32_t)v23))), 0, 32);
}

int32_t sub_144b68160(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v41;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v43, v44, v45, v46;
    float v6;
    void *v8;
    uint64_t v37, v42;
    struct s_144b68160_32 *v39;
    uint8_t v40;
    uint8_t local_178[48];
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[64];

    if ((uint8_t)((struct class_1466dd400 *)(a1))->sub_144b67580() == 0) {
        return 0;
    }
    if ((a1->f0x494_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14213f990(a1->f0x118_32, a1->f0x11c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1418dc910(a1) == 0) {
        v1 = a1->f0x118_32;
        if (v1 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_148)), v1, a1->f0x11c_32);
            if (a1->f0x408_8 != 0) goto L_b11;
            if ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_148)), 6) != 0) goto L_b11;
            if ((uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_148)), 41) != 0) goto L_b11;
        }
        v2 = *(uint128_t *)(a1->f0x10_64 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = v_shuffle64x2(v4, v4, 1, 2);
        sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_148);
        v6 = as_f32((uint32_t)v5) - *(float_u *)&local_148[56];
        if (f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 2.0f) {
            return 0;
        }
    L_b11:
        if ((uint8_t)((struct class_1466dcaa0 *)(a1))->vf144() == 0) {
            if ((uint8_t)sub_14173aab0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, 0.1f, 0.2f) == 0) {
                return 0;
            }
        }
        v7 = ((struct class_1466dcaa0 *)(a1))->vf137();
        v8 = ((char *)((void *)a1)) + 1728;
        sub_145f35700(((struct s_145f35700_0 *)(v8)), local_f8);
        v9 = *(uint128_t *)local_f8;
        v10 = *(uint128_t *)&local_f8[16];
        v11 = *(uint128_t *)&local_f8[32];
        v12 = *(uint32_u *)&local_f8[40];
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = *(uint128_t *)&local_f8[48];
        v15 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
        v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
        v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
        v23 = v_fadd32x4(v22, v17);
        v24 = v_fsub32x4(v22, v17);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
        v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
        v28 = (uint32_t)v25;
        v29 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v10, v10, v_fmul32x4(v11, v11)));
        v30 = *(uint32_u *)local_f8;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = *(uint32_u *)&local_f8[20];
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint32_t)v_fcmp_olt32x4(0, v19);
        *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v13) & v_fcmp_olt32x4(v33, v13), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v14));
        v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = rsqrtps(v29);
        *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
        *(uint128_t *)&local_178[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v29);
        if (__builtin_expect(!!(a1->f0x9c8_64 != 0), 1)) {
            v39 = (struct s_144b68160_32 *)a1->f0x10_64;
            v40 = a1->f0x3f9_8;
            v41 = v39->f0x9c_32;
            local_108 = *(uint128_t *)(((char *)((void *)v39)) + 112);
            if ((uint8_t)sub_144b85630(&local_108, v41, ((struct s_140006c10_32 *)(local_178)), v7, v40) != 0) {
                v42 = sub_144b66c30(a1);
                return v42;
            }
            if (v40 != 0) {
                return 0;
            }
        }
        sub_145f35700(((struct s_145f35700_0 *)(v8)), local_148);
        v43 = *(uint128_t *)(a1->f0x10_64 + 112);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43), *(uint128_u *)&local_148[48]);
        v46 = v_fmul32x4(v45, v45);
        if (as_f32((uint32_t)v7) * as_f32((uint32_t)v7) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
            v42 = sub_144b66c30(a1);
            return v42;
        }
    } else if ((uint8_t)sub_144b68660(a1) != 0) {
        return sub_144b66c30(a1);
    }
    return 0;
}

int32_t sub_144b68660(struct class_1466dcaa0 *a1)
{
    uint64_t rbp;
    struct s_144b68660_32 *v1;
    void *v2, *v7, *v8;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v14, v16, v17, v18, v21, v23, v24, v25;
    float v12, v13, v19, v20, v22, v26;
    uint8_t v15;
    uint64_t v27, v28, v29, v30;
    uint8_t local_12c[4];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_1418dc910(a1) == 0) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v1 = (struct s_144b68660_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_118);
    v2 = ((char *)((void *)v1)) + 112;
    v3 = *(uint128_t *)&local_118[48];
    local_88 = *(uint128_t *)v2;
    sub_144dc3790(&local_88, local_118);
    v4 = v_fsub32x4(*(uint128_t *)local_118, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    v7 = (void *)sub_144d9fa40(v1->f0x9c_32);
    if ((uint8_t)sub_1402ea870(v7, 0x1c2b5199) == 0) {
        if ((uint8_t)sub_1402ea870(v7, 0xd97c4c50) == 0) {
            rbp = 0;
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
    v8 = (void *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    sub_144fbe900(v8, local_118);
    v9 = *(uint128_t *)local_118;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    if (!(as_f32((uint32_t)v14) > 0.4f)) {
        rbp = 0;
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    v15 = (uint8_t)sub_144b65280(a1, ((struct s_140c7e5c0_0 *)(local_d8)), local_12c, ((struct s_140118050_0 *)(local_118)), 0);
    if (__builtin_expect(!!(v15 != 0), 1)) {
        v16 = sub_140440d80(v1);
        v17 = *(uint128_t *)&local_118[48];
        v18 = atan2f((uint128_t)*(uint32_u *)&local_118[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[20]);
        local_98 = *(uint128_t *)v2;
        sub_144dc3790(&local_98, &local_128);
        v19 = as_f32((uint32_t)v18) - as_f32((uint32_t)v16);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v21 = fmodf(v20 + v19, 6.2831855f);
        v22 = as_f32((uint32_t)v21) - v20;
        v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
        if (!(0.61086524f > f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)))) {
            rbp = 0;
        } else {
            v24 = v_fsub32x4(v17, local_128);
            v25 = v_fmul32x4(v24, v24);
            if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
                rbp = 0;
            } else {
                v26 = as_f32((uint32_t)v14) - a1->f0x6c4_f32;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(1.0f > f32_max_x86(as_f32((uint32_t)(insert128(v14, as_u32(v26), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v26));
            }
        }
    }
    v27 = *(uint64_u *)&local_d8[56];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = *(uint64_u *)&local_d8[40];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = *(uint64_u *)&local_d8[24];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = *(uint64_u *)&local_d8[8];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    if (v15 != 0) {
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    rbp = 0;
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}

int32_t class_1466dd400::sub_144b68990()
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5, v6, v7, v8, v10;
    uint8_t v9;
    v256_t v11, v12;
    uint32_t local_c4;
    uint8_t local_c0[16];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint8_t local_98[96];

    sub_140073530(((struct class_14670d520 *)(local_c0)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c0[8]) == 0) {
        return 0;
    }
    v1 = this->sub_1419f8340();
    sub_140e2db90(((struct s_140e2db90_0 *)(local_98)));
    this->vt->vf139(this, &local_9c);
    v2 = sub_140e2dbe0(((struct class_14670d520 *)(local_c0)), local_9c, (uint32_t)v1, ((struct s_140e2dbe0_3 *)(local_98)), 1, 1);
    this->vt->vf139(this, &local_a4);
    sub_14315d0c0(((struct s_140014c20_0 *)(local_c0)), local_a0, (uint32_t)v1, local_a4);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_c0)), 0) != 0) {
        v3 = 1;
    } else {
        v4 = ((char *)((void *)this)) + 712;
        this->vt->vf139(this, &local_a8);
        v3 = sub_140e2daf0(((struct class_14670d520 *)(local_c0)), local_a8, (uint32_t)v1, v4);
    }
    this->vt->vf139(this, &local_ac);
    sub_14315d0c0(((struct s_140014c20_0 *)(local_c0)), &local_c4, (uint32_t)v1, local_ac);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    v5 = local_c4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = *(uint32_u *)&local_98[72];
        v8 = this->f0x160_32;
        v9 = (v7 == this->f0x168_32) | (v7 == 0);
        this->f0x168_64 = *(uint64_u *)&local_98[72];
        v10 = *(uint32_u *)&local_98[80];
        this->f0x170_32 = v10;
        if (v8 != v5) {
            this->f0x160_32 = v5;
        }
        v11 = *(v256_u *)local_98;
        v12 = *(v256_u *)&local_98[32];
        *(v256_u *)(((char *)((void *)this)) + 1120) = *(v256_u *)&local_98[64];
        *(v256_u *)(((char *)((void *)this)) + 1088) = v12;
        *(v256_u *)(((char *)((void *)this)) + 1056) = v11;
        if ((v9 | (v10 == 0)) != 0) {
            v6 = 1;
        } else {
            this->vt->vf135(this, 2, v8);
            v6 = 1;
        }
    }
    return v6;
}

uint64_t sub_144b68b90(struct class_1466dcaa0 *a1, void *a2)
{
    void *v1, *v13, *v16;
    uint128_t v2, v4, v5, v6, v7, v10, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47;
    int32_t v3, v11, v12, v48;
    uint64_t v8;
    struct s_144b68b90_32 *v9;

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x6c0_32;
    v4 = *(uint128_t *)(((char *)(v1)) + 64);
    v5 = *(uint128_t *)(((char *)(v1)) + 80);
    v6 = *(uint128_t *)(((char *)(v1)) + 96);
    v7 = *(uint128_t *)(((char *)(v1)) + 112);
    v8 = (uint64_t)v3 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (__builtin_expect(!!(((v11 >> 17) & 0x3ff) != v3 >> 22), 1)) {
                v10 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v12 = v9->f0x30_32;
                if ((v11 & v12) != v12) {
                    v10 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v13 = (void *)v9->f0x0_64;
                    if (v13 == NULL) {
                        v10 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v14 = a1->f0x710_32;
                        v15 = a1->f0x718_32;
                        v16 = ((char *)(v13)) + (uint32_t)v8 * v9->f0x8_32;
                        v17 = *(uint128_t *)(((char *)(v16)) + 112);
                        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v19 = a1->f0x714_32;
                        v10 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 64), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17))));
                    }
                }
            }
        }
    } else {
        v10 = *(uint128_t *)&a1->f0x710_32;
    }
    v20 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v7);
    v26 = v_fsub32x4(v10, v25);
    v27 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v_fneg32x4(v21), v28, v_fmul32x4(v20, v27));
    v30 = v_fmuladd32x4(v_fneg32x4(v27), v23, v_fmul32x4(v22, v28));
    v31 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fmul32x4(v23, v21));
    v32 = v_shuffle32x4(v_fmul32x4(v29, v6), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rcpps(v34);
    v36 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v31, v29, 0, 4, 1, 5);
    v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35) & v_fcmp_une32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34);
    v39 = v_fmul32x4(v38, v_shuffle32x4(v37, v36, 0, 4, 1, 5));
    v40 = v_fmul32x4(v38, v_shuffle32x4(v37, v36, 2, 6, 3, 7));
    v41 = v_fmul32x4(v38, v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v42 = (uint32_t)v26;
    v43 = v_fmuladd32x4(v41, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v2), v25);
    v46 = (uint32_t)v45;
    v47 = v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v39)));
    v48 = v_fcmp_ole32x4(v_shuffle32x4(v43, v43, 1, 1, 3, 3), 0xbdcccccd) & v_fcmp_olt32x4(0, v_shuffle32x4(v47, v47, 1, 1, 3, 3));
    return ((uint64_t)v48 & 0xffffffffffffff00) | ((uint8_t)v48 & 1);
}

uint64_t class_1466dd400::sub_144b68e20()
{
    uint64_t v1, v3;
    float v2, v12;
    struct s_144b68e20_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_98;
    uint128_t local_88;

    if (this->vt->vf141(this)   == 0) {
        return 0;
    }
    if (this->f0x554_32 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 3.4028235e38f;
    v3 = 0;
    do {
        v4 = ((struct s_140040120_33 *)(*(ptr_u *)(this->f0x558_64 + (v1 << 3))));
        v5 = *(uint128_t *)(this->vt->vf141(this)   + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf142)(this, v6)   == 0) {
            local_98 = v7;
            sub_141f96150(((void *)(v4->f0x0_64)), v4->f0x8_16, &local_88, &local_98, 0, 0xffffffff);
            v8 = local_88;
        } else {
            v8 = *(uint128_t *)v4->f0x0_64;
        }
        v9 = v_fsub32x4(v8, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v3 = v2 > v12 ? (uint64_t)v4 : v3;
        v1 = v1 + 1;
        v2 = f32_min_x86(v12, v2);
    } while (v1 < this->f0x554_32);
    return v3;
}

void sub_144b68f80(float a1, uint32_t a2)
{
    if (__builtin_expect(!!(0.0f >= a1), 1)) {
        (void)((uint8_t)sub_140dcf180(a2) != 0);
    }
    return;
}

void sub_144b68fb0(struct class_1466dcaa0 *a1, struct s_144b68fb0_1 *a2, float a3, struct s_144b68fb0_3 *a4, uint8_t a5)
{
    uint8_t v1, v4;
    float v2, v9;
    v256_t v3, v5;
    uint64_t v6, v8;
    uint32_t v7, v10;

    v1 = a5;
    a2->f0x2f4_32 = as_u32(a3);
    a2->f0x384_32 = a1->f0x260_32;
    v2 = a1->f0x27c_f32;
    if (v2 > 0.0f) {
        a2->f0x358_f32 = v2;
    }
    a2->f0x360_32 = 0x3e4ccccd;
    a2->f0x200_32 = a4->f0x10_32;
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)a4)) + 32)));
    v3 = *(v256_u *)(((char *)((void *)a4)) + 164);
    v4 = v1 ^ 1;
    *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)(((char *)((void *)a4)) + 144);
    *(v256_u *)(((char *)((void *)a2)) + 660) = v3;
    v5 = *(v256_u *)(((char *)((void *)a4)) + 224);
    *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)(((char *)((void *)a4)) + 208);
    *(v256_u *)(((char *)((void *)a2)) + 720) = v5;
    a2->f0x2fd_8 = v4;
    a2->f0x2fc_8 = v4;
    v6 = (a2->f0x3d0_64 & 0xbeffff7fffffdfff) | 0x4000000000002000;
    a2->f0x3d0_64 = v6;
    a2->f0x388_32 = (uint32_t)(uint8_t)sub_1406618e0(a1->f0x778_32, 8) << 14;
    v7 = a1->f0x778_32;
    if ((a1->f0x8e8_8 & 1) == 0) {
        if ((uint8_t)sub_1406618e0(v7, 5) == 0) goto L_144b690e2;
    }
    if ((uint8_t)sub_1406618e0(v7, 4) != 0) {
    L_144b690e2:
        v6 = (v6 & 0xfeefff7ffffffffb) | 4;
    }
    v8 = v6 | 0x100000000000;
    a2->f0x3d0_64 = v8;
    v9 = a1->f0x3ec_f32;
    if (v9 >= 0.0f) {
        a2->f0x37c_f32 = v9;
    }
    v10 = a1->f0x8ec_32;
    if (v10 != 0) {
        sub_140401e00(((struct s_140401e00_0 *)(a2)), v10);
        v8 = a2->f0x3d0_64;
    }
    a2->f0x3d0_64 = v8 | 0x2000000000;
    return;
}

int32_t sub_144b69150(struct class_1466dcaa0 *a1)
{
    uint64_t rdi;
    struct s_14171fe20_0 *v1;
    uint64_t v2, v3, v6, v7, v10;
    bool v4, v8;
    struct s_144b69150_36 *v5;
    struct s_144b69150_34 *v9;
    uint8_t local_41[1];

    v1 = (struct s_14171fe20_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x83e_16 == 0) {
        rdi = 0;
    } else if (v1 == NULL) {
        v2 = 32;
        v3 = 0;
        do {
            v4 = sub_140aaaec0(*(uint32_u *)(a1->f0x820_64 + v2)) == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v4;
            if (__builtin_expect(!!(v4), 0)) {
                return rdi;
            }
            if (!(((uint32_t)28 >> (*(uint32_u *)(sub_140aaaec0(*(uint32_u *)(a1->f0x820_64 + v2)) + 48) & 0x1f)) & 1)) goto continue_b18;
            v5 = (struct s_144b69150_36 *)sub_140aaaec0(*(uint32_u *)(a1->f0x820_64 + v2));
            if (v5 != NULL && v5->f0x30_8 == 3) {
                if ((uint8_t)sub_144e52850(v5->f0x9c_32) != 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    return rdi;
                }
            }
        continue_b18:
            v3 = v3 + 1;
            v2 = v2 + 64;
        } while (v3 < a1->f0x83e_16);
    } else {
        v6 = 32;
        v7 = 0;
        do {
            v8 = sub_140aaaec0(*(uint32_u *)(a1->f0x820_64 + v6)) == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v8;
            if (v8) {
                return rdi;
            }
            if (!(((uint32_t)28 >> (*(uint32_u *)(sub_140aaaec0(*(uint32_u *)(a1->f0x820_64 + v6)) + 48) & 0x1f)) & 1)) goto continue_b9;
            v9 = (struct s_144b69150_34 *)sub_140aaaec0(*(uint32_u *)(a1->f0x820_64 + v6));
            if (v9 == NULL) goto continue_b9;
            v10 = *(uint64_u *)(a1->f0x820_64 + v6);
            if ((uint8_t)sub_14171fdf0(v1, v9, ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4)))), v10, ((uint64_t)(local_41))) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
            if (v9->f0x30_8 == 3) {
                if ((uint8_t)sub_144e52850(v9->f0x9c_32) != 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    return rdi;
                }
            }
        continue_b9:
            v7 = v7 + 1;
            v6 = v6 + 64;
        } while (v7 < a1->f0x83e_16);
    }
    return rdi;
}

int8_t sub_144b692f0(struct class_1466dcaa0 *a1)
{
    struct s_144b692f0_32 *v1;
    uint32_t v2, v7, v8, v9, v18, v25;
    uint64_t v3, v5, v22, v23, v24, v26, v34, v35, v36, v37, v39, v46;
    struct s_144b692f0_38 *v4;
    uint128_t v6, v10, v11, v13, v14, v15, v17, v44, v45;
    void *v12, *v20, *v41, *v43;
    float v16;
    struct s_144b692f0_33 *v19;
    struct s_144b692f0_35 *v21, *v33, *v40, *v42;
    v256_t v27, v28, v29, v30, v31, v32;
    uint16_t v38;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_144b692f0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x6c0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = v2;
            v6 = *(uint128_t *)&a1->f0x710_32;
        } else {
            v7 = v2 >> 22;
            v8 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) != v7) {
                v5 = v7;
                v6 = *(uint128_t *)&a1->f0x710_32;
            } else {
                v9 = v4->f0x30_32;
                if ((v8 & v9) != v9) {
                    v5 = v9;
                    v6 = *(uint128_t *)&a1->f0x710_32;
                } else {
                    v5 = v4->f0x0_64;
                    if (v5 == 0) {
                        v6 = *(uint128_t *)&a1->f0x710_32;
                    } else {
                        v10 = a1->f0x710_32;
                        v11 = a1->f0x718_32;
                        v12 = (void *)(v5 + (uint32_t)v3 * v4->f0x8_32);
                        v13 = *(uint128_t *)(((char *)(v12)) + 112);
                        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v15 = a1->f0x714_32;
                        v6 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13))));
                    }
                }
            }
        }
    } else {
        v5 = v2;
        v6 = *(uint128_t *)&a1->f0x710_32;
    }
    v16 = a1->f0x29c_f32;
    if (v16 > 0.0f) {
        v17 = (uint128_t)as_u32(v16);
    } else {
        v18 = v1->f0x9c_32;
        v19 = (struct s_144b692f0_33 *)sub_144e63d10(v18);
        if (v19 == NULL) {
            return 0;
        }
        if (v19->f0x928_64 == 0) {
            return 0;
        }
        v20 = *(ptr_u *)(sub_144e63d10(v18) + 2344);
        v17 = VCALL(v20, 8)(v20, v5);
    }
    sub_144e71130(a1->f0x838_32);
    a1->f0x83e_16 = 0;
    a1->f0x840_32 = 0;
    v21 = (struct s_144b692f0_35 *)a1->f0x820_64;
    if (v21 != NULL) {
        memset(v21, 0, (uint32_t)a1->f0x83c_16 << 6);
        if (a1->f0x83c_16 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = a1->f0x820_64 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < a1->f0x83c_16);
        }
    }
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
        v25 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v25 != 0) {
            v26 = (uint64_t)v25 << 2;
            if (v25 >= 257) {
                *(uint32_u *)&local_8d8[32] = v25;
            }
            memcpy(local_8b0, local_dc0, v26);
            *(uint32_u *)&local_8d8[36] = v25;
        }
        v27 = *(v256_u *)&local_dc0[1056];
        v28 = *(v256_u *)&local_dc0[1088];
        v29 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v28;
        *(v256_u *)&local_8b0[1056] = v27;
        v30 = *(v256_u *)&local_dc0[1144];
        v31 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v29;
        *(v256_u *)local_438 = v30;
        *(v256_u *)&local_438[32] = v31;
        v32 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v32;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 2080;
    if (__builtin_expect(!!(a1->f0x840_32 == 3), 0)) {
        sub_144e71130(a1->f0x838_32);
        a1->f0x83e_16 = 0;
        a1->f0x840_32 = 0;
        v33 = (struct s_144b692f0_35 *)a1->f0x820_64;
        if (v33 == NULL) goto L_b36;
        memset(v33, 0, (uint32_t)a1->f0x83c_16 << 6);
        if (a1->f0x83c_16 != 0) {
            v34 = 0;
            v35 = 42;
            do {
                v34 = v34 + 1;
                v36 = a1->f0x820_64 + v35;
                *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                *(uint8_t *)v36 = 0;
                *(uint16_u *)(v36 - 2) = 0xffff;
                v35 = v35 + 64;
            } while (v34 < a1->f0x83c_16);
        }
    }
    v37 = a1->f0x820_64;
    if (__builtin_expect(!!(v37 == 0), 0)) {
    L_b36:
        sub_144ec6720();
        v38 = a1->f0x83c_16;
        v39 = (uint32_t)v38 << 6;
        v40 = (struct s_144b692f0_35 *)sub_144f97130(v39);
        if (__builtin_expect(!!(v38 != 0 && v40 != NULL), 1)) {
            v41 = ((char *)((void *)v40)) + v39;
            v42 = v40;
            do {
                *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v42 = v256(0, 0, 0, 0);
                v42->f0x20_64 = 0xffffffff00000000;
                v42->f0x28_16 = 0xffff;
                v42 = ((struct s_1400dd220_37 *)(((char *)((void *)v42)) + 64));
            } while (v42 != v41);
        }
        a1->f0x820_64 = (uint64_t)v40;
        sub_144ec6670();
        a1->f0x844_8 = 1;
        v37 = a1->f0x820_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v37)), a1->f0x83c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 2080;
    v43 = (void *)sub_144febb80(local_8d8);
    v44 = (uint32_t)v17;
    *(uint128_t *)local_de8 = v_fadd32x4(v6, u128(0x3f800000, 0x0));
    local_df8 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fadd32x4(v6, u128(0xbf000000, 0x0));
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v43, local_de8, &local_df8, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, v1, 224, 0);
    *(uint64_u *)&local_8b0[1096] = 0x2000ac4;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v45);
    *(uint32_u *)&local_8b0[1120] = v45;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v46 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v46 && v46 != 0), 1)) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return 1;
}

int8_t sub_144b698a0(uint32_t a1, uint64_t a2)
{
    return ((((uint32_t)a2 ^ 2) | a1) == 0) | ((uint32_t)(a2 - 5) < 2);
}

void sub_144b698c0(struct class_1466dcaa0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v9;
    struct s_144b698c0_32 *v4;
    uint64_t v7;
    float v8, v12;
    struct s_144b698c0_34 *v10;
    void *v11;
    uint8_t local_2c[4];

    v1 = a1->f0x370_32;
    a1->f0x758_32 = v1;
    if ((uint8_t)sub_1406618e0(a1->f0x778_32, 21) != 0) {
        v2 = 2;
        a1->f0x758_32 = v2;
    } else if (v1 == 3) {
        v3 = 0;
        a1->f0x758_32 = v3;
    }
    ((int32_t (*)(FD_ANYARGS))sub_1418dce40)(a1, 21);
    v4 = (struct s_144b698c0_32 *)a1->f0x10_64;
    v5 = a1->f0x758_32;
    if (v5 != 6) {
        v6 = v5;
    } else {
        if (0.1f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1732)), v4, local_2c, 2, 0))) goto L_b23;
        v6 = a1->f0x758_32;
    }
    if (v6 != 6) {
        if (v6 != 5) goto L_b20;
        v7 = sub_140dcf180(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 == NULL || (uint8_t)v7 != 0) goto L_b23;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612)) == 0) goto L_b23;
        if ((uint8_t)((struct class_1466dcaa0 *)(a1))->vf144() == 0) {
            v8 = a1->f0x2f8_f32;
            v9 = (uint32_t)(1.1754944e-38f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) << 1;
            a1->f0x758_32 = v9;
            v6 = v9;
            goto L_b20;
        }
        a1->f0x758_32 = 6;
    }
    if (v4 != NULL) {
        if (a1->f0x480_64 == 0) goto L_b23;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612)) == 0) goto L_b23;
        v10 = (struct s_144b698c0_34 *)sub_144f97130(1056);
        if (v10 != NULL) {
            v10->f0x10_32 = 0;
            *(uint128_t *)v10 = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 32) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v10)) + 40) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 48) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v10)) + 56) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 64) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 72) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v10)) + 80) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 96) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v10)) + 104) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 112) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v10)) + 120) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 128) = 0;
            *(uint64_u *)(((char *)((void *)v10)) + 136) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v10)) + 144) = 0;
            sub_140457040(((struct s_140457040_0 *)(((char *)((void *)v10)) + 160)));
            *(uint128_t *)(((char *)((void *)v10)) + 944) = 0;
            v10->f0x3c0_64 = 0;
            ((struct class_1463376a0 *)((struct class_1463376a0 *)&v10->f0x3d0_64))->ctor();
            v10->f0x3d0_64 = (uint64_t)&g_1466dfd40;
            *(v256_u *)(((char *)((void *)v10)) + 1008) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v10)) + 1024) = v256(0, 0, 0, 0);
        }
        sub_145f35890(((struct s_145f35890_0 *)(a1->f0x9c8_64)));
        a1->f0x9c8_64 = (uint64_t)v10;
        v10->f0x10_32 = 1;
        v11 = ((char *)((void *)a1)) + 1168;
        sub_144b85110(((struct s_140014c20_0 *)(v10)), ((struct class_14655f2f0 *)(a1->f0x480_64)));
        sub_144b854d0(((void *)(a1->f0x9c8_64)), ((struct class_1462e6510 *)(v4)), ((struct class_14655f2f0 *)(a1->f0x480_64)), *(uint32_u *)v11);
        v6 = a1->f0x758_32;
    L_b20:
        if (v6 != 2) {
            a1->f0x8e8_8 = a1->f0x8e8_8 | 0x40;
            sub_144b6a580(a1); return;
        }
        v12 = a1->f0x2f8_f32;
        if (1.1754944e-38f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
            a1->f0x8e9_8 = a1->f0x8e9_8 | 8;
        }
    }
L_b23:
    a1->f0x758_32 = 0;
    a1->f0x8e8_8 = a1->f0x8e8_8 | 0x40;
    sub_144b6a580(a1); return;
}

int8_t sub_144b69b90(struct class_1466dcaa0 *a1)
{
    uint8_t v1;
    struct s_144b69b90_32 *v2;
    uint32_t v3, v37;
    uint64_t v4, v39, v81, v101;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162;
    void *v38, *v102;
    uint128_t local_178;
    uint8_t local_168[80];
    uint8_t local_118[80];

    v1 = a1->f0x8e8_8;
    if (__builtin_expect(!!((v1 & 0x40) == 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x280000), 1)) {
        return 0;
    }
    if ((v1 & 2) != 0) {
        return 0;
    }
    v2 = (struct s_144b69b90_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (a1->f0x9d4_32 == 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3) + 1640))), 274);
    if ((sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3) + 1640))), 273) | v4) == 0) {
        return 0;
    }
    sub_144b62530(((struct s_144b5fa30_0 *)(a1)), ((struct s_144b62530_1 *)(local_118)));
    sub_144fde440(((struct s_140380920_0 *)(local_118)), local_168, 0);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    local_178 = u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5), u128(0x3f800000, 0x0));
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v8, v_fmul32x4(v7, v14));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fmul32x4(v20, v20), v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    } else {
        v23 = v_fmuladd32x4(u128(0x3f800000, 0x0), v15 ^ local_178, v_fmul32x4(0x3f800000, v14));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v27 = rsqrtps(v26);
            v28 = v_fmul32x4(v_fmul32x4(v27, v27), v26);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v28, u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        } else {
            v29 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v8, v_fmul32x4(v7, 0x3f800000));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        }
    }
    v34 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v35 = *(uint128_t *)&local_168[16];
    *(uint128_t *)&local_168[64] = v_sub16x8(v34, v35);
    v36 = v_shuffle32x4(v_fsub32x4(v34, v35), *(uint128_u *)&local_168[64], 0, 1, 2, 7);
    v37 = a1->f0x9d4_32;
    if (__builtin_expect(!!(v37 == 0), 1)) {
        return 0;
    }
    v38 = (void *)a1->f0x9d8_64;
    v39 = (uint64_t)v37 << 6;
    v40 = local_178;
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v14, v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v15));
    v43 = v_shuffle32x4(v13, v_shuffle32x4(v22, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    v44 = v_shuffle32x4(v_shuffle32x4(v22, v42, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
    v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 6), v_shuffle32x4(v43, v43, 1, 2, 4, 5));
    v47 = v_fadd32x4(v46, v_shuffle32x4(v43, v43, 0, 1, 6, 4));
    v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v43, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v51 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v52 = v_shuffle32x4(v_shuffle32x4(v42, v13, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v53 = (uint32_t)v22;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = v_fadd32x4(v52, v45);
    v56 = v_fsub32x4(v52, v45);
    v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v58 = v_shuffle32x4(v55, v56, 4, 1, 2, 3);
    v59 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
    v60 = (uint32_t)v57;
    v61 = *(uint128_t *)&local_168[32];
    v62 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v36);
    v63 = *(uint128_t *)local_168;
    v64 = (uint32_t)v_fcmp_olt32x4(0, v47);
    v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_shuffle32x4(v56, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v50, v51) & v_fcmp_olt32x4(v54, v51), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v55, v56, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v50), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v59, v59, 1, 2), v48, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
    v66 = v_shuffle32x4(v63 ^ v40, v63, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
    v68 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
    v69 = v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v67));
    v70 = v_fadd32x4(v69, v69);
    v71 = *(uint32_u *)&local_168[12];
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = *(uint32_u *)&local_168[8];
    v74 = rcpps(v61);
    v75 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74);
    v76 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v72, v70, v62), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67))), v75);
    v77 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v78 = *(uint32_u *)&local_168[4];
    v79 = v_fround_rtz32x4(v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v77, v77)));
    v80 = *(uint32_u *)local_168;
    v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
    v82 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v76), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
    v83 = v65 ^ v40;
    v84 = v_shuffle32x4(v83, v65, 0, 5, 2, 7);
    v85 = v_shuffle32x4(v83, v65, 4, 1, 2, 7);
    v86 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v65, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v65, v72))))));
    v87 = v_fmul32x4(v75, v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v88 = v_fadd32x4(v86, v86);
    v89 = v_shuffle32x4(v86, v86, 3, 3, 7, 7);
    v90 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
    v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
    v92 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
    v93 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
    v94 = v_fmuladd32x4(v91, v88, v_fmul32x4(v92, v89));
    v95 = v_fmuladd32x4(v_fneg32x4(v89), v93, v_fmul32x4(v90, v88));
    v96 = v_fmuladd32x4(v_fneg32x4(v93), v91, v_fneg32x4(v_fmuladd32x4(v90, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v97 = v_fmul32x4(v_shuffle32x4(v96, v_shuffle32x4(v94, v95, 0, 5, 2, 3), 4, 5, 2, 3), v87);
    v98 = v_fmul32x4(v_shuffle32x4(v95, v_shuffle32x4(v96, v94, 0, 5, 2, 3), 4, 5, 2, 3), v87);
    v99 = v_fmul32x4(v_shuffle32x4(v94, v_shuffle32x4(v95, v96, 0, 5, 2, 3), 4, 5, 2, 3), v87);
    v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v100, v100, 1, 3), v82);
    v101 = 0;
    do {
        v102 = ((char *)(v38)) + v101;
        v103 = v_fsub32x4(*(uint128_t *)(((char *)(v102)) + 48), *(uint128_u *)&local_168[48]);
        v104 = v_shuffle32x4(v_fmul32x4(v103, v98), 0, 0, 1, 2, 7);
        v105 = v_shuffle32x4(v_fmul32x4(v103, v99), 0, 0, 1, 2, 7);
        v106 = v_shuffle32x4(v_fmul32x4(v103, v97), 0, 0, 1, 2, 7);
        v107 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
        v108 = v_fadd32x4(v_shuffle32x4(v104, v105, 0, 2, 4, 6), v_shuffle32x4(v104, v105, 1, 3, 5, 7));
        v109 = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        if (!(0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))))) goto continue_b17;
        v112 = *(uint128_t *)(((char *)(v102)) + 32);
        v113 = *(uint128_t *)(((char *)(v102)) + 16);
        v114 = v_shuffle32x4(v_fmul32x4(v112, v98), 0, 0, 1, 2, 7);
        v115 = v_shuffle32x4(v_fmul32x4(v112, v97), 0, 0, 1, 2, 7);
        v116 = v_shuffle32x4(v_fmul32x4(v112, v99), 0, 0, 1, 2, 7);
        v117 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
        v118 = v_fadd32x4(v_shuffle32x4(v114, v116, 0, 2, 4, 6), v_shuffle32x4(v114, v116, 1, 3, 5, 7));
        v119 = v_shuffle32x4(v_fmul32x4(v113, v98), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v118, v117, 0, 2, 4, 6), v_shuffle32x4(v118, v117, 1, 3, 5, 7));
        v121 = v_shuffle32x4(v_fmul32x4(v113, v99), 0, 0, 1, 2, 7);
        v122 = v_shuffle32x4(v_fmul32x4(v113, v97), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v119, v121, 0, 2, 4, 6), v_shuffle32x4(v119, v121, 1, 3, 5, 7));
        v124 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = rsqrtps(v126);
        v128 = v_fadd32x4(v_shuffle32x4(v122, v119, 0, 2, 4, 6), v_shuffle32x4(v122, v119, 1, 3, 5, 7));
        v129 = v_fmul32x4(v120, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v126, v_fmul32x4(v127, v127)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127));
        v130 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v132 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
        v133 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
        v134 = v_fmuladd32x4(v_fneg32x4(v133), v_fadd32x4(v_shuffle32x4(v128, v131, 0, 2, 4, 6), v_shuffle32x4(v128, v131, 1, 3, 5, 7)), v_fmul32x4(v132, v_fadd32x4(v_shuffle32x4(v130, v123, 0, 2, 4, 6), v_shuffle32x4(v130, v123, 1, 3, 5, 7))));
        v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
        v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = rsqrtps(v137);
        v139 = (uint32_t)v129;
        v140 = v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138));
        v141 = v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v133));
        v142 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
        v143 = rcpps(v142);
        v144 = v_fmuladd32x4(v_fmuladd32x4(v142, v143, u128(0xbf800000bf800000, 0xbf800000bf800000)), v143, v_fneg32x4(v143));
        v145 = (uint32_t)v141;
        v146 = v_fmuladd32x4(v_fneg32x4(v140), v140, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v147 = rsqrtps(v146);
        v148 = v142 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v149 = local_178;
        v150 = v_fcmp_ugt32x4(v_fadd32x4(v148, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v148, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v151 = v_select32x4(v150, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146), v129, 1, 3), v_shuffle64x2(v129, v140, 1, 2), 2, 0, 6, 4), v_fmul32x4(v144, v_shuffle32x4(v139, v139, 0, 0, 0, 0)));
        v152 = v_select32x4(v150, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v141, v140, 1, 3), v140, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v144));
        v153 = rcpps(v151);
        v154 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v153, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153), v152);
        v155 = rcpps(v154);
        v156 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v154 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v157 = v_select32x4(v156, v_fmuladd32x4(v_fmuladd32x4(v154, v155, u128(0xbf800000bf800000, 0xbf800000bf800000)), v155, v_fneg32x4(v155)), v154);
        v158 = v_fmul32x4(v157, v157);
        v159 = v_fmul32x4(v158, v158);
        v160 = v151 ^ v149;
        v161 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v159, v159), v157), v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v158, v157), v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v156 & ((v154 & v149) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v157)));
        v162 = v150 & v_select32x4(v_fcmp_oeq32x4(v151, v160), v_select32x4(v_fcmp_olt32x4(0, v152), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v151, v160), v_fadd32x4(v161, v_select32x4(v_fcmp_olt32x4(v152, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v161));
        if (0.5235988f > as_f32((uint32_t)(v_shuffle32x4(v162, v162, 2, 3, 4, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 1;
        }
    continue_b17:
        v101 = v101 + 64;
    } while (v39 != v101);
    return 0;
}

void sub_144b6a580(struct class_1466dcaa0 *a1)
{
    struct s_14024c4a0_0 *v1;

    a1->f0x9d4_32 = 0;
    if (__builtin_expect(!!(a1->f0x368_32 != 0), 0)) {
        v1 = (struct s_14024c4a0_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x538_64)));
        if (v1 != NULL) {
            sub_14024c4a0(v1, ((uint64_t)(sub_144b6a5f0)), ((uint64_t)(((char *)((void *)a1)) + 2512)), 0, 0, 0);
        }
    }
    return;
}

int8_t sub_144b6a5f0(struct class_14655f2f0 *a1, uint64_t a2, struct s_144b6a5f0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint32_t v5, v8, v9;
    uint64_t v6, v10;
    void *v7, *v31;
    uint8_t local_98[64];

    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    sub_140e569f0(a1, 0.0, 1.0f, local_98, 1);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)&local_98[32];
    v4 = *(uint128_t *)&local_98[48];
    v5 = a3->f0x4_32;
    if (v5 != a3->f0x0_32) {
        v6 = v5;
        v7 = (void *)a3->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(16, (uint64_t)v8 << 6);
        v9 = a3->f0x4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v7, ((void *)(a3->f0x8_64)), (uint64_t)v9 << 6);
        }
        v10 = a3->f0x8_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        a3->f0x8_64 = (uint64_t)v7;
        a3->f0x0_32 = v8;
        v6 = a3->f0x4_32;
    }
    v11 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    a3->f0x4_32 = v6 + 1;
    v17 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fmul32x4(v11, v12));
    v18 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v16, v13));
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v12, v_fmul32x4(v14, v15));
    v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
    v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v24 = (uint32_t)v4;
    v25 = v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v26 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
    v31 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 6);
    *(uint128_t *)v31 = v_fmul32x4(v30, v23);
    *(uint128_t *)(((char *)(v31)) + 16) = v_fmul32x4(v22, v30);
    *(uint128_t *)(((char *)(v31)) + 32) = v_fmul32x4(v30, v25);
    *(uint128_t *)(((char *)(v31)) + 48) = v_fmul32x4(v30, v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v22, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0))))));
    return 1;
}

int32_t sub_144b6a7f0(struct class_1466dcaa0 *a1)
{
    uint64_t rsi;
    int64_t v1;
    uint32_t v2, v21;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v20, v23, v24, v25, v26;
    struct s_144b6a7f0_32 *v4;
    float v12, v14, v15, v17, v19, v27, v28, v29;
    void *v22, *v30;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[12] = 0x3f800000;
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
    v1 = sub_144b62600(a1, local_a8);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = *(uint128_t *)&local_a8[16];
    v4 = (struct s_144b6a7f0_32 *)a1->f0x10_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v5)));
    v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (v12 >= 0.35f) {
        v13 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        v14 = as_f32((uint32_t)sub_140440d80(v4)) - as_f32((uint32_t)v13);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        v19 = f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18));
        ((void (*)(FD_ANYARGS))sub_144b6aad0)(a1,   &v20);
        if (!(as_f32((uint32_t)v20) * 0.017453292f > v19)) {
            return 0;
        }
    }
    if (1.0f > v12) {
        local_c8 = v3;
        if ((uint8_t)sub_144b68b90(a1, &local_c8) != 0) {
            return v2;
        }
    }
    v21 = *(uint32_u *)(a1->f0x10_64 + 156);
    v22 = (void *)sub_144e63d10(v21);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        sub_144fbe900(v22, &local_b8);
        v24 = local_b8;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32);
    }
    v29 = as_f32((uint32_t)v23) - a1->f0x6c4_f32;
    if (!(2.0f > f32_max_x86(as_f32((uint32_t)(insert128(v23, as_u32(v29), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v29))) {
        v2 = 0;
    } else {
        v30 = (void *)sub_144d9fa40(v21);
        if ((uint8_t)sub_1402ea870(v30, 0x1c2b5199) == 0) {
            return sub_1402ea870(v30, 0xd97c4c50);
        }
    }
    return v2;
}

void sub_144b6aad0(struct class_1466dcaa0 *a1)
{
    uint8_t local_30[16];

    sub_144b637a0(a1, ((struct s_144b637a0_1 *)(local_30)));
    return;
}

void sub_144b6ab30(struct class_1466dd400 *a1, struct class_1466dd400 *a2)
{
    a1->f0x27c_32 = a2->f0x27c_32;
    a1->f0x29c_32 = a2->f0x29c_32;
    return;
}

struct class_1466dcaa0 *sub_144b6ab60(uint32_t a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_144b6ab60_32 *v1;
    struct s_144b6ab60_33 *v2;
    struct s_144b6ab60_34 *v3;
    struct s_144b6ab60_35 *v4;
    uint64_t v5, v6, v7, v8, v11, v22, v23, v24, v25, v28;
    bool v9, v18, v26;
    uint32_t v10, v19, v20, v27, v34;
    void *v12, *v29;
    struct class_1466dcaa0 *v13;
    uint128_t v14, v15, v16, v17, v30, v31, v32, v33;
    struct s_144b6ab60_36 *v21;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144b6ab60_32 *)a6;
    v2 = (struct s_144b6ab60_33 *)a5;
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_f0))->ctor(a2);
    v3 = (struct s_144b6ab60_34 *)sub_144e58980(a1);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 2) {
            sub_14315c310(((struct class_1463cdd30 *)(local_f0)), &local_104, v3);
            if (local_104 != 0) {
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
                        v13 = ((struct class_1466dcaa0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                        if (v4->f0x18_64 != 0) {
                            sub_14004c030(v4, v13);
                        }
                        v14 = v1->f0x0_64;
                        v15 = v1->f0x8_64;
                        v16 = v2->f0x0_64;
                        v17 = v2->f0x8_64;
                        v18 = (*(uint32_u *)a4 >> 16) & 1;
                        v19 = local_104;
                        v20 = a7;
                        local_f8 = *(uint64_u *)a4;
                        local_88 = v14;
                        local_78 = v17;
                        local_68 = v16;
                        local_98 = v15;
                        ((struct class_1466dcf70 *)((struct class_1466dcf70 *)v13))->deleting_dtor(a2, v19, a3, ((uint64_t)(&local_f8)), ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)), v20, 0, v18 ? (uint32_t)0 : 0x104083);
                        goto L_b18;
                    }
                    v5 = v9 ? v5 : v8;
                }
                __trap("bp");
            }
        }
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) break;
            v13 = ((struct class_1466dcaa0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v13);
            }
            v30 = v1->f0x0_64;
            v31 = v1->f0x8_64;
            v32 = v2->f0x0_64;
            v33 = v2->f0x8_64;
            v34 = a7;
            local_a8 = v32;
            local_100 = *(uint64_u *)a4;
            local_c8 = v30;
            local_b8 = v33;
            local_d8 = v31;
            ((struct class_1466dcaa0 *)(v13))->deleting_dtor(a2, a3, &local_100, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_d8)), v34, 0, 1);
            goto L_b18;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
L_b18:
    sub_144b6afb0(v13, -1.0f);
    sub_140d76300(v13, -1.0f);
    return v13;
}

struct class_1466dcf70 *class_1466dcf70::deleting_dtor(uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint128_t v4;
    uint64_t v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a7;
    v2 = a12;
    v3 = (void *)a5;
    v4 = *(uint128_t *)a6;
    v5 = a10;
    v6 = a11;
    local_38 = v_shuffle64x2(*(uint128_t *)a8, *(uint128_u *)a9, 0, 2);
    local_48 = v_shuffle64x2(v4, *(uint128_u *)v1, 0, 2);
    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->ctor(a2, a4, ((struct s_140007b80_0 *)(&local_48)), ((uint64_t)(&local_38)), v5, v6);
    this->vt = ((struct class_1466dcf70_vtbl *)((void *)&g_1466dcf70));
    *(uint128_t *)(((char *)((void *)this)) + 1840) = 0;
    this->f0x740_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1864) = v256(0, 0, 0, 0);
    this->f0x768_32 = a3;
    this->f0x76c_64 = *(uint64_u *)v3;
    this->f0x778_64 = 0;
    this->f0x780_32 = v2;
    *(v256_u *)(((char *)((void *)this)) + 1976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1960) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1928) = v256(0, 0, 0, 0);
    this->f0x7d8_32 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xea;
    if ((*(uint8_t *)&g_14a95502d & 4) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a955028, 0x40000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x40000000000) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a9550a8, 0x40000000000);
    }
    return this;
}

void sub_144b6afb0(struct class_1466dcaa0 *a1, float a2)
{
    a1->f0x27c_32 = as_u32(a2);
    return;
}

struct class_1466dcf70 *class_1466dcf70::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1, v9, v10, v15, v17, v19;
    struct s_144b6afc0_32 *v2;
    uint32_t v3, v4, v8, v12, v13, v14, v16, v18;
    struct class_146187b70 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_144e510e0_0 *v7;
    struct s_144b6afc0_33 *v11;
    bool v20;

    this->f0x7bc_32 = 0;
    v1 = this->f0x7c0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x7b8_32 = 0;
    this->f0x7c0_64 = 0;
    v2 = (struct s_144b6afc0_32 *)this->f0x798_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = (struct class_146187b70 *)this->f0x788_64;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    v6 = (struct s_1450cb0e0_0 *)this->f0x778_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 1912);
    }
    this->f0x778_64 = 0;
    v7 = (struct s_144e510e0_0 *)this->f0x760_64;
    v8 = this->f0x75c_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        do {
            sub_144e510e0(v7);
            v7 = ((struct class_1463708a0 *)(((char *)((void *)v7)) + 40));
            v9 = v9 - 40;
        } while (v9 != 0);
        v7 = (struct s_144e510e0_0 *)this->f0x760_64;
    }
    this->f0x75c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x758_32 = 0;
    this->f0x760_64 = 0;
    this->f0x74c_32 = 0;
    v10 = this->f0x750_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x748_32 = 0;
    this->f0x750_64 = 0;
    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = ((uint64_t)this - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    v17 = v14 & 0x1ffff;
    v18 = v14 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | v18;
        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v15 == v19;
        if (v15 != v19) {
            v15 = v20 ? v15 : v19;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, this);
    }
    return this;
}

struct class_1466dcf70 *class_1466dcf70::vf4()
{
    struct s_144b6b1c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v20;
    bool v6;
    uint32_t v7, v15, v17, v18, v19;
    void *v9;
    struct class_1466dcf70 *v10;
    uint128_t v11, v12, v13, v14;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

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
            v10 = ((struct class_1466dcf70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x174_64;
            v12 = this->f0x184_64;
            v13 = this->f0x17c_64;
            v14 = this->f0x18c_64;
            v15 = this->f0x780_32;
            v16 = this->f0x2b8_64;
            v17 = this->f0x260_32;
            local_70 = this->f0x76c_64;
            v18 = this->f0x148_32;
            v19 = this->f0x768_32;
            v20 = this->f0x118_64;
            local_58 = v12;
            local_48 = v13;
            local_38 = v11;
            local_68 = v14;
            ((struct class_1466dcf70 *)(v10))->deleting_dtor(v20, v19, v18, ((uint64_t)(&local_70)), ((uint64_t)(&local_38)), ((uint64_t)(&local_48)), ((uint64_t)(&local_58)), ((uint64_t)(&local_68)), v17, v16, v15);
            sub_144b6ab30(((struct class_1466dd400 *)(v10)), ((struct class_1466dd400 *)(this)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466dcf70::vf21()
{
    uint64_t rdi;
    uint32_t v1, v2;
    float v3;
    struct s_144b6b320_32 *v4;
    uint64_t v5, v6, v7, v8, v9, v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x2c5_8 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 == 4), 1)) {
        if (this->f0x790_64 != 0) {
            if (this->f0x7a8_f32 > 0.0f) {
                sub_144b6e120(((struct s_144b6da90_0 *)(((char *)((void *)this)) + 1952)), *(uint32_u *)&g_14abbef4c);
                v3 = this->f0x7a4_f32;
                if (v3 >= this->f0x7a8_f32) {
                    if (__builtin_expect(!!(this->f0x7cc_32 == 0), 1)) {
                        this->f0x7cc_32 = *(uint32_u *)&g_14abbef44;
                    }
                }
                v4 = (struct s_144b6b320_32 *)this->f0x790_64;
                sub_1415a53e0(((struct s_14001a900_33 *)(v4)), v3);
                v4->f0x78_32 = this->f0x7b4_32;
                if ((uint8_t)sub_144b6c5e0(this) != 0) {
                    this->vf134();
                    v5 = 6;
                    v6 = 0;
                    v1 = 0;
                    sub_1418dca10(((struct class_1466dcaa0 *)(this)), v5, v6, 0);
                }
            }
        }
    } else if (v2 == 3) {
        if ((uint8_t)sub_141b913c0(((struct class_1466dcaa0 *)(this))) != 0) {
            this->vf134();
            v7 = 6;
            v8 = 0;
            v1 = 0;
            sub_1418dca10(((struct class_1466dcaa0 *)(this)), v7, v8, 0);
        } else if ((uint8_t)sub_144b6e360(this) != 0) {
            v9 = 4;
            v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_1418dca10(((struct class_1466dcaa0 *)(this)), v9, v10, 0);
        }
    }
    this->f0x2c5_8 = 1;
    sub_144ecf9b0();
    return v1;
}

int32_t class_1466dcf70::vf27(uint32_t a2, uint32_t a3)
{
    bool v1;
    int32_t v2;
    uint32_t v3;

    this->f0x2c5_8 = 1;
    v1 = a3 != 1;
    if (!v1) {
        v2 = this->f0x2c0_32;
        if (v2 >= 0) {
            sub_1418dca10(((struct class_1466dcaa0 *)(this)), (uint32_t)v2, this->f0x2c4_8, 0);
            this->f0x2c0_32 = 0xffffffff;
            this->f0x2c4_8 = 0;
            return 0;
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (v1) {
                v3 = 0;
                goto L_b25;
            }
            sub_1418dca10(((struct class_1466dcaa0 *)(this)), 1, 1, 0);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return sub_144b6b740(this);
            }
            if (!v1) {
                return sub_144b6b880(this);
            }
            break;
        case 2:
            if (a3 == 0) {
                return sub_144b6b9d0(this);
            }
            if (!v1) {
                sub_144b6be50(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 0) {
                return sub_144b6bed0(this);
            }
            if (!v1) {
                sub_144b6c360(this);
                return 0;
            }
            break;
        case 4:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return sub_144b6c470(this);
            }
            if (!v1) {
                return sub_144b6c4e0(this);
            }
            break;
        case 5:
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            v3 = 0;
            goto L_b25;
        default:
            __unreachable();
        }
        if (a3 == 2) {
            v3 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v3;
        }
        return 0;
    }
    v3 = 0;
L_b25:
    if ((a3 & 0xfffffffd) != 0) {
        return v3;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466dcf70::vf35()
{
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14315fda0(((struct s_140014c20_0 *)(local_20)), this->f0x148_32, this->f0x2b8_64) == 0), 0)) {
            return 6;
        }
    }
    return 0;
}

void class_1466dcf70::vf132(uint8_t a2, uint8_t a3, uint64_t a4)
{
    ((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf132(a2, a3, a4); return;
}

struct s_1400705e0_33 *class_1466dcf70::vf134()
{
    struct s_144b6b5f0_32 *v1;
    struct s_144b6b5f0_33 *v2;
    uint32_t v3, v4;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), this->f0x118_32, this->f0x11c_32);
    if (sub_14315ca30(((struct s_140014c20_0 *)(local_20)), this->f0x148_32) != 0) {
        sub_140e26410(((struct s_140014c20_0 *)(local_20)), this->f0x148_32, 0);
        sub_140522830(((struct s_140014c20_0 *)(local_20)), this->f0x148_32);
    }
    if (sub_14315cc30(((struct s_140014c20_0 *)(local_20)), this->f0x768_32) != 0) {
        sub_140e26410(((struct s_140014c20_0 *)(local_20)), this->f0x768_32, 0);
        sub_140522830(((struct s_140014c20_0 *)(local_20)), this->f0x768_32);
    }
    v1 = (struct s_144b6b5f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (struct s_144b5ea30_16 *)((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf134();
    }
    v2 = (struct s_144b6b5f0_33 *)sub_144e371c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (struct s_144b5ea30_16 *)((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf134();
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v2->f0x58_32 == 0) {
        v2->f0x58_32 = v3;
    }
    v4 = v3 + 100;
    if (v2->f0x5c_32 - 1 >= v4) {
        v2->f0x5c_32 = v4;
    }
    return (struct s_144b5ea30_16 *)((struct class_1466dd400 *)((struct class_1466dd400 *)this))->vf134();
}

int8_t class_1466dcf70::vf138()
{
    return this->f0x554_32 == 0;
}

void *class_1466dcf70::vf139(void *a2)
{
    *(uint32_u *)a2 = this->f0x768_32;
    return a2;
}

uint64_t class_1466dcf70::sub_144b6b700()
{
    struct s_144b6b700_32 *v1;
    struct s_144b6b700_33 *v2;

    v1 = (struct s_144b6b700_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144b6b700_33 *)sub_144e58980(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x30_8 == 2) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

int8_t class_1466dcf70::vf143()
{
    return sub_1406618e0(this->f0x76c_32, 3);
}

int32_t sub_144b6b740(struct class_1466dcf70 *a1)
{
    uint32_t v1;
    struct s_140522a80_2 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_20[16];

    if ((uint8_t)((struct class_1466dd400 *)(a1))->sub_144b67580() == 0) {
        v1 = 1;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x118_32, a1->f0x11c_32);
        if (sub_14315cc30(((struct s_140014c20_0 *)(local_20)), a1->f0x768_32) == 0) {
            v2 = (struct s_140522a80_2 *)sub_144b6c5d0(a1);
            sub_140522a80(((struct class_14670d520 *)(local_20)), a1->f0x768_32, v2, 0, 0);
            sub_140e26410(((struct s_140014c20_0 *)(local_20)), a1->f0x768_32, 1);
        }
        if (sub_14315ca30(((struct s_140014c20_0 *)(local_20)), a1->f0x148_32) == 0) {
            sub_140522a80(((struct class_14670d520 *)(local_20)), a1->f0x148_32, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0);
            sub_140e26410(((struct s_140014c20_0 *)(local_20)), a1->f0x148_32, 1);
        }
        a1->f0x494_8 = a1->f0x494_8 | 2;
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf135(2);
        v3 = ((struct class_1466dd400 *)(a1))->sub_144b68990();
        v4 = a1->f0x494_8;
        if ((uint32_t)v3 != 1) {
            if ((v4 & 1) != 0) {
                sub_141b228b0(((struct class_1466dd400 *)(a1)));
            }
        } else {
            if ((v4 & 1) == 0) {
                a1->f0x494_8 = v4 | 1;
                sub_140522190(((struct class_14670d520 *)(local_20)));
            }
            sub_143160860(((struct s_140014c20_0 *)(local_20)), a1->f0x160_32);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_144b6b880(struct class_1466dcf70 *a1)
{
    uint8_t v1, v2, v4, v5;
    uint64_t v3;
    float v6;
    uint8_t local_20[16];

    if (a1->f0xd4_f32 >= 10.0f) {
        return 1;
    }
    v1 = a1->f0x494_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = v1;
    } else {
        v3 = ((struct class_1466dd400 *)(a1))->sub_144b68990();
        if ((uint32_t)v3 == 0) {
            return 1;
        }
        if ((uint32_t)v3 == 1) {
            sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x118_32, a1->f0x11c_32);
            v4 = a1->f0x494_8;
            if ((v4 & 1) == 0) {
                a1->f0x494_8 = v4 | 1;
                sub_140522190(((struct class_14670d520 *)(local_20)));
            }
            ((void (*)(FD_ANYARGS))sub_143160860)(local_20, a1->f0x160_32,   &v3);
        }
        v5 = a1->f0x494_8;
        if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
            return 0;
        }
        v2 = v5;
    }
    if ((v2 & 1) == 0) {
        return 1;
    }
    sub_14213fb00(((struct class_1466dd400 *)(a1)));
    if (a1->f0x498_64 != 0) {
        if ((uint8_t)sub_140249da0(((struct s_140249010_0 *)(((char *)((void *)a1)) + 1176))) == 0) {
            return 0;
        }
    }
    ((struct class_1466dcf70 *)(a1))->vf132(__noarg, __noarg, __noarg);
    sub_144b63a80(((struct class_1466dcaa0 *)(a1)), 0, 0);
    v6 = a1->f0x174_f32;
    if (!(v6 >= 1.0f)) {
        v6 = a1->f0x6c4_f32;
        if (!(v6 >= 1.0f)) {
            v6 = 1.0f;
        }
    }
    a1->f0x174_f32 = v6;
    a1->f0x178_64 = 0x23f000000;
    a1->f0x180_32 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_144b6e360(a1) << 1) + 2);
    return 0;
}

int32_t sub_144b6b9d0(struct class_1466dcf70 *a1)
{
    uint64_t v1, v5, v44, v47;
    uint32_t v2, v3, v46, v48, v50, v52;
    struct s_144e510e0_0 *v4;
    void *v6, *v45, *v49, *v51, *v53;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    float v14, v25;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = sub_144b6c5d0(a1);
    if (v1 == 0) {
        v2 = 1;
    } else {
        a1->f0x74c_32 = 0;
        v3 = a1->f0x75c_32;
        if (v3 != 0) {
            v4 = (struct s_144e510e0_0 *)a1->f0x760_64;
            v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
            do {
                sub_144e510e0(v4);
                v4 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 40));
                v5 = v5 - 40;
            } while (v5 != 0);
        }
        a1->f0x75c_32 = 0;
        if (__builtin_expect(!!(((struct class_1466dd400 *)(a1))->sub_144b68e20() != 0), 0)) {
            return 0;
        }
        v6 = ((char *)((void *)a1)) + 1728;
        sub_145f35700(((struct s_145f35700_0 *)(v6)), local_d8);
        v7 = *(uint128_t *)&local_d8[48];
        local_108 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_108, &local_138);
        v8 = *(uint128_t *)(v1 + 80);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        v14 = f32_max_x86(a1->f0x6c4_f32, 10.0f);
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 1.0f), 0x3f800000, insert128(0x40c00000, as_u32(f32_min_x86(6.0f, v14)), 0, 32));
        sub_145f35700(((struct s_145f35700_0 *)(v6)), local_d8);
        v16 = *(uint128_t *)&local_d8[16];
        v17 = local_138;
        local_e8 = v7;
        local_118 = v17;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v13), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = f32_max_x86(as_f32((uint32_t)v15) * f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), -0.5f, 0.5f), 2.5f);
        sub_144b6e550(&local_118, ((struct s_14001b020_1 *)(&local_e8)), v25, local_d8, ((uint64_t)(&local_148)));
        v26 = (uint32_t)v15;
        v27 = v_fneg32x4(v22);
        v28 = v_fmuladd32x4(v27, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v7);
        v29 = v_fsub32x4(v28, local_148);
        v30 = v_fsub32x4(v28, *(uint128_u *)local_d8);
        local_168 = *(uint128_t *)local_d8;
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        local_158 = v_fmuladd32x4(v13, u128(0x4080000040800000, 0x4080000040800000), v17);
        v35 = v_fmuladd32x4(v27, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v7);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
            local_168 = local_148;
        }
        v36 = v_fsub32x4(v35, v17);
        v37 = local_168;
        local_f8 = v7;
        v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fsub32x4(v37, v17);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = (uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
        local_168 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v35, v37);
        local_128 = v17;
        sub_144b6e230(&local_128, &local_158, &local_168, &local_f8);
        a1->f0x74c_32 = 0;
        if (a1->f0x748_32 > 3) {
            v44 = 0;
            v45 = (void *)a1->f0x750_64;
        } else {
            v45 = (void *)sub_144d9c140(16, 64);
            v46 = a1->f0x74c_32;
            if (v46 != 0) {
                memcpy(v45, ((void *)(a1->f0x750_64)), (uint64_t)v46 << 4);
            }
            v47 = a1->f0x750_64;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            a1->f0x750_64 = (uint64_t)v45;
            a1->f0x748_32 = 4;
            v44 = a1->f0x74c_32;
        }
        a1->f0x74c_32 = v44 + 1;
        *(uint128_t *)(((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 4)) = local_138;
        v49 = (void *)a1->f0x750_64;
        v48 = a1->f0x74c_32;
        a1->f0x74c_32 = v48 + 1;
        *(uint128_t *)(((char *)(v49)) + ((uint64_t)v48 << 4)) = local_158;
        v51 = (void *)a1->f0x750_64;
        v50 = a1->f0x74c_32;
        a1->f0x74c_32 = v50 + 1;
        *(uint128_t *)(((char *)(v51)) + ((uint64_t)v50 << 4)) = local_168;
        v53 = (void *)a1->f0x750_64;
        v52 = a1->f0x74c_32;
        a1->f0x74c_32 = v52 + 1;
        *(uint128_t *)(((char *)(v53)) + ((uint64_t)v52 << 4)) = v7;
        a1->f0x7c8_f32 = v25;
        if ((uint8_t)sub_1406618e0(a1->f0x76c_32, 15) != 0) {
            if ((uint8_t)sub_144b6e420(a1->f0x74c_32, ((void *)(a1->f0x750_64))) != 0) {
                sub_144b6e670(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 1864)));
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_144b6be50(struct class_1466dcf70 *a1)
{
    if ((uint8_t)sub_144b6e420(a1->f0x74c_32, ((void *)(a1->f0x750_64))) == 0) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->vf135(3);
        sub_1418dca10(((struct class_1466dcaa0 *)(a1)), 6, 0, 0); return;
    }
    if (a1->f0x75c_32 != 0) {
        if ((uint8_t)sub_144b6e490(a1, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 1864))) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int32_t sub_144b6bed0(struct class_1466dcf70 *a1)
{
    struct s_1408a52a0_0 *v1;
    uint128_t v2, v3;
    uint64_t v4, v6, v7, v8, v9, v12, v15, v18, v19, v20, v21, v24, v27, v28, v30, v31, v32, v33, v36;
    struct s_144b6bed0_32 *v5;
    bool v10, v22, v34;
    uint32_t v11, v23, v35;
    void *v13, *v14, *v16, *v25, *v26, *v37, *v38;
    struct s_144b6bed0_33 *v17;
    struct s_144b6bed0_34 *v29;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint32_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[21];
    uint8_t local_188[101];
    uint8_t local_118[193];

    v1 = (struct s_1408a52a0_0 *)sub_144b6c5d0(a1);
    if (v1 != NULL) {
        sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_188);
        v2 = *(uint128_t *)&local_188[48];
        *(uint32_u *)&local_188[40] = 0;
        local_1f8 = v2;
        *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_188 = (void *)&g_146714218;
        *(uint128_t *)&local_188[48] = 0;
        *(uint32_u *)&local_188[64] = 0x104083;
        *(uint128_u *)&local_188[72] = 0;
        *(uint32_u *)&local_188[88] = 0;
        *(uint64_u *)&local_188[92] = 0xbf800000;
        *(uint8_t *)&local_188[100] = 0;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[17] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_118[56] = 0;
        *(uint8_t *)&local_118[72] = 0;
        *(uint128_t *)&local_118[80] = 0;
        *(uint32_u *)&local_118[96] = 0;
        *(uint8_t *)&local_118[108] = 0;
        *(uint64_u *)&local_118[100] = 0x42700000;
        *(uint128_t *)&local_118[112] = 0;
        *(uint32_u *)&local_118[132] = 0;
        *(v256_u *)&local_118[161] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_188[92] = 0x40800000;
        *(uint32_u *)&local_118[100] = 0x42700000;
        *(uint32_u *)&local_118[128] = 0x1ffff;
        local_1e8 = 0;
        local_1d8 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_1d8, &local_1e8) == 0) {
            *(uint32_u *)&local_118[132] = 0;
        }
        *(uint128_t *)&local_118[160] = 0;
        v3 = local_1f8;
        *(uint128_t *)&local_118[16] = 0;
        local_1b8 = v3;
        sub_1452fe1a0(local_188, &local_1b8);
        *(uint32_u *)&local_118[100] = a1->f0x174_32;
        *(uint32_u *)&local_188[92] = 0x3e4ccccd;
        *(uint8_t *)&local_118[48] = 1;
        sub_1451b9ca0(local_118, &local_1f8);
        *(uint32_u *)&local_188[64] = a1->f0x780_32;
        v4 = ((struct class_1466dd400 *)(a1))->sub_144b68e20();
        if (v4 != 0) {
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 == v9) {
                    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v12 = v5->f0x28_64 + v7;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                    v13 = (void *)v5->f0x0_64;
                    if (v13 == NULL) break;
                    v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v14);
                    }
                    *(uint64_u *)local_1a8 = 0xf0000000e;
                    *(uint64_u *)&local_1a8[8] = 0x500000005;
                    *(uint32_u *)&local_1a8[16] = 1;
                    *(uint8_t *)&local_1a8[20] = 0;
                    ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v14))->ctor_2(v4, ((struct s_140fdecc0_1 *)(local_188)), 0, 0, 0xffffffff, 0, 0, ((uint64_t)(local_1a8)));
                    sub_140792ee0(((char *)((void *)a1)) + 1912, ((struct s_1400016d0_33 *)(v14)));
                    goto L_b11;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
    L_b11:
        v15 = a1->f0x778_64;
        if (v15 == 0) {
            sub_142e47b10(((struct s_140054850_0 *)(local_218)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 1864)));
            v16 = ((char *)((void *)a1)) + 2000;
            sub_142e47c20(*(uint32_u *)&local_218[20], ((struct s_140687010_33 *)(*(uint64_u *)&local_218[24])), &local_1c8);
            sub_144b6e3f0(v16, local_1c8);
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) break;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 == v21) {
                    v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                    v24 = v17->f0x28_64 + v19;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                    v25 = (void *)v17->f0x0_64;
                    if (v25 == NULL) break;
                    v26 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v26);
                    }
                    ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v26))->ctor_2(((struct s_140fdecc0_1 *)(local_188)), ((struct s_1407f8fb0_32 *)(local_218)), 3.0f, 128, 1, 0);
                    sub_140792ee0(((char *)((void *)a1)) + 1912, ((struct s_1400016d0_33 *)(v26)));
                    v27 = *(uint64_u *)&local_218[24];
                    *(uint32_u *)&local_218[20] = 0;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)&local_218[16] = 0;
                    *(uint64_u *)&local_218[24] = 0;
                    *(uint32_u *)&local_218[4] = 0;
                    v28 = *(uint64_u *)&local_218[8];
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    v15 = a1->f0x778_64;
                    goto L_b24;
                }
                v18 = v22 ? v18 : v21;
            }
            __trap("bp");
        }
    L_b24:
        *(uint64_u *)local_218 = v15;
        sub_1412129f0(v1, local_218);
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 == v33) {
                v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v36 = v29->f0x28_64 + v31;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                v37 = (void *)v29->f0x0_64;
                if (v37 == NULL) break;
                v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v38);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v38))->ctor(v1, 2, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v38)), 3);
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
                return 0;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    }
    return 1;
}

void sub_144b6c360(struct class_1466dcf70 *a1)
{
    uint64_t v1;
    int32_t v2, v5, v6;
    struct s_144b6c360_35 *v3, *v7;
    uint32_t v4;

    if ((uint8_t)sub_144b6e360(a1) != 0) {
        v1 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = a1->f0x7d0_32;
    if (v2 < 1) {
        v3 = (struct s_144b6c360_35 *)a1->f0x778_64;
        if (v3 == NULL || v3->f0x230_8 == 1) {
            v1 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v2;
    } else {
        sub_1455db994();
        v4 = a1->f0x7d0_32;
    }
    v5 = v4 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
    a1->f0x7d0_32 = v5;
    if (v5 >= 1) {
        v3 = (struct s_144b6c360_35 *)a1->f0x778_64;
        if (v3 == NULL || v3->f0x230_8 == 1) {
            v1 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        return;
    }
    v6 = a1->f0x7d4_32 + 1;
    a1->f0x7d4_32 = v6;
    if (v6 >= (int32_t)a1->f0x7d8_32) {
        v1 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (a1->f0x778_64 == 0) {
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14abbf350, 2);
    v7 = (struct s_144b6c360_35 *)a1->f0x778_64;
    if (v7 != NULL) {
        sub_1452dfd90(((struct s_1400016d0_33 *)(v7)), ((char *)((void *)a1)) + 1912);
    }
    a1->f0x778_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int32_t sub_144b6c470(struct class_1466dcf70 *a1)
{
    struct s_144b6c470_32 *v1;
    uint32_t v2;
    struct s_143d676b0_0 *v3;

    v1 = (struct s_144b6c470_32 *)sub_144b6c5d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_143d676b0_0 *)sub_144fe39f0(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_143d676b0(v3);
        }
        sub_144b6c6c0(a1, v1);
        sub_144b6c9e0(a1, v1);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v2 = 0;
    }
    return v2;
}

int32_t sub_144b6c4e0(struct class_1466dcf70 *a1)
{
    uint32_t v1;
    struct s_144b6c4e0_34 *v2;
    uint8_t v3;
    int32_t v4, v5, v6;
    uint64_t v7;

    if (__builtin_expect(!!(sub_144b6c5d0(a1) == 0), 0)) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_14510c600() != 0) {
            v2 = (struct s_144b6c4e0_34 *)sub_144e59150(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v2 != NULL) {
                v3 = v2->f0x2b_8;
                if (__builtin_expect(!!(((((v3 & 2) == 0) | v3) & 1) == 0), 0)) {
                    *(uint8_t *)&g_14ab43370 = 1;
                }
            }
        }
        v4 = a1->f0x260_32;
        if (__builtin_expect(!!(v4 >= 1), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v5 = v4;
            } else {
                sub_1455db994();
                v5 = a1->f0x260_32;
            }
            v6 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
            a1->f0x260_32 = v5 - v6;
            if (v5 <= v6) {
                ((struct class_1466dcf70 *)(a1))->vf134();
                v7 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                return 0;
            }
        }
        if ((uint8_t)sub_144b6c5e0(a1) != 0) {
            ((struct class_1466dcf70 *)(a1))->vf134();
            v7 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            return 0;
        }
        if (a1->f0x788_64 == 0) {
            v7 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            v1 = 0;
        } else if (a1->f0x790_64 != 0) {
            v1 = 0;
        } else {
            v7 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_144b6c5d0(struct class_1466dcf70 *a1)
{
    return ((struct class_1466dcf70 *)(a1))->sub_144b6b700();
}

int32_t sub_144b6c5e0(struct class_1466dcf70 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144b6c650(a1->f0x6c4_32, a1->f0x76c_32) == 0) {
        v1 = sub_141b913c0(((struct class_1466dcaa0 *)(a1)));
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        if ((uint8_t)sub_144b6c690(a1) != 0) {
            return v2;
        }
    } else if (a1->f0x7a4_f32 >= a1->f0x7a8_f32) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)&g_14abbef44 > a1->f0x7cc_32 + 1) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144b6c650(float a1, uint32_t a2)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_1406618e0(a2, 3) & (0.1f > a1);
    return v1;
}

int8_t sub_144b6c690(struct class_1466dcf70 *a1)
{
    return f32_fma(a1->f0x7a0_f32, *(float_u *)&g_14abbef4c, a1->f0x7a4_f32) >= a1->f0x7a8_f32;
}

void sub_144b6c6c0(struct class_1466dcf70 *a1, void *a2)
{
    uint32_t v1, v31, v33, v35, v37;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v29, v32;
    void *v4, *v30, *v34, *v36, *v38;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25,
        v26, v28;
    float v22, v23, v27;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x75c_32;
    if (v1 != 0) {
        v2 = (struct s_144e510e0_0 *)a1->f0x760_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    v4 = ((char *)((void *)a1)) + 1728;
    a1->f0x75c_32 = 0;
    a1->f0x74c_32 = 0;
    sub_145f35700(((struct s_145f35700_0 *)(v4)), local_a8);
    v5 = *(uint128_t *)&local_a8[48];
    local_c8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v6 = *(uint128_t *)(((char *)(a2)) + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    sub_145f35700(((struct s_145f35700_0 *)(v4)), local_a8);
    v12 = *(uint128_t *)&local_a8[16];
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = local_e8;
    v19 = v_fsub32x4(v18, v5);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = v_shuffle32x4(v_fmul32x4(v11, v17), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22)) * 0.33333334f * f32_fma(-0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 0.5f));
    *(uint128_t *)local_a8 = v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fadd32x4(v11, v18));
    v27 = a1->f0x7c8_f32;
    local_b8 = v5;
    v28 = (uint128_t)as_u32(f32_max_x86(v27, 2.5f));
    local_f8 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v5);
    local_d8 = v18;
    sub_144b6e230(&local_d8, local_a8, &local_f8, &local_b8);
    if (a1->f0x748_32 > 3) {
        v29 = 0;
        v30 = (void *)a1->f0x750_64;
    } else {
        v30 = (void *)sub_144d9c140(16, 64);
        v31 = a1->f0x74c_32;
        if (v31 != 0) {
            memcpy(v30, ((void *)(a1->f0x750_64)), (uint64_t)v31 << 4);
        }
        v32 = a1->f0x750_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        a1->f0x750_64 = (uint64_t)v30;
        a1->f0x748_32 = 4;
        v29 = a1->f0x74c_32;
    }
    a1->f0x74c_32 = v29 + 1;
    *(uint128_t *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 4)) = local_e8;
    v34 = (void *)a1->f0x750_64;
    v33 = a1->f0x74c_32;
    a1->f0x74c_32 = v33 + 1;
    *(uint128_t *)(((char *)(v34)) + ((uint64_t)v33 << 4)) = *(uint128_t *)local_a8;
    v36 = (void *)a1->f0x750_64;
    v35 = a1->f0x74c_32;
    a1->f0x74c_32 = v35 + 1;
    *(uint128_t *)(((char *)(v36)) + ((uint64_t)v35 << 4)) = local_f8;
    v38 = (void *)a1->f0x750_64;
    v37 = a1->f0x74c_32;
    a1->f0x74c_32 = v37 + 1;
    *(uint128_t *)(((char *)(v38)) + ((uint64_t)v37 << 4)) = v5;
    return;
}

void sub_144b6c9e0(struct class_1466dcf70 *a1, struct s_144b6c9e0_1 *a2)
{
    void *v1, *v3, *v11, *v13, *v61;
    uint128_t v2, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v133, v134, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v161, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188;
    uint64_t v4, v54, v55, v56, v57, v60, v67, v68;
    float v8, v28, v29, v30, v47, v48, v49, v69, v132, v135, v136, v137, v158, v159, v160, v162, v164;
    uint32_t v10, v31, v51, v52, v59, v65;
    struct s_144b6c9e0_33 *v50, *v64;
    struct s_144b6c9e0_34 *v53;
    bool v58;
    struct class_146187b70 *v62, *v63, *v66;
    struct s_144fe4920_0 *v70;
    struct s_144b6c9e0_37 *v98, *v138, *v139, *v163, *v189;
    uint128_t local_268;
    uint8_t local_258[32];
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];

    a1->f0x7cc_32 = 0;
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_128)));
    v1 = (void *)a1->f0x750_64;
    local_138 = *(uint128_t *)(((char *)(v1)) + 48);
    local_148 = *(uint128_t *)(((char *)(v1)) + 32);
    local_158 = *(uint128_t *)(((char *)(v1)) + 16);
    local_168 = *(uint128_t *)v1;
    sub_144e2cd30(((struct s_1402b1050_0 *)(local_128)), &local_168, &local_158, &local_148, ((uint64_t)(&local_138)));
    sub_144faf080(a2, local_1c8, 0);
    v2 = *(uint128_t *)local_1c8;
    a1->f0x7bc_32 = 0;
    a1->f0x7b0_64 = 0;
    v3 = ((char *)((void *)a1)) + 1976;
    *(uint128_t *)&a1->f0x7a0_32 = 0;
    v4 = a1->f0x7c0_64;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)v3 = 0;
    local_178 = 0;
    local_1f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(local_128)), local_1c8, &local_178, &local_1f8);
    v10 = *(uint32_u *)local_1c8;
    v11 = ((char *)((void *)a1)) + 1728;
    a1->f0x7a8_32 = v10;
    sub_144b6da90(((struct s_144b6da90_0 *)(((char *)((void *)a1)) + 1952)), v9, a1->f0x174_32, a1->f0x6c4_32, v10);
    a1->f0x7a0_32 = v9;
    *(uint128_t *)&local_258[16] = v9;
    v12 = *(uint128_t *)&a2->f0x40_32;
    v13 = ((char *)((void *)a2)) + 96;
    v14 = v_fmul32x4(v12, v12);
    v15 = v_fcmp_olt32x4(*(uint128_t *)v13, 0);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = v_select32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    v21 = a2->f0x48_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = rcpps(v20);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v22);
    v25 = rcpps(v24);
    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24);
    v28 = as_f32((uint32_t)v27) * as_f32((uint32_t)v27);
    v29 = v28 * v28;
    v30 = f32_fma(f32_fma(v28, f32_fma(v28, f32_fma(v28, f32_fma(v28, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v29 * v29 * as_f32((uint32_t)v27), f32_fma(f32_fma(v28, f32_fma(v28, -0.142089f, 0.19993551f), -0.33333147f), v28 * as_f32((uint32_t)v27), as_f32((uint32_t)v26 & (((uint32_t)v24 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v27)));
    v31 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v19)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v22)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), insert128(v27, as_u32(v30 + as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v27, as_u32(v30), 0, 32))) ^ 0x80000000;
    a1->f0x7ac_32 = v31;
    sub_145f35700(((struct s_145f35700_0 *)(v11)), local_1c8);
    v32 = *(uint128_t *)local_1c8;
    local_268 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v33 = v_fmul32x4(v32, v32);
    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = rsqrtps(v35);
    v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
    v38 = v_fcmp_olt32x4(v_shuffle32x4(0, *(uint128_u *)&local_1c8[32], 4, 5, 6, 3), 0);
    v39 = v_select32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37);
    v40 = rcpps(v39);
    v41 = *(uint32_u *)&local_1c8[8];
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v42);
    v44 = rcpps(v43);
    v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v46 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
    v47 = as_f32((uint32_t)v46) * as_f32((uint32_t)v46);
    v48 = v47 * v47;
    v49 = f32_fma(f32_fma(v47, f32_fma(v47, f32_fma(v47, f32_fma(v47, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v48 * v48 * as_f32((uint32_t)v46), f32_fma(f32_fma(v47, f32_fma(v47, -0.142089f, 0.19993551f), -0.33333147f), v47 * as_f32((uint32_t)v46), as_f32((uint32_t)v45 & (((uint32_t)v43 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v46)));
    a1->f0x7b0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v37)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v42)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), insert128(v46, as_u32(v49 + as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v46, as_u32(v49), 0, 32))) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x7b4_32 = v31;
    sub_144b6dfa0(a1, ((struct s_144b62530_1 *)(local_1c8)));
    *(uint64_u *)local_258 = ((struct class_1466dcf70 *)(a1))->sub_144b6b700();
    sub_144b6e090(((struct s_1405f0ff0_0 *)(local_228)), local_258, ((struct s_141302cd0_1 *)(local_1c8)), ((struct s_1402b1050_0 *)(local_128)));
    v50 = (struct s_144b6c9e0_33 *)a1->f0x798_64;
    if (v50 != NULL) {
        v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v50, 1)(v50);
            v52 = atomic_add32((uint64_t)&v50->f0xc_32, 0xffffffff);
            if (v52 == 1) {
                VCALL(v50, 2)(v50);
            }
        }
    }
    *(uint128_t *)&a1->f0x790_64 = *(uint128_t *)local_228;
    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v54 = v53->f0x20_64;
    for (;;) {
        if ((uint32_t)v54 == 0x1fffe) break;
        v55 = (uint64_t)(uint32_t)v54 << 2;
        v56 = (*(uint32_u *)(v53->f0x28_64 + v55) & 0x1ffff) | (v54 & 0xffffffff00000000);
        v57 = atomic_cas64((uint64_t)&v53->f0x20_64, v54, v56);
        v58 = v54 == v57;
        if (v54 == v57) {
            v59 = atomic_add32((uint64_t)&v53->f0x10_32, 1);
            v60 = v53->f0x28_64 + v55;
            *(uint32_u *)v60 = *(uint32_u *)v60 | v53->f0x30_32;
            v61 = (void *)v53->f0x0_64;
            if (v61 == NULL) break;
            v62 = ((struct class_146187b70 *)(((char *)(v61)) + v53->f0x8_32 * (uint32_t)v54));
            if (v53->f0x18_64 != 0) {
                sub_14004c030(v53, v62);
            }
            ((struct class_146187b70 *)(v62))->ctor_3();
            *(uint32_u *)(((char *)((void *)v62)) + 24) = 0x1ffff;
            *(uint64_u *)(((char *)((void *)v62)) + 32) = 16;
            *(uint64_u *)(((char *)((void *)v62)) + 168) = 16;
            *(uint64_u *)(((char *)((void *)v62)) + 304) = 0;
            *(uint8_t *)(((char *)((void *)v62)) + 312) = 0;
            *(uint16_u *)(((char *)((void *)v62)) + 313) = 1;
            v62->vt = ((struct class_146187b70_vtbl *)((void *)&g_14670fb80));
            v62->f0x140_8 = v62->f0x140_8 & 0xc0;
            *(uint64_u *)(((char *)((void *)v62)) + 336) = 0;
            *(uint64_u *)(((char *)((void *)v62)) + 344) = 0x3f80000000000000;
            *(uint128_t *)(((char *)((void *)v62)) + 352) = 0;
            *(uint64_u *)(((char *)((void *)v62)) + 368) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)v62)) + 376) = 0x3f8000003f800000;
            *(uint128_t *)(((char *)((void *)v62)) + 384) = 0;
            *(uint32_u *)(((char *)((void *)v62)) + 400) = 0x1ffff;
            *(uint64_u *)(((char *)((void *)v62)) + 404) = 0;
            *(uint16_u *)(((char *)((void *)v62)) + 412) = 255;
            *(uint8_t *)(((char *)((void *)v62)) + 414) = 0;
            *(v256_u *)(((char *)((void *)v62)) + 416) = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(0);
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v62->f0x1c0_32 = 0;
            }
            v63 = (struct class_146187b70 *)a1->f0x788_64;
            if (v63 == v62) {
                v62->vt->vf0_deleting_dtor(v62, 1);
                v62 = (struct class_146187b70 *)a1->f0x788_64;
            } else {
                a1->f0x788_64 = (uint64_t)v62;
                if (v63 != NULL) {
                    v63->vt->vf0_deleting_dtor(v63, 1);
                    v62 = (struct class_146187b70 *)a1->f0x788_64;
                }
            }
            v64 = (struct s_144b6c9e0_33 *)a1->f0x798_64;
            local_238 = *(uint128_t *)&a1->f0x790_64;
            if (v64 != NULL) {
                v65 = atomic_add32((uint64_t)&v64->f0x8_32, 1);
            }
            sub_141302ed0(((struct s_14008e810_0 *)(v62)), ((struct s_141302ed0_1 *)(&local_238)));
            v66 = (struct class_146187b70 *)a1->f0x788_64;
            v67 = sub_1406618e0(a1->f0x76c_32, 15);
            v66->f0x140_8 = (v66->f0x140_8 & 0xfe) | (uint8_t)v67;
            v68 = a1->f0x788_64 + 448;
            *(uint32_u *)v68 = *(uint32_u *)v68 | 2;
            v69 = *(float_u *)&g_14abbef4c;
            if (__builtin_expect(!!(v69 > 0.0f), 1)) {
                sub_144b6e120(((struct s_144b6da90_0 *)(((char *)((void *)a1)) + 1952)), v69);
                v70 = (struct s_144fe4920_0 *)sub_1450bb780(a2->f0x9c_32);
                if (__builtin_expect(!!(v70 != NULL), 1)) {
                    v71 = *(uint128_t *)&a2->f0x40_32;
                    v72 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v73 = *(uint128_t *)v13;
                    v74 = a2->f0x68_32;
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    v76 = v_shuffle32x4(v73, v_shuffle32x4(v71, v72, 0, 5, 2, 3), 4, 5, 2, 3);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 6), v_shuffle32x4(v76, v76, 1, 2, 4, 5));
                    v78 = v_fadd32x4(v77, v_shuffle32x4(v76, v76, 0, 1, 6, 4));
                    v79 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v76, v77), v78, 0, 1, 2, 7));
                    v80 = (uint32_t)v_fcmp_olt32x4(0, v78);
                    v81 = rsqrtps(v79);
                    v82 = v_shuffle32x4(v_shuffle32x4(v72, v73, 4, 5, 2, 3), v71, 2, 0, 5, 4);
                    v83 = v_shuffle32x4(v_shuffle32x4(v71, v72, 4, 5, 2, 3), v73, 0, 5, 2, 3);
                    v84 = v_shuffle32x4(v83, v83, 1, 2, 4, 4);
                    v85 = v_fadd32x4(v82, v84);
                    v86 = v_fsub32x4(v82, v84);
                    v87 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81));
                    v88 = v_shuffle32x4(v85, v86, 4, 1, 2, 3);
                    v89 = v_shuffle32x4(v85, v86, 0, 5, 2, 3);
                    v90 = (uint32_t)v87;
                    v91 = a2->f0x40_32;
                    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                    v93 = a2->f0x54_32;
                    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                    v95 = v_fcmp_olt32x4(v94, v75) & v_fcmp_olt32x4(v92, v75);
                    v96 = v_select32x4(v95, v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v86, 1, 0, 6, 6), v79, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v92, v94), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v79, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v79, 4, 1, 2, 3))));
                    v97 = v_select32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_shuffle32x4(v86, v79, 0, 1, 2, 7)), v96);
                    *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1c8[12] = 0x3f800000;
                    *(uint64_u *)&local_1c8[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1c8[40] = 0x3f8000003f800000;
                    v98 = (struct s_144b6c9e0_37 *)a1->f0x790_64;
                    VCALL(v98, 1)(v98, local_1c8, v96, v95);
                    v99 = *(uint32_u *)&local_1c8[12];
                    v100 = *(uint32_u *)local_1c8;
                    v101 = *(uint32_u *)&local_1c8[4];
                    v102 = *(uint32_u *)&local_1c8[8];
                    v103 = local_268;
                    v104 = v_shuffle32x4(v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97, 0, 1, 2, 7);
                    v105 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v106 = v_shuffle32x4(v105, v104, 0, 5, 2, 7);
                    v107 = v_shuffle32x4(v105, v104, 4, 1, 2, 7);
                    v108 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v107, v107, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle64x2(v104, v105, 1, 2), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v106, v106, 3, 2, 5, 4), v_fmul32x4(v104, v_shuffle32x4(v99, v99, 0, 0, 0, 0))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                    v109 = v_fmul32x4(v108, v108);
                    v110 = v_shuffle32x4(v108, v108, 3, 3, 7, 7);
                    v111 = v_fmuladd32x4(v108, v110, v_fmul32x4(v_shuffle32x4(v108, v108, 1, 0, 4, 4), v_shuffle32x4(v108, v108, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v112 = (uint32_t)v108;
                    v113 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v111, v111)));
                    v114 = rsqrtps(v113);
                    v115 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v103 & v_shuffle32x4(v111, v111, 1, 1, 5, 5));
                    v116 = v_shuffle32x4(0, v115, 4, 1, 2, 3);
                    v117 = v_select32x4(v116, v110, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v109, v_shuffle32x4(v109, v109, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v113) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v113), 0, 5, 2, 3));
                    v118 = v_select32x4(v116, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v111);
                    v119 = rcpps(v117);
                    v120 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119), v118);
                    v121 = rcpps(v120);
                    v122 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v103 & v120);
                    v123 = v_select32x4(v122, v_fmuladd32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000)), v121, v_fneg32x4(v121)), v120);
                    v124 = v_fmul32x4(v123, v123);
                    v125 = v_fmul32x4(v124, v124);
                    v126 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v127 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v122 & ((v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v123)));
                    v128 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
                    v129 = rcpps(v128);
                    sub_144fe4920(v70, local_258);
                    v130 = v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)local_258);
                    v131 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_oeq32x4(v126, v117), v_select32x4(v_fcmp_olt32x4(0, v118), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v117, v126), v_fadd32x4(v127, v_select32x4(v_fcmp_olt32x4(v118, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v127))), v_fmul32x4(v_select32x4(v115, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v129, v_fneg32x4(v129))), v_fneg32x4(v130));
                    *(uint128_t *)local_258 = v130;
                    v132 = a1->f0x7a8_f32;
                    v133 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)));
                    v136 = as_f32(rsqrtss(as_u32(v135)));
                    v137 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v135) & as_u32(f32_fma(f32_fma(v136 * v136 * v135, -0.5f, 0.5f), v136, v136) * v135)) / v69;
                    if (__builtin_expect(!!(v132 > 5.0f), 1)) {
                        if (0.1f > as_f32((uint32_t)sub_144b6e1b0(a1->f0x7bc_32, ((void *)(a1->f0x7c0_64)), 1.0f))) {
                            v138 = (struct s_144b6c9e0_37 *)a1->f0x790_64;
                            VCALL(v138, 12)(v138, local_228, v132 + -0.7f);
                            v139 = (struct s_144b6c9e0_37 *)a1->f0x790_64;
                            v140 = *(uint32_u *)&local_228[12];
                            v141 = *(uint32_u *)local_228;
                            v142 = *(uint32_u *)&local_228[4];
                            v143 = *(uint32_u *)&local_228[8];
                            VCALL(v139, 12)(v139, local_228, a1->f0x7a8_32);
                            v144 = *(uint128_t *)local_228;
                            v145 = v_shuffle32x4(v144 ^ u128(0x8000000080000000, 0x8000000080000000), v144, 0, 1, 2, 7);
                            v146 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v147 = v_shuffle32x4(v146, v145, 0, 5, 2, 7);
                            v148 = v_shuffle32x4(v146, v145, 4, 1, 2, 7);
                            v149 = local_268;
                            v150 = v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v148, v148, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle64x2(v145, v146, 1, 2), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 3, 2, 5, 4), v_fmul32x4(v145, v_shuffle32x4(v140, v140, 0, 0, 0, 0)))));
                            v151 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v150, v150, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v152 = v149 & v151;
                            v153 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v152);
                            v154 = rsqrtps(v153);
                            v155 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v153);
                            v156 = v_fmul32x4(v151, v151);
                            v157 = v_fmuladd32x4(v_fmul32x4(v156, v156), v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v152, v_fmuladd32x4(v152, v_fmuladd32x4(v152, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v158 = as_f32((uint32_t)v_select32x4(v151, v_fmuladd32x4(v_fneg32x4(v157), v155, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v157, v155)));
                            if (as_f32((uint32_t)v149 & as_u32(v158 + v158)) * 57.295776f > 5.0f) {
                                sub_1430da3a0(((struct s_1430da3a0_0 *)(a1->f0x790_64)), a1->f0x7a8_f32 + -0.7f);
                            }
                        }
                    }
                    if (v137 > 2.0f) {
                        v159 = a1->f0x7a8_f32;
                        v160 = v159 * 0.6f;
                        v161 = sub_144b6e1b0(a1->f0x7bc_32, ((void *)(a1->f0x7c0_64)), v160 / v159);
                        v162 = as_f32((uint32_t)v161) + *(float_u *)&local_258[16];
                        v163 = (struct s_144b6c9e0_37 *)a1->f0x790_64;
                        local_1e8 = v97;
                        v164 = v162 * 0.5f;
                        v165 = (uint32_t)-(int32_t)(0.0f < v164) & as_u32(v160 / v164);
                        v166 = v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), *(uint128_u *)local_258);
                        v167 = v_fmul32x4(v166, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v168 = (v167 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v169 = v_ftosi_rtz32x4(v_fadd32x4(v167, v168));
                        v170 = v_sitof32x4(v169);
                        v171 = v_fmuladd32x4(v170, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v170, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v166)));
                        v172 = v_fmul32x4(v171, v171);
                        v173 = v_fmuladd32x4(v_fmul32x4(v172, v171), v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v171);
                        v174 = v169 & u128(0x100000001, 0x100000001);
                        v175 = v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v176 = v_select32x4(v_eq32x4(v174, 0), v173, v175);
                        v177 = v_select32x4(v_sub32x4(0, v174), v173, v175);
                        v178 = v_select32x4(v_eq32x4(v169 & u128(0x200000002, 0x200000002), 0), v176, v176 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v179 = v_select32x4(v_eq32x4(v_sub32x4(v169, v_eq32x4(v168, v168)) & u128(0x200000002, 0x200000002), 0), v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v180 = (uint32_t)v178;
                        v181 = (uint32_t)v179;
                        v182 = v_shuffle32x4(v178, v179, 2, 2, 6, 6);
                        v183 = v_shuffle32x4(v179, v178, 2, 2, 6, 6);
                        v184 = (uint32_t)v97;
                        v185 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v178, v179, 1, 1, 5, 5), v_shuffle32x4(v181, v181, 0, 0, 0, 0)), v_shuffle32x4(v182, v182, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v179, v178, 1, 1, 5, 5)), v_shuffle32x4(v183, v183, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        v186 = v185 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v187 = v_shuffle32x4(v186, v185, 0, 5, 2, 7);
                        v188 = v_shuffle32x4(v186, v185, 4, 1, 2, 7);
                        local_1d8 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_shuffle32x4(v188, v188, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_shuffle64x2(v185, v186, 1, 2), v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v187, v187, 3, 2, 5, 4), v_fmul32x4(v185, v_shuffle32x4(v97, v97, 3, 3, 7, 7)))));
                        sub_1430da370(((struct s_1430da370_0 *)(v163)), v160, &local_1e8, &local_1d8);
                    }
                }
            }
            v189 = (struct s_144b6c9e0_37 *)a1->f0x790_64;
            sub_1415a53e0(((struct s_14001a900_33 *)(v189)), a1->f0x7a4_32);
            v189->f0x78_32 = a1->f0x7b4_32;
            return;
        }
        v54 = v58 ? v54 : v57;
    }
    __trap("bp");
}

void sub_144b6da90(struct s_144b6da90_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v43;
    uint128_t v2, v4, v5, v6, v7;
    uint32_t v3, v9, v13, v16, v17, v20, v24, v27, v28, v31, v34, v35, v39, v44, v47, v48, v51, v54, v55;
    void *v8, *v12, *v15, *v19, *v23, *v26, *v30, *v33, *v37, *v38, *v42, *v46, *v50, *v53, *v57;
    uint64_t v10, v11, v14, v18, v21, v22, v25, v29, v32, v36, v40, v41, v45, v49, v52, v56;

    v1 = as_f32(a5);
    a1->f0x1c_32 = 0;
    if (!(v1 > 0.0f)) {
        return;
    }
    if (__builtin_expect(!!(8.0f > as_f32((uint32_t)a4)), 1)) {
        if (8.0f > as_f32((uint32_t)a2) && v1 > 2.0f) {
            v2 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
            v3 = a1->f0x18_32;
            v4 = v_fmul32x4(v2, v2);
            v5 = (uint32_t)v4;
            v6 = (uint128_t)as_u32(1.0f / (v1 * 0.5f));
            v7 = v_fcmp_olt32x4(v_fmul32x4(v_fsub32x4(v4, v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2)), 0, 32), 4, 1, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), u128(0x41a0000041a00000, 0x41a0000041a00000));
            if ((~v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                if (v3 == 0) {
                    v8 = (void *)sub_144d9c140(4, 8);
                    v9 = a1->f0x1c_32;
                    if (v9 != 0) {
                        memcpy(v8, ((void *)(a1->f0x20_64)), (uint64_t)v9 << 3);
                    }
                    v10 = a1->f0x20_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x20_64 = (uint64_t)v8;
                    a1->f0x18_32 = 1;
                    v11 = a1->f0x1c_32;
                } else {
                    v11 = 0;
                    v8 = (void *)a1->f0x20_64;
                }
                a1->f0x1c_32 = v11 + 1;
                v12 = ((char *)(v8)) + ((uint64_t)(uint32_t)v11 << 3);
                *(uint32_u *)v12 = 0;
                *(uint32_u *)(((char *)(v12)) + 4) = a2;
                v13 = a1->f0x1c_32;
                if (v13 != a1->f0x18_32) {
                    v14 = v13;
                    v15 = (void *)a1->f0x20_64;
                } else {
                    v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                    v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 3);
                    v17 = a1->f0x1c_32;
                    if (v17 != 0) {
                        memcpy(v15, ((void *)(a1->f0x20_64)), (uint64_t)v17 << 3);
                    }
                    v18 = a1->f0x20_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    a1->f0x20_64 = (uint64_t)v15;
                    a1->f0x18_32 = v16;
                    v14 = a1->f0x1c_32;
                }
                a1->f0x1c_32 = v14 + 1;
                *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = 0x40c000003f000000;
                goto L_b59;
            }
            if (v3 == 0) {
                v19 = (void *)sub_144d9c140(4, 8);
                v20 = a1->f0x1c_32;
                if (v20 != 0) {
                    memcpy(v19, ((void *)(a1->f0x20_64)), (uint64_t)v20 << 3);
                }
                v21 = a1->f0x20_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0x20_64 = (uint64_t)v19;
                a1->f0x18_32 = 1;
                v22 = a1->f0x1c_32;
            } else {
                v22 = 0;
                v19 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = v22 + 1;
            v23 = ((char *)(v19)) + ((uint64_t)(uint32_t)v22 << 3);
            *(uint32_u *)v23 = 0;
            *(uint32_u *)(((char *)(v23)) + 4) = a2;
            v24 = a1->f0x1c_32;
            if (v24 != a1->f0x18_32) {
                v25 = v24;
                v26 = (void *)a1->f0x20_64;
            } else {
                v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 3);
                v28 = a1->f0x1c_32;
                if (v28 != 0) {
                    memcpy(v26, ((void *)(a1->f0x20_64)), (uint64_t)v28 << 3);
                }
                v29 = a1->f0x20_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                a1->f0x20_64 = (uint64_t)v26;
                a1->f0x18_32 = v27;
                v25 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v25 + 1;
            v30 = ((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3);
            *(uint32_u *)v30 = 0x3e800000;
            *(uint32_u *)(((char *)(v30)) + 4) = a3;
            v31 = a1->f0x1c_32;
            if (v31 != a1->f0x18_32) {
                v32 = v31;
                v33 = (void *)a1->f0x20_64;
            } else {
                v34 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                v33 = (void *)sub_144d9c140(4, (uint64_t)v34 << 3);
                v35 = a1->f0x1c_32;
                if (v35 != 0) {
                    memcpy(v33, ((void *)(a1->f0x20_64)), (uint64_t)v35 << 3);
                }
                v36 = a1->f0x20_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                a1->f0x20_64 = (uint64_t)v33;
                a1->f0x18_32 = v34;
                v32 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v32 + 1;
            v37 = ((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 3);
            *(uint32_u *)v37 = 0x3f400000;
            *(uint32_u *)(((char *)(v37)) + 4) = a3;
            goto L_b59;
        }
    }
    if (a1->f0x18_32 == 0) {
        v38 = (void *)sub_144d9c140(4, 8);
        v39 = a1->f0x1c_32;
        if (v39 != 0) {
            memcpy(v38, ((void *)(a1->f0x20_64)), (uint64_t)v39 << 3);
        }
        v40 = a1->f0x20_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        a1->f0x20_64 = (uint64_t)v38;
        a1->f0x18_32 = 1;
        v41 = a1->f0x1c_32;
    } else {
        v41 = 0;
        v38 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v41 + 1;
    v42 = ((char *)(v38)) + ((uint64_t)(uint32_t)v41 << 3);
    *(uint32_u *)v42 = 0;
    *(uint32_u *)(((char *)(v42)) + 4) = a2;
    if (v1 > 3.0f) {
        v43 = -3.0f / v1 + 1.0f;
        if (5.0f > f32_fma(v43, as_f32((uint32_t)a4) - as_f32((uint32_t)a2), as_f32((uint32_t)a2))) {
            v44 = a1->f0x1c_32;
            if (v44 != a1->f0x18_32) {
                v45 = v44;
                v46 = (void *)a1->f0x20_64;
            } else {
                v47 = (v44 > 1 ? v44 >> 1 : 1) + v44;
                v46 = (void *)sub_144d9c140(4, (uint64_t)v47 << 3);
                v48 = a1->f0x1c_32;
                if (v48 != 0) {
                    memcpy(v46, ((void *)(a1->f0x20_64)), (uint64_t)v48 << 3);
                }
                v49 = a1->f0x20_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                a1->f0x20_64 = (uint64_t)v46;
                a1->f0x18_32 = v47;
                v45 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v45 + 1;
            v50 = ((char *)(v46)) + ((uint64_t)(uint32_t)v45 << 3);
            *(float_u *)v50 = v43;
            *(uint32_u *)(((char *)(v50)) + 4) = 0x40a00000;
        }
    }
L_b59:
    v51 = a1->f0x1c_32;
    if (v51 != a1->f0x18_32) {
        v52 = v51;
        v53 = (void *)a1->f0x20_64;
    } else {
        v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
        v53 = (void *)sub_144d9c140(4, (uint64_t)v54 << 3);
        v55 = a1->f0x1c_32;
        if (v55 != 0) {
            memcpy(v53, ((void *)(a1->f0x20_64)), (uint64_t)v55 << 3);
        }
        v56 = a1->f0x20_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
        a1->f0x20_64 = (uint64_t)v53;
        a1->f0x18_32 = v54;
        v52 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v52 + 1;
    v57 = ((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 3);
    *(uint32_u *)v57 = 0x3f800000;
    *(uint32_u *)(((char *)(v57)) + 4) = a4;
    return;
}

void sub_144b6dfa0(struct class_1466dcf70 *a1, struct s_144b6dfa0_1 *a2)
{
    v256_t v1;
    uint8_t local_58[16];
    uint8_t local_48[48];

    sub_140073530(((struct class_14670d520 *)(local_58)), a1->f0x118_32, a1->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) != 0) {
        if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_58))) != 0) {
            sub_14315bb40(((struct s_140014c20_0 *)(local_58)), ((struct s_140006c10_32 *)(local_48)), a1->f0x160_32);
            v1 = *(v256_u *)local_48;
            *(v256_u *)(((char *)((void *)a2)) + 16) = *(v256_u *)&local_48[16];
            *(v256_u *)a2 = v1;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
            a2->f0x40_32 = 0x1ffff;
            a2->f0x44_64 = 0;
            a2->f0x4c_16 = 255;
            a2->f0x4e_8 = 0;
            sub_1453b2ce0(a2);
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
    a2->f0x40_32 = 0x1ffff;
    a2->f0x44_64 = 0;
    a2->f0x4c_16 = 255;
    a2->f0x4e_8 = 0;
    return;
}

uint64_t sub_144b6e090(struct s_1405f0ff0_0 *a1, void *a2, struct s_141302cd0_1 *a3, struct s_145419390_1 *a4)
{
    struct class_1463cb880 *v1;
    void *v2;

    v1 = (struct class_1463cb880 *)sub_144d9c140(16, 304);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_1463cc200 *)((struct class_1463cc200 *)v2))->ctor(((struct s_140874a00_32 *)(*(uint64_u *)a2)), a3, a4);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1463cb880_vtbl *)((void *)&g_1463cb880));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

uint64_t sub_144b6e120(struct s_144b6e120_0 *a1, float a2)
{
    float v1, v2, v4, v8;
    uint128_t v3, v5, v6;
    uint64_t v7;

    v1 = f32_fma(a2, f32_max_x86(1.0f, a1->f0x0_f32), a1->f0x4_f32);
    v2 = a1->f0x8_f32;
    v3 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v2, v1));
    v4 = as_f32((uint32_t)v3) / v2;
    a1->f0x4_32 = v3;
    v5 = ~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    v6 = ((float (*)(FD_ANYARGS))sub_144b6e1b0)(a1->f0x1c_32, a1->f0x20_64, v5,   &v7);
    a1->f0x0_32 = v6;
    v8 = a1->f0xc_f32;
    a1->f0x14_f32 = f32_fma(as_f32((uint32_t)v5), a1->f0x10_f32 - v8, v8);
    return v7;
}

float sub_144b6e1b0(uint32_t a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    void *v2, *v4;
    float v3, v5, v6;

    if (((a1 > 1) & (uint8_t)((uint32_t)v_fcmp_ole32x4(0, a3) & (uint32_t)v_fcmp_ole32x4(a3, 0x3f800000))) != 1) {
        return 0.0f;
    }
    v1 = 1;
    for (;;) {
        v2 = ((char *)(a2)) + (v1 << 3);
        v3 = *(float_u *)v2;
        if (v3 >= as_f32((uint32_t)a3)) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0.0f;
        }
    }
    v4 = ((char *)(a2)) + ((uint64_t)(uint32_t)(v1 - 1) << 3);
    v5 = *(float_u *)v4;
    v6 = *(float_u *)(((char *)(v4)) + 4);
    return (*(float_u *)(((char *)(v2)) + 4) - v6) * (as_f32((uint32_t)a3) - v5) / (v3 - v5) + v6;
}

void sub_144b6e230(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v18, v19;
    float v13, v16, v17;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 0.0f)) {
        return;
    }
    v7 = rsqrtps(v6);
    v8 = v_fsub32x4(v2, *(uint128_u *)a3);
    v9 = v_fsub32x4(*(uint128_t *)a2, v1);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6));
    v14 = (uint128_t)as_u32(1.0f / v13);
    v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, 0, 0, 2, 4, 6), v_shuffle32x4(v12, 0, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    if (v16 > 0.0f) {
        if (as_f32((uint32_t)v15) > 0.0f) {
            v17 = as_f32((uint32_t)v15) + v16;
            if (v17 > v13) {
                v18 = (uint128_t)as_u32((v13 - f32_min_x86(4.0f, v13 * 0.2f)) / v17);
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                *(uint128_t *)a2 = v_fmuladd32x4(v19, v9, v1);
                *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v19), v8, *(uint128_u *)a4);
            }
        }
    }
    return;
}

int8_t sub_144b6e360(struct class_1466dcf70 *a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6;
    uint8_t local_68[64];

    v1 = (void *)sub_144b6c5d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_145f35700(((struct s_145f35700_0 *)(((char *)((void *)a1)) + 1728)), local_68);
        v3 = *(uint128_t *)&local_68[48];
        VCALL(v1, 138)(v1, local_68, 0);
        v4 = v_fsub32x4(*(uint128_t *)local_68, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2 = 100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v2;
}

void sub_144b6e3f0(void *a1, float a2)
{
    int32_t v1, v2;

    v1 = f32_to_i64_trunc(a2 * 2000.0f);
    v2 = v1 < 120000 ? v1 : 120000;
    *(uint32_u *)a1 = v2 > 5000 ? v2 : 5000;
    return;
}

int8_t sub_144b6e420(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        return 1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v1 = a1;
    v2 = v1 - 1;
    v3 = 0;
    v4 = ((char *)(a2)) + 16;
    for (;;) {
        if (v2 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
        v4 = ((char *)(v4)) + 16;
    }
    return v3 >= v1;
}

int32_t sub_144b6e490(struct class_1466dcf70 *a1, struct s_144b6e490_1 *a2)
{
    uint64_t rsi;
    int32_t v1;
    bool v2;
    struct s_144b6e490_32 *v3, *v10;
    uint64_t v4, v5, v11, v12;
    void *v6, *v13, *v14;
    struct s_140af7390_0 *v7;
    uint32_t v8;
    uint128_t v9;

    v1 = a1->f0x75c_32;
    v2 = v1 < 1;
    if (!v2) {
        v3 = (struct s_144b6e490_32 *)a1->f0x760_64;
        if (v3->f0x20_32 != 4) {
            return 0;
        }
        v4 = (int64_t)v1 - 1;
        v5 = 0;
        v6 = ((char *)((void *)v3)) + 72;
        while (v4 != v5) {
            v5 = v5 + 1;
            if (*(uint32_u *)v6 != 4) {
                return (rsi & 0xffffffffffffff00) | (uint8_t)(v5 >= (uint64_t)v1);
            }
            v6 = ((char *)(v6)) + 40;
        }
    }
    v7 = (struct s_140af7390_0 *)sub_144b6c5d0(a1);
    v8 = (rsi & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        return v8;
    }
    v9 = sub_140af7390(v7, 0);
    if (v2) {
        return v8;
    }
    v10 = (struct s_144b6e490_32 *)a1->f0x760_64;
    v11 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
    v12 = 0;
    v13 = (void *)(a2->f0x8_64 + 8);
    do {
        v14 = ((char *)((void *)v10)) + v12;
        if (*(uint16_u *)(((char *)(v14)) + 30) != 0) {
            *(float_u *)v13 = as_f32((uint32_t)v9) + *(float_u *)(*(uint64_u *)v14 + 8);
        }
        v12 = v12 + 40;
        v13 = ((char *)(v13)) + 16;
    } while (v11 != v12);
    return v8;
}

void sub_144b6e550(void *a1, struct s_144b6e550_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19;
    float v9, v10, v11;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v2, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = acosf(a3 / f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), 1e-6f));
    v8 = v_fsub32x4(v3, v2);
    v9 = as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v8, v8, 1, 1, 3, 3), v8)));
    v10 = v9 + as_f32((uint32_t)v7);
    v11 = v9 - as_f32((uint32_t)v7);
    v12 = sinf(v10);
    v13 = cosf(v10);
    v14 = (uint128_t)as_u32(a3);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_shuffle32x4(v3, v_fmuladd32x4(v15, v_shuffle32x4(v13, v12, 0, 4, 2, 3), v3), 4, 5, 2, 3);
    *(uint128_t *)a4 = v_shuffle32x4(v16, v16, 0, 1, 6, 4);
    v17 = sinf(v11);
    v18 = cosf(v11);
    v19 = v_fmuladd32x4(v15, v_shuffle32x4(v18, v17, 0, 4, 2, 3), (uint128_t)a2->f0x0_64);
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)a2->f0x8_32, 0, 1, 4, 3), v19, 0, 1, 2, 4);
    return;
}

void sub_144b6e670(struct class_1466dcf70 *a1, struct s_144b6e670_1 *a2)
{
    struct s_144b6e670_32 *v1;
    uint32_t v2, v6, v14, v17, v18, v26;
    struct s_144e510e0_0 *v3, *v5, *v7, *v16, *v19, *v36;
    uint64_t v4, v8, v9, v12, v13, v15, v20, v23, v24, v38, v39, v44, v45, v46, v48, v53;
    void *v10, *v11, *v21, *v22, *v25, *v27, *v28, *v32, *v37, *v41, *v42, *v43, *v50;
    v256_t v29, v30, v31, v33, v34, v35;
    uint64_t v40;
    uint16_t v47;
    struct s_144b6e670_35 *v49, *v51;
    uint128_t v52;
    uint64_t local_e10;
    uint64_t local_e08;
    uint64_t local_e00;
    uint64_t local_df8;
    uint64_t local_df0;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1024];
    uint8_t local_9b0[100];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1024];
    uint8_t local_140[120];
    uint8_t local_c8[112];

    v1 = (struct s_144b6e670_32 *)sub_144b6c5d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x75c_32;
    if (v2 != 0) {
        v3 = (struct s_144e510e0_0 *)a1->f0x760_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    a1->f0x75c_32 = 0;
    if (a1->f0x758_32 <= 5) {
        v5 = (struct s_144e510e0_0 *)sub_144d9c140(8, 240);
        v6 = a1->f0x75c_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (struct s_144e510e0_0 *)a1->f0x760_64;
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
            v9 = 0;
            do {
                v10 = ((char *)((void *)v5)) + v9;
                if (v10 != NULL) {
                    v11 = ((char *)((void *)v7)) + v9;
                    *(uint128_u *)v10 = *(uint128_u *)v11;
                    *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)(((char *)(v11)) + 16);
                    *(uint32_u *)(((char *)(v10)) + 24) = *(uint32_u *)(((char *)(v11)) + 24);
                    *(uint32_u *)(((char *)(v10)) + 28) = *(uint32_u *)(((char *)(v11)) + 28);
                    *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v11)) + 32);
                    *(uint8_t *)(((char *)(v10)) + 36) = *(uint8_t *)(((char *)(v11)) + 36);
                    *(uint64_u *)v11 = 0;
                }
                v9 = v9 + 40;
            } while (v8 != v9);
            do {
                sub_144e510e0(v7);
                v7 = ((struct class_1463708a0 *)(((char *)((void *)v7)) + 40));
                v8 = v8 - 40;
            } while (v8 != 0);
        }
        v12 = a1->f0x760_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x760_64 = (uint64_t)v5;
        a1->f0x758_32 = 6;
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    local_df0 = (uint64_t)local_9b0;
    local_df8 = (uint64_t)local_140;
    local_e00 = (uint64_t)local_c8;
    v13 = 0;
    do {
        v14 = a1->f0x75c_32;
        if (v14 != a1->f0x758_32) {
            v15 = v14;
            v16 = (struct s_144e510e0_0 *)a1->f0x760_64;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            v16 = (struct s_144e510e0_0 *)sub_144d9c140(8, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5));
            v18 = a1->f0x75c_32;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                local_e10 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5);
                v19 = (struct s_144e510e0_0 *)a1->f0x760_64;
                v20 = 0;
                do {
                    v21 = ((char *)((void *)v16)) + v20;
                    if (v21 != NULL) {
                        v22 = ((char *)((void *)v19)) + v20;
                        *(uint128_u *)v21 = *(uint128_u *)v22;
                        *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v22)) + 16);
                        *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)(((char *)(v22)) + 24);
                        *(uint32_u *)(((char *)(v21)) + 28) = *(uint32_u *)(((char *)(v22)) + 28);
                        *(uint32_u *)(((char *)(v21)) + 32) = *(uint32_u *)(((char *)(v22)) + 32);
                        *(uint8_t *)(((char *)(v21)) + 36) = *(uint8_t *)(((char *)(v22)) + 36);
                        *(uint64_u *)v22 = 0;
                    }
                    v20 = v20 + 40;
                } while (local_e10 != v20);
                do {
                    local_e08 = (uint64_t)v19;
                    sub_144e510e0(v19);
                    v19 = (struct s_144e510e0_0 *)(local_e08 + 40);
                    v23 = local_e10;
                    local_e10 = v23 - 40;
                } while (v23 != 40);
            }
            v24 = a1->f0x760_64;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                sub_144d9c130(v24);
            }
            a1->f0x760_64 = (uint64_t)v16;
            a1->f0x758_32 = v17;
            v15 = a1->f0x75c_32;
        }
        a1->f0x75c_32 = v15 + 1;
        if (v16 != NULL) {
            v25 = ((char *)((void *)v16)) + (uint64_t)(uint32_t)v15 * 40;
            *(uint128_u *)v25 = 0;
            *(uint64_u *)(((char *)(v25)) + 16) = 0;
            *(uint64_u *)(((char *)(v25)) + 24) = 0x1ffffffff;
            *(uint32_u *)(((char *)(v25)) + 32) = 0;
            *(uint8_t *)(((char *)(v25)) + 36) = 0;
        }
        *(uint32_u *)&local_938[368] = 0;
        *(uint128_u *)&local_938[376] = 0;
        *(ptr_u *)&local_938[392] = local_7a8;
        *(uint32_u *)&local_938[384] = 6;
        *(uint64_u *)&local_7a8[48] = 128;
        *(uint32_u *)&local_7a8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_568)));
        if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
            memcpy(local_dd8, local_568, 1296);
        } else {
            v26 = *(uint32_u *)&local_568[36];
            *(v256_u *)local_dd8 = *(v256_u *)local_568;
            *(uint64_u *)&local_dd8[32] = 256;
            if (v26 != 0) {
                if (v26 >= 257) {
                    *(uint32_u *)&local_dd8[32] = v26;
                }
                memcpy(local_db0, local_540, (uint64_t)v26 << 2);
                *(uint32_u *)&local_dd8[36] = v26;
            }
            v27 = (void *)local_df8;
            v28 = (void *)local_e00;
            v29 = *(v256_u *)v27;
            v30 = *(v256_u *)(((char *)(v27)) + 32);
            v31 = *(v256_u *)(((char *)(v27)) + 64);
            v32 = (void *)local_df0;
            *(v256_u *)(((char *)(v32)) + 77) = *(v256_u *)(((char *)(v27)) + 77);
            *(v256_u *)(((char *)(v32)) + 64) = v31;
            *(v256_u *)(((char *)(v32)) + 32) = v30;
            *(v256_u *)v32 = v29;
            v33 = *(v256_u *)v28;
            v34 = *(v256_u *)(((char *)(v28)) + 32);
            v35 = *(v256_u *)(((char *)(v28)) + 64);
            *(v256_u *)&local_938[80] = *(v256_u *)(((char *)(v28)) + 80);
            *(v256_u *)&local_938[64] = v35;
            *(v256_u *)&local_938[32] = v34;
            *(v256_u *)local_938 = v33;
        }
        *(ptr_u *)local_dd8 = local_938;
        v36 = (struct s_144e510e0_0 *)a1->f0x760_64;
        v37 = ((char *)((void *)v36)) + v13 * 40;
        *(ptr_u *)&local_938[376] = v37;
        if (__builtin_expect(!!(v36 == NULL), 0)) {
            v38 = (uint64_t)local_938;
            v39 = 0;
            v40 = 0;
        } else {
            v41 = ((char *)(v37)) + 32;
            if (__builtin_expect(!!(*(uint32_u *)v41 == 3), 0)) {
                sub_144e71130(*(uint32_u *)(((char *)(v37)) + 24));
                *(uint16_u *)(((char *)(v37)) + 30) = 0;
                *(uint32_u *)v41 = 0;
                v42 = *(ptr_u *)v37;
                if (v42 == NULL) goto L_b39;
                v43 = ((char *)(v37)) + 28;
                memset(v42, 0, (uint32_t)*(uint16_u *)v43 << 6);
                if (*(uint16_u *)v43 != 0) {
                    v44 = 0;
                    v45 = 42;
                    do {
                        v44 = v44 + 1;
                        v46 = *(uint64_u *)v37 + v45;
                        *(uint64_u *)(v46 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v46 = 0;
                        *(uint16_u *)(v46 - 2) = 0xffff;
                        v45 = v45 + 64;
                    } while (v44 < *(uint16_u *)v43);
                }
            }
            v39 = *(uint64_u *)v37;
            if (__builtin_expect(!!(v39 == 0), 0)) {
            L_b39:
                sub_144ec6720();
                v47 = *(uint16_u *)(((char *)(v37)) + 28);
                v48 = (uint32_t)v47 << 6;
                v49 = (struct s_144b6e670_35 *)sub_144f97130(v48);
                if (__builtin_expect(!!(v47 != 0 && v49 != NULL), 1)) {
                    v50 = ((char *)((void *)v49)) + v48;
                    v51 = v49;
                    do {
                        *(v256_u *)(((char *)((void *)v51)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v51 = v256(0, 0, 0, 0);
                        v51->f0x20_64 = 0xffffffff00000000;
                        v51->f0x28_16 = 0xffff;
                        v51 = ((struct s_1400dd220_37 *)(((char *)((void *)v51)) + 64));
                    } while (v51 != v50);
                }
                *(ptr_u *)v37 = v49;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v37)) + 36) = 1;
                v39 = *(uint64_u *)v37;
            }
            v38 = *(uint64_u *)local_dd8;
            v40 = *(uint16_u *)(((char *)(v37)) + 28);
        }
        sub_144f65500(((struct class_146208640 *)(v38)), ((void *)(v39)), v40, 0);
        *(ptr_u *)(*(uint64_u *)local_dd8 + 16) = v37;
        local_de8 = *(uint128_t *)(a2->f0x8_64 + (v13 << 4));
        ((void (*)(FD_ANYARGS))sub_144b6ed10)(a1, &local_de8, local_dd8, 0);
        *(uint64_u *)local_568 = 0;
        *(ptr_u *)&local_568[8] = (void *)sub_140313e60;
        sub_1451ae490(((struct s_140095710_0 *)(local_dd8)), local_568);
        sub_144f64030(((struct s_140095710_0 *)(local_dd8)), v1, 224);
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(v1, 31)(v1), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v52);
        *(uint32_u *)&local_9b0[96] = v52;
        sub_1400d0610(((struct s_140095710_0 *)(local_dd8)), 1);
        *(uint64_u *)&local_7a8[48] = 128;
        *(uint32_u *)&local_938[388] = 0;
        v53 = *(uint64_u *)&local_938[392];
        if (__builtin_expect(!!((uint64_t)local_7a8 != v53 && v53 != 0), 1)) {
            sub_144d9c130(v53);
        }
        *(uint32_u *)&local_938[384] = 6;
        *(uint64_u *)&local_938[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
        v13 = v13 + 1;
    } while (v13 < a2->f0x4_32);
    return;
}

void sub_144b6ed10(struct class_1466dcf70 *a1, void *a2, struct s_144b6ed10_2 *a3)
{
    uint128_t v1;
    void *v2;
    struct s_1400d0320_1 *v3;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_144febb80(a3);
    *(uint128_t *)local_58 = v_fadd32x4(v1, u128(0x3f000000, 0x0));
    *(uint128_t *)&local_58[16] = v_fadd32x4(v1, u128(0x80000000c0800000, 0x8000000080000000));
    local_68 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v2, local_58, &local_68);
    v3 = (struct s_1400d0320_1 *)sub_144b6c5d0(a1);
    if (v3 != NULL) {
        sub_144f64030(a3, v3, 0);
    }
    a3->f0x470_64 = 0x800400020c4;
    return;
}
