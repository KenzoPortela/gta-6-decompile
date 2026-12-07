#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bc9c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_140215620.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_1402f08e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315790.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140386af0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140430460.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_140456f10.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb50.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b6b0.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140746ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/script/script_1408aae40.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff940.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a05da0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_140d65680.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc08c0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/script/script_140e60ad0.h"
#include "americas/src/sub_story/game/script/script_140e61090.h"
#include "americas/src/sub_story/game/script/script_140e610d0.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/peds/peds_140ed2070.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/camera/camera_140f5db90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140fce7d0.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143290.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/audio/audio_1411da5c0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b9d0.h"
#include "americas/src/sub_story/game/animation/animation_14135ab30.h"
#include "americas/src/sub_story/game/animation/animation_141374620.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/audio/audio_14155f460.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d150.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b540.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b820.h"
#include "americas/src/sub_story/game/task/ai_141791950.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f7170.h"
#include "americas/src/sub_story/game/renderer/renderer_14192b070.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c860.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c57ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58020.h"
#include "americas/src/sub_story/game/streaming/streaming_141fb1eb0.h"
#include "americas/src/sub_story/game/audio/audio_141ff4890.h"
#include "americas/src/sub_story/game/audio/audio_142005b20.h"
#include "americas/src/sub_story/game/vfx/vfx_142005bf0.h"
#include "americas/src/sub_story/game/peds/peds_142005e20.h"
#include "americas/src/sub_story/game/peds/peds_142005eb0.h"
#include "americas/src/sub_story/game/peds/peds_142005fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142006100.h"
#include "americas/src/sub_story/game/audio/audio_142006930.h"
#include "americas/src/sub_story/game/peds/peds_142006940.h"
#include "americas/src/sub_story/game/peds/peds_142006b70.h"
#include "americas/src/sub_story/game/peds/peds_142006cc0.h"
#include "americas/src/sub_story/game/peds/peds_142006d10.h"
#include "americas/src/sub_story/game/peds/peds_142006e40.h"
#include "americas/src/sub_story/game/peds/peds_142006e50.h"
#include "americas/src/sub_story/game/network/network_142006ef0.h"
#include "americas/src/sub_story/game/peds/peds_142006f50.h"
#include "americas/src/sub_story/game/audio/audio_1420cd340.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbe10.h"
#include "americas/src/sub_story/game/camera/camera_142bcc060.h"
#include "americas/src/sub_story/game/camera/camera_142bcc0b0.h"
#include "americas/src/sub_story/game/camera/camera_142bcc150.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/task/ai_14309efb0.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/animation/animation_1431b9020.h"
#include "americas/src/sub_story/game/animation/animation_1431b9030.h"
#include "americas/src/sub_story/game/animation/animation_1431b9140.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b00.h"
#include "americas/src/sub_story/game/peds/peds_1431c5f20.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431f4520.h"
#include "americas/src/sub_story/game/audio/audio_1431f6ad0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7500.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_143c8e8a0.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/audio/audio_144ea55a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec7fd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcb40.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/animation/animation_14521d2a0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/task/ai_1452503d0.h"
#include "americas/src/sub_story/game/peds/peds_145266610.h"
#include "americas/src/sub_story/game/audio/audio_1452672b0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452967d0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e40c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e4400.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/peds/peds_14540ab90.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"
#include "americas/src/sub_story/game/physics/physics_1455bab10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bad00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d04e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457e2330.h"
#include "americas/src/sub_story/game/network/network_1458a3770.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/text/text_14599c7f0.h"
#include "americas/src/sub_story/game/audio/audio_1459c29e0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3fce0.h"

int8_t sub_1431f7580(struct s_1431f7580_0 *a1, struct s_140066b50_0 *a2)
{
    struct s_1431f7580_32 *v1, *v32;
    int32_t v2, v10, v11, v15, v18, v28, v30, v33;
    bool v3, v12;
    struct s_1431f7580_33 *v4, *v23, *v35;
    uint8_t v5, v13, v29, v31;
    uint128_t v6, v8, v9;
    struct s_1431f7580_34 *v7;
    struct s_1431f7580_35 *v14;
    struct s_1431f7580_36 *v16, *v17, *v19;
    float v20, v21, v24, v27;
    struct s_1431f7580_37 *v22;
    uint64_t v25, v26, v34;
    uint8_t local_7a;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1431f7580_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) != 0), 0)) {
        v3 = a1->f0x42ee_8 == 0;
        a1->f0x42ee_16 = 0;
        return !v3;
    }
    v4 = (struct s_1431f7580_33 *)sub_144ef6280(v2);
    if (v4 != NULL && ((int8_t)v4->f0x96_8 < 0 || (int8_t)v4->f0x122_8 < 0)) {
        v3 = a1->f0x42ee_8 == 0;
        a1->f0x42ee_16 = 0;
        return !v3;
    }
    sub_144f2b0e0(&local_58);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v5 = v1->f0x30_8;
    v6 = v_fsub32x4(local_68, local_58);
    v7 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    v11 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v10 >> 5) << 2)) >> ((uint8_t)v10 & 0x1f);
    v12 = (((v11 & 2) >> 1) | (v11 & 1)) == 0;
    if (v12) {
        v13 = 0;
    } else {
        v14 = (struct s_1431f7580_35 *)sub_144edc640(v2);
        if (v14 == NULL) {
            v13 = 1;
        } else {
            v13 = (uint8_t)sub_144edc6e0(v14->f0x1c_32, 1);
        }
    }
    v15 = *(uint32_u *)&g_146acb3fc;
    if (v15 > 5) {
        v16 = (struct s_1431f7580_36 *)&g_1463d7940;
        v17 = (struct s_1431f7580_36 *)&g_1463d7930;
    } else {
        v18 = v15 & 0x1f;
        if (lshr32(50, v18) & 1) {
            v16 = (struct s_1431f7580_36 *)&g_1463d7940;
            v17 = (struct s_1431f7580_36 *)&g_1463d7930;
        } else if (lshr32(12, v18) & 1) {
            v16 = (struct s_1431f7580_36 *)&g_1463d7920;
            v17 = (struct s_1431f7580_36 *)&g_1463d7910;
        } else {
            v16 = (struct s_1431f7580_36 *)&g_1463d7960;
            v17 = (struct s_1431f7580_36 *)&g_1463d7950;
        }
    }
    v19 = v13 != 0 ? v17 : v16;
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!v12) {
        v21 = as_f32((uint32_t)sub_1431f8870());
        v20 = v21 * v21 * v20;
    }
    v22 = (struct s_1431f7580_37 *)sub_144eda820(v2);
    if (v22 != NULL && (*(uint8_t *)(*(uint64_u *)&g_149e40e48 + 8) & 2) != 0 && (v22->f0x368_8 & 2) == 0) {
        v20 = v20 + v20;
    }
    v23 = (struct s_1431f7580_33 *)sub_144fab120(v2);
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v23))) != 0) {
            v24 = v19->f0x4_f32;
            v25 = v2;
            v26 = (v25 & 0xffffffffffffff00) | (uint8_t)(4 - (v24 > v20));
            goto L_b30;
        }
    }
    if (!(v19->f0x0_f32 > v20)) {
        if (v19->f0x4_f32 > v20) {
            v26 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v26 = ((uint64_t)v2 & 0xffffffffffffff00) | 2;
            if (!(v19->f0x8_f32 > v20)) {
                v27 = as_f32(v19->f0xc_32);
                v26 = (v26 & 0xffffffffffffff00) | (uint8_t)(4 - (v27 > v20));
            }
        }
    } else {
        v28 = *(uint32_u *)(((char *)(sub_144e371c0(v2))) + 16);
        v26 = (uint32_t)sub_144def740(v28, 2);
    }
L_b30:
    if ((v1->f0x34_8 & 1) != 0) {
        v29 = 4;
        if ((uint8_t)v26 == 4) goto L_b43;
    } else if ((uint32_t)((uint64_t)(uint8_t)v26 - 1) < 2) {
        v26 = (v26 & 0xffffffffffffff00) | 3;
    } else if ((uint8_t)v26 == 0) {
        v26 = (v26 & 0xffffffffffffff00) | 2;
    } else if ((uint8_t)v26 == 4) {
        v29 = v26;
        goto L_b43;
    }
    sub_142005bf0(((struct s_1401aded0_32 *)(v1)), &local_79, &local_7a);
    if (__builtin_expect(!!(local_79 != 0), 0)) {
        v29 = v26;
    } else if (local_7a != 0) {
        v29 = v26;
    } else {
        v30 = (v26 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v26 == 3) + 3);
        v29 = v30;
    }
L_b43:
    if (!(v20 > 7225.0f)) {
        v31 = 0;
    } else {
        v32 = (struct s_1431f7580_32 *)a1->f0x0_64;
        if ((uint8_t)sub_144e70f80(v32->f0x9c_32) == 0) {
            if ((uint8_t)sub_145204f00(v32, 0, 0, 0, 0, 0) != 0) {
                v31 = 0;
            } else if ((uint8_t)sub_140066b50(a2, 0xa062c3e9) != 0) {
                v31 = 0;
            } else if ((uint8_t)sub_140066b50(a2, 0x7e4a226) == 1) {
                v31 = 0;
            } else {
                v33 = *(uint32_u *)(a1->f0x0_64 + 156);
                if ((uint8_t)sub_145226d60(v33) == 0) {
                    v31 = 1;
                } else {
                    v34 = sub_144e6ea40(v33);
                    v35 = (struct s_1431f7580_33 *)sub_144fa1860(v33);
                    if (v35 == NULL || (v35->f0xe48_8 & 0x40) == 0) {
                        if (v34 == 0) {
                            v31 = 1;
                        } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v34))))), 0x1d0ec653) != 0) {
                            v31 = 0;
                        } else {
                            v31 = 1;
                        }
                    } else {
                        v31 = 0;
                    }
                }
            }
        } else {
            v31 = 0;
        }
    }
    a1->f0x42ef_8 = v31;
    a1->f0x42ee_8 = v29;
    v3 = v29 == a1->f0x42ee_8;
    return !v3;
}

uint64_t sub_1431f7900(void *a1)
{
    struct s_145266610_0 *v1;
    void *v2;

    v1 = ((struct s_145266610_0 *)(*(ptr_u *)a1));
    v2 = ((char *)((void *)v1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    sub_145266610(v1, ((char *)(a1)) + 8, ((char *)(a1)) + 60);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

void sub_1431f7940(void *a1, void *a2)
{
    void *v1, *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)(a1)) + 8;
    v2 = ((char *)(a2)) + 8;
    *(uint64_u *)a1 = *(uint64_u *)a2;
    sub_140426c50(((struct s_140426c50_0 *)(v1)), ((struct s_140426c50_0 *)(v2)));
    sub_140426c50(((struct s_140426c50_0 *)(((char *)(a1)) + 60)), ((struct s_140426c50_0 *)(((char *)(a2)) + 60))); return;
}

struct class_1463d7c58 *class_1463d7c58::ctor()
{
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463d7c58_vtbl *)((void *)&g_1463d7c58));
    this->f0x10_64 = 52;
    this->f0x1b8_32 = 3;
    return this;
}

void class_1463d7c58::sub_1431f79c0()
{
    this->f0x10_64 = 52;
    return;
}

uint64_t sub_1431f79d0(void *a1, uint32_t a2)
{
    uint32_t v1, v23, v26, v27, v28, v31;
    void *v2, *v12, *v13, *v15, *v17, *v18, *v29, *v33, *v34;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v19, v20, v21, v22, v24, v25, v32;
    uint128_t v30;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 208 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 208;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 208;
    } while (v10 != v11);
    if (v1 == 0) {
        return v1;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    v14 = v1;
    do {
        v15 = ((char *)(v13)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v13)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = ((char *)(v15)) + v16 * 12;
            v19 = *(uint8_t *)(((char *)(v18)) + 5);
            v20 = (((uint64_t)*(uint8_t *)(((char *)(v18)) + 4) + 0x651e95c4d06fbfb1) ^ v19) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ (v19 ^ v20)) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69;
            v23 = *(uint32_u *)a1 - 1;
            v24 = (((uint64_t)*(uint32_u *)v18 + 0x651e95c4d06fbfb1) ^ v22) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ (v22 ^ v24)) * 0x9ddfea08eb382d69;
            v26 = ((v25 >> 47) ^ v25) * 0x9ddfea08eb382d69;
            v27 = v26 >> 7;
            for (;;) {
                v28 = v27 & v23;
                v29 = ((char *)(v2)) + (uint64_t)v28 * 208;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v31 != 0) break;
                v27 = v28 + 1;
            }
            v32 = ctz32(v31);
            *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
            v33 = ((char *)(v18)) + 8;
            v34 = ((char *)(v29)) + v32 * 12;
            *(uint64_u *)(((char *)(v34)) + 16) = *(uint64_u *)v18;
            sub_144ea55a0(((char *)(v34)) + 24, ((struct s_1401bd0b0_0 *)(v33)));
            *(uint8_t *)v17 = 128;
            v14 = sub_144ea5460(((struct s_1401bd0b0_0 *)(v33)));
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v13 = ((char *)(v13)) + 208;
    } while (v13 != v12);
    return v14;
}

struct class_1463d7c58 *class_1463d7c58::vf0(uint32_t a2)
{
    this->sub_1431f79c0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t sub_1431f7bf0(struct s_1431f7bf0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x90_64)), a1->f0x98_16, a2)));
}

uint64_t sub_1431f7c10(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1, 0x3cb118);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return VCALL(a1, 1)(a1, 0x34dce2c2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_1431f7c50(struct s_1431f7c50_0 *a1, uint32_t a2, void *a3)
{
    struct s_1431f7c50_32 *v1;
    v256_t v2, v3, v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v10, v11;
    void *v9;
    uint8_t local_c8[136];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a3)) & 7) == 0) {
        return 1;
    }
    v1 = (struct s_1431f7c50_32 *)sub_144d9f7c0(a2);
    sub_145127700(((struct s_140b3f0b0_0 *)(local_c8)));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 0x2d90);
    v3 = *(v256_u *)(((char *)((void *)v1)) + 0x2db0);
    v4 = *(v256_u *)(((char *)((void *)v1)) + 0x2de8);
    *(v256_u *)&local_c8[64] = *(v256_u *)(((char *)((void *)v1)) + 0x2dd0);
    *(v256_u *)local_c8 = v2;
    *(v256_u *)&local_c8[32] = v3;
    *(v256_u *)&local_c8[88] = v4;
    *(uint32_u *)&local_c8[120] = v1->f0x2e08_32;
    *(uint64_u *)&local_c8[128] = v1->f0x2e10_64;
    ((struct s_140066dc0_0 * (*)(FD_ANYARGS))sub_140066dc0)(&local_c8[16],   &v5);
    v6 = *(uint128_t *)&local_c8[16];
    if (a1 == NULL) {
        v7 = v_fsub32x4(*(uint128_t *)a3, v6);
        v8 = v_fmul32x4(v7, v7);
        return 0.16000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    }
    v5 = VCALL(a1, 1)(a1, 0x3cb118);
    if ((uint8_t)v5 != 0 && a1->f0x820_8 == 1) {
        v9 = ((char *)((void *)a1)) + 2096;
        ((struct s_140066dc0_0 * (*)(FD_ANYARGS))sub_140066dc0)(v9,   &v5);
        v10 = v_fsub32x4(*(uint128_t *)v9, v6);
        v11 = v_fmul32x4(v10, v10);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.010000001f) {
            return 0;
        }
    }
    v7 = v_fsub32x4(*(uint128_t *)a3, v6);
    v8 = v_fmul32x4(v7, v7);
    return 0.16000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
}

void sub_1431f7d90(struct s_1431f7d90_0 *a1, struct s_1431f7fb0_2 *a2, struct s_1431f7fb0_3 *a3)
{
    struct s_1431f7d90_32 *v1, *v2;
    void *v3;
    struct s_1431f7d90_33 *v4, *v5;
    uint32_t v6, v7, v8;

    v1 = (struct s_1431f7d90_32 *)a1->f0xa0_64;
    if (v1 != NULL) {
        sub_1431f7500(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    }
    v2 = (struct s_1431f7d90_32 *)sub_144f97130(456);
    memset(v2, 0, 456);
    ((struct class_1463d3790 *)((struct class_1463d3790 *)v2))->ctor();
    v2->f0x48_8 = (v2->f0x48_8 & 0xfc) | 2;
    v2->f0x40_64 = (uint64_t)&g_1463d5980;
    v2->f0x50_64 = 0x1cf8c4600000000;
    v2->f0x58_32 = 0;
    v2->f0x5c_64 = 0xbf800000;
    v2->f0x64_32 = 0;
    v2->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)v2)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 154) = v256(0, 0, 0, 0);
    v2->f0xc8_64 = 0x7f8000007f800000;
    v2->f0xd0_32 = 0;
    *(v256_u *)(((char *)((void *)v2)) + 240) = v256(0, 0, 0, 0);
    v2->f0x110_64 = 0;
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)v2)) + 280)));
    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)v2)) + 292)));
    v2->f0x130_32 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v2 + 312)))->ctor();
    v3 = ((char *)((void *)a1)) + 32;
    v2->f0x198_64 = 0;
    v2->f0x1a8_64 = 0;
    v2->f0x1b8_64 = 0;
    v2->f0x1c0_8 = 0;
    v2->f0x1c4_32 = 0xbf800000;
    a1->f0xa0_64 = (uint64_t)v2;
    sub_1431f7fb0(v2, ((struct s_1431f7fb0_1 *)(v3)), a2, a3);
    a1->f0xb0_32 = a1->f0x10_32;
    *(v256_u *)(((char *)((void *)a1)) + 192) = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a1)) + 80);
    v4 = (struct s_1431f7d90_33 *)a1->f0x70_64;
    v5 = (struct s_1431f7d90_33 *)a1->f0x110_64;
    if (v5 != v4) {
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v5 = (struct s_1431f7d90_33 *)a1->f0x110_64;
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        a1->f0x110_64 = (uint64_t)v4;
        v4 = (struct s_1431f7d90_33 *)a1->f0x70_64;
    }
    *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)(((char *)((void *)a1)) + 120);
    a1->f0xb0_32 = 1;
    a1->f0x10_32 = 3;
    if (v4 != NULL) {
        v8 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        a1->f0x70_64 = 0;
    }
    sub_1455bab10(a1, 0.0); return;
}

void sub_1431f7fb0(struct s_1431f7fb0_0 *a1, struct s_1431f7fb0_1 *a2, struct s_1431f7fb0_2 *a3, struct s_1431f7fb0_3 *a4)
{
    uint64_t v1, v8;
    void *v2, *v3, *v7, *v12;
    struct s_1431f7fb0_32 *v4;
    struct class_1463d3560 *v5;
    int32_t v6;
    struct s_1431f7fb0_33 *v9;
    struct s_142bcc150_1 *v10;
    float v11;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[8];

    sub_1454d6430(((char *)((void *)a1)) + 440, ((struct class_1463ca1c0 *)(a4)));
    v1 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
    v2 = ((char *)((void *)a1)) + 312;
    sub_1408e2260(v2, ((void *)(&g_1463d7970)));
    local_4c = 0;
    v3 = (void *)a1->f0x1b8_64;
    sub_140210740(((struct class_146657060 *)(v2)), ((struct class_146657060 *)(VCALL(v3, 62)(v3))), &local_4c, ((void *)(&g_1463d7974)));
    sub_1404b27c0(((struct class_146657060 *)(v2)), a3, 0);
    v4 = (struct s_1431f7fb0_32 *)a1->f0x188_64;
    if (v4 == NULL || (v4->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v2)));
    }
    a1->f0x18_64 = a2->f0x8_64;
    if (a2->f0x0_32 != 0) {
        v5 = (struct class_1463d3560 *)sub_144f97130(24);
        ((struct class_1463d3620 *)((struct class_1463d3620 *)v5))->ctor();
        v5->f0x8_32 = 0x3f800000;
        v5->f0xc_64 = a2->f0x40_64;
    } else {
        local_58 = (uint64_t)a3;
        sub_1409e7ef0(((struct s_140001550_33 *)(local_48)));
        v5 = (struct class_1463d3560 *)sub_144f97130(24);
        ((struct class_1463d3560 *)(v5))->ctor();
        v5->f0x8_32 = *(uint32_u *)local_48;
        v6 = *(uint32_u *)&local_48[4];
        a3 = (struct s_1431f7fb0_2 *)local_58;
        v5->f0x10_32 = v6 >> 16;
        v5->f0xc_32 = (int16_t)v6;
        v5->f0x14_8 = 1;
    }
    a1->f0x20_64 = (uint64_t)v5;
    v7 = (void *)(v1 + 8144);
    a1->f0x8_32 = a2->f0x18_32;
    a1->f0xc_32 = a2->f0x10_32;
    a1->f0x10_64 = a2->f0x20_64;
    if (a4 == NULL) {
        v8 = 0;
    } else {
        v8 = ((uint64_t)(sub_140678570(a4)));
    }
    sub_1411adf70(((struct class_1463d5980 *)(((char *)((void *)a1)) + 64)), 0, ((struct s_140ca9500_32 *)(a1)), ((struct s_1411adf70_3 *)(v7)), ((uint64_t)(v2)), 0, v8);
    if (a4->f0xb8_32 != 0) {
        v9 = (struct s_1431f7fb0_33 *)a4->f0x70_64;
        if (v9 != NULL) goto L_b13;
    }
    if (a4->f0x68_32 != 0) {
        v9 = (struct s_1431f7fb0_33 *)a4->f0x20_64;
    L_b13:
        if (v9 != NULL && a2->f0x0_32 == 1) {
            v9->f0x439_8 = 2;
        }
    }
    v10 = (struct s_142bcc150_1 *)a2->f0x50_64;
    if (v10 != NULL) {
        sub_142bcc150(((struct s_142bcc150_0 *)(a1->f0x188_64)), v10);
    }
    if ((a2->f0x68_64 | a2->f0x58_64) != 0) {
        *(v256_u *)(((char *)((void *)a1)) + 408) = *(v256_u *)&a2->f0x58_64;
        ((fn_t)a2->f0x70_64)(((char *)((void *)a2)) + 88, v2, a3);
    }
    v11 = a2->f0x14_f32;
    if (v11 >= 0.0f) {
        a1->f0x1c4_f32 = v11;
        a1->f0x1c0_8 = 1;
    }
    v12 = (void *)a1->f0x1b8_64;
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(VCALL(v12, 62)(v12, 0.0)   + 80))), 0x4202e459, 1); return;
}

void sub_1431f81f0(struct s_1431f81f0_0 *a1, uint64_t a2)
{
    uint128_t xmm1;
    uint8_t v1;
    void *v2;
    struct s_1431f81f0_32 *v3;

    v1 = a1->f0x48_8;
    v2 = ((char *)((void *)a1)) + 312;
    if ((v1 & 2) == 0) {
        a1->f0x48_8 = v1 | 2;
        VCALL(&a1->f0x40_64, 14)(((char *)((void *)a1)) + 64, 1);
    }
    VCALL(&a1->f0x40_64, 16)(((char *)((void *)a1)) + 64, v2, xmm1);
    a1->f0x48_8 = a1->f0x48_8 | 1;
    if ((a1->f0x1a8_64 | a1->f0x198_64) != 0) {
        v3 = (struct s_1431f81f0_32 *)a1->f0x1b8_64;
        if (v3 != NULL) {
            ((fn_t)a1->f0x1b0_64)(((char *)((void *)a1)) + 408, v2, v3->f0x10_64);
        }
    }
    a1->f0x1c4_f32 = a1->f0x1c4_f32 - as_f32((uint32_t)xmm1);
    return;
}

int32_t sub_1431f82a0(struct s_1431f82a0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct s_1431f82a0_32 *v3, *v6;
    struct s_1431f82a0_34 *v4;
    uint64_t v5;

    v1 = a1->f0xc0_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (!(v1 == 0)) {
        if (v1 != 1) {
            return v2;
        }
        v6 = (struct s_1431f82a0_32 *)a1->f0xa0_64;
        if ((uint8_t)sub_1431f8340(v6->f0x1c0_8, v6->f0x1c4_32) != 0) {
            return v2;
        }
        v5 = ((uint64_t)(sub_1431f8350(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156))));
    } else {
        v3 = (struct s_1431f82a0_32 *)a1->f0xa0_64;
        if ((uint8_t)sub_1431f8340(v3->f0x1c0_8, v3->f0x1c4_32) != 0) {
            return v2;
        }
        v4 = (struct s_1431f82a0_34 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
        if (v4 == NULL) {
            return v2;
        }
        v5 = sub_144eb7510(((struct class_146628a10 *)(v4->f0x668_64)), 269);
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
}

int8_t sub_1431f8340(uint8_t a1, float a2)
{
    return (0.0f > a2) & a1;
}

void *sub_1431f8350(uint32_t a1)
{
    struct s_1431f8350_33 *v1;
    void *v2;

    v1 = (struct s_1431f8350_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1640))), 269);
    if (v1 != NULL) {
        v2 = (void *)sub_140678570(v1);
        if (v2 != NULL) {
            return v2;
        }
        if (v1->f0xb8_32 != 0) {
            return (void *)v1->f0x70_64;
        }
    }
    return NULL;
}

uint64_t sub_1431f83a0(void *a1, void *a2)
{
    struct s_1431f83a0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    v2 = VCALL(v1, 1)(v1, 0x3041acfa);
    *(uint32_u *)a2 = *(uint32_u *)(((uint8_t)v2 != 0 ? (uint64_t)v1 : 0) + 8);
    return v2;
}

int8_t sub_1431f83e0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_1431f83e0_32 *v3;
    struct s_1401ff510_0 *v4;

    v1 = *(ptr_u *)a1;
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xe55afb77)   != 0 ? (uint64_t)v1 : 0;
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)a3));
    v4 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v3->f0x9c_32))));
    if ((int32_t)(*(uint32_u *)a2 & 0x7fffffff) >= 2139095040) {
        sub_142005b20(((struct s_140384900_35 *)(v3)), v4, a2, ((struct s_14042fac0_3 *)(v2 + 8)));
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)a3));
    }
    return sub_14042fac0(((struct s_140384900_35 *)(v3)), v4, a2, ((struct s_14042fac0_3 *)(v2 + 8)), a5);
}

uint64_t sub_1431f8470(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = *(ptr_u *)a1;
    v2 = VCALL(v1, 3)(v1,   &v3);
    *(uint32_u *)a2 = v3;
    return v2;
}

uint64_t sub_1431f8490(void *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v4, v5, v6, v7, v8;
    struct s_1431f8490_32 *v2;
    uint64_t v3;

    v1 = as_f32(a5);
    v2 = ((struct s_1408822a0_33 *)(*(ptr_u *)a1));
    v3 = VCALL(v2, 1)(v2, 0x3e70077a);
    v4 = *(float_u *)(((uint8_t)v3 != 0 ? (uint64_t)v2 : 0) + 8);
    if (!(v4 > 0.0f)) {
        v5 = 0.0f;
    } else {
        v6 = (as_f32((uint32_t)a4) + v1) / v4;
        v7 = v6 + v6;
        if (!(0.5f > v6)) {
            v8 = 2.0f - v7;
            v5 = f32_fma(v8, v8 * v8 * -0.5f, 1.0f);
        } else {
            v5 = v7 * v7 * v6;
        }
    }
    *(float_u *)a2 = v5;
    return v3;
}

int8_t sub_1431f8530(uint64_t a1, struct s_1431f8530_1 *a2, float a3)
{
    void *v1;
    struct s_1431f8530_32 *v2;
    struct s_1401ff510_0 *v3;
    float v4;
    uint32_t local_3c;

    v1 = (void *)a2->f0x48_64;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)a2->f0x50_64));
    v3 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2->f0x9c_32))));
    v4 = a2->f0xc_f32;
    local_3c = as_u32(v4);
    if (0.0f > v4) {
        sub_142005b20(((struct s_140384900_35 *)(v2)), v3, &local_3c, ((struct s_14042fac0_3 *)(((char *)(v1)) + 8)));
    }
    return sub_14042fac0(((struct s_140384900_35 *)(v2)), v3, &local_3c, ((struct s_14042fac0_3 *)(((char *)(v1)) + 8)), a3);
}

uint64_t sub_1431f85d0(uint64_t a1, struct s_1431f85d0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x58_64;
    return VCALL(v1, 3)(v1, a2);
}

float sub_1431f85e0(uint64_t a1, struct s_1431f85e0_1 *a2, uint128_t a3)
{
    float v1, v3, v4, v5, v6;
    uint32_t v2;

    v1 = *(float_u *)(a2->f0x48_64 + 8);
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v3 = (as_f32((uint32_t)a3) + a2->f0x10_f32) / v1;
        v4 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
        v5 = v4 + v4;
        if (0.5f > v4) {
            return v5 * v5 * v4;
        }
        v6 = 2.0f - v5;
        v2 = as_u32(f32_fma(v6, v6 * v6 * -0.5f, 1.0f));
    }
    return as_f32(v2);
}

float sub_1431f8660(uint64_t a1, struct s_1431f8660_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a2->f0x60_f32 / *(float_u *)(a2->f0x48_64 + 8);
    v2 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32)));
    v3 = v2 + v2;
    if (!(0.5f > v2)) {
        v4 = 2.0f - v3;
        return f32_fma(v4, v4 * v4 * -0.5f, 1.0f);
    }
    return v3 * v3 * v2;
}

void sub_1431f86d0(struct s_1431f86d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v9, *v10, *v14;
    uint32_t v2, v13;
    uint64_t v4, v5, v11;
    uint16_t v8;
    struct s_1431f86d0_32 *v12;

    if (a2 < 9) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                v8 = *(uint32_u *)(((char *)(v7)) + 4);
                v9 = ((char *)(v6)) + 4;
                *(uint16_u *)v9 = v8;
                *(uint32_u *)v9 = ((uint32_t)*(uint16_u *)(((char *)(v7)) + 6) << 16) | v8;
                v10 = ((char *)(v7)) + 8;
                *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v11 = 0;
        do {
            v12 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v3)) + v11 + 8)));
            if (v12 == NULL) goto continue_b12;
            v13 = atomic_add32((uint64_t)&v12->f0x30_32, 0xffffffff);
            if (v13 == 1) {
                sub_144e3f350(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 64);
            }
        continue_b12:
            v11 = v11 + 16;
        } while (v4 != v11);
    }
    v14 = (void *)a1->f0x8_64;
    if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_1431f87d0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t local_14;

    if (a1 == 0) {
        v1 = 1;
    } else {
        sub_1402f08e0(&local_14, a2);
        v1 = local_14 == a1;
    }
    return v1;
}

void sub_1431f8800(struct s_1431f8800_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 17) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

float sub_1431f8870(void)
{
    float v1;

    v1 = 1.0f / f32_max_x86(0.41421357f / as_f32((uint32_t)as_u128(tanf(*(float_u *)&g_149a62e30 * 0.008726646f))), 1.0f);
    return v1;
}

__regs_t sub_1431f88b0(struct s_1431f88b0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1431f88b0_32 *v1;
    uint32_t local_c;

    local_c = a2;
    v1 = (struct s_1431f88b0_32 *)a1->f0x158_64;
    if (v1 != NULL) {
        v1 = (struct s_1431f88b0_32 *)((void * (*)(FD_ANYARGS))sub_140424830)(v1->f0x50_64, a2,   &xmm0);
        if (v1 != NULL) {
            v1 = (struct s_1431f88b0_32 *)sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
            if (v1 != NULL) {
                sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v1))), 0xd06fde5e, &local_c, 0x8000);
                return __tailcall(sub_140a00ca0(a1));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

uint64_t sub_1431f8920(struct s_1431f8920_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 0) {
        sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xd06fde5e);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140a00ca0)(a1)));
}

int32_t sub_1431f8960(struct s_1431f8960_0 *a1)
{
    uint32_t v1;

    if (a1->f0x7f0_64 == 0 || a1->f0x7f8_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x800_64 != 0;
    }
    return v1;
}

uint64_t sub_1431f8990(struct s_1431f8990_0 *a1)
{
    struct s_1431f8990_32 *v1;
    uint64_t v2;
    uint8_t local_118[258];

    v1 = (struct s_1431f8990_32 *)a1->f0x158_64;
    if (__builtin_expect(!!(v1->f0x10c_32 == 0 || v1->f0x110_32 == 0), 0)) {
        v2 = 0;
    } else {
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_118[72] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_118[257] = 1;
        sub_144ed0120(local_118, 0, ((void *)(a1->f0x0_64)));
        v2 = ((uint64_t)(sub_14176b820(a1, ((uint64_t)(local_118)), ((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))))))))));
    }
    return v2;
}

void *sub_1431f8a60(struct s_1431f8a60_0 *a1, int8_t a2)
{
    struct s_1431f8a60_32 *v1;

    if (a2 != -1) {
        v1 = (struct s_1431f8a60_32 *)sub_1452672b0(((struct s_1431c2d70_0 *)(a1->f0x60_64)), (uint32_t)a2);
        if (v1 != NULL) {
            if (v1->f0xc_32 != 0) {
                return ((char *)((void *)v1)) + 12;
            }
        }
    }
    return ((char *)((void *)a1)) + 56;
}

int16_t sub_1431f8aa0(void *a1, uint32_t a2)
{
    return *(uint16_u *)(((char *)(a1)) + (uint64_t)a2 * 12);
}

void sub_1431f8ab0(uint64_t a1, void *a2, struct s_1431f8ab0_2 *a3, uint32_t a4)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)(a2)) + (uint64_t)a4 * 12;
    v2 = *(uint16_u *)(((char *)(v1)) + 4) + *(uint16_u *)(((char *)(v1)) + 2) + *(uint16_u *)(((char *)(v1)) + 6);
    if (v2 == 0) {
        a3->f0x8_64 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v3 = a1 + ((uint64_t)*(uint16_u *)v1 << 1);
        v4 = v2;
    }
    a3->f0x0_64 = v3;
    a3->f0x8_32 = v4;
    return;
}

int32_t sub_1431f8af0(void *a1, uint16_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a2 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14800a288;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint16_u *)(((char *)(a1)) + (v3 << 1)) << 3)) != (uint64_t)a3) {
        v3 = v3 + 1;
        if (a2 == v3) {
            return v1;
        }
    }
    return v3;
}

int32_t sub_1431f8b20(struct s_1431f8b20_0 *a1)
{
    uint32_t v1, v5, v9;
    int32_t v2;
    uint64_t v3;
    int64_t v4;
    void *v6, *v7, *v8;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return v1;
    }
    v3 = (uint64_t)(uint32_t)v2 * 24 + 16;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    v5 = v1;
    for (;;) {
        v6 = (void *)a1->f0x8_64;
        v7 = ((char *)(v6)) + v3;
        if (*(uint8_t *)v7 != 1) goto continue_b6;
        if ((uint32_t)v4 != v5) {
            v8 = ((char *)(v6)) + (uint64_t)(v5 - 1) * 24;
            *(uint64_u *)v7 = *(uint64_u *)(((char *)(v8)) + 16);
            *(uint128_u *)(((char *)(v7)) - 16) = *(uint128_u *)v8;
            v5 = a1->f0x4_32;
        }
        v9 = v5 - 1;
        a1->f0x4_32 = v9;
        v5 = v9;
    continue_b6:
        if (v4 > 1) {
            v3 = v3 - 24;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return v5;
}

void sub_1431f8b80(struct s_1431f8b80_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 3) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_1431f8bf0(struct s_1431f8bf0_0 *a1, uint64_t a2)
{
    struct s_1431f8bf0_32 *v1, *v12, *v14, *v15, *v16, *v17, *v18, *v28, *v29, *v32, *v33, *v34, *v35,
        *v36, *v37, *v40;
    struct s_1431f8bf0_33 *v2;
    struct s_1431f8bf0_34 *v3;
    uint32_t v4, v8, v9, v13, v19, v25, v26, v27, v30, v31, v54, v55;
    uint64_t v5, v11, v21, v43, v45, v49, v51, v52, v53, v56;
    struct s_140066b50_0 *v6;
    struct s_1431f8bf0_35 *v7;
    void *v10, *v20, *v22, *v23, *v24, *v41, *v47, *v48;
    struct s_140f5db90_1 *v38;
    struct s_1431f8bf0_36 *v39;
    struct s_1404864c0_0 *v42;
    struct s_140f5dd90_0 *v44;
    uint16_t v46;
    uint32_t v50;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    if (a1->f0x4390_8 != 1) {
        return (void *)a2;
    }
    v1 = (struct s_1431f8bf0_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return (void *)a2;
    }
    a1->f0x42ea_8 = 0;
    v2 = (struct s_1431f8bf0_33 *)VCALL(v1, 6)(v1, v1, a1->f0x7f8_64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a2 = 0;
        return (void *)a2;
    }
    v3 = (struct s_1431f8bf0_34 *)a1->f0x0_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144e6ea40(v4);
    *(uint64_u *)&local_4c[4] = v5;
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
    v7 = (struct s_1431f8bf0_35 *)sub_144d9f7c0(v4);
    if (v7 == NULL) {
        v8 = 5;
    } else {
        v8 = v7->f0x18_32;
    }
    v2->f0x10_64 = (uint64_t)v3;
    VCALL(v2, 41)(v2);
    VCALL(v2, 39)(v2);
    if ((uint64_t)&v2->f0x630_32 != (uint64_t)a1 + 408) {
        v2->f0x634_32 = 0;
        v9 = a1->f0x19c_32;
        if (v9 != 0) {
            v10 = ((char *)((void *)a1)) + 416;
            v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
            if (v2->f0x630_32 < v9) {
                v2->f0x630_32 = v9;
            }
            memcpy(((char *)((void *)v2)) + 1592, v10, v11);
            v2->f0x634_32 = v9;
        }
    }
    v2->f0x704_32 = a1->f0x838_32;
    v2->f0x6f8_64 = a1->f0x810_64;
    sub_1408e4320(v2);
    v2->f0x440_32 = v8;
    VCALL(v2, 169)(v2, a2);
    a1->f0x25e4_32 = v8;
    sub_142005e20(a1);
    a1->f0x7e0_64 = a1->f0x6c8_64;
    *(uint128_t *)&a1->f0x7c0_64 = *(uint128_u *)&a1->f0x6a8_64;
    v12 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
    a1->f0x7d0_64 = (uint64_t)v12;
    a1->f0x7e8_32 = a1->f0x6d0_32;
    a1->f0x7d8_32 = a1->f0x6c0_32;
    v13 = a1->f0x6c4_32;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 11))(v12)   != 0) {
            v14 = (struct s_1431f8bf0_32 *)a1->f0x7d0_64;
            VCALL(v14, 14)(v14, local_50);
            if ((*(uint8_t *)local_50 & 1) != 0) {
                v13 = 0;
            } else {
                v15 = (struct s_1431f8bf0_32 *)a1->f0x7d0_64;
                VCALL(v15, 14)(v15, local_50);
                if ((*(uint8_t *)local_50 & 2) != 0) {
                    v13 = 1;
                } else {
                    v16 = (struct s_1431f8bf0_32 *)a1->f0x7d0_64;
                    VCALL(v16, 14)(v16, local_50);
                    if ((*(uint8_t *)local_50 & 4) != 0) {
                        v13 = 2;
                    } else {
                        v17 = (struct s_1431f8bf0_32 *)a1->f0x7d0_64;
                        VCALL(v17, 14)(v17, local_50);
                        if ((*(uint8_t *)local_50 & 8) != 0) {
                            v13 = 3;
                        } else {
                            v18 = (struct s_1431f8bf0_32 *)a1->f0x7d0_64;
                            VCALL(v18, 14)(v18, local_50);
                            if ((*(uint8_t *)local_50 & 0x10) != 0) {
                                v13 = 4;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x7dc_32 = v13;
    a1->f0x6a8_64 = a1->f0x7f0_64;
    a1->f0x6fc_32 = 0;
    v19 = a1->f0x844_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
        v20 = (void *)a1->f0x848_64;
        if (__builtin_expect(!!(a1->f0x6f8_32 < v19), 0)) {
            v22 = (void *)a1->f0x700_64;
            v23 = ((char *)((void *)a1)) + 1800;
            if (((v22 == NULL) | (v23 == v22)) == 0) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            a1->f0x700_64 = (uint64_t)v23;
            a1->f0x6f8_32 = 2;
            if (v19 < 3) {
                a1->f0x6f8_32 = v19;
                v24 = v23;
            } else {
                v24 = (void *)sub_144d9c140(8, v21);
                a1->f0x700_64 = (uint64_t)v24;
                if (v24 == NULL) {
                    a1->f0x700_64 = (uint64_t)v23;
                    v24 = v23;
                }
                a1->f0x6f8_32 = v19;
            }
        } else {
            v24 = (void *)a1->f0x700_64;
        }
        memcpy(v24, v20, v21);
        a1->f0x6fc_32 = v19;
    }
    sub_140e60fc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1912)), ((char *)((void *)a1)) + 2240);
    sub_140e60f90(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1848)), ((char *)((void *)a1)) + 2176);
    v25 = a1->f0x810_32;
    v26 = a1->f0x814_32;
    v27 = a1->f0x838_32;
    v28 = (struct s_1431f8bf0_32 *)a1->f0x800_64;
    a1->f0x6b0_64 = a1->f0x7f8_64;
    a1->f0x6c8_32 = v25;
    v29 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
    if (v29 != v28 || a1->f0x6f0_32 != v27 || a1->f0x6cc_32 != v26) {
        a1->f0x6cc_32 = v26;
        a1->f0x6f0_32 = v27;
        a1->f0x6b8_64 = (uint64_t)v28;
        sub_14046d550(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 1704)), 1);
        v29 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
    }
    a1->f0x6d0_32 = a1->f0x818_32;
    v30 = a1->f0x80c_32;
    a1->f0x6c0_32 = a1->f0x808_32;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 11))(v29)   == 0) {
            v31 = v30;
        } else {
            v32 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
            VCALL(v32, 14)(v32, local_50);
            if ((*(uint8_t *)local_50 & 1) != 0) {
                v31 = 0;
            } else {
                v33 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
                VCALL(v33, 14)(v33, local_50);
                if ((*(uint8_t *)local_50 & 2) != 0) {
                    v31 = 1;
                } else {
                    v34 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
                    VCALL(v34, 14)(v34, local_50);
                    if ((*(uint8_t *)local_50 & 4) != 0) {
                        v31 = 2;
                    } else {
                        v35 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
                        VCALL(v35, 14)(v35, local_50);
                        if ((*(uint8_t *)local_50 & 8) != 0) {
                            v31 = 3;
                        } else {
                            v36 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
                            VCALL(v36, 14)(v36, local_50);
                            if ((*(uint8_t *)local_50 & 0x10) == 0) {
                                v31 = v30;
                            } else {
                                v31 = 4;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v31 = v30;
    }
    a1->f0x6c4_32 = v31;
    sub_140f1dae0(a1);
    v38 = (struct s_140f5db90_1 *)a1->f0x7c8_64;
    v37 = (struct s_1431f8bf0_32 *)a1->f0x6b8_64;
    v39 = (struct s_1431f8bf0_36 *)a1->f0x6b0_64;
    v40 = (struct s_1431f8bf0_32 *)a1->f0x7d0_64;
    v41 = ((char *)((void *)a1)) + 0x3f38;
    sub_14135b100(((struct s_14046adc0_0 *)(v41)), ((struct s_140f5d370_32 *)(v37)));
    sub_14135adb0(((struct s_14046adc0_0 *)(v41)), ((struct s_14135adb0_1 *)(v39)));
    sub_14087b200(((struct s_14046adc0_0 *)(v41)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_140f5cf80(((struct s_14046c540_1 *)(((char *)((void *)a1)) + 0x3004)), ((void *)(v37->f0x20_64)), v37->f0x2d_8);
    v42 = (struct s_1404864c0_0 *)a1->f0xf30_64;
    if (v42 != NULL) {
        sub_1409985b0(a1, v42);
    }
    v43 = a1->f0xf38_64;
    v44 = ((struct s_140f5dd90_0 *)(*(ptr_u *)&local_4c[4]));
    a1->f0xf30_64 = v43;
    a1->f0xf38_64 = 0;
    if (v43 == 0) {
        sub_1431f9630(((struct s_1431f9630_0 *)(a1)), v39->f0x8_32, v37->f0x8_32, v37->f0x30_32);
        v45 = ((uint64_t)(sub_1431f96c0(a1)));
        a1->f0xf30_64 = v45;
        VCALL(v37, 9)(v37, v45, a1, a1->f0x6c8_32, a1->f0x6f0_32, 0, 0);
    }
    a1->f0x42d0_8 = 0;
    if ((void *)v38 != v39) {
        if (v38 != NULL) {
            sub_140f5db90(a1, v38, v44);
        }
        if (v39 != NULL) {
            sub_140f5d9d0(a1, ((struct s_140f5d9d0_1 *)(v39)), v44);
            sub_140997eb0(a1);
            sub_14156d150(a1->f0x0_64, v39->f0x105_8, v39->f0x148_64, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x46b0)));
        }
        sub_1431f9710(((struct s_1431f9710_0 *)(a1)), v39->f0x8_32);
        if ((v39->f0x106_8 & 1) != 0) {
            v46 = v39->f0x90_16;
            if (v46 != 0) {
                v47 = (void *)v39->f0x88_64;
                v48 = *(ptr_u *)&g_14800a288;
                v49 = 0;
                v50 = 0;
                do {
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v48)) + ((uint64_t)*(uint16_u *)(((char *)(v47)) + (v49 << 1)) << 3)) + 353) == 1) {
                        v51 = (uint64_t)a1 + ((uint64_t)((uint32_t)(v50 >> 16) >> 5) << 2) + 3680;
                        *(uint32_u *)v51 = *(uint32_u *)v51 | ((uint32_t)1 << ((uint8_t)v49 & 0x1f));
                    }
                    v49 = v49 + 1;
                    v50 = v50 + 65536;
                } while (v46 != v49);
            }
        }
    }
    if (v40 != NULL) {
        sub_142005eb0(a1->f0x7c8_64, ((struct s_14048d5c0_1 *)(a1->f0x7d0_64)), v44, v40 == v37);
    }
    sub_142005fb0(a1->f0x6b0_64, ((struct s_142005fb0_1 *)(a1->f0x6b8_64)), ((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 1984)), v44);
    if (v37->f0x160_8 == 1) {
        v52 = sub_1431f8af0(((void *)(v39->f0x88_64)), v39->f0x90_16, v37);
        v53 = (uint64_t)a1 + ((uint64_t)((uint32_t)(int16_t)v52 >> 5) << 2) + 3680;
        *(uint32_u *)v53 = *(uint32_u *)v53 | ((uint32_t)1 << ((uint8_t)v52 & 0x1f));
    }
    sub_1431f9790(((struct s_1431f9790_0 *)(a1)), v39->f0x8_32, v37->f0x8_32, v37->f0x30_32);
    if (a1->f0x7c0_64 != 0 && a1->f0x7c8_64 != 0 && a1->f0x7d0_64 != 0) {
        sub_1414a5a80(((struct s_1400f5540_0 *)(((char *)((void *)a1)) + 2320)), v40);
    }
    sub_14131b9d0(((struct s_1400f5540_0 *)(((char *)((void *)a1)) + 2320)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), v6, v37->f0x30_32, ((uint64_t)(v40)));
    if (v37->f0x164_8 == 1) {
        sub_140a00ca0(a1);
    }
    if (v37->f0x165_8 == 1) {
        sub_140437dc0(a1);
    }
    if (v37->f0x168_8 == 1) {
        sub_140fc8c50(a1);
    }
    sub_14013fb30(v6, local_50, 0x739c90e9);
    sub_1404b8950(v6, 0x65a82239, local_50, 0x8000);
    sub_14013fb30(v6, local_50, 0x7a354bc0);
    sub_1404b8950(v6, 0xd2dcfae1, local_50, 0x8000);
    *(uint32_u *)local_50 = (uint32_t)sub_1402648b0(v6, 0x6e2a4a53);
    sub_1404b8950(v6, 0x5c4c4110, local_50, 0x8000);
    *(uint32_u *)local_50 = v39->f0x8_32;
    sub_1404b8950(v6, 0x739c90e9, local_50, 0x8000);
    *(uint32_u *)local_50 = v37->f0x8_32;
    sub_1404b8950(v6, 0x7a354bc0, local_50, 0x8000);
    *(uint32_u *)local_50 = v37->f0x30_32;
    sub_1404b8950(v6, 0x6e2a4a53, local_50, 0x8000);
    *(uint32_u *)local_50 = (uint32_t)sub_1402648b0(v6, 0xc303d231);
    sub_1404b8950(v6, 0xac15dacc, local_50, 0x8000);
    *(uint32_u *)local_50 = a1->f0x6c0_32;
    sub_1404b8950(v6, 0xc303d231, local_50, 0x8000);
    *(uint8_t *)local_50 = (uint8_t)sub_140066b50(v6, 0x7e4a226);
    sub_14017c8d0(v6, 0xd74d43bf, ((uint64_t)(local_50)), 0x8000);
    v54 = v37->f0x30_32;
    if (__builtin_expect(!!((int32_t)v54 > 4095), 1)) {
        if (v54 == 0x4000) {
            sub_1402bbf70(((struct s_1402bbf70_0 *)(a1)));
        } else if (v54 == 8192) {
            sub_1402bbf70(((struct s_1402bbf70_0 *)(a1)));
        } else if (v54 == 4096) {
            sub_141374620(a1);
        }
    } else if (v54 <= 4) {
        if (((uint32_t)22 >> (v54 & 0x1f)) & 1) {
            sub_1402bbf70(((struct s_1402bbf70_0 *)(a1)));
        }
    }
    v55 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)local_50 = v55;
    v56 = sub_1402648b0(v6, 0x9835788b);
    sub_1404b8950(v6, 0x9835788b, local_50, 0x8000);
    *(float_u *)local_4c = (float)(int64_t)(uint64_t)(v55 - (uint32_t)v56) * 0.001f;
    sub_14017c310(v6, 0x2c83a720, local_4c, 0x8000);
    *(uint32_u *)local_4c = 0;
    sub_14017c310(v6, 0xa387d591, local_4c, 0x8000);
    sub_142006100(a1, local_50);
    a1->f0x4390_16 = 0;
    a1->f0x4392_8 = 0;
    sub_140997df0(((struct s_1402bbcf0_0 *)(a1)));
    a1->f0x43f8_8 = 0;
    a1->f0x42ad_8 = 0;
    sub_1402bbf60(((struct s_1402bbf60_0 *)(a1)));
    a1->f0x42eb_8 = 0;
    a1->f0x440d_8 = 0;
    sub_1409c48a0(((struct s_1402bbcf0_0 *)(a1)));
    a2 = (uint64_t)v2;
    return (void *)a2;
}

void sub_1431f9630(struct s_1431f9630_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x4480_8 = 1;
    v1 = a1->f0x4474_32;
    if (v1 == 0) {
        a1->f0x4480_8 = 0;
        sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4470))); return;
    }
    v2 = (void *)a1->f0x4478_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 16) == 0) {
            ((fn_t)*(uint64_u *)v5)(*(uint64_u *)(((char *)(v5)) + 8), a2, a3, a4);
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    a1->f0x4480_8 = 0;
    sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4470))); return;
}

void *sub_1431f96c0(struct s_1431f96c0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xf28_8 != 1) {
        v1 = 0;
    } else if (a1->f0xf29_8 != 1) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(a1->f0xf2a_8 != 0), 0)) {
            return NULL;
        }
        v1 = 2;
    }
    *(uint8_t *)(((char *)((void *)a1)) + v1 + 3880) = 1;
    return (void *)(v1 * 784 + a1->f0xf20_64);
}

void sub_1431f9710(struct s_1431f9710_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x4480_8 = 1;
    v1 = a1->f0x4434_32;
    if (v1 == 0) {
        a1->f0x4480_8 = 0;
        sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4430))); return;
    }
    v2 = (void *)a1->f0x4438_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 16) == 0) {
            ((fn_t)*(uint64_u *)v5)(*(uint64_u *)(((char *)(v5)) + 8), a2);
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    a1->f0x4480_8 = 0;
    sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4430))); return;
}

void sub_1431f9790(struct s_1431f9790_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x4480_8 = 1;
    v1 = a1->f0x4444_32;
    if (v1 == 0) {
        a1->f0x4480_8 = 0;
        sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4440))); return;
    }
    v2 = (void *)a1->f0x4448_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 16) == 0) {
            ((fn_t)*(uint64_u *)v5)(*(uint64_u *)(((char *)(v5)) + 8), a2, a3, a4);
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    a1->f0x4480_8 = 0;
    sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4440))); return;
}

void sub_1431f9820(struct s_1404dea80_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(a2)) + 4);
    if (v1 < 1) {
        return;
    }
    sub_141141a40(a1, *(uint32_u *)(((char *)(a2)) + 56));
    v2 = 0;
    do {
        sub_1404dea80(a1, *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 8));
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_141141a20(a1, 0); return;
}

void sub_1431f9880(struct s_1404dea80_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(a2)) + 4);
    if (v1 < 1) {
        return;
    }
    sub_141141a70(a1, *(uint32_u *)(((char *)(a2)) + 56));
    v2 = 0;
    do {
        sub_1404dea80(a1, *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 8));
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_141141a30(a1, 0); return;
}

void sub_1431f98e0(struct s_1431f98e0_0 *a1, uint32_t a2)
{
    a1->f0x42f8_32 = a1->f0x42f8_32 & ~a2;
    return;
}

void sub_1431f98f0(struct s_1431f98f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v12;
    uint128_t v11;

    a1->f0x4404_64 = 0x3f8000003f800000;
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 135) & 0x10) == 0 && (*(uint8_t *)(v2 + 275) & 0x10) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1450b4630(v1) == 0) {
        return;
    }
    v3 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 != 0) {
        if ((uint8_t)sub_144edcb40(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3)))))) == 0) {
            return;
        }
    }
    v4 = *(float_u *)&g_146dd88f0;
    v5 = *(float_u *)&g_146dd88f4;
    v6 = *(float_u *)&g_146dd88f8;
    v7 = *(float_u *)&g_146dd88fc;
    v8 = *(float_u *)&g_146dd8900;
    v9 = *(float_u *)&g_146dd8904;
    v10 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v11 = (uint128_t)as_u32(f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, v4)))))));
    } else {
        v11 = (uint128_t)as_u32(f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, v4)))))));
    }
    v12 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x40800000, as_u32(f32_min_x86(4.0f, as_f32((uint32_t)v11))), 0, 32)));
    a1->f0x4404_f32 = v12;
    a1->f0x4408_f32 = 1.0f / v12;
    return;
}

void sub_1431f9a50(struct s_1431f9a50_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1402648b0_0 *v1;
    struct s_1431f9a50_33 *v2, *v4, *v5, *v15, *v17, *v25, *v27, *v29, *v30, *v33, *v35, *v38, *v43, *v48;
    uint64_t v3, v9, v14, v16, v18, v19, v20, v23, v24, v34, v42, v47;
    struct s_1431f9a50_34 *v6;
    uint8_t v7, v8, v12, v13, v21, v22;
    uint16_t v10, v11;
    struct s_140426f90_0 *v26, *v28;
    void *v31, *v37, *v39, *v41, *v49;
    struct s_140426f90_0 *v32, *v36;
    uint32_t v40, v44, v45;
    struct s_1402648b0_0 *v46;
    uint32_t local_5c;
    uint8_t local_58[5];
    uint8_t local_4f[3];
    uint8_t local_4c[9];

    sub_14046bf30(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_140143bb0_42 *)(local_4f)));
    if ((uint8_t)sub_14047bb50(a1, a2) != 0) {
        sub_140456f10(a1, ((struct s_140425580_1 *)(&local_5c)), ((struct s_140143bb0_42 *)(local_4f)));
        v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))));
        v2 = (struct s_1431f9a50_33 *)a1->f0x168_64;
        v3 = sub_1402648b0(v1, 0xcd8e018a);
        if ((uint32_t)v3 != a1->f0x4348_32) {
            sub_1409981c0(((struct s_1402bbcf0_0 *)(a1)), 0);
        }
        v4 = (struct s_1431f9a50_33 *)a1->f0x42d8_64;
        if (!(v4 == NULL)) {
            a1->f0x42d8_64 = 0;
            a1->f0x42ec_8 = 0;
        } else {
            v5 = (struct s_1431f9a50_33 *)sub_142006cc0(a1);
            v6 = (struct s_1431f9a50_34 *)a1->f0x158_64;
            if (__builtin_expect(!!((uint8_t)(uint64_t)v5 == 0), 1)) {
                if (v6->f0x10c_32 != 0 && v6->f0x110_32 != 0) {
                    v2 = (struct s_1431f9a50_33 *)sub_14176b820(a1, a3, v1);
                    v5 = v2;
                }
                if (a1->f0x4330_64 == 0) {
                    if (v2 == NULL) {
                        v7 = 0;
                        a1->f0x42ec_8 = v7;
                    } else {
                        v8 = (a1->f0xf4c_32 == 0) | (a1->f0xf48_32 == 0);
                        a1->f0x42ec_8 = v8;
                    }
                } else if (v2 == NULL || v2->f0x107_8 == 0) {
                    v9 = sub_145298460(((struct s_1400016d0_33 *)(a1->f0x0_64)));
                    sub_14176b760(((struct s_140425580_1 *)(local_4c)), ((struct s_140143bb0_42 *)(local_4f)), (uint8_t)v9);
                    v10 = *(uint16_u *)&local_4c[4];
                    v11 = *(uint16_u *)&local_4c[7];
                    v12 = *(uint8_t *)&local_4c[6];
                    local_5c = *(uint32_u *)local_4c;
                    *(uint8_t *)&local_58[2] = v12;
                    *(uint16_u *)local_58 = v10;
                    v2 = (struct s_1431f9a50_33 *)a1->f0x4330_64;
                    *(uint16_u *)&local_58[3] = v11;
                    a1->f0x42ec_8 = 0;
                } else {
                    v13 = (a1->f0xf4c_32 == 0) | (a1->f0xf48_32 == 0);
                    a1->f0x42ec_8 = v13;
                }
            } else {
                v2 = (struct s_1431f9a50_33 *)v6->f0x70_64;
                a1->f0x42ec_8 = 0;
            }
            if (v2 == NULL) {
                v4 = ((struct s_140050480_34 *)(*(ptr_u *)(a1->f0x158_64 + 88)));
                goto L_b25;
            }
            v4 = v2;
        }
        if (v4->f0x38_32 != 0 && (uint64_t)v4 != a1->f0x168_64) {
            sub_1406292b0(v4, ((struct s_1401bd0b0_0 *)(local_4c)), ((struct s_140425580_1 *)(&local_5c)));
            v14 = sub_14535e590(*(uint16_u *)local_4c);
            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_4c)));
            if ((uint8_t)v14 == 0) {
                v15 = (struct s_1431f9a50_33 *)sub_140424830(((void *)(*(uint64_u *)(a1->f0x158_64 + 80))), v4->f0x38_32);
                sub_1406292b0(v15, ((struct s_1401bd0b0_0 *)(local_4c)), ((struct s_140425580_1 *)(&local_5c)));
                v16 = sub_14535e590(*(uint16_u *)local_4c);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_4c)));
                v4 = (uint8_t)v16 != 0 ? v15 : v4;
            }
        }
    L_b25:
        v17 = (struct s_1431f9a50_33 *)a1->f0x168_64;
        if (__builtin_expect(!!(v4 == v17), 0)) {
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                if ((uint8_t)sub_144da4370(((uint64_t)v17 & 0xffffffffffffff00) | a1->f0x173_8) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144f674e0(((struct s_140143bb0_42 *)(local_58)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376))) != 0), 0)) {
                        v18 = sub_14046e090(v17->f0x114_32, ((struct s_14000b5b0_34 *)(((char *)((void *)a1)) + 372)), local_58);
                        if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                            v19 = (v18 & 0xffffffffffffff00) | 1;
                            goto L_b84;
                        }
                    }
                    if (__builtin_expect(!!(a1->f0x174_32 != local_5c), 0)) {
                        v20 = sub_140424a40(((struct s_1400df830_33 *)(v17)), ((char *)((void *)a1)) + 372, &local_5c);
                        if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
                            v19 = (v20 & 0xffffffffffffff00) | 1;
                            goto L_b84;
                        }
                    }
                    v21 = a1->f0x17c_8;
                    v22 = *(uint8_t *)&local_58[4];
                    if (__builtin_expect(!!(v21 != v22), 0)) {
                        v19 = sub_140424a30(*(uint8_t *)(a1->f0x168_64 + 287), v21, v22);
                    } else {
                        v19 = 0;
                    }
                L_b84:
                    a1->f0x174_32 = local_5c;
                    a1->f0x178_16 = *(uint16_u *)local_58;
                    a1->f0x17a_8 = *(uint8_t *)&local_58[2];
                    a1->f0x17b_8 = *(uint8_t *)&local_58[3];
                    a1->f0x17c_8 = *(uint8_t *)&local_58[4];
                    if ((uint8_t)v19 == 0) {
                        v23 = (uint64_t)v4 != a1->f0x168_64;
                        v24 = v4->f0x8_32;
                        goto L_b38;
                    }
                    v25 = (struct s_1431f9a50_33 *)a1->f0x168_64;
                    if (__builtin_expect(!!(v25 == NULL), 1)) {
                        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
                        v23 = (uint64_t)v4 != a1->f0x168_64;
                        v24 = v4->f0x8_32;
                        goto L_b38;
                    }
                    sub_1406292b0(v25, ((struct s_1401bd0b0_0 *)(local_4c)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 372)));
                    v26 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368));
                    sub_140426f90(v26, local_4c);
                    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_4c)));
                    sub_14046d540(v26);
                    v23 = (uint64_t)v4 != a1->f0x168_64;
                    v24 = v4->f0x8_32;
                    goto L_b38;
                }
            }
            a1->f0x174_32 = local_5c;
            a1->f0x178_16 = *(uint16_u *)local_58;
            a1->f0x17a_8 = *(uint8_t *)&local_58[2];
            a1->f0x17b_8 = *(uint8_t *)&local_58[3];
            a1->f0x17c_8 = *(uint8_t *)&local_58[4];
        } else {
            sub_14046c460(v17, ((struct s_145297ba0_0 *)(v4)), ((struct s_14046e530_0 *)(v1)), ((struct s_14046c540_1 *)(((char *)((void *)a1)) + 0x379c)));
            a1->f0x174_32 = local_5c;
            a1->f0x178_16 = *(uint16_u *)local_58;
            a1->f0x17a_8 = *(uint8_t *)&local_58[2];
            a1->f0x17b_8 = *(uint8_t *)&local_58[3];
            a1->f0x17c_8 = *(uint8_t *)&local_58[4];
            v27 = (struct s_1431f9a50_33 *)a1->f0x168_64;
            if (__builtin_expect(!!(a1->f0x42ed_8 != 1), 0)) {
                if (v27 != v4) {
                    sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
                    a1->f0x168_64 = (uint64_t)v4;
                }
            } else if (v27 != v4) {
                a1->f0x168_64 = (uint64_t)v4;
                if (__builtin_expect(!!(v4 == NULL), 1)) {
                    sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
                    v23 = 2;
                    v24 = 0;
                    goto L_b38;
                }
                sub_1406292b0(v4, ((struct s_1401bd0b0_0 *)(local_4c)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 372)));
                v28 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368));
                sub_140426f90(v28, local_4c);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_4c)));
                sub_14046d540(v28);
                v23 = (uint64_t)v4 != a1->f0x168_64;
                v24 = v4->f0x8_32;
                goto L_b38;
            }
        }
        if (v4 == NULL) {
            v23 = 2;
            v24 = 0;
        } else {
            v23 = (uint64_t)v4 != a1->f0x168_64;
            v24 = v4->f0x8_32;
        }
    L_b38:
        sub_1431fd080(((struct s_1431fd080_0 *)(a1)), v23, v24);
        if (a1->f0x42b4_8 == 1) {
            a1->f0x42b8_64 = (uint64_t)v4;
        }
        a1->f0x4290_32 = a2;
    }
    v29 = (struct s_1431f9a50_33 *)a1->f0x168_64;
    if (v29 != NULL) {
        if ((uint8_t)sub_145126e40(a1) != 0) {
            v30 = (struct s_1431f9a50_33 *)a1->f0x180_64;
            if (v30 == v29) {
                sub_1431fd080(((struct s_1431fd080_0 *)(a1)), 3, v30->f0x8_32);
                v31 = ((char *)((void *)a1)) + 400;
                if ((uint8_t)sub_144f674f0(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376)), ((struct s_140143bb0_42 *)(v31))) != 0) {
                    v32 = (struct s_140426f90_0 *)__clobbered_rcx;
                } else {
                    v33 = (struct s_1431f9a50_33 *)a1->f0x180_64;
                    if (v33 == NULL) {
                        v32 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 396));
                        sub_140457030(((struct s_140425580_1 *)(v32)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376)));
                    } else if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) == 0) {
                        v32 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 396));
                        sub_140457030(((struct s_140425580_1 *)(v32)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376)));
                    } else if ((uint8_t)sub_144f674f0(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376)), ((struct s_140143bb0_42 *)(v31))) != 0) {
                        v32 = (struct s_140426f90_0 *)__clobbered_rcx;
                    } else {
                        v32 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 396));
                        v34 = sub_14046e090(v33->f0x114_32, ((struct s_14000b5b0_34 *)(v32)), ((char *)((void *)a1)) + 376);
                        sub_140457030(((struct s_140425580_1 *)(v32)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376)));
                        if ((uint8_t)v34 != 0) {
                            v35 = (struct s_1431f9a50_33 *)a1->f0x180_64;
                            v36 = ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392));
                            if (__builtin_expect(!!(v35 != NULL), 0)) {
                                sub_1406292b0(v35, ((struct s_1401bd0b0_0 *)(&local_5c)), ((struct s_140425580_1 *)(v32)));
                                sub_140426f90(v36, &local_5c);
                                sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_5c)));
                                sub_14046d540(v36);
                                v32 = (struct s_140426f90_0 *)__clobbered_rcx;
                            } else {
                                sub_144ea5480(v36);
                                v32 = v36;
                            }
                        }
                    }
                }
                if ((uint8_t)sub_144da4370(((uint64_t)v32 & 0xffffffffffffff00) | a1->f0x173_8) != 0) {
                    sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
                }
            } else {
                sub_14046c4b0(a1, v30, v29, ((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))))))), ((uint64_t)(((char *)((void *)a1)) + 0x3004)), ((uint64_t)(((char *)((void *)a1)) + 0x379c)));
                v37 = ((char *)((void *)a1)) + 396;
                sub_140457030(((struct s_140425580_1 *)(v37)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 376)));
                v38 = (struct s_1431f9a50_33 *)a1->f0x168_64;
                if (a1->f0x180_64 != (uint64_t)v38) {
                    a1->f0x180_64 = (uint64_t)v38;
                    if (__builtin_expect(!!(v38 != NULL), 0)) {
                        sub_1406292b0(v38, ((struct s_1401bd0b0_0 *)(&local_5c)), ((struct s_140425580_1 *)(v37)));
                        v39 = ((char *)((void *)a1)) + 392;
                        sub_140426f90(((struct s_1401bd0b0_0 *)(v39)), &local_5c);
                        sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_5c)));
                        sub_14046d540(((struct s_1401bd0b0_0 *)(v39)));
                    } else {
                        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392)));
                    }
                }
                sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
                a1->f0x19c_32 = 0;
                *(v256_u *)(((char *)((void *)a1)) + 3680) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3712) = v256(0, 0, 0, 0);
                v40 = a1->f0x264_32;
                if (v40 != 0) {
                    v41 = ((char *)((void *)a1)) + 616;
                    v42 = ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3);
                    if (a1->f0x198_32 < v40) {
                        a1->f0x198_32 = v40;
                    }
                    memcpy(((char *)((void *)a1)) + 416, v41, v42);
                    a1->f0x19c_32 = v40;
                }
                sub_1431fd080(((struct s_1431fd080_0 *)(a1)), 4, *(uint32_u *)(a1->f0x180_64 + 8));
            }
            sub_1409981c0(((struct s_1402bbcf0_0 *)(a1)), 0);
            if (a1->f0x42b4_8 == 1 && a1->f0x42b8_64 == a1->f0x168_64) {
                sub_1409c43e0(a1);
            }
        }
    }
    if (a1->f0x180_64 == 0) {
        v43 = ((struct s_140050480_34 *)(*(ptr_u *)(a1->f0x158_64 + 88)));
        if (v43 == NULL) goto L_b74;
        a1->f0x180_64 = (uint64_t)v43;
    } else {
        v44 = *(uint32_u *)(a1->f0x0_64 + 156);
        v45 = *(uint32_u *)(((char *)(sub_144d9f7c0(v44))) + 5872);
        if (v45 == 0xee717723) {
            return;
        }
        if ((uint8_t)sub_1409c4400(v45) == 0) {
            return;
        }
        v46 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v44))));
        v47 = sub_1402648b0(v46, 0xcd8e018a);
        v48 = (struct s_1431f9a50_33 *)a1->f0x180_64;
        if ((uint8_t)sub_1450bd860(((void *)(v48->f0x70_64)), v48->f0xf7_8, (uint32_t)v47) != 0) {
            return;
        }
        sub_14046c4b0(a1, v48, ((struct s_140050480_34 *)(*(uint64_u *)(a1->f0x158_64 + 88))), v46, ((uint64_t)(((char *)((void *)a1)) + 0x3004)), ((uint64_t)(((char *)((void *)a1)) + 0x379c)));
        v43 = ((struct s_140050480_34 *)(*(ptr_u *)(a1->f0x158_64 + 88)));
        if (a1->f0x180_64 == (uint64_t)v43) goto L_b74;
        a1->f0x180_64 = (uint64_t)v43;
        if (v43 == NULL) {
            sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392)));
            goto L_b74;
        }
    }
    sub_1406292b0(v43, ((struct s_1401bd0b0_0 *)(&local_5c)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 396)));
    v49 = ((char *)((void *)a1)) + 392;
    sub_140426f90(((struct s_1401bd0b0_0 *)(v49)), &local_5c);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_5c)));
    sub_14046d540(((struct s_1401bd0b0_0 *)(v49)));
L_b74:
    *(v256_u *)(((char *)((void *)a1)) + 3712) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3680) = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_1431fa300(struct s_1431fa300_0 *a1, struct s_1431fa300_1 *a2)
{
    uint64_t v1, v2, v9, v13, v22, v25, v26, v30, v46, v48;
    struct s_1431fa300_36 *v3, *v15, *v16, *v17, *v18, *v32, *v34, *v36, *v41, *v47, *v51, *v52, *v53,
        *v54, *v55;
    uint32_t v4, v10, v19, v24, v29, v39, v45, v49, v50, v56, v61, v64, v69;
    struct s_1431fa300_33 *v5;
    struct s_1431fa300_34 *v6, *v27, *v33;
    bool v7;
    uint8_t v8, v12, v58, v59, v60, v62, v63, v65, v66, v67, v68;
    struct s_1404864c0_0 *v11, *v40;
    void *v14, *v35, *v44;
    struct s_1402648b0_0 *v20;
    struct s_1431fa300_35 *v21;
    struct s_1431fa300_37 *v23;
    struct s_1431fa300_42 *v28;
    struct s_14013fb30_0 *v31;
    struct s_1431fa300_39 *v37, *v57, *v70;
    struct s_1431fa300_40 *v38, *v71;
    uint16_t v42;
    struct s_1431fa300_41 *v43;
    uint8_t local_174[12];
    uint8_t local_168[32];
    uint8_t local_148[264];

    v1 = ((uint64_t)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))))));
    v2 = a1->f0x7f8_64;
    v3 = (struct s_1431fa300_36 *)sub_142006b70(a1, a2);
    v4 = a1->f0x42b0_32;
    if (v4 != 0) {
        a1->f0x42b0_32 = v4 - 1;
    }
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_1431fa300_33 *)a1->f0x180_64;
    if (v5 == NULL) {
        return (uint64_t)v3;
    }
    v6 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
    *(uint64_u *)&local_174[4] = v1;
    v7 = v6 == NULL;
    if (v7 || v6->f0x40_32 == 0) {
        v8 = 0;
    } else {
        v9 = sub_145130670(v6->f0x3c_32, 8192);
        v8 = (uint8_t)v9 ^ 1;
    }
    if (a2->f0x30_32 == 1 && a2->f0x34_32 != 1) {
        if ((v8 | (uint8_t)sub_1455bad00(v5->f0x10c_32, v5->f0x110_32)) != 1) {
            v3 = (struct s_1431fa300_36 *)a1->f0x800_64;
            if (v3 == NULL) goto L_b79;
            v10 = v3->f0x30_32;
            if (v10 == 8192 || v10 == 0x4000) {
                v3 = (struct s_1431fa300_36 *)(uint64_t)v10;
                goto L_b79;
            }
            v3 = (struct s_1431fa300_36 *)sub_140997fe0(a1);
            v11 = (struct s_1404864c0_0 *)a1->f0xf38_64;
            if (v11 == NULL) goto L_b79;
            v3 = (struct s_1431fa300_36 *)sub_1409985b0(a1, v11);
            a1->f0xf38_64 = 0;
            goto L_b79;
        }
    }
    v12 = (a1->f0x42eb_8 ^ 1) & v7;
    v13 = sub_142006cc0(a1);
    v14 = ((char *)((void *)a2)) + 128;
    v15 = (struct s_1431fa300_36 *)sub_141142180(v5, v14, ((struct s_140050480_34 *)(a1->f0x158_64)), ((struct s_141142180_3 *)(a2)), ((uint64_t)(((char *)((void *)a1)) + 3680)), a1->f0x42ea_8, v2, v12, (uint8_t)v13);
    memcpy(local_148, v14, 264);
    v16 = (struct s_1431fa300_36 *)sub_140a05da0(a1->f0x6b8_64, v15, local_148);
    v17 = v16 == NULL ? v16 : v15;
    v18 = v16 != NULL ? v16 : v15;
    if (v18 == NULL) {
        v19 = a2->f0x18c_32;
        v20 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_174[4]));
        a1->f0x4294_32 = v19;
        v21 = (struct s_1431fa300_35 *)a1->f0x158_64;
        v18 = (struct s_1431fa300_36 *)v21->f0x68_64;
        if (v18 == NULL) {
            v3 = (struct s_1431fa300_36 *)(uint64_t)v19;
            goto L_b79;
        }
        v22 = v21->f0x58_64;
        *(uint32_u *)&local_168[20] = 2;
        *(uint64_u *)&local_168[8] = v22;
    } else {
        v21 = (struct s_1431fa300_35 *)a1->f0x158_64;
        v20 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_174[4]));
        *(uint64_u *)&local_168[8] = a1->f0x180_64;
        a1->f0x4294_32 = a2->f0x18c_32;
        *(uint32_u *)&local_168[20] = (uint64_t)v18 != a1->f0x800_64;
    }
    v23 = (struct s_1431fa300_37 *)sub_1431fd060(v18, v17);
    *(uint64_u *)&local_168[24] = v18->f0x30_32;
    v24 = v23->f0x30_32;
    v25 = sub_140386af0(v20, v24);
    sub_144ebc390(((char *)((void *)v23)) + 104, (uint32_t)v25, local_168);
    v26 = sub_142006d10(v20, v18, v23, *(uint32_u *)local_168);
    v27 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(v27 == NULL), 1)) {
        v28 = (struct s_1431fa300_42 *)v18->f0x88_64;
        if (v28 == NULL) {
            v29 = 0xffffffff;
            goto L_b17;
        }
        if ((uint8_t)sub_144ebc240(v28->f0x8_16, v28->f0x10_32) != 0) {
            v29 = 0xffffffff;
            goto L_b17;
        }
    }
    v29 = (uint32_t)sub_1452976c0(((struct s_140f1db00_0 *)(((char *)((void *)a1)) + 0x4488)), v18, v27, v14, a1->f0x42ee_8);
L_b17:
    a1->f0x440d_8 = a1->f0x440d_8 | (*(uint32_u *)(a2->f0x8_64 + 5872) != 0xee717723);
    if ((uint64_t)v18 == a1->f0x800_64 && *(uint64_u *)&local_168[8] == a1->f0x7f8_64 && (uint64_t)v21 == a1->f0x7f0_64) {
        v30 = VCALL(v18, 8)(v18, a2->f0x30_32);
        if ((uint32_t)v30 == a1->f0x808_32) {
            v31 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_174[4]));
            if (v29 != a1->f0x838_32) {
                a1->f0x810_32 = *(uint32_u *)local_168;
                a1->f0x814_32 = v26;
                a1->f0x838_32 = v29;
                a1->f0x800_64 = (uint64_t)v18;
                sub_14046d550(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 2032)), 1);
                sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2240)));
                sub_14014ed40(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2176)));
                a1->f0x844_32 = 0;
                v32 = (struct s_1431fa300_36 *)a1->f0x800_64;
                if (v32 != NULL) {
                    sub_141141c30(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 2112)), v32, ((void *)(a1->f0x7f8_64)), a1->f0x814_32);
                }
                a1->f0x818_32 = 0;
                v33 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
                goto L_b73;
            }
            a1->f0x810_32 = *(uint32_u *)local_168;
            if (a1->f0x814_32 == (uint32_t)v26) goto L_b78;
            a1->f0x814_32 = v26;
            v34 = (struct s_1431fa300_36 *)a1->f0x800_64;
            if (v34 == NULL) goto L_b78;
            if ((uint8_t)sub_14046d1f0(v34, (uint32_t)v26, v29) == 0) goto L_b78;
            v35 = ((char *)((void *)a1)) + 2080;
            sub_144ea5480(((struct s_1401bd0b0_0 *)(v35)));
            v36 = (struct s_1431fa300_36 *)a1->f0x800_64;
            if (v36 != NULL) {
                sub_1452e40c0(v36, ((struct s_1401bd0b0_0 *)(local_174)), a1->f0x814_8, a1->f0x838_32);
                sub_140426f90(((struct s_1401bd0b0_0 *)(v35)), local_174);
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_174)));
            }
            sub_145d3fce0(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 2032)));
            sub_14046d540(((struct s_1401bd0b0_0 *)(v35)));
            v37 = (struct s_1431fa300_39 *)a1->f0x828_64;
            if (__builtin_expect(!!(v37 != NULL), 0)) {
                sub_1402d9100(v37, v37->f0x10_32, 7, 0, 0xffff);
            }
            v38 = (struct s_1431fa300_40 *)a1->f0x830_64;
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                sub_1402d8d00(v38, v38->f0x10_32, 7, 0, 0xffff);
            }
            v39 = 0;
            v31 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_174[4]));
            sub_1411418d0(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 2112)), v39);
            goto L_b78;
        }
    }
    v40 = (struct s_1404864c0_0 *)a1->f0xf38_64;
    v31 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_174[4]));
    if (v40 != NULL) {
        sub_1409985b0(a1, v40);
        a1->f0xf38_64 = 0;
    }
    if (a1->f0x42ee_8 <= 2) {
        v41 = (struct s_1431fa300_36 *)a1->f0x800_64;
        if (v41 != NULL && v41->f0x30_32 == 4096) {
            if ((*(uint8_t *)(a2->f0x8_64 + 375) & 8) != 0) {
                sub_142006930(v41, ((struct s_1401bd0b0_0 *)(local_174)), (uint8_t)a1->f0x814_32, a1->f0x838_32);
                v42 = *(uint16_u *)local_174;
                *(uint16_u *)&local_168[6] = v42;
                if ((uint8_t)sub_144ddb170(v42) != 0) {
                    v43 = (struct s_1431fa300_41 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
                    if ((uint8_t)sub_1404703e0(v43->f0x6e44_32, ((void *)(v43->f0x6e48_64)), *(uint16_u *)&local_168[6]) == 0) {
                        v44 = ((char *)((void *)v43)) + 0x6e40;
                        sub_145297970(((struct s_1401bd0b0_0 *)(local_174)), 6);
                        sub_140470730(((struct s_140470730_0 *)(v44)), ((struct s_140132610_33 *)(local_174)), 400);
                    }
                }
                sub_144ea5460(((struct s_1401bd0b0_0 *)(local_174)));
                v31 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_174[4]));
            }
        }
    }
    a1->f0x7f0_64 = (uint64_t)v21;
    v45 = *(uint32_u *)local_168;
    v46 = a1->f0x7f8_64;
    v47 = (struct s_1431fa300_36 *)a1->f0x800_64;
    a1->f0x7f8_64 = *(uint64_u *)&local_168[8];
    a1->f0x810_32 = v45;
    if (__builtin_expect(!!(v47 != v18 || a1->f0x838_32 != v29 || a1->f0x814_32 != (uint32_t)v26), 1)) {
        a1->f0x814_32 = v26;
        a1->f0x838_32 = v29;
        a1->f0x800_64 = (uint64_t)v18;
        sub_14046d550(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 2032)), 1);
        v48 = *(uint64_u *)&local_168[24];
    } else {
        v48 = *(uint64_u *)&local_168[24];
        if (*(uint64_u *)&local_168[8] == v46) goto L_b56;
    }
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2240)));
    sub_14014ed40(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2176)));
    a1->f0x844_32 = 0;
    v47 = (struct s_1431fa300_36 *)a1->f0x800_64;
    if (__builtin_expect(!!(v47 != NULL), 0)) {
        sub_141141c30(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 2112)), v47, ((void *)(a1->f0x7f8_64)), a1->f0x814_32);
        v47 = (struct s_1431fa300_36 *)a1->f0x800_64;
    }
L_b56:
    a1->f0x818_32 = 0;
    v49 = a2->f0x1b8_32;
    if (__builtin_expect(!!(v47 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v47, 11))(v47)   == 0) {
            v50 = v49;
        } else {
            v51 = (struct s_1431fa300_36 *)a1->f0x800_64;
            VCALL(v51, 14)(v51, local_174);
            if ((*(uint8_t *)local_174 & 1) != 0) {
                v50 = 0;
            } else {
                v52 = (struct s_1431fa300_36 *)a1->f0x800_64;
                VCALL(v52, 14)(v52, local_174);
                if ((*(uint8_t *)local_174 & 2) != 0) {
                    v50 = 1;
                } else {
                    v53 = (struct s_1431fa300_36 *)a1->f0x800_64;
                    VCALL(v53, 14)(v53, local_174);
                    if ((*(uint8_t *)local_174 & 4) != 0) {
                        v50 = 2;
                    } else {
                        v54 = (struct s_1431fa300_36 *)a1->f0x800_64;
                        VCALL(v54, 14)(v54, local_174);
                        if ((*(uint8_t *)local_174 & 8) != 0) {
                            v50 = 3;
                        } else {
                            v55 = (struct s_1431fa300_36 *)a1->f0x800_64;
                            VCALL(v55, 14)(v55, local_174);
                            if ((*(uint8_t *)local_174 & 0x10) == 0) {
                                v50 = v49;
                            } else {
                                v50 = 4;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v50 = v49;
    }
    a1->f0x80c_32 = v50;
    if (__builtin_expect(!!(((uint32_t)v48 & 0x408) != 0), 0)) {
        sub_14013fb30(v31, local_174, 0x780a7c02);
        v56 = *(uint32_u *)local_174;
        v57 = (struct s_1431fa300_39 *)a1->f0x828_64;
        if (v57 == NULL) {
            v57 = (struct s_1431fa300_39 *)sub_144f97130(24);
            if (v57 != NULL) {
                v57->f0x10_64 = 0;
                *(uint128_t *)v57 = 0;
                sub_1452f06f0(v57);
                v57->f0x10_32 = 0;
            }
            a1->f0x828_64 = (uint64_t)v57;
        }
        v57->f0x10_32 = v56;
    }
    if (__builtin_expect(!!((int32_t)v48 > 255), 0)) {
        if ((uint32_t)v48 == 256) {
            a1->f0x808_32 = 1;
            v33 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
            v58 = 0;
            goto L_b72;
        }
        if ((uint32_t)v48 == 0x4000) {
            a1->f0x808_32 = 1;
            v33 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
            v58 = 0;
            goto L_b72;
        }
        if (__builtin_expect(!!((uint32_t)v48 == 8192), 1)) {
            a1->f0x808_32 = 1;
            v33 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
            v58 = 0;
            goto L_b72;
        }
    } else if ((uint32_t)v48 <= 4 && ((uint32_t)22 >> ((uint32_t)v48 & 0x1f)) & 1) {
        a1->f0x808_32 = 1;
        v33 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
        v58 = 0;
        goto L_b72;
    }
    a1->f0x808_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, a2->f0x30_32);
    v33 = (struct s_1431fa300_34 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x908_64 + 138) != 1), 1)) {
        v59 = 0;
        a1->f0x4328_8 = v59;
        goto L_b73;
    }
    if (v33 == NULL) {
        v60 = 0;
        a1->f0x4328_8 = v60;
        goto L_b73;
    }
    v61 = v33->f0x30_32 - 16;
    if (v61 > 48) {
        v62 = 0;
        v33 = (struct s_1431fa300_34 *)1;
        a1->f0x4328_8 = v62;
        goto L_b73;
    }
    if (!(((uint64_t)0x1000000010001 >> ((uint64_t)v61 & 0x3f)) & 1)) {
        v63 = 0;
        v33 = (struct s_1431fa300_34 *)1;
        a1->f0x4328_8 = v63;
        goto L_b73;
    }
    v64 = v48 - 16;
    if (v64 > 48) {
        v33 = (struct s_1431fa300_34 *)1;
        v65 = 0;
        a1->f0x4328_8 = v65;
        goto L_b73;
    }
    if (((uint64_t)0x1000000010001 >> ((uint64_t)v64 & 0x3f)) & 1) {
        v66 = 1;
        v33 = (struct s_1431fa300_34 *)1;
        a1->f0x4328_8 = v66;
        goto L_b73;
    }
    v33 = (struct s_1431fa300_34 *)1;
    v67 = 0;
    a1->f0x4328_8 = v67;
    goto L_b73;
L_b72:
    a1->f0x4328_8 = v58;
L_b73:
    v68 = v33 == NULL;
    v69 = ((uint64_t)a2 & 0xffffffffffffff00) | v68;
    sub_14046d540(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2080)));
    v70 = (struct s_1431fa300_39 *)a1->f0x828_64;
    if (v70 != NULL) {
        sub_1402d9100(v70, v70->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | v68, 0xffff);
    }
    v71 = (struct s_1431fa300_40 *)a1->f0x830_64;
    if (v71 == NULL) {
        sub_1411418d0(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 2112)), v69);
    } else {
        sub_1402d8d00(v71, v71->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | v68, 0xffff);
        sub_1411418d0(((struct s_140140f80_32 *)(((char *)((void *)a1)) + 2112)), v69);
    }
L_b78:
    sub_140e60ff0(((struct s_140e60ff0_0 *)(a1)), *(uint32_u *)&local_168[20], *(uint32_u *)(*(uint64_u *)&local_168[8] + 8), v18->f0x8_32, v18->f0x30_32);
    *(uint32_u *)local_174 = v18->f0x8_32;
    sub_1404b8950(v31, 0xbe145210, local_174, 0x8000);
    *(uint32_u *)local_174 = *(uint64_u *)&local_168[24];
    v3 = (struct s_1431fa300_36 *)sub_1404b8950(v31, 0x5e84e55, local_174, 0x8000);
L_b79:
    if (a1->f0x42d0_8 == 1) {
        v3 = (struct s_1431fa300_36 *)a1->f0x800_64;
        if ((uint64_t)v3 == a1->f0x6b8_64) {
            a1->f0x42d0_8 = 0;
        }
    }
    return (uint64_t)v3;
}

__regs_t sub_1431face0(struct s_1431face0_0 *a1, struct s_1431face0_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v8, v9, v10, v11, v14, v15, v29, v40, v91, v205, v212, v213, v222, v231, v232, v299;
    uint32_t v2, v7, v16, v17, v19, v22, v24, v26, v27, v32, v52, v54, v56, v197, v219, v229, v230, v282,
        v285, v294;
    struct s_1431face0_33 *v3;
    bool v4, v18, v218, v276, v296;
    struct s_140066b50_0 *v5;
    struct s_1431face0_34 *v6, *v226, *v228, *v275;
    uint8_t v12, v47, v48, v92, v93, v198, v211, v216, v217, v220, v224, v225, v227, v253, v254, v255,
        v256, v297, v298;
    void *v13, *v35, *v36, *v51;
    struct s_1431face0_36 *v20, *v21;
    struct s_1431face0_37 *v23, *v25;
    struct s_1404864c0_0 *v28;
    struct s_1431face0_35 *v30, *v31, *v50, *v223;
    struct s_1431face0_38 *v33;
    struct s_1431face0_32 *v34, *v37, *v251;
    uint128_t v38, v39, v41, v42, v43, v44, v45, v49, v53, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v87, v89, v94, v96, v97, v98, v102, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v185, v186, v187, v189, v192, v201, v203, v206, v208, v209, v210,
        v214, v221, v258, v259, v260, v261, v262, v263, v264, v265, v266, v268, v270, v271, v272, v280,
        v283, v286, v289, v291, v292, v293;
    float v46, v85, v86, v88, v90, v95, v99, v100, v101, v103, v105, v188, v190, v191, v193, v194, v195,
        v196, v199, v200, v202, v204, v207, v215, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v257, v267, v269, v273, v274, v287, v288,
        v290;
    struct s_1431face0_49 *v55;
    struct s_1431face0_47 *v184;
    struct s_1431face0_50 *v252;
    struct s_1431face0_42 *v277;
    struct s_1431face0_43 *v278;
    struct s_1431face0_44 *v279;
    struct s_1431face0_45 *v281;
    struct s_1431face0_46 *v284;
    struct s_1431face0_48 *v295;
    uint8_t local_1f8;
    uint8_t local_1f7;
    uint8_t local_1f6;
    uint8_t local_1f5;
    uint8_t local_1f4[28];
    uint8_t local_1d8[80];
    uint8_t local_17c[68];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = sub_1431fc7e0(a1->f0x42ee_8);
    v2 = *(uint32_u *)(a1->f0x0_64 + 156);
    v3 = (struct s_1431face0_33 *)sub_144d9f7c0(v2);
    v4 = a1->f0x4298_32 == 0;
    if (((a2->f0x34_32 != 1) | v4) == 0) {
        sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
        if (a1->f0x180_64 != 0 && a1->f0x42b4_8 == 0) {
            if (a1->f0x6a8_64 != 0 && a1->f0x6b0_64 != 0) {
                v6 = (struct s_1431face0_34 *)a1->f0x6b8_64;
                if (((v6 == NULL) | v4) == 0) {
                    v7 = v6->f0x30_32;
                    if (v7 == 8192 || v7 == 0x8000) goto L_b3;
                }
            }
            v8 = sub_1414f60f0(a1, v3, v5);
            v9 = (uint32_t)v8;
            if ((uint8_t)sub_1431fc7f0(a1, v4, v5, v9, ((uint64_t)(a2))) == 0) goto L_b4;
            sub_141141270(a1, a2, (uint8_t)v8);
            goto L_b4;
        }
    L_b3:
        sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
        sub_140998240(a1);
        a1->f0x2568_16 = 0;
    L_b4:
        v10 = a1->f0x2448_64;
        v11 = a1->f0x2450_64;
        if (__builtin_expect(!!(v10 != 0 && v11 != 0 && a1->f0x2458_64 != 0 && a1->f0xdc0_8 == 0), 1)) {
            sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
            sub_140998240(a1);
            a1->f0x2568_16 = 0;
            v10 = a1->f0x2448_64;
            v11 = a1->f0x2450_64;
        }
        if (v10 == 0 || v11 == 0) {
            v12 = 0;
        } else {
            v12 = a1->f0x2458_64 != 0;
        }
        if ((uint8_t)sub_14535e590(a1->f0x2478_16) != 0) {
            v13 = (void *)a1->f0x2480_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v13))) == 0) goto L_1431faf94;
            }
            v14 = a1->f0x2488_64;
            if (v14 != 0) {
                v14 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v14)));
                if ((uint8_t)v14 == 0) goto L_1431faf94;
            }
            if (a1->f0x251c_32 != 0) {
                v14 = ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9496)))));
                if ((uint8_t)v14 == 0) goto L_1431faf94;
            }
            if (a1->f0x24dc_32 == 0) {
                v15 = (v14 & 0xffffffffffffff00) | 1;
            } else {
                v15 = ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9432)))));
            }
            if (((uint8_t)v15 & v12) == 1) {
                v16 = a1->f0x246c_32;
                v17 = a1->f0x2490_32;
                v18 = (uint8_t)v1 == 0;
                if (v18) {
                    *(uint32_u *)&local_1f4[12] = a1->f0x2468_32;
                    v19 = a2->f0x30_32;
                    if (v19 != 1 || ((a1->f0x2569_8 ^ 1) | v4) == 1) {
                        if (a1->f0x2560_64 == 0) {
                            v20 = (struct s_1431face0_36 *)sub_140c05790(((struct s_14026bba0_0 *)(a1->f0x2458_64)), (uint8_t)v16, v17);
                            v21 = (struct s_1431face0_36 *)a1->f0x2560_64;
                            if (v21 != v20) {
                                if (v20 != NULL) {
                                    v22 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                                    v23 = (struct s_1431face0_37 *)v20->f0x18_64;
                                    if (v23 != NULL) {
                                        v24 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                                    }
                                    v21 = (struct s_1431face0_36 *)a1->f0x2560_64;
                                }
                                if (v21 != NULL) {
                                    v25 = (struct s_1431face0_37 *)v21->f0x18_64;
                                    v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                                    if (v26 == 1) {
                                        *(ptr_u *)&local_1d8[48] = v20;
                                        VCALL(v21, 0)(v21, 1);
                                        v20 = ((struct class_14667eb80 *)(*(ptr_u *)&local_1d8[48]));
                                    }
                                    if (v25 != NULL) {
                                        v27 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                                        if (__builtin_expect(!!(v27 == 1), 0)) {
                                            VCALL(v25, 0)(v25, 1);
                                        }
                                    }
                                }
                                a1->f0x2560_64 = (uint64_t)v20;
                            }
                        }
                        v28 = (struct s_1404864c0_0 *)a1->f0xf40_64;
                        if (v28 == NULL) {
                            v28 = (struct s_1404864c0_0 *)sub_1431f96c0(a1);
                            a1->f0xf40_64 = (uint64_t)v28;
                        }
                        sub_1404864c0(v28);
                        v29 = sub_1431fca90(a1);
                        v30 = (struct s_1431face0_35 *)a1->f0x2458_64;
                        VCALL(v30, 9)(v30, a1->f0xf40_64, a1, *(uint32_u *)&local_1f4[12], v17, 1, (v29 << 32) + 1);
                    }
                } else {
                    sub_140998240(a1);
                }
                v31 = (struct s_1431face0_35 *)a1->f0x2458_64;
                if ((v31->f0x31_8 & 0xa0) == 0) {
                    v32 = 0;
                } else {
                    v33 = (struct s_1431face0_38 *)sub_14512fe80(v31, v16, v17);
                    if (v33 == NULL) {
                        v32 = 0;
                    } else {
                        v34 = (struct s_1431face0_32 *)a1->f0x0_64;
                        v32 = (uint32_t)sub_141177b40(v33->f0x34_32, *(uint32_u *)(v34->f0x20_64 + 612), v34->f0x5c_32);
                    }
                }
                v35 = ((char *)((void *)v3)) + 5296;
                a1->f0x2574_32 = v32;
                if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v35))) != 0) {
                    if ((v3->f0x170_32 & 0x800) == 0) {
                        v36 = ((char *)((void *)v3)) + 5520;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v36)));
                        v37 = (struct s_1431face0_32 *)a1->f0x0_64;
                        v38 = *(uint128_t *)v36;
                        local_118 = *(uint128_t *)(((char *)((void *)v37)) + 112);
                        sub_144dc3790(&local_118, &local_138);
                        v39 = v_fsub32x4(v38, local_138);
                        v40 = sub_144eada10(v37);
                        v41 = v_fmul32x4(v39, v39);
                        v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                        v44 = rsqrtps(v43);
                        v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v43, v_fmul32x4(v44, v44)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
                        v46 = f32_min_x86(f32_max_x86(a1->f0x2574_f32, 0.5f), as_f32((uint32_t)v45)) + 1.1920929e-7f;
                        if (!(v46 * 4.0f >= as_f32((uint32_t)v45))) {
                            a1->f0x256c_64 = 0x3dcccccd;
                            v47 = a1->f0x6b8_64 == 0;
                            a1->f0x2568_8 = v47;
                            v48 = v47;
                            goto L_b78;
                        }
                        v49 = a1->f0xa5c_32;
                        v50 = (struct s_1431face0_35 *)a1->f0x2458_64;
                        local_1f8 = v40;
                        v51 = ((char *)((void *)v3)) + 5264;
                        v52 = v50->f0x30_32;
                        ((uint64_t (*)(FD_ANYARGS))sub_145128080)(v3, v51, v49, 0,   &v53);
                        if (v52 == 0x4000) {
                            v54 = a1->f0x2574_32;
                        } else if (v52 != 0x8000) {
                            v54 = v53;
                        } else if (*(uint8_t *)(a1->f0x2458_64 + 452) == 0) {
                            v54 = a1->f0x2574_32;
                        } else {
                            v54 = 0x447a0000;
                        }
                        *(uint128_t *)&local_1d8[64] = v38;
                        *(uint32_u *)&local_1f4[8] = v54;
                        *(float_u *)&local_1d8[28] = v46;
                        *(uint128_t *)&local_1d8[48] = v45;
                        v55 = (struct s_1431face0_49 *)sub_144ecfea0(v3);
                        local_128 = *(uint128_t *)v55;
                        v56 = v55->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v56, 1,   &v57);
                        v58 = (uint32_t)v57;
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        v60 = v_fcmp_olt32x4(v59, 0);
                        v61 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v59, v_select32x4(v60, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v60, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v59);
                        v62 = v_fmul32x4(v61, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        *(uint64_u *)&local_17c[52] = 0x3f0000003f000000;
                        *(uint64_u *)&local_17c[60] = 0x3f0000003f000000;
                        v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v64 = v_sitof32x4(v63);
                        v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v61, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v66 = v_fmul32x4(v65, v65);
                        v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
                        v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        *(uint64_u *)&local_1d8[32] = 0x100000001;
                        *(uint64_u *)&local_1d8[40] = 0x100000001;
                        v69 = v63 & u128(0x100000001, 0x100000001);
                        v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
                        v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
                        v72 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v73 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v72);
                        v74 = v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v75 = v_shuffle32x4(v_shuffle32x4(v73, v74, 0, 4, 1, 5), v73, 5, -1, -1, 3);
                        v76 = v_shuffle32x4(v73, v74, -1, 1, -1, 5);
                        v77 = v_fmuladd32x4(v75, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v76, u128(0x3f800000, 0x0)));
                        v78 = v_fadd32x4(v77, v77);
                        v79 = v_shuffle32x4(v41, 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = rsqrtps(v81);
                        *(uint128_t *)&local_17c[20] = v81;
                        *(uint128_t *)&local_17c[4] = v39;
                        v83 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82);
                        *(uint128_t *)&local_17c[36] = v83;
                        v84 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v81), v_fmul32x4(v39, v83), v_fadd32x4(v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v76))));
                        v85 = as_f32((uint32_t)as_u128(atan2f(v84 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v84, v84, 1, 1, 3, 3)))) - as_f32((uint32_t)v57);
                        v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v87 = fmodf(v86 + v85, 6.2831855f);
                        v88 = as_f32((uint32_t)v87) - v86;
                        v89 = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32));
                        v90 = f32_max_x86(as_f32((uint32_t)(v89 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v89));
                        v91 = sub_144edcb40(v5);
                        v92 = 0.2617994f >= v90;
                        v93 = 0.7853982f >= v90;
                        if (a2->f0x30_32 == 1 && a1->f0x2569_8 != 0) {
                            a1->f0x2568_8 = 1;
                            v48 = 1;
                            v94 = 0x3e860a92;
                            goto L_b79;
                        }
                        local_1f5 = v93;
                        local_1f6 = v92;
                        local_1f7 = v91;
                        v95 = f32_min_x86(0.4f, a1->f0x2574_f32);
                        *(uint32_u *)local_1f4 = 0;
                        *(uint128_t *)local_1d8 = 0;
                        *(float_u *)&local_1f4[4] = v95;
                        if (v18) {
                            sub_140e61090(((struct class_14667eea0 *)(a1->f0xf40_64)), ((struct class_14667eb80 *)(a1->f0x2560_64)));
                            sub_140e610d0(((struct s_140457040_0 *)(a1->f0xf40_64)));
                            sub_140b3ee00(((void *)(a1->f0xf40_64)), local_1f4);
                            sub_140bda700(a1, local_1d8);
                        } else {
                            v96 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)sub_140bda800(*(uint32_u *)(a1->f0x0_64 + 92))));
                            v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                            v98 = rcpps(v97);
                            *(uint128_t *)local_1d8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98), *(uint128_u *)&local_17c[4]);
                        }
                        if (local_1f8 != 0) {
                            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 32) + 612)) == 0) {
                                *(uint32_u *)local_1f4 = 0;
                            }
                        }
                        v99 = *(float_u *)local_1f4;
                        v100 = v99 + as_f32((uint32_t)v57);
                        v101 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v100), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v102 = fmodf(v101 + v100, 6.2831855f);
                        v103 = as_f32((uint32_t)v102) - v101;
                        v104 = *(uint128_t *)&local_17c[52];
                        *(uint64_u *)&local_1f4[12] = 0x8000000080000000;
                        *(uint64_u *)&local_1f4[20] = 0x8000000080000000;
                        v105 = as_f32((uint32_t)v_select32x4(insert128(v102, (uint32_t)-(int32_t)(v103 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v102, as_u32(v103), 0, 32)));
                        v106 = (uint128_t)as_u32(v105 * 0.63661975f);
                        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                        v108 = *(uint128_t *)&local_1d8[32];
                        v109 = v_ftosi_rtz32x4(v_fadd32x4(v107, (v107 & u128(0x8000000080000000, 0x8000000080000000)) | v104));
                        v110 = v_sitof32x4(v109);
                        v111 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v110, v_fmuladd32x4(v110, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0)));
                        v112 = v_fmul32x4(v111, v111);
                        v113 = v_fmuladd32x4(v_fmul32x4(v112, v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v111);
                        v114 = v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v115 = v108 & v109;
                        v116 = v_select32x4(v_eq32x4(v115, 0), v113, v114);
                        v117 = v_select32x4(v_sub32x4(0, v115), v113, v114);
                        v118 = v116 ^ *(uint128_u *)&local_1f4[12];
                        v119 = v_select32x4(v_eq32x4(v109 & u128(0x200000002, 0x200000002), 0), v116, v118);
                        v120 = v_eq32x4(v118, v118);
                        v121 = v_select32x4(v_eq32x4(v_sub32x4(v109, v120) & u128(0x200000002, 0x200000002), 0), v117, v117 ^ *(uint128_u *)&local_1f4[12]);
                        v122 = (uint128_t)as_u32(v99 * 0.31830987f);
                        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                        v124 = (uint128_t)as_u32(v99 * 0.5f);
                        v125 = v_ftosi_rtz32x4(v_fadd32x4(v123, (v123 & *(uint128_u *)&local_1f4[12]) | v104));
                        v126 = v_sitof32x4(v125);
                        v127 = v_fmuladd32x4(v126, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v126, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v124, v124, 0, 0, 0, 0)));
                        v128 = v_shuffle32x4(v_shuffle32x4(0, v121, 4, 1, 2, 3), v119, 0, 4, 1, 5);
                        v129 = v_shuffle32x4(v_shuffle32x4(0, v119 ^ *(uint128_u *)&local_1f4[12], 4, 1, 2, 3), v121, 0, 4, 1, 5);
                        v130 = v_fmul32x4(v127, v127);
                        v131 = v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v132 = v_fmuladd32x4(v_fmul32x4(v130, v127), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v127);
                        v133 = v108 & v125;
                        v134 = *(uint128_t *)&local_1f4[12];
                        v135 = v_select32x4(v_eq32x4(v133, 0), v132, v131);
                        v136 = v_select32x4(v_sub32x4(0, v133), v132, v131);
                        v137 = v_select32x4(v_eq32x4(v125 & u128(0x200000002, 0x200000002), 0), v135, v134 ^ v135);
                        v138 = v_select32x4(v_eq32x4(v_sub32x4(v125, v120) & u128(0x200000002, 0x200000002), 0), v136, v134 ^ v136);
                        v139 = v_shuffle32x4(v137, v138, 0, 4, 1, 5);
                        v140 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
                        v141 = v_shuffle32x4(v137, v138, -1, 1, -1, 5);
                        v142 = v_shuffle32x4(v139, 0, 4, 5, 2, 3);
                        v143 = v_shuffle32x4(v139, v137, 5, -1, -1, 3);
                        v144 = v_fadd32x4(v142, v142);
                        v145 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
                        v146 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
                        v147 = v_fmuladd32x4(v143, v144, v_fmul32x4(v145, v140));
                        v148 = v_fmuladd32x4(v_fneg32x4(v140), v146, v_fmul32x4(v141, v144));
                        v149 = v_fmuladd32x4(v_fneg32x4(v146), v143, v_fneg32x4(v_fmuladd32x4(v141, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v150 = v_shuffle32x4(v149, v_shuffle32x4(v147, v148, 0, 5, 2, 3), 4, 5, 2, 3);
                        v151 = v_shuffle32x4(v148, v_shuffle32x4(v149, v147, 0, 5, 2, 3), 4, 5, 2, 3);
                        v152 = v_shuffle32x4(v147, v_shuffle32x4(v148, v149, 0, 5, 2, 3), 4, 5, 2, 3);
                        v153 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
                        v154 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
                        v155 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                        v156 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
                        v157 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
                        v158 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                        v159 = v_fmuladd32x4(v_fneg32x4(v158), v157, v_fmul32x4(v155, v156));
                        v160 = v_fmuladd32x4(v_fneg32x4(v155), v153, v_fmul32x4(v154, v157));
                        v161 = v_fmuladd32x4(v_fneg32x4(v154), v156, v_fmul32x4(v153, v158));
                        v162 = *(uint128_t *)&local_1d8[64];
                        v163 = v_shuffle32x4(v_fmul32x4(v159, v150), 0, 0, 1, 2, 7);
                        v164 = v_shuffle32x4(v160, 0, 0, 4, 1, 5);
                        v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = rcpps(v166);
                        v168 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v167, v166, u128(0xbf800000bf800000, 0xbf800000bf800000))), v167, v167);
                        v169 = v_shuffle32x4(v161, v159, 0, 4, 1, 5);
                        v170 = *(uint32_u *)&local_1d8[8];
                        v171 = v_fmul32x4(v_shuffle32x4(v169, v164, 0, 4, 1, 5), v168);
                        v172 = v_fmul32x4(v_shuffle32x4(v169, v164, 2, 6, 3, 7), v168);
                        v173 = *(uint32_u *)local_1d8;
                        v174 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v161, v159, 2, 6, 3, 7), v_shuffle32x4(v160, 0, 2, 6, 3, 7), 0, 4, 1, 5), v168);
                        v175 = *(uint32_u *)&local_1d8[4];
                        v176 = (uint32_t)v171;
                        v177 = v_fmuladd32x4(v174, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v171, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
                        v178 = (uint32_t)v172;
                        v179 = (uint32_t)v177;
                        v180 = (uint32_t)v174;
                        v181 = *(uint128_t *)local_1d8;
                        v182 = v_fmuladd32x4(u128(0xbf800000bf800000, 0x8000000080000000), v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v129, v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmuladd32x4(v128, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fneg32x4(v162)))));
                        *(uint128_t *)(((char *)((void *)a1)) + 9600) = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), v128)));
                        *(uint128_t *)(((char *)((void *)a1)) + 9616) = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v172, v172, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v172, v172, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v128)));
                        *(uint128_t *)(((char *)((void *)a1)) + 9632) = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v174, v174, 2, 2, 6, 6), v_fmuladd32x4(v129, v_shuffle32x4(v174, v174, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v128)));
                        v183 = v_fsub32x4(v162, v182);
                        *(uint128_t *)(((char *)((void *)a1)) + 9648) = v182;
                        a1->f0x2569_8 = 1;
                        v184 = (struct s_1431face0_47 *)a1->f0x908_64;
                        v185 = v_fmul32x4(v181, v181);
                        v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                        v187 = v_fsub32x4(local_138, v182);
                        *(uint128_t *)&local_1d8[64] = v187;
                        v188 = as_f32(rsqrtss((uint32_t)v186));
                        v189 = v_fmul32x4(v183, v183);
                        v190 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)));
                        v191 = as_f32(rsqrtss(as_u32(v190)));
                        v192 = v_fmul32x4(v187, v187);
                        v193 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v190) & as_u32(f32_fma(f32_fma(-0.5f, v191 * v191 * v190, 0.5f), v191, v191) * v190));
                        v194 = as_f32((uint32_t)*(uint128_t *)&local_1d8[48]);
                        v195 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)));
                        v196 = as_f32(rsqrtss(as_u32(v195)));
                        v197 = -(int32_t)(1.1754944e-38f <= v195);
                        v198 = !(v193 > v194);
                        v199 = f32_fma(f32_fma(-0.5f, v196 * v196 * v195, 0.5f), v196, v196) * v195;
                        v200 = f32_fma(-0.5f, as_f32((uint32_t)v186) * (v188 * v188), 0.5f);
                        if (v193 > v194 || v184->f0xb28_8 == 1) {
                            v201 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, v194)), 0, 32);
                        } else {
                            v201 = 0x3f800000;
                        }
                        v202 = as_f32((uint32_t)v201) * v184->f0xb24_f32;
                        v203 = insert128(v201, as_u32(v202), 0, 32);
                        v204 = f32_fma(v200, v188, v188);
                        v205 = sub_145126db0(((struct s_140030d60_0 *)(v35)));
                        v206 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, v202)), 0, 32);
                        if ((v3->f0x170_32 >> 11) & 1) {
                            v203 = v206;
                        }
                        v207 = *(float_u *)&local_1f4[8];
                        v208 = insert128(v186, as_u32(v204 * as_f32((uint32_t)v186)), 0, 32);
                        v209 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v186)), 0, 32);
                        if ((uint8_t)v205 == 0) {
                            v203 = v206;
                        }
                        v210 = v209 & v208;
                        v211 = as_f32((uint32_t)v203) > as_f32(v197 & as_u32(v199));
                        v212 = ((uint64_t)v5 & 0xffffffffffffff00) | v211;
                        v213 = sub_144ead850(((struct s_1400016d0_33 *)(a1->f0x0_64)));
                        v214 = *(uint128_t *)&local_17c[20];
                        v215 = v207 * v207;
                        v216 = local_1f7;
                        v217 = v216;
                        v218 = v215 > as_f32((uint32_t)v214);
                        v219 = (uint8_t)v213 != 0 ? (uint32_t)v218 : (uint32_t)(v215 > as_f32((uint32_t)v43));
                        if ((v198 | v211) != 0) {
                        } else {
                            v220 = ((int32_t)a2->f0x34_32 > 3) & (local_1f5 | v216);
                            v212 = (uint32_t)((v213 & 0xffffffffffffff00) | ((uint8_t)v213 | v220));
                        }
                        v221 = *(uint128_t *)&local_1d8[48];
                        if (a2->f0x30_32 != 1) {
                            if (v3->f0x161a_8 != 1) {
                                v222 = sub_144def740(a1->f0x42f8_32, 32);
                                v223 = (struct s_1431face0_35 *)a1->f0x2458_64;
                                if (v223->f0x30_32 != 0x8000) {
                                    v224 = 0;
                                } else {
                                    v224 = v223->f0x1c4_8;
                                }
                                v48 = v224 | (uint8_t)v222 | a1->f0x2568_8;
                                v225 = local_1f8;
                            } else {
                                v226 = (struct s_1431face0_34 *)a1->f0x6b8_64;
                                v227 = 1;
                                v228 = (struct s_1431face0_34 *)(((uint64_t)v52 & 0xffffffffffffff00) | 1);
                                if (__builtin_expect(!!(v226 != NULL && v226->f0x30_32 == 4096), 0)) {
                                    if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
                                        sub_14002fc40(v3);
                                        v228 = v226;
                                    }
                                    v229 = v3->f0x149c_32;
                                    *(ptr_u *)&local_1d8[32] = v226;
                                    if (v229 != 0) {
                                        v230 = v229 - 1;
                                        if (v230 > 3) {
                                            v231 = (uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(v3->f0x8_64 & 0xfffffffffffffff0)), local_17c, 0, 0));
                                            v232 = *(int32_u *)(g_146756808 + (v231 << 2)) + (uint64_t)g_146756808;
                                            switch (v231) {
                                            case 0:
                                                v233 = 0.0f;
                                                v234 = v233 * 0.7f;
                                                v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v234));
                                                v217 = local_1f7;
                                                v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                                goto L_b117;
                                            case 1:
                                                goto L_b128;
                                            case 2:
                                                v235 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5160);
                                                v236 = v235 * 0.7f;
                                                v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v236));
                                                v217 = local_1f7;
                                                v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                                goto L_b117;
                                            case 3:
                                                v237 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5164);
                                                v238 = v237 * 0.7f;
                                                v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v238));
                                                v217 = local_1f7;
                                                v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                                goto L_b117;
                                            case 4:
                                                break;
                                            default:
                                                __indirect_jump(__undef64(),   v232,   g_146756808,   a2,   v228,   a1,   v3,   v184,   v219,   v51,   v212);
                                            }
                                        } else {
                                            switch ((uint64_t)v230) {
                                            case 0:
                                                goto L_b128;
                                            case 1:
                                                v239 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5160);
                                                v240 = v239 * 0.7f;
                                                v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v240));
                                                v217 = local_1f7;
                                                v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                                goto L_b117;
                                            case 2:
                                                v241 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5164);
                                                v242 = v241 * 0.7f;
                                                v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v242));
                                                v217 = local_1f7;
                                                v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                                goto L_b117;
                                            case 3:
                                                break;
                                            default:
                                                __unreachable();
                                            }
                                        }
                                        v243 = *(float_u *)(((char *)((void *)v3)) + (((uint32_t)v3->f0x1474_8 ^ 1) << 4) + 5168);
                                        v244 = v243 * 0.7f;
                                        v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v244));
                                        v217 = local_1f7;
                                        v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                        goto L_b117;
                                    L_b128:
                                        if (v3->f0x1474_8 != 0) {
                                            v245 = as_f32(v3->f0x1424_32);
                                            v221 = *(uint128_t *)&local_1d8[48];
                                            v134 = *(uint128_t *)&local_1f4[12];
                                            v214 = *(uint128_t *)&local_17c[20];
                                            v207 = *(float_u *)&local_1f4[8];
                                            v246 = v245 * 0.7f;
                                            v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v246));
                                            v217 = local_1f7;
                                            v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                        } else {
                                            v247 = 0.0f;
                                            v221 = *(uint128_t *)&local_1d8[48];
                                            v134 = *(uint128_t *)&local_1f4[12];
                                            v214 = *(uint128_t *)&local_17c[20];
                                            v207 = *(float_u *)&local_1f4[8];
                                            v248 = v247 * 0.7f;
                                            v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v248));
                                            v217 = local_1f7;
                                            v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                        }
                                    } else {
                                        v249 = 0.0f;
                                        v250 = v249 * 0.7f;
                                        v228 = (struct s_1431face0_34 *)(((uint64_t)v228 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v51)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2)) > v250));
                                        v217 = local_1f7;
                                        v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                    }
                                }
                            L_b117:
                                if (v217 == 0) {
                                    v225 = local_1f8;
                                } else {
                                    v225 = local_1f8;
                                    if ((*(uint8_t *)(a1->f0x2458_64 + 369) & 2) != 0) {
                                        v251 = (struct s_1431face0_32 *)a1->f0x0_64;
                                        *(ptr_u *)&local_1d8[32] = v226;
                                        v252 = (struct s_1431face0_50 *)sub_144eda820(v251->f0x9c_32);
                                        if (v252 == NULL) {
                                            v253 = 0;
                                        } else {
                                            v253 = (v252->f0x368_8 & 2) >> 1;
                                        }
                                        v217 = local_1f7;
                                        v226 = ((struct s_14026bba0_0 *)(*(ptr_u *)&local_1d8[32]));
                                        v227 = (v253 ^ 1) | !(as_f32((uint32_t)v221) > 2.0f);
                                    }
                                }
                                v254 = v217 | local_1f6;
                                v255 = (*(float_u *)&local_1f4[4] > as_f32((uint32_t)v221)) | (uint8_t)v219 | (v226 == NULL) | ((uint8_t)v212 & (uint8_t)(uint64_t)v228 & v227);
                                if (v225 == 0) {
                                    v256 = 1;
                                } else {
                                    v257 = v184->f0xb2c_f32;
                                    v258 = v_shuffle64x2(v183, v183, 1, 2);
                                    v259 = v134 ^ v258;
                                    v260 = *(uint128_u *)&local_17c[4];
                                    v261 = v_shuffle32x4(v_shuffle64x2(v260, v260, 1, 0), (uint128_t)*(uint32_u *)&local_1d8[72], 0, 4, -1, -1);
                                    v262 = v_fmax_x86_32x4(v134 ^ v261, v261);
                                    v263 = v_fcmp_olt32x4(v262, v_shuffle32x4(insert128(v259, as_u32(f32_max_x86(as_f32((uint32_t)v259), as_f32((uint32_t)v258))), 0, 32), insert128(v203, as_u32(as_f32((uint32_t)v203) + v257), 0, 32), 0, 4, 2, 3));
                                    v256 = (as_f32((uint32_t)v259) >= as_f32((uint32_t)v258)) & ((v257 > as_f32((uint32_t)v262)) | ((v_shuffle32x4(v263, v263, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0));
                                }
                                v264 = *(uint128_t *)local_1d8;
                                v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                                v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                                v267 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7)));
                                v48 = (1e-6f >= f32_max_x86(as_f32((uint32_t)v134 ^ as_u32(v267)), v267)) | ((v254 | (uint8_t)v219) & (v255 & v256 & a1->f0xa50_8));
                            }
                            a1->f0x2568_8 = v48;
                        } else {
                            v225 = local_1f8;
                            a1->f0x2568_8 = 1;
                            v48 = 1;
                        }
                        if (v225 == 0) {
                            if (__builtin_expect(!!(v48 != 0), 0)) {
                                v207 = f32_min_x86(*(float_u *)&local_1d8[28], a1->f0x2574_f32);
                            } else {
                                v221 = v210;
                            }
                            v94 = insert128(v221, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v221), *(float_u *)&local_1f4[4]), v207)), 0, 32);
                        } else {
                            v268 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v214)), 0, 32) & insert128(v214, as_u32(as_f32((uint32_t)v214) * *(float_u *)&local_17c[36]), 0, 32);
                            v269 = f32_min_x86(a1->f0x2574_f32, as_f32((uint32_t)v268));
                            if (v48 == 0) {
                                v270 = *(uint128_t *)local_1d8;
                                v271 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
                                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                                v273 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7)));
                                v274 = as_f32(rsqrtss(as_u32(v273)));
                                v268 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v273), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v274 * v274 * v273, -0.5f, 0.5f), v274, v274) * v273), 0, 32);
                            }
                            v94 = insert128(v268, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v268), 1.5f), v269)), 0, 32);
                        }
                        a1->f0x256c_32 = v94;
                        a1->f0x2570_32 = v210;
                        goto L_b79;
                    }
                }
                v275 = (struct s_1431face0_34 *)a1->f0x6b8_64;
                v276 = v275 == NULL;
                if (v276 || v275->f0x30_32 != 4096) {
                    a1->f0x256c_f32 = f32_min_x86(0.1f, a1->f0x2574_f32);
                    a1->f0x2570_32 = 0;
                    if (v276) {
                        v48 = 1;
                        a1->f0x2568_8 = v48;
                    } else {
                        v48 = a1->f0xa50_32;
                        a1->f0x2568_8 = v48;
                    }
                } else {
                    v277 = ((struct s_1431face0_42 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1640) + 32)));
                    if (v277 == NULL) {
                        v48 = a1->f0xa50_8;
                    } else if (v277->f0x68_32 == 0) {
                        v48 = a1->f0xa50_8;
                    } else {
                        v278 = (struct s_1431face0_43 *)v277->f0x20_64;
                        if (v278 == NULL) {
                            v48 = a1->f0xa50_8;
                        } else if ((v278->f0xd0_32 & 0x7ff) != 269) {
                            v48 = a1->f0xa50_8;
                        } else {
                            v279 = (struct s_1431face0_44 *)sub_1452503d0(((struct s_1452503d0_0 *)(v278)));
                            if (v279 == NULL) {
                                v48 = a1->f0xa50_8;
                            } else {
                                v280 = v279->f0x3e8_32;
                                v281 = (struct s_1431face0_45 *)sub_144ecfea0(v3);
                                local_f8 = *(uint128_t *)v281;
                                v282 = v281->f0x10_32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v282, 1,   &v283);
                                v284 = (struct s_1431face0_46 *)sub_145033e90(v3);
                                local_108 = *(uint128_t *)v284;
                                v285 = v284->f0x10_32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v285, 1,   &v286);
                                v287 = as_f32((uint32_t)v286) - as_f32((uint32_t)v283);
                                v288 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v287), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                v289 = fmodf(v288 + v287, 6.2831855f);
                                v290 = as_f32((uint32_t)v289) - v288;
                                v291 = v_shuffle32x4(v280, v_select32x4(insert128(v289, (uint32_t)-(int32_t)(v290 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v289, as_u32(v290), 0, 32)), 0, 4, 2, 3);
                                v292 = *(uint32_u *)(a1->f0x908_64 + 28);
                                v293 = v_fcmp_olt32x4(v_fmax_x86_32x4(v291 ^ u128(0x8000000080000000, 0x8000000080000000), v291), v_shuffle32x4(v292, v292, 0, 0, 0, 0));
                                v48 = ((v_shuffle32x4(v293, v293, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) & a1->f0xa50_8;
                            }
                        }
                    }
                    a1->f0x2568_8 = v48;
                    a1->f0x256c_f32 = f32_min_x86(0.1f, a1->f0x2574_f32);
                    a1->f0x2570_32 = 0;
                }
            L_b78:
                a1->f0x2569_8 = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 9600) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)a1)) + 9608) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 9616) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)a1)) + 9624) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 9632) = 0;
                *(uint64_u *)(((char *)((void *)a1)) + 9640) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)a1)) + 9648) = 0;
                v94 = 0;
            L_b79:
                v294 = (a2->f0x34_32 ^ 1) | (*(uint32_u *)(a1->f0x2458_64 + 48) ^ 0x2000);
                v295 = (struct s_1431face0_48 *)a1->f0x800_64;
                v296 = v294 == 0;
                if (v295 == NULL || v295->f0x30_32 != 4) {
                    v297 = 0;
                } else {
                    v297 = v295->f0x1da_8;
                }
                v298 = v296 | (a2->f0x30_32 != 1);
                v299 = ((uint64_t)v294 & 0xffffffffffffff00) | v298;
                if (v298 != 0 || v297 != 0 || (v48 & 1) == 0) {
                    return __regs(  v299,   v94);
                }
                return __tailcall(sub_140e60ad0(a1, v3));
            }
        }
    L_1431faf94:
        if ((v12 & (a2->f0x30_32 == 1)) == 1 && (*(uint32_u *)(a1->f0x2458_64 + 48) != 8192 || a2->f0x34_32 != 1)) {
            return __tailcall(sub_140e60ad0(a1, v3));
        }
        a1->f0x256c_64 = 0x3ecccccd;
        a1->f0x2568_8 = 0;
    }
    return __tailcall(sub_140998240(a1));
}

int8_t class_146659700__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x48bda6ce) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xb2be90a7) | (a2 == 0x730cd805);
    }
    return v1;
}

void *class_146659700__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x48bda6ce;
    return a2;
}

void sub_1431fc420(uint32_t a1, uint8_t a2, struct s_1452e40c0_0 *a3)
{
    struct s_1431fc420_32 *v1;
    uint16_t v2;
    void *v3;
    uint16_t local_24;

    v1 = (struct s_1431fc420_32 *)sub_144d9f7c0(a1);
    sub_142006930(a3, ((struct s_1401bd0b0_0 *)(&local_24)), a2, 0xffffffff);
    v2 = local_24;
    if ((uint8_t)sub_144ddb170(v2) != 0) {
        if ((uint8_t)sub_1404703e0(v1->f0x6e44_32, ((void *)(v1->f0x6e48_64)), v2) == 0) {
            v3 = ((char *)((void *)v1)) + 0x6e40;
            sub_145297970(((struct s_1401bd0b0_0 *)(&local_24)), 7);
            sub_140470730(((struct s_140470730_0 *)(v3)), ((struct s_140132610_33 *)(&local_24)), 400);
        }
    }
    sub_144ea5460(((struct s_1401bd0b0_0 *)(&local_24)));
    return;
}

void sub_1431fc4c0(void *a1, struct s_1431fc4c0_1 *a2, uint32_t a3)
{
    void *v1;
    uint16_t v2, v3;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 12;
    v2 = *(uint16_u *)(((char *)(v1)) + 6) + *(uint16_u *)(((char *)(v1)) + 4);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint16_u *)(((char *)(v1)) + 2) + *(uint16_u *)v1;
    }
    a2->f0x0_16 = v3;
    a2->f0x2_16 = v2;
    return;
}

void sub_1431fc4f0(void *a1, struct s_1431fc4f0_1 *a2, uint32_t a3)
{
    void *v1;
    uint16_t v2, v3;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 12;
    v2 = *(uint16_u *)(((char *)(v1)) + 6) + *(uint16_u *)(((char *)(v1)) + 2);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint16_u *)v1;
    }
    a2->f0x0_16 = v3;
    a2->f0x2_16 = v2;
    return;
}

int32_t sub_1431fc520(struct s_1431fc520_0 *a1, uint128_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v5;
    float v3;
    uint64_t v4, v6;

    v1 = (void *)a1->f0x1f0_64;
    v2 = (uint32_t)a1->f0x1f8_16 - 1;
    v3 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    v4 = 0;
    for (;;) {
        if (*(float_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v4 << 2)) > v3) break;
        v5 = (uint32_t)v4 + 1;
        if (v5 > v2) {
            v4 = 0;
            break;
        }
        v4 = v5;
    }
    v6 = (uint32_t)v4;
    if (*(uint8_t *)(a1->f0x210_64 + v6) == 0 && *(uint64_u *)(a1->f0x1e0_64 + (v6 << 3)) == a3) {
        v4 = (uint32_t)v4 < v2 ? (uint32_t)(v4 + 1) : 0;
    }
    return v4;
}

int32_t sub_1431fc5a0(struct s_1431fc5a0_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t r11;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    float v5;
    uint64_t v6;
    uint8_t v7;

    v1 = a1->f0x1e8_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x1e0_64;
        v4 = (void *)a1->f0x1f0_64;
        v5 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
        v6 = 0;
        v7 = 0;
        v2 = 0;
        while (*(uint64_u *)(((char *)(v3)) + (v6 << 3)) != a3) {
            r11 = (r11 & 0xffffffffffffff00) | 1;
            if ((v7 & 1) != 0) goto continue_b4;
            if (__builtin_expect(!!(*(float_u *)(((char *)(v4)) + (v6 << 2)) > v5), 1)) {
                v2 = v6;
            } else {
                r11 = 0;
            }
        continue_b4:
            v6 = v6 + 1;
            if (v1 == v6) {
                return v2;
            }
            v7 = r11;
        }
        v2 = v6;
    }
    return v2;
}

uint64_t sub_1431fc620(struct s_1431fc620_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    if (a1->f0x0_8 != 1) {
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -3.1415927f), 0, 32) & insert128(0x3ea2f983, as_u32(f32_fma(as_f32((uint32_t)a2), 0.31830987f, 1.0f)), 0, 32);
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a1->f0x4_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)a1->f0x8_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else if (!(0.0f > as_f32((uint32_t)a2))) {
        v1 = insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)a2)) * 0.31830987f), 0, 32);
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a1->f0x4_32, v1) & v_fcmp_ole32x4(v1, (uint128_t)a1->f0x8_32));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1431fc690(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149dc5d30;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149dc5d30, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_1454e8800(*(uint32_u *)&g_149dc5d50, ((void *)(*(uint64_u *)&g_149dc5d60)), a1, 0) != 0) {
                v4 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
            } else {
                v4 = (uint32_t)sub_1454e8800(*(uint32_u *)&g_149dc5f90, ((void *)(*(uint64_u *)&g_149dc5fa0)), a1, 0);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_149dc5d30)));
            return v4;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_149dc5d30, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_149dc5d38 >> 7) & 0xffffff;
        v9 = *(uint64_u *)&g_149dc5d38;
        v10 = v8;
        while (v10 != 0) {
            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                pause();
                v9 = *(uint64_u *)&g_149dc5d38;
            } else {
                v11 = atomic_cas64((uint64_t)&g_149dc5d38, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                v12 = v9 == v11;
                v13 = v12 ? v9 : v11;
                if (v9 == v13) goto L_b16;
                v9 = v13;
            }
            v10 = v10 - 1;
        }
        v14 = *(uint64_u *)&g_149dc5d38;
        do {
            local_38 = v14;
            for (; v14 <= 4294967295; v14 = local_38) {
                if ((uint8_t)sub_140006180(&g_149dc5d38, 1, &local_38) != 0) goto L_b16;
            }
            v15 = atomic_cas64((uint64_t)&g_149dc5d38, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_38 != (uint64_t)v14);
    L_b16:
        v1 = v5;
    }
}

int8_t sub_1431fc7e0(uint8_t a1)
{
    return (a1 > 2) & *(uint8_t *)&g_148011520;
}

int32_t sub_1431fc7f0(struct s_1431fc7f0_0 *a1, uint8_t a2, struct s_140066b50_0 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rdi;
    struct s_1431fc7f0_38 *v1;
    uint64_t v2, v5, v11, v13, v15, v16, v18, v19;
    void *v3, *v4, *v10, *v14, *v17, *v20;
    uint32_t v6, v7;
    struct s_1431fc7f0_34 *v8;
    uint8_t v9, v12;

    v1 = (struct s_1431fc7f0_38 *)a5;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (((a1->f0x2458_64 == 0) | a2) != 0) {
        return v2;
    }
    if (*(uint8_t *)(v1->f0x8_64 + 7444) == 0 && v1->f0x30_32 == 1) {
        if ((uint8_t)sub_141142110(((struct s_14046e1c0_32 *)(v1->f0x20_64))) != 0) {
            if ((uint8_t)sub_14535e590(a1->f0x2478_16) != 0) {
                v3 = (void *)a1->f0x2480_64;
                if (v3 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v3))) == 0) goto L_b14;
                }
                v4 = (void *)a1->f0x2488_64;
                if (v4 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v4))) == 0) goto L_b14;
                }
                if (a1->f0x251c_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9496))) == 0) goto L_b14;
                }
                if (a1->f0x24dc_32 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9432))) != 0) {
                    return 0;
                }
            }
        }
    }
L_b14:
    if (a1->f0x25c8_8 != (uint8_t)a4) {
        return v2;
    }
    v5 = sub_140066b50(a3, 0x7e4a226);
    if ((uint8_t)v5 != (uint8_t)sub_140066b50(a3, 0x81c45e18) || a1->f0x2450_64 != a1->f0x180_64) {
        return v2;
    }
    v6 = a1->f0x25c0_32;
    if (v6 != (uint32_t)sub_1402648b0(a3, 0x648cde51)) {
        return v2;
    }
    v7 = a1->f0x25c4_32;
    if (v7 != (uint32_t)sub_1402648b0(a3, 0xc303d231)) {
        return v2;
    }
    v8 = (struct s_1431fc7f0_34 *)a1->f0x2458_64;
    if ((uint8_t)sub_144ec7fe0(v8, ((struct s_1400704c0_1 *)(((char *)((void *)v1)) + 128))) == 0) {
        return v2;
    }
    v9 = v8->f0x2d_8;
    if (v9 == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x25c9_8 != v1->f0x1f4_8);
    }
    v10 = (void *)v8->f0x20_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        v13 = 0;
        do {
            if (v12 == 0) {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v14 = ((char *)(v10)) + v13;
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140066d60(a1, *(uint32_u *)v14, (__clobbered_r8 & 0xffffffffffffff00) | 1, *(uint32_u *)(((char *)(v14)) + 4)) == 0) {
                return v2;
            }
            v13 = v13 + 8;
        } while (v11 != v13);
    } else {
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v15 = (uint32_t)v9 << 3;
            v16 = 0;
            for (;;) {
                v17 = ((char *)(v10)) + v16;
                v2 = (v2 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_140066d60(a1, *(uint32_u *)v17, (__clobbered_r8 & 0xffffffffffffff00) | 1, *(uint32_u *)(((char *)(v17)) + 4)) == 0) {
                    return v2;
                }
                v16 = v16 + 8;
                if (v15 == v16) {
                    return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x25c9_8 != v1->f0x1f4_8);
                }
            }
        }
        v18 = (uint32_t)v9 << 3;
        v19 = 0;
        do {
            v20 = ((char *)(v10)) + v19;
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_140066d60(a1, *(uint32_u *)v20, (__clobbered_r8 & 0xffffffffffffff00) | 1, *(uint32_u *)(((char *)(v20)) + 4)) == 0) {
                return v2;
            }
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x25c9_8 != v1->f0x1f4_8);
}

int32_t sub_1431fca90(struct s_1431fca90_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1431fca90_32 *v12;
    uint32_t local_ac;
    uint8_t local_a8[64];
    uint8_t local_68[16];

    v1 = a1->f0xbe8_32;
    local_ac = v1;
    if (v1 != 0) {
        return v1;
    }
    if (a1->f0x42ee_8 > 1 || a1->f0xdc0_8 != 1) {
        v2 = 0;
        a1->f0x4400_32 = v2;
        return v2;
    }
    if ((uint8_t)sub_142006940(a1->f0x43fc_32) == 0) {
        v2 = a1->f0x4400_32;
    } else {
        v3 = ((char *)((void *)a1)) + 2320;
        sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
        sub_140b3f1e0(((struct s_1400f5540_0 *)(v3)), ((struct s_140b3f0b0_0 *)(local_a8)));
        sub_145127250(((struct s_1406046d0_16 *)(local_68)));
        v4 = *(uint128_t *)local_68;
        v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v5, u128(0x3f800000, 0x0)));
        v8 = v_fadd32x4(v7, v7);
        v9 = *(uint32_u *)&local_68[12];
        v10 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
        v11 = atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        v12 = (struct s_1431fca90_32 *)a1->f0x0_64;
        sub_141a3c860(((struct class_1463e5de0 *)(v12->f0x20_64)), v12->f0x9c_32, &local_ac, v11);
        v2 = local_ac;
    }
    a1->f0x4400_32 = v2;
    return v2;
}

void sub_1431fcbb0(struct s_1431fcbb0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a2 < 3) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    v4 = (void *)a1->f0x8_64;
    if (((v4 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v4)) == 0) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1431fcc30(struct s_1431fcc30_0 *a1, struct s_1431fcc30_1 *a2)
{
    uint16_t v1, v2;

    v1 = a1->f0x14_16 + a1->f0x12_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x10_16;
    }
    a2->f0x0_16 = v2;
    a2->f0x2_16 = v1;
    return;
}

void sub_1431fcc50(uint64_t a1, uint64_t a2, struct s_1431fcc50_2 *a3)
{
    a3->f0x0_16 = 0;
    a3->f0x2_16 = (uint32_t)a2 + (uint32_t)a1;
    return;
}

int32_t sub_1431fcc60(struct s_1431fcc60_0 *a1, uint128_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v5;
    float v3;
    uint64_t v4, v6;

    v1 = (void *)a1->f0x1e0_64;
    v2 = (uint32_t)a1->f0x1e8_16 - 1;
    v3 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    v4 = 0;
    for (;;) {
        if (*(float_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v4 << 2)) > v3) break;
        v5 = (uint32_t)v4 + 1;
        if (v5 > v2) {
            v4 = 0;
            break;
        }
        v4 = v5;
    }
    v6 = (uint32_t)v4;
    if (*(uint8_t *)(a1->f0x200_64 + v6) == 0 && *(uint64_u *)(a1->f0x1d0_64 + (v6 << 3)) == a3) {
        v4 = (uint32_t)v4 < v2 ? (uint32_t)(v4 + 1) : 0;
    }
    return v4;
}

int8_t sub_1431fcce0(int32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 > 127), 1)) {
        if (a1 != 4096 && a1 != 16384) {
            if (__builtin_expect(!!(a1 != 128), 1)) {
                return (uint32_t)a1 == a2;
            }
            v1 = 1;
            if (__builtin_expect(!!(a2 != 256), 0)) {
                return (uint32_t)a1 == a2;
            }
            return v1;
        }
    } else {
        if (a1 == 16) {
            v1 = 1;
            if (a2 == 32 || a2 == 64) {
                return v1;
            }
            return (uint32_t)a1 == a2;
        }
        if (a1 != 2) {
            if (a1 != 4) {
                return (uint32_t)a1 == a2;
            }
            return a2 == 1;
        }
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        return (uint32_t)a1 == a2;
    }
    return 1;
}

uint64_t sub_1431fcd40(struct s_1431fcd40_0 *a1, struct s_1431fcd40_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1431fcd40_32 *v1;
    struct s_14027f120_0 *v2;
    struct s_1431fcd40_33 *v3;
    struct s_1431fcd40_34 *v4;
    uint32_t v5, v21;
    uint64_t v6, v8, v11, v18, v23;
    uint8_t v7, v9;
    float v10, v13, v14, v16, v19;
    uint128_t v12, v15, v22, v24, v25, v26, v27, v28, v29, v30;
    bool v17;
    struct s_1431fcd40_35 *v20;
    uint32_t local_ac;
    uint128_t local_a8;

    v1 = (struct s_1431fcd40_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = (struct s_14027f120_0 *)sub_1452c44c0(a2);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_1431fcd40_33 *)a7;
        v4 = (struct s_1431fcd40_34 *)a6;
        if (v1->f0x18_32 == 1) {
            if (v1->f0x40_8 == 1) {
                v5 = a5;
                local_ac = 0x3f800000;
                v6 = sub_14027f120(v2, 0xd2658041, &local_ac);
                v7 = a4 != v5;
                v8 = (v6 & 0xffffffffffffff00) | v7;
                v9 = (v5 < 2) & v7 & a3;
                if (v9 != 1) {
                    v10 = 0.4f;
                } else {
                    v11 = *(uint64_u *)atan2f;
                    v12 = ((fn_t)v11)(v9, v4->f0x4_32);
                    v13 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v11))((uint128_t)v3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v3->f0x4_32)) - as_f32((uint32_t)v12);
                    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v15 = fmodf(v14 + v13, 6.2831855f);
                    v16 = as_f32((uint32_t)v15) - v14;
                    v10 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x3f4ccccd, v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(1.5707964f < as_f32(as_u32(v16) & 0x7fffffff)), 0, 32), 0x3f4ccccd, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd))));
                    v8 = __clobbered_rax;
                }
                v17 = !(v10 > as_f32(local_ac));
                v18 = (v8 & 0xffffffffffffff00) | (uint8_t)!v17;
                return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
            }
        }
        v8 = sub_145126dc0(a1->f0x0_32, (uint8_t)a1->f0x4_32);
        if ((uint8_t)v8 == 0) {
            v18 = 0;
            return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
        }
        if (a3 == 0) {
            v19 = 0.4f;
        } else {
            v20 = (struct s_1431fcd40_35 *)sub_144ecfea0(v1);
            local_a8 = *(uint128_t *)v20;
            v21 = v20->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v21, 1,   &v22);
            v23 = *(uint64_u *)atan2f;
            v24 = ((fn_t)v23)((uint128_t)v4->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x4_32);
            v25 = v_fsub32x4(v_shuffle32x4(((fn_t)v23)((uint128_t)v3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v3->f0x4_32), v24, 0, 4, 2, 3), v_shuffle32x4(v24, v22, 0, 4, 2, 3));
            v26 = v_select32x4(v_fcmp_ole32x4(0, v25), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v27 = v_fadd32x4(v26, v25);
            v28 = fmodf(v27, 6.2831855f);
            v29 = v_fsub32x4(v_shuffle32x4(v28, as_u128(fmodf(v_shuffle32x4(v27, v27, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v26);
            v30 = v_select32x4(v_fcmp_ole32x4(v29, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v19 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(1.5707964f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), 0, 32), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)));
            v8 = __clobbered_rax;
        }
        v17 = !(v19 > as_f32((uint32_t)sub_141b65290(a1)));
        v18 = (v8 & 0xffffffffffffff00) | (uint8_t)!v17;
        return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
    }
    return 0;
}

void *sub_1431fd060(struct s_1431fd060_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL && a1->f0x30_32 == 4 && a1->f0x179_8 != 0), 0)) {
        a1 = (struct s_1431fd060_0 *)a2;
    }
    return (void *)a1;
}

void sub_1431fd080(struct s_1431fd080_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x4480_8 = 1;
    v1 = a1->f0x4424_32;
    if (v1 == 0) {
        a1->f0x4480_8 = 0;
        sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4420))); return;
    }
    v2 = (void *)a1->f0x4428_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint8_t *)(((char *)(v5)) + 16) == 0) {
            ((fn_t)*(uint64_u *)v5)(*(uint64_u *)(((char *)(v5)) + 8), a2, a3);
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    a1->f0x4480_8 = 0;
    sub_1431f8b20(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 0x4420))); return;
}

void sub_1431fd100(struct s_1431fd100_0 *a1)
{
    a1->f0x42d8_64 = 0;
    return;
}

uint64_t sub_1431fd110(struct s_1431fd110_0 *a1, struct s_1452e4400_0 *a2, uint32_t a3)
{
    uint8_t local_2c[12];

    sub_1408aae40(((struct s_140425580_1 *)(local_2c)), 1);
    return sub_1431fd160(((struct s_140050480_34 *)(a1->f0x158_64)), a2, a3, ((struct s_140425580_1 *)(local_2c)));
}

uint64_t sub_1431fd160(struct s_1431fd160_0 *a1, struct s_1452e4400_0 *a2, uint32_t a3, struct s_1406292b0_2 *a4)
{
    struct s_1406292b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1406292b0_0 *)sub_140424830(((void *)(a1->f0x50_64)), a3);
        if (v1 != NULL) {
            return sub_1406292b0(v1, a2, a4);
        }
    }
    return ((uint64_t)(sub_14540ab70(a2)));
}

uint64_t sub_1431fd1b0(struct s_1431fd1b0_0 *a1, struct s_1452e4400_0 *a2, uint32_t a3)
{
    struct s_1406292b0_0 *v1;
    uint8_t local_24[12];

    if (a1 != NULL) {
        v1 = (struct s_1406292b0_0 *)sub_140424830(((void *)(a1->f0x50_64)), a3);
        if (v1 != NULL) {
            sub_1408aae40(((struct s_140425580_1 *)(local_24)), 1);
            return sub_1406292b0(v1, a2, ((struct s_140425580_1 *)(local_24)));
        }
    }
    return ((uint64_t)(sub_14540ab70(a2)));
}

int8_t sub_1431fd210(struct s_1431fd210_0 *a1, struct s_1431fd210_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_14;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        sub_140746ec0(a1->f0x9c_32, &local_14);
        v1 = v2 == local_14;
    }
    return v1;
}

int8_t sub_1431fd250(struct s_1431fd250_0 *a1, void *a2)
{
    uint8_t v1;
    v256_t v2;

    v1 = a1->f0x2569_8;
    if (v1 != 1) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
        return v1;
    }
    v2 = *(v256_u *)(((char *)((void *)a1)) + 9600);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 9632);
    *(v256_u *)a2 = v2;
    return v1;
}

void sub_1431fd2b0(void *a1, struct s_1403de2c0_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1431fd2d0(((struct s_140e61130_0 *)(((char *)(a1)) + 448)), a2); return;
}

void sub_1431fd2d0(struct s_1431fd2d0_0 *a1, struct s_1403de2c0_0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint8_t local_28[16];

    v1 = a1->f0xcc_32;
    if (v1 != 0) {
        if ((uint8_t)sub_14042f520(a2, v1, local_28) != 0) {
            a1->f0x80_32 = *(uint32_u *)local_28;
        }
        v2 = a1->f0xd0_32;
        if (v2 != 0) {
            if ((uint8_t)sub_14042f520(a2, v2, local_28) != 0) {
                a1->f0x84_32 = *(uint32_u *)local_28;
            }
            v3 = a1->f0xd4_32;
            if (v3 != 0) {
                if ((uint8_t)sub_14042f520(a2, v3, local_28) != 0) {
                    a1->f0x88_32 = *(uint32_u *)local_28;
                }
                v4 = a1->f0xd8_32;
                if (v4 != 0) {
                    if ((uint8_t)sub_14042f520(a2, v4, local_28) != 0) {
                        a1->f0x8c_32 = *(uint32_u *)local_28;
                    }
                    v5 = a1->f0xdc_32;
                    if (v5 != 0) {
                        if ((uint8_t)sub_14042f520(a2, v5, local_28) != 0) {
                            a1->f0x90_32 = *(uint32_u *)local_28;
                        }
                        v6 = a1->f0xe0_32;
                        if (v6 != 0) {
                            if ((uint8_t)sub_14042f520(a2, v6, local_28) != 0) {
                                a1->f0x94_32 = *(uint32_u *)local_28;
                            }
                            v7 = a1->f0xe4_32;
                            if (v7 != 0) {
                                if ((uint8_t)sub_14042f520(a2, v7, local_28) != 0) {
                                    a1->f0x98_32 = *(uint32_u *)local_28;
                                }
                                v8 = a1->f0xe8_32;
                                if (v8 != 0) {
                                    if ((uint8_t)sub_14042f520(a2, v8, local_28) != 0) {
                                        a1->f0x9c_32 = *(uint32_u *)local_28;
                                    }
                                    v9 = a1->f0xec_32;
                                    if (v9 != 0) {
                                        if ((uint8_t)sub_14042f520(a2, v9, local_28) != 0) {
                                            a1->f0xa0_32 = *(uint32_u *)local_28;
                                        }
                                        v10 = a1->f0xf0_32;
                                        if (v10 != 0) {
                                            if ((uint8_t)sub_14042f520(a2, v10, local_28) != 0) {
                                                a1->f0xa4_32 = *(uint32_u *)local_28;
                                            }
                                            v11 = a1->f0xf4_32;
                                            if (v11 != 0) {
                                                if ((uint8_t)sub_14042f520(a2, v11, local_28) != 0) {
                                                    a1->f0xa8_32 = *(uint32_u *)local_28;
                                                }
                                                v12 = a1->f0xf8_32;
                                                if (v12 != 0) {
                                                    if ((uint8_t)sub_14042f520(a2, v12, local_28) != 0) {
                                                        a1->f0xac_32 = *(uint32_u *)local_28;
                                                    }
                                                    v13 = a1->f0xfc_32;
                                                    if (v13 != 0) {
                                                        if ((uint8_t)sub_14042f520(a2, v13, local_28) != 0) {
                                                            a1->f0xb0_32 = *(uint32_u *)local_28;
                                                        }
                                                        v14 = a1->f0x100_32;
                                                        if (v14 != 0) {
                                                            if ((uint8_t)sub_14042f520(a2, v14, local_28) != 0) {
                                                                a1->f0xb4_32 = *(uint32_u *)local_28;
                                                            }
                                                            v15 = a1->f0x104_32;
                                                            if (v15 != 0) {
                                                                if ((uint8_t)sub_14042f520(a2, v15, local_28) != 0) {
                                                                    a1->f0xb8_32 = *(uint32_u *)local_28;
                                                                }
                                                                v16 = a1->f0x108_32;
                                                                if (v16 != 0) {
                                                                    if ((uint8_t)sub_14042f520(a2, v16, local_28) != 0) {
                                                                        a1->f0xbc_32 = *(uint32_u *)local_28;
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
    v17 = a1->f0x12c_32;
    if (v17 != 0) {
        *(uint32_u *)local_28 = 0;
        if ((uint8_t)sub_1431fd770(a2, v17, local_28) != 0) {
            a1->f0xc0_32 = *(uint32_u *)local_28;
        }
        v18 = a1->f0x130_32;
        if (v18 != 0) {
            *(uint32_u *)local_28 = 0;
            if ((uint8_t)sub_1431fd770(a2, v18, local_28) != 0) {
                a1->f0xc4_32 = *(uint32_u *)local_28;
            }
            v19 = a1->f0x134_32;
            if (v19 != 0) {
                *(uint32_u *)local_28 = 0;
                if ((uint8_t)sub_1431fd770(a2, v19, local_28) != 0) {
                    a1->f0xc8_32 = *(uint32_u *)local_28;
                }
            }
        }
    }
    v20 = a1->f0x10c_32;
    if (v20 != 0) {
        if ((uint8_t)sub_1403de2c0(a2, v20, local_28) != 0) {
            *(uint128_t *)a1 = *(uint128_t *)local_28;
        }
        v21 = a1->f0x110_32;
        if (v21 != 0) {
            if ((uint8_t)sub_1403de2c0(a2, v21, local_28) != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_28;
            }
            v22 = a1->f0x114_32;
            if (v22 != 0) {
                if ((uint8_t)sub_1403de2c0(a2, v22, local_28) != 0) {
                    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_28;
                }
                v23 = a1->f0x118_32;
                if (v23 != 0) {
                    if ((uint8_t)sub_1403de2c0(a2, v23, local_28) != 0) {
                        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)local_28;
                    }
                    v24 = a1->f0x11c_32;
                    if (v24 != 0) {
                        if ((uint8_t)sub_1403de2c0(a2, v24, local_28) != 0) {
                            *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_28;
                        }
                        v25 = a1->f0x120_32;
                        if (v25 != 0) {
                            if ((uint8_t)sub_1403de2c0(a2, v25, local_28) != 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)local_28;
                            }
                        }
                    }
                }
            }
        }
    }
    v26 = a1->f0x124_32;
    if (v26 == 0) {
        return;
    }
    if ((uint8_t)sub_141143df0(a2, v26, local_28) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)local_28;
    }
    v27 = a1->f0x128_32;
    if (v27 != 0) {
        if ((uint8_t)sub_141143df0(a2, v27, local_28) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)local_28;
        }
    }
    return;
}

int8_t sub_1431fd770(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint8_t v5;

    v1 = *(uint32_u *)(((char *)(a1)) + 300);
    if (v1 != a2) {
        if (v1 != 0) {
            v2 = *(uint32_u *)(((char *)(a1)) + 304);
            if (v2 == a2) {
                v3 = 1;
                v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 192);
                v5 = 1;
                *(uint32_u *)a3 = v4;
                return v5;
            }
            if (v2 != 0) {
                if (*(uint32_u *)(((char *)(a1)) + 308) != a2) {
                    v4 = 0;
                    v5 = 0;
                    *(uint32_u *)a3 = v4;
                    return v5;
                }
                v3 = 2;
                v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 192);
                v5 = 1;
                *(uint32_u *)a3 = v4;
                return v5;
            }
        }
        v4 = 0;
        v5 = 0;
        *(uint32_u *)a3 = v4;
        return v5;
    }
    v3 = 0;
    v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 192);
    v5 = 1;
    *(uint32_u *)a3 = v4;
    return v5;
}

int32_t sub_1431fd7d0(void *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7;
    int32_t v2;
    uint64_t v4;
    uint32_t v5, v8;

    v1 = ((char *)(a1)) + 640;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return v2;
    }
    v3 = a1;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return v2;
        }
        v3 = ((char *)(v3)) + 20;
    }
    v5 = v2 - 1;
    *(uint32_u *)v1 = v5;
    v6 = ((char *)(a1)) + (uint64_t)v5 * 20;
    v7 = ((char *)(a1)) + (uint64_t)(uint32_t)v4 * 20;
    *(uint32_u *)v7 = *(uint32_u *)v6;
    *(uint32_u *)(((char *)(v7)) + 4) = *(uint32_u *)(((char *)(v6)) + 4);
    *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)(((char *)(v6)) + 8);
    v8 = *(uint32_u *)(((char *)(v6)) + 16);
    *(uint32_u *)(((char *)(v7)) + 16) = v8;
    return v8;
}

void sub_1431fd830(struct s_14543fc60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_2c[3];

    sub_14540ab90(local_2c);
    *(uint8_t *)local_2c = a2;
    *(uint8_t *)&local_2c[1] = a3;
    *(uint8_t *)&local_2c[2] = a4;
    sub_14543fc60(a1, local_2c);
    return;
}

void sub_1431fd880(struct s_14543fc60_0 *a1, void *a2)
{
    uint64_t r9;
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
    } else {
        v1 = (r9 & 0xffffffffffffff00) | *(uint8_t *)a2;
    }
    sub_1431fd830(a1, 45, 0, v1); return;
}

void sub_1431fd900(struct s_14543fc60_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    sub_1431fd830(a1, 60, 0, 62); return;
}

int32_t sub_1431fd990(uint32_t a1, struct s_1431fd990_1 *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v4, v5;
    void *v3;

    if (((a1 == 0) | (a2 == NULL)) != 0) {
        v1 = 0;
    } else {
        v3 = (void *)a2->f0x48_64;
        v2 = a2->f0x44_32;
        v4 = a1 - 1;
        v5 = v4 < 4 ? v4 : 4;
        v6 = 0;
        for (;;) {
            v7 = sub_1451d3010((uint32_t)v6);
            v1 = sub_140315790(v2, v3, (uint32_t)v7);
            if ((uint8_t)v1 != 0) break;
            if (v5 != (uint32_t)v6) {
                v6 = (uint32_t)(v6 + 1);
            } else {
                break;
            }
        }
    }
    return v1;
}

uint128_t sub_1431fd9f0(void *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0x3c888889;
    }
    return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1431f4520)(a1, a2 < 2)));
}

void sub_1431fda10(void *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140a01700(((struct s_140030170_0 *)(((char *)(a1)) + 8144)), a2); return;
}

void sub_1431fda30(struct s_1431fda30_0 *a1)
{
    if (a1->f0x180_64 == 0) {
        sub_1431fda50(a1); return;
    }
    a1->f0x42ac_8 = 1;
    return;
}

void sub_1431fda50(struct s_1431fda50_0 *a1)
{
    a1->f0x42ac_8 = 0;
    return;
}

void sub_1431fda60(struct s_1431fda60_0 *a1)
{
    a1->f0x42b5_8 = 1;
    return;
}

int8_t sub_1431fda70(struct s_1431fda70_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x180_64;
    if (__builtin_expect(!!(v1 == a1->f0x168_64), 0)) {
        v2 = a1->f0x6b0_64;
        return (v1 == v2) & ((v1 != 0) & (v2 != 0));
    }
    return 0;
}

uint64_t sub_1431fdab0(struct s_1431fdab0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v7;
    struct s_1431fdab0_32 *v2, *v5, *v8;
    uint64_t v3, v4, v9, v10, v13;
    void *v11, *v12, *v14;

    if (a2 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1406e9ba0)()));
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1431fdab0_32 *)a1->f0x8_64;
        v3 = v1;
        do {
            if (v2->f0x0_64 == a2 && v2->f0x8_64 == a3) {
                v2->f0x10_8 = 0;
                return v1;
            }
            v2 = ((struct s_140d6b210_32 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (v1 != a1->f0x0_32) {
        v4 = v1;
        v5 = (struct s_1431fdab0_32 *)a1->f0x8_64;
    } else {
        v6 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (struct s_1431fdab0_32 *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
        v7 = a1->f0x4_32;
        v8 = (struct s_1431fdab0_32 *)a1->f0x8_64;
        if (v7 != 0) {
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v10 = 0;
            do {
                v11 = ((char *)((void *)v5)) + v10;
                if (v11 != NULL) {
                    v12 = ((char *)((void *)v8)) + v10;
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    *(uint8_t *)(((char *)(v11)) + 16) = *(uint8_t *)(((char *)(v12)) + 16);
                }
                v10 = v10 + 24;
            } while (v9 != v10);
        }
        if (v8 == NULL) {
            v4 = v7;
        } else {
            sub_144d9c130(((uint64_t)(v8)));
            v4 = a1->f0x4_32;
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v6;
    }
    a1->f0x4_32 = v4 + 1;
    if (v5 == NULL) {
        return v4;
    }
    v13 = (uint32_t)v4;
    v14 = ((char *)((void *)v5)) + v13 * 24;
    *(uint64_u *)v14 = a2;
    *(uint64_u *)(((char *)(v14)) + 8) = a3;
    *(uint8_t *)(((char *)(v14)) + 16) = 0;
    return v13 * 3;
}

void sub_1431fdbd0(void *a1, void *a2)
{
    sub_1431fdab0(((struct s_1431fdab0_0 *)(((char *)(a1)) + 0x4470)), ((uint64_t)(sub_14309efb0)), ((uint64_t)(a2))); return;
}

void sub_1431fdbf0(struct s_1431fdbf0_0 *a1, void *a2)
{
    sub_1431f6af0(((struct s_1431f6af0_0 *)(((char *)((void *)a1)) + 0x4470)), ((uint64_t)(sub_14309efb0)), ((uint64_t)(a2)), a1->f0x4480_8); return;
}

void sub_1431fdc10(struct s_1431fdc10_0 *a1, void *a2)
{
    struct s_1431fdc10_33 *v1;
    struct s_1431fdc10_35 *v2;
    struct s_1431fdc10_36 *v3;
    void *v4;

    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_145126e40(a1) == 0) {
        return;
    }
    v1 = (struct s_1431fdc10_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (a1->f0x6b8_64 == 0) {
        return;
    }
    v2 = ((struct s_1431fdc10_35 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v2 == NULL || v2->f0x68_32 == 0) {
        return;
    }
    v3 = (struct s_1431fdc10_36 *)v2->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xd0_32 & 0x7ff) == 269) {
        if (sub_1452503d0(((struct s_1452503d0_0 *)(v3))) != 0) {
            v4 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)))) + 4944);
            if ((uint8_t)sub_140611de0(((struct s_140611de0_0 *)(v4)), 0) != 0) {
                *(uint128_t *)a2 = *(uint128_t *)v4;
            }
        }
    }
    return;
}

uint64_t sub_1431fdcc0(struct s_1431fdcc0_0 *a1)
{
    struct s_1431fdcc0_33 *v1;
    struct s_1431fdcc0_36 *v2;
    uint32_t v3;

    v1 = (struct s_1431fdcc0_33 *)sub_145126e40(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1431fdcc0_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (a1->f0x6b8_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1431fdcc0_33 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v1 == NULL || *(uint32_u *)(((char *)((void *)v1)) + 104) == 0) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0xd0_32 & 0x7ff;
    if (v3 != 269) {
        v1 = (struct s_1431fdcc0_33 *)(uint64_t)v3;
    } else {
        v1 = (struct s_1431fdcc0_33 *)sub_1452503d0(((struct s_1452503d0_0 *)(v2)));
        if (v1 != NULL) {
            v1 = (struct s_1431fdcc0_33 *)sub_140611de0(((struct s_140611de0_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156)))) + 4944)), 0);
        }
    }
    return (uint64_t)v1;
}

void sub_1431fdd70(struct s_1431fdd70_0 *a1, struct s_1431fdd70_1 *a2)
{
    uint64_t v1, v3, v5, v7, v9, v10, v15, v16, v17, v18, v24;
    uint32_t v2, v6, v8, v11, v14, v21, v22, v27;
    uint128_t v4;
    struct s_1431fdd70_32 *v12, *v20;
    bool v13, v25, v26;
    void *v19;
    struct s_1431fdd70_34 *v23;
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x14_32;
    v3 = a2->f0x18_64;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v5 = a2->f0x40_64;
    v6 = a2->f0x48_32;
    v7 = a2->f0x8_64;
    v8 = a2->f0x10_32;
    v9 = a2->f0x20_64;
    v10 = a2->f0x28_64;
    v11 = a2->f0x4c_32;
    v12 = (struct s_1431fdd70_32 *)a2->f0x50_64;
    v13 = v12 == NULL;
    if (!v13) {
        v14 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
    }
    v15 = a2->f0x58_64;
    v16 = a2->f0x60_64;
    v17 = a2->f0x68_64;
    v18 = a2->f0x70_64;
    a1->f0x10_32 = 0;
    a1->f0x20_64 = v1;
    a1->f0x30_32 = v8;
    a1->f0x28_64 = v7;
    a1->f0x38_64 = v3;
    a1->f0x34_32 = v2;
    a1->f0x40_64 = v9;
    a1->f0x48_64 = v10;
    v19 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v19 = v4;
    a1->f0x68_32 = v6;
    a1->f0x60_64 = v5;
    a1->f0x6c_32 = v11;
    v20 = (struct s_1431fdd70_32 *)a1->f0x70_64;
    if (v20 != v12) {
        if (!v13) {
            v21 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v20 = (struct s_1431fdd70_32 *)a1->f0x70_64;
        }
        if (v20 != NULL) {
            v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v20, 0)(v20, 1, v9, v10);
            }
        }
        a1->f0x70_64 = (uint64_t)v12;
    }
    a1->f0x78_64 = v15;
    a1->f0x80_64 = v16;
    a1->f0x88_64 = v17;
    a1->f0x90_64 = v18;
    v23 = (struct s_1431fdd70_34 *)sub_1431f8350(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
    if (v23 == NULL || a1->f0x20_32 != 1) {
        v24 = 0;
    } else if ((uint8_t)sub_1431f7c10(v23) == 0) {
        v24 = 0;
    } else {
        local_48 = *(uint128_t *)v19;
        v24 = sub_1431f7c50(v23, *(uint32_u *)(v23->f0x10_64 + 156), &local_48);
    }
    v25 = v23 != NULL;
    v26 = a1->f0x20_32 == 0;
    if ((uint8_t)v24 != 0 || (v25 & v26) != 0) {
        sub_1431f7d90(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)a1->f0x0_64)), ((struct class_1463c1d50 *)(v23->f0x18_64)));
    }
    if (!v13) {
        v27 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v12, 0)(v12, 1); return;
        }
    }
    return;
}

void *sub_1431fdf10(struct s_1431fdf10_0 *a1)
{
    return (void *)(a1->f0x10_32 != 3 ? (uint64_t)&a1->f0x10_32 : (a1->f0xb0_32 != 3 ? (uint64_t)&a1->f0xb0_32 : 0));
}

void sub_1431fdf40(struct s_1431fdf50_0 *a1)
{
    sub_1431fdf50(a1); return;
}

void sub_1431fdf50(struct s_1431fdf50_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x140_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 6;
        do {
            sub_141c58020(((struct s_141c58020_0 *)(a1)));
            a1 = ((struct s_140231120_60 *)(((char *)((void *)a1)) + 64));
            v2 = v2 - 64;
        } while (v2 != 0);
    }
    return;
}

void sub_1431fdf90(struct s_1431fdf90_0 *a1, struct s_1431fdf90_1 *a2, uint64_t a3)
{
    uint64_t r14;
    void *v1, *v2, *v4, *v10, *v11, *v12, *v17, *v22, *v24, *v41, *v43;
    uint8_t v3, v9, v29, v31;
    uint128_t v5, v7, v8, v13, v15, v16, v18, v19, v20, v21, v23, v25, v27, v42, v44, v45;
    uint64_t v6, v30, v33, v35, v36, v38, v40;
    float v14, v26;
    struct s_1431fdf90_33 *v28;
    struct s_145001f10_0 *v32;
    struct s_145001f10_0 *v34;
    uint32_t v37;
    struct s_1431fdf90_38 *v39;
    uint64_t local_2a8;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[32];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[8];
    uint8_t local_1e0[72];
    uint8_t local_198[88];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    local_2a8 = a3;
    v1 = ((char *)((void *)a1)) + 352;
    *(uint64_u *)v1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f8000007f800000;
    v2 = ((char *)((void *)a1)) + 368;
    *(uint64_u *)v2 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x7f8000007f800000;
    v3 = a1->f0x150_8;
    a1->f0x151_8 = v3;
    a1->f0x150_8 = 0;
    v4 = ((char *)((void *)a1)) + 384;
    ((void (*)(FD_ANYARGS))sub_14061b6b0)(v3, a2, a2,   &v5);
    if ((int32_t)a1->f0x140_32 < 1) {
        *(uint32_u *)v4 = v5;
        return;
    }
    v6 = (r14 & 0xffffffffffffff00) | 1;
    *(ptr_u *)&local_278[24] = v2;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
    *(uint32_u *)&local_298[12] = (uint32_t)(uint16_t)v7 | 0x10000;
    v8 = 0x7f7fffff;
    for (;;) {
        v9 = v6 - 1;
        v10 = ((char *)((void *)a1)) + ((uint32_t)v9 << 6);
        v11 = ((char *)(v10)) + 37;
        *(uint8_t *)v11 = 0;
        if (*(uint8_t *)(((char *)(v10)) + 48) != 1) {
            sub_141c58020(((struct s_141c58020_0 *)(v10)));
        } else {
            v12 = ((char *)(v10)) + 16;
            v13 = *(uint128_t *)v12;
            v14 = 1.8f + *(float_u *)(((char *)(v10)) + 8);
            v15 = *(uint32_u *)(((char *)(v10)) + 32);
            v16 = *(uint128_t *)v10;
            v17 = ((char *)((void *)a2)) + 112;
            local_258 = *(uint128_t *)v17;
            sub_144dc3790(&local_258, local_278);
            *(uint64_u *)local_288 = v16;
            *(float_u *)&local_288[8] = v14;
            local_108 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v13, v13, 1, 2, 4, 7))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v16);
            *(uint32_u *)&local_288[12] = (uint32_t)(v16 >> 96);
            v18 = *(uint128_t *)v10;
            local_128 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v19 = *(uint128_t *)local_278;
            local_118 = v18;
            local_138 = v19;
            if (__builtin_expect(!!((uint8_t)sub_1420cd340(&local_138, &local_128, &local_118, local_288, ((uint64_t)(&local_108)), ((uint64_t)(&local_29c)), 0) == 0), 1)) {
                sub_141c58020(((struct s_141c58020_0 *)(v10)));
            } else {
                v20 = local_29c;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = ((char *)(v10)) + 36;
                if (*(uint8_t *)v22 != 1) {
                    v23 = v21;
                } else {
                    v24 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
                    v23 = insert128(v21, as_u32(f32_max_x86(as_f32((uint32_t)v21) - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v24, 8))(v24)), 0.0f)), 0, 32);
                }
                if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v23))) {
                    if ((*(uint8_t *)v11 & 1) == 0) {
                        sub_141c58020(((struct s_141c58020_0 *)(v10)));
                    }
                } else {
                    v25 = v_fmuladd32x4(v_fneg32x4(v21), v13, *(uint128_u *)local_278);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v8) > as_f32((uint32_t)v23))), 1)) {
                        v26 = as_f32((uint32_t)v8) - as_f32((uint32_t)v23);
                        if (!(0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v26), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) goto L_b10;
                    }
                    *(uint128_t *)v1 = v25;
                    *(uint128_t *)*(uint64_u *)&local_278[24] = *(uint128_t *)v12;
                    v8 = v23;
                L_b10:
                    v27 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v12, v25);
                    v28 = (struct s_1431fdf90_33 *)sub_144e63d10(a2->f0x9c_32);
                    v29 = *(uint8_t *)v22;
                    if (v28 == NULL || v29 == 0 || (v28->f0x235_8 & 0x20) != 0) {
                        if (v29 == 0) {
                            sub_141c58020(((struct s_141c58020_0 *)(v10)));
                        }
                    } else {
                        if (*(uint16_u *)(((char *)(v10)) + 46) == 0) {
                            *(ptr_u *)&local_278[16] = v28;
                            *(uint32_u *)local_1e8 = 5;
                            *(uint16_u *)&local_1e8[4] = 257;
                            *(uint8_t *)&local_1e8[6] = 0;
                            *(uint64_u *)local_1e0 = 0xffffffff00000000;
                            *(uint64_u *)&local_1e0[8] = 0xffffffff00000000;
                            *(uint8_t *)&local_1e0[34] = 0;
                            *(uint16_u *)&local_1e0[32] = 256;
                            *(uint64_u *)&local_1e0[16] = 0x3f8000003f800000;
                            *(uint64_u *)&local_1e0[24] = 0x3f80000000000000;
                            *(uint8_t *)&local_1e0[36] = 0;
                            *(uint64_u *)&local_1e0[40] = 0x461c4000;
                            *(uint64_u *)&local_1e0[56] = 0;
                            *(uint64_u *)&local_1e0[64] = 0x3f800000;
                            *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_198 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_198[63] = 0;
                            *(uint128_u *)&local_198[72] = 0;
                            sub_1451986d0(((struct s_14002cd70_0 *)(a2->f0x38_64)), ((struct s_1402c5990_0 *)(local_1e0)));
                            local_228 = *(uint128_t *)v17;
                            sub_144dc3790(&local_228, local_198);
                            v30 = local_2a8;
                            *(uint128_t *)&local_198[16] = v27;
                            if (v30 != 0) {
                                v31 = *(uint8_t *)(local_2a8 + 48);
                                if (v31 == 2) {
                                    v32 = (struct s_145001f10_0 *)sub_144e63d10(a2->f0x9c_32);
                                    if (v32 == NULL) {
                                        v33 = 0;
                                    } else {
                                        v33 = ((uint64_t)(sub_145001f10(v32, 0, 1)));
                                    }
                                    if (v33 != local_2a8) goto L_b36;
                                } else if (v31 != 4) {
                                    if (v31 != 3) goto L_b36;
                                    v34 = (struct s_145001f10_0 *)sub_144e63d10(*(uint32_u *)(local_2a8 + 156));
                                    if (v34 == NULL) goto L_b36;
                                    v35 = ((uint64_t)(sub_145001f10(v34, 0, 1)));
                                    v36 = ((uint64_t)(sub_145001f10(((struct class_14653e240 *)(*(uint64_u *)&local_278[16])), 0, 1)));
                                    if (v35 == 0) goto L_b36;
                                    if (v35 != v36) goto L_b36;
                                }
                                sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(local_2a8 + 56))), ((struct s_1402c5990_0 *)(&local_1e0[8])));
                                *(uint8_t *)&local_1e0[32] = 1;
                                *(uint64_u *)&local_1e0[16] = 0x3f800000;
                            }
                        L_b36:
                            sub_141236280(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), ((struct s_14025a090_1 *)(local_298)), ((struct s_14006aff0_33 *)(local_1e8)));
                            v37 = *(uint32_u *)local_298;
                            *(uint32_u *)(((char *)(v10)) + 44) = v37;
                            v38 = v37;
                        } else {
                            v38 = *(uint32_u *)(((char *)(v10)) + 44);
                        }
                        v39 = (struct s_1431fdf90_38 *)sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v38);
                        if (v39 != NULL) {
                            local_238 = *(uint128_t *)v17;
                            sub_144dc3790(&local_238, local_f8);
                            v40 = *(uint32_u *)&local_298[12];
                            VCALL(v39, 15)(v39, local_f8, v40);
                            local_1f8 = v27;
                            VCALL(v39, 16)(v39, &local_1f8, v40);
                            local_208 = *(uint128_t *)v12;
                            sub_140fd1d90(((struct s_140fd1d90_0 *)(v39)), &local_208);
                            v41 = ((char *)(v10)) + 49;
                            if (*(uint8_t *)v41 == 0) {
                                local_248 = *(uint128_t *)v17;
                                sub_144dc3790(&local_248, &local_218);
                                v42 = v_fsub32x4(*(uint128_t *)v10, local_218);
                                v43 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32);
                                v44 = VCALL(v43, 8)(v43);
                                v45 = v_fmul32x4(v42, (uint128_t)*(uint64_u *)v12);
                                *(uint8_t *)v41 = (uint8_t)(v_fcmp_olt32x4(v44, v23) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), u128(0xff00000003030202, 0x101000000000000))) & 1;
                            }
                            *(ptr_u *)local_298 = a2;
                            *(ptr_u *)local_1e8 = local_298;
                            *(ptr_u *)local_1e0 = (void *)sub_1431fe6b0;
                            *(ptr_u *)&local_1e0[8] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_1e0[16] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1e8)));
                            v39->f0x14_8 = (v39->f0x14_8 & 0xbf) | (*(uint8_t *)v41 << 6);
                        }
                    }
                    *(uint8_t *)v11 = 1;
                }
            }
        }
        if (*(uint32_u *)(((char *)(v10)) + 40) - 1 < *(uint32_u *)&g_14abbef44) {
            sub_141c57ff0(a1, v9);
        }
        if ((int32_t)a1->f0x140_32 > (uint8_t)v6) {
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + 1);
        } else {
            break;
        }
    }
    *(uint32_u *)v4 = v5;
    return;
}

void sub_1431fe6b0(void *a1)
{
    sub_1415a7a10(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156)) + 8), ((struct s_140003c30_33 *)(&g_14ab440c8))); return;
}

int32_t sub_1431fe6e0(void *a1, uint32_t a2, uint32_t a3, struct s_1431fe6e0_3 *a4)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v6;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 37) != 1), 0)) {
        return 0;
    }
    v2 = a4->f0x4_32;
    v3 = a4->f0x0_32;
    v4 = ((char *)(a1)) + ((uint64_t)a3 << 6);
    v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v1)) + 20), (uint128_t)*(uint32_u *)(((char *)(v4)) + 20), 0, 4, 2, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v1)) + 16), (uint128_t)*(uint32_u *)(((char *)(v4)) + 16), 0, 4, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v6 = v_select32x4(v_fcmp_olt32x4(v5, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v5, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    return as_f32((uint32_t)v6) != as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
}

void sub_1431fe770(struct s_1431fe770_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    uint64_t v4;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    if (!(a1->f0x140_32 > 1)) {
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 352);
    } else {
        v1 = *(uint128_t *)a1;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        local_58 = v1;
        local_78 = v2;
        local_88 = v3;
        sub_1401bc9c0(&local_48, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(local_98)), ((uint64_t)(local_38)));
        if (local_48 != 0) {
            *(uint32_u *)&local_98[8] = a1->f0x168_32;
            v4 = (uint64_t)local_98;
        } else {
            v4 = (uint64_t)a1 + 352;
        }
        v5 = *(uint128_t *)v4;
    }
    *(uint128_t *)a2 = v5;
    return;
}

void sub_1431fe840(uint64_t a1, struct s_144ffb1c0_3 *a2, struct s_1431fe840_2 *a3)
{
    if (a2 == NULL) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0x78a8ed32, 1);
    sub_1402f0770(((struct class_14633aab0 *)(a3->f0x50_64)), 0x32a4aad2, a2); return;
}

void class_1463d5980::vf17(void *a2)
{
    struct s_1431fe890_32 *v1;
    struct s_1411ae720_3 *v2;

    v1 = (struct s_1431fe890_32 *)VCALL(a2, 62)(a2);
    v2 = (struct s_1411ae720_3 *)this->f0x60_64;
    sub_1411ae210(((struct s_140ca9500_33 *)(*(uint64_u *)(this->f0x80_64 + 24))), v1, v2, a2, ((uint64_t)(((char *)((void *)this)) + 216)));
    sub_1411ae2e0(((struct s_140ca9500_33 *)(*(uint64_u *)(this->f0x80_64 + 32))), v1, v2, a2, ((uint64_t)(((char *)((void *)this)) + 228)));
    if (this->f0xf0_32 == 0) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xd6cdb6aa, 1);
    sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0x8699fe5b, this->f0xf0_32); return;
}

void class_1463d5a10::vf17(void *a2)
{
    struct s_140ed2070_1 *v1;

    v1 = (struct s_140ed2070_1 *)VCALL(a2, 62)(a2);
    sub_1411ae210(((struct s_140ca9500_33 *)(*(uint64_u *)(this->f0x80_64 + 24))), v1, ((struct s_1411adf70_3 *)(this->f0x60_64)), a2, ((uint64_t)(((char *)((void *)this)) + 136)));
    sub_140ed2070(*(uint8_t *)(this->f0x80_64 + 40), v1); return;
}

void class_1463d5a10::vf15(struct s_140ca9500_1 *a2, uint128_t a3)
{
    if (this->f0x80_64 == 0) {
        return;
    }
    sub_140ca96f0(((struct s_140215660_0 *)(((char *)((void *)this)) + 16)), a2, a3); return;
}

void class_1463d5a10::sub_1431fe9c0(uint32_t a2, struct s_1431fe9c0_2 *a3, struct s_1431fe9c0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1431fe9c0_36 *v1;
    uint32_t v2, v18, v31, v42, v48;
    uint64_t v3, v13, v14, v15, v16, v19, v26, v27, v28, v29, v32;
    void *v4, *v5, *v8, *v11, *v20, *v22, *v23, *v24, *v33, *v35, *v36, *v37, *v40, *v41, *v43, *v44,
        *v46, *v47, *v49, *v50, *v51, *v53;
    struct s_1431fe9c0_2 *v6, *v9;
    struct s_1404b2810_1 *v7, *v10;
    struct s_1431fe9c0_32 *v12;
    bool v17, v30;
    struct s_1431fe9c0_33 *v21, *v38;
    struct s_1431fe9c0_34 *v25;
    struct s_1431fe9c0_35 *v34, *v39;
    int32_t v45, v52;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1431fe9c0_36 *)a5;
    v2 = a6;
    v3 = a7;
    this->f0x10_64 = (uint64_t)a3;
    v4 = (void *)a3->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x2aba1eec)   != 0) {
        v5 = *(ptr_u *)(this->f0x10_64 + 32);
        VCALL(v5, 1)(v5, 0x2aba1eec);
    }
    v6 = (struct s_1431fe9c0_2 *)this->f0x10_64;
    v7 = (struct s_1404b2810_1 *)a4->f0x0_64;
    v8 = ((char *)((void *)this)) + 24;
    local_50 = (uint64_t)v8;
    sub_1402104d0(((struct class_146657060 *)(v8)), v7, ((char *)((void *)v6)) + 40, 0);
    v9 = (struct s_1431fe9c0_2 *)this->f0x10_64;
    v10 = (struct s_1404b2810_1 *)a4->f0x0_64;
    v11 = ((char *)((void *)this)) + 120;
    local_48 = (uint64_t)v11;
    sub_1402104d0(((struct class_146657060 *)(v11)), v10, ((char *)((void *)v9)) + 44, 0);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((struct s_1400535c0_34 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            v22 = ((char *)((void *)v21)) + 216;
            v23 = ((char *)((void *)v21)) + 8;
            *(v256_u *)v23 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v21)) + 200) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v21)) + 72) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v21)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v21)) + 104) = v256(0, 0, 0, 0);
            v24 = ((char *)((void *)v21)) + 136;
            *(v256_u *)v24 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v21)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)v22 = v256(0, 0, 0, 0);
            *(uint8_t *)v23 = 2;
            v21->f0x0_64 = (uint64_t)&g_1463d5980;
            *(uint32_u *)(((char *)((void *)v21)) + 20) = 0x1cf8c46;
            *(uint32_u *)(((char *)((void *)v21)) + 28) = 0xbf800000;
            *(v256_u *)(((char *)((void *)v21)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v21)) + 90) = v256(0, 0, 0, 0);
            *(uint64_u *)v24 = 0x7f8000007f800000;
            *(v256_u *)(((char *)((void *)v21)) + 176) = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)v21)) + 208) = 0;
            sub_1408e49b0(((struct s_1408e49b0_0 *)(v22)));
            sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)v21)) + 228)));
            *(uint32_u *)(((char *)((void *)v21)) + 240) = 0;
            v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
            v26 = v25->f0x20_64;
            for (;;) {
                if ((uint32_t)v26 == 0x1fffe) break;
                v27 = (uint64_t)(uint32_t)v26 << 2;
                v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
                v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
                v30 = v26 == v29;
                if (v26 == v29) {
                    v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
                    v32 = v25->f0x28_64 + v27;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
                    v33 = (void *)v25->f0x0_64;
                    if (v33 == NULL) break;
                    v34 = ((struct s_1400535c0_34 *)(((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26));
                    if (v25->f0x18_64 != 0) {
                        sub_14004c030(v25, v34);
                    }
                    v35 = ((char *)((void *)v34)) + 216;
                    v36 = ((char *)((void *)v34)) + 8;
                    *(v256_u *)v36 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v34)) + 200) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v34)) + 72) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v34)) + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v34)) + 104) = v256(0, 0, 0, 0);
                    v37 = ((char *)((void *)v34)) + 136;
                    *(v256_u *)v37 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v34)) + 168) = v256(0, 0, 0, 0);
                    *(v256_u *)v35 = v256(0, 0, 0, 0);
                    *(uint8_t *)v36 = 2;
                    v34->f0x0_64 = (uint64_t)&g_1463d5980;
                    *(uint32_u *)(((char *)((void *)v34)) + 20) = 0x1cf8c46;
                    *(uint32_u *)(((char *)((void *)v34)) + 28) = 0xbf800000;
                    *(v256_u *)(((char *)((void *)v34)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v34)) + 90) = v256(0, 0, 0, 0);
                    *(uint64_u *)v37 = 0x7f8000007f800000;
                    *(v256_u *)(((char *)((void *)v34)) + 176) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v34)) + 208) = 0;
                    sub_1408e49b0(((struct s_1408e49b0_0 *)(v35)));
                    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)v34)) + 228)));
                    *(uint32_u *)(((char *)((void *)v34)) + 240) = 0;
                    v38 = (struct s_1431fe9c0_33 *)this->f0xd8_64;
                    if (v38 != NULL) {
                        VCALL(v38, 0)(v38, 1);
                    }
                    this->f0xd8_64 = (uint64_t)v21;
                    v39 = (struct s_1431fe9c0_35 *)this->f0xe0_64;
                    if (v39 != NULL) {
                        VCALL(v39, 0)(v39, 1);
                    }
                    this->f0xe0_64 = (uint64_t)v34;
                    sub_1411adf70(((struct class_1463d5980 *)(v21)), a2, ((struct s_140ca9500_32 *)(*(uint64_u *)(this->f0x10_64 + 24))), ((struct s_1411adf70_3 *)(a4)), ((uint64_t)(v8)), v2, v3);
                    sub_1411adf70(((struct class_1463d5980 *)(v34)), a2, ((struct s_140ca9500_32 *)(*(uint64_u *)(this->f0x10_64 + 32))), ((struct s_1411adf70_3 *)(a4)), ((uint64_t)(v11)), v2, v3);
                    sub_140210530(((struct class_14633aab0 *)(v1->f0x50_64)), ((struct class_14633aab0 *)(this->f0x68_64)), 0xd13bebf5);
                    sub_140210530(((struct class_14633aab0 *)(v1->f0x50_64)), ((struct class_14633aab0 *)(this->f0xc8_64)), 0xf8461956);
                    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xfef6f7a9, 1);
                    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xa444c246, 1);
                    v40 = (void *)a4->f0xf30_64;
                    if (v40 == NULL) {
                        sub_140ed2070(*(uint8_t *)(this->f0x10_64 + 48), v1); return;
                    }
                    v41 = *(ptr_u *)(this->f0x10_64 + 24);
                    if (((int32_t (*)(FD_ANYARGS))VCALL(v41, 4))(v41)   >= 1) {
                        v42 = 0;
                        for (;;) {
                            v43 = *(ptr_u *)(this->f0x10_64 + 24);
                            v44 = (void *)VCALL(v43, 5)(v43, v42);
                            if (v44 == NULL) goto continue_b26;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44, 0x1b1e222)   == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44, 0xbbc106f1)   == 0) goto continue_b26;
                            }
                            sub_142006e40(((struct s_145268e20_0 *)(((char *)(v40)) + 448)), ((struct s_1400196d0_0 *)(v8)));
                            goto L_b29;
                        continue_b26:
                            v45 = v42 + 1;
                            v46 = *(ptr_u *)(this->f0x10_64 + 24);
                            if (v45 < ((int32_t (*)(FD_ANYARGS))VCALL(v46, 4))(v46)) {
                                v42 = v45;
                            } else {
                                break;
                            }
                        }
                    }
                L_b29:
                    v47 = *(ptr_u *)(this->f0x10_64 + 32);
                    if (((int32_t (*)(FD_ANYARGS))VCALL(v47, 4))(v47)   < 1) {
                        sub_140ed2070(*(uint8_t *)(this->f0x10_64 + 48), v1); return;
                    }
                    v48 = 0;
                    for (;;) {
                        v49 = *(ptr_u *)(this->f0x10_64 + 32);
                        v50 = (void *)VCALL(v49, 5)(v49, v48);
                        if (v50 == NULL) goto continue_b34;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 1))(v50, 0x1b1e222)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 1))(v50, 0xbbc106f1)   == 0) goto continue_b34;
                        }
                        v51 = ((char *)(v40)) + 448;
                        sub_142006e40(((struct s_145268e20_0 *)(v51)), ((struct s_1400196d0_0 *)(v11)));
                        sub_140ed2070(*(uint8_t *)(this->f0x10_64 + 48), v1); return;
                    continue_b34:
                        v52 = v48 + 1;
                        v53 = *(ptr_u *)(this->f0x10_64 + 32);
                        if (v52 < ((int32_t (*)(FD_ANYARGS))VCALL(v53, 4))(v53)) {
                            v48 = v52;
                        } else {
                            break;
                        }
                    }
                    sub_140ed2070(*(uint8_t *)(this->f0x10_64 + 48), v1); return;
                }
                v26 = v30 ? v26 : v29;
            }
            __trap("bp");
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void class_1463cb580::vf2(void *a2, uint128_t a3)
{
    if (this->f0xd8_64 == 0 || this->f0xe0_64 == 0 || this->f0x10_64 == 0) {
        return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x68_64)), *(uint32_u *)a2, a3);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0xc8_64)), *(uint32_u *)a2, a3); return;
}

void class_1463cb580::vf3(void *a2, uint8_t a3)
{
    if (this->f0xd8_64 == 0 || this->f0xe0_64 == 0 || this->f0x10_64 == 0) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(this->f0x68_64)), *(uint32_u *)a2, a3);
    sub_14025cea0(((struct class_14633aab0 *)(this->f0xc8_64)), *(uint32_u *)a2, a3); return;
}

void class_1463cb580::vf4(void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0xd8_64 != 0 && this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
        local_28 = *(uint128_t *)a3;
        sub_14042f410(((struct class_14633aab0 *)(this->f0x68_64)), *(uint32_u *)a2, &local_28);
        local_38 = *(uint128_t *)a3;
        sub_14042f410(((struct class_14633aab0 *)(this->f0xc8_64)), *(uint32_u *)a2, &local_38);
    }
    return;
}

void class_1463cb580::vf5(void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0xd8_64 != 0 && this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
        local_28 = *(uint128_t *)a3;
        sub_142bcbe10(((struct class_14633aab0 *)(this->f0x68_64)), *(uint32_u *)a2, &local_28);
        local_38 = *(uint128_t *)a3;
        sub_142bcbe10(((struct class_14633aab0 *)(this->f0xc8_64)), *(uint32_u *)a2, &local_38);
    }
    return;
}

void class_1463cb580::vf6(void *a2, uint32_t a3)
{
    if (this->f0xd8_64 == 0 || this->f0xe0_64 == 0 || this->f0x10_64 == 0) {
        return;
    }
    sub_140210950(((struct class_14633aab0 *)(this->f0x68_64)), *(uint32_u *)a2, a3);
    sub_140210950(((struct class_14633aab0 *)(this->f0xc8_64)), *(uint32_u *)a2, a3); return;
}

void class_1463cb580::vf7(void *a2, uint128_t a3)
{
    if (this->f0xd8_64 == 0 || this->f0xe0_64 == 0 || this->f0x10_64 == 0) {
        return;
    }
    sub_14143a190(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 24)), a2, a3);
    sub_14143a190(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 120)), a2, a3); return;
}

void class_1463cb580::vf8(void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0xd8_64 != 0 && this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
        local_28 = *(uint128_t *)a3;
        sub_142bcc0b0(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 24)), a2, &local_28);
        local_38 = *(uint128_t *)a3;
        sub_142bcc0b0(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 120)), a2, &local_38);
    }
    return;
}

void class_1463cb580::vf9(void *a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0xd8_64 != 0 && this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
        local_28 = *(uint128_t *)a3;
        sub_142bcc060(((struct class_146657060 *)(((char *)((void *)this)) + 24)), a2, &local_28);
        local_38 = *(uint128_t *)a3;
        sub_142bcc060(((struct class_146657060 *)(((char *)((void *)this)) + 120)), a2, &local_38);
    }
    return;
}

void class_1463cb580::vf10(void *a2, uint32_t a3)
{
    if (this->f0xd8_64 == 0 || this->f0xe0_64 == 0 || this->f0x10_64 == 0) {
        return;
    }
    sub_14042f450(((struct class_146657060 *)(((char *)((void *)this)) + 24)), a2, a3);
    sub_14042f450(((struct class_146657060 *)(((char *)((void *)this)) + 120)), a2, a3); return;
}

void class_1463cb580::vf13(struct s_140034e90_1 *a2)
{
    sub_1431fe840(__noarg, a2, ((struct s_1402018a0_1 *)(((char *)((void *)this)) + 120))); return;
}

void sub_1431ff290(void)
{
    sub_14521d2a0(((struct s_140b0ad20_0 *)(&g_149e39bb8))); return;
}

int8_t sub_1431ff2a0(struct s_1431ff460_0 *a1, uint32_t a2, uint8_t a3)
{
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_1431ff2a0_36 *v3;
    uint32_t v4, v5;
    struct s_140ec24d0_0 *v6;
    struct s_1431ff2a0_34 *v7;
    uint8_t local_65[1];
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[32];

    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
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
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v6 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
    *(ptr_u *)local_50 = local_65;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[8] = (void *)sub_1431ff440;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_140ec24d0(v6, ((struct s_140ec24d0_1 *)(local_60)), a2, ((struct s_140007b80_0 *)(local_50)), 1);
    v7 = ((struct s_140bc9830_35 *)(*(ptr_u *)&local_60[8]));
    if (v7 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_64 = v7->f0x14_32;
        sub_1431ff460(a1, 1, v7->f0xc_32, v7->f0x10_32, ((uint64_t)(&local_64)), a3);
    }
    return v7 != NULL;
}

int8_t sub_1431ff440(uint64_t a1, uint64_t a2, void *a3)
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   == 12;
    return v1;
}

void sub_1431ff460(struct s_1431ff460_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1431ff460_32 *v1, *v9, *v12, *v13;
    uint64_t v2, v16;
    void *v3;
    struct s_14013fb30_0 *v4;
    uint8_t v5, v6, v11, v14;
    bool v7, v15;
    uint16_t v8;
    struct s_1431ff460_34 *v10;
    struct s_1431ff460_36 *v17;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    local_58 = a3;
    local_54 = a4;
    v1 = (struct s_1431ff460_32 *)a1->f0x0_64;
    v2 = sub_144e6ea40(*(uint32_u *)(v1->f0x0_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a5;
    v4 = (struct s_14013fb30_0 *)sub_144e6e9f0(((void *)(v2)));
    v5 = *(uint32_u *)v3;
    v6 = a1->f0x14_8 ^ v5;
    if ((v5 & 2) != 0) {
        sub_1431ff760(v1, a4);
    }
    v7 = a2 == 2;
    v8 = v7 ? a2 : 0x8000;
    sub_1404b8950(v4, 0x5537f5bf, &local_58, v8);
    if (a1->f0xc_8 != 1 || ((v6 | (a1->f0x10_32 != a3)) & 1) != 0 || (!v7 && a1->f0x20_8 != 0)) {
        sub_1411da660(a1);
        a1->f0x1c_32 = 5;
        a1->f0x20_8 = 0;
        v9 = (struct s_1431ff460_32 *)a1->f0x0_64;
        if ((v5 & 1) == 0) {
            if (v9->f0xf50_64 == (uint64_t)a1) {
                sub_140997df0(v9);
            }
        } else {
            v10 = (struct s_1431ff460_34 *)sub_1404f8b30(((struct s_1400016d0_33 *)(v9->f0x0_64)));
            if (v10 != NULL) {
                sub_140998110(((struct s_1402bbcf0_0 *)(a1->f0x0_64)), v10->f0x168_64, a1);
            }
            sub_14155f460(a1);
        }
        v11 = a6;
        sub_1411da630(((struct s_1402bbcf0_0 *)(a1->f0x0_64)));
        v12 = (struct s_1431ff460_32 *)a1->f0x0_64;
        v12->f0x42ed_8 = 1;
        sub_1431fd100(((struct s_1431fd100_0 *)(v12)));
        sub_140a00ca0(((struct s_140030170_0 *)(a1->f0x0_64)));
        v13 = (struct s_1431ff460_32 *)a1->f0x0_64;
        v13->f0x43f8_8 = 1;
        if (v13->f0x168_64 != 0) {
            v13->f0x168_64 = 0;
            sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)v13)) + 368)));
            v13 = (struct s_1431ff460_32 *)a1->f0x0_64;
        }
        sub_1409981c0(v13, 0);
        if (v11 != 0) {
            *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156)))) + 98) = 1;
        }
        sub_1431ff7c0(((struct s_1400feec0_32 *)(((char *)((void *)a1)) + 12)), &local_58);
    }
    v14 = *(uint32_u *)a5;
    sub_14013fb30(v4, local_50, 0xcb4b6a55);
    if (v7 || *(uint32_u *)local_50 != a4) {
        v15 = (v14 & 4) != 0;
        if (v15) {
            sub_1402191e0(v4, 0xa062c3e9);
        } else {
            *(uint8_t *)local_50 = 1;
            sub_140264ac0(v4, 0xa062c3e9, local_50, v8);
        }
        sub_1404b8950(v4, 0xcb4b6a55, &local_54, v8);
        if (a2 == 2) {
            v16 = sub_142006e50(a1);
            v17 = (struct s_1431ff460_36 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156));
            v17->f0x175_8 = v17->f0x175_8 | 0x20;
            *(uint64_u *)&local_50[8] = 2;
            *(uint64_u *)local_50 = 0x3f000000bf800000;
            sub_140e232d0(v17, (uint32_t)v16, 0, 0.25f, 3, 8, ((uint64_t)(local_50)));
            if (!v15) {
                *(uint8_t *)local_50 = 1;
                sub_140264ac0(v4, 0x2e43e7a8, local_50, 2);
            }
            sub_140fc8c50(((struct s_140030170_0 *)(a1->f0x0_64)));
            sub_1411ca070(((struct s_140030170_0 *)(a1->f0x0_64)));
            sub_141791950(((struct s_1402bbcf0_0 *)(a1->f0x0_64)), 0);
            ((void (*)(FD_ANYARGS))sub_1431fda60)(a1->f0x0_64, 0);
            *(uint8_t *)(a1->f0x0_64 + 0x42eb) = 1;
            sub_142006ef0(a1, v4);
        }
    }
    a1->f0x14_32 = *(uint32_u *)a5;
    a1->f0x8_32 = a2;
    return;
}

void sub_1431ff760(void *a1, int32_t a2)
{
    uint64_t v1;
    struct s_1404b8950_0 *v2;
    uint8_t local_1c[8];
    uint32_t local_14;

    sub_1431ff7e0(((struct s_14002cac0_1 *)(local_1c)), (uint32_t)a2);
    if (*(uint8_t *)local_1c == 1) {
        v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156));
        if (v1 != 0) {
            v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
            local_14 = *(uint32_u *)&local_1c[4];
            sub_1404b8950(v2, 0x648cde51, &local_14, 0x8000);
        }
    }
    return;
}

struct s_1431ff7c0_0 *sub_1431ff7c0(struct s_1431ff7c0_0 *a1, void *a2)
{
    if (a1->f0x0_8 == 0) {
        a1->f0x0_8 = 1;
    }
    a1->f0x4_32 = *(uint32_u *)a2;
    return a1;
}

void sub_1431ff7e0(struct s_1431ff7e0_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 > -361985289), 0)) {
        if (a2 == -361985288) {
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 3;
            return;
        }
        if (__builtin_expect(!!(a2 == 626957448), 0)) {
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 1;
            return;
        }
        if (a2 == 1872971840) {
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 2;
            return;
        }
    } else {
        if (__builtin_expect(!!(a2 == -1530260698), 0)) {
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 0;
            return;
        }
        if (a2 == -1194540231) {
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 4;
            return;
        }
        if (__builtin_expect(!!(a2 == -909968490), 1)) {
            a1->f0x0_8 = 1;
            a1->f0x4_32 = 5;
            return;
        }
    }
    a1->f0x0_8 = 0;
    a1->f0x4_8 = 0;
    return;
}

void sub_1431ff870(struct s_1431ff460_0 *a1)
{
    uint32_t local_c;

    local_c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_c = 0;
    }
    sub_1431ff460(a1, 2, 0x4f485502, 0x89f230a2, ((uint64_t)(&local_c)), 0);
    return;
}

void sub_1431ff8f0(struct s_1431ff8f0_0 *a1)
{
    sub_1411da5c0(a1, 1);
    *(uint8_t *)(a1->f0x0_64 + 0x42ed) = 1;
    return;
}

uint128_t sub_1431ff910(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v2;
    uint128_t v3;

    v1 = f32_sqrt(as_f32((uint32_t)a1 & 0x7fffffff));
    v2 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f - v1), 0, 32), insert128(0xbf800000, as_u32(-1.0f / (v1 + -1.000001f)), 0, 32))), as_f32((uint32_t)a2) - a3, a3);
    if (!(as_f32((uint32_t)a2) > a3)) {
        v3 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)a2)) * (a3 + -1.0f) / (1.0f - v2) + 1.0f), 0, 32);
    } else {
        v3 = insert128(a2, as_u32(as_f32((uint32_t)a2) * a3 / f32_max_x86(v2, 1.1920929e-7f)), 0, 32);
    }
    return v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32));
}

float sub_1431ff9c0(uint128_t a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1;

    v1 = as_f32((uint32_t)sub_1431ff910(a1, a2, a3)) * a4;
    return v1;
}

int8_t sub_1431ff9f0(uint32_t a1)
{
    return a1 == 0x6fa34840;
}

int8_t sub_1431ffa00(uint32_t a1)
{
    struct s_1431ffa00_33 *v1;

    if ((uint8_t)sub_144e238f0(a1) != 0) {
        v1 = (struct s_1431ffa00_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1632))), 14);
        if (v1 != NULL) {
            return v1->f0x1d8_8 & 1;
        }
    }
    return 0 & 1;
}

float sub_1431ffa40(uint128_t a1, float a2, uint8_t a3)
{
    if (a3 != 0) {
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) - a2), 0, 32);
    }
    return as_f32((uint32_t)a1) * 0.017453292f;
}

uint128_t sub_1431ffa60(uint128_t a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4;

    v1 = as_f32((uint32_t)a1) - a2;
    v2 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    if (!(v2 > 3.1415927f)) {
        v3 = insert128(a1, as_u32(v1), 0, 32);
    } else {
        v4 = insert128(0x40c90fdb, as_u32(6.2831855f - v2), 0, 32);
        v3 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(v1 <= 0.0f), 0, 32), v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    }
    return v3;
}

int8_t sub_1431ffaa0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;

    v1 = sub_1431ffa60(a2, a1);
    v2 = insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32);
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v1)) & 0x3f800000;
    v4 = sub_1431ffa60(a3, a1);
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v4)) & 0x3f800000;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32), 0xbf800000, v5);
    if (!(0.0f > as_f32((uint32_t)v4))) {
        v7 = as_f32((uint32_t)v5);
    } else {
        v7 = as_f32((uint32_t)v6 ^ 0x80000000);
    }
    v8 = v_select32x4(v2, 0xbf800000, v3);
    if (1e-12f >= v7) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (1e-12f >= as_f32((uint32_t)v_select32x4(v2, v8 ^ u128(0x8000000080000000, 0x8000000080000000), v3))) {
            return rax;
        }
    }
    if (!f32_lessgreater(as_f32((uint32_t)v6), as_f32((uint32_t)v8)) && !f32_unordered(as_f32((uint32_t)v6), as_f32((uint32_t)v8))) {
        rax = 0;
        return rax;
    }
    if (f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1)) >= 1.5707964f) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) >= 1.5707964f);
    return rax;
}

int32_t sub_1431ffc00(float a1)
{
    return !(0.0f > a1) ? (uint32_t)(a1 > 0.0f) << 1 : 3;
}

int32_t sub_1431ffc20(struct s_1431ffc20_0 *a1)
{
    struct s_1431ffc20_32 *v1;

    v1 = (struct s_1431ffc20_32 *)a1->f0x2688_64;
    if (v1 == NULL) {
        return 0;
    }
    return (uint32_t)v1->f0x171_8 & 3;
}

float sub_1431ffc40(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_14027f120_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    local_c = 0;
    v1 = (struct s_14027f120_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14027f120(v1, a2 != 0 ? (uint64_t)0x16180dbc2 : 0x1ce6eff0e, &local_c);
        v2 = as_u32(as_f32(local_c) * 0.017453292f);
    }
    return as_f32(v2);
}

uint64_t sub_1431ffca0(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_14027f120_0 *v1;
    float v2, v3;
    uint64_t v4;
    uint32_t local_28;
    uint32_t local_24;

    local_28 = 0x41200000;
    local_24 = 0x41200000;
    v1 = (struct s_14027f120_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = 10.0f;
        v3 = 10.0f;
    } else {
        v4 = a2 == 0 ? (uint64_t)0x18e10e3b0 : 0x1a94de538;
        sub_14027f120(v1, a2 != 0 ? (uint64_t)0x144d147a8 : 0x1f1f48905, &local_24);
        sub_14027f120(v1, v4, &local_28);
        v2 = as_f32(local_24);
        v3 = as_f32(local_28);
    }
    return ((uint64_t)as_u32(f32_min_x86(v3, 120.0f) * 0.017453292f) << 32) | as_u32(f32_min_x86(v2, 120.0f) * 0.017453292f);
}

void sub_1431ffd70(struct s_1431ffd70_0 *a1, float a2, float a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_1431ffd70_32 *v2;
    struct s_1431ffd70_33 *v4;
    uint128_t v5, v8, v9, v13, v17, v19;
    int32_t v6, v7;
    float v10, v11, v12, v14, v15, v16, v18;
    uint8_t v20;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = (void *)a5;
    v2 = (struct s_1431ffd70_32 *)sub_1450bd950(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x2148_64;
    }
    *(uint8_t *)v1 = 0;
    v4 = (struct s_1431ffd70_33 *)sub_144f3a1d0(a1->f0x9c_32);
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        local_e8 = *(uint128_t *)(((char *)(v3)) + 0x30520);
        sub_140e1acf0(a1, &local_e8, local_f8, &local_108, 0, 1, 1);
        v5 = local_108;
        v6 = v4->f0x17e8_32;
        v7 = v6 == 1 ? v6 : (int32_t)-(int32_t)(v6 != -1);
        v8 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = atan2f(v5, v_shuffle32x4(v8, v8, 1, 1, 7, 7));
        v10 = f32_fma((float)v7, 2.0f, -1.0f);
        v11 = f32_fma(-v10, a3, as_f32((uint32_t)v9));
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))) - a2;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, 0xc0490fdb));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = insert128(0x40000000, as_u32(v10 * as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32)))), 0, 32);
        v20 = (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)(uint32_t)a4 ^ u128(0x8000000080000000, 0x8000000080000000), v19) & (uint32_t)v_fcmp_ole32x4(v19, (uint128_t)(uint32_t)(a4 >> 32))) & 1;
        *(uint8_t *)v1 = v20;
    }
    return;
}

int32_t sub_1431fffe0(struct s_1406ffbb0_0 *a1, struct s_1431fffe0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x18_32;
    v2 = (uint8_t)sub_142006f50(a1) != 0 ? v1 : 0;
    if ((a2->f0x1bc_8 & 2) != 0) {
        return sub_143200020(a1);
    }
    return v2;
}

int8_t sub_143200020(struct s_1406ffbb0_0 *a1)
{
    uint128_t v1;
    bool v2;

    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 1, -1.0f, -1.0f, 1,   &v1);
    v2 = (uint32_t)sub_1406ffe30(a1, 1, v1) != 0;
    return v2;
}

int8_t sub_143200060(struct s_140140130_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_140140130(a1, 0xb58b80d7, &local_30);
    v2 = local_30;
    v3 = sub_140140130(a1, 0x10adda23d, &local_2c);
    return (uint8_t)v3 & (uint8_t)v1 & (v2 > 0) & ((int32_t)local_2c > 0);
}

void sub_1432000d0(struct s_143200250_0 *a1, struct s_1432000d0_1 *a2, void *a3, void *a4)
{
    struct s_1432000d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    *(uint64_u *)a3 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)a4 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x7f8000007f800000;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1432000d0_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (((v1 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    sub_143200250(a1, &local_b8);
    sub_145310bd0(v1, local_88);
    sub_140686e30(v1->f0x8_64, local_a8);
    v2 = *(uint128_t *)local_88;
    v3 = *(uint128_t *)&local_88[48];
    v4 = *(uint128_t *)&local_88[16];
    v5 = *(uint128_t *)&local_88[32];
    v6 = v_fadd32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)local_a8);
    v7 = *(uint32_u *)local_a8;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) * 0.5f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)&local_a8[16];
    v11 = local_b8;
    v12 = v_fmuladd32x4(v5, 0, v_fmuladd32x4(v9, v4, v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3)));
    v13 = v_fsub32x4(v11, v12);
    v14 = v_fmuladd32x4(0, v5, v_fmuladd32x4(v9, v4, v_fmuladd32x4(v2, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3)));
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fsub32x4(v11, v14);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
        v20 = v12;
        v12 = v14;
        v14 = v20;
    }
    *(uint128_t *)a3 = v14;
    *(uint128_t *)a4 = v12;
    return;
}

void sub_143200250(struct s_143200250_0 *a1, void *a2)
{
    uint32_t v1, v6, v7;
    struct s_143200250_32 *v2;
    struct s_143200250_33 *v3;
    uint64_t v4;
    struct s_140140130_0 *v5;
    int32_t v8;
    void *v9;
    uint128_t v10;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143200250_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_143200250_33 *)v2->f0x2148_64;
    }
    v4 = sub_144e6ea40(v1);
    if (((v3 == NULL) | (v4 == 0)) != 0) {
        return;
    }
    v5 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v4)));
    if ((uint8_t)sub_140140130(v5, 0xfb3384e2, local_48) == 0) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)local_48;
    }
    if ((uint8_t)sub_140140130(v5, 0xbbe1b626, local_48) == 0) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)local_48;
    }
    if (__builtin_expect(!!(((v7 == v6) & (v7 != -1)) != 1), 0)) {
        return;
    }
    v8 = v3->f0x308d4_32;
    if (v8 < 1) {
        return;
    }
    v9 = ((char *)((void *)v3)) + 0x308e0;
    if (v6 == 0) {
        *(uint128_t *)local_48 = 0;
        sub_144e2cfb0(((struct s_1402b1050_0 *)(v9)), &local_38, local_48);
        v10 = local_38;
    } else {
        *(uint64_u *)local_48 = 0x3f8000003f800000;
        *(uint64_u *)&local_48[8] = 0x3f8000003f800000;
        sub_144e2cfb0(((struct s_1402b1050_0 *)(((char *)(v9)) + (int64_t)v8 * 80 - 80)), &local_38, local_48);
        v10 = local_38;
    }
    *(uint128_t *)a2 = v10;
    return;
}

void *sub_143200380(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_1492de700;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492de6f8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + (v3 * 9 + v3 * 18 + v3);
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 28;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1) && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 4;
    }
    return NULL;
}

uint64_t sub_1432003f0(struct s_1432003f0_0 *a1, struct s_1432003f0_1 *a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2;
    struct s_140066b50_0 *v3;
    struct s_1432003f0_32 *v4;
    struct s_1432003f0_33 *v5;
    bool v7;
    struct s_1432003f0_35 *v9;
    struct s_1432003f0_36 *v10;
    struct s_1432003f0_37 *v11;

    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_1432003f0_32 *)sub_144d9f7c0(v1);
    if (v4 == NULL || v3 == NULL || v4->f0x1eb0_64 == 0) {
        return sub_14192b070(a1, a2);
    }
    v5 = (struct s_1432003f0_33 *)sub_144edcc30(a2, 0);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (struct s_1432003f0_33 *)v5->f0x10_64;
    v6 = *(uint32_u *)(((char *)((void *)v5)) + 840);
    if (((uint8_t)v6 & 0x10) != 0 || (*(uint8_t *)(((char *)((void *)v5)) + 844) & 0x20) != 0) {
        if ((uint8_t)sub_140066b50(v3, 0xc5ed8095) != 0) {
            if ((uint8_t)sub_140066b50(v3, 0x16120656) != 0) {
                v7 = (v6 >> 10) & 1;
                v8 = 0xdf10e9ce;
                v5 = (struct s_1432003f0_33 *)0x4265330f;
                a1->f0x40_32 = v7 ? v8 : (uint32_t)(uint64_t)v5;
                return (uint64_t)v5;
            }
            if ((uint8_t)sub_140066b50(v3, 0x232a30f9) != 0) {
                v7 = (v6 >> 10) & 1;
                v8 = 0xdf10e9ce;
                v5 = (struct s_1432003f0_33 *)0x4265330f;
                a1->f0x40_32 = v7 ? v8 : (uint32_t)(uint64_t)v5;
                return (uint64_t)v5;
            }
        }
        v9 = (struct s_1432003f0_35 *)sub_144efb270(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_1432003f0_36 *)sub_144efb2c0(v9->f0x13c_32);
            if (v10 != NULL) {
                if ((uint8_t)sub_140083270(v10->f0x18c_32) != 0) {
                    v7 = (v6 >> 10) & 1;
                    v8 = 0x1ec0898f;
                    v5 = (struct s_1432003f0_33 *)0x4cba4b6b;
                    a1->f0x40_32 = v7 ? v8 : (uint32_t)(uint64_t)v5;
                    return (uint64_t)v5;
                }
                v11 = (struct s_1432003f0_37 *)sub_1408e7d50(v10->f0x184_32);
                if (v11 != NULL && (int32_t)v11->f0x204_32 >= 1) {
                    v7 = (v6 >> 10) & 1;
                    v8 = 0x1ec0898f;
                    v5 = (struct s_1432003f0_33 *)0x4cba4b6b;
                    a1->f0x40_32 = v7 ? v8 : (uint32_t)(uint64_t)v5;
                    return (uint64_t)v5;
                }
            }
        }
        if ((uint8_t)sub_140066b50(v3, 0x85f13c30) == 0) {
            if ((uint8_t)sub_140066b50(v3, 0xb6070d77) == 0) {
                v7 = (v6 >> 10) & 1;
                v8 = 0xcce72b50;
                v5 = (struct s_1432003f0_33 *)0x59cb5e90;
                a1->f0x40_32 = v7 ? v8 : (uint32_t)(uint64_t)v5;
                return (uint64_t)v5;
            }
        }
        v7 = (v6 >> 10) & 1;
        v8 = 0xb87370b;
        v5 = (struct s_1432003f0_33 *)0xfd46ee24;
        a1->f0x40_32 = v7 ? v8 : (uint32_t)(uint64_t)v5;
        return (uint64_t)v5;
    }
    if ((v6 >> 23) & 1) {
        a1->f0x40_32 = 0xa1ede2ce;
    } else if (*(int32_u *)(((char *)((void *)v5)) + 864) <= -1) {
        a1->f0x40_32 = 0x5dfb5553;
    }
    return (uint64_t)v5;
}

void sub_1432005b0(struct s_1432005b0_0 *a1, struct s_1432005b0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v9, v11, v13, v14, v59, v62;
    uint64_t v2, v5, v6, v58;
    struct s_140066b50_0 *v3;
    struct s_1432005b0_32 *v4;
    uint8_t v7, v8;
    bool v10;
    void *v12, *v15, *v60;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56;
    float v20, v57;
    struct s_1432005b0_0 *v61;
    uint8_t local_128[25];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_1432005b0_32 *)sub_144d9f7c0(v1);
    if (v4 == NULL || v3 == NULL || v4->f0x1eb0_64 == 0) {
        sub_14192b070(a1, a2); return;
    }
    a1->f0xa_8 = a1->f0xa_8 | 1;
    sub_143201290(a1, v4, v3, a4);
    v5 = sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), a2);
    v6 = sub_1454198e0(((struct s_140341340_1 *)(sub_144edcaf0(v4))), a2);
    v7 = a1->f0x8_8;
    v8 = v7;
    v9 = (uint32_t)v6 | (uint32_t)v5;
    v10 = v9 == 0;
    if (!(((~v7 | v10) & 1) != 0)) {
        sub_1432012f0(a1, a2, (uint32_t)v5, a3);
        v8 = a1->f0x8_8;
    } else {
        *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x7f8000007f800000;
    }
    if (!(sub_143200380(a1->f0x40_32) == 0 || v10 || (v8 & 1) == 0)) {
        sub_143201b60(a1, a2->f0x9c_32, *(uint8_t *)a3);
        v59 = a1->f0x10_32;
        v60 = ((char *)((void *)a1)) + 72;
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0x3f00000000000000;
        *(uint8_t *)&local_128[24] = 2;
        sub_144e2d0f0(local_128, v59);
        sub_144fb8210(((struct s_140030e40_0 *)(local_128)), &local_108, 0);
        sub_1404dde70(((struct class_146400d50 *)(v60)), ((uint64_t)(&local_108)), 0xb992bb9a, a2);
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296))) == 0) {
            v61 = a1;
        } else if ((v4->f0x170_32 & 0x800) != 0) {
            v61 = a1;
        } else {
            v61 = (struct s_1432005b0_0 *)v4->f0x1610_64;
        }
        v62 = a1->f0xc_32;
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0x3f00000000000000;
        *(uint8_t *)&local_128[24] = 2;
        sub_144e2d0f0(local_128, v62);
        sub_143c95fe0(v4, ((struct s_140003340_34 *)(local_128)), v61);
    } else {
        if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
            if (v9 == 0) {
                v11 = a1->f0xc_32;
                v12 = ((char *)((void *)a1)) + 72;
                a1->f0x10_32 = v11;
                *(uint128_t *)local_128 = 0;
                *(uint64_u *)&local_128[16] = 0x3f00000000000000;
                *(uint8_t *)&local_128[24] = 2;
                sub_144e2d0f0(local_128, v11);
                sub_144fb8210(((struct s_140030e40_0 *)(local_128)), &local_108, 0);
                sub_1404dde70(((struct class_146400d50 *)(v12)), ((uint64_t)(&local_108)), 0xb992bb9a, a2);
            }
            v13 = a1->f0xc_32;
            *(uint128_t *)local_128 = 0;
            *(uint64_u *)&local_128[16] = 0x3f00000000000000;
            *(uint8_t *)&local_128[24] = 2;
            sub_144e2d0f0(local_128, v13);
            sub_1457d04e0(a2->f0x9c_32, ((struct s_140030e40_0 *)(local_128)));
        }
        if (v9 != 0) {
            return;
        }
        if (v4->f0x2bc0_64 != a1->f0x38_64) {
            return;
        }
        v14 = a1->f0xc_32;
        v15 = ((char *)((void *)v4)) + 8144;
        *(uint128_t *)local_128 = 0;
        *(uint64_u *)&local_128[16] = 0x3f00000000000000;
        *(uint8_t *)&local_128[24] = 2;
        sub_144e2d0f0(local_128, v14);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_128)), &local_108, 1);
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v4))), local_128, 1);
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(v4))), &local_f8, 1);
        v16 = local_108;
        v17 = *(uint128_t *)local_128;
        v18 = v_fmul32x4(v16, v16);
        v19 = v_fmul32x4(v17, v17);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v21 = (uint128_t)as_u32(v20 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v17, v16);
        v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v28 = v_fmul32x4(v26, v26);
        v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
        v30 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v31 = rsqrtps(v29);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29);
        v33 = v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v30), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v30));
        v34 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v35 = v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7));
        v36 = v_fcmp_ole32x4(0, v_fmuladd32x4(v35, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v17, v17, 2, 0, 5, 7))));
        v37 = v_select32x4(v_shl32x4(v_shuffle64x2(v36, v36, 1, 3), 31), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v38 = local_f8;
        v39 = v_fmul32x4(v38, v16);
        v40 = v_fmul32x4(v38, v38);
        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) * v20);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = rsqrtps(v43);
        v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v47 = v_fmul32x4(v45, v45);
        v48 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
        v49 = v_fmuladd32x4(v_fmul32x4(v47, v47), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v50 = rsqrtps(v48);
        v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v48);
        v52 = v_select32x4(v45, v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v49));
        v53 = v_fcmp_ole32x4(0, v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v34)));
        v54 = v_select32x4(v_shl32x4(v_shuffle64x2(v53, v53, 1, 3), 31), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
        v55 = v_shuffle32x4(v37, v54, 0, 4, -1, -1);
        v56 = v_select32x4(v_fcmp_olt32x4(v55, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v55, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3));
        if (f32_lessgreater(as_f32((uint32_t)v56), v57) || f32_unordered(as_f32((uint32_t)v56), v57)) {
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3fc90fdb, v37) | (uint32_t)v_fcmp_olt32x4(0x3fc90fdb, v54)) & 1) == 0) {
                v58 = 0;
            } else {
                v58 = (uint32_t)sub_1431ffc00(v56);
            }
        } else {
            v58 = 0;
        }
        sub_143201c60(a1, ((struct s_143201c60_1 *)(v15)), v58);
    }
    return;
}

void sub_143200d00(struct s_143200d00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143200d00_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    struct s_143200d00_33 *v4;
    uint32_t v5;
    uint8_t v6, v7, v8, v10;
    struct s_143200d00_34 *v9;
    uint8_t local_31;

    if (__builtin_expect(!!(a1->f0x9_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_143200d00_32 *)sub_144d9f7c0(a2);
    v2 = sub_144e6ea40(a2);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
    if (v1 == NULL) {
        return;
    }
    v4 = (struct s_143200d00_33 *)sub_1452503a0(a2);
    if (v4 == NULL) {
        return;
    }
    v5 = a1->f0x4_32;
    if (v5 <= v4->f0x728_32) {
        v4 = (struct s_143200d00_33 *)v4->f0x290_64;
        if (v4 != NULL && v4->f0x30_32 == 512) {
            if (v4->f0x1ba_8 == 1) {
                a1->f0x9_8 = 1;
            }
        }
    }
    v6 = a1->f0x9_8;
    v7 = v6;
    if (v6 != 0) {
        v8 = 1;
    } else {
        v9 = (struct s_143200d00_34 *)v1->f0x2688_64;
        if (__builtin_expect(!!(v9 == NULL || (int8_t)v9->f0x18e_8 >= 0), 1)) {
            v10 = (uint8_t)a4 ^ 1;
            a1->f0x9_8 = v10;
            v7 = v10;
            v8 = (uint8_t)a4 != 0 ? (uint32_t)(uint8_t)a3 : 1;
        } else {
            v8 = a3;
        }
    }
    local_31 = (v7 ^ 1) & v8;
    sub_140264ac0(v3, 0x21c778e1, &local_31, 0x8000);
    return;
}

void sub_143200e00(struct s_143200e00_0 *a1, struct s_143200e00_1 *a2)
{
    void *v1, *v12;
    struct s_140264ac0_0 *v2;
    uint64_t v3, v11, v13;
    uint128_t v4, v7;
    uint8_t v5, v9, v10;
    bool v6;
    struct s_143200e00_32 *v8;
    uint8_t local_4a;
    uint8_t local_49;

    v1 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = (struct s_140264ac0_0 *)sub_1452c44c0(a2);
    if (((v1 != NULL) & (v2 != NULL)) == 0) {
        sub_14192b070(a1, a2); return;
    }
    v3 = sub_1454198e0(((struct s_140341340_1 *)(sub_144edcaf0(v1))), a2);
    local_4a = 0;
    v4 = sub_143200f70(a2, a1->f0x10_32, a1->f0xc_32, &local_4a);
    v5 = local_4a;
    v6 = (uint32_t)v3 != 0;
    if (v6) {
        v7 = a1->f0xc_32;
    } else {
        v7 = v4;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v4 = v7;
    }
    local_49 = v6 | v5;
    sub_140264ac0(v2, 0x8568d92b, &local_49, 2);
    if ((uint32_t)v3 == 0) {
        if (local_4a == 1) {
            v8 = (struct s_143200e00_32 *)sub_1453932c0(a2);
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = 0;
            } else {
                v9 = (v8->f0x1f7_8 & 4) >> 2;
            }
            v10 = a1->f0xa_8;
            v11 = sub_140e18590(a2, 1);
            v12 = ((char *)(v1)) + 5264;
            v13 = sub_1454198e0(((struct s_140341340_1 *)(v12)), a2);
            if (__builtin_expect(!!((v10 & 2) == 0), 0)) {
                sub_143201090(a1, a2, v4);
                a1->f0xa_8 = ((a1->f0xa_8 & 0xfc) | (local_4a << 1)) + 1;
                return;
            }
            if ((uint8_t)v11 != 0) {
                sub_143201090(a1, a2, v4);
                a1->f0xa_8 = ((a1->f0xa_8 & 0xfc) | (local_4a << 1)) + 1;
                return;
            }
            if ((uint32_t)v13 != 0) {
                sub_143201090(a1, a2, v4);
                a1->f0xa_8 = ((a1->f0xa_8 & 0xfc) | (local_4a << 1)) + 1;
                return;
            }
            if (v9 != 0) {
                sub_143201090(a1, a2, v4);
                a1->f0xa_8 = ((a1->f0xa_8 & 0xfc) | (local_4a << 1)) + 1;
                return;
            }
        }
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 72)));
    } else {
        sub_143201090(a1, a2, v4);
    }
    a1->f0xa_8 = ((a1->f0xa_8 & 0xfc) | (local_4a << 1)) + 1;
    return;
}

uint128_t sub_143200f70(struct s_143200f70_0 *a1, uint128_t a2, uint128_t a3, void *a4)
{
    bool v1;
    struct s_1431fffe0_1 *v2;
    uint128_t v3, v4, v6, v7;
    uint64_t v5;
    uint8_t local_69;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint8_t *)a4 = 0;
    }
    v2 = (struct s_1431fffe0_1 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 == NULL) {
        return a3;
    }
    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, 0, -1.0f, -1.0f, 1,   &v3);
    v4 = sub_140d65680(a1);
    v5 = sub_1431fffe0(a1, v2);
    v6 = sub_1431ffc40(a1, (uint32_t)v5);
    ((void (*)(FD_ANYARGS))sub_1431ffd70)(a1, a3, v6, sub_1431ffca0(a1, (uint32_t)v5), &local_69,   &v7);
    if (!v1) {
        *(uint8_t *)a4 = local_69;
    }
    if (__builtin_expect(!!((uint32_t)v5 != 0), 0)) {
        a2 = v7;
    }
    a3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)!(as_f32((uint32_t)v3) < as_f32((uint32_t)v4)), 0, 32), v7, a2);
    return a3;
}

void sub_143201090(struct s_143201090_0 *a1, struct s_140c3e170_2 *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_78;

    a1->f0x10_32 = as_u32(a3);
    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fcmp_olt32x4(v2, 0);
    v4 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v2, v_select32x4(v3, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v3, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v2);
    v5 = v_fmul32x4(v4, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v14 = v_select32x4(v_eq32x4(v12, 0), v13, v11);
    v15 = v_select32x4(v_sub32x4(0, v12), v13, v11);
    local_78 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    sub_1404dde70(((struct class_146400d50 *)(((char *)((void *)a1)) + 72)), ((uint64_t)(&local_78)), 0xb992bb9a, a2);
    return;
}

void sub_143201290(struct s_143201d20_0 *a1, void *a2, struct s_140066b50_0 *a3, void *a4)
{
    struct s_143201290_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    v1 = (struct s_143201290_32 *)sub_144ecfea0(a2);
    local_28 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v2, 1,   &v3);
    *(uint8_t *)a4 = (uint8_t)sub_143201d20(a1, v3, a3);
    sub_140264ac0(a3, 0xfa2ad0e7, a4, 0x8000); return;
}

void sub_1432012f0(struct s_1432012f0_0 *a1, struct s_1432012f0_1 *a2, uint32_t a3, void *a4)
{
    int32_t v1, v6, v9, v12, v32, v40, v45, v46, v48;
    uint64_t v2, v13;
    struct s_14004d4a0_0 *v3;
    struct s_1432012f0_32 *v4;
    struct s_1432012f0_33 *v5;
    uint128_t v7, v10, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34, v35, v43, v47, v49, v53,
        v55, v58, v62, v64, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94;
    struct s_1432012f0_34 *v8;
    struct s_1432012f0_35 *v11;
    uint8_t v14, v17, v18;
    float v15, v16, v30, v31, v36, v37, v38, v39, v41, v42, v44, v50, v51, v52, v54, v56, v57, v59, v60,
        v61, v63, v65, v66, v67, v68, v69, v70, v72;
    struct s_1432012f0_36 *v19;
    bool v33;
    uint8_t local_158[54];
    uint8_t local_122;
    uint8_t local_121;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint8_t *)a4 = 0;
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    v4 = (struct s_1432012f0_32 *)sub_144d9f7c0(v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = (struct s_1432012f0_33 *)sub_144e2c880(v4);
    local_f8 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v6, 1,   &v7);
    v8 = (struct s_1432012f0_34 *)sub_144ecfea0(v4);
    local_108 = *(uint128_t *)v8;
    v9 = v8->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v9, 1,   &v10);
    v11 = (struct s_1432012f0_35 *)sub_143200380(a1->f0x40_32);
    sub_14013fb30(v3, &local_11c, 0xa1dd2328);
    v12 = (uint32_t)sub_1431ff9f0(local_11c);
    v13 = *(uint64_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 3));
    local_118 = *(uint64_u *)(((char *)((void *)v11)) + ((uint64_t)(v12 == 0) << 3));
    local_110 = v13;
    local_120 = 0;
    *(uint8_t *)a4 = (uint8_t)sub_143201c80(a1->f0xc_32, v7, &local_118, v3, ((uint64_t)(&local_120)));
    if ((v4->f0x1bc_8 & 2) != 0) {
        v14 = a1->f0x8_8;
        if ((v14 & 2) != 0) {
            *(uint8_t *)a4 = (v14 >> 2) & 1;
        }
    }
    v15 = as_f32(local_120);
    local_121 = (uint8_t)sub_140d68410(v4->f0x14_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0xf45_8) ^ 1;
    sub_140264ac0(v3, 0xbe5d3e0d, &local_121, 0x8000);
    sub_140264ac0(v3, 0x86b5ba3e, a4, 0x8000);
    a1->f0x10_32 = v7;
    v16 = a1->f0x10_f32;
    local_122 = 0;
    sub_14004d4a0(v3, 0x308159d9, &local_122);
    v17 = local_122;
    if (v17 != 0) {
        v18 = v17;
    } else {
        local_122 = 0;
        sub_14004d4a0(v3, 0x118679f6, &local_122);
        v18 = local_122;
    }
    if ((v18 & 1) == 0) {
        if (*(uint8_t *)a4 != 1) {
            if (a3 != 0) {
                v19 = (struct s_1432012f0_36 *)v4->f0x2688_64;
                if (((v19 != NULL) & ((v4->f0x2680_64 != 0) & (v4->f0x2678_64 != 0))) != 1 || v19->f0x30_32 != 4096) {
                    v20 = a1->f0xc_32;
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = v_fsub32x4(v_shuffle32x4(v10, v7, 0, 4, 2, 3), v21);
                    v23 = v_select32x4(v_fcmp_ole32x4(0, v22), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v24 = v_fadd32x4(v23, v22);
                    v25 = fmodf(v24, 6.2831855f);
                    v26 = v_fsub32x4(v_shuffle32x4(v25, as_u128(fmodf(v_shuffle32x4(v24, v24, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v23);
                    v27 = v_select32x4(v_fcmp_ole32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v26);
                    v28 = v_fcmp_olt32x4(v27, 0);
                    v29 = v_select32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v27) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v30 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
                    if (f32_lessgreater(as_f32((uint32_t)v29), v30) || f32_unordered(as_f32((uint32_t)v29), v30)) {
                        if (f32_max_x86(as_f32((uint32_t)v27 ^ 0x80000000), as_f32((uint32_t)v27)) > 0.34906584f) {
                            v31 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
                            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                                v31 = as_f32(as_u32(v31) ^ 0x80000000);
                            }
                            if (v31 > 0.34906584f) {
                                v32 = v21;
                                a1->f0x10_32 = v32;
                            }
                        }
                    }
                }
            }
        } else {
            v33 = 0.0f > v15;
            v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v15 == 0.0f) & 0x3f800000);
            v35 = sub_1431ffa40(*(uint32_u *)(v33 ? (uint64_t)&local_110 : (uint64_t)&local_118), *(uint32_u *)(local_158 + ((uint64_t)v33 << 3) + 68), 1);
            v36 = as_f32(local_120);
            v37 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))), v36);
            v38 = as_f32((uint32_t)sub_1431ff9c0(v11->f0x10_32, v11->f0x14_32, (v37 - as_f32((uint32_t)v35)) / (3.1415927f - as_f32((uint32_t)v35)), v35));
            v39 = as_f32((uint32_t)v34) * v38;
            if (as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32), insert128(v34, as_u32(f32_fma(-v38, as_f32((uint32_t)v34), -0.0f)), 0, 32), insert128(v34, as_u32(v39), 0, 32))) >= v37) {
                v40 = v7;
                a1->f0x10_32 = v40;
            } else {
                v41 = v39 + a1->f0xc_f32;
                v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v43 = fmodf(v42 + v41, 6.2831855f);
                v44 = as_f32((uint32_t)v43) - v42;
                v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
                a1->f0x10_32 = v45;
            }
        }
    } else {
        v46 = a1->f0xc_32;
        a1->f0x10_32 = v46;
    }
    if ((v4->f0x1bc_8 & 2) != 0) {
        v47 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v48 = a1->f0x24_32;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 || (a1->f0x8_8 & 2) != 0) {
            v49 = atan2f(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
            v50 = a1->f0xc_f32;
            v51 = a1->f0x10_f32 - as_f32((uint32_t)v49);
            v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, 0xc0490fdb));
            v53 = fmodf(v52 + v51, 6.2831855f);
            v54 = as_f32((uint32_t)v53) - v52;
            v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
            v56 = as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < -0.5235988f), 0, 32), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92), insert128(0x3f060a92, as_u32(f32_min_x86(0.5235988f, as_f32((uint32_t)v55))), 0, 32))) + as_f32((uint32_t)v49);
            v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, 0xc0490fdb));
            v58 = fmodf(v57 + v56, 6.2831855f);
            v59 = as_f32((uint32_t)v58) - v57;
            v60 = as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32))) - v50;
            v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, 0xc0490fdb));
            v62 = fmodf(v61 + v60, 6.2831855f);
            v63 = as_f32((uint32_t)v62) - v61;
            v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32));
            v65 = v16 - v50;
            v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65), 0x40490fdb, 0xc0490fdb));
            v67 = as_f32((uint32_t)as_u128(fmodf(v66 + v65, 6.2831855f))) - v66;
            if (-3.1415927f >= v67 || !(0.0f > v67)) {
                v68 = f32_max_x86(as_f32((uint32_t)v64), 0.087266f);
            } else {
                v68 = f32_min_x86(as_f32((uint32_t)v64), -0.087266f);
            }
            v69 = v50 + v68;
            v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v71 = fmodf(v70 + v69, 6.2831855f);
            v72 = as_f32((uint32_t)v71) - v70;
            a1->f0x10_32 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32));
            return;
        }
        v73 = a1->f0x10_32;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_fcmp_olt32x4(v74, 0);
        v76 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v74, v_select32x4(v75, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v75, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v74);
        v77 = v_fmul32x4(v76, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v78 = (v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v79 = v_ftosi_rtz32x4(v_fadd32x4(v77, v78));
        v80 = v_sitof32x4(v79);
        v81 = v_fmuladd32x4(v80, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v82 = v_fmul32x4(v81, v81);
        v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v79 & u128(0x100000001, 0x100000001);
        v85 = v_fmuladd32x4(v_fmul32x4(v81, v82), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
        v86 = v_select32x4(v_eq32x4(v84, 0), v85, v83);
        v87 = v_select32x4(v_sub32x4(0, v84), v85, v83);
        v88 = v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000));
        v89 = v_select32x4(v_eq32x4(v_sub32x4(v79, v_eq32x4(v78, v78)) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
        v90 = v_shuffle32x4(v88, v89, -1, 1, -1, 5);
        v91 = v_shuffle32x4(v_shuffle32x4(v88, v89, 0, 4, 1, 5), v88, 5, -1, -1, 3);
        v92 = v_fmuladd32x4(v91, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v90, u128(0x3f800000, 0x0)));
        v93 = v_fadd32x4(v92, v92);
        v94 = v_fadd32x4(v_fmuladd32x4(v93, v_shuffle32x4(v89, v89, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v90)));
    } else {
        v94 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v94;
    return;
}

__regs_t sub_143201b60(struct s_143201b60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm0;
    struct s_143201b60_32 *v1;
    struct s_143201b60_33 *v2;
    float v3;
    void *v4;
    uint32_t v5, v7, v9;
    uint128_t v6, v10;
    struct s_143201b60_34 *v8;
    uint128_t local_48;

    v1 = (struct s_143201b60_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_143201b60_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = v2->f0x3cc_f32;
    v4 = ((char *)((void *)v1)) + 8144;
    if (0.34906584f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        v5 = 0;
    } else if ((((uint32_t)sub_1431ffc20(((struct s_1431ffc20_0 *)(v1))) == 1) & a3) != 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x10_32;
        v7 = (uint32_t)(v3 > 0.0f) | 2;
        v8 = (struct s_143201b60_34 *)sub_144ecfea0(v1);
        local_48 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v9, 1,   &v10);
        v5 = (uint8_t)sub_1431ffaa0(a1->f0xc_32, v10, v6) != 0 ? v7 : 0;
    }
    return __tailcall(sub_143201c60(a1, ((struct s_143201c60_1 *)(v4)), v5));
}

void sub_143201c60(struct s_143201c60_0 *a1, struct s_143201c60_1 *a2, uint32_t a3)
{
    a1->f0x30_32 = a3;
    a1->f0x38_64 = (uint64_t)a1;
    a2->f0xbe8_32 = a3;
    a2->f0xbf0_64 = (uint64_t)a1;
    return;
}

int8_t sub_143201c80(uint128_t a1, uint128_t a2, void *a3, struct s_140066b50_0 *a4, uint64_t a5)
{
    void *v1, *v6;
    uint128_t v2;
    uint64_t v3;
    float v4, v5;
    bool v7;

    v1 = (void *)a5;
    v2 = sub_1431ffa60(a2, a1);
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    if ((uint8_t)sub_14044d3a0(a4, 0x86b5ba3e) == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140066b50(a4, 0x86b5ba3e);
    }
    v4 = as_f32((uint32_t)v2 ^ 0x80000000);
    v5 = f32_max_x86(v4, as_f32((uint32_t)v2));
    v6 = ((char *)(a3)) + ((uint64_t)(v4 > as_f32((uint32_t)v2)) << 3);
    v7 = v5 > as_f32((uint32_t)sub_1431ffa40(*(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + 4), v3));
    return v7;
}

int8_t sub_143201d20(struct s_143201d20_0 *a1, uint128_t a2, struct s_140066b50_0 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = ((uint64_t)(sub_143200380(a1->f0x40_32)));
    sub_14013fb30(a3, &local_4c, 0xa1dd2328);
    v2 = (uint32_t)sub_1431ff9f0(local_4c);
    v3 = *(uint64_u *)(v1 + ((uint64_t)v2 << 3));
    *(uint64_u *)local_48 = *(uint64_u *)(v1 + ((uint64_t)(v2 == 0) << 3));
    *(uint64_u *)&local_48[8] = v3;
    return sub_143201c80(a1->f0xc_32, a2, local_48, a3, 0);
}

int8_t sub_143201db0(void)
{
    sub_1457e2330(2);
    return 1;
}

void sub_143201dd0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143201dd0_32 *v2;
    void *v5, *v6;
    struct s_143c8e8a0_0 *v7;

    if (((a1 ^ 3) | a2) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d4be4;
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
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v7 = (struct s_143c8e8a0_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v6)) + 156));
        if (v7 != NULL) {
            sub_143c8e8a0(v7);
        }
        sub_143ada990(v6); return;
    }
    return;
}

struct class_1463d5c38 *class_1463d5c38::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void class_1463d5c38::dtor()
{
    struct s_1458fb770_0 *v1;

    this->vt = ((struct class_1463d5c38_vtbl *)((void *)&g_1463d5c38));
    sub_143201ed0(((struct s_140fce7d0_0 *)(((char *)((void *)this)) + 48)));
    v1 = (struct s_1458fb770_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 8))); return;
    }
    return;
}

void sub_143201ed0(struct s_143201ed0_0 *a1)
{
    uint64_t v1, v2, v3, v13, v16, v18, v22, v29;
    struct s_143201ed0_32 *v4;
    uint32_t v5, v6, v7, v9, v11, v12, v14, v15, v17, v23, v25, v28;
    void *v8, *v10, *v26, *v27;
    bool v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1404da610_0 *v24;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012738));
    v5 = v4->f0xc_32;
    if (v5 != 0) {
        v6 = v5;
        for (;;) {
            v7 = v6 - 1;
            v8 = (void *)v4->f0x0_64;
            v9 = v7 & 0x1ffff;
            if (((v8 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b13;
            v10 = ((char *)(v8)) + v9 * v4->f0x8_32;
            VCALL(v10, 3)(v10, 0);
            v11 = ((uint64_t)v10 - v4->f0x0_64) / v4->f0x8_32;
            v12 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v4->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v4->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v10);
            }
        continue_b13:
            if (v6 != 1) {
                v6 = v7;
            } else {
                break;
            }
        }
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012738));
    *(uint64_u *)&g_148012740 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    *(uint64_u *)&g_148012738 = 0;
    a1->f0x14_32 = 0;
    v22 = a1->f0x18_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v23 = a1->f0x4_32;
    v24 = (struct s_1404da610_0 *)(a1->f0x8_64 + 12);
    v25 = v23;
    while (v25 != 0) {
        v26 = ((char *)((void *)v24)) - 12;
        if (*(uint64_u *)v26 == 0) goto continue_b25;
        v27 = ((char *)((void *)v24)) - 4;
        if (*(uint32_u *)v27 != 0) {
            *(uint64_u *)v26 = 0;
            *(uint32_u *)v27 = 0;
            sub_1404da610(v24);
            v28 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v28;
            v25 = v28;
        }
    continue_b25:
        v24 = ((struct s_1404da610_0 *)(((char *)((void *)v24)) + 32));
    }
    v29 = a1->f0x8_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1432020f0(uint32_t a1)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct class_1463d5c38 *v7;

    if (!(a1 == 1)) {
        if (a1 != 4) {
            if (a1 != 8) {
                sub_1431e0270(a1); return;
            }
            sub_14265c000(0xc4d5d2dd71a885f4);
        }
        ((struct class_1463d5c38 *)(*(uint64_u *)&g_149e39e10))->sub_1432022a0();
    } else {
        ((struct class_1463d5c38 *)(*(uint64_u *)&g_149e39e10))->sub_1432022b0();
        sub_1432022f0();
        sub_143202300();
        sub_1431ff290();
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dd8e0));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_14591efb0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
        *(uint64_u *)&g_1492dd8e0 = 0;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_14591efb0(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
        *(uint64_u *)&g_148011fd8 = 0;
        if (v3 != NULL) {
            sub_1421b9400(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de7c8));
        *(uint64_u *)&g_148012308 = 0;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14591efb0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
        *(uint64_u *)&g_1492de7c8 = 0;
        if (v5 != NULL) {
            sub_1421b9400(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
        *(uint64_u *)&g_148012788 = 0;
        if (v6 != NULL) {
            sub_1421b9400(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
        }
        v7 = ((struct class_1463d5c38 *)(*(ptr_u *)&g_149e39e10));
        *(uint64_u *)&g_1480114b8 = 0;
        if (v7 != NULL) {
            v7->vt->vf0_deleting_dtor(v7, 1);
        }
        *(uint64_u *)&g_149e39e10 = 0;
    }
    sub_1431e0270(a1); return;
}

void class_1463d5c38::sub_1432022a0()
{
    sub_143202310(((struct s_140fce7d0_0 *)(((char *)((void *)this)) + 48))); return;
}

void class_1463d5c38::sub_1432022b0()
{
    void *v1;
    struct class_146194cc0 *v2;

    if (this->f0x10_64 != 0) {
        v1 = ((char *)((void *)this)) + 8;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_1432022f0(void)
{
    sub_14521d2a0(((struct s_140b0ad20_0 *)(&g_148011f28))); return;
}

void sub_143202300(void)
{
    sub_14521d2a0(((struct s_140b0ad20_0 *)(&g_148011ee0))); return;
}

void sub_143202310(struct s_143202310_0 *a1)
{
    int32_t v1, v2, v5, v8, v9, v12, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    struct s_143202310_32 *v4;
    uint64_t v6, v10, v17;
    void *v7, *v11;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148012738));
            v5 = v4->f0xc_32;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = (void *)v4->f0x28_64;
                v8 = v4->f0x30_32;
                v6 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                    v9 = (uint32_t)v6 + 1;
                    if (v5 == v9) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32))); return;
                    }
                    v6 = v9;
                }
            }
            for (;;) {
            continue_b28:
                if ((uint32_t)v6 == v5) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32))); return;
                }
                v10 = v4->f0x8_32 * (uint32_t)v6;
                v11 = (void *)(v4->f0x0_64 + v10);
                VCALL(v11, 4)(v11, v10);
                v12 = v4->f0xc_32;
                v13 = v6 + 1;
                v14 = v12 > v13 ? v12 : v13;
                v15 = v14 - 1;
                for (;;) {
                    if (v15 == (uint32_t)v6) break;
                    v16 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v16;
                        goto continue_b28;
                    }
                    v6 = v16;
                }
                v6 = v14;
            }
        } else {
            v17 = v1;
            v18 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 0x10000);
            v19 = v1 == v18;
            if (v1 != v18) {
                v1 = v19 ? v17 : (uint64_t)v18;
                continue;
            }
            v20 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            if (v20 != 0) {
                v21 = a1->f0x30_64;
                v22 = v20;
                for (;;) {
                    if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                        pause();
                        v21 = a1->f0x30_64;
                    } else {
                        v23 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                        v24 = v21 == v23;
                        v25 = v24 ? v21 : v23;
                        if (v21 == v25) goto L_b17;
                        v21 = v25;
                    }
                    if (v22 == 1) break;
                    v22 = v22 - 1;
                }
            }
            v26 = a1->f0x30_64;
            do {
                local_38 = v26;
                for (; v26 <= 4294967295; v26 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, &local_38) != 0) goto L_b17;
                }
                v27 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                v28 = v26 == v27;
                v26 = v28 ? v26 : v27;
            } while (local_38 != (uint64_t)v26);
        L_b17:
            v1 = v17;
        }
    }
}
